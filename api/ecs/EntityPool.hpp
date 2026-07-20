// EntityPool.hpp
#pragma once
#include "../mem/Pool.hpp"
#include "Components.hpp"
#include <cstdint>
#include <vector>
#include <string>
#include <unordered_map>

namespace ecs {

struct Entity {
    uint64_t id;
    std::string name;
    StatsComponent stats;
    bool hasStats = false;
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

    void addStats(EntityHandle h, const StatsComponent& stats) {
        if (auto* e = get(h)) {
            e->stats = stats;
            e->hasStats = true;
        }
    }

    std::vector<EntityHandle> queryStats() {
        std::vector<EntityHandle> results;
        pool_.for_each([&results](Entity* e, EntityHandle h) {
            if (e->hasStats) {
                results.push_back(h);
            }
        });
        return results;
    }


private:
    mem::Pool<Entity, kMaxEntities> pool_;
    uint64_t nextId_ = 1;
};


} // namespace ecs
