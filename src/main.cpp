
#include <Arduino.h>
#include "generator_AD9833.h"

generator_AD9833 generator(5); // Assuming pin 5 for Fsync

void setup() {
  Serial.begin(115200);
  generator.begin(50000); // Initialize with 50 kHz frequency
}

void loop() {
}