// GalaxyMapIcons.hpp
#pragma once
#include <cstdint>
#include <string>
#include <map>

namespace gui {

// Icon types for map rendering
enum class MapIconType {
    Sector,
    System,
    Planet,
    Station,
    Starbase,
    Anomaly,
    Boss,
    Player,
    Quest,
    Resource
};

struct MapIcon {
    MapIconType type;
    std::string label;
    uint32_t color;
    // ...add more as needed
};

extern const std::map<MapIconType, MapIcon> ICONS;

} // namespace gui
