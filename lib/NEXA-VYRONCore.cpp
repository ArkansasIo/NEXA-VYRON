
#include "NEXA-VYRONCore.hpp"
#include <iostream>
#include <cstdint>

#pragma pack(push,1)
struct SpriteRecord20 {
    uint8_t id;
    uint8_t w;
    uint8_t h;
    uint8_t flags;
    uint8_t tile[16];
};
#pragma pack(pop)

// Decodes a POX 8x8 2bpp tile into a 2D array of color indices (0-3)
inline void decodeSpriteTile(const SpriteRecord20& sprite, uint8_t out[8][8]) {
    for (int y = 0; y < 8; ++y) {
        uint8_t lo = sprite.tile[y * 2 + 0];
        uint8_t hi = sprite.tile[y * 2 + 1];
        for (int x = 0; x < 8; ++x) {
            int bit = 7 - x;
            out[y][x] = ((hi >> bit) & 1) << 1 | ((lo >> bit) & 1);
        }
    }
}

namespace NEXA_VYRON {

NEXA_VYRONCore::NEXA_VYRONCore(const std::string& seed, GameMode mode)
    : coreSeed(seed), mode(mode), stage(EvolutionStage::Coreling) {
    // Seed determines base stats, mutation bias, etc. (stub)
    stats.hp = 100;
    stats.energy = 100;
    stats.stability = 100;
    stats.infection = 0;
    stats.evolutionLevel = 0;
}

void NEXA_VYRONCore::performAction(Action action) {
    switch (action) {
    case Action::Feed:
        stats.energy += 10;
        stats.infection += 2;
        break;
    case Action::Clean:
        stats.infection = std::max(0, stats.infection - 10);
        break;
    case Action::Rest:
        stats.stability += 10;
        break;
    case Action::Stimulate:
        stats.evolutionLevel += 1;
        break;
    case Action::Expose:
        stats.infection += 10;
        break;
    case Action::Scan:
        scan();
        break;
    case Action::Discipline:
        stats.mutationAffinity = std::max(0, stats.mutationAffinity - 5);
        break;
    }
    checkEvolution();
    checkFailure();
}

void NEXA_VYRONCore::update() {
    // Main loop step: infection/stability decay, etc.
    stats.energy = std::max(0, stats.energy - 1);
    if (stats.infection > 50) stats.stability = std::max(0, stats.stability - 2);
    checkEvolution();
    checkFailure();
}

void NEXA_VYRONCore::mutate(const Mutation& mutation) {
    mutations.push_back(mutation);
    stats.mutationAffinity += 5;
    // Apply mutation effects (stub)
}

void NEXA_VYRONCore::evolve() {
    if (stats.evolutionLevel > 5 && stage != EvolutionStage::Apex) {
        stage = static_cast<EvolutionStage>(static_cast<int>(stage) + 1);
        stats.evolutionLevel = 0;
    }
}

void NEXA_VYRONCore::scan() {
    std::cout << "[SCAN] HP: " << stats.hp << ", Energy: " << stats.energy
        << ", Infection: " << stats.infection << ", Stability: " << stats.stability << std::endl;
}

bool NEXA_VYRONCore::isAlive() const {
    return stats.hp > 0 && stats.stability > 0;
}

EvolutionStage NEXA_VYRONCore::getStage() const { return stage; }
const Stats& NEXA_VYRONCore::getStats() const { return stats; }
const std::vector<Mutation>& NEXA_VYRONCore::getMutations() const { return mutations; }
GameMode NEXA_VYRONCore::getMode() const { return mode; }

void NEXA_VYRONCore::checkEvolution() {
    if (stats.evolutionLevel > 5) evolve();
}

void NEXA_VYRONCore::checkFailure() {
    if (stats.infection > 100 || stats.stability <= 0) {
        stats.hp = 0;
        std::cout << "[FAILURE] NEXA-VYRON has collapsed!" << std::endl;
    }
}

} // namespace NEXA_VYRON
