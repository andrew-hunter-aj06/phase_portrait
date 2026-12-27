#pragma once
#include "phase_portrait/fourier.hpp"
#include "phase_portrait/image.hpp"

#include <string>
#include <vector>

namespace phase_portrait {

// Type of a critical point (determined from the eigenvalues of the linearised system)
enum class CriticalType {
    Saddle,            // real eigenvalues with opposite signs
    Centre,            // purely imaginary eigenvalues
    StableSpiral,      // complex eigenvalues with negative real part
    UnstableSpiral,    // complex eigenvalues with positive real part
    StableNode,        // real eigenvalues, both negative
    UnstableNode,      // real eigenvalues, both positive
    Degenerate         // det J = 0 (linearisation is inconclusive)
};

// A critical point of the system x' = H_y, y' = -H_x and its linearisation there
struct CriticalPoint {

    // Position (x, y) in pixels and brightness H there
    double x = 0.0;
    double y = 0.0;
    double H = 0.0;

    // Second derivatives of H at the point (the Jacobian is built from these)
    double Hxx = 0.0, Hyy = 0.0, Hxy = 0.0;

    // Jacobian J = [ j11 j12 ; j21 j22 ] = [ H_xy  H_yy ; -H_xx  -H_xy ]
    double j11 = 0.0, j12 = 0.0, j21 = 0.0, j22 = 0.0;

    // Trace and determinant of J
    double trace = 0.0;
    double det = 0.0;

    // Eigenvalues lambda_1 and lambda_2 (real and imaginary parts)
    double lambda1_re = 0.0, lambda1_im = 0.0;
    double lambda2_re = 0.0, lambda2_im = 0.0;

    // Eigenvectors for lambda_1 and lambda_2 each stored as real part + i * imaginary part
    // For real eigenvalues the imaginary parts are 0 (vectors are scaled to length 1)
    double v1_re[2] = {0.0, 0.0}, v1_im[2] = {0.0, 0.0};
    double v2_re[2] = {0.0, 0.0}, v2_im[2] = {0.0, 0.0};

    // Type of critical point
    CriticalType type = CriticalType::Degenerate;

};

// Find every critical point of the system (where H_x = H_y = 0) and classify each one
// Scans a grid every grid_step pixels for squares where both H_x and H_y change sign,
// Then refines each with Newton's method and linearises there
// Points closer than edge_margin pixels to the border are ignored (that come from the even extension)
// Points with |det J| below min_det are marked as degenerate
// Weak points (|det J| below min_strength times the largest |det J| found) are dropped
std::vector<CriticalPoint> find_critical_points(const FourierSeries& series, double grid_step,
                                                double edge_margin, double min_det, double min_strength);


// Find every critical point of the system (where H_x = H_y = 0) and classify each one
// Does not disregard weak points (classifies all possible critical points of H(x, y))
std::vector<CriticalPoint> find_all_critical_points(const FourierSeries& series);

// Name of a critical point type
std::string type_name(const CriticalPoint& point);

// Save and load the critical points as binary (full precision)
void save_critical_bin(const std::vector<CriticalPoint>& points, const std::string& path);
std::vector<CriticalPoint> load_critical_bin(const std::string& path);

// Save H(x,y) as a PNG with the critical points (and the eigenvectors of saddles and nodes) marked in blue
void save_critical_png(const Image& H, const std::vector<CriticalPoint>& points,
                       float eigen_length, const std::string& path);

// Write a readable file describing H(x,y), its derivatives and every critical point
void write_critical_report(const FourierSeries& series, const std::vector<CriticalPoint>& points,
                           const std::string& path);

}