cmake_minimum_required(VERSION 3.14)

project(misra_cpp_demo)

# Set C++ standard
set(CMAKE_CXX_STANDARD 14)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Source files
set(SOURCES
    src/main.cpp
    src/control_flow.cpp
    src/type_conversion.cpp
    src/declarations.cpp
    src/memory_and_resources.cpp
    src/sensor.cpp
)

# Create executable
add_executable(misra_cpp_demo ${SOURCES})

# Include directories
target_include_directories(misra_cpp_demo PRIVATE include)

# Compiler warnings
target_compile_options(misra_cpp_demo PRIVATE -Wall -Wextra)
