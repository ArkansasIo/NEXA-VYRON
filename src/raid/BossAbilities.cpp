// src/raid/BossAbilities.cpp
#include "../../api/raid/BossAbilities.hpp"
#include <vector>
#include <random>

namespace raid {

const BossAbility* SelectAbility(const BossAbilityTable& table, float currentTime) {
    std::vector<const BossAbility*> available;
    for (const auto& ability : table.abilities) {
        if (currentTime >= ability.nextAvailableTime) {
            available.push_back(&ability);
        }
    }

    if (available.empty()) return nullptr;

    // Simple random selection
    static std::mt19937 rng(1337);
    std::uniform_int_distribution<size_t> dist(0, available.size() - 1);
    return available[dist(rng)];
}

} // namespace raid
