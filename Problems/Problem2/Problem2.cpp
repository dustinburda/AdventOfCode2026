//
// Created by Dustin on 12/25/26.
//

#include "Problem2.h"

#include <algorithm>
#include <fstream>
#include <iostream>
#include <unordered_map>
#include <ranges>
#include <vector>

static std::unordered_map<char, int> char_int = {
    {'r', 0},
    {'o', 1},
    {'y', 2},
    {'g', 3},
    {'b', 4},
    {'v', 5},

};

int DistanceTraveled(const std::string& content) {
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

    return distance;
}

int Distance(int curr_key, int next_key) {
    return (curr_key < next_key) ? (next_key - curr_key) : (next_key - curr_key + 6);
}

std::pair<int, int> GetNextKey(int curr_key, std::vector<int>& available_keys) {
    auto max_elem = *std::max_element(available_keys.begin(), available_keys.end(),[curr_key](auto n1, auto n2) {
        return Distance(curr_key, n1) < Distance(curr_key, n2);
    });

    auto max_distance = Distance(curr_key, max_elem);

    return {max_elem, max_distance};
}

std::unordered_map<int, int> DistancePerKeyCluster(const std::string& content) {
    std::unordered_map<int, int> frequency;
    for (auto c : content)
        frequency[char_int[c]]++;
    frequency[0]++;


    std::unordered_map<int, int> cluster_distance;
    for (auto [num, freq] : frequency)
        cluster_distance[num] = (freq - 1) * 6;

    return cluster_distance;
}

int MaxDistanceTraveledAfterRearrangement(const std::string& content) {
    auto cluster_distance = DistancePerKeyCluster(content);

    auto curr_key = 0;
    int max_distance_traveled = cluster_distance[0];
    cluster_distance.erase(0);

    while (!cluster_distance.empty()) {
        auto keys = std::views::keys(cluster_distance) | std::ranges::to<std::vector>();

        auto [next_key, next_distance] = GetNextKey(curr_key, keys);

        max_distance_traveled += next_distance;
        max_distance_traveled += cluster_distance[next_key];

        cluster_distance.erase(next_key);

        curr_key = next_key;
    }

    return max_distance_traveled;
}

Solution Problem2::Solve(std::filesystem::path input_file_path) {
    auto input_file = OpenInputFile(input_file_path);

    std::string content;
    std::getline(input_file, content);

    return { DistanceTraveled(content), MaxDistanceTraveledAfterRearrangement(content) };
}
