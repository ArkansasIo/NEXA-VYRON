#pragma once
#include "../../lib/NEXA-VYRONCore.hpp"

namespace gui {

enum class RenderMode {
    Retro8Bit,
    Modern64Bit
};

class EvolutionChartGUI {
public:
    EvolutionChartGUI(NEXA_VYRON::NEXA_VYRONCore* core);
    void render();
    void setRenderMode(RenderMode mode);
    RenderMode getRenderMode() const;
private:
    NEXA_VYRON::NEXA_VYRONCore* core_;
    RenderMode renderMode_ = RenderMode::Retro8Bit;
    void render8Bit();
    void render64Bit();
};

} // namespace gui
