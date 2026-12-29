//
// Created by Dustin on 12/25/26.
//

#include "Problem2.h"

#include <fstream>
#include <iostream>
#include <unordered_map>

static std::unordered_map<char, int> char_int = {
    {'r', 0},
    {'o', 1},
    {'y', 2},
    {'g', 3},
    {'b', 4},
    {'v', 5},

};

Solution Problem2::Solve(std::filesystem::path input_file_path) {
    auto input_file = OpenInputFile(input_file_path);

    auto file_size = std::filesystem::file_size(input_file_path);

    std::string content;
    content.resize(file_size);

    input_file.read(content.data(), file_size);

    int distance = 0;
    for (int curr = 0, next = 0; auto next_c : content) {
        next = char_int[next_c];

        if (curr < next)
            distance += next - curr;
        else if (curr >= next) {
            distance += (next  - curr + 6);
        }

        curr = next;
    }

    return { distance, std::nullopt };
}
