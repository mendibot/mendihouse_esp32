#include "ledBuzzerControl.h"
#include <Arduino.h>

// Pin variables
int greenLedPin;
// int redLedPin;
// int buzzerPin;

// Function to set up the pins
void setupLedBuzzer(int greenPin /*, int redPin, int bzPin*/) {
  greenLedPin = greenPin;
  // redLedPin = redPin;
  // buzzerPin = bzPin;
  pinMode(greenLedPin, OUTPUT);
  // pinMode(redLedPin, OUTPUT);
  // pinMode(buzzerPin, OUTPUT);
}

// Function to blink the LEDs and sound the buzzer
void blinkLedBuzzer(int duration, int interval) {
  digitalWrite(greenLedPin, HIGH);
  // digitalWrite(redLedPin, HIGH);
  // digitalWrite(buzzerPin, HIGH);
  delay(duration);

  digitalWrite(greenLedPin, LOW);
  // digitalWrite(redLedPin, LOW);
  // digitalWrite(buzzerPin, LOW);
  delay(interval);
}
