ESP32 F1 OLED crisp video project

Source: uploaded F1 pixel-art video.
Converted segment: first 5 seconds sampled at 10 FPS (50 frames).
OLED: 128x64 monochrome SSD1306, I2C address 0x3C.
Processing: center-crop to 2:1 aspect ratio, mild source-space sharpening, area downsampling, crisp black/white thresholding. White car artwork on black OLED background.

Files:
- comp1_video.ino: Arduino sketch
- comp1_video.h: frame data stored in PROGMEM
- comp1_preview.gif: enlarged pixel-native preview (nearest-neighbor enlargement)

Upload:
1. Keep .ino and .h in a folder named comp1_video.
2. Open comp1_video.ino in Arduino IDE.
3. Install Adafruit GFX Library and Adafruit SSD1306 Library.
4. Select your ESP32 board and COM port, then Upload.
5. Power from a suitable USB charger after upload.

Notes: The video has no audio. 128x64 monochrome imposes a hard detail limit. This version favors sharp binary edges over grayscale dithering. Actual playback may be below 10 FPS due to OLED transfer speed.
