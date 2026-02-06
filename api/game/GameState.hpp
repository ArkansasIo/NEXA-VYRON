// api/game/GameState.hpp
#pragma once
#include <string>
#include <cstdint>
#include <vector>

namespace game {

enum class Mode : uint8_t {
    PvE,
    PvP
};

enum class Flag : uint32_t {
    None = 0,
    Hardcore = 1 << 0,
    Ironman = 1 << 1,
    Permadeath = 1 << 2,
    Debug = 1 << 3
    // ...add more flags as needed
};

inline Flag operator|(Flag a, Flag b) { return Flag(uint32_t(a) | uint32_t(b)); }
inline bool hasFlag(Flag flags, Flag test) { return (uint32_t(flags) & uint32_t(test)) != 0; }

struct SaveData {
    std::string playerName;
    Mode mode;
    uint32_t flags;
    uint64_t seed;
    std::vector<uint8_t> worldState;
    std::vector<uint8_t> playerState;
};

class GameState {
public:
    GameState();
    void newGame(const std::string& player, Mode mode, uint32_t flags, uint64_t seed);
    bool load(const std::string& filename);
    bool save(const std::string& filename) const;
    void setFlag(Flag f);
    void clearFlag(Flag f);
    bool hasFlag(Flag f) const;
    void setMode(Mode m);
    Mode mode() const;
    // ...add more as needed
private:
    SaveData data_;
};

} // namespace game
