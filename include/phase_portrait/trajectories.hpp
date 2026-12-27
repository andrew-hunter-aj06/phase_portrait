#pragma once

// Types this file uses
#include "phase_portrait/critical_points.hpp"
#include "phase_portrait/fourier.hpp"
#include "phase_portrait/image.hpp"

// Standard library tools this file uses
#include <string>
#include <vector>

namespace phase_portrait {

// One point of a trajectory, with position (x, y) in pixels and the time t it is reached
struct TrajectoryPoint {
    float x = 0.0f;
    float y = 0.0f;
    float t = 0.0f;
};

// One trajectory of x' = H_y and y' = -H_x as a list of points in time order (t = 0 at the first point)
// It lies on the level curve H(x, y) = c and runs until it closes (it leaves the image or reaches a saddle)
struct Trajectory {
    // Set of trajectory points
    std::vector<TrajectoryPoint> points;
    // The value c of H(x, y) along the trajectory
    float level = 0.0f;
    // True if it comes back to its start (a closed orbit)
    bool closed = false;
};

// Configured settings for building trajectories
struct TrajectorySettings {
    // Distance between points (in pixels)
    float step = 0.5f;
    // Gap between trajectories (in pixels) (used in evenly spaced trajectories image)
    float even_spacing = 5.0f;
    // Number of levels c for plotting trajectories on (used in dense trajectories image)
    int levels = 45;
    // Set how levels are spread on image
    // < 1 packs the levels towards H = 0 and > 1 pack the levels towards H = 1
    float level_power = 1.8f;
};

// The whole trajectory through (x, y) on the level H = c (using the Fourier series H(x, y))
// Traced forwards in time and backwards (if it does not close) before being put in time order
// Saddles are where trajectories stop (only trajectories along eigenvectors reach them)
Trajectory trace_trajectory(const FourierSeries& series, double x, double y, double c,
                            const std::vector<CriticalPoint>& saddles, const TrajectorySettings& settings);

// Evenly spaced set of trajectories
// Firstly trajectories along eigenvectors of saddle points (extracted from critical points vector) are drawn
// Then trajectories at least even_spacing pixels apart are drawn
std::vector<Trajectory> even_trajectories(const FourierSeries& series, const std::vector<CriticalPoint>& points,
                                          const TrajectorySettings& settings);

// Dense set of trajectories
// Firstly trajectories along eigenvectors of saddle points (extracted from critical points vector) are drawn
// Then every trajectory on the levels c_k (closer together near dark) are drawn
std::vector<Trajectory> dense_trajectories(const FourierSeries& series, const std::vector<CriticalPoint>& points,
                                           const TrajectorySettings& settings);

// Draw trajectories in black over a background stretched to fit (empty background gives white)
// Size of image H (where the trajectories are drawn in) is denoted using width and height
// New image is drawn with resolution (width * scale) x (height * scale) pixels (with trajectory line_width measured in new resolution)
void save_trajectories_png(const std::vector<Trajectory>& trajectories, const Image& background,
                           int width, int height, int scale, float line_width, const std::string& path);

// Draw trajectories in black over a colour background stretched to fit (the original photo)
// Same as above, but every pixel has a red, green and blue value
void save_trajectories_png(const std::vector<Trajectory>& trajectories, const ColourImage& background,
                           int width, int height, int scale, float line_width, const std::string& path);

// Save a html web page that animates the trajectories growing from t = 0 (black lines on white background)
void save_trajectory_viewer(const std::vector<Trajectory>& trajectories, const FourierSeries& series,
                            const ColourImage& original, const Image& H, int scale, float line_width, float seconds,
                            const std::string& path);

}