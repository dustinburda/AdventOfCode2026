//
// Created by Dustin on 12/25/26.
//

#include "Problem5.h"

#include <optional>
#include <queue>
#include <unordered_set>
#include <vector>

class IButton {
public:
    virtual ~IButton() = default;
    virtual std::string Apply(std::string display_value) = 0;
};

class Divide3 : public IButton {
public:
    std::string Apply(std::string display_value) override {
        auto display_num = std::stoi(display_value);
        display_num /= 3;

        return std::to_string(display_num);
    }
};

class Replace1With9 : public IButton {
    std::string Apply(std::string display_value) override {
        for (auto& c : display_value) {
            if (c == '1')
                c = '9';
        }

        return display_value;
    }
};

class Octal : public IButton {
    std::string Apply(std::string display_value) override {
        if (display_value == "0")
            return "0";

        std::string octal;

        auto display_value_num = std::stoi(display_value);
        while (display_value_num >0) {
            octal.insert(0, std::to_string(display_value_num % 8));
            display_value_num /= 8;
        }

        return octal;
    }
};

class Multiply5 : public IButton {
    std::string Apply(std::string display_value) override {
        return std::to_string(std::stoi(display_value) * 5);
    }
};

class Two : public IButton {
    std::string Apply(std::string display_value) override {
        if (display_value == "0")
            return "2";

        return (display_value + "2");
    }
};

class Replace0With9 : public IButton {
    std::string Apply(std::string display_value) override {
        for (auto& c : display_value) {
            if (c == '0')
                c = '9';
        }

        return display_value;
    }
};

class Three : public IButton {
    std::string Apply(std::string display_value) override {
        if (display_value == "0")
            return "3";

        return (display_value + "3");
    }
};

class bksp : public IButton {
    std::string Apply(std::string display_value) override {
        if (display_value.size() == 1)
            return "0";

        display_value.pop_back();
        return display_value;
    }
};

class Multiply9 : public IButton {
    std::string Apply(std::string display_value) override {
        return std::to_string(std::stoi(display_value) * 9);
    }
};

std::unordered_set<std::string> GenerateUniqueValues(
    std::vector<std::unique_ptr<IButton>>& buttons,
    std::string starting_value,

    std::optional<int> max_depth,
    std::optional<int> max_length)
{
    std::unordered_set<std::string> unique_vals;
    unique_vals.insert(starting_value);

    std::queue<std::pair<std::string, int>> q;
    q.emplace(starting_value, 0);

    while (!q.empty()) {
        auto [curr_display_val, curr_depth] = q.front();
        q.pop();

        if (max_depth.has_value() && curr_depth >= max_depth.value())
            continue;

        for (auto& button : buttons) {
            auto new_display_val = button->Apply(curr_display_val);

            if (unique_vals.contains(new_display_val) || (max_length.has_value() && new_display_val.size() > max_length))
                continue;

            if (new_display_val.size() == 0)
                throw std::logic_error("Must be have non-zero size.");

            unique_vals.insert(new_display_val);
            q.emplace(new_display_val, curr_depth + 1);
        }
    }

    return unique_vals;
}

void GenerateButtons(std::vector<std::unique_ptr<IButton>>& buttons) {
    buttons.emplace_back(std::make_unique<Divide3>());
    buttons.emplace_back(std::make_unique<Replace1With9>());
    buttons.emplace_back(std::make_unique<Octal>());
    buttons.emplace_back(std::make_unique<Multiply5>());
    buttons.emplace_back(std::make_unique<Two>());
    buttons.emplace_back(std::make_unique<Replace0With9>());
    buttons.emplace_back(std::make_unique<Divide3>());
    buttons.emplace_back(std::make_unique<Three>());
    buttons.emplace_back(std::make_unique<bksp>());
    buttons.emplace_back(std::make_unique<Multiply9>());
}

Solution Problem5::Solve( [[ maybe_unused ]] std::filesystem::path input_file_path) {
    std::vector<std::unique_ptr<IButton>> buttons;
    GenerateButtons(buttons);

    int unique_vals_int_depth = 0;
    for (auto& val : GenerateUniqueValues(buttons, "0", 3, std::nullopt)) {
        unique_vals_int_depth += std::stoi(val);
    }

    int unique_vals_int_length = 0;
    for (auto& val : GenerateUniqueValues(buttons, "0", std::nullopt, 4)) {
        unique_vals_int_length += std::stoi(val);
    }

    return { unique_vals_int_depth, unique_vals_int_length };
}