cmake_minimum_required(VERSION 4.0)
project(kalkulator_pp)

set(CMAKE_CXX_STANDARD 20)

add_executable(kalkulator_pp main.cpp
        kalkulator.cpp
        kalkulator.h)
