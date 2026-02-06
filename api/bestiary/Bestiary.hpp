// Bestiary.hpp
#pragma once
#include <string>
#include <vector>
#include <cstdint>

namespace bestiary {

struct PartDrop {
    uint64_t partId;
    float chance;
};

struct Creature {
    uint64_t id;
    std::string name;
    std::string type;
    std::vector<PartDrop> drops;
    uint32_t level;
    // ...add more as needed
};

class Bestiary {
public:
    void AddCreature(const Creature& c) { creatures_.push_back(c); }
    const Creature* GetCreature(uint64_t id) const {
        for (const auto& c : creatures_) if (c.id == id) return &c;
        return nullptr;
    }
    const std::vector<Creature>& All() const { return creatures_; }
private:
    std::vector<Creature> creatures_;
};

} // namespace bestiary
