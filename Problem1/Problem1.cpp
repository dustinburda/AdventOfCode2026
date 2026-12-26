//
// Created by Dustin on 12/24/26.
//

#include "Problem1.h"

#include <algorithm>
#include <iostream>
#include <fstream>
#include <unordered_map>
#include <vector>

Solution Problem1::Solve(std::filesystem::path input_file_path) {
    auto input_file = OpenInputFile(input_file_path);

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

    auto max_product = 1;
    for (auto it = freq_num.rbegin(); it != std::next(freq_num.rbegin(), 3); it++) {
        max_product *= it->second;
    }

    auto min_product = 1;
    for (auto it = freq_num.begin(); it != std::next(freq_num.begin(), 3); it++) {
        min_product *= it->second;
    }

    return {max_product, min_product};
}
