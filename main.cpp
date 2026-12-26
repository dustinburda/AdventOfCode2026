#include <iostream>

#include "Problem1/Problem1.h"
#include "Problem2/Problem2.h"
#include "Problem3/Problem3.h"
#include "Problem4/Problem4.h"
#include "Problem5/Problem5.h"
#include "Problem6/Problem6.h"
#include "Problem7/Problem7.h"

void PrintSolution(const Solution& solution) {
    std::cout << solution.first << ", " <<  solution.second << std::endl;
}

int main() {
    PrintSolution(Problem1().Solve(std::filesystem::path{"../Problem1/problem1input.txt"}));
    PrintSolution(Problem2().Solve(std::filesystem::path{"../Problem2/problem2input.txt"}));
    PrintSolution(Problem3().Solve(std::filesystem::path{"../Problem3/problem3input.txt"}));
    PrintSolution(Problem4().Solve(std::filesystem::path{"../Problem4/problem4input.txt"}));
    PrintSolution(Problem5().Solve(std::filesystem::path{"../Problem5/problem5input.txt"}));
    PrintSolution(Problem6().Solve(std::filesystem::path{"../Problem6/problem6input.txt"}));
    PrintSolution(Problem7().Solve(std::filesystem::path{"../Problem7/problem7input.txt"}));
}
