// Declarations for building, saving and drawing trajectories
#include "phase_portrait/trajectories.hpp" 
#include "phase_portrait/preprocess.hpp"

// Standard library tools this file uses
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <fstream>
#include <random>
#include <sstream>
#include <stdexcept>
#include <string>
#include <vector>

namespace phase_portrait {


// Tracing a single trajectory


// Define why a one-way trajectory has stopped
enum class Stop {
    // Trajectory has left the edge of the image
    Edge,
    // Trajectory is a closed orbit and has come back to its start
    Closed,
    // Trajectory has reached a point where grad H = 0 (the flow has no direction there)
    Critical,
    // Trajectory is heading into a saddle (it would only reach it as t tends to infinity)
    Saddle,
    // Trajectory is going round a loop that misses its start, or is not getting anywhere
    Stuck,
    // Trajectory has reached the most points allowed (a safety limit)
    Length
};


// Define the most points a one-way trajectory can have (safety limit)
// A trajectory will terminate with 'Length' as Stop field if it reaches this limit (in theory it should not ever)
const int MAX_POINTS = 40000;


// Trace from (x, y) along the level curve H(x, y) = c, forwards in time (direction = 1) or backwards (direction = -1)
// Every value of H and its derivatives is computed from the Fourier series (series.gradient), never from pixels
// For each step of h pixels:
//  1. move h pixels along the flow (x', y') = (H_y, -H_x) using the midpoint method
//  2. snap back onto H = c with a Newton method step (p <- p - (H(p) - c) grad H / |grad H|^2)
//  3. add the time taken during the step (dt = distance / speed, where speed = |(H_y, -H_x)| = |grad H|)
// The points returned start at (x, y) with t = 0, and t counts the time taken (also when going backwards)
static std::vector<TrajectoryPoint> trace_one_way(const FourierSeries& series, double x, double y, double c,
                                                  double direction, const std::vector<CriticalPoint>& saddles,
                                                  const TrajectorySettings& settings, Stop& stop) {

    // Edges of the series (pixel centres are at whole numbers, so the image covers -0.5 to W - 0.5)
    double left = -0.5;
    double right = series.width - 0.5;
    double top = -0.5;
    double bottom = series.height - 0.5;

    // Distance moved in each step (pixels)
    double h = settings.step;

    // Unit vector along the flow and the speed at a given point (returns false at a critical point)
    auto flow = [&](double px, double py, double& ux, double& uy, double& speed) {
        // Compute H_x and H_y of the Fourier series at (px, py)
        FourierSeries::Value v = series.gradient(px, py);
        // The velocity is (x', y') = (H_y, -H_x), so the speed is its length sqrt(H_x^2 + H_y^2) = |grad H|
        speed = std::hypot(v.Hx, v.Hy);
        // If the speed is (practically) zero then grad H = 0, we are on a critical point and there is no direction
        if (speed < 1e-12) return false;
        // Otherwise divide the velocity by the speed to get a unit vector (times -1 when going backwards in time)
        ux = direction * v.Hy / speed;
        uy = direction * -v.Hx / speed;
        return true;
    };

    // Build the list of points
    std::vector<TrajectoryPoint> points;

    // Add the initial point (x, y) at time t = 0, and remember it for the closed orbit check
    points.push_back({static_cast<float>(x), static_cast<float>(y), 0.0f});
    double start_x = x;
    double start_y = y;

    // Build a list of marker points, one added every 1000 steps
    std::vector<TrajectoryPoint> markers;

    // Distance travelled and time taken so far (the reason for stopping is Length unless something else happens first)
    double length = 0.0;
    double t = 0.0;
    stop = Stop::Length;

    // Keep adding points until the trajectory stops or reaches the most points allowed
    while (static_cast<int>(points.size()) < MAX_POINTS) {

        // 1. Midpoint step

        // Direction (u1x, u1y) and speed s1 at the current point
        double u1x;
        double u1y;
        double s1;
        // Direction (u2x, u2y) and speed s2 at the halfway point (half a step along the first direction)
        double u2x;
        double u2y;
        double s2;
        // If the current point or the halfway point is a critical point then stop building the trajectory
        if (!flow(x, y, u1x, u1y, s1) || !flow(x + 0.5 * h * u1x, y + 0.5 * h * u1y, u2x, u2y, s2)) {
            stop = Stop::Critical;
            break;
        }

        // Before stepping, check if the trajectory is heading into a saddle
        // Only trajectories on saddle's eigenvectors reach it, and they would take infinite time to get there (the speed tends to 0)
        // This is checked before stepping, since a step can jump past a saddle that is very close and come back out
        const CriticalPoint* saddle = nullptr;
        // Iterate across every saddle point
        for (const CriticalPoint& point : saddles) {
            // If the saddle is more than 1 pixel away (across or down) then it is out of reach this step, so ignore it
            if (std::fabs(point.x - x) > 1.0 || std::fabs(point.y - y) > 1.0) continue;
            // Distance to the saddle along the current direction (negative means the saddle is behind us, so ignore it)
            double ahead = (point.x - x) * u1x + (point.y - y) * u1y;
            if (ahead <= 0.0) continue;
            // Closest point to the saddle along this step (at most h pixels ahead)
            double s = std::min(ahead, h);
            // If this step passes within half a pixel of the saddle then we are heading into it
            if (std::hypot(point.x - (x + s * u1x), point.y - (y + s * u1y)) < 0.5) saddle = &point;
        }

        // If heading into a saddle then finish the approach with the linearisation and stop
        if (saddle != nullptr) {
            // Close to a saddle the linearisation is accurate (along the stable eigenvector the distance to the saddle)
            // shrinks like e^(-|lambda| t), so going from distance d down to 0.01 pixels takes ln(d / 0.01) / |lambda| time
            // The path is a straight line into the saddle (|lambda| is the same for both eigenvalues of a saddle here)
            double d = std::hypot(x - saddle->x, y - saddle->y);
            if (d > 0.01) {
                // Final point 0.01 pixels from the saddle on the line towards it
                // This means that the gap is closed relative to image resolution, whilst avoiding infinite steps
                double end_x = saddle->x + (x - saddle->x) * 0.01 / d;
                double end_y = saddle->y + (y - saddle->y) * 0.01 / d;
                t += std::log(d / 0.01) / std::fabs(saddle->lambda1_re);
                // Add final point to trajectory (0.01 pixels from saddle point, and corresponding time)
                points.push_back({static_cast<float>(end_x), static_cast<float>(end_y), static_cast<float>(t)});
            }
            // Terminate trajectory due to reaching saddle point
            stop = Stop::Saddle;
            break;
        }

        // Take the step using the halfway direction (more accurate than only using the direction at the start of the step)
        double nx = x + h * u2x;
        double ny = y + h * u2y;


        // 2. Snap back onto H(x, y) = c after step using Newton Method

        // The step lands very slightly off the level curve
        // Move along grad H (direction H changes fastest) by enough to fix this difference
        // This is equivalent to one Netwon step for H(p) = c
        
        // Calculate gradient at new point after step (nx, ny)
        FourierSeries::Value v = series.gradient(nx, ny);

        // Calculate grad H after step
        double g2 = v.Hx * v.Hx + v.Hy * v.Hy;
        // Skip the snap if grad H is (almost) zero since it would cause division errors
        // Otherwise move along grad H until back on H(x, y) = c line
        if (g2 > 1e-24) {
            nx -= (v.H - c) * v.Hx / g2;
            ny -= (v.H - c) * v.Hy / g2;
        }

        // Stop if the new point is outside the image
        if (nx < left || nx > right || ny < top || ny > bottom) {
            stop = Stop::Edge;
            break;
        }


        // 3. Compute time taken for the step (from (x, y) to (nx, ny))

        // Define step as a vector (dx, dy)
        double dx = nx - x;
        double dy = ny - y;
        // Define step length squared d2 (avoid exactly 0 for reducing division by 0 errors) and length
        double d2 = std::max(dx * dx + dy * dy, 1e-24);
        double distance = std::sqrt(d2);
        // Define time = distance / speed, where speed is from speed at the halfway point (slow areas take more time for same distance)
        double dt = distance / s2;

        // Check if the trajectory has come back to its start (a closed orbit)
        // It will not land exactly on the start, so check if this step passes within 0.1 pixels of it
        // Only checked after 4 steps (so it does not count as closed straight away)
        if (length > 4.0 * h) {
            // Fraction s of the way along this step closest to the start (between 0 and 1)
            double s = std::clamp(((start_x - x) * dx + (start_y - y) * dy) / d2, 0.0, 1.0);
            if (std::hypot(start_x - (x + s * dx), start_y - (y + s * dy)) < 0.1) {
                // End exactly at the start, reached part of the way (s) through this step, so the loop joins up
                points.push_back({static_cast<float>(start_x), static_cast<float>(start_y),
                                  static_cast<float>(t + s * dt)});
                // Terminate trajectory due to loop being closed
                stop = Stop::Closed;
                break;
            }
        }

        // Store the new point and move on to it
        t += dt;
        length += distance;
        x = nx;
        y = ny;
        points.push_back({static_cast<float>(x), static_cast<float>(y), static_cast<float>(t)});

        // Check if the trajectory passes back through one of its markers
        // This means it is going round a loop that misses its own start and go round forever
        // (where two parts of the same level curve almost touch, the snap can jump from one onto the other)
        bool looping = false;
        for (const TrajectoryPoint& m : markers) {
            // Same check as for the start - does this step pass within 0.1 pixels of the marker?
            double s = std::clamp(((m.x - (x - dx)) * dx + (m.y - (y - dy)) * dy) / d2, 0.0, 1.0);
            if (std::hypot(m.x - (x - dx + s * dx), m.y - (y - dy + s * dy)) < 0.1) looping = true;
        }
        // If trajectory is stuck then terminate trajectory accordingly
        int n = static_cast<int>(points.size());
        if (looping) {
            stop = Stop::Stuck;
            break;
        }
        // Every 1000 steps remember a recent point as a new marker
        if (n % 1000 == 0) markers.push_back(points[n - 3]);

        // Stop if trajectory is not getting anywhere (under 2 pixels from where it was 400 steps ago)
        if (n > 400 && std::hypot(x - points[n - 401].x, y - points[n - 401].y) < 2.0) {
            stop = Stop::Stuck;
            break;
        }
    }

    // Return every point of this one-way trajectory
    return points;
}


// The whole trajectory through (x, y) on the line H(x, y) = c
// Traced forwards in time first, and if it does not close properly then backwards from (x, y) too and then joined into one list
Trajectory trace_trajectory(const FourierSeries& series, double x, double y, double c,
                            const std::vector<CriticalPoint>& saddles, const TrajectorySettings& settings) {

    // New trajectory on level c
    Trajectory trajectory;
    trajectory.level = static_cast<float>(c);

    // Trace trajectory forwards in time
    Stop stop;
    std::vector<TrajectoryPoint> forward = trace_one_way(series, x, y, c, 1.0, saddles, settings, stop);
    // If it closes then it went all the way round the orbit and the trajectory is complete
    if (stop == Stop::Closed) {
        trajectory.points = forward;
        trajectory.closed = true;
        return trajectory;
    }

    // Otherwise trace backwards in time from the same point to find where the trajectory came from
    std::vector<TrajectoryPoint> backward = trace_one_way(series, x, y, c, -1.0, saddles, settings, stop);

    // Join the two parts in time order (reverse the backward part (earliest point first) and then add the forward part)
    // The earliest point becomes t = 0 so every time is shifted up by the time the backward part took
    float start_time = backward.back().t;
    for (int i = static_cast<int>(backward.size()) - 1; i >= 1; --i) {
        trajectory.points.push_back({backward[i].x, backward[i].y, start_time - backward[i].t});
    }
    for (const TrajectoryPoint& p : forward) {
        trajectory.points.push_back({p.x, p.y, start_time + p.t});
    }

    // Return the whole trajectory
    return trajectory;
}


// Keep only the saddles from a list of critical points (the only critical points trajectories can run into)
static std::vector<CriticalPoint> saddles_only(const std::vector<CriticalPoint>& points) {
    std::vector<CriticalPoint> saddles;
    for (const CriticalPoint& p : points) {
        if (p.type == CriticalType::Saddle) saddles.push_back(p);
    }
    return saddles;
}


// Keeping trajectories apart


// Points of the trajectories kept so far, sorted into square cells so nearby points are found quickly
// This means that checking "is any kept point near here?" only has to look in the few cells around a point
struct SpacingGrid {

    // Side length of each cell (pixels), and the number of cells across and down
    float cell = 1.0f;
    int columns = 0;
    int rows = 0;

    // The points in each cell, cell (i, j) at index j * columns + i
    std::vector<std::vector<TrajectoryPoint>> cells;

    // Empty grid of cells covering the image
    SpacingGrid(int width, int height, float cell_size) : cell(cell_size) {
        columns = static_cast<int>(width / cell) + 1;
        rows = static_cast<int>(height / cell) + 1;
        cells.resize(columns * rows);
    }

    // Add every point of a trajectory to the cell it lies in
    void add(const Trajectory& trajectory) {
        for (const TrajectoryPoint& p : trajectory.points) {
            int i = static_cast<int>(p.x / cell);
            int j = static_cast<int>(p.y / cell);
            cells[j * columns + i].push_back(p);
        }
    }

    // True if any kept point is closer than r to (x, y)
    bool near(float x, float y, float r) const {
        // Cell (x, y) is in, and how many cells away a point within r could be
        int ci = static_cast<int>(x / cell);
        int cj = static_cast<int>(y / cell);
        int reach = static_cast<int>(std::ceil(r / cell));
        // Check every point in the cells within reach (staying inside the grid)
        for (int j = std::max(cj - reach, 0); j <= std::min(cj + reach, rows - 1); ++j) {
            for (int i = std::max(ci - reach, 0); i <= std::min(ci + reach, columns - 1); ++i) {
                for (const TrajectoryPoint& p : cells[j * columns + i]) {
                    if (std::hypot(p.x - x, p.y - y) < r) return true;
                }
            }
        }
        return false;
    }
};


// Trajectories along eigenvectors of saddle points ()


// The four trajectories (all on H(x, y) = c) of every saddle point are denoted as:
// Two going out along the unstable eigenvector (lambda > 0) and two coming in along the stable eigenvector (lambda < 0)
// Nothing moves at a saddle (it is an equilibrium) so each trajectory starts 0.01 pixels from it along an eigenvector
static std::vector<Trajectory> separatrices(const FourierSeries& series, const std::vector<CriticalPoint>& saddles,
                                            const TrajectorySettings& settings) {

    // Distance from the saddle to each start point (pixels)
    const double offset = 0.01;

    // trajectories along eigenvectors of saddle found so far
    // Define a fine grid of their points (to spot one found twice)
    std::vector<Trajectory> result;
    SpacingGrid found(series.width, series.height, 1.0f);

    // Iterate across every saddle, both eigenvectors, and both sides of the saddle (+v and -v)
    for (const CriticalPoint& s : saddles) {
        for (int e = 0; e < 2; ++e) {
            const double* v = (e == 0) ? s.v1_re : s.v2_re;
            for (double side : {1.0, -1.0}) {

                // Start point a tiny distance along the eigenvector
                double x = s.x + side * offset * v[0];
                double y = s.y + side * offset * v[1];
                // Skip it if it is outside the image (this happens for saddles on an edge)
                if (x < -0.5 || x > series.width - 0.5 || y < -0.5 || y > series.height - 0.5) continue;

                // Trace the whole trajectory on the saddle's level
                Trajectory tr = trace_trajectory(series, x, y, s.H, saddles, settings);

                // Skip it if more than half of it lies on a trajectory already found
                // The outgoing trajectory of one saddle is often the incoming trajectory of the next
                // Drawing these same curves twice would make it look thicker on image (to avoid)
                int repeated = 0;
                for (const TrajectoryPoint& p : tr.points) {
                    if (found.near(p.x, p.y, 1.0f)) repeated++;
                }
                if (tr.points.size() < 2 || repeated > 0.5f * tr.points.size()) continue;

                // Keep trajetory
                found.add(tr);
                result.push_back(tr);
            }
        }
    }

    // Return every trajectory along eigenvectors of saddle point found
    return result;
}


// Build evenly spaced set of trajectories


// Draw trajectories along saddle point eigenvectors, then trajectories through random start points of H(x, y)
// Keeping each one only if it stays at least even_spacing pixels from those trajectories kept so far (greedy approach)
std::vector<Trajectory> even_trajectories(const FourierSeries& series, const std::vector<CriticalPoint>& points,
                                          const TrajectorySettings& settings) {

    // Define saddle points from the critical points, the spacing d, and a grid (cells of size d) of where kept trajectories are
    std::vector<CriticalPoint> saddles = saddles_only(points);
    float d = settings.even_spacing;
    SpacingGrid grid(series.width, series.height, d);

    // The trajectories along saddle point eigenvectors are always kept so start drawing them
    std::vector<Trajectory> result = separatrices(series, saddles, settings);
    for (const Trajectory& tr : result) grid.add(tr);

    // Candidate start points are found from a grid with spacing d / 2, each moved to a random place inside its square
    // Use a fixed random seed so every run gives the same picture
    std::mt19937 random(7);
    std::uniform_real_distribution<float> jitter(0.0f, 1.0f);
    std::vector<TrajectoryPoint> candidates;
    float gap = 0.5f * d;
    for (float y = 0.0f; y + gap < series.height - 1; y += gap) {
        for (float x = 0.0f; x + gap < series.width - 1; x += gap) {
            candidates.push_back({x + gap * jitter(random), y + gap * jitter(random), 0.0f});
        }
    }

    // Try them in a random order (in grid order, the top of the image would fill up first and look different)
    std::shuffle(candidates.begin(), candidates.end(), random);

    for (const TrajectoryPoint& start : candidates) {

        // Skip start points that are already within d of a kept trajectory
        if (grid.near(start.x, start.y, d)) continue;

        // Trace the whole trajectory through the start point, on the level c = H(start point)
        double c = series.gradient(start.x, start.y).H;
        Trajectory tr = trace_trajectory(series, start.x, start.y, c, saddles, settings);

        // Skip trajectories shorter than d (tiny loops that would just look like dots)
        if (tr.points.size() * settings.step < d) continue;

        // Keep it only if almost all of it stays at least d / 2 from kept trajectories
        // Up to 10% of its points may be closer, as trajectories squeeze together near saddles
        int close = 0;
        for (const TrajectoryPoint& p : tr.points) {
            if (grid.near(p.x, p.y, 0.5f * d)) close++;
        }
        if (close > 0.1f * tr.points.size()) continue;

        // Keep trajectory
        grid.add(tr);
        result.push_back(tr);
    }

    // Return every trajectory kept
    return result;
}


// Build densely spaced set of trajectories (according to level_power config parameter)

// Draw trajectories along saddle point eigenvectors
// Then draw every trajectory on the levels (c_k = H_min + (H_max - H_min) (k / levels)^level_power)
std::vector<Trajectory> dense_trajectories(const FourierSeries& series, const std::vector<CriticalPoint>& points,
                                           const TrajectorySettings& settings) {

    // Define saddles from the critical points, and the image size
    std::vector<CriticalPoint> saddles = saddles_only(points);
    int W = series.width;
    int L = series.height;

    // Start with the trajectories along eigenvectors of saddle points
    std::vector<Trajectory> result = separatrices(series, saddles, settings);

    // Compute H(x, y) from the Fourier series at every pixel centre
    // Only used to find where each level curve is (to choose start points) and the smallest and largest values of H
    Image H = series.reconstruct();
    float low = *std::min_element(H.pixels.begin(), H.pixels.end());
    float high = *std::max_element(H.pixels.begin(), H.pixels.end());

    // Mark the pixels a trajectory on the current level already passes through
    // Every level curve crosses many pairs of pixels but should only be traced once
    std::vector<char> traced(W * L);

    // Iterate across every level c_k, k = 1, ..., (levels - 1)
    // (k = 0 and k = levels would be H_min and H_max, where the level curve is just a single point)
    for (int k = 1; k < settings.levels; ++k) {

        // Compute for given c_k the value H(x, y) must retain along trajectory
        double c = low + (high - low) * std::pow(static_cast<double>(k) / settings.levels, settings.level_power);

        // No pixels traced yet on this level
        std::fill(traced.begin(), traced.end(), 0);

        // Look for the level curve between every pair of horizontal neighbours
        // H - c has different signs on the two pixels exactly when the curve H = c passes between them
        for (int y = 0; y < L; ++y) {
            for (int x = 0; x + 1 < W; ++x) {
                double h0 = H.get(x, y) - c;
                double h1 = H.get(x + 1, y) - c;
                if ((h0 < 0.0) == (h1 < 0.0) || traced[y * W + x]) continue;

                // Start where H = c between the two pixels (linear interpolation: x + h0 / (h0 - h1)) and trace trajectory
                Trajectory tr = trace_trajectory(series, x + h0 / (h0 - h1), y, c, saddles, settings);

                // Mark the pixels around every point of it, so this curve is not started again from another pair
                for (const TrajectoryPoint& p : tr.points) {
                    int px = static_cast<int>(std::lround(p.x));
                    int py = static_cast<int>(std::lround(p.y));
                    for (int j = std::max(py - 1, 0); j <= std::min(py + 1, L - 1); ++j) {
                        for (int i = std::max(px - 1, 0); i <= std::min(px + 1, W - 1); ++i) traced[j * W + i] = 1;
                    }
                }

                // Keep it unless it is just one or two points
                if (tr.points.size() > 2) result.push_back(tr);
            }
        }
    }

    // Return every trajectory found
    return result;
}


// Draw trajectories onto Image


// Mark a straight line from a to b that covers 'width' pixels wide (how much of each pixel the lines cover, 0 to 1)
// Each nearby pixel gets alpha = clamp(width / 2 + 1 / 2 - d, 0, 1) where d is the distance from the pixel centre to the line
// 1 = well inside the line and 0 = well outside
// Each pixel keeps the largest alpha of any segment, so the short overlapping segments of a line don't accumilate
static void draw_segment(Image& coverage, float ax, float ay, float bx, float by, float width) {

    // Box of pixels the line can touch (half the width plus one pixel on each side) kept inside the image
    float r = 0.5f * width + 1.0f;
    int x0 = std::max(static_cast<int>(std::floor(std::min(ax, bx) - r)), 0);
    int x1 = std::min(static_cast<int>(std::ceil(std::max(ax, bx) + r)), coverage.width - 1);
    int y0 = std::max(static_cast<int>(std::floor(std::min(ay, by) - r)), 0);
    int y1 = std::min(static_cast<int>(std::ceil(std::max(ay, by) + r)), coverage.height - 1);

    // The segment is a + s (b - a) for s from 0 to 1, with (dx, dy) = b - a and length squared length2
    float dx = bx - ax;
    float dy = by - ay;
    float length2 = std::max(dx * dx + dy * dy, 1e-12f);

    for (int y = y0; y <= y1; ++y) {
        for (int x = x0; x <= x1; ++x) {
            // Fraction s along the segment closest to the pixel centre (clamped so it stays between a and b)
            float s = std::clamp(((x - ax) * dx + (y - ay) * dy) / length2, 0.0f, 1.0f);
            // Distance d from the pixel centre to that closest point
            float d = std::hypot(x - (ax + s * dx), y - (ay + s * dy));
            // How much of the pixel the line covers, kept if it is more than any segment so far
            float alpha = std::clamp(0.5f * width + 0.5f - d, 0.0f, 1.0f);
            if (alpha > coverage.get(x, y)) coverage.set(x, y, alpha);
        }
    }
}

// Draw trajectories in black over a background stretched to fit (an empty background gives white)
void save_trajectories_png(const std::vector<Trajectory>& trajectories, const Image& background,
                           int width, int height, int scale, float line_width, const std::string& path) {

    // Canvas scale times bigger than H, filled with white or the background stretched to fit
    Image canvas(width * scale, height * scale);
    for (int Y = 0; Y < canvas.height; ++Y) {
        for (int X = 0; X < canvas.width; ++X) {
            float value = 1.0f;
            if (background.width > 0) {
                // Position of this canvas pixel in the background (the edges of both line up,
                // so a background of any size covers the whole canvas), read between pixels
                float bx = (X + 0.5f) * background.width / canvas.width - 0.5f;
                float by = (Y + 0.5f) * background.height / canvas.height - 0.5f;
                value = background.get_interpolate(bx, by);
            }
            canvas.set(X, Y, value);
        }
    }

    // Mark every trajectory as straight segments between neighbouring points
    // A point at x in H is at (x + 0.5) * scale - 0.5 on the canvas (so pixel edges line up)
    Image coverage(canvas.width, canvas.height);
    auto to_canvas = [&](float v) { return (v + 0.5f) * scale - 0.5f; };
    for (const Trajectory& tr : trajectories) {
        for (size_t i = 0; i + 1 < tr.points.size(); ++i) {
            const TrajectoryPoint& a = tr.points[i];
            const TrajectoryPoint& b = tr.points[i + 1];
            draw_segment(coverage, to_canvas(a.x), to_canvas(a.y), to_canvas(b.x), to_canvas(b.y), line_width);
        }
    }

    // Blend black in by the coverage such that pixel = (1 - alpha) * pixel + alpha * 0 (black is 0)
    for (size_t i = 0; i < canvas.pixels.size(); ++i) canvas.pixels[i] *= 1.0f - coverage.pixels[i];

    // Save the image
    canvas.save_png(path);
}


// Draw trajectories in black over a colour background stretched to fit (the original photo)
// Same as save_trajectories_png above, but every pixel has a red, green and blue value
void save_trajectories_png(const std::vector<Trajectory>& trajectories, const ColourImage& background,
                           int width, int height, int scale, float line_width, const std::string& path) {

    // Mark every trajectory as straight segments between neighbouring points (on a canvas scale times bigger than H)
    // A point at x in H is at (x + 0.5) * scale - 0.5 on the canvas (so pixel edges line up)
    Image coverage(width * scale, height * scale);
    auto to_canvas = [&](float v) { return (v + 0.5f) * scale - 0.5f; };
    for (const Trajectory& tr : trajectories) {
        for (size_t i = 0; i + 1 < tr.points.size(); ++i) {
            const TrajectoryPoint& a = tr.points[i];
            const TrajectoryPoint& b = tr.points[i + 1];
            draw_segment(coverage, to_canvas(a.x), to_canvas(a.y), to_canvas(b.x), to_canvas(b.y), line_width);
        }
    }

    // Colour canvas the same size, filled with the background stretched to fit
    // with black blended into each colour by the coverage such that value = (1 - alpha) * value + alpha * 0 (black is 0)
    ColourImage canvas(coverage.width, coverage.height);
    for (int Y = 0; Y < canvas.height; ++Y) {
        for (int X = 0; X < canvas.width; ++X) {
            // Position of this canvas pixel in the background (the edges of both line up,
            // so a background of any size covers the whole canvas), read between pixels
            float bx = (X + 0.5f) * background.width / canvas.width - 0.5f;
            float by = (Y + 0.5f) * background.height / canvas.height - 0.5f;
            float keep = 1.0f - coverage.get(X, Y);
            for (int c = 0; c < 3; ++c) {
                canvas.pixels[3 * (Y * canvas.width + X) + c] = keep * background.get_interpolate(bx, by, c);
            }
        }
    }

    // Save the image
    canvas.save_png(path);
}


// Build Animation html page

// Save a web page that animates the trajectories growing from t = 0 (black lines on white)
// The page shows the three stages of the image (original photo, preprocessed H, Fourier series), the formula
// for H and the system, then the phase portrait with a slider and controls underneath
// Every trajectory is written into the page, and the page draws each one up to the current time
void save_trajectory_viewer(const std::vector<Trajectory>& trajectories, const FourierSeries& series,
                            const ColourImage& original, const Image& H, int scale, float line_width, float seconds,
                            const std::string& path) {
 
    // Image size and number of Fourier terms (shown in the formula)
    int W = series.width;
    int L = series.height;
    int M = series.terms_x;
    int N = series.terms_y;
 
    // The three small pictures at the top, as PNG text
    // The original photo is shown in colour, exactly as given
    std::string original_png = original.png_base64();
    std::string H_png = H.png_base64();
    std::string fourier_png = series.reconstruct().png_base64();
 
    // Trajectories as a JavaScript list: one list per trajectory of x, y, t, x, y, t, ...
    // Only every second point is written (still under 1 pixel apart) to keep the file small, plus always the last one
    std::ostringstream data;
    data << "[";
    char number[32];
    for (size_t k = 0; k < trajectories.size(); ++k) {
        const std::vector<TrajectoryPoint>& p = trajectories[k].points;
        data << (k ? ",[" : "[");
        for (size_t i = 0; i < p.size(); ++i) {
            if (i % 2 == 1 && i + 1 != p.size()) continue;
            // Position to 1 decimal place, time to 5 significant figures
            std::snprintf(number, sizeof(number), "%s%.1f,%.1f,%.5g", i ? "," : "", p[i].x, p[i].y, p[i].t);
            data << number;
        }
        data << "]";
    }
    data << "]";
 
    // Open the page for writing
    std::ofstream out(path);
    if (!out) throw std::runtime_error("could not write " + path);
 
    // Page Head: title and style (same look as the Fourier series page)
    out << R"HTML(<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="utf-8">
    <meta name="viewport" content="width=device-width, initial-scale=1">
    <title>Phase portrait of an image</title>
    <style>
        /* Whole page: white background, dark text, centred column with space either side */
        body {
            margin: 0;
            font: 16px/1.55 system-ui, sans-serif;
            background: #fff;
            color: #16181c;
        }
        main {
            max-width: 960px;
            margin: 0 auto;
            padding: 32px 24px 56px;
        }
 
        /* Title, the line under it, and section headings */
        h1 { font-size: 30px; margin: 0 0 6px; text-align: center; }
        h2 { font-size: 20px; margin: 34px 0 12px; text-align: center; }
        .sub { color: #5b6270; margin: 0 0 26px; text-align: center; }
 
        /* The three small pictures in a row (stacked on narrow screens) */
        .stages {
            display: grid;
            grid-template-columns: repeat(auto-fit, minmax(200px, 1fr));
            gap: 18px;
        }
        figure { margin: 0; }
        figure img {
            width: 100%;
            height: auto;
            display: block;
            border: 1px solid #e2e4e9;
            border-radius: 4px;
        }
        figcaption { font-size: 14px; color: #5b6270; margin-top: 6px; text-align: center; }
 
        /* Text and formula boxes */
        p { margin: 22px 0 10px; }
        .formula {
            padding: 8px 18px;
            margin: 10px 0 14px;
            background: #f6f7f9;
            border-radius: 8px;
            overflow-x: auto;
        }
        math { font-size: 1.15em; }                   /* maths a little larger than the text */
        .formula math { margin: 12px 0; font-size: 1.3em; }
 
        /* The phase portrait, centred and not wider than the column */
        .portrait {
            display: block;
            width: 100%;
            max-width: 820px;
            height: auto;
            margin: 0 auto;
            border: 1px solid #e2e4e9;
            border-radius: 4px;
        }
 
        /* Slider under the portrait */
        .slider { max-width: 820px; margin: 14px auto 0; }
        input[type=range] { width: 100%; height: 28px; margin: 0; }
 
        /* Row of buttons and readouts, all the same shape */
        .bar {
            max-width: 820px;
            margin: 8px auto 0;
            display: flex;
            flex-wrap: wrap;
            gap: 10px;
            justify-content: center;
        }
        .pill {
            font: inherit;
            font-size: 15px;
            padding: 7px 16px;
            border: 1px solid #d5d8de;
            border-radius: 8px;
            background: #f6f7f9;
            color: #16181c;
        }
        button.pill, select.pill { cursor: pointer; }
        button.pill:hover, select.pill:hover { background: #eceef2; }
        .readout { font-variant-numeric: tabular-nums; background: #fff; }   /* digits all the same width */
        .readout b { font-weight: 600; }
    </style>
</head>
)HTML";
 
    // Page Body: title and the three stages of the image 
    out << R"HTML(
<body>
<main>
    <h1>Phase Portrait of an Image</h1>
    <p class="sub">The trajectories of a system of ODEs built from the Fourier series of the image's brightness</p>
 
    <!-- Original photo, H after preprocessing, and H rebuilt from its Fourier series -->
    <div class="stages">
        <figure>
            <img alt="Original image" src="data:image/png;base64,)HTML" << original_png << R"HTML(">
            <figcaption>Original image</figcaption>
        </figure>
        <figure>
            <img alt="Preprocessed image H" src="data:image/png;base64,)HTML" << H_png << R"HTML(">
            <figcaption>Preprocessed image H</figcaption>
        </figure>
        <figure>
            <img alt="Fourier series of H" src="data:image/png;base64,)HTML" << fourier_png << R"HTML(">
            <figcaption>Fourier series of H</figcaption>
        </figure>
    </div>
)HTML";
 
    // Page Body: H as a Fourier series, and the system it gives is written in MathML
 
    // Fraction a / b, and the start of every display formula
    auto frac = [](const std::string& a, const std::string& b) {
        return "<mfrac><mrow>" + a + "</mrow><mrow>" + b + "</mrow></mfrac>";
    };
    auto num = [](int v) { return "<mn>" + std::to_string(v) + "</mn>"; };
    // A bracket that keeps its normal size (otherwise brackets stretch to the height of the sums next to them)
    auto fixed = [](const std::string& bracket) { return "<mo stretchy=\"false\">" + bracket + "</mo>"; };
    auto sum = [&](const std::string& var, int top) {
        return "<munderover><mo>&sum;</mo><mrow><mi>" + var + "</mi><mo>=</mo><mn>0</mn></mrow>" + num(top)
               + "</munderover>";
    };
    // cos( top / bottom )
    auto cosine = [&](const std::string& top, int bottom) {
        return "<mspace width=\"0.3em\"/><mi>cos</mi><mo>&#8289;</mo><mrow><mo>(</mo>" + frac(top, num(bottom)) + "<mo>)</mo></mrow>";
    };
    // Two cases inside a left brace: value1 if condition1, value2 if condition2 (fractions at full size)
    auto cases = [](const std::string& v1, const std::string& c1, const std::string& v2, const std::string& c2) {
        return "<mrow><mo>{</mo><mtable columnalign=\"left\" displaystyle=\"true\">"
               "<mtr><mtd>" + v1 + "</mtd><mtd><mtext>&emsp;if&nbsp;</mtext>" + c1 + "</mtd></mtr>"
               "<mtr><mtd>" + v2 + "</mtd><mtd><mtext>&emsp;if&nbsp;</mtext>" + c2 + "</mtd></mtr>"
               "</mtable></mrow>";
    };
    std::string mpi_x = "<mi>m</mi><mi>&pi;</mi><mi>x</mi>";
    std::string npi_y = "<mi>n</mi><mi>&pi;</mi><mi>y</mi>";
    std::string mpi_i = "<mi>m</mi><mi>&pi;</mi><mrow><mo>(</mo><mi>i</mi><mo>+</mo>" + frac("<mn>1</mn>", "<mn>2</mn>") + "<mo>)</mo></mrow>";
    std::string npi_j = "<mi>n</mi><mi>&pi;</mi><mrow><mo>(</mo><mi>j</mi><mo>+</mo>" + frac("<mn>1</mn>", "<mn>2</mn>") + "<mo>)</mo></mrow>";
    std::string amn = "<msub><mi>a</mi><mrow><mi>m</mi><mi>n</mi></mrow></msub>";
 
    // H(x, y) = sum sum a_mn cos(m pi x / W) cos(n pi y / L)
    std::string series_formula =
        "<math display=\"block\"><mrow><mi>H</mi>" + fixed("(") + "<mi>x</mi><mo>,</mo><mi>y</mi>" + fixed(")") + "<mo>=</mo>"
        + sum("m", M - 1) + sum("n", N - 1) + amn + cosine(mpi_x, W) + cosine(npi_y, L) + "</mrow></math>";
 
    // a_mn = c_m d_n sum sum H[i][j] cos(m pi (i + 1/2) / W) cos(n pi (j + 1/2) / L)
    std::string coefficient_formula =
        "<math display=\"block\"><mrow>" + amn + "<mo>=</mo>"
        "<msub><mi>c</mi><mi>m</mi></msub><msub><mi>d</mi><mi>n</mi></msub>"
        + sum("i", W - 1) + sum("j", L - 1)
        + "<mi>H</mi>" + fixed("[") + "<mi>i</mi>" + fixed("]") + fixed("[") + "<mi>j</mi>" + fixed("]")
        + cosine(mpi_i, W) + cosine(npi_j, L) + "</mrow></math>";
 
    // c_m and d_n, each with its two cases
    std::string weights_formula =
        "<math display=\"block\"><mrow><msub><mi>c</mi><mi>m</mi></msub><mo>=</mo>"
        + cases(frac("<mn>1</mn>", num(W)), "<mi>m</mi><mo>=</mo><mn>0</mn>",
                frac("<mn>2</mn>", num(W)), "<mi>m</mi><mo>&gt;</mo><mn>0</mn>")
        + "<mspace width=\"2.5em\"/><msub><mi>d</mi><mi>n</mi></msub><mo>=</mo>"
        + cases(frac("<mn>1</mn>", num(L)), "<mi>n</mi><mo>=</mo><mn>0</mn>",
                frac("<mn>2</mn>", num(L)), "<mi>n</mi><mo>&gt;</mo><mn>0</mn>")
        + "</mrow></math>";
 
    // dH/dt = H_x x' + H_y y' = 0 (in the text)
    std::string conserved =
        "<math><mrow>" + frac("<mi>d</mi><mi>H</mi>", "<mi>d</mi><mi>t</mi>")
        + "<mo>=</mo><msub><mi>H</mi><mi>x</mi></msub><mi>x</mi><mo lspace=\"0\" rspace=\"0\">&prime;</mo><mo>+</mo>"
          "<msub><mi>H</mi><mi>y</mi></msub><mi>y</mi><mo lspace=\"0\" rspace=\"0\">&prime;</mo><mo>=</mo><mn>0</mn></mrow></math>";
 
    // H(x, y) = c (in the text)
    std::string level =
        "<math><mrow><mi>H</mi>" + fixed("(") + "<mi>x</mi><mo>,</mo><mi>y</mi>" + fixed(")") + "<mo>=</mo><mi>c</mi></mrow></math>";
 
    // x' = H_y, y' = -H_x, written with partial derivatives
    std::string system_formula =
        "<math display=\"block\"><mrow><mi>x</mi><mo lspace=\"0\" rspace=\"0\">&prime;</mo><mo>=</mo>"
        + frac("<mo>&part;</mo><mi>H</mi>", "<mo>&part;</mo><mi>y</mi>")
        + "<mo>,</mo><mspace width=\"3em\"/><mi>y</mi><mo lspace=\"0\" rspace=\"0\">&prime;</mo><mo>=</mo><mo>&minus;</mo>"
        + frac("<mo>&part;</mo><mi>H</mi>", "<mo>&part;</mo><mi>x</mi>") + "</mrow></math>";
 
    out << R"HTML(
    <!-- The Fourier series of H and its coefficients -->
    <p>At each position (x, y) of the image, the brightness H (0 = black, 1 = white) is given by its Fourier series</p>
    <div class="formula">)HTML" << series_formula << R"HTML(</div>
    <p>with Fourier coefficients computed from the pixels H[i][j] of the preprocessed image</p>
    <div class="formula">)HTML" << coefficient_formula << weights_formula << R"HTML(</div>
 
    <!-- The Hamiltonian system and why its trajectories are level curves of H -->
    <p>H then defines the autonomous system below. Since )HTML" << conserved << R"HTML(, H is conserved,
       so every trajectory follows a level curve )HTML" << level << R"HTML(.</p>
    <div class="formula">)HTML" << system_formula << R"HTML(</div>
)HTML";
 
    // Page Body: the phase portrait, slider and controls 
    out << R"HTML(
    <!-- The trajectories growing from t = 0 -->
    <h2>Phase portrait of H(x, y)</h2>
    <canvas id="canvas" class="portrait"></canvas>
 
    <!-- Slider: how far through the animation (drag to move to any time) -->
    <div class="slider">
        <input type="range" id="slider" min="0" max="1000" step="1" value="0" aria-label="Time">
    </div>
 
    <!-- Buttons and readouts -->
    <div class="bar">
        <button class="pill" id="play">Pause</button>
        <button class="pill" id="restart">Restart</button>
        <select class="pill" id="mode" aria-label="Measure">
            <option value="true">True time</option>
            <option value="equal">Equal speed</option>
        </select>
        <span class="pill readout" id="time"></span>
        <span class="pill readout" id="done"></span>
    </div>
</main>
)HTML";
 
    // Page Script: settings and trajectories from C++ 
    out << "\n<script>\n";
    out << "const WIDTH = " << W << ", HEIGHT = " << L << ", SCALE = " << scale
        << ", LINE = " << line_width << ", SECONDS = " << seconds << ";\n";
    out << "const DATA = " << data.str() << ";\n";
 
    // Page Script: drawing, slider and buttons
    out << R"HTML(
// ----- Set up the canvas (scale times bigger than H) -----
const canvas = document.getElementById("canvas");
const ctx = canvas.getContext("2d");
canvas.width = WIDTH * SCALE;
canvas.height = HEIGHT * SCALE;
 
// ----- For each trajectory: positions on the canvas, time t and distance s (in pixels of H) at every point -----
const lines = DATA.map(d => {
  const n = d.length / 3, x = [], y = [], t = [], s = [0];
  for (let i = 0; i < n; i++) {
    x.push((d[3 * i] + 0.5) * SCALE - 0.5);
    y.push((d[3 * i + 1] + 0.5) * SCALE - 0.5);
    t.push(d[3 * i + 2]);
    if (i > 0) s.push(s[i - 1] + Math.hypot(d[3 * i] - d[3 * i - 3], d[3 * i + 1] - d[3 * i - 2]));
  }
  return { x, y, t, s, drawn: 0 };
});
 
// ----- Time (or distance) each line finishes at, sorted -----
const finish = key => lines.map(l => l[key][l[key].length - 1]).sort((a, b) => a - b);
const finishes = { true: finish("t"), equal: finish("s") };
const last = arr => arr[arr.length - 1];
 
// ----- How fast the clock runs, and where the slider ends -----
// Equal speed: every line grows at the same rate, and the longest finishes after SECONDS
// True time: 95% of lines finish after SECONDS, and the slider goes on to twice that time
// (lines near a saddle slow right down and a separatrix never quite arrives, so the last few may never finish)
const t95 = finishes.true[Math.floor(0.95 * (lines.length - 1))];
const rate = { true: t95 / SECONDS, equal: last(finishes.equal) / SECONDS };
const limit = { true: Math.min(last(finishes.true), 2 * t95), equal: last(finishes.equal) };
 
// ----- Animation state: measure, playing or paused, current time u (or distance) -----
let mode = "true", playing = true, u = 0, before = null;
 
// Draw every segment reached by u, continuing where each line left off
function drawUpTo(u) {
  const key = mode === "true" ? "t" : "s";
  ctx.strokeStyle = "#000";
  ctx.lineWidth = LINE;
  ctx.lineCap = "round";
  ctx.lineJoin = "round";
  ctx.beginPath();
  for (const l of lines) {
    const k = l[key];
    if (l.drawn + 1 >= k.length || k[l.drawn + 1] > u) continue;
    ctx.moveTo(l.x[l.drawn], l.y[l.drawn]);
    while (l.drawn + 1 < k.length && k[l.drawn + 1] <= u) {
      l.drawn++;
      ctx.lineTo(l.x[l.drawn], l.y[l.drawn]);
    }
  }
  ctx.stroke();
}
 
// Clear the canvas and draw everything up to u again (for moving backwards, or a new measure)
function redraw(to) {
  ctx.fillStyle = "#fff";
  ctx.fillRect(0, 0, canvas.width, canvas.height);
  lines.forEach(l => l.drawn = 0);
  u = to;
  drawUpTo(u);
}
 
// Number of finished lines: how many finish times are at most u (binary search in the sorted list)
function finished(u) {
  const f = finishes[mode];
  let lo = 0, hi = f.length;
  while (lo < hi) { const mid = (lo + hi) >> 1; if (f[mid] <= u) lo = mid + 1; else hi = mid; }
  return lo;
}
 
// Show the slider position, the time (or distance) and how many lines are finished
function show() {
  document.getElementById("slider").value = Math.round(1000 * u / limit[mode]);
  document.getElementById("time").innerHTML = mode === "true"
    ? "t = <b>" + u.toPrecision(4) + "</b>"
    : "distance = <b>" + u.toFixed(0) + "</b> px";
  document.getElementById("done").innerHTML =
    "<b>" + finished(u) + "</b> / " + lines.length + " trajectories finished";
}
 
// Play or pause (the button shows what pressing it will do)
function setPlaying(p) {
  playing = p;
  document.getElementById("play").textContent = playing ? "Pause" : "Play";
}
 
// One frame: move the clock on while playing, draw the new segments, update the readouts
function frame(now) {
  if (before !== null && playing) {
    u = Math.min(u + rate[mode] * (now - before) / 1000, limit[mode]);
    drawUpTo(u);
    if (u >= limit[mode]) setPlaying(false);
  }
  before = now;
  show();
  requestAnimationFrame(frame);
}
 
// ----- Controls -----
// Play / pause (pressing play at the end starts again)
document.getElementById("play").onclick = () => {
  if (!playing && u >= limit[mode]) redraw(0);
  setPlaying(!playing);
};
// Restart from t = 0 and play
document.getElementById("restart").onclick = () => { redraw(0); setPlaying(true); };
// Switch between true time and equal speed (starts again, as the two measure the lines differently)
document.getElementById("mode").onchange = e => { mode = e.target.value; redraw(0); setPlaying(true); };
// Dragging the slider moves straight to that point (forwards just draws more, backwards redraws)
document.getElementById("slider").oninput = e => {
  const to = limit[mode] * e.target.value / 1000;
  if (to >= u) { u = to; drawUpTo(u); } else redraw(to);
  show();
};
 
redraw(0);
requestAnimationFrame(frame);
</script>
</body>
</html>
)HTML";
}
 
}