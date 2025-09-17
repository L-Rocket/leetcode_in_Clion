cmake_minimum_required(VERSION 4.0)
project(twoSum)

set(CMAKE_CXX_STANDARD 20)

add_executable(twoSum main.cpp
        hash_map.cpp
        twoSumOrderedArray.cpp)
