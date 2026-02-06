// src/game/GameState.cpp
#include "../../api/game/GameState.hpp"
#include <fstream>

namespace game {

GameState::GameState() { data_ = {}; }

void GameState::newGame(const std::string& player, Mode mode, uint32_t flags, uint64_t seed) {
    data_.playerName = player;
    data_.mode = mode;
    data_.flags = flags;
    data_.seed = seed;
    data_.worldState.clear();
    data_.playerState.clear();
}

bool GameState::load(const std::string& filename) {
    std::ifstream in(filename, std::ios::binary);
    if (!in) return false;
    std::getline(in, data_.playerName, '\0');
    in.read(reinterpret_cast<char*>(&data_.mode), sizeof(data_.mode));
    in.read(reinterpret_cast<char*>(&data_.flags), sizeof(data_.flags));
    in.read(reinterpret_cast<char*>(&data_.seed), sizeof(data_.seed));
    // ...load worldState and playerState as needed
    return true;
}

bool GameState::save(const std::string& filename) const {
    std::ofstream out(filename, std::ios::binary);
    if (!out) return false;
    out.write(data_.playerName.c_str(), data_.playerName.size() + 1);
    out.write(reinterpret_cast<const char*>(&data_.mode), sizeof(data_.mode));
    out.write(reinterpret_cast<const char*>(&data_.flags), sizeof(data_.flags));
    out.write(reinterpret_cast<const char*>(&data_.seed), sizeof(data_.seed));
    // ...save worldState and playerState as needed
    return true;
}

void GameState::setFlag(Flag f) { data_.flags |= uint32_t(f); }
void GameState::clearFlag(Flag f) { data_.flags &= ~uint32_t(f); }
bool GameState::hasFlag(Flag f) const { return (data_.flags & uint32_t(f)) != 0; }
void GameState::setMode(Mode m) { data_.mode = m; }
Mode GameState::mode() const { return data_.mode; }

} // namespace game
