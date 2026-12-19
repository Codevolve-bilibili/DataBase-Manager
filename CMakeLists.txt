cmake_minimum_required(VERSION 3.20)
project(DataBase-Manager LANGUAGES CXX VERSION 1.0)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(CMAKE_C_STANDARD 23)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

# 引入 submodule 的库
add_subdirectory(third_party/doctest)
add_subdirectory(third_party/fmt)
add_subdirectory(third_party/spdlog)

enable_testing()

add_subdirectory(src)
add_subdirectory(tests)