#pragma once
#include <string>
#include <vector>
#include <memory>
#include <random>

// Infector part types
enum class InfectorPartType {
    Head,
    Body,
    Tail
};

// Infector part class, subclass, subtype
struct InfectorPart {
    std::string name;
    InfectorPartType type;
    std::string className;
    std::string subClassName;
    std::string subTypeName;
    int bitDepth; // 8, 64, etc.
};

struct CombatSequence {
    std::vector<std::string> actions; // e.g., "Attack", "Defend", "Special"
};

struct Infector {
    std::string customName;
    std::shared_ptr<InfectorPart> head;
    std::shared_ptr<InfectorPart> body;
    std::shared_ptr<InfectorPart> tail;
    std::string type;
    std::string className;
    std::string subClassName;
    std::string subTypeName;
    CombatSequence combatSequence;
};

// Maze generation
struct Maze {
    int level;
    int width;
    int height;
    std::vector<std::vector<int>> layout;
    unsigned int seed;
};

// Infector creation API
Infector CreateInfector(const std::string& name,
                        std::shared_ptr<InfectorPart> head,
                        std::shared_ptr<InfectorPart> body,
                        std::shared_ptr<InfectorPart> tail,
                        const std::string& type,
                        const std::string& className,
                        const std::string& subClassName,
                        const std::string& subTypeName,
                        const CombatSequence& combatSequence);

Maze GenerateMaze(int level, unsigned int seed, int width, int height);

// Sample registry for Infector parts
extern std::vector<std::shared_ptr<InfectorPart>> AvailableHeads;
extern std::vector<std::shared_ptr<InfectorPart>> AvailableBodies;
extern std::vector<std::shared_ptr<InfectorPart>> AvailableTails;

// Example usage
