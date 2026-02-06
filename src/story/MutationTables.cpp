#include "MutationTables.hpp"

const std::vector<Mutation> MutationTable8bit = {
    {"Color Shift", "Changes color palette", 0x01},
    {"Stat Boost", "+2 to random stat", 0x02},
    {"Quick Heal", "Restore 5 HP", 0x03},
    {"Mini Shield", "Gain shield for 1 turn", 0x04},
    {"Speed Up", "+1 speed", 0x05},
    {"Toughen", "+1 defense", 0x06},
    {"Venom Touch", "Chance to poison", 0x07},
    {"Glow", "Emits light in dark areas", 0x08}
};

const std::vector<Mutation> MutationTable64bit = {
    {"Form Change", "Morph into new form", 0x1000000000000001},
    {"Regeneration", "Heal every turn", 0x1000000000000002},
    {"Hyper Shield", "Negate all damage for 2 turns", 0x1000000000000003},
    {"Time Skip", "Act twice in one turn", 0x1000000000000004},
    {"AI Upgrade", "Adapts to enemy tactics", 0x1000000000000005},
    {"Summon", "Call an ally POX", 0x1000000000000006},
    {"Phase Shift", "Evade next attack", 0x1000000000000007},
    {"Overload", "Double all stats for 1 turn", 0x1000000000000008}
};
