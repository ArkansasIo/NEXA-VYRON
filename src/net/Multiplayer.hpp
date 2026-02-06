#pragma once
#include <vector>
#include <cstdint>
#include <functional>

namespace net {
// PvPMode enum
enum class PvPMode { Duel, Team, FreeForAll, Arena, Dungeon, Raid };

// PlayerInfo struct
struct PlayerInfo {
    uint64_t id;
    // Add more members as needed
};

// MatchInfo struct
struct MatchInfo {
    PvPMode mode;
    uint64_t matchId;
    std::vector<PlayerInfo> players;
    bool started = false;
    // Add more members as needed
};

// MatchEventCallback type
using MatchEventCallback = std::function<void(const MatchInfo&)>;

class Multiplayer {
public:
    void QueueForMatch(PvPMode mode, const PlayerInfo& self, MatchEventCallback cb);
    void LeaveQueue(uint64_t playerId);
    void Update();

    std::vector<PlayerInfo> queue;
    std::vector<MatchInfo> activeMatches;
};
} // namespace net
