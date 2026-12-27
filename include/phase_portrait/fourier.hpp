#pragma once
#include "phase_portrait/image.hpp"

#include <string>
#include <vector>

namespace phase_portrait {

// H written as a 2D Fourier series of the image's even extension (cosines only)
// H(x, y) = sum over m, n of (a[m][n] * cos(m pi x / W) * cos(n pi y / L))
// x runs from 0 to W across the image and y runs from 0 to L down the image
struct FourierSeries {

    // Width (W) and height (L) of the image the series was fitted to (in pixels)
    int width = 0;
    int height = 0;

    // Number of terms kept in each direction (m = 0 to terms_x - 1 and n = 0 to terms_y - 1)
    int terms_x = 0;
    int terms_y = 0;

    // Store coefficients in one list (row by row)
    // Coefficient a[m][n] is at index (m * terms_y + n)
    std::vector<double> a;

    // Read coefficient a[m][n]
    double coefficient(int m, int n) const;

    // H and its first and second derivatives at any point
    struct Value {
        double H = 0.0;
        double Hx = 0.0, Hy = 0.0;
        double Hxx = 0.0, Hyy = 0.0, Hxy = 0.0;
    };

    // Evaluate H and its derivatives at any point (x, y) including between pixels
    // Uses the same coordinates as Image (pixel centres at whole numbers)
    // Uses only the first use_x by use_y terms in the series (0 means use all of them)
    Value evaluate(double x, double y, int use_x = 0, int use_y = 0) const;

    // Evaluate H and its first derivatives H_x and H_y at any point (x, y) including between pixels
    // A faster alternative to 'evaluate' which is used for tracing trajectories (only needs these values)
    Value gradient(double x, double y) const;

    // Rebuild H as an Image object from its Fourier series
    // Uses only the first use_x by use_y terms in the series (0 means use all of them)
    Image reconstruct(int use_x = 0, int use_y = 0) const;

    // Save the coefficients as binary (width, height, terms_x, terms_y, then every coefficient)
    void save_bin(const std::string& path) const;

};

// Compute the 2D Fourier series of image H (keeping terms_x by terms_y terms)
FourierSeries fit_fourier(const Image& H, int terms_x, int terms_y);

// Load a series saved by FourierSeries::save_bin into a new FourierSeries
FourierSeries load_fourier(const std::string& path);

// Save a web page showing H rebuilt from K x K Fourier terms next to the preprocessed image H
// The slider (and play button) moves K through steps values from 0 to the most terms possible
// full must be the series with every term (one per pixel in each direction)
void save_fourier_viewer(const ColourImage& original, const Image& H, const FourierSeries& full, int steps,
                         const std::string& path);

}