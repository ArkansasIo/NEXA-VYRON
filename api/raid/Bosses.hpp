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
    std::vector<BossPhase> phases;
    std::vector<uint64_t> loot;
};

class BossManager {
public:
    void AddBoss(const Boss& b) { bosses_.push_back(b); }
    const Boss* GetBoss(uint64_t id) const {
        for (const auto& b : bosses_) if (b.id == id) return &b;
        return nullptr;
    }
    const std::vector<Boss>& All() const { return bosses_; }
private:
    std::vector<Boss> bosses_;
};

} // namespace raid
