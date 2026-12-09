#include <Arduino.h>

#define OUTPUT_PIN 2
#define UNIT_LENGTH_IN_MS 500

uint8_t LETTERS [] = {
    0x42, // A .-
    0x84, // B -...
    0xa4, // C -.-.
    0x83, // D -..
    0x01, // E .
    0x24, // F ..-.
    0xc3, // G --.
    0x04, // H ....
    0x02, // I ..
    0x74, // J .---
    0xa3, // K -.-
    0x44, // L .-..
    0xc2, // M --
    0x82, // N -.
    0xe3, // O ---
    0x64, // P .--.
    0xd4, // Q --.-
    0x43, // R .-.
    0x03, // S ...
    0x81, // T -
    0x23, // U ..-
    0x14, // V ...-
    0x63, // W .--
    0x94, // X -..-
    0xb4, // Y -.--
    0xc4, // Z --..
  };
  uint8_t DECIMALS [] = {
    0xfd, // 0 -----
    0x7d, // 1 .----
    0x3d, // 2 ..---
    0x1d, // 3 ...--
    0x0d, // 4 ....-
    0x05, // 5 .....
    0x85, // 6 -....
    0xc5, // 7 --...
    0xe5, // 8 ---..
    0xf5, // 9 ----.
  };

//symbol encoding
//first 5 bits -> long=1/short=0
//last 3 bits -> lenght (1-5 valid values)

void transmitSymbol (uint8_t symbol) {
  // TODO: transmit symbol + 3 units pause using LED
  uint8_t length = symbol << 5;
  length = length >> 5;
  uint8_t x;

  for(int i = 0; i < length; i++) {
    x = symbol;
    x = x << i;
    x = x >> 7;
    
    if(x == 1) {
      digitalWrite(OUTPUT_PIN, HIGH);
      delay(UNIT_LENGTH_IN_MS * 3);
      digitalWrite(OUTPUT_PIN, LOW);
    } else {
      digitalWrite(OUTPUT_PIN, HIGH);
      delay(UNIT_LENGTH_IN_MS);
      digitalWrite(OUTPUT_PIN, LOW);
    }
    delay(UNIT_LENGTH_IN_MS);
  }
}

void transmitChar (unsigned char c) {
  // encodes char to symbol
  // A-Z, a-z, 0-9 are valid chars ... others are ignored

  if(c >= 'a' && c <= 'z') {
    c = c - 'a';
    transmitSymbol(LETTERS[c]);
    //TODO: test this
  } else if (c >= 'A' && c <= 'Z') {
    c = c - 'A';
    transmitSymbol(LETTERS[c]);
  } else {
    c = c - '0';
    transmitSymbol(DECIMALS[c]);
    //TODO: test this
  }

}

void setup() {
  Serial.begin(9600);

  pinMode(OUTPUT_PIN, OUTPUT);
}

void loop() {
  // transmitSymbol(0xa3); // Transmit K

  // So wird was gelesen
  if(Serial.available()) {
    unsigned char val = Serial.read();
    Serial.printf("read value %d\n", val);
    transmitChar(val);
  }
}