cmake_minimum_required(VERSION 4.0)
project(livecoding)

set(CMAKE_CXX_STANDARD 98)

add_executable(livecoding main.cpp
        CTable.h
        CTable.cpp
)
