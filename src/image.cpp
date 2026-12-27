// Declarations for the Image class
#include "phase_portrait/image.hpp"

// Standard library tools this file uses
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <fstream>
#include <stdexcept>

// stb image library for loading and saving PNG/JPEG files
#define STB_IMAGE_IMPLEMENTATION
#include "stb_image.h"
#define STB_IMAGE_WRITE_IMPLEMENTATION
#include "stb_image_write.h"

namespace phase_portrait {

// Constructor for empty image
Image::Image() {
    // Set width and height to 0
    width = 0;
    height = 0;
    // Store nothing in pixels list
    pixels.clear();
}


// Constructor for image with fixed size (width x height)
Image::Image(int w, int h) {
    // Set width and height
    width = w;
    height = h;
    // Initialise size of list
    int number_of_pixels = width * height;
    // Initialise pixel list with size and every entry as 0.0 (float format)
    pixels.assign(number_of_pixels, 0.0f);
}


// Read value of pixel (x, y)
float Image::get(int x, int y) const {

    // Coordinates outside the image are moved onto the nearest edge
    // This means we always read a pixel that exists
    x = std::clamp(x, 0, width - 1);
    y = std::clamp(y, 0, height - 1);

    // Return value of pixel (x, y)
    return pixels[y * width + x];

}


// Write value of pixel (x, y)
void Image::set(int x, int y, float value) {

    // Ensure pixel accessed is within bounds of image
    if (x < 0 || x >= width || y < 0 || y >= height) return;

    // Set value of pixel (x, y)
    pixels[y * width + x] = value;

}


// Read value at a point between discrete pixels using bilinear interpolation
float Image::get_interpolate(float x, float y) const {

    // If image is empty then there are no pixels to read from
    if (width == 0 || height == 0) {
        // Throw runtime error
        throw std::runtime_error("get_interpolate: image is empty");
    }

    // NaN (not a number) means something went wrong earlier, e.g. in the solver
    // Clamping cannot fix NaN, so throw runtime error
    if (std::isnan(x) || std::isnan(y)) {
        throw std::runtime_error("get_interpolate: coordinate is NaN");
    }

    // Coordinates outside the image are moved onto the nearest edge
    // This means we always will read a pixel that exists (including infinity cases)
    x = std::clamp(x, 0.0f, static_cast<float>(width - 1));
    y = std::clamp(y, 0.0f, static_cast<float>(height - 1));

    // Obtain the four surrounding pixel coordinates
    // (x0, y0) is the pixel up and to the left of (x, y)
    int x0 = static_cast<int>(std::floor(x));
    int y0 = static_cast<int>(std::floor(y));
    // (x1, y1) is the pixel down and to the right of (x, y)
    int x1 = std::min(x0 + 1, width - 1);
    int y1 = std::min(y0 + 1, height - 1);

    // Interpolate along x axis (on both rows y0 and y1)
    // Each pixel is weighted by how close (x, y) is to it (with weights adding to 1)
    // On the right edge x1 == x0, so we use that pixel directly instead of dividing by 0
    float y0_interpolation;
    float y1_interpolation;
    if (x1 == x0) {
        y0_interpolation = get(x0, y0);
        y1_interpolation = get(x0, y1);
    } else {
        y0_interpolation = ((x1 - x) / (x1 - x0)) * get(x0, y0)
                         + ((x - x0) / (x1 - x0)) * get(x1, y0);
        y1_interpolation = ((x1 - x) / (x1 - x0)) * get(x0, y1)
                         + ((x - x0) / (x1 - x0)) * get(x1, y1);
    }

    // Interpolate along y axis (using both row results)
    // On the bottom edge y1 == y0, so we use the row result directly instead of dividing by 0
    float vertical_interpolation;
    if (y1 == y0) {
        vertical_interpolation = y0_interpolation;
    } else {
        vertical_interpolation = ((y1 - y) / (y1 - y0)) * y0_interpolation
                               + ((y - y0) / (y1 - y0)) * y1_interpolation;
    }

    // Return the bilinear interpolation
    return vertical_interpolation;

}


// Save Image object as PNG
void Image::save_png(const std::string& path) const {

    // PNG file type stores set of bytes representing integers from 0 to 255
    // Initialise list of bytes (using number of pixels)
    std::vector<unsigned char> bytes(pixels.size());

    // Iterate over each pixel representing the image
    for (size_t i = 0; i < pixels.size(); ++i) {
        // Ensure all pixel values are within the range [0.0, 1.0]
        float v = std::clamp(pixels[i], 0.0f, 1.0f);
        // Scale pixel value from [0.0, 1.0] to [0, 255]
        // Round to nearest integer and store as one byte (using unsigned char type)
        bytes[i] = static_cast<unsigned char>(v * 255.0f + 0.5f);
    }

    // Convert data into PNG using stbi_write_png()
    // Pass path.c_str() argument as the function expects a C string
    // Pass channel = 1 (grey) argument to represent greyscaled image
    // Pass bytes.data() argument which gives pointer to the vector's first element
    if (!stbi_write_png(path.c_str(), width, height, 1, bytes.data(), width)) {
        // Throw runtime error on failure (when stbi_write_png() returns 0)
        throw std::runtime_error("could not write " + path);
    }

}


// Save Image object as binary
// Formatted as width, height, then every pixel value (no rounding)
void Image::save_bin(const std::string& path) const {

    // Open file for writing in binary mode
    std::ofstream out(path, std::ios::binary);
    if (!out) {
        // Throw runtime error if file cannot be opened
        throw std::runtime_error("could not write " + path);
    }

    // Write width and height as fixed size (32 bit) integers
    std::int32_t w = width;
    std::int32_t h = height;
    // reinterpret_cast treats each value as raw bytes for writing
    out.write(reinterpret_cast<const char*>(&w), sizeof w);
    out.write(reinterpret_cast<const char*>(&h), sizeof h);

    // Write every pixel value as raw bytes
    out.write(reinterpret_cast<const char*>(pixels.data()),
              pixels.size() * sizeof(float));

}


// Called by stb with each chunk of PNG bytes, which are added to the end of a list
static void append_png_bytes(void* context, void* data, int size) {
    // context is the list that the bytes are added to (passed in below)
    auto* bytes = static_cast<std::vector<unsigned char>*>(context);
    auto* start = static_cast<unsigned char*>(data);
    bytes->insert(bytes->end(), start, start + size);
}


// Return the image as a PNG written as base64 text (so it can be put inside a web page)
std::string Image::png_base64() const {

    // Scale pixel values from [0.0, 1.0] to bytes [0, 255]
    std::vector<unsigned char> grey(pixels.size());
    for (size_t i = 0; i < pixels.size(); ++i) {
        float v = std::clamp(pixels[i], 0.0f, 1.0f);
        grey[i] = static_cast<unsigned char>(v * 255.0f + 0.5f);
    }

    // Encode as PNG in memory, with stb passing the bytes to append_png_bytes
    std::vector<unsigned char> png;
    if (!stbi_write_png_to_func(append_png_bytes, &png, width, height, 1, grey.data(), width)) {
        throw std::runtime_error("could not encode PNG");
    }

    // Turn the bytes into base64 text: every 3 bytes (24 bits) become 4 characters of 6 bits each
    const char* table = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    std::string out;
    out.reserve((png.size() + 2) / 3 * 4);
    for (size_t i = 0; i < png.size(); i += 3) {
        // Join up to three bytes into one 24 bit number (missing bytes count as 0)
        unsigned int b0 = png[i];
        unsigned int b1 = (i + 1 < png.size()) ? png[i + 1] : 0;
        unsigned int b2 = (i + 2 < png.size()) ? png[i + 2] : 0;
        unsigned int triple = (b0 << 16) | (b1 << 8) | b2;
        // Split into four 6 bit pieces, each written as one character ('=' pads the end)
        out += table[(triple >> 18) & 63];
        out += table[(triple >> 12) & 63];
        out += (i + 1 < png.size()) ? table[(triple >> 6) & 63] : '=';
        out += (i + 2 < png.size()) ? table[triple & 63] : '=';
    }

    // Return the text
    return out;

}


// Load image file (JPEG, PNG, etc) into a new greyscaled Image object
Image load_greyscale(const std::string& path) {

    // Width, height and number of colour channels (filled in by stbi_load)
    int w;
    int h;
    int channels_in_file;

    // Decode file into a list of bytes using stbi_load()
    // Pass 4 argument to get RGBA (red, green, blue, alpha) format per pixel
    // Returns a pointer to the data (otherwise nullptr if file cannot be read)
    unsigned char* data = stbi_load(path.c_str(), &w, &h, &channels_in_file, 4);
    if (!data) {
        // Throw runtime error with stb's reason for the failure
        throw std::runtime_error("could not load " + path + ": " + stbi_failure_reason());
    }

    // Create Image object of the same size
    Image img(w, h);

    // Iterate over each pixel
    for (int i = 0; i < (w * h); ++i) {
        // Read red, green, blue and alpha values and scale to [0.0, 1.0]
        float red = data[4 * i + 0] / 255.0f;
        float green = data[4 * i + 1] / 255.0f;
        float blue = data[4 * i + 2] / 255.0f;
        float alpha = data[4 * i + 3] / 255.0f;
        // Convert to grey using perceived brightness values
        float grey = 0.2125f * red + 0.7154f * green + 0.0721f * blue;
        // Blend onto white background so transparent areas come out white
        img.pixels[i] = alpha * grey + (1 - alpha) * 1.0f;
    }

    // Free the memory originally allocated by stbi_load()
    stbi_image_free(data);

    // Return the greyscaled image
    return img;

}


// Load binary file (written by save_bin) into a new Image object
Image load_bin(const std::string& path) {

    // Open file for reading in binary mode
    std::ifstream in(path, std::ios::binary);
    if (!in) {
        // Throw runtime error if file cannot be opened
        throw std::runtime_error("could not open " + path);
    }

    // Read width and height (in the same order save_bin wrote them)
    std::int32_t w, h;
    in.read(reinterpret_cast<char*>(&w), sizeof w);
    in.read(reinterpret_cast<char*>(&h), sizeof h);

    // Create image of that size and read every pixel value into it
    Image img(w, h);
    in.read(reinterpret_cast<char*>(img.pixels.data()),
            img.pixels.size() * sizeof(float));
    if (!in) {
        // Throw runtime error if the file ended before all pixels were read
        throw std::runtime_error("file too short: " + path);
    }

    // Return the loaded image
    return img;

}


// Constructor for empty colour image
ColourImage::ColourImage() {
    // Set width and height to 0
    width = 0;
    height = 0;
    // Store nothing in pixels list
    pixels.clear();
}


// Constructor for colour image with fixed size (width x height)
ColourImage::ColourImage(int w, int h) {
    // Set width and height
    width = w;
    height = h;
    // Initialise size of list (three values per pixel: red, green and blue)
    int number_of_values = 3 * width * height;
    // Initialise pixel list with size and every entry as 0.0 (float format)
    pixels.assign(number_of_values, 0.0f);
}


// Read value of colour c (0 = red, 1 = green, 2 = blue) at a point between discrete pixels using bilinear interpolation
// Each pixel stores three values, so colour c of pixel (x, y) is at index 3 * (y * width + x) + c
float ColourImage::get_interpolate(float x, float y, int c) const {

    // If image is empty then there are no pixels to read from
    if (width == 0 || height == 0) {
        // Throw runtime error
        throw std::runtime_error("get_interpolate: image is empty");
    }

    // NaN (not a number) means something went wrong earlier
    // Clamping cannot fix NaN, so throw runtime error
    if (std::isnan(x) || std::isnan(y)) {
        throw std::runtime_error("get_interpolate: coordinate is NaN");
    }

    // Coordinates outside the image are moved onto the nearest edge
    // This means we always will read a pixel that exists
    x = std::clamp(x, 0.0f, static_cast<float>(width - 1));
    y = std::clamp(y, 0.0f, static_cast<float>(height - 1));

    // Obtain the four surrounding pixel coordinates
    // (x0, y0) is the pixel up and to the left of (x, y)
    int x0 = static_cast<int>(std::floor(x));
    int y0 = static_cast<int>(std::floor(y));
    // (x1, y1) is the pixel down and to the right of (x, y)
    int x1 = std::min(x0 + 1, width - 1);
    int y1 = std::min(y0 + 1, height - 1);

    // Value of colour c at pixel (i, j)
    auto at = [&](int i, int j) { return pixels[3 * (j * width + i) + c]; };

    // Weights of the right column (fx) and the bottom row (fy) from how close (x, y) is to them
    float fx = x - x0;
    float fy = y - y0;

    // Interpolate along x axis (on both rows y0 and y1)
    float y0_interpolation = (1.0f - fx) * at(x0, y0) + fx * at(x1, y0);
    float y1_interpolation = (1.0f - fx) * at(x0, y1) + fx * at(x1, y1);

    // Interpolate along y axis (using both row results) and return the bilinear interpolation
    return (1.0f - fy) * y0_interpolation + fy * y1_interpolation;

}


// Save ColourImage object as PNG
void ColourImage::save_png(const std::string& path) const {

    // PNG file type stores set of bytes representing integers from 0 to 255
    // Initialise list of bytes (three per pixel: red, green and blue)
    std::vector<unsigned char> bytes(pixels.size());

    // Iterate over each value representing the image
    for (size_t i = 0; i < pixels.size(); ++i) {
        // Ensure all values are within the range [0.0, 1.0]
        float v = std::clamp(pixels[i], 0.0f, 1.0f);
        // Scale value from [0.0, 1.0] to [0, 255] and round to nearest integer (one byte)
        bytes[i] = static_cast<unsigned char>(v * 255.0f + 0.5f);
    }

    // Convert data into PNG using stbi_write_png()
    // Pass channel = 3 (red, green, blue) argument to represent coloured image (each row is 3 * width bytes)
    if (!stbi_write_png(path.c_str(), width, height, 3, bytes.data(), 3 * width)) {
        // Throw runtime error on failure (when stbi_write_png() returns 0)
        throw std::runtime_error("could not write " + path);
    }

}


// Return the colour image as a PNG written as base64 text (so it can be put inside a web page)
std::string ColourImage::png_base64() const {

    // Scale values from [0.0, 1.0] to bytes [0, 255] (three per pixel: red, green and blue)
    std::vector<unsigned char> colour(pixels.size());
    for (size_t i = 0; i < pixels.size(); ++i) {
        float v = std::clamp(pixels[i], 0.0f, 1.0f);
        colour[i] = static_cast<unsigned char>(v * 255.0f + 0.5f);
    }

    // Encode as PNG in memory (3 channels), with stb passing the bytes to append_png_bytes
    std::vector<unsigned char> png;
    if (!stbi_write_png_to_func(append_png_bytes, &png, width, height, 3, colour.data(), 3 * width)) {
        throw std::runtime_error("could not encode PNG");
    }

    // Turn the bytes into base64 text: every 3 bytes (24 bits) become 4 characters of 6 bits each
    const char* table = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    std::string out;
    out.reserve((png.size() + 2) / 3 * 4);
    for (size_t i = 0; i < png.size(); i += 3) {
        // Join up to three bytes into one 24 bit number (missing bytes count as 0)
        unsigned int b0 = png[i];
        unsigned int b1 = (i + 1 < png.size()) ? png[i + 1] : 0;
        unsigned int b2 = (i + 2 < png.size()) ? png[i + 2] : 0;
        unsigned int triple = (b0 << 16) | (b1 << 8) | b2;
        // Split into four 6 bit pieces, each written as one character ('=' pads the end)
        out += table[(triple >> 18) & 63];
        out += table[(triple >> 12) & 63];
        out += (i + 1 < png.size()) ? table[(triple >> 6) & 63] : '=';
        out += (i + 2 < png.size()) ? table[triple & 63] : '=';
    }

    // Return the text
    return out;

}


// Load image file (JPEG, PNG, etc) into a new ColourImage object (exactly as it is, no greyscale)
ColourImage load_colour(const std::string& path) {

    // Width, height and number of colour channels (filled in by stbi_load)
    int w;
    int h;
    int channels_in_file;

    // Decode file into a list of bytes using stbi_load()
    // Pass 4 argument to get RGBA (red, green, blue, alpha) format per pixel
    // Returns a pointer to the data (otherwise nullptr if file cannot be read)
    unsigned char* data = stbi_load(path.c_str(), &w, &h, &channels_in_file, 4);
    if (!data) {
        // Throw runtime error with stb's reason for the failure
        throw std::runtime_error("could not load " + path + ": " + stbi_failure_reason());
    }

    // Create ColourImage object of the same size
    ColourImage img(w, h);

    // Iterate over each pixel
    for (int i = 0; i < (w * h); ++i) {
        // Read alpha value and scale to [0.0, 1.0]
        float alpha = data[4 * i + 3] / 255.0f;
        // Read red, green and blue values, scale to [0.0, 1.0]
        // Blend onto white background so transparent areas come out white (as in load_greyscale)
        for (int c = 0; c < 3; ++c) {
            float value = data[4 * i + c] / 255.0f;
            img.pixels[3 * i + c] = alpha * value + (1 - alpha) * 1.0f;
        }
    }

    // Free the memory originally allocated by stbi_load()
    stbi_image_free(data);

    // Return the coloured image
    return img;

}


}