// Declarations for the surface export
#include "phase_portrait/surface.hpp"

// Standard library tools this file uses
#include <fstream>
#include <stdexcept>

namespace phase_portrait {


// Save image as a 3D surface (OBJ file) with brightness representing height H(x,y)
// An OBJ file is plain text with two types of lines of text
// v x y z      a point (vertex) in 3D at (x, y, z) coordinates
// f a b c      a triangle (face) joining points a, b, and c
void save_surface_obj(const Image& H, const std::string& path) {

    // Height of the surface where H = 1 (as a fraction of the image's longest side)
    float height_scale = 0.2f * std::max(H.width, H.height);

    // Number of points image represents (one per pixel)
    int nx = H.width;
    int ny = H.height;

    // Open file for writing (as text)
    std::ofstream out(path);
    if (!out) {
        // Throw runtime error if file cannot be opened
        throw std::runtime_error("could not write " + path);
    }

    // Write every point to file (row by row)
    // Point (i, j) is number (j * nx + i + 1) in the file
    // OBJ refers to points by their line number on file (starting at 1)
    for (int j = 0; j < ny; ++j) {
        for (int i = 0; i < nx; ++i) {
            // Pixel this point comes from
            int x = i;
            int y = j;
            // Image rows go down, but in 3D "up the page" should be positive,
            // Therefor flip y (otherwise the picture appears mirrored when seen from above)
            float world_y = static_cast<float>(H.height - 1 - y);
            // Height is the brightness stretched by height_scale factor
            float z = H.get(x, y) * height_scale;
            out << "v " << x << " " << world_y << " " << z << "\n";
        }
    }

    // Write a centre point for every square of four neighbouring points
    // Its height is read with bilinear interpolation at the exact middle of the square
    // Centre (i, j) is number (nx * ny + j * (nx - 1) + i + 1) in the file (after all the grid points)
    for (int j = 0; j < ny - 1; ++j) {
        for (int i = 0; i < nx - 1; ++i) {
            // Position of the middle of the square (in pixels)
            float x = i + 0.5f;
            float y = j + 0.5f;
            // Flip y as for the grid points
            float world_y = (H.height - 1) - y;
            // Height from the image at that point (using interpolation)
            float z = H.get_interpolate(x, y) * height_scale;
            out << "v " << x << " " << world_y << " " << z << "\n";
        }
    }

    // Join square of points (derived from pixels) into four triangles
    // Each triangle meets at its interpolated centre point
    // Corners are listed anticlockwise so that the surface faces upwards
    int first_centre = nx * ny + 1;
    for (int j = 0; j < ny - 1; ++j) {
        for (int i = 0; i < nx - 1; ++i) {
            // Number of each corner in the file
            int top_left = j * nx + i + 1;
            int top_right = top_left + 1;
            int bottom_left = top_left + nx;
            int bottom_right = bottom_left + 1;
            // Number of this square's centre point
            int centre = first_centre + j * (nx - 1) + i;
            // Write four triangles each representing one on each side of square
            // Left triangle (shares edge with left edge of square)
            out << "f " << top_left << " " << bottom_left << " " << centre << "\n";
            // Bottom triangle (shares edge with bottom edge of square)
            out << "f " << bottom_left << " " << bottom_right << " " << centre << "\n";
            // Right triangle (shares edge with right edge of square)
            out << "f " << bottom_right << " " << top_right << " " << centre << "\n";
            // Top triangle (shares edge with top edge of square)
            out << "f " << top_right << " " << top_left << " " << centre << "\n";
        }
    }

}

}