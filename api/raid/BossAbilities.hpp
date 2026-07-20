// api/raid/BossAbilities.hpp
#pragma once
#include <string>
#include <vector>
#include <cstdint>

namespace raid {

struct BossAbility {
    uint64_t id;
    std::string name;
    int32_t damage;
    float cooldown;
    float nextAvailableTime;
};

struct BossAbilityTable {
    uint64_t bossId;
    std::vector<BossAbility> abilities;
};

} // namespace raid
