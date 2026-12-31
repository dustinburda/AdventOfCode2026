//
// Created by Dustin on 12/26/26.
//

#include "Problem8.h"

using PuzzleInput = std::tuple<std::string, std::uint64_t, std::uint64_t>;

PuzzleInput ParsePuzzleInput(std::istream& input) {
    PuzzleInput puzzle_input;

    std::string line;

    std::getline(input, line);
    auto colon_pos = line.find(':');
    line = line.substr(colon_pos + 2, line.size() - 2 - colon_pos);
    std::get<0>(puzzle_input) = line;

    std::getline(input, line);
    colon_pos = line.find(':');
    line = line.substr(colon_pos + 2, line.size() - 2 - colon_pos);
    std::get<1>(puzzle_input) = std::stoi(line);

    std::getline(input, line);
    colon_pos = line.find(':');
    line = line.substr(colon_pos + 2, line.size() - 2 - colon_pos);
    std::get<2>(puzzle_input) = std::stoi(line);

    return puzzle_input;
}

std::string GetPassword(std::string seed, std::uint64_t start, std::uint64_t length) {
    auto password = seed;

    auto index = 0;
    auto append_length = 1;
    while (password.size() < start + length) {
        auto tail = password.substr(index, append_length);
        std::reverse(tail.begin(), tail.end());
        password += tail;

        index += 1;
        append_length += 1;
    }

    return password.substr(start - 1, length);
}

Solution Problem8::Solve(std::filesystem::path input_file_path) {
    auto input = OpenInputFile(input_file_path);

    std::string password1 = "";
    {
        auto [seed, start, length] = ParsePuzzleInput(input);
        password1 = GetPassword(seed, start, length);
    }

    // std::string password2 = "";
    // {
    //     auto [seed, start, length] = ParsePuzzleInput(input);
    //     password2 = GetPassword(seed, start + 100'000'000'000'000, length);
    // }


    return {password1, std::nullopt };
}
