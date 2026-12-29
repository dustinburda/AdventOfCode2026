cmake_minimum_required(VERSION 4.4)
project(AdventOfCode2026)

set(CMAKE_CXX_STANDARD 20)

add_executable(AdventOfCode2026 main.cpp
        IProblem.cpp
        Solution.cpp
        Problem1/Problem1.cpp
        Problem2/Problem2.cpp
        Problem3/Problem3.cpp
        Problem4/Problem4.cpp
        Problem5/Problem5.cpp
        Problem6/Problem6.cpp
        Problem7/Problem7.cpp
        Problem8/Problem8.cpp
        Problem9/Problem9.cpp
        Problem10/Problem10.cpp
        Problem11/Problem11.cpp
        Problem12/Problem12.cpp
)
