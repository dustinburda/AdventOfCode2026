//
// Created by Dustin on 12/25/26.
//

#include "../include/IProblem.h"

#include <iostream>

std::fstream IProblem::OpenInputFile(std::filesystem::path input_file_path) {
    std::fstream input_file { input_file_path };
    if (!input_file.is_open()) {
        std::cout << "Failed to open file: " + input_file_path.string() << std::endl;
        std::cout << "Current path: " + std::filesystem::current_path().string() << std::endl;
        std::exit(1);
    }

    return input_file;
}
