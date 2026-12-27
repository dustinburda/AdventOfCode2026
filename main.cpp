#include <iostream>

#include "Problem1/Problem1.h"
#include "Problem2/Problem2.h"
#include "Problem3/Problem3.h"
#include "Problem4/Problem4.h"
#include "Problem5/Problem5.h"
#include "Problem6/Problem6.h"
#include "Problem7/Problem7.h"
#include "Problem8/Problem8.h"
#include "Problem9/Problem9.h"
#include "Problem10/Problem10.h"
#include "Problem11/Problem11.h"
#include "Problem12/Problem12.h"

void PrintSolution(const Solution& solution) {
    std::cout << (solution.first == -1 ? "Unimplemented" : std::to_string(solution.first))
              << ", "
              << (solution.second == -1 ? "Unimplemented" : std::to_string(solution.second))
              << std::endl;
}

int main() {
    PrintSolution(Problem1().Solve(std::filesystem::path{"../Problem1/problem1input.txt"}));
    PrintSolution(Problem2().Solve(std::filesystem::path{"../Problem2/problem2input.txt"}));
    PrintSolution(Problem3().Solve(std::filesystem::path{"../Problem3/problem3input.txt"}));
    PrintSolution(Problem4().Solve(std::filesystem::path{"../Problem4/problem4input.txt"}));
    PrintSolution(Problem5().Solve(std::filesystem::path{"../Problem5/problem5input.txt"}));
    PrintSolution(Problem6().Solve(std::filesystem::path{"../Problem6/problem6input.txt"}));
    PrintSolution(Problem7().Solve(std::filesystem::path{"../Problem7/problem7input.txt"}));
    PrintSolution(Problem8().Solve(std::filesystem::path{"../Problem8/problem8input.txt"}));
    PrintSolution(Problem9().Solve(std::filesystem::path{"../Problem9/problem9input.txt"}));
    PrintSolution(Problem10().Solve(std::filesystem::path{"../Problem10/problem10input.txt"}));
    PrintSolution(Problem11().Solve(std::filesystem::path{"../Problem11/problem11input.txt"}));
    PrintSolution(Problem12().Solve(std::filesystem::path{"../Problem12/problem12input.txt"}));
}
