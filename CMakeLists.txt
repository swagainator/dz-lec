cmake_minimum_required(VERSION 3.16)
project(dz-lec CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(dz-lec src/main.cpp)
target_include_directories(dz-lec PRIVATE include)
target_compile_options(dz-lec PRIVATE -Wall -Wextra)
