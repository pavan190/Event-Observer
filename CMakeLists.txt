cmake_minimum_required(VERSION 3.10)

# Project name
project(EventObservers VERSION 1.0)

# Set C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Include directories
include_directories(${CMAKE_CURRENT_SOURCE_DIR}/include)

# Source files
set(SOURCES
    src/main.cpp
    src/Events.cpp
    src/Observers.cpp
)

# Add executable
add_executable(EventObservers ${SOURCES})

# Set compiler warnings
target_compile_options(EventObservers PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)
