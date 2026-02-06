// GalaxyMapIcons.cpp
#include "../../api/gui/GalaxyMapIcons.hpp"

namespace gui {

const std::map<MapIconType, MapIcon> ICONS = {
    {MapIconType::Sector,   {MapIconType::Sector,   "Sector",   0xFFAAAAAA}},
    {MapIconType::System,   {MapIconType::System,   "System",   0xFF00BFFF}},
    {MapIconType::Planet,   {MapIconType::Planet,   "Planet",   0xFF66FF66}},
    {MapIconType::Station,  {MapIconType::Station,  "Station",  0xFFFFD700}},
    {MapIconType::Starbase, {MapIconType::Starbase, "Starbase", 0xFFB22222}},
    {MapIconType::Anomaly,  {MapIconType::Anomaly,  "Anomaly",  0xFF8A2BE2}},
    {MapIconType::Boss,     {MapIconType::Boss,     "Boss",     0xFFFF4500}},
    {MapIconType::Player,   {MapIconType::Player,   "Player",   0xFF00FF00}},
    {MapIconType::Quest,    {MapIconType::Quest,    "Quest",    0xFFFFFF00}},
    {MapIconType::Resource, {MapIconType::Resource, "Resource", 0xFF00CED1}},
};

} // namespace gui
