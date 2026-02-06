#pragma once
#include <string>
#include <vector>
#include <functional>

enum class POXPersonality {
    Aggressive,
    Defensive,
    Adaptive,
    Supportive,
    Chaotic
};

struct BehaviorNode {
    std::string name;
    std::function<void()> action;
    std::vector<BehaviorNode> children;
};

struct POXAI {
    POXPersonality type;
    BehaviorNode root;
};

POXAI createPersonalityAI(POXPersonality type);
