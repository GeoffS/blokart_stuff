// Copyright 2026 - Geoff SObering - All Rights Reserved
// Licensed under the GNU GENERAL PUBLIC LICENSE, Version 3
// SPDX-FileCopyrightText: 2026 Geoff SObering
// SPDX-License-Identifier: GPL-3.0-or-later

#include <TimerOne.h>

#include "States.h"

#define BUTTON_PIN 9

#define ONE_BOARD_LED_PIN 13
#define HORN_PIN 4
#define LED_STRIP_PIN 5

#define ON_BOARD_LED_ON 1
#define ON_BOARD_LED_OFF 0

#define LED_STRIP_ON 1
#define LED_STRIP_OFF 0

#define HORN_ON 0
#define HORN_OFF 1

// enum States {
//     PowerOnBlinkOn,
//     PowerOnBlinkOff,
//     Idle
// };

// typedef struct State {
//   struct State *nextButtonPressed;
//   struct State *nextButtonReleased;
//   long delay_ms;

// } State;

// State Idle = {};

// typedef struct State { struct State *x; } State;

// State *currentState = &Idle;

// #define HIGH_BUTTON_STATE_ACCUMULATOR_VALUE 50
// #define LOW_BUTTON_STAT_ACCUMULATOR_VALUE 0

// // Initial States:
// int debouncedButtonState =          HIGH;
// int currentButtonStateAccumulator = HIGH_BUTTON_STATE_ACCUMULATOR_VALUE;

// void timerCallback() 
// {
//     // Update the currentButtonStateAccumulator based on the 
//     // button pin's value:
//     if(digitalRead(BUTTON_PIN) == HIGH)
//     {
//       currentButtonStateAccumulator++;
//     }
//     else // digitalRead(BUTTON_PIN) == LOW
//     {
//       currentButtonStateAccumulator--;
//     }

//     // Check to see if the currentButtonStateAccumulator has reached either threhold:
//     if(currentButtonStateAccumulator >= HIGH_BUTTON_STATE_ACCUMULATOR_VALUE)
//     {
//       currentButtonStateAccumulator = HIGH_BUTTON_STATE_ACCUMULATOR_VALUE;
//       debouncedButtonState = HIGH;
//     }
//     else if(currentButtonStateAccumulator <= LOW_BUTTON_STAT_ACCUMULATOR_VALUE)
//     {
//       currentButtonStateAccumulator = LOW_BUTTON_STAT_ACCUMULATOR_VALUE;
//       debouncedButtonState = LOW;
//     }
// }

void setup() 
{                
//   // initialize the digital pin as an output.
//   pinMode(ONE_BOARD_LED_PIN, OUTPUT); //LED on UNO R3  
//   pinMode(LED_STRIP_PIN, OUTPUT); //LED on UNO R3  
//   pinMode(HORN_PIN, OUTPUT); //LED on UNO R3  
//   pinMode(BUTTON_PIN, INPUT_PULLUP);
//   // Serial.begin(9600);
//   // Serial.println("Hello!");

//   // Intialize a 1ms timer for button debounce.
//   Timer1.initialize(1000); // Set interval in microseconds (1000 µs = 1 ms)
//   Timer1.attachInterrupt(timerCallback);

//   // Wait for the debouncer to stabilize:
//   delay(100);

//   if(debouncedButtonState == LOW) currentState = PowerOnBlinkOn;
//   else                            currentState = Idle;
}

// // Locals for loop():
// long currentMilis = 0;
// long deltaMillis = 0; // Used by a couple of differrent states.

// // State-machine and states variables:
// long powerOnNextMillis = 0;
// bool powerOnBlinkLedState = LED_STRIP_OFF;
// bool powerOnBlinkHornState = HORN_OFF;
// const long powerOnBlinkTime_ON_ms = 100;
// const long powerOnBlinkTime_OFF_ms = 500;

// the loop routine runs over and over again forever:
void loop() 
{
//   currentMilis = millis();

//   // // Load the LED to reflect the button-state:
//   // if(debouncedButtonState == HIGH) digitalWrite(13,  LOW);
//   // else                             digitalWrite(13, HIGH);

//   switch (currentState) 
//   {
//     case Idle:
//     break;

//     case PowerOnBlinkOn:
//       digitalWrite(LED_BUILTIN, ON_BOARD_LED_ON);  // DEBUG
//       deltaMillis = currentMilis - powerOnNextMillis;
//       if(deltaMillis > 0)
//       {
//         digitalWrite(LED_STRIP_PIN, LED_STRIP_ON);
//         powerOnNextMillis = currentMilis + powerOnBlinkTime_ON_ms;
//         currentState = PowerOnBlinkOff;
//       }
//       break;

//     case PowerOnBlinkOff:
//       digitalWrite(LED_BUILTIN, ON_BOARD_LED_OFF); // DEBUG
//       deltaMillis = currentMilis - powerOnNextMillis;
//       if(deltaMillis > 0)
//       {
//         digitalWrite(LED_STRIP_PIN, LED_STRIP_OFF);
//         powerOnNextMillis = currentMilis + powerOnBlinkTime_OFF_ms;
//         currentState = PowerOnBlinkOn;
//       }
//       break;
//   }
}
