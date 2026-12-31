//
// Created by Dustin on 12/25/26.
//

#ifndef ADVENTOFCODE2026_PROBLEM4_H
#define ADVENTOFCODE2026_PROBLEM4_H

#include "../../include/IProblem.h"

class Problem4 : public IProblem {
public:
    ~Problem4() override = default;

    Solution Solve(std::filesystem::path input_file_path) override;
};


#endif //ADVENTOFCODE2026_PROBLEM4_H