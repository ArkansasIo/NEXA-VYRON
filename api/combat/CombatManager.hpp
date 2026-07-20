// api/combat/CombatManager.hpp
#include <stdexcept>
#include "../raid/Bosses.hpp"
#include "../raid/RaidEncounter.hpp"
#include "../raid/BossAbilities.hpp"
#include "../ecs/CombatComponents.hpp"

namespace combat {

class CombatManager {
public:
    CombatManager(raid::Boss* boss) : encounter_(boss) {
        if (!boss) throw std::invalid_argument("Boss pointer cannot be null");
    }

    void Tick(ecs::StatsComponent& stats, float deltaTime);

private:
    raid::RaidEncounter encounter_;
};

} // namespace combat
