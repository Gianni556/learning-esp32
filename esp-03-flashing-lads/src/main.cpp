#include <Arduino.h>

// Marko in C / C++
// #define LED_GREEN   2
// #define LED_ORANGE  4
// #define LED_RED     5

// #define FREQ_GREEN    1    // 1 Hz -> 1x pro Sekunde
// #define FREQ_ORANGE   2   // 2 Hz
// #define FREQ_RED      5    // 5 Hz

// #define DURATION_GREEN   1000/(2*FREQ_GREEN)
// #define DURATION_ORANGE  1000/(2*FREQ_ORANGE)
// #define DURATION_RED     1000/(2*FREQ_RED)

// bool green = false;
// bool orange = false;
// bool red = false;

// unsigned long prevGreen = 0;
// unsigned long prevOrange = 0;
// unsigned long prevRed = 0;

// Gleiche Aufgabe mit arrays
#define LED_COUNT 3


uint8_t ledPins[LED_COUNT] = {2,4,5};
uint8_t ledFreq[LED_COUNT] = {1,2,5};
uint16_t ledDurt[LED_COUNT];
bool ledState[LED_COUNT];
unsigned long ledPrev[LED_COUNT];

void setup() {
  Serial.begin(9600);

  for (int i = 0; i < LED_COUNT; i++) {
    ledDurt[i] = 1000 / (2 * ledFreq[i]);
    ledState[i] = false;
    ledPrev[i] = 0;
    pinMode(ledPins[i], OUTPUT);
  }

  // pinMode(LED_GREEN, OUTPUT);
  // pinMode(LED_ORANGE, OUTPUT);
  // pinMode(LED_RED, OUTPUT);
}

void loop() {
  Serial.printf("Start Loop");

  unsigned long now = millis();

  for (int i = 0; i < LED_COUNT; i++) {
    if (now - ledPrev[i] >= ledDurt[i]) {
      ledPrev[i] = now;
      ledState[i] = !ledState[i];
      digitalWrite(ledPins[i], ledState[i] ? HIGH : LOW);
    }
  }

  // if (now - prevGreen >= DURATION_GREEN) {
  //   prevGreen = now;
  //   green = !green;
  //   digitalWrite(LED_GREEN, green ? HIGH : LOW);
  // }

  // if (now - prevOrange >= DURATION_ORANGE) {
  //   prevOrange = now;
  //   orange = !orange;
  //   digitalWrite(LED_ORANGE, orange ? HIGH : LOW);
  // }

  // if (now - prevRed >= DURATION_RED) {
  //   prevRed = now;
  //   red = !red;
  //   digitalWrite(LED_RED, red ? HIGH : LOW);
  // }
}