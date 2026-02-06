// AppUserInterface.cpp
// SDL2+ImGui POX-style handheld/game UI skeleton
#include "AppUserInterface.hpp"
#include "GalaxyMapUI.hpp"
// #include <imgui.h>
#include <vector>
#include <string>

namespace gui {

static const char* ModeName(AppUIMode mode) {
    switch (mode) {
        case AppUIMode::MainMenu: return "Main Menu";
        case AppUIMode::Character: return "Character";
        case AppUIMode::Party: return "Party";
        case AppUIMode::Multiplayer: return "Multiplayer";
        case AppUIMode::DungeonFinder: return "Dungeon Finder";
        case AppUIMode::RaidFinder: return "Raid Finder";
        case AppUIMode::WorldBoss: return "World Boss";
        case AppUIMode::Map: return "Map";
        case AppUIMode::Inventory: return "Inventory";
        case AppUIMode::Settings: return "Settings";
        case AppUIMode::EventLog: return "Event Log";
        default: return "Unknown";
    }
}

void AppUserInterfaceFrame(AppUIState& state) {
#ifdef USE_IMGUI
    ImGui::Begin("POX Game Handheld UI");
    ImGui::Text("Mode: %s", ModeName(state.mode));
    if (ImGui::Button("Main Menu")) state.mode = AppUIMode::MainMenu;
    ImGui::SameLine();
    if (ImGui::Button("Character")) state.mode = AppUIMode::Character;
    ImGui::SameLine();
    if (ImGui::Button("Party")) state.mode = AppUIMode::Party;
    ImGui::SameLine();
    if (ImGui::Button("Multiplayer")) state.mode = AppUIMode::Multiplayer;
    ImGui::SameLine();
    if (ImGui::Button("Dungeon Finder")) state.mode = AppUIMode::DungeonFinder;
    ImGui::SameLine();
    if (ImGui::Button("Raid Finder")) state.mode = AppUIMode::RaidFinder;
    ImGui::SameLine();
    if (ImGui::Button("World Boss")) state.mode = AppUIMode::WorldBoss;
    ImGui::SameLine();
    if (ImGui::Button("Map")) state.mode = AppUIMode::Map;
    ImGui::SameLine();
    if (ImGui::Button("Inventory")) state.mode = AppUIMode::Inventory;
    ImGui::SameLine();
    if (ImGui::Button("Settings")) state.mode = AppUIMode::Settings;
    ImGui::SameLine();
    if (ImGui::Button("Event Log")) state.mode = AppUIMode::EventLog;

    ImGui::Separator();
    // Render sub-UIs based on mode
    switch (state.mode) {
        case AppUIMode::Map:
            // Galaxy map UI
            {
                static MapState mapState;
                GalaxyMapUIFrame(mapState);
            }
            break;
        case AppUIMode::Multiplayer:
            ImGui::Text("Multiplayer PvP, party, and finder coming soon...");
            break;
        case AppUIMode::DungeonFinder:
            ImGui::Text("Dungeon Finder: 1-4 player queue");
            break;
        case AppUIMode::RaidFinder:
            ImGui::Text("Raid Finder: 12 player queue");
            break;
        case AppUIMode::WorldBoss:
            ImGui::Text("World Boss events and finder");
            break;
        case AppUIMode::Character:
            ImGui::Text("Character info, stats, equipment");
            break;
        case AppUIMode::Party:
            ImGui::Text("Party management");
            break;
        case AppUIMode::Inventory:
            ImGui::Text("Inventory UI");
            break;
        case AppUIMode::Settings:
            ImGui::Text("Settings and options");
            break;
        case AppUIMode::EventLog:
            ImGui::Text("Event log, chat, notifications");
            break;
        default:
            ImGui::Text("Main menu, news, play, etc.");
            break;
    }
    ImGui::End();
#endif // USE_IMGUI
}

} // namespace gui
