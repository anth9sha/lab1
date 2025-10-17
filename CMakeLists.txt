cmake_minimum_required(VERSION 4.0)
project(lab1)

set(CMAKE_CXX_STANDARD 20)

add_executable(lab1 main.cpp
        List.h
        Array.h
        Stack.h
        station.h
        station.cpp)
