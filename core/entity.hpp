#pragma once
#include "types.hpp"

class Entity {
public:
    EntityID id;
    virtual void update() = 0;
    virtual ~Entity() = default;
};

class Enemy : public Entity {
public:
    void update() override;
};
