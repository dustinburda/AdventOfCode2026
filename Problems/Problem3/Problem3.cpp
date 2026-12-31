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

struct Square {
public:
    Square() = default;
    Square (const std::pair<int, int>& c1, const std::pair<int, int>& c2) {
        min_ = { std::min(c1.first, c2.first), std::min(c1.second, c2.second)};
        max_ = { std::max(c1.first, c2.first), std::max(c1.second, c2.second)};
    }

    bool operator==(const Square &other) const {
        return min_ == other.min_ && max_ == other.max_;
    }

    struct Hash {
        size_t operator()(const Square& s) const noexcept {
            auto combine = [](size_t& seed, int v) {
                seed ^= std::hash<int>{}(v) + 0x9e3779b9 + (seed << 6) + (seed >> 2);
            };
            size_t seed = 0;
            combine(seed, s.min_.first);
            combine(seed, s.min_.second);
            combine(seed, s.max_.first);
            combine(seed, s.max_.second);
            return seed;
        }
    };
private:
    std::pair<int, int> min_;
    std::pair<int, int> max_;
};

bool IsSquare(const std::pair<int, int>& min, const std::pair<int, int>& max) {
    const auto& [r1, c1] = min;
    const auto& [r2, c2] = max;

    return (r1 != r2) && (c1 != c2) && (std::abs(r2 - r1) == std::abs(c2 - c1));
}

int NumTreeSquares(const Map& map) {
    std::unordered_set<Square, Square::Hash> squares;

    for (const auto& tree1 : map.Trees()) {
        for (const auto& tree2 : map.Trees()) {
            const auto& [r1, c1] = tree1;
            const auto& [r2, c2] = tree2;

            // check all 4 corners in squares
            std::pair corner1 = {std::min(r1, r2), std::min(c1, c2)};
            if (!map.Trees().contains(corner1))
                continue;

            std::pair corner2 = {std::min(r1, r2), std::max(c1, c2)};
            if (!map.Trees().contains(corner2))
                continue;

            std::pair corner3 = {std::max(r1, r2), std::min(c1, c2)};
            if (!map.Trees().contains(corner3))
                continue;

            std::pair corner4 = {std::max(r1, r2), std::max(c1, c2)};
            if (!map.Trees().contains(corner4))
                continue;

            if (!IsSquare(corner1, corner4))
                continue;

            // construct square
            Square square (tree1, tree2);
            squares.insert(square);

        }
    }

    return squares.size();
}

Solution Problem3::Solve(std::filesystem::path input_file_path) {
    auto input_file = OpenInputFile(input_file_path);

    Map map;
    map.Parse(input_file);

    return { NumTreeSquares(map), std::nullopt };

}
