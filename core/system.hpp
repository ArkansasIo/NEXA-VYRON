#pragma once
#include <functional>
#include <vector>
#include "entity.hpp"

class System {
public:
    virtual void update(std::vector<Entity*>& entities) = 0;
    virtual ~System() = default;
};
