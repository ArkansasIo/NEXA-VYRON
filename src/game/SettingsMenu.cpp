// src/game/SettingsMenu.cpp
#include "../../api/game/SettingsMenu.hpp"
#include <imgui.h>

namespace game {

SettingsMenu::SettingsMenu() {}

void SettingsMenu::setOnBack(std::function<void()> cb) { onBack_ = std::move(cb); }

void SettingsMenu::render() {
    ImGui::Begin("Settings");
    ImGui::Checkbox("Fullscreen", &fullscreen_);
    ImGui::SliderInt("Volume", &volume_, 0, 100);
    if (ImGui::Button("Back")) {
        if (onBack_) onBack_();
    }
    ImGui::End();
}

} // namespace game
