#include <iostream>

#include "Problem1/Problem1.h"

int main() {
    std::cout << Problem1().Solve(std::filesystem::path{"../Problem1/problem1input.txt"});
}