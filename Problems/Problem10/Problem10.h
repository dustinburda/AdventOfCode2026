//
// Created by Dustin on 12/26/26.
//

#ifndef ADVENTOFCODE2026_PROBLEM10_H
#define ADVENTOFCODE2026_PROBLEM10_H

#include "../../include/IProblem.h"

class Problem10 : public IProblem {
public:
    ~Problem10() override = default;
    Solution Solve(std::filesystem::path input_file_path) override;
};


#endif //ADVENTOFCODE2026_PROBLEM10_H