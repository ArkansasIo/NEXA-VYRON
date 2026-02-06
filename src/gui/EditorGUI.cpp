// src/gui/EditorGUI.cpp
#include "../../api/gui/EditorGUI.hpp"
#include <imgui.h>
#include <cstring>

namespace gui {

EditorGUI::EditorGUI() {
    currentRecord_.data.resize(20, 0);
}

void EditorGUI::setTableNames(const std::vector<std::string>& partNames, const std::vector<std::string>& wadNames) {
    partNames_ = partNames;
    wadNames_ = wadNames;
}

void EditorGUI::loadRecord(const BinaryRecord& rec) {
    currentRecord_ = rec;
    dirty_ = false;
}

void EditorGUI::saveRecord(BinaryRecord& rec) const {
    rec = currentRecord_;
}

void EditorGUI::render() {
    ImGui::Begin("Binary Record Editor");
    for (size_t i = 0; i < currentRecord_.data.size(); ++i) {
        char label[32];
        snprintf(label, sizeof(label), "Byte %zu", i);
        int value = currentRecord_.data[i];
        if (ImGui::InputInt(label, &value, 1, 8)) {
            currentRecord_.data[i] = static_cast<uint8_t>(value & 0xFF);
            dirty_ = true;
        }
    }
    if (ImGui::Button("Save")) {
        // Save logic (handled externally)
    }
    ImGui::End();
}

} // namespace gui
