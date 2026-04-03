cmake_minimum_required(VERSION 4.0)
project(firstMissingPositive)

set(CMAKE_CXX_STANDARD 20)

add_executable(firstMissingPositive main.cpp
        test.cpp
        Polynomial.cpp
        Polynomial.h)
