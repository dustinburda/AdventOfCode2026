//
// Created by Dustin on 12/26/26.
//

#include "Problem11.h"

class IStatement {
public:
    IStatement() = default;
    virtual ~IStatement() = default;

    virtual int64_t Eval(int64_t accumulator) = 0;
};

class ArithmeticStatement : public IStatement {
public:
    ArithmeticStatement(std::string statement) {
        if (auto plus_index = statement.find(" + "); plus_index != std::string::npos) {
            add_ = true;
            constant_ = std::stol(statement.substr(6, statement.size() - 6));
        } else if (auto negative_index = statement.find(" - "); negative_index != std::string::npos) {
            add_ = false;
            constant_ = std::stol(statement.substr(0, negative_index));
        }
    }

    ~ArithmeticStatement() override = default;

    int64_t Eval(std::int64_t accumulator) override {
        return add_? accumulator + constant_ : constant_ - accumulator;
    }

private:
    std::int64_t constant_;
    bool add_;
};

class IfStatement : public IStatement {
public:
    IfStatement(std::string statement) {
        if (auto greater_index = statement.find('>'); greater_index != std::string::npos) {
            greater_ = true;
            comparison_constant_ = std::stol(statement.substr(6, statement.size() - 6));
        } else if (auto less_index = statement.find('<'); less_index != std::string::npos) {
            greater_ = false;
            comparison_constant_ = std::stol(statement.substr(6, statement.size() - 6));
        }
    }

    ~IfStatement() override = default;

    int64_t Eval(int64_t accumulator) override {
        return greater_ ? (accumulator > comparison_constant_) : (accumulator < comparison_constant_);
    }

private:
    std::int64_t comparison_constant_;
    bool greater_;
};

Solution Problem11::Solve(std::filesystem::path input_file_path) {
    auto input_file = OpenInputFile(input_file_path);

    std::int64_t accumulator = 2026;

    std::string line;
    while (std::getline(input_file, line)) {
        auto statement = line.substr(6, line.size() - 6);

        std::string if_statement_s = "";
        std::string arithmetic_statement_s = "";

        if (auto if_index = statement.find(" if "); if_index != std::string::npos) {
            if (auto if_statement = IfStatement(statement.substr(if_index + 4, statement.size() - if_index - 4)); if_statement.Eval(accumulator)) {
                auto arithmetic_statement = ArithmeticStatement{ statement.substr(0, statement.size() - if_index) };
                accumulator = arithmetic_statement.Eval(accumulator);
            }
        } else {
            auto arithmetic_statement = ArithmeticStatement( statement);
            accumulator = arithmetic_statement.Eval(accumulator);
        }

    }

    return { static_cast<int>(accumulator), std::nullopt };
}
