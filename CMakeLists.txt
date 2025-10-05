cmake_minimum_required(VERSION 3.31)
project(quicksort)

set(CMAKE_CXX_STANDARD 20)

add_executable(quicksort main.cpp
        func.cpp
        func.h
        variable.h)
