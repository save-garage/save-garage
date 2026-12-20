cmake_minimum_required(VERSION 3.20)
project(save_garage_probe VERSION 1.66.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(save_garage_probe
    src/checksum.cpp
    src/garage_slots.cpp
    src/main.cpp
)
target_include_directories(save_garage_probe PRIVATE include)
