#pragma once
#include "phase_portrait/image.hpp"

namespace phase_portrait {

// Resize image by setting longest side to max_size pixels and keeping its proportions
Image resize(const Image& img, int max_size);

// Blur image with a Gaussian of standard deviation = sigma (in pixels)
// Each pixel becomes a weighted average of its neighbours
Image gaussian_blur(const Image& img, float sigma);

// Normalise pixel values such that the darkest pixel is 0.0 and the brightest is 1.0
void normalise(Image& img);

// Adjust contrast of image by pulling brighter pixels towards white and pulling darker pixels towards black
void adjust_contrast(Image& img, float contrast);

}