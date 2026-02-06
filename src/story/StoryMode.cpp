#include "StoryMode.hpp"

void advanceStory(StoryMode& story) {
    if (story.currentEvent + 1 < (int)story.acts[story.currentAct].chapters[story.currentChapter].events.size()) {
        story.currentEvent++;
    } else if (story.currentChapter + 1 < (int)story.acts[story.currentAct].chapters.size()) {
        story.currentChapter++;
        story.currentEvent = 0;
    } else if (story.currentAct + 1 < (int)story.acts.size()) {
        story.currentAct++;
        story.currentChapter = 0;
        story.currentEvent = 0;
    }
}

void resetStory(StoryMode& story) {
    story.currentAct = 0;
    story.currentChapter = 0;
    story.currentEvent = 0;
}
