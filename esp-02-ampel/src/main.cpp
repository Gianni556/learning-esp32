#include <Arduino.h>

// Marko in C / C++
#define LED_GREEN   2
#define LED_ORANGE  4
#define LED_RED     5


#define DURATION_GREEN        5
#define DURATION_TRANSITION   2
#define DURATION_RED          5
#define DURATION_GREEN_BLINK  5
#define NUM_BLINKS_GREEN      4

void makeBlink(int LED, int time , int howOften);

void setup() {
  Serial.begin(9600);
  pinMode(LED_GREEN, OUTPUT);
  pinMode(LED_ORANGE, OUTPUT);
  pinMode(LED_RED, OUTPUT);
}

void loop() {
  Serial.printf("Start Loop");

  digitalWrite(LED_GREEN, HIGH);
  delay(DURATION_GREEN*1000);
  makeBlink(LED_GREEN, DURATION_GREEN_BLINK*1000, NUM_BLINKS_GREEN);
  digitalWrite(LED_GREEN, LOW);
  
  digitalWrite(LED_ORANGE, HIGH);
  delay(DURATION_TRANSITION*1000);
  digitalWrite(LED_ORANGE, LOW);

  digitalWrite(LED_RED, HIGH);
  delay(DURATION_RED*1000);

  digitalWrite(LED_ORANGE, HIGH);
  delay(DURATION_TRANSITION*1000);
  digitalWrite(LED_RED, LOW);
  digitalWrite(LED_ORANGE, LOW);
}

void makeBlink(int LED, int time, int howOften) {
  int delayTime = time / (howOften * 2);

  for(int i = 0; i < howOften; i++) {
    digitalWrite(LED, LOW);
    delay(delayTime);
    digitalWrite(LED, HIGH);
    delay(delayTime);
  }
}