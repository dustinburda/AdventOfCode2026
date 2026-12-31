//
// Created by Dustin on 12/24/26.
//

#ifndef ADVENTOFCODE2026_PROBLEM1_H
#define ADVENTOFCODE2026_PROBLEM1_H

#include "../../include/IProblem.h"

class Problem1 : public IProblem {
public:
    ~Problem1() override = default;
    Solution Solve(std::filesystem::path input_file_path) override;
};


#endif //ADVENTOFCODE2026_PROBLEM1_H
