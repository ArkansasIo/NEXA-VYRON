#include "InfectorSystem.hpp"
#include <iostream>
#include <algorithm>
#include <random>

// Sample part lists
std::vector<std::shared_ptr<InfectorPart>> AvailableHeads = {
    std::make_shared<InfectorPart>(InfectorPart{"Spiky Head", InfectorPartType::Head, "TypeA", "Class1", "SubTypeX", 8}),
    std::make_shared<InfectorPart>(InfectorPart{"Horned Head", InfectorPartType::Head, "TypeB", "Class2", "SubTypeY", 64}),
    std::make_shared<InfectorPart>(InfectorPart{"Slimy Head", InfectorPartType::Head, "TypeC", "Class3", "SubTypeZ", 8})
};

std::vector<std::shared_ptr<InfectorPart>> AvailableBodies = {
    std::make_shared<InfectorPart>(InfectorPart{"Armored Body", InfectorPartType::Body, "TypeA", "Class1", "SubTypeX", 64}),
    std::make_shared<InfectorPart>(InfectorPart{"Flexible Body", InfectorPartType::Body, "TypeB", "Class2", "SubTypeY", 8}),
    std::make_shared<InfectorPart>(InfectorPart{"Transparent Body", InfectorPartType::Body, "TypeC", "Class3", "SubTypeZ", 64})
};

std::vector<std::shared_ptr<InfectorPart>> AvailableTails = {
    std::make_shared<InfectorPart>(InfectorPart{"Stinger Tail", InfectorPartType::Tail, "TypeA", "Class1", "SubTypeX", 8}),
    std::make_shared<InfectorPart>(InfectorPart{"Club Tail", InfectorPartType::Tail, "TypeB", "Class2", "SubTypeY", 64}),
    std::make_shared<InfectorPart>(InfectorPart{"Feather Tail", InfectorPartType::Tail, "TypeC", "Class3", "SubTypeZ", 8})
};

Infector CreateInfector(const std::string& name,
                        std::shared_ptr<InfectorPart> head,
                        std::shared_ptr<InfectorPart> body,
                        std::shared_ptr<InfectorPart> tail,
                        const std::string& type,
                        const std::string& className,
                        const std::string& subClassName,
                        const std::string& subTypeName,
                        const CombatSequence& combatSequence) {
    Infector infector;
    infector.customName = name;
    infector.head = head;
    infector.body = body;
    infector.tail = tail;
    infector.type = type;
    infector.className = className;
    infector.subClassName = subClassName;
    infector.subTypeName = subTypeName;
    infector.combatSequence = combatSequence;
    return infector;
}

Maze GenerateMaze(int level, unsigned int seed, int width, int height) {
    Maze maze;
    maze.level = level;
    maze.width = width;
    maze.height = height;
    maze.seed = seed;
    std::mt19937 rng(seed);
    maze.layout.resize(height, std::vector<int>(width, 0));
    // Simple random maze generation (placeholder)
    for (int y = 0; y < height; ++y) {
        for (int x = 0; x < width; ++x) {
            maze.layout[y][x] = rng() % 2; // 0: empty, 1: wall
        }
    }
    return maze;
}

