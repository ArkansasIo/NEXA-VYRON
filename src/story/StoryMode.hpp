#pragma once
#include <string>
#include <vector>
#include <cstdint>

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

struct StoryMode {
    std::vector<StoryAct> acts;
    int currentAct = 0;
    int currentChapter = 0;
    int currentEvent = 0;
};

void advanceStory(StoryMode& story);
void resetStory(StoryMode& story);
