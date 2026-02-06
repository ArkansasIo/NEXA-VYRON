// api/mem/Tracking.hpp
#pragma once
#include <cstdint>
#include <string>
#include <unordered_map>

namespace mem {

struct MemoryStats {
  std::unordered_map<std::string, std::size_t> used;
  std::unordered_map<std::string, std::size_t> capacity;
};

class MemoryTracker {
public:
  void set(const std::string& tag, std::size_t used, std::size_t cap) {
    stats_.used[tag] = used;
    stats_.capacity[tag] = cap;
  }
  const MemoryStats& stats() const { return stats_; }
private:
  MemoryStats stats_;
};

} // namespace mem
