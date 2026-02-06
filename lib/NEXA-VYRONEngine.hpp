// NEXA-VYRONEngine.hpp
#pragma once
#include <string>
#include <memory>
#include "../api/mem/GameMemory.hpp"
#include "../api/cpu/JobSystem.hpp"
#include "../api/gui/AppUserInterface.hpp"

namespace NEXA_VYRON {

class EngineConfig {
public:
    std::string configPath;
    std::string dataPath;
    std::string wadPath;
    // ...add more as needed
};

class NEXA_VYRONEngine {
public:
    NEXA_VYRONEngine(const EngineConfig& cfg);
    ~NEXA_VYRONEngine();
    void Init();
    void Run();
    void Shutdown();
    mem::GameMemory& Memory();
    cpu::JobSystem& Jobs();
    gui::AppUIState& UIState();
private:
    EngineConfig config_;
    mem::GameMemory memory_;
    cpu::JobSystem jobs_;
    gui::AppUIState uiState_;
    bool running_ = false;
};

} // namespace NEXA_VYRON
