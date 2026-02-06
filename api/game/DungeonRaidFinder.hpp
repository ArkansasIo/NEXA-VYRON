// DungeonRaidFinder.hpp
#pragma once
#include <cstdint>
#include <vector>
#include <string>
#include <functional>

namespace game {

enum class FinderType {
    Dungeon,
    Trial,
    Raid,
    Event
};

struct FinderEntry {
    FinderType type;
    uint64_t id;
    std::string name;
    uint32_t minPlayers;
    uint32_t maxPlayers;
    std::string description;
    bool isActive;
};

struct FinderQueueEntry {
    uint64_t playerId;
    FinderType type;
    uint64_t entryId;
};

using FinderCallback = std::function<void(const FinderEntry&)>;

class DungeonRaidFinder {
public:
    void ListEntries(FinderType type, std::vector<FinderEntry>& out);
    void QueueForEntry(uint64_t playerId, FinderType type, uint64_t entryId, FinderCallback cb);
    void LeaveQueue(uint64_t playerId);
    void Update();
private:
    std::vector<FinderEntry> entries;
    std::vector<FinderQueueEntry> queue;
};

} // namespace game
