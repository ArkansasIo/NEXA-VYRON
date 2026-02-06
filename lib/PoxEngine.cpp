// PoxEngine.cpp
#include "PoxEngine.hpp"
#include <iostream>

namespace pox {

PoxEngine::PoxEngine(const EngineConfig& cfg) : config_(cfg) {}
PoxEngine::~PoxEngine() { Shutdown(); }

void PoxEngine::Init() {
    // Initialize memory, jobs, UI, load config, etc.
    jobs_.start(4); // Example: 4 worker threads
    std::cout << "PoxEngine initialized.\n";
    running_ = true;
}

void PoxEngine::Run() {
    while (running_) {
        // Main loop: update UI, jobs, etc.
        gui::AppUserInterfaceFrame(uiState_);
        jobs_.waitAll();
        // ...add frame timing, input, etc.
        running_ = false; // For demo, run once
    }
}

void PoxEngine::Shutdown() {
    jobs_.shutdown();
    std::cout << "PoxEngine shutdown.\n";
}

mem::GameMemory& PoxEngine::Memory() { return memory_; }
cpu::JobSystem& PoxEngine::Jobs() { return jobs_; }
gui::AppUIState& PoxEngine::UIState() { return uiState_; }

} // namespace pox
