#include <cstdio>
#include "lcd128x64.h"
#include "sprite_lib.h"

static void dump_ascii(const LCD128x64& lcd) {
  for (int y = 0; y < 64; ++y) {
    for (int x = 0; x < 128; ++x) {
      std::putchar(lcd.getPixel(x, y) ? '#' : '.');
    }
    std::putchar('\n');
  }
}

int main() {
  LCD128x64 lcd;
  lcd.clear();

  // draw some UI
  lcd.blit16x10(sprite_get(SpriteId::UI_HEART),   2, 2);
  lcd.blit16x10(sprite_get(SpriteId::UI_SHIELD), 20, 2);
  lcd.blit16x10(sprite_get(SpriteId::UI_SKULL),  38, 2);

  // draw digits "10" like your photo vibe
  lcd.blit16x10(sprite_get(SpriteId::DIGIT_1), 2, 16);
  lcd.blit16x10(sprite_get(SpriteId::DIGIT_0), 20, 16);

  // draw an alien in the middle
  lcd.blit16x10(sprite_get(SpriteId::ALIEN_BRUTE), 56, 22);

  // effects
  lcd.blit16x10(sprite_get(SpriteId::FX_HIT), 56, 36, true); // XOR flash

  dump_ascii(lcd);
  return 0;
}
