// api/mem/EntityPool.hpp
#pragma once
#include "../../MemoryArena.hpp"
#include <cstdint>
#include <cstddef>
#include <stdexcept>
#include <vector>

namespace mem {

// 32-bit handle: [generation:16 | index:16]
struct Handle32 { uint32_t value = 0; };

inline uint16_t h_index(Handle32 h) { return uint16_t(h.value & 0xFFFFu); }
inline uint16_t h_gen  (Handle32 h) { return uint16_t((h.value >> 16) & 0xFFFFu); }

template<class T, uint16_t Capacity>
class EntityPool {
public:
  EntityPool() {
    for (uint16_t i = 0; i < Capacity; ++i) {
      next_[i] = (i + 1 < Capacity) ? uint16_t(i + 1) : kNull;
      gen_[i] = 1;
      alive_[i] = false;
    }
    freeHead_ = 0;
  }

  template<class... Args>
  Handle32 create(Args&&... args) {
    if (freeHead_ == kNull) throw std::runtime_error("Pool exhausted");
    uint16_t idx = freeHead_;
    freeHead_ = next_[idx];
    alive_[idx] = true;
    T* obj = ptr(idx);
    new (obj) T(std::forward<Args>(args)...);
    return Handle32{ (uint32_t(gen_[idx]) << 16) | idx };
  }

  void destroy(Handle32 h) {
    const uint16_t idx = h_index(h);
    if (idx >= Capacity) return;
    if (!isAlive(h)) return;
    T* obj = ptr(idx);
    obj->~T();
    alive_[idx] = false;
    gen_[idx] = uint16_t(gen_[idx] + 1);
    next_[idx] = freeHead_;
    freeHead_ = idx;
  }

  bool isAlive(Handle32 h) const {
    const uint16_t idx = h_index(h);
    if (idx >= Capacity) return false;
    return alive_[idx] && gen_[idx] == h_gen(h);
  }

  T* get(Handle32 h) {
    return isAlive(h) ? ptr(h_index(h)) : nullptr;
  }

  const T* get(Handle32 h) const {
    return isAlive(h) ? ptr(h_index(h)) : nullptr;
  }

private:
  static constexpr uint16_t kNull = 0xFFFFu;
  alignas(T) std::uint8_t storage_[sizeof(T) * Capacity]{};
  uint16_t next_[Capacity]{};
  uint16_t gen_[Capacity]{};
  bool alive_[Capacity]{};
  uint16_t freeHead_ = kNull;

  T* ptr(uint16_t idx) {
    return reinterpret_cast<T*>(storage_ + std::size_t(idx) * sizeof(T));
  }
  const T* ptr(uint16_t idx) const {
    return reinterpret_cast<const T*>(storage_ + std::size_t(idx) * sizeof(T));
  }
};

} // namespace mem
