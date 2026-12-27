// Declarations for finding and classifying critical points
#include "phase_portrait/critical_points.hpp"

// Standard library tools this file uses
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <fstream>
#include <stdexcept>
#include <string>
#include <vector>

// stb image library for saving PNG files
#include "stb_image_write.h"

namespace phase_portrait {


// Define pi with double type precision
static const double PI = 3.14159265358979323846;


// True if a value is positive at one corner and negative at another (so it is 0 somewhere between)
// Processes a square of 4 vertices to compare values against
static bool changes_sign(double a, double b, double c, double d) {
    double low = std::min({a, b, c, d});
    double high = std::max({a, b, c, d});
    return low <= 0.0 && high >= 0.0;
}


// Scale a 2D vector to length 1 (left unchanged if it has length 0)
static void normalise_vector(double v[2]) {
    double length = std::hypot(v[0], v[1]);
    if (length > 0.0) {
        v[0] /= length;
        v[1] /= length;
    }
}


// Linearise at a system around a critical point and classify it
//
//     Jacobian      J = [ dx'/dx  dx'/dy ] = [  H_xy   H_yy ]
//                       [ dy'/dx  dy'/dy ]   [ -H_xx  -H_xy ]
//     Eigenvalues   lambda^2 - (trace J) lambda + det J = 0
//     Eigenvectors  (J - lambda I) v = 0, so v = (j12, lambda - j11) from the first row
static void classify(CriticalPoint& p, double min_det) {

    // Jacobian of the system x' = H_y and y' = -H_x
    // y' is negative to rotate the gradient (H_x, H_y) by 90 degrees (so the flow runs along the contour)
    // Jacobian matrix entries denoted as ((j11, j12), (j21, j22))
    p.j11 = p.Hxy;
    p.j12 = p.Hyy;
    p.j21 = -p.Hxx;
    p.j22 = -p.Hxy;

    // Trace and determinant (trace is exactly 0 for this Hamiltonian system)
    p.trace = p.j11 + p.j22;
    p.det = p.j11 * p.j22 - p.j12 * p.j21;

    // Discriminant of the characteristic equation
    double disc = p.trace * p.trace - 4.0 * p.det;

    // If discriminant is 0 or positive then eigenvalues are real
    if (disc >= 0.0) {

        // Real eigenvalues lambda = (trace +- sqrt(disc)) / 2 (let lambda1 >= lambda2)
        double root = std::sqrt(disc);
        p.lambda1_re = (p.trace + root) / 2.0;
        p.lambda2_re = (p.trace - root) / 2.0;

        // Computing the eigenvectors using the first row (j11 - lambda) * v1 + j12 * v2 = 0
        // We have v = (j12, lambda - j11)
        // If j12 is (almost) 0 then use the second row instead j21 * v1 + (j22 - lambda) * v2 = 0
        // We have v = (lambda - j22, j21)
        double lambdas[2] = {p.lambda1_re, p.lambda2_re};
        double* vectors[2] = {p.v1_re, p.v2_re};
        for (int e = 0; e < 2; ++e) {
            if (std::fabs(p.j12) > 1e-15) {
                vectors[e][0] = p.j12;
                vectors[e][1] = lambdas[e] - p.j11;
            } else {
                vectors[e][0] = lambdas[e] - p.j22;
                vectors[e][1] = p.j21;
            }
            // Normalise eigenvectors once computed
            normalise_vector(vectors[e]);
        }

    } 
    
    // If discriminant is negative then eigenvalues are complex
    else {

        // Complex eigenvalues lambda = alpha +- i beta (with alpha = trace / 2 and beta = sqrt(-disc) / 2)
        double alpha = p.trace / 2.0;
        double beta = std::sqrt(-disc) / 2.0;
        p.lambda1_re = alpha;
        p.lambda1_im = beta;
        p.lambda2_re = alpha;
        p.lambda2_im = -beta;

        // Computing the eigenvector for lambda_1 = alpha + i beta
        // We have v = (j12, lambda_1 - j11) = (j12, alpha - j11) + i (0, beta)
        p.v1_re[0] = p.j12;
        p.v1_re[1] = alpha - p.j11;
        p.v1_im[0] = 0.0;
        p.v1_im[1] = beta;
        // Scale so that |real part|^2 + |imaginary part|^2 = 1
        double length = std::sqrt(p.v1_re[0] * p.v1_re[0] + p.v1_re[1] * p.v1_re[1] + beta * beta);
        if (length > 0.0) {
            p.v1_re[0] /= length;
            p.v1_re[1] /= length;
            p.v1_im[1] /= length;
        }
        // Eigenvector for lambda_2 is the complex conjugate of the eigenvector for lambda_1
        p.v2_re[0] = p.v1_re[0];
        p.v2_re[1] = p.v1_re[1];
        p.v2_im[0] = -p.v1_im[0];
        p.v2_im[1] = -p.v1_im[1];

    }

    // Classify by the eigenvalues
    // det J = 0 means a zero eigenvalue (the linearisation can't decide the type)
    if (std::fabs(p.det) < min_det) {
        p.type = CriticalType::Degenerate;
    } 
    // Real eigenvalues with opposite signs represents saddle point  
    else if (p.det < 0.0) {
        p.type = CriticalType::Saddle;
    } 
    // Complex eigenvalues represent either a centre or spiral
    else if (disc < 0.0) {
        // If real part of eigenvalue is 0 then represents a centre
        if (std::fabs(p.trace) < 1e-15) {
            p.type = CriticalType::Centre;
        } 
        // If real part of eigenvalue is non-zero then represents a stable/unstable spiral
        else {
            p.type = (p.trace < 0.0) ? CriticalType::StableSpiral : CriticalType::UnstableSpiral;
        }
    } 
    // Real eigenvalues with the same sign represents stable/unstable node
    else {
        p.type = (p.trace < 0.0) ? CriticalType::StableNode : CriticalType::UnstableNode;
    }

}


// Find every critical point of the system and classify each one
std::vector<CriticalPoint> find_critical_points(const FourierSeries& series, double grid_step,
                                                double edge_margin, double min_det, double min_strength) {

    // Image width and height (in pixels)
    int W = series.width;
    int L = series.height;

    // Grid points every grid_step pixels across and down (pixel centres run from 0 to W - 1)
    double low = std::min(0.0, edge_margin - grid_step);
    std::vector<double> xs;
    std::vector<double> ys;
    for (double x = low; x <= W - 1 - low; x += grid_step) {
        xs.push_back(x);
    }
    for (double y = low; y <= L - 1 - low; y += grid_step) {
        ys.push_back(y);
    }
    int nx = static_cast<int>(xs.size());
    int ny = static_cast<int>(ys.size());

    // Compute H_x and H_y at every grid point (stored row by row, point (i, j) at index j * nx + i)
    std::vector<double> Hx(nx * ny);
    std::vector<double> Hy(nx * ny);
    for (int j = 0; j < ny; ++j) {
        for (int i = 0; i < nx; ++i) {
            FourierSeries::Value v = series.evaluate(xs[i], ys[j]);
            Hx[j * nx + i] = v.Hx;
            Hy[j * nx + i] = v.Hy;
        }
    }

    // List of critical points found
    std::vector<CriticalPoint> points;

    // Check every square of four neighbouring grid points
    for (int j = 0; j < ny - 1; ++j) {
        for (int i = 0; i < nx - 1; ++i) {

            // Index of each corner of the square
            int top_left = j * nx + i;
            int top_right = top_left + 1;
            int bottom_left = top_left + nx;
            int bottom_right = bottom_left + 1;

            // A critical point needs H_x = 0 and H_y = 0, so both must change sign across the square
            bool x_changes = changes_sign(Hx[top_left], Hx[top_right], Hx[bottom_left], Hx[bottom_right]);
            bool y_changes = changes_sign(Hy[top_left], Hy[top_right], Hy[bottom_left], Hy[bottom_right]);
            if (!x_changes || !y_changes) {
                continue;
            }

            // If a critical point is detected in a square then we proceed with Newton's method
            // Start at centre of square and move closer and closer to critical point as k increases
            // Let p = (x, y) denote a point within the square
            // Newton method is defined as p_(k+1) = p_k - Hess^-1 * grad H
            // Where grad H = (H_x, H_y) and Hess = ((H_xx, H_xy), (H_xy, H_yy))
            double start_x = (xs[i] + xs[i + 1]) / 2.0;
            double start_y = (ys[j] + ys[j + 1]) / 2.0;
            double px = start_x;
            double py = start_y;
            bool converged = false;
            for (int iteration = 0; iteration < 25; ++iteration) {
                // Gradient and second derivatives at the current point
                FourierSeries::Value v = series.evaluate(px, py);
                double hess_det = v.Hxx * v.Hyy - v.Hxy * v.Hxy;
                if (std::fabs(hess_det) < 1e-300) {
                    break;
                }
                // Step = Hess^-1 * grad H (inverse of a 2 x 2 matrix written out)
                double step_x = ( v.Hyy * v.Hx - v.Hxy * v.Hy) / hess_det;
                double step_y = (-v.Hxy * v.Hx + v.Hxx * v.Hy) / hess_det;
                px -= step_x;
                py -= step_y;
                // Stop once the step is very small (practically reached critical point)
                if (std::hypot(step_x, step_y) < 1e-9) {
                    converged = true;
                    break;
                }
            }

            // Reject if Newton method did not settle (wandered far from the square or ended too near the border)
            if (!converged) {
                continue;
            }
            if (std::hypot(px - start_x, py - start_y) > 2.0 * grid_step) {
                continue;
            }
            if (px < edge_margin || px > W - 1 - edge_margin || py < edge_margin || py > L - 1 - edge_margin) {
                continue;
            }

            // Reject if a neighbouring square already found the same point (within 1 pixel)
            bool duplicate = false;
            for (const CriticalPoint& q : points) {
                if (std::hypot(px - q.x, py - q.y) < 1.0) {
                    duplicate = true;
                    break;
                }
            }
            if (duplicate) {
                continue;
            }

            // Record the point with H and its second derivatives there
            FourierSeries::Value v = series.evaluate(px, py);
            CriticalPoint point;
            point.x = px;
            point.y = py;
            point.H = v.H;
            point.Hxx = v.Hxx;
            point.Hyy = v.Hyy;
            point.Hxy = v.Hxy;

            // Linearise and classify
            classify(point, min_det);
            points.push_back(point);

        }
    }

    // Drop weak points using configured strength parameter
    // |det J| measures how sharply H curves at the point, so tiny values are shallow ripples
    // Since they do not capture stronger features of image we can ignore
    double strongest = 0.0;
    for (const CriticalPoint& p : points) {
        strongest = std::max(strongest, std::fabs(p.det));
    }
    std::vector<CriticalPoint> kept;
    for (const CriticalPoint& p : points) {
        if (std::fabs(p.det) >= min_strength * strongest) {
            kept.push_back(p);
        }
    }

    // Return every critical point kept
    return kept;

}


// Find every critical point of the system with no filtering
// Set grid_step = 1 (so that every pixel is checked)
// Set edge_margin = -0.5 (so we keep points right up to and on the edges (with a tiny extra in case Newton method lands just outside))
// Set min_det = 1e-15 (so only a det J of very close to 0 is marked as degenerate)
// Set min_strength = 0 (so no weak points are dropped)
std::vector<CriticalPoint> find_all_critical_points(const FourierSeries& series) {
    return find_critical_points(series, 1.0, -0.5 - 1e-6, 1e-15, 0.0);
}


// Name of a critical point type
std::string type_name(const CriticalPoint& point) {
    switch (point.type) {
        case CriticalType::Saddle:
            return "saddle";
        case CriticalType::Centre:
            // H_xx < 0 means H curves down and the point is a maximum (bright spot)
            // H_xx > 0 means H cureves up and the point is a minimum (dark spot)
            return (point.Hxx < 0.0) ? "centre (maximum of H, bright spot)" : "centre (minimum of H, dark spot)";
        case CriticalType::StableSpiral:
            return "stable spiral";
        case CriticalType::UnstableSpiral:
            return "unstable spiral";
        case CriticalType::StableNode:
            return "stable node";
        case CriticalType::UnstableNode:
            return "unstable node";
        default:
            return "degenerate";
    }
}


// Number of doubles stored per point in the binary file
// 3: x, y, H
// 3: H_xx, H_yy, H_xy
// 4: j11, j12, j21, j22 (Jacobian)
// 2: trace, determinant
// 4: lambda_1, lambda_2 (real, imaginary parts)
// 4: v_1 (real part, imaginary part)
// 4: v_2 (real part, imaginary part)
static const int DOUBLES_PER_POINT = 24;


// Save the critical points as binary
// Formatted as the number of points, then for each point its 24 doubles and its type (as an integer)
void save_critical_bin(const std::vector<CriticalPoint>& points, const std::string& path) {

    // Open file for writing in binary mode
    std::ofstream out(path, std::ios::binary);
    if (!out) {
        // Throw runtime error if file cannot be opened
        throw std::runtime_error("could not write " + path);
    }

    // Write the number of points as a fixed size (32 bit) integer
    std::int32_t count = static_cast<std::int32_t>(points.size());
    out.write(reinterpret_cast<const char*>(&count), sizeof count);

    // Write each point's values in a fixed order
    for (const CriticalPoint& p : points) {
        double values[DOUBLES_PER_POINT] = {
            p.x, p.y, p.H, p.Hxx, p.Hyy, p.Hxy,
            p.j11, p.j12, p.j21, p.j22, p.trace, p.det,
            p.lambda1_re, p.lambda1_im, p.lambda2_re, p.lambda2_im,
            p.v1_re[0], p.v1_re[1], p.v1_im[0], p.v1_im[1],
            p.v2_re[0], p.v2_re[1], p.v2_im[0], p.v2_im[1]
        };
        out.write(reinterpret_cast<const char*>(values), sizeof values);
        std::int32_t type = static_cast<std::int32_t>(p.type);
        out.write(reinterpret_cast<const char*>(&type), sizeof type);
    }

}


// Load critical points saved by save_critical_bin
std::vector<CriticalPoint> load_critical_bin(const std::string& path) {

    // Open file for reading in binary mode
    std::ifstream in(path, std::ios::binary);
    if (!in) {
        // Throw runtime error if file cannot be opened
        throw std::runtime_error("could not open " + path);
    }

    // Read the number of points
    std::int32_t count = 0;
    in.read(reinterpret_cast<char*>(&count), sizeof count);

    // Read each point's values in the same order save_critical_bin wrote them
    std::vector<CriticalPoint> points(count);
    for (CriticalPoint& p : points) {
        double values[DOUBLES_PER_POINT];
        in.read(reinterpret_cast<char*>(values), sizeof values);
        std::int32_t type = 0;
        in.read(reinterpret_cast<char*>(&type), sizeof type);
        p.x = values[0];  
        p.y = values[1];  
        p.H = values[2];
        p.Hxx = values[3];  
        p.Hyy = values[4];  
        p.Hxy = values[5];
        p.j11 = values[6];  
        p.j12 = values[7];  
        p.j21 = values[8];  
        p.j22 = values[9];
        p.trace = values[10];  
        p.det = values[11];
        p.lambda1_re = values[12];  
        p.lambda1_im = values[13];
        p.lambda2_re = values[14];  
        p.lambda2_im = values[15];
        p.v1_re[0] = values[16];  
        p.v1_re[1] = values[17];  
        p.v1_im[0] = values[18];  
        p.v1_im[1] = values[19];
        p.v2_re[0] = values[20];  
        p.v2_re[1] = values[21];  
        p.v2_im[0] = values[22];  
        p.v2_im[1] = values[23];
        p.type = static_cast<CriticalType>(type);
    }
    if (!in) {
        // Throw runtime error if the file ended before every point was read
        throw std::runtime_error("file too short: " + path);
    }

    // Return the loaded points
    return points;

}


// Draw critical points (and eigenvectors) in colour onto processed image (H is greyscale and the markers are blue)


// Colour image stored as red, green, blue bytes for each pixel (row by row)
struct Canvas {
    int width = 0;
    int height = 0;
    std::vector<unsigned char> rgb;
};

// Denote colour used for every marker and eigenvector
static const unsigned char BLUE[3] = {30, 90, 235};


// Colour one pixel (ignored if it is outside the image)
static void paint(Canvas& c, int x, int y, const unsigned char colour[3]) {
    if (x < 0 || x >= c.width || y < 0 || y >= c.height) {
        return;
    }
    int index = 3 * (y * c.width + x);
    c.rgb[index + 0] = colour[0];
    c.rgb[index + 1] = colour[1];
    c.rgb[index + 2] = colour[2];
}


// Colour a filled circle of radius r centred at (cx, cy)
static void draw_disc(Canvas& c, double cx, double cy, double r, const unsigned char colour[3]) {
    for (int y = static_cast<int>(std::floor(cy - r)); y <= static_cast<int>(std::ceil(cy + r)); ++y) {
        for (int x = static_cast<int>(std::floor(cx - r)); x <= static_cast<int>(std::ceil(cx + r)); ++x) {
            if ((x - cx) * (x - cx) + (y - cy) * (y - cy) <= r * r) {
                paint(c, x, y, colour);
            }
        }
    }
}


// Colour a line from (x0, y0) to (x1, y1) with thickness 2 * r
// Drawn as small discs every half pixel along the line
static void draw_line(Canvas& c, double x0, double y0, double x1, double y1, double r,
                      const unsigned char colour[3]) {
    double length = std::hypot(x1 - x0, y1 - y0);
    int samples = std::max(1, static_cast<int>(length * 2.0));
    for (int s = 0; s <= samples; ++s) {
        double t = static_cast<double>(s) / samples;
        draw_disc(c, x0 + t * (x1 - x0), y0 + t * (y1 - y0), r, colour);
    }
}


// Colour an arrow from (x0, y0) to (x1, y1), with its head at (x1, y1)
static void draw_arrow(Canvas& c, double x0, double y0, double x1, double y1, const unsigned char colour[3]) {

    // Shaft
    draw_line(c, x0, y0, x1, y1, 0.9, colour);

    // Unit vector along the arrow and at right angles to it
    double length = std::hypot(x1 - x0, y1 - y0);
    if (length == 0.0) {
        return;
    }
    double ux = (x1 - x0) / length;
    double uy = (y1 - y0) / length;
    double px = -uy;
    double py = ux;

    // Two short lines back from the tip make the head
    double head = 6.0;
    draw_line(c, x1, y1, x1 - head * ux + 0.6 * head * px, y1 - head * uy + 0.6 * head * py, 0.9, colour);
    draw_line(c, x1, y1, x1 - head * ux - 0.6 * head * px, y1 - head * uy - 0.6 * head * py, 0.9, colour);

}


// Save H(x,y) as a PNG with the critical points (and real eigenvectors) marked in blue
void save_critical_png(const Image& H, const std::vector<CriticalPoint>& points,
                       float eigen_length, const std::string& path) {

    // Start from processed image H(x, y) in grey (the same value in red, green and blue)
    Canvas c;
    c.width = H.width;
    c.height = H.height;
    c.rgb.resize(3 * H.width * H.height);
    for (size_t i = 0; i < H.pixels.size(); ++i) {
        float v = std::clamp(H.pixels[i], 0.0f, 1.0f);
        unsigned char grey = static_cast<unsigned char>(v * 255.0f + 0.5f);
        c.rgb[3 * i + 0] = grey;
        c.rgb[3 * i + 1] = grey;
        c.rgb[3 * i + 2] = grey;
    }

    // Mark every critical point
    for (const CriticalPoint& p : points) {

        // Real eigenvectors (saddles and nodes) drawn as arrows in both directions from the point
        // Arrows point away for a positive eigenvalue (outgoing) and towards the point for a negative one (incoming)
        bool real_eigenvalues = (p.lambda1_im == 0.0);
        if (real_eigenvalues && p.type != CriticalType::Degenerate) {
            const double* vectors[2] = {p.v1_re, p.v2_re};
            double lambdas[2] = {p.lambda1_re, p.lambda2_re};
            for (int e = 0; e < 2; ++e) {
                for (int sign = -1; sign <= 1; sign += 2) {
                    // Inner and outer end of this half of the eigenvector line
                    double inner_x = p.x + sign * 4.0 * vectors[e][0];
                    double inner_y = p.y + sign * 4.0 * vectors[e][1];
                    double outer_x = p.x + sign * eigen_length * vectors[e][0];
                    double outer_y = p.y + sign * eigen_length * vectors[e][1];
                    if (lambdas[e] > 0.0) {
                        draw_arrow(c, inner_x, inner_y, outer_x, outer_y, BLUE);
                    } else {
                        draw_arrow(c, outer_x, outer_y, inner_x, inner_y, BLUE);
                    }
                }
            }
        }

        // Draw critical point itself  (a filled circle on image)
        draw_disc(c, p.x, p.y, 4.5, BLUE);

    }

    // Save as PNG with 3 channels (red, green, blue)
    if (!stbi_write_png(path.c_str(), c.width, c.height, 3, c.rgb.data(), 3 * c.width)) {
        // Throw runtime error if the file cannot be written
        throw std::runtime_error("could not write " + path);
    }

}


// Write readable report on analyse of image and its critical points


// Show a number to a fixed number of decimal places (values that round to 0 are shown as 0)
static std::string fixed(double value, int places) {
    char text[64];
    std::snprintf(text, sizeof text, "%.*f", places, value);
    std::string shown = text;
    if (shown.find_first_of("123456789") == std::string::npos) {
        std::snprintf(text, sizeof text, "%.*f", places, 0.0);
        shown = text;
    }
    return shown;
}
 
 
// Show a complex number a + bi in LaTeX (just a if b = 0 and just b * i if a = 0)
static std::string complex_latex(double re, double im, int places) {
    if (im == 0.0) {
        return fixed(re, places);
    }
    std::string imaginary = fixed(std::fabs(im), places) + "i";
    if (fixed(re, places) == fixed(0.0, places)) {
        return (im < 0.0 ? "-" : "") + imaginary;
    }
    return fixed(re, places) + (im < 0.0 ? " - " : " + ") + imaginary;
}
 
 
// Show a column vector (x, y) as a LaTeX matrix (entries may be complex)
static std::string vector_latex(const double re[2], const double im[2], int places) {
    return "\\begin{pmatrix} " + complex_latex(re[0], im[0], places) + " \\\\ "
           + complex_latex(re[1], im[1], places) + " \\end{pmatrix}";
}
 
 
// Write a readable file (Markdown with LaTeX maths) describing H(x,y) and every critical point
void write_critical_report(const FourierSeries& series, const std::vector<CriticalPoint>& points,
                           const std::string& path) {
 
    // Open file for writing (as text)
    std::ofstream out(path);
    if (!out) {
        // Throw runtime error if file cannot be written to
        throw std::runtime_error("could not write " + path);
    }
 
    // Define decimal places (2 for position and brightness and 6 for the linearisation)
    const int POS = 2;
    const int LIN = 6;
 
    // Shorter names for the sizes
    int W = series.width;
    int L = series.height;
    int M = series.terms_x;
    int N = series.terms_y;
 
    // Each section is one block (a heading and then its lines stacked underneath)
    auto section = [&out](const std::string& heading, const std::string& lines) {
        out << "$$\\begin{gathered}\\textbf{" << heading << "} \\\\[6pt] " << lines
            << " \\end{gathered}$$\n\n";
    };
    // Larger bold title
    auto title = [&out](const std::string& text) {
        out << "$$\\Large\\textbf{" << text << "}$$\n\n";
    };
 
    // Title of document then some of the key formulas
    title("Phase portrait of H");
    section("Fourier series:",
            "H(x, y) = \\sum_{m=0}^{" + std::to_string(M - 1) + "} \\sum_{n=0}^{" + std::to_string(N - 1) +
            "} a_{mn} \\cos(k_m x) \\cos(l_n y) \\\\ k_m = \\frac{m\\pi}{" + std::to_string(W) +
            "}, \\qquad l_n = \\frac{n\\pi}{" + std::to_string(L) + "}");
    section("Coefficients:",
            "a_{mn} = c_m d_n \\sum_{i=0}^{" + std::to_string(W - 1) + "} \\sum_{j=0}^{" + std::to_string(L - 1) +
            "} H_{ij} \\cos\\left(\\frac{m\\pi (i + \\frac{1}{2})}{" + std::to_string(W) + "}\\right) "
            "\\cos\\left(\\frac{n\\pi (j + \\frac{1}{2})}{" + std::to_string(L) + "}\\right) \\\\ "
            "c_m = \\begin{cases} \\frac{1}{" + std::to_string(W) + "} & m = 0 \\\\ \\frac{2}{" + std::to_string(W) +
            "} & m > 0 \\end{cases}, \\qquad d_n = \\begin{cases} \\frac{1}{" + std::to_string(L) +
            "} & n = 0 \\\\ \\frac{2}{" + std::to_string(L) + "} & n > 0 \\end{cases}");
    section("Derivatives:",
            "H_x = -\\sum\\sum a_{mn} k_m \\sin(k_m x)\\cos(l_n y), \\qquad "
            "H_y = -\\sum\\sum a_{mn} l_n \\cos(k_m x)\\sin(l_n y) \\\\ "
            "H_{xx} = -\\sum\\sum a_{mn} k_m^2 \\cos(k_m x)\\cos(l_n y), \\qquad "
            "H_{yy} = -\\sum\\sum a_{mn} l_n^2 \\cos(k_m x)\\cos(l_n y) \\\\ "
            "H_{xy} = \\sum\\sum a_{mn} k_m l_n \\sin(k_m x)\\sin(l_n y)");
    section("System:", "x' = H_y, \\qquad y' = -H_x");
    section("Linearised system:",
            "u = x - x_0, \\qquad v = y - y_0 \\\\[4pt] "
            "\\begin{pmatrix} u' \\\\ v' \\end{pmatrix} = "
            "\\begin{pmatrix} H_{xy} & H_{yy} \\\\ -H_{xx} & -H_{xy} \\end{pmatrix} "
            "\\begin{pmatrix} u \\\\ v \\end{pmatrix}");
    section("Critical points found:", std::to_string(points.size()));
 
    // One section per critical point, separated by a horizontal line
    for (size_t index = 0; index < points.size(); ++index) {
        const CriticalPoint& p = points[index];
 
        // Title
        out << "---\n\n";
        title("Critical point " + std::to_string(index + 1));
 
        // Critical Point
        section("Critical Point:",
                "x_0 = " + fixed(p.x, POS) + " \\\\ y_0 = " + fixed(p.y, POS) +
                " \\\\ H(x_0, y_0) = " + fixed(p.H, POS));
 
        // Linearised system
        section("Linearised System:",
                "u = x - x_0, \\qquad v = y - y_0 \\\\[4pt] "
                "\\begin{pmatrix} u' \\\\ v' \\end{pmatrix} = \\begin{pmatrix} " +
                fixed(p.j11, LIN) + " & " + fixed(p.j12, LIN) + " \\\\ " +
                fixed(p.j21, LIN) + " & " + fixed(p.j22, LIN) +
                " \\end{pmatrix} \\begin{pmatrix} u \\\\ v \\end{pmatrix}");
 
        // Eigenvalues
        section("Eigenvalues:",
                "\\lambda_1 = " + complex_latex(p.lambda1_re, p.lambda1_im, LIN) +
                " \\\\ \\lambda_2 = " + complex_latex(p.lambda2_re, p.lambda2_im, LIN));
 
        // Eigenvectors normalised so magnitude = 1 (denoted as xi)
        section("Eigenvectors (Normalised):",
                "\\xi_1 = " + vector_latex(p.v1_re, p.v1_im, LIN) + ", \\qquad \\xi_2 = " +
                vector_latex(p.v2_re, p.v2_im, LIN));
 
        // Classification
        section("Classification:", "\\text{" + type_name(p) + "}");
    }
 
}
 
}