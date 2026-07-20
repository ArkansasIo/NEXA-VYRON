#pragma once
#include <cstdint>
#include <cstddef>
#include <stdexcept>

namespace mem {

struct Handle32 { uint32_t value = 0; };

inline uint16_t h_index(Handle32 h) { return uint16_t(h.value & 0xFFFFu); }
inline uint16_t h_gen  (Handle32 h) { return uint16_t((h.value >> 16) & 0xFFFFu); }

template<class T, uint16_t Capacity>
class Pool {
public:
  Pool() {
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
    return reinterpret_cast<T*>(storage_ + sizeof(T) * idx);
  }

  const T* ptr(uint16_t idx) const {
    return reinterpret_cast<const T*>(storage_ + sizeof(T) * idx);
  }

  template<typename Func>
  void for_each(Func&& func) {
    for (uint16_t i = 0; i < Capacity; ++i) {
      if (alive_[i]) {
        func(ptr(i), Handle32{ (uint32_t(gen_[i]) << 16) | i });
      }
    }
  }

};

} // namespace mem
