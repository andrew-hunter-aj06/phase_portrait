#pragma once
#include <string>
#include <vector>

namespace phase_portrait {

// A greyscaled image with each pixel assigned a brightness value
// 0.0 = black and 1.0 = white
struct Image {

    // Width and height of image (in pixels)
    int width = 0;
    int height = 0;

    // Store image by representing all pixels in one list (row by row)
    // Pixel (x, y) is at index (y * width + x)
    std::vector<float> pixels;

    // Constructors for empty image or image with every pixel initialised to 0
    Image();
    Image(int w, int h);

    // Read or write pixel values using their (integer) coordinates (x, y)
    float get(int x, int y) const;
    void set(int x, int y, float value);

    // Read value at any point (including between pixels)
    // Uses bilinear interpolation with surrounding four pixels
    float get_interpolate(float x, float y) const;

    // Save image to a file (as png for viewing or as binary for computation)
    void save_png(const std::string& path) const;
    void save_bin(const std::string& path) const;

    // Return the image as a PNG written as base64 text (so it can be put inside a web page)
    std::string png_base64() const;
    
};

// Load an image from a file (as jpeg/png or as binary) into a new Image
Image load_greyscale(const std::string& path);
Image load_bin(const std::string& path);

// A colour image with red, green and blue values for each pixel (each from 0.0 to 1.0)
// Only used for showing the original photo
struct ColourImage {

    // Width and height of image (in pixels)
    int width = 0;
    int height = 0;

    // Store image by representing all pixels in one list (row by row)
    // Pixel (x, y) is at index (y * width + x)
    std::vector<float> pixels;

    // Constructors for empty image or image with every pixel initialised to 0
    ColourImage();
    ColourImage(int w, int h);

    // Read value at any point (including between pixels) where 0 = red, 1 = green, 2 = blue
    // Uses bilinear interpolation with surrounding four pixels
    float get_interpolate(float x, float y, int c) const;

    // Save image to a file (as png for viewing)
    void save_png(const std::string& path) const;

    // Return the image as a PNG written as base64 text (so it can be put inside a web page)
    std::string png_base64() const;

};

// Load a coloured image from a file (as jpeg/png or as binary) into a new Image
ColourImage load_colour(const std::string& path);

}