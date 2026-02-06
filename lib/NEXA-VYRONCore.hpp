#pragma once
#include <string>
#include <vector>
#include <map>
#include <memory>

namespace NEXA_VYRON {

// Core stats
struct Stats {
    int hp = 100;
    int energy = 100;
    int infection = 0;
    int stability = 100;
    int evolutionLevel = 0;
    // Hidden stats
    int mutationAffinity = 0;
    int corruptionResistance = 0;
    int neuralPlasticity = 0;
    int aggressionIndex = 0;
    int symbiosisRating = 0;
};

// Evolution stages
enum class EvolutionStage {
    Coreling, Protoform, Adaptive, Dominant, Apex, Aberration, Ascendant
};

// Mutation types
enum class MutationType {
    Physical, Neural, Exotic
};

// Game modes
enum class GameMode {
    Classic, Evolution, Battle, Sandbox
};

// Actions
enum class Action {
    Feed, Clean, Rest, Stimulate, Expose, Scan, Discipline
};

// Forward declaration
class NEXA_VYRONCore;

// Mutation
struct Mutation {
    MutationType type;
    std::string name;
    std::string description;
    bool permanent = true;
};

// Main NEXA-VYRON entity
class NEXA_VYRONCore {
public:
    NEXA_VYRONCore(const std::string& seed, GameMode mode);
    void performAction(Action action);
    void update(); // Main loop step
    void mutate(const Mutation& mutation);
    void evolve();
    void scan();
    bool isAlive() const;
    EvolutionStage getStage() const;
    const Stats& getStats() const;
    const std::vector<Mutation>& getMutations() const;
    GameMode getMode() const;
private:
    std::string coreSeed;
    Stats stats;
    EvolutionStage stage;
    GameMode mode;
    std::vector<Mutation> mutations;
    void checkEvolution();
    void checkFailure();
};

} // namespace NEXA_VYRON
