#pragma once
#include <cstdint>
#include "sprite20.h"

enum class SpriteId : uint16_t {
  UI_HEART,
  UI_SHIELD,
  UI_SKULL,
  UI_ARROW_L,
  UI_ARROW_R,
  UI_ARROW_U,
  UI_ARROW_D,
  DIGIT_0, DIGIT_1, DIGIT_2, DIGIT_3, DIGIT_4,
  DIGIT_5, DIGIT_6, DIGIT_7, DIGIT_8, DIGIT_9,
  ITEM_COIN,
  ITEM_KEY,
  ITEM_POTION,
  ITEM_BOMB,
  ITEM_GEM,
  ALIEN_DRONE,
  ALIEN_BRUTE,
  ALIEN_SPIKER,
  ALIEN_WYRM,
  ALIEN_BOSS_CORE,
  FX_HIT,
  FX_SPARK,
  FX_POISON,
  FX_SHOCK,
  COUNT
};

const Sprite20& sprite_get(SpriteId id);
const char* sprite_name(SpriteId id);
