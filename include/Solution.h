//
// Created by Dustin on 12/29/26.
//

#ifndef ADVENTOFCODE2026_SOLUTION_H
#define ADVENTOFCODE2026_SOLUTION_H

#include <string>
#include <optional>
#include <variant>


struct Solution {
public:
    Solution(int s1, int s2);
    Solution(int s1, std::optional<int> s2);
    Solution(std::string s1, std::string s2);
    Solution(std::string s1, std::optional<std::string> s2);
    Solution(std::optional<int> s1, std::optional<int> s2);
    Solution(int s1, std::string s2);

    void Print();

private:
    static std::string VisitSolution(std::optional<std::variant<int, std::string>> solution);

    std::optional<std::variant<int, std::string>> solution1_;
    std::optional<std::variant<int, std::string>> solution2_;
};


#endif //ADVENTOFCODE2026_SOLUTION_H