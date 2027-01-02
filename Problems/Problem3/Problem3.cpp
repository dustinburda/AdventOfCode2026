//
// Created by Dustin on 12/25/26.
//

#include "Problem3.h"

#include <set>
#include <string>
#include <sstream>
#include <unordered_set>
#include <vector>

class Map {
public:
    Map() = default;

    void Parse(std::fstream& input_file) {
        std::stringstream content;
        content << input_file.rdbuf();

        ParseInternal(content);
    }
    void Parse(std::string& input) {
        std::stringstream content { input };

        ParseInternal(content);
    }

    const std::set<std::pair<int, int>>& Trees() const { return trees_; }

private:
    void ParseInternal(std::stringstream& content) {

        std::string line;
        while (std::getline(content, line)) {
            content_.push_back(line);
        }

        for (int row = 0; row < content_.size(); row++) {
            for (int col = 0; col < content_.size(); col++) {
                if (content_[row][col] == '#')
                    trees_.insert({row, col});
            }
        }
    }

    std::vector<std::string> content_;
    std::set<std::pair<int, int>> trees_;
};

using Corner = std::pair<int, int>;

enum class TraversalMode {
    Clockwise,
    CounterClockwise
};

bool GenerateSquare(Corner tree1, Corner tree2, const Map& map, TraversalMode traversal_mode, std::set<Corner>& square) {
    const auto& [r1, c1] = tree1;
    const auto& [r2, c2] = tree2;

    auto dy = r2 - r1;
    auto dx = c2 - c1;

    std::vector<std::pair<int, int>> displacement_vectors {
        {dy, dx},
        {dx, -dy},
        {-dy, -dx},
        {-dx, dy}
    };

    Corner corner1 = {r1, c1};
    Corner corner2 = {corner1.first + displacement_vectors[0].first, corner1.second + displacement_vectors[0].second};
    Corner corner3 = {corner2.first + displacement_vectors[traversal_mode == TraversalMode::CounterClockwise ? 1 : 3].first, corner2.second + displacement_vectors[traversal_mode == TraversalMode::CounterClockwise ? 1 : 3].second};
    Corner corner4 = {corner3.first + displacement_vectors[2].first, corner3.second + displacement_vectors[2].second};

    square = {corner1, corner2, corner3, corner4};

    for (auto& corner : square) {
        if (!map.Trees().contains(corner))
            return false;
    }

    return square.size() == 4;
}

int NumTreeSquares(const Map& map, bool axis_aligned) {
    std::set<std::set<std::pair<int, int>>> squares;

    for (const auto& tree1 : map.Trees()) {
        for (const auto& tree2 : map.Trees()) {
            const auto& [r1, c1] = tree1;
            const auto& [r2, c2] = tree2;

            if (tree1 == tree2 || (axis_aligned && r1 != r2 && c1 != c2))
                continue;

            std::set<Corner> square1;
            if (GenerateSquare(tree1, tree2, map, TraversalMode::CounterClockwise, square1))
                squares.insert(square1);

            std::set<Corner> square2;
            if (GenerateSquare(tree1, tree2, map, TraversalMode::Clockwise, square2))
                squares.insert(square2);
        }
    }

    return squares.size();
}

Solution Problem3::Solve(std::filesystem::path input_file_path) {
    auto input_file = OpenInputFile(input_file_path);

    Map map;
    map.Parse(input_file);

    return { NumTreeSquares(map, true), NumTreeSquares(map, false) };
}
