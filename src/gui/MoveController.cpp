// src/gui/MoveController.cpp
#include "../../api/gui/MoveController.hpp"
#ifdef USE_IMGUI
#include <imgui.h>
#endif

namespace gui {

MoveController::MoveController() {}

void MoveController::setBounds(int minX, int minY, int maxX, int maxY) {
    minX_ = minX; minY_ = minY; maxX_ = maxX; maxY_ = maxY;
}

void MoveController::update() {
    moved_ = false;
#ifdef USE_IMGUI
    if (ImGui::IsKeyPressed(ImGuiKey_UpArrow) && y_ > minY_) { y_--; moved_ = true; }
    if (ImGui::IsKeyPressed(ImGuiKey_DownArrow) && y_ < maxY_) { y_++; moved_ = true; }
    if (ImGui::IsKeyPressed(ImGuiKey_LeftArrow) && x_ > minX_) { x_--; moved_ = true; }
    if (ImGui::IsKeyPressed(ImGuiKey_RightArrow) && x_ < maxX_) { x_++; moved_ = true; }
#endif
}

} // namespace gui
