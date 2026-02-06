#pragma once
#include <vector>
#include <cstdint>

namespace ai {
class NPCState {
public:
    int hp = 0;
};
class AIContext {
public:
    std::vector<int> visibleNPCs;
};

class NPCAI {
public:
    void UpdateAI(NPCState& npc, const AIContext& ctx);
};
} // namespace ai
