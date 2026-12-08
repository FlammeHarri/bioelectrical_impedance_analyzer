#ifndef GENERATEUR_AD9833_H
#define GENERATEUR_AD9833_H

#include <Arduino.h>
#include <SPI.h>
#include <MD_AD9833.h>
class generator_AD9833 {
public:
    // Initialize the AD9833 with a frequency of 50 kHz
    generator_AD9833(uint8_t _brocheFsync);
    void begin(uint32_t frequenceHz = 50000);

private:
    // define the pins for the AD9833
    uint8_t _brocheFsync;

    //declare the AD9833
    MD_AD9833 _ad9833;
}; 
#endif