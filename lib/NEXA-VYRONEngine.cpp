// NEXA-VYRONEngine.cpp
#include "NEXA-VYRONEngine.hpp"
#include <iostream>

namespace NEXA_VYRON {

NEXA_VYRONEngine::NEXA_VYRONEngine(const EngineConfig& cfg) : config_(cfg) {}
NEXA_VYRONEngine::~NEXA_VYRONEngine() { Shutdown(); }

void NEXA_VYRONEngine::Init() {
    // Initialize memory, jobs, UI, load config, etc.
    jobs_.start(4); // Example: 4 worker threads
    std::cout << "NEXA-VYRONEngine initialized.\n";
    running_ = true;
}

void NEXA_VYRONEngine::Run() {
    while (running_) {
        // Main loop: update UI, jobs, etc.
        gui::AppUserInterfaceFrame(uiState_);
        jobs_.waitAll();
        // ...add frame timing, input, etc.
        running_ = false; // For demo, run once
    }
}

void NEXA_VYRONEngine::Shutdown() {
    jobs_.shutdown();
    std::cout << "NEXA-VYRONEngine shutdown.\n";
}

mem::GameMemory& NEXA_VYRONEngine::Memory() { return memory_; }
cpu::JobSystem& NEXA_VYRONEngine::Jobs() { return jobs_; }
gui::AppUIState& NEXA_VYRONEngine::UIState() { return uiState_; }

} // namespace NEXA_VYRON
