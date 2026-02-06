// api/mem/FrameAllocator.hpp
#pragma once
#include "MemoryArena.hpp"
#include <array>

namespace mem {

class FrameAllocator {
public:
  void init(void* buf0, void* buf1, std::size_t sizeEach) {
    arenas_[0].init(buf0, sizeEach);
    arenas_[1].init(buf1, sizeEach);
    frameIndex_ = 0;
  }

  void beginFrame() {
    frameIndex_ ^= 1u;
    arenas_[frameIndex_].reset();
  }

  void* alloc(std::size_t bytes, std::size_t alignment = alignof(std::max_align_t)) {
    return arenas_[frameIndex_].alloc(bytes, alignment);
  }

  Arena& arena() { return arenas_[frameIndex_]; }

private:
  std::array<Arena,2> arenas_{};
  std::uint32_t frameIndex_ = 0;
};

} // namespace mem
