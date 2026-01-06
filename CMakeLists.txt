cmake_minimum_required(VERSION 4.1)
project(benders_plugin_exemple)

set(CMAKE_CXX_STANDARD 23)

add_library(benders_plugin_exemple SHARED library.cpp)
