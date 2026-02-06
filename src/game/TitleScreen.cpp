// Developer: Stephen Deline Jr
// src/game/TitleScreen.cpp
#include "../../api/game/TitleScreen.hpp"
// #include <imgui.h> // Commented out to allow build without imgui.h

namespace game {

TitleScreen::TitleScreen() {}

void TitleScreen::setOnNewGame(std::function<void()> cb) { onNewGame_ = std::move(cb); }
void TitleScreen::setOnContinue(std::function<void()> cb) { onContinue_ = std::move(cb); }
void TitleScreen::setOnSettings(std::function<void()> cb) { onSettings_ = std::move(cb); }
void TitleScreen::setOnExit(std::function<void()> cb) { onExit_ = std::move(cb); }

void TitleScreen::render() {
#ifdef USE_IMGUI
    ImGui::Begin("Pox Game - Title");
    const char* options[] = { "New Game", "Continue", "Settings", "Exit" };
    for (int i = 0; i < 4; ++i) {
        if (ImGui::Selectable(options[i], selected_ == i)) {
            selected_ = i;
            switch (i) {
                case 0: if (onNewGame_) onNewGame_(); break;
                case 1: if (onContinue_) onContinue_(); break;
                case 2: if (onSettings_) onSettings_(); break;
                case 3: if (onExit_) onExit_(); break;
            }
        }
    }
    ImGui::End();
#endif
}

} // namespace game
