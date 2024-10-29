#ifndef LED_BUZZER_CONTROL_H
#define LED_BUZZER_CONTROL_H


#include <Arduino.h>

// Function prototypes
void setupLedBuzzer(int greenPin/*, int redPin, int buzzerPin*/);
void blinkLedBuzzer(int duration, int interval);

#endif
