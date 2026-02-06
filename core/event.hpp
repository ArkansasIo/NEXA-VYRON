#pragma once
#include <variant>
#include <string>

struct Event {
    std::string name;
    std::variant<int, float, std::string> data;
};
