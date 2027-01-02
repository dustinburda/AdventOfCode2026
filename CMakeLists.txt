cmake_minimum_required(VERSION 4.4)
project(AdventOfCode2026)

set(CMAKE_CXX_STANDARD 23)

add_executable(AdventOfCode2026 src/main.cpp
        src/IProblem.cpp
        src/Solution.cpp
        Problems/Problem1/Problem1.cpp
        Problems/Problem2/Problem2.cpp
        Problems/Problem3/Problem3.cpp
        Problems/Problem4/Problem4.cpp
        Problems/Problem5/Problem5.cpp
        Problems/Problem6/Problem6.cpp
        Problems/Problem7/Problem7.cpp
        Problems/Problem8/Problem8.cpp
        Problems/Problem9/Problem9.cpp
        Problems/Problem10/Problem10.cpp
        Problems/Problem11/Problem11.cpp
        Problems/Problem12/Problem12.cpp
)