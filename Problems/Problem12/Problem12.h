//
// Created by Dustin on 12/26/26.
//

#ifndef ADVENTOFCODE2026_PROBLEM12_H
#define ADVENTOFCODE2026_PROBLEM12_H

#include "../../include/IProblem.h"


class Problem12 : public IProblem {
public:
    ~Problem12() override = default;
    Solution Solve(std::filesystem::path input_file_path) override;
};


#endif //ADVENTOFCODE2026_PROBLEM12_H