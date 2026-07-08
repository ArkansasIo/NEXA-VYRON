#pragma once

#include <string>
#include <vector>

namespace nexa::story {

struct StoryEvent {
    std::string description;
    std::string mission;
    std::vector<std::string> npcs;
    std::vector<std::string> outcomes;
};

struct StoryChapter {
    std::string title;
    std::vector<StoryEvent> events;
};

struct StoryAct {
    std::string title;
    std::vector<StoryChapter> chapters;
};

class StoryMode {
public:
    std::vector<StoryAct> acts;
    int currentAct = 0;
    int currentChapter = 0;
    int currentEvent = 0;
};

} // namespace nexa
