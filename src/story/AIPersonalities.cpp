#include "AIPersonalities.hpp"
#include <iostream>

static void aggressiveAction() { std::cout << "AI attacks!\n"; }
static void defensiveAction() { std::cout << "AI defends!\n"; }
static void adaptiveAction()  { std::cout << "AI adapts!\n"; }
static void supportiveAction(){ std::cout << "AI supports!\n"; }
static void chaoticAction()   { std::cout << "AI acts randomly!\n"; }

POXAI createPersonalityAI(POXPersonality type) {
    BehaviorNode root;
    switch(type) {
        case POXPersonality::Aggressive:
            root = {"AggressiveRoot", aggressiveAction, {}};
            break;
        case POXPersonality::Defensive:
            root = {"DefensiveRoot", defensiveAction, {}};
            break;
        case POXPersonality::Adaptive:
            root = {"AdaptiveRoot", adaptiveAction, {}};
            break;
        case POXPersonality::Supportive:
            root = {"SupportiveRoot", supportiveAction, {}};
            break;
        case POXPersonality::Chaotic:
            root = {"ChaoticRoot", chaoticAction, {}};
            break;
    }
    return POXAI{type, root};
}
