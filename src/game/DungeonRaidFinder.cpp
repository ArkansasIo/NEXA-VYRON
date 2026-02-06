// DungeonRaidFinder.cpp
#include "DungeonRaidFinder.hpp"
#include <algorithm>

namespace game {

void DungeonRaidFinder::ListEntries(FinderType type, std::vector<FinderEntry>& out) {
    for (const auto& e : entries) {
        if (e.type == type && e.isActive) out.push_back(e);
    }
}

void DungeonRaidFinder::QueueForEntry(uint64_t playerId, FinderType type, uint64_t entryId, FinderCallback cb) {
    queue.push_back({playerId, type, entryId});
    // For demo: instantly "find" a group if enough players
    uint32_t required = 1;
    if (type == FinderType::Dungeon) required = 4;
    if (type == FinderType::Trial) required = 6;
    if (type == FinderType::Raid) required = 12;
    size_t count = std::count_if(queue.begin(), queue.end(), [type, entryId](const FinderQueueEntry& q) { return q.type == type && q.entryId == entryId; });
    if (count >= required) {
        for (auto it = queue.begin(); it != queue.end();) {
            if (it->type == type && it->entryId == entryId) it = queue.erase(it);
            else ++it;
        }
        for (const auto& e : entries) {
            if (e.type == type && e.id == entryId) cb(e);
        }
    }
}

void DungeonRaidFinder::LeaveQueue(uint64_t playerId) {
    queue.erase(std::remove_if(queue.begin(), queue.end(), [playerId](const FinderQueueEntry& q) { return q.playerId == playerId; }), queue.end());
}

void DungeonRaidFinder::Update() {
    // For demo: no-op
}

} // namespace game
