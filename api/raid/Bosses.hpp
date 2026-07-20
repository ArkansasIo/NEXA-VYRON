// Bosses.hpp
#pragma once
#include <string>
#include <vector>
#include <cstdint>

namespace raid {

struct BossPhase {
    std::string name;
    std::string description;
    std::vector<uint64_t> abilities;
};

struct Boss {
    uint64_t id;
    std::string name;
    uint32_t level;
    uint32_t max_hp;
    uint32_t current_hp;
    uint32_t current_phase_index;
    std::vector<BossPhase> phases;
    std::vector<uint64_t> loot;
};

class BossManager {
public:
    void AddBoss(const Boss& b) { bosses_.push_back(b); }
    Boss* GetBoss(uint64_t id) {
        for (auto& b : bosses_) if (b.id == id) return &b;
        return nullptr;
    }
    void TakeDamage(uint64_t id, uint32_t amount) {
        Boss* b = GetBoss(id);
        if (b) {
            if (b->max_hp == 0) return; // Guard against division by zero
            b->current_hp = (amount >= b->current_hp) ? 0 : b->current_hp - amount;
            
            // Basic phase transition: shift phase every 25% health loss
            uint32_t healthPercentage = (b->current_hp * 100) / b->max_hp;
            if (healthPercentage < 75 && b->current_phase_index == 0) b->current_phase_index = 1;
            else if (healthPercentage < 50 && b->current_phase_index == 1) b->current_phase_index = 2;
            else if (healthPercentage < 25 && b->current_phase_index == 2 && b->phases.size() > 3) b->current_phase_index = 3;
        }
    }
    const std::vector<Boss>& All() const { return bosses_; }
private:
    std::vector<Boss> bosses_;
};

} // namespace raid
