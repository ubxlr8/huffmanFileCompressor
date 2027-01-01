cmake_minimum_required(VERSION 3.16)
project(huffman_file_compressor VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(compressor
    src/main.cpp
)

target_include_directories(compressor PRIVATE include)

if (MSVC)
    target_compile_options(compressor PRIVATE /W4)
else()
    target_compile_options(compressor PRIVATE -Wall -Wextra -Wpedantic)
endif()
