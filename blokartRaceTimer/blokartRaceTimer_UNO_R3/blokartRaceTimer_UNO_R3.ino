// Copyright 2026 - Geoff SObering - All Rights Reserved
// Licensed under the GNU GENERAL PUBLIC LICENSE, Version 3
// SPDX-FileCopyrightText: 2026 Geoff SObering
// SPDX-License-Identifier: GPL-3.0-or-later

#include <TimerOne.h>

#define ONE_BOARD_LED_PIN 13
#define HORN_PIN 4
#define LED_STRIP_PIN 5

#define LED_ON 0
#define LED_OFF 1

#define HORN_ON 0
#define HORN_OFF 1

enum States {
    PowerOnBlink,
    Idle
};

States currentState = Idle;

#define HIGH_BUTTON_STATE_ACCUMULATOR_VALUE 50
#define LOW_BUTTON_STAT_ACCUMULATOR_VALUE 0

// Initial States:
int debouncedButtonState =          HIGH;
int currentButtonStateAccumulator = HIGH_BUTTON_STATE_ACCUMULATOR_VALUE;

void timerCallback() 
{
    // Update the currentButtonStateAccumulator based on the 
    // button pin's value:
    if(digitalRead(9) == HIGH)
    {
      currentButtonStateAccumulator++;
    }
    else // digitalRead(9) == LOW
    {
      currentButtonStateAccumulator--;
    }

    // Check to see if the currentButtonStateAccumulator has reached either threhold:
    if(currentButtonStateAccumulator >= HIGH_BUTTON_STATE_ACCUMULATOR_VALUE)
    {
      currentButtonStateAccumulator = HIGH_BUTTON_STATE_ACCUMULATOR_VALUE;
      debouncedButtonState = HIGH;
    }
    else if(currentButtonStateAccumulator <= LOW_BUTTON_STAT_ACCUMULATOR_VALUE)
    {
      currentButtonStateAccumulator = LOW_BUTTON_STAT_ACCUMULATOR_VALUE;
      debouncedButtonState = LOW;
    }
}

void setup() 
{                
  // initialize the digital pin as an output.
  pinMode(13, OUTPUT); //LED on UNO R3  
  pinMode(9, INPUT_PULLUP);
  // Serial.begin(9600);
  // Serial.println("Hello!");

  // Intialize a 1ms timer for button debounce.
  Timer1.initialize(1000); // Set interval in microseconds (1000 µs = 1 ms)
  Timer1.attachInterrupt(timerCallback);

  // Wait for the debouncer to stabilize:
  delay(100);

  if(debouncedButtonState == LOW) currentState = PowerOnBlink;
  else                             currentState = Idle;
}

// Locals for loop():
long currentMilis = 0;
long deltaMillis = 0; // Used by a couple of differrent states.

// State-machine and states variables:
long powerOnNextMillis = 0;
bool powerOnBlinkLedState = LED_OFF;
bool powerOnBlinkHornState = HORN_OFF;
const long powerOnBlinkInterval_ms = 300;

// the loop routine runs over and over again forever:
void loop() 
{
  currentMilis = millis();

  // // Load the LED to reflect the button-state:
  // if(debouncedButtonState == HIGH) digitalWrite(13,  LOW);
  // else                             digitalWrite(13, HIGH);

  switch (currentState) 
  {
    case Idle:
    break;

    case PowerOnBlink:
      deltaMillis = currentMilis - powerOnNextMillis;
      if(deltaMillis > powerOnBlinkInterval_ms)
      {
        digitalWrite(LED_STRIP_PIN, powerOnBlinkLedState);
        // digitalWrite(HORN_PIN, powerOnBlinkHornState);
        powerOnBlinkLedState = (powerOnBlinkLedState == LED_ON) ? LED_OFF : LED_ON;
        // powerOnBlinkHornState = ((powerOnBlinkHornState) == HORN_ON) ? HORN_OFF : HORN_ON;
        powerOnNextMillis = currentMilis;
      }
      break;
  }
}
