// Multiplayer.cpp
#include "Multiplayer.hpp"
#include <algorithm>

namespace net {

void Multiplayer::QueueForMatch(PvPMode mode, const PlayerInfo& self, MatchEventCallback cb) {
    // Add player to queue
    queue.push_back(self);
    // For demo: instantly create a match if enough players
    size_t required = 2;
    if (mode == PvPMode::Arena) required = 4;
    if (mode == PvPMode::Dungeon) required = 4;
    if (mode == PvPMode::Raid) required = 12;
    if (queue.size() >= required) {
        MatchInfo match;
        match.mode = mode;
        match.matchId = (uint64_t)rand();
        match.players = std::vector<PlayerInfo>(queue.begin(), queue.begin() + required);
        match.started = true;
        activeMatches.push_back(match);
        queue.erase(queue.begin(), queue.begin() + required);
        cb(match);
    }
}

void Multiplayer::LeaveQueue(uint64_t playerId) {
    queue.erase(std::remove_if(queue.begin(), queue.end(), [playerId](const PlayerInfo& p) { return p.id == playerId; }), queue.end());
}

void Multiplayer::Update() {
    // For demo: no-op
}

} // namespace net
