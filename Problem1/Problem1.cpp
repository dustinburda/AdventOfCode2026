//
// Created by Dustin on 12/24/26.
//

#include "Problem1.h"

#include <algorithm>
#include <iostream>
#include <fstream>
#include <unordered_map>
#include <vector>

int Problem1::Solve(std::filesystem::path input_file_path) {
    std::ifstream input_file { input_file_path };
    if (!input_file.is_open()) {
        std::cout << "Failed to open file: " + input_file_path.string() << std::endl;
        std::cout << "Current path: " + std::filesystem::current_path().string() << std::endl;
    }

    std::unordered_map<int, int> num_freq;

    std::string line;
    while (std::getline(input_file, line)) {
        try {
            auto num = std::stoi(line);
            num_freq[num] += 1;
        } catch (std::exception& error) {
            std::cout << std::string("Failed to convert line to integer: ") + error.what();
        }
    }

    std::vector<std::pair<int, int>> freq_num;
    for (auto& [num, freq] : num_freq) {
        freq_num.emplace_back(freq, num);
    }

    std::sort(freq_num.begin(), freq_num.end());

    auto product = 1;
    for (auto it = freq_num.rbegin(); it != std::next(freq_num.rbegin(), 3); it++) {
        product *= it->second;
    }

    return product;
}
