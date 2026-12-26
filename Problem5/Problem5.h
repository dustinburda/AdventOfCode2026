//
// Created by Dustin on 12/25/26.
//

#ifndef ADVENTOFCODE2026_PROBLEM5_H
#define ADVENTOFCODE2026_PROBLEM5_H

#include "../Problem.h"

class Problem5 : public Problem {
public:
    ~Problem5() override = default;

    Solution Solve(std::filesystem::path input_file_path) override;
};


#endif //ADVENTOFCODE2026_PROBLEM5_H