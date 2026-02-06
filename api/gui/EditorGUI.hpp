// api/gui/EditorGUI.hpp
#pragma once
#include <cstdint>
#include <vector>
#include <string>

namespace gui {

struct BinaryRecord {
    std::vector<uint8_t> data; // 20 bytes for CreatureRecord v1
};

class EditorGUI {
public:
    EditorGUI();
    void render(); // Call this each frame from your main loop
    void loadRecord(const BinaryRecord& rec);
    void saveRecord(BinaryRecord& rec) const;
    void setTableNames(const std::vector<std::string>& partNames, const std::vector<std::string>& wadNames);

    // New: CRC and validation
    uint8_t computeCRC() const;
    bool validateRecord() const;
    void setField(size_t index, uint8_t value);
    uint8_t getField(size_t index) const;
    bool isDirty() const;
    void markClean();

private:
    BinaryRecord currentRecord_;
    std::vector<std::string> partNames_;
    std::vector<std::string> wadNames_;
    int selectedField_ = -1;
    bool dirty_ = false;
};

} // namespace gui
