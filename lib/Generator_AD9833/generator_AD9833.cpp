#include "generator_AD9833.h"

// Constructor for the generator_AD9833 class
generator_AD9833::generator_AD9833(uint8_t _brocheFsync)

// Initialize the AD9833 with the specified Fsync pin
    : _brocheFsync(_brocheFsync), _ad9833(_brocheFsync) {}

    void generator_AD9833::begin(uint32_t frequenceHz) {
  // start the AD9833
  //_ad9833.begin();

  // choose the output mode (sine wave)
  //_ad9833.setMode(MD_AD9833::MODE_SINE);

  // set frequency to 50 kHz
  //_ad9833.setFrequency(MD_AD9833::CHAN_0, 50000);
  
  Serial.println(" I send a frequancy of 50 kHz with the AD9833");
  delay(1000);
}