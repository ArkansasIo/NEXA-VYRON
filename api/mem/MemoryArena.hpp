// api/mem/MemoryArena.hpp
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <new>
#include <stdexcept>

namespace mem {

inline std::size_t align_up(std::size_t v, std::size_t a) {
  return (v + (a - 1)) & ~(a - 1);
}

class Arena {
public:
  Arena() = default;
  Arena(void* backing, std::size_t size) { init(backing, size); }

  void init(void* backing, std::size_t size) {
    base_ = static_cast<std::uint8_t*>(backing);
    size_ = size;
    head_ = 0;
  }

  void reset() { head_ = 0; }

  void* alloc(std::size_t bytes, std::size_t alignment = alignof(std::max_align_t)) {
    if (!base_) throw std::runtime_error("Arena not initialized");
    std::size_t p = align_up(head_, alignment);
    if (p + bytes > size_) throw std::bad_alloc();
    void* out = base_ + p;
    head_ = p + bytes;
    return out;
  }

  template<class T, class... Args>
  T* make(Args&&... args) {
    void* p = alloc(sizeof(T), alignof(T));
    return new (p) T(std::forward<Args>(args)...);
  }

  std::size_t used() const { return head_; }
  std::size_t capacity() const { return size_; }

private:
  std::uint8_t* base_ = nullptr;
  std::size_t size_ = 0;
  std::size_t head_ = 0;
};

} // namespace mem
