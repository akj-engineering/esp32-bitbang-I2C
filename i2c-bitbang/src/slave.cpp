#include <Arduino.h>
#include <Wire.h>

constexpr uint8_t ADDRESS = 0x08;
volatile uint8_t lastByte = 0;

void receiveEvent(int byteCount) {
  while (byteCount-- > 0 && Wire.available()) {
    lastByte = Wire.read();
  }
}

void requestEvent() {
  Wire.write(lastByte);
}

void setup() {
  Serial.begin(115200);
  Wire.begin(ADDRESS);
  Wire.onReceive(receiveEvent);
  Wire.onRequest(requestEvent);
}

void loop() {
}