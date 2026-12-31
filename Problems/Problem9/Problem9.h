//
// Created by Dustin on 12/26/26.
//

#ifndef ADVENTOFCODE2026_PROBLEM9_H
#define ADVENTOFCODE2026_PROBLEM9_H

#include "../../include/IProblem.h"

class Problem9 : public IProblem {
public:
    ~Problem9() override = default;
    Solution Solve(std::filesystem::path input_file_path) override;
};


#endif //ADVENTOFCODE2026_PROBLEM9_H