//
// Created by Dustin on 12/26/26.
//

#ifndef ADVENTOFCODE2026_PROBLEM8_H
#define ADVENTOFCODE2026_PROBLEM8_H

#include "../../include/IProblem.h"

class Problem8 : public IProblem {
public:
    ~Problem8() override = default;
    Solution Solve(std::filesystem::path input_file_path) override;
};


#endif //ADVENTOFCODE2026_PROBLEM8_H