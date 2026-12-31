//
// Created by Dustin on 12/26/26.
//

#ifndef ADVENTOFCODE2026_PROBLEM7_H
#define ADVENTOFCODE2026_PROBLEM7_H

#include "../../include/IProblem.h"

class Problem7 : public IProblem {
public:
    ~Problem7() override = default;

    Solution Solve(std::filesystem::path input_file_path) override;
};


#endif //ADVENTOFCODE2026_PROBLEM7_H