cmake_minimum_required(VERSION 3.25)

project(Demos_PRG1-C LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Options de compilation
set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -Wconversion -Wall -Wextra -pedantic")

# Project files
add_executable(Demos_PRG1-C
    2026-10-05.cpp
    2026-10-02.cpp 2026-09-17.cpp 2026-09-18.cpp 2026-09-25.cpp 2026-09-28.cpp 2026-10-01.cpp
    2026-10-12.cpp
    2026-10-16.cpp
    2026-10-26.cpp
    2026-10-30.cpp
    2026-11-02.cpp
    2026-11-04.cpp
    2026-11-09.cpp
    2026-11-20.cpp
    2026-11-30.cpp
    2026-12-07.cpp
    2026-12-11.cpp
    2026-12-14.cpp
)
