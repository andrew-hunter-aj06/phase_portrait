cmake_minimum_required(VERSION 3.16)
project(phase_portrait CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if(NOT CMAKE_BUILD_TYPE)
  set(CMAKE_BUILD_TYPE Release)
endif()

add_executable(phase_portrait
  src/main.cpp
  src/image.cpp
  src/config.cpp
  src/preprocess.cpp
  src/surface.cpp
  src/fourier.cpp
  src/critical_points.cpp
  src/trajectories.cpp
)

target_include_directories(phase_portrait PRIVATE include third_party)