// NPCAI.cpp
#include "NPCAI.hpp"
#include <algorithm>

namespace ai {

void NPCAI::UpdateAI(NPCState& npc, const AIContext& ctx) {
    // Simple demo AI: attack player if HP > 0
    if (npc.hp > 0 && !ctx.visibleNPCs.empty()) {
        // ...AI logic here (move, attack, cast, etc.)
        // For demo, just print action
        // printf("NPC %llu attacks player %llu\n", npc.id, ctx.playerId);
    }
}

} // namespace ai
