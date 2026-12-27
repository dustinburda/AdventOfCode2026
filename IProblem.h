//
// Created by Dustin on 12/24/26.
//

#ifndef ADVENTOFCODE2026_PROBLEM_H
#define ADVENTOFCODE2026_PROBLEM_H

#include <filesystem>
#include <fstream>

using Solution = std::pair<int, int>;

class IProblem {
public:
    virtual ~IProblem() = default;

    virtual Solution Solve(std::filesystem::path input_file_path) = 0;

protected:
    std::fstream OpenInputFile(std::filesystem::path input_file_path);
};

#endif //ADVENTOFCODE2026_PROBLEM_H
