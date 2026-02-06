// CRC-8 simple checksum for 20-byte record
static uint8_t crc8(const std::vector<uint8_t>& data) {
    uint8_t crc = 0;
    for (uint8_t b : data) {
        crc ^= b;
        for (int i = 0; i < 8; ++i)
            crc = (crc & 0x80) ? (crc << 1) ^ 0x07 : (crc << 1);
    }
    return crc;
}

uint8_t EditorGUI::computeCRC() const {
    return crc8(currentRecord_.data);
}

bool EditorGUI::validateRecord() const {
    // Example: check size and CRC (last byte is CRC)
    if (currentRecord_.data.size() != 20) return false;
    uint8_t expected = computeCRC();
    return currentRecord_.data[19] == expected;
}

void EditorGUI::setField(size_t index, uint8_t value) {
    if (index < currentRecord_.data.size()) {
        currentRecord_.data[index] = value;
        dirty_ = true;
    }
}

uint8_t EditorGUI::getField(size_t index) const {
    if (index < currentRecord_.data.size())
        return currentRecord_.data[index];
    return 0;
}

bool EditorGUI::isDirty() const { return dirty_; }

void EditorGUI::markClean() { dirty_ = false; }
// src/gui/EditorGUI.cpp
#include "../../api/gui/EditorGUI.hpp"
// #include <imgui.h> // Commented out to allow build without imgui.h
#include <cstring>
#include "EvolutionChartGUI.hpp"
#include "../../lib/NEXA-VYRONCore.hpp"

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
#ifdef USE_IMGUI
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
#endif

    // --- Evolution Chart Integration ---
    static NEXA_VYRON::NEXA_VYRONCore demoCore("demo-seed", NEXA_VYRON::GameMode::Evolution);
    static EvolutionChartGUI chart(&demoCore);
    chart.render();
}

} // namespace gui
