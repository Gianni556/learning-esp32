#include <Arduino.h>

#define INPUT_PIN 4
#define DEBOUNCE_TIME 50 // debounce time in millisekunden
#define SHORT_CODE 300000
#define PAUSE_BETWEEN_CODES 3000000

unsigned long lastValueMicros;
int lastValue;

int lastFlickeredState;
unsigned long lastDebounceTime = 0; 

int initalValue;
// time you click and hold the button
unsigned long clickedTime;
// time you dont click the button
unsigned long restTime;

uint8_t morseCode;
uint8_t morseCodeCount;
uint8_t morseCodeResult;

// char decodeSymbol(uint8_t v) {
//   // TODO
//   // 0x44 -> 'L'
//   // 0x1d -> '3'
//   // .... -> '!'
// }

void setup() {
  Serial.begin(9600);
  
  pinMode(INPUT_PIN, INPUT_PULLDOWN);

  lastValueMicros = micros();
  initalValue = digitalRead(INPUT_PIN);
  lastValue = initalValue;

  morseCode = 0;
  morseCodeCount = 0;
  morseCodeResult = 0;

  Serial.printf("initial value %d\n", initalValue);
}

void loop() {
  
  int currentState = digitalRead(INPUT_PIN);

  if(currentState != lastFlickeredState) {
    lastDebounceTime = millis();
    lastFlickeredState = currentState;
  }

  if ((millis() - lastDebounceTime) > DEBOUNCE_TIME) {

    if (currentState != lastValue) {
      unsigned long now = micros();
      unsigned long duration = now - lastValueMicros;
      
      if (currentState == initalValue) {
        // ende eines klick and hold
        if ((micros() - clickedTime) <= SHORT_CODE) {
          Serial.printf("Input: .\n");
          morseCode = morseCode | (0 << (7 - morseCodeCount));
          morseCodeCount++;
        } else {
          Serial.printf("Input: _\n");
          morseCode = morseCode | (1 << (7 - morseCodeCount));
          morseCodeCount++;
        }

        restTime = micros();
      
      } else {
        // start eines klick and hold;
        clickedTime = micros();
      }

      lastValueMicros = now;
      lastValue = currentState;
    }

    // TODO schauen das das nicht die ganze Zeit wiederholt
    if ((micros() - restTime) >= PAUSE_BETWEEN_CODES) {
      morseCodeResult = morseCode | (morseCodeCount & 0x7);
      Serial.printf("Result: %d\n", morseCodeResult);
    }

  }
  

  
}

// Problem : chattering phenomenon -> Button bekommt mehrer input obwohl du nur einmal geklickt hast
