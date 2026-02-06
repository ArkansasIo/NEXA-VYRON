#pragma once
#include <vector>
#include <cstdint>
#include <algorithm>
#include <functional>

namespace game {
// FinderType enum
enum class FinderType { Dungeon, Trial, Raid };

// FinderEntry struct
struct FinderEntry {
    FinderType type;
    uint64_t id;
    bool isActive = true;
};

// FinderQueueEntry struct
struct FinderQueueEntry {
    uint64_t playerId;
    FinderType type;
    uint64_t entryId;
};

// FinderCallback type
using FinderCallback = std::function<void(const FinderEntry&)>;

class DungeonRaidFinder {
public:
    void ListEntries(FinderType type, std::vector<FinderEntry>& out);
    void QueueForEntry(uint64_t playerId, FinderType type, uint64_t entryId, FinderCallback cb);
    void LeaveQueue(uint64_t playerId);
    void Update();

    std::vector<FinderQueueEntry> queue;
    std::vector<FinderEntry> entries;
};
} // namespace game
