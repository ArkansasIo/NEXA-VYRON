#pragma once

namespace gui {

enum class AppUIMode {
    None,
    MainMenu,
    Settings,
    Editor,
    Character,
    Party,
    Multiplayer,
    DungeonFinder,
    RaidFinder,
    WorldBoss,
    Map,
    Inventory,
    EventLog
};

struct AppUIState {
    AppUIMode mode = AppUIMode::None;
    // Add more members as needed
};

void AppUserInterfaceFrame(AppUIState& state);

class AppUserInterface {
    // Add members as needed
};

} // namespace gui
