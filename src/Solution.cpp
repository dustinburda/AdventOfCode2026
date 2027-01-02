//
// Created by Dustin on 12/29/26.
//

#include "../include/Solution.h"

#include <iostream>

Solution::Solution(int s1, int s2) : solution1_(s1), solution2_(s2) {};

Solution::Solution(int s1, std::optional<int> s2) : solution1_(s1), solution2_(s2) {};

Solution::Solution(std::string s1, std::string s2) : solution1_(s1), solution2_(s2) {};

Solution::Solution(std::string s1, std::optional<std::string> s2) : solution1_(s1), solution2_(s2) {};

Solution::Solution(std::optional<int> s1, std::optional<int> s2) : solution1_(s1), solution2_(s2) {};

Solution::Solution(int s1, std::string s2) : solution1_(s1), solution2_(s2) {};

void Solution::Print() {
    std::string s1_str = VisitSolution(solution1_);
    std::string s2_str = VisitSolution(solution2_);

    std::cout << s1_str << ", " << s2_str << std::endl;
}

std::string Solution::VisitSolution(std::optional<std::variant<int, std::string>> solution) {
    if (!solution.has_value())
        return "Unimplemented";

    std::variant<int, std::string> solution_var = solution.value();

    if (auto int_ptr = std::get_if<int>(&solution_var)) {
        return std::to_string(*int_ptr);
    } else if (auto str_ptr = std::get_if<std::string>(&solution_var)) {
        return *str_ptr;
    }

    throw std::logic_error("Failed to visit variant");
}