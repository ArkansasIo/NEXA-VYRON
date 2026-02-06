// Multiplayer.hpp
#pragma once
#include <cstdint>
#include <vector>
#include <string>
#include <functional>

namespace net {

// PvP match types
enum class PvPMode {
    Duel,
    Arena,
    World,
    Dungeon,
    Raid
};

struct PlayerInfo {
    uint64_t id;
    std::string name;
    uint32_t level;
    // ...add more as needed
};

struct MatchInfo {
    PvPMode mode;
    std::vector<PlayerInfo> players;
    uint64_t matchId;
    bool started = false;
    // ...add more as needed
};

// Callback for match events
using MatchEventCallback = std::function<void(const MatchInfo&)>;

// API for multiplayer matchmaking and PvP
class Multiplayer {
public:
    void QueueForMatch(PvPMode mode, const PlayerInfo& self, MatchEventCallback cb);
    void LeaveQueue(uint64_t playerId);
    void Update(); // call per frame/tick
    // ...add more as needed
private:
    std::vector<MatchInfo> activeMatches;
    std::vector<PlayerInfo> queue;
};

} // namespace net
