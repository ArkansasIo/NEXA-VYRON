// api/Stats.hpp
#pragma once
#include <map>
#include <string>

class Stats {
public:
    void set(const std::string& key, int value);
    int get(const std::string& key) const;
    void show() const;
private:
    std::map<std::string, int> stats;
};
