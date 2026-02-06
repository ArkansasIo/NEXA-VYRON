// MemoryDebugUI.hpp
#pragma once
#include "MemoryArena.hpp"
#include "FrameAllocator.hpp"
#include "GameMemory.hpp"
// #include <imgui.h> // Commented out to allow build without imgui.h

namespace mem {

#ifdef USE_IMGUI
inline void MemoryDebugPanel(const GameMemory& mem) {
    ImGui::Begin("Memory Debug");
    ImGui::Text("Permanent Arena: %zu / %zu bytes", mem.permanent.used(), mem.permanent.capacity());
    ImGui::Text("Scene Arena: %zu / %zu bytes", mem.scene.used(), mem.scene.capacity());
    ImGui::Text("Frame Arena: %zu / %zu bytes", mem.frame.arena().used(), mem.frame.arena().capacity());
    ImGui::End();
}
#endif

} // namespace mem
