// api/mem/ResourceManager.hpp
#pragma once
#include "EntityPool.hpp"
#include <unordered_map>
#include <atomic>
#include <mutex>
#include <string>

namespace mem {

template<class T, uint16_t Capacity>
class ResourceManager {
public:
  template<typename... Args>
  Handle32 load(const std::string& key, Args&&... args) {
    std::lock_guard<std::mutex> lk(m_);
    auto it = keyToHandle_.find(key);
    if (it != keyToHandle_.end()) {
      refCounts_[it->second.value]++;
      return it->second;
    }
    Handle32 h = pool_.create(std::forward<decltype(args)>(args)...);
    keyToHandle_[key] = h;
    refCounts_[h.value] = 1;
    return h;
  }

  void retain(Handle32 h) {
    std::lock_guard<std::mutex> lk(m_);
    refCounts_[h.value]++;
  }

  void release(Handle32 h) {
    std::lock_guard<std::mutex> lk(m_);
    if (--refCounts_[h.value] == 0) {
      pool_.destroy(h);
      refCounts_.erase(h.value);
      // Optionally remove from keyToHandle_ if needed
    }
  }

  T* get(Handle32 h) { return pool_.get(h); }
  const T* get(Handle32 h) const { return pool_.get(h); }

private:
  EntityPool<T, Capacity> pool_;
  std::unordered_map<std::string, Handle32> keyToHandle_;
  std::unordered_map<uint32_t, std::atomic<int>> refCounts_;
  std::mutex m_;
};

} // namespace mem
