#include <Arduino.h>

int cnt;

void setup() {
  // Das sagt den Microkontroller das er mit 9600 Bits/s reden soll. Das ist der Parameter "baud"
  Serial.begin(9600);
  Serial.printf("setup() called");
  cnt = 1;
  pinMode(2, OUTPUT);
}

void loop() {
  Serial.printf("!");
  Serial.printf(" %d\n", cnt);
  cnt++;

  digitalWrite(2, HIGH);
  delay(500);
  digitalWrite(2, LOW);
  delay(500);
}