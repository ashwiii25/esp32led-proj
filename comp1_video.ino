#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include "comp1_video.h"

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_ADDRESS 0x3C
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

void setup() {
  if (!display.begin(SSD1306_SWITCHCAPVCC, OLED_ADDRESS)) {
    while (true) delay(100);
  }
  display.clearDisplay();
  display.display();
}

void loop() {
  for (uint16_t frame = 0; frame < VIDEO_FRAME_COUNT; ++frame) {
    display.clearDisplay();
    display.drawBitmap(0, 0, video_frames[frame], VIDEO_WIDTH, VIDEO_HEIGHT, SSD1306_WHITE);
    display.display();
    delay(pgm_read_word(&video_delays[frame]));
  }
}
