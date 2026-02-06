// EntityPool.hpp
#pragma once
#include "../mem/Pool.hpp"
#include <cstdint>
#include <vector>
#include <string>

namespace ecs {

struct Entity {
    uint64_t id;
    std::string name;
    // Add more components/fields as needed
};

constexpr uint16_t kMaxEntities = 4096;
using EntityHandle = mem::Handle32;

class EntityPool {
public:
    EntityHandle create(const std::string& name) {
        return pool_.create(Entity{nextId_++, name});
    }
    void destroy(EntityHandle h) { pool_.destroy(h); }
    Entity* get(EntityHandle h) { return pool_.get(h); }
    const Entity* get(EntityHandle h) const { return pool_.get(h); }
private:
    mem::Pool<Entity, kMaxEntities> pool_;
    uint64_t nextId_ = 1;
};

} // namespace ecs
