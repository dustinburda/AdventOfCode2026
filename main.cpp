#include "Problems/Problem1/Problem1.h"
#include "Problems/Problem2/Problem2.h"
#include "Problems/Problem3/Problem3.h"
#include "Problems/Problem4/Problem4.h"
#include "Problems/Problem5/Problem5.h"
#include "Problems/Problem6/Problem6.h"
#include "Problems/Problem7/Problem7.h"
#include "Problems/Problem8/Problem8.h"
#include "Problems/Problem9/Problem9.h"
#include "Problems/Problem10/Problem10.h"
#include "Problems/Problem11/Problem11.h"
#include "Problems/Problem12/Problem12.h"

#include <filesystem>
#include <iostream>

int main() {
    Problem1().Solve(std::filesystem::path{"../Problems/Problem1/problem1input.txt"}).Print();
    Problem2().Solve(std::filesystem::path{"../Problems/Problem2/problem2input.txt"}).Print();
    Problem3().Solve(std::filesystem::path{"../Problems/Problem3/problem3input.txt"}).Print();
    Problem4().Solve(std::filesystem::path{"../Problems/Problem4/problem4input.txt"}).Print();
    Problem5().Solve(std::filesystem::path{"../Problems/Problem5/problem5input.txt"}).Print();
    Problem6().Solve(std::filesystem::path{"../Problems/Problem6/problem6input.txt"}).Print();
    Problem7().Solve(std::filesystem::path{"../Problems/Problem7/problem7input.txt"}).Print();
    Problem8().Solve(std::filesystem::path{"../Problems/Problem8/problem8input.txt"}).Print();
    Problem9().Solve(std::filesystem::path{"../Problems/Problem9/problem9input.txt"}).Print();
    Problem10().Solve(std::filesystem::path{"../Problems/Problem10/problem10input.txt"}).Print();
    Problem11().Solve(std::filesystem::path{"../Problems/Problem11/problem11input.txt"}).Print();
    Problem12().Solve(std::filesystem::path{"../Problems/Problem12/problem12input.txt"}).Print();
}
