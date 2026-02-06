// AppUserInterface.hpp
#pragma once
#include <cstdint>
#include <string>
#include <vector>
#include <functional>

namespace gui {

// UI Modes for the app (handheld/game style)
enum class AppUIMode {
    MainMenu,
    Character,
    Party,
    Multiplayer,
    DungeonFinder,
    RaidFinder,
    WorldBoss,
    Map,
    Inventory,
    Settings,
    EventLog
};

struct AppUIState {
    AppUIMode mode = AppUIMode::MainMenu;
    uint64_t selectedId = 0;
    std::vector<uint64_t> party;
    std::vector<uint64_t> bookmarks;
    std::string searchQuery;
    // Add more as needed
};

// Main UI entry point
void AppUserInterfaceFrame(AppUIState& state);

} // namespace gui
