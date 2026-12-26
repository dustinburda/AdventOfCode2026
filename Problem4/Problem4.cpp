//
// Created by Dustin on 12/25/26.
//

#include "Problem4.h"

int NumInstructionsToRepair(std::string& barcode) {
    for (int prefix_size = 1; prefix_size < barcode.size(); prefix_size++) {
        auto prefix = barcode.substr(0, prefix_size);


    }
}

Solution Problem4::Solve(std::filesystem::path input_file_path) {
    auto input_file = OpenInputFile(input_file_path);

    int num_instructions = 0;
    std::string line;
    while (std::getline(input_file, line)) {
        num_instructions += NumInstructionsToRepair(line);
    }

    return { num_instructions, - 1 };
}
