//
// Created by Dustin on 12/26/26.
//

#include "Problem6.h"

#include <iostream>
#include <queue>
#include <sstream>
#include <unordered_map>
#include <unordered_set>
#include <vector>

class Graph {
public:
    Graph() = default;

    void Parse(std::istream& stream) {
        std::string line;
        while (std::getline(stream, line)) {

            auto index = line.find('-');
            auto node = std::stoi(line.substr(0, index));
            auto neighbors = line.substr(index + 1, line.size() - 1 - index);
            std::stringstream neighbors_ss {neighbors};

            std::string neighbor;
            while (std::getline(neighbors_ss, neighbor, ',')) {
                auto neighbor_int = std::stoi(neighbor);
                adjacency_list_[node].insert(neighbor_int);
                adjacency_list_[neighbor_int].insert(node);

                degrees_[node]++;
                degrees_[neighbor_int]++;
            }

        }
    }

    int GetCenter() const {
        auto lowest_degree_nodes = LowestDegreeNodes();

        // < node, depth >
        std::queue<std::pair<int, int>> q;
        std::unordered_set<int> visited;
        for (auto& node : lowest_degree_nodes) {
            q.push( {node, 0});
            visited.insert(node);
        }

        int largest_depth = 0;
        int node_largest_depth = 0;
        while (!q.empty()) {
            auto [node, depth] = q.front();
            q.pop();

            if (depth > largest_depth) {
                largest_depth = depth;
                node_largest_depth = node;
            }


            for (auto neighbor : adjacency_list_.at(node)) {
                if (visited.contains(neighbor))
                    continue;

                q.emplace(neighbor, depth + 1);
                visited.insert(neighbor);
            }
        }

        return node_largest_depth;
    }

private:
    std::vector<int> LowestDegreeNodes() const {
        int lowest_degree = adjacency_list_.size();
        for (auto& [_, degree] : degrees_) {
            lowest_degree = std::min(lowest_degree, degree);
        }

        std::vector<int> lowest_degree_nodes;
        for (auto& [node, degree] : degrees_) {
            if (degree == lowest_degree)
                lowest_degree_nodes.push_back(node);
        }

        return lowest_degree_nodes;
    }

private:
    std::unordered_map<int, std::unordered_set<int>> adjacency_list_;
    std::unordered_map<int, int> degrees_;
};

Solution Problem6::Solve(std::filesystem::path input_file_path) {
    auto input_file = OpenInputFile(input_file_path);

    Graph g;
    g.Parse(input_file);

    return {g.GetCenter(), std::nullopt};
}