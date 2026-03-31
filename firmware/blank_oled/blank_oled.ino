#include <Wire.h>                 // I2C bus
#include <Adafruit_GFX.h>         // Graphics library (shapes, bitmaps, text)
#include <Adafruit_SSD1306.h>     // OLED driver for SSD1306

// === Screen config: 128 x 64 monochrome OLED ===
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

// Create display object on default I2C pins for ESP32 (SDA/SCL)
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

// Delay (in milliseconds) between animation frames.
// Smaller = faster animation, larger = slower.
int frame_delay = 150;

// ============================================================================
//  FRAME DATA
//  Each "frameframe_X_delay_0" array is a 128x64 1-bit bitmap
//  generated from a GIF frame and stored in PROGMEM (flash).
//  If you want to change the animation, you replace these arrays
//  with new ones generated from your own frames.
// ============================================================================

// 'frame_0_delay-0', 128x64px
const unsigned char frameframe_0_delay_0 [] PROGMEM = {
  /* ... your existing hex data ... */
};

// 'frame_1_delay-0', 128x64px
const unsigned char frameframe_1_delay_0 [] PROGMEM = {
  /* ... your existing hex data ... */
};

// 'frame_2_delay-0', 128x64px
const unsigned char frameframe_2_delay_0 [] PROGMEM = {
  /* ... your existing hex data ... */
};

// 'frame_3_delay-0', 128x64px
const unsigned char frameframe_3_delay_0 [] PROGMEM = {
  /* ... your existing hex data ... */
};

// 'frame_4_delay-0', 128x64px
const unsigned char frameframe_4_delay_0 [] PROGMEM = {
  /* ... your existing hex data ... */
};

// 'frame_5_delay-0', 128x64px
const unsigned char frameframe_5_delay_0 [] PROGMEM = {
  /* ... your existing hex data ... */
};

// ============================================================================
//  FRAME POINTER ARRAY
//  This array just stores pointers to each frame so we can loop through them.
//  If you add/remove frames, update frameallArray_LEN and the list below.
// ============================================================================

const int frameallArray_LEN = 6;
const unsigned char* frameallArray[frameallArray_LEN] = {
  frameframe_0_delay_0,
  frameframe_1_delay_0,
  frameframe_2_delay_0,
  frameframe_3_delay_0,
  frameframe_4_delay_0,
  frameframe_5_delay_0
};

// ============================================================================
//  SETUP
// ============================================================================

void setup() {
  Serial.begin(115200);  // Optional, for debugging messages over USB

  // Initialize OLED at I2C address 0x3C
  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println(F("SSD1306 allocation failed"));
    for (;;) {
      // If we get here, the display didn't initialize.
      // Staying in this loop avoids running the rest of the code blindly.
    }
  }

  // Optional: clear any Adafruit splash screen and start from blank
  display.clearDisplay();
  display.display();
}

// ============================================================================
//  MAIN LOOP
//  Loops over all frames in frameallArray and draws them in order.
//  To change animation speed, edit frame_delay at the top.
//  To change the animation itself, replace the frame bitmap arrays above.
// ============================================================================

void loop() {
  // Loop through all frames in the animation
  for (int i = 0; i < frameallArray_LEN; i++) {
    display.clearDisplay();

    // Draw this frame. Coordinates (0,0), width 128, height 64, color=1 (white)
    display.drawBitmap(0, 0, frameallArray[i], SCREEN_WIDTH, SCREEN_HEIGHT, 1);

    // Push the frame to the OLED
    display.display();

    // Wait before showing the next frame
    delay(frame_delay);
  }

  // Optional: speed up slightly each full cycle down to a minimum limit.
  // Comment this out if you want a fixed speed.
  if (frame_delay > 50) {
    frame_delay -= 20;
  }
}
