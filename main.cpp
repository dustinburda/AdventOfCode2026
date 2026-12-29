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

int main() {
    Problem1().Solve(std::filesystem::path{"../Problem1/problem1input.txt"}).Print();
    Problem2().Solve(std::filesystem::path{"../Problem2/problem2input.txt"}).Print();
    Problem3().Solve(std::filesystem::path{"../Problem3/problem3input.txt"}).Print();
    Problem4().Solve(std::filesystem::path{"../Problem4/problem4input.txt"}).Print();
    Problem5().Solve(std::filesystem::path{"../Problem5/problem5input.txt"}).Print();
    Problem6().Solve(std::filesystem::path{"../Problem6/problem6input.txt"}).Print();
    Problem7().Solve(std::filesystem::path{"../Problem7/problem7input.txt"}).Print();
    Problem8().Solve(std::filesystem::path{"../Problem8/problem8input.txt"}).Print();
    Problem9().Solve(std::filesystem::path{"../Problem9/problem9input.txt"}).Print();
    Problem10().Solve(std::filesystem::path{"../Problem10/problem10input.txt"}).Print();
    Problem11().Solve(std::filesystem::path{"../Problem11/problem11input.txt"}).Print();
    Problem12().Solve(std::filesystem::path{"../Problem12/problem12input.txt"}).Print();
}
