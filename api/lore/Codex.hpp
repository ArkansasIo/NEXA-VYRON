// Codex.hpp
#pragma once
#include <string>
#include <vector>
#include <cstdint>

namespace lore {

struct CodexEntry {
    uint64_t id;
    std::string title;
    std::string text;
    std::vector<uint64_t> related;
};

class Codex {
public:
    void AddEntry(const CodexEntry& entry) { entries_.push_back(entry); }
    const CodexEntry* GetEntry(uint64_t id) const {
        for (const auto& e : entries_) if (e.id == id) return &e;
        return nullptr;
    }
    const std::vector<CodexEntry>& All() const { return entries_; }
private:
    std::vector<CodexEntry> entries_;
};

} // namespace lore
