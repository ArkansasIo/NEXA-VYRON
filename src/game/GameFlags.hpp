#pragma once
#include <cstdint>

// Creature/Entity Flags
namespace GameFlags {
    enum Creature : uint8_t {
        Alive      = 0x01,
        Player     = 0x02,
        Enemy      = 0x04,
        Boss       = 0x08,
        Infected   = 0x10,
        Mutated    = 0x20,
        Shielded   = 0x40,
        Stunned    = 0x80
    };

    // Item Flags
    enum Item : uint8_t {
        Consumable = 0x01,
        Equipment  = 0x02,
        KeyItem    = 0x04,
        QuestItem  = 0x08,
        Stackable  = 0x10,
        Unique     = 0x20
    };

    // Map/Tile Flags
    enum Tile : uint8_t {
        Walkable   = 0x01,
        Hazardous  = 0x02,
        Door       = 0x04,
        Teleport   = 0x08,
        Secret     = 0x10,
        Occupied   = 0x20
    };

    // UI/Editor Flags
    enum UI : uint8_t {
        Editable   = 0x01,
        Selected   = 0x02,
        Highlighted= 0x04,
        Locked     = 0x08
    };

    // Save/Record Flags
    enum Save : uint8_t {
        Valid      = 0x01,
        Corrupted  = 0x02,
        Autosave   = 0x04,
        Backup     = 0x08
    };

    // Mutation Flags
    enum Mutation : uint8_t {
        Basic      = 0x01,
        Advanced   = 0x02,
        Rare       = 0x04,
        Permanent  = 0x08,
        Temporary  = 0x10
    };

    // AI/Behavior Flags
    enum AI : uint8_t {
        Aggressive = 0x01,
        Defensive  = 0x02,
        Adaptive   = 0x04,
        Supportive = 0x08,
        Chaotic    = 0x10
    };
}
