#include "Mutation.hpp"

#include <algorithm>
#include <limits>

namespace nexa::mutation {

void MutationSystem::applyMutation(nexa::Creature& creature, const Mutation& mutation) {
    const auto current = static_cast<std::int64_t>(creature.attack);
    const auto next = std::clamp(
        current + static_cast<std::int64_t>(mutation.statModifier),
        static_cast<std::int64_t>(std::numeric_limits<std::int32_t>::min()),
        static_cast<std::int64_t>(std::numeric_limits<std::int32_t>::max())
    );
    creature.attack = static_cast<std::int32_t>(next);
    activeMutations_.push_back(mutation);
}

const std::vector<Mutation>& MutationSystem::activeMutations() const noexcept {
    return activeMutations_;
}

} // namespace nexa::mutation
