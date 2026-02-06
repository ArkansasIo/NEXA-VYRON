// api/World.hpp
#pragma once
#include <string>
#include <vector>

struct Zone {
    std::string name;
    int id;
};

class World {
public:
    World();
    void show() const;
private:
    std::vector<Zone> zones;
};
