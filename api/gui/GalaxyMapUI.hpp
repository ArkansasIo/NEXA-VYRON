// GalaxyMapUI.hpp
#pragma once
#include <cstdint>
#include <vector>

namespace gui {

struct Camera {
    double x, y, zoom, vx, vy;
};

enum class MapMode { Galaxy, Sector, System, Body };
enum class SelType { None, Sector, System, Body, Station, Starbase, Anomaly };

struct Selection { SelType type; uint64_t id; };
struct Filters {};
struct RoutePlan { uint64_t startId, endId; };

struct MapState {
    MapMode mode;
    Camera cam;
    Selection selected, hovered;
    Filters filters;
    RoutePlan route;
    std::vector<Selection> history;
};

void GalaxyMapUIFrame(MapState& state);

} // namespace gui
