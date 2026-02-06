// api/mem/GameMemory.hpp
#pragma once
#include "Arena.hpp"
#include "../../MemoryArena.hpp"
#include "../../FrameAllocator.hpp"

namespace mem {

struct GameMemory {
  Arena permanent;      // tables, content, wad directory
  Arena scene;          // reset on scene change
  FrameAllocator frame; // reset each frame
};

} // namespace mem
