// src/Stats.cpp
#include "../api/Stats.hpp"
#include <iostream>

void Stats::set(const std::string& key, int value) {
    stats[key] = value;
}

int Stats::get(const std::string& key) const {
    auto it = stats.find(key);
    return it != stats.end() ? it->second : 0;
}

void Stats::show() const {
    std::cout << "\n[Stats]" << std::endl;
    for (const auto& kv : stats) {
        std::cout << kv.first << ": " << kv.second << std::endl;
    }
}
