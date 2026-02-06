// api/mem/FrameAllocatorTest.hpp
#pragma once
#include "FrameAllocator.hpp"
#include <cassert>
#include <iostream>

namespace mem {

inline void testFrameAllocator() {
  alignas(std::max_align_t) char buf0[1024];
  alignas(std::max_align_t) char buf1[1024];
  FrameAllocator fa;
  fa.init(buf0, buf1, 1024);
  void* p1 = fa.alloc(128);
  void* p2 = fa.alloc(256);
  assert(p1 != nullptr && p2 != nullptr);
  fa.beginFrame();
  void* p3 = fa.alloc(512);
  assert(p3 != nullptr);
  std::cout << "FrameAllocator test passed.\n";
}

} // namespace mem
