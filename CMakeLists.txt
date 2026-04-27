cmake_minimum_required(VERSION 3.10)

# Project name
project(cuboid)

# Set C++ standard
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Set output directory for executable
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)

# Source files
set(SOURCES
    main.cpp
    cuboid.cpp
)

# Header files
set(HEADERS
    cuboid.hpp
)

# Create executable
add_executable(cuboid ${SOURCES} ${HEADERS})

# Add compiler flags
target_compile_options(cuboid PRIVATE -Wall -Wextra)

# Add custom run target
add_custom_target(run
    COMMAND ${CMAKE_BINARY_DIR}/bin/cuboid
    DEPENDS cuboid
    COMMENT "Running cuboid..."
)
