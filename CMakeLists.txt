cmake_minimum_required(VERSION 4.1)
project(benders_extension_exemple)

set(CMAKE_CXX_STANDARD 23)

add_library(plugin SHARED plugin.cpp)
add_library(fakeBenders SHARED fakeBenders.cpp)
