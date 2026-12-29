//
// Created by Dustin on 12/26/26.
//

#include "Problem7.h"

#include <sstream>
#include <unordered_map>

struct AbsoluteLocation;
class LocationInstructions;

class Location {
public:
    virtual ~Location() = default;

    virtual AbsoluteLocation Resolve(const LocationInstructions& instructions) const = 0;
};

struct AbsoluteLocation : public Location {
    AbsoluteLocation(int c1, int c2)
        : coordinate1_(c1), coordinate2_(c2) {};

    ~AbsoluteLocation() override = default;

    AbsoluteLocation Resolve(const LocationInstructions &instructions) const override;

    int coordinate1_;
    int coordinate2_;
};

struct RelativeLocation : public Location {
    RelativeLocation(int c1, int c2, std::string key)
        : relative_coordinate1_(c1), relative_coordinate2_(c2), key_(key) {};

    ~RelativeLocation() override = default;

    AbsoluteLocation Resolve(const LocationInstructions& instructions) const override;

    int relative_coordinate1_;
    int relative_coordinate2_;
    std::string key_;
};

struct BetweenLocation : public Location {
    BetweenLocation(std::string key1, std::string key2)
        : key1_(key1), key2_(key2) {};

    ~BetweenLocation() override = default;

    AbsoluteLocation Resolve(const LocationInstructions& instructions) const override;

    std::string key1_;
    std::string key2_;
};

class LocationInstructions {
public:
    LocationInstructions() = default;

    void Parse(std::istream& input) {
        std::string line;

        while (std::getline(input, line)) {
            auto index = line.find(' ');

            std::string key = line.substr(0, index);
            std::string remainder = line.substr(index + 1, line.size() - 1 - index);

            if (remainder.find(" at ") != std::string::npos) {
                location_map_[key] = ParseAbsolute(remainder);
            } else if (remainder.find(" between ") != std::string::npos) {
                location_map_[key] = ParseBetween(remainder);
            } else {
                location_map_[key] = ParseRelative(remainder);
            }
        }

    }

    AbsoluteLocation Resolve(std::string key) const {
        return location_map_.at(key)->Resolve(*this);
    }

private:
    std::unique_ptr<AbsoluteLocation> ParseAbsolute(std::string remainder) {
        auto index = 6; // skip over "is at "
        auto coordinates_ss = std::stringstream { remainder.substr(index, remainder.size() - index) };

        std::string coordinate1;
        std::getline(coordinates_ss, coordinate1, ',');

        std::string coordinate2;
        std::getline(coordinates_ss, coordinate2, ',');

        return std::make_unique<AbsoluteLocation>(std::stoi(coordinate1), std::stoi(coordinate2));
    }

    std::unique_ptr<RelativeLocation> ParseRelative(std::string remainder) {
        auto index = 3; // skip over "is "

        auto remainder_ss = std::stringstream { remainder.substr(index, remainder.size() - index) };

        std::string coordinates_str;
        std::getline(remainder_ss, coordinates_str, ' ');
        std::stringstream coordinates_ss { coordinates_str };

        std::string key;
        std::getline(remainder_ss, key, ' '); // skip this one
        std::getline(remainder_ss, key, ' ');

        std::string coordinate1;
        std::getline(coordinates_ss, coordinate1, ',');



        std::string coordinate2;
        std::getline(coordinates_ss, coordinate2, ',');

        return std::make_unique<RelativeLocation>(ParseSignedCoordinate(coordinate1), ParseSignedCoordinate(coordinate2), key);
    }

    std::unique_ptr<BetweenLocation> ParseBetween(std::string remainder) {
        auto index = 11; // skip over "is between "

        auto remainder_ss = std::stringstream { remainder.substr(index, remainder.size() - index) };

        std::string key1;
        std::getline(remainder_ss, key1, ' ');

        std::string key2;
        std::getline(remainder_ss, key2, ' ');
        std::getline(remainder_ss, key2, ' ');

        return std::make_unique<BetweenLocation>(key1, key2);
    }

    int ParseSignedCoordinate(std::string coordinate) {
        bool negative = coordinate[0] == '-';
        coordinate.erase(0, 1);

        return (negative ? -1 : 1) * std::stoi(coordinate);
    }

    std::unordered_map<std::string, std::unique_ptr<Location>> location_map_;
};

AbsoluteLocation AbsoluteLocation::Resolve(const LocationInstructions &) const {
    return *this;
}

AbsoluteLocation RelativeLocation::Resolve(const LocationInstructions &instructions) const {
    auto rc1 = relative_coordinate1_;
    auto rc2 = relative_coordinate2_;

    auto location = instructions.Resolve(key_);

    return {rc1 + location.coordinate1_, rc2 + location.coordinate2_};
}

AbsoluteLocation BetweenLocation::Resolve(const LocationInstructions &instructions) const {
    auto location1 = instructions.Resolve(key1_);
    auto location2 = instructions.Resolve(key2_);

    auto coordinate1 = (location1.coordinate1_ + location2.coordinate1_) / 2;
    auto coordinate2 = (location1.coordinate2_ + location2.coordinate2_) / 2;

    return {coordinate1, coordinate2};
}

Solution Problem7::Solve(std::filesystem::path input_file_path) {
    auto input_file = OpenInputFile(input_file_path);

    LocationInstructions instructions;
    instructions.Parse(input_file);

    auto shovel_location = instructions.Resolve("SHOVEL");
    auto shovel_location_str = "(" + std::to_string(shovel_location.coordinate1_) + "," + std::to_string(shovel_location.coordinate2_) + ")";

    return Solution { shovel_location_str , std::nullopt };
}