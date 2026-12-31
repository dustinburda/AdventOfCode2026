//
// Created by Dustin on 12/25/26.
//

#ifndef ADVENTOFCODE2026_PROBLEM3_H
#define ADVENTOFCODE2026_PROBLEM3_H
#include "../../include/IProblem.h"


class Problem3 : public IProblem {
public:
    ~Problem3() override = default;

    Solution Solve(std::filesystem::path input_file_path) override;
};


#endif //ADVENTOFCODE2026_PROBLEM3_H