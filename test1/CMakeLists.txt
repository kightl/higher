cmake_minimum_required(VERSION 3.10)
project(test1 LANGUAGES CXX)
include_directories(inc)
add_executable(app src/app.cpp src/test.cpp)
