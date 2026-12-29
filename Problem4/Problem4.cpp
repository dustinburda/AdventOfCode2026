//
// Created by Dustin on 12/25/26.
//

#include "Problem4.h"

bool PrefixMatchWindow(std::string& prefix, const std::string& window) {
    for (int j = 0; j < window.size(); j++) {
        if (window[j] == '?')
            continue;

        if (prefix[j] == '?') {
            prefix[j] = window[j];
        } else if (prefix[j] != window[j]) {
            return false;
        }
    }

    return true;
}

bool PrefixMatchesAllWindows(std::string& prefix, std::string& barcode) {
    for (int i = 0, window_size = prefix.size(); i < barcode.size(); window_size = std::min(prefix.size(), barcode.size() - i), i += window_size) {
        auto window = barcode.substr(i, window_size);

        if (!PrefixMatchWindow(prefix, window)) {
            return false;
        }
    }

    return true;
}

int NumInstructionsToRepair(std::string& barcode) {
    for (int prefix_size = 1; prefix_size < barcode.size() + 1; prefix_size++) {
        auto prefix = barcode.substr(0, prefix_size);

        if (!PrefixMatchesAllWindows(prefix, barcode))
            continue;

        return prefix_size;
    }

    throw std::logic_error("Prefix of the same size as barcode must match.");
}

Solution Problem4::Solve(std::filesystem::path input_file_path) {
    auto input_file = OpenInputFile(input_file_path);

    int num_instructions1 = 0;
    { // Part 1
        std::string line;
        while (std::getline(input_file, line)) {
            num_instructions1 += NumInstructionsToRepair(line);
        }
    }

    input_file.clear();
    input_file.seekg(0, std::ios::beg);

    int num_instructions2 = 0;
    {
        std::string content;
        std::string line;
        while (std::getline(input_file, line))
            content += line;

        num_instructions2 = NumInstructionsToRepair(content);
    }

    return { num_instructions1, num_instructions2 };
}
