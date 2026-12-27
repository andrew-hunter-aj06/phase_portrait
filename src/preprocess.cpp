// Declarations for the preprocessing functions
#include "phase_portrait/preprocess.hpp"

// Standard library tools this file uses
#include <algorithm>
#include <cmath>
#include <vector>

namespace phase_portrait {


// Resize image so its longest side is max_size pixels
Image resize(const Image& img, int max_size) {

    // Determine scale factor from old size to new size
    float scale = static_cast<float>(max_size) / std::max(img.width, img.height);

    // Set new width and height (rounded to the nearest whole pixel)
    int new_width = static_cast<int>(std::round(img.width * scale));
    int new_height = static_cast<int>(std::round(img.height * scale));

    // When shrinking (scale < 1) each new pixel covers more than one old pixel
    // Blur first so that fine detail is averaged rather than picked up at random
    Image source = img;
    if (scale < 1.0f) {
        // Blur of standard deviation of (0.5 / scale) roughly matches the size of one new pixel
        source = gaussian_blur(img, 0.5f / scale);
    }

    // Create the new (empty) image
    Image out(new_width, new_height);

    // Iterate over each pixel of the new image
    for (int y = 0; y < new_height; ++y) {
        for (int x = 0; x < new_width; ++x) {
            // Find where this pixel's centre sits in the old image
            // Line up pixel centres (rather than corners) using +0.5 and -0.5
            // This avoids the image shifting slightly during resizing
            float src_x = (x + 0.5f) / scale - 0.5f;
            float src_y = (y + 0.5f) / scale - 0.5f;
            // Read the old image at that point using bilinear interpolation
            out.set(x, y, source.get_interpolate(src_x, src_y));
        }
    }

    // Return the resized image
    return out;

}


// Blur image with a Gaussian of standard deviation = sigma
Image gaussian_blur(const Image& img, float sigma) {

    // A blur of standard deviation <= 0 does nothing so return a copy
    if (sigma <= 0.0f) {
        return img;
    }

    // Set 'kernal' radius using (3 * sigma)
    // Almost all (99.7%) of a Gaussian's weight lies within 3 standard deviations
    int radius = static_cast<int>(std::ceil(3.0f * sigma));

    // Build the 1 dimensional kernel, with one weight for each offset k from -radius to +radius
    // Stored in a list of size 2 * radius + 1, so offset k is at index k + radius
    std::vector<float> kernel(2 * radius + 1);
    float sum = 0.0f;
    for (int k = -radius; k <= radius; ++k) {
        float weight = std::exp(-(k * k) / (2.0f * sigma * sigma));
        kernel[k + radius] = weight;
        sum += weight;
    }

    // Divide every weight by their sum so the weights add to 1
    for (float& weight : kernel) {
        weight /= sum;
    }

    // Blur along each row (horizontally)
    Image rows(img.width, img.height);
    for (int y = 0; y < img.height; ++y) {
        for (int x = 0; x < img.width; ++x) {
            // Weighted average of the pixels to the left and right
            float total = 0.0f;
            for (int k = -radius; k <= radius; ++k) {
                total += kernel[k + radius] * img.get(x + k, y);
            }
            rows.set(x, y, total);
        }
    }

    // Blur the result along each column (vertically)
    Image out(img.width, img.height);
    for (int y = 0; y < img.height; ++y) {
        for (int x = 0; x < img.width; ++x) {
            // Weighted average of the pixels above and below
            float total = 0.0f;
            for (int k = -radius; k <= radius; ++k) {
                total += kernel[k + radius] * rows.get(x, y + k);
            }
            out.set(x, y, total);
        }
    }

    // Return the blurred image
    return out;

}


// Stretch pixel values so that the darkest pixel is 0.0 and the brightest is 1.0
void normalise(Image& img) {

    // If image is empty then there is nothing to normalise
    if (img.pixels.empty()) {
        return;
    }

    // Find the darkest and brightest pixel values
    // minmax_element returns a pair of pointers to the smallest and largest
    auto [min_it, max_it] = std::minmax_element(img.pixels.begin(), img.pixels.end());
    float min_value = *min_it;
    float max_value = *max_it;

    // Compute range of values encompassing image
    float range = max_value - min_value;

    // If range = 0 (completely flat image) then set every pixel to 0 instead of dividing by 0
    if (range == 0.0f) {
        std::fill(img.pixels.begin(), img.pixels.end(), 0.0f);
        return;
    }

    // Map each value v to (v - min) / (max - min)
    for (float& v : img.pixels) {
        v = (v - min_value) / range;
    }

}


// Change contrast of image using smooth S-curve v = v^c / (v^c + (1 - v)^c)
void adjust_contrast(Image& img, float contrast) {
 
    // Contrast of 1 changes nothing so leave image as is
    // Contrast of 0 or less makes no sense (all pixels grey) so leave the image as is
    if (contrast <= 0.0f || contrast == 1.0f) {
        return;
    }
 
    // Apply the S-curve to every pixel
    for (float& v : img.pixels) {
        // Keep values in [0.0, 1.0] so the powers are defined
        float x = std::clamp(v, 0.0f, 1.0f);
        // Pull towards whichever end is nearer (values above 0.5 go up and values below 0.5 go down)
        float up = std::pow(x, contrast);
        float down = std::pow(1.0f - x, contrast);
        v = up / (up + down);
    }
 
}


}