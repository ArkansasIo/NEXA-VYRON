// NPCAI.hpp
#pragma once
#include <cstdint>
#include <vector>
#include <string>
#include <functional>

namespace ai {

enum class NPCType {
    Mob,
    Boss,
    WorldBoss,
    EventNPC
};

struct NPCState {
    uint64_t id;
    NPCType type;
    uint32_t level;
    uint32_t hp;
    uint32_t maxHp;
    uint32_t mp;
    uint32_t maxMp;
    std::string name;
    // ...add more as needed
};

struct AIContext {
    uint64_t playerId;
    std::vector<NPCState> visibleNPCs;
    // ...add more as needed
};

class NPCAI {
public:
    void UpdateAI(NPCState& npc, const AIContext& ctx);
    // ...add more as needed
};

} // namespace ai
