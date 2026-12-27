#pragma once
#include "phase_portrait/image.hpp"

#include <string>

namespace phase_portrait {

// Save image as a 3D surface (OBJ file) with brightness representing height H(x,y)
void save_surface_obj(const Image& H, const std::string& path);

}