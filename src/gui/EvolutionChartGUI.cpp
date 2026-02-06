#include "EvolutionChartGUI.hpp"
// #include <imgui.h> // Commented out to allow build without imgui.h
#include <string>

namespace gui {

static const char* stageNames[] = {
    "Coreling", "Protoform", "Adaptive", "Dominant", "Apex", "Aberration", "Ascendant"
};

EvolutionChartGUI::EvolutionChartGUI(NEXA_VYRON::NEXA_VYRONCore* core)
    : core_(core), renderMode_(RenderMode::Modern64Bit) {}

void EvolutionChartGUI::setRenderMode(RenderMode mode) {
    renderMode_ = mode;
}

RenderMode EvolutionChartGUI::getRenderMode() const {
    return renderMode_;
}

void EvolutionChartGUI::render() {
#ifdef USE_IMGUI
    ImGui::Begin("Evolution Chart");
    if (ImGui::RadioButton("8-bit Retro", renderMode_ == RenderMode::Retro8Bit)) {
        renderMode_ = RenderMode::Retro8Bit;
    }
    ImGui::SameLine();
    if (ImGui::RadioButton("64-bit Modern", renderMode_ == RenderMode::Modern64Bit)) {
        renderMode_ = RenderMode::Modern64Bit;
    }
    ImGui::Separator();
    if (renderMode_ == RenderMode::Retro8Bit) {
        render8Bit();
    } else {
        render64Bit();
    }
    ImGui::End();
#endif
}

void EvolutionChartGUI::render8Bit() {
#ifdef USE_IMGUI
    auto stage = static_cast<int>(core_->getStage());
    ImGui::TextColored(ImVec4(0.2f, 1.0f, 0.2f, 1.0f), "[8-BIT RETRO MODE]");
    for (int i = 0; i <= static_cast<int>(NEXA_VYRON::EvolutionStage::Ascendant); ++i) {
        ImGui::PushStyleColor(ImGuiCol_Text, (i == stage) ? IM_COL32(255,255,0,255) : IM_COL32(0,255,255,255));
        ImGui::BulletText("%s%s", stageNames[i], (i == stage) ? " <" : "");
        ImGui::PopStyleColor();
    }
    ImGui::Text("Alien: [@]"); // 8-bit style placeholder
#endif
}

void EvolutionChartGUI::render64Bit() {
#ifdef USE_IMGUI
    auto stage = static_cast<int>(core_->getStage());
    ImGui::TextColored(ImVec4(0.4f, 0.7f, 1.0f, 1.0f), "[64-BIT MODERN MODE]");
    for (int i = 0; i <= static_cast<int>(NEXA_VYRON::EvolutionStage::Ascendant); ++i) {
        ImGui::PushStyleColor(ImGuiCol_Text, (i == stage) ? IM_COL32(255,128,0,255) : IM_COL32(128,128,255,255));
        ImGui::BulletText("%s%s", stageNames[i], (i == stage) ? " <" : "");
        ImGui::PopStyleColor();
    }
    ImGui::Text("Alien: [High-Res Render Here]"); // 64-bit style placeholder
#endif
}

} // namespace gui
