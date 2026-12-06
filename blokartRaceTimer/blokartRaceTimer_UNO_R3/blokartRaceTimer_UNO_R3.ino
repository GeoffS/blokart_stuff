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

#define ON_BOARD_LED_ON HIGH
#define ON_BOARD_LED_OFF LOW

#define LED_STRIP_ON HIGH
#define LED_STRIP_OFF LOW

#define HORN_ON HIGH
#define HORN_OFF LOW

State *currentState = &Idle;

#define HIGH_BUTTON_STATE_ACCUMULATOR_VALUE 50
#define LOW_BUTTON_STAT_ACCUMULATOR_VALUE 0

// Initial States:
bool buttonPressed = false;
int currentButtonStateAccumulator = HIGH_BUTTON_STATE_ACCUMULATOR_VALUE;

void timerCallback() 
{
    // Update the currentButtonStateAccumulator based on the 
    // button pin's value:
    if(digitalRead(BUTTON_PIN) == LOW)
    {
      currentButtonStateAccumulator++;
    }
    else // digitalRead(BUTTON_PIN) == HIGH
    {
      currentButtonStateAccumulator--;
    }

    // Check to see if the currentButtonStateAccumulator has reached either threhold:
    if(currentButtonStateAccumulator >= HIGH_BUTTON_STATE_ACCUMULATOR_VALUE)
    {
      currentButtonStateAccumulator = HIGH_BUTTON_STATE_ACCUMULATOR_VALUE;
      buttonPressed = true;
    }
    else if(currentButtonStateAccumulator <= LOW_BUTTON_STAT_ACCUMULATOR_VALUE)
    {
      currentButtonStateAccumulator = LOW_BUTTON_STAT_ACCUMULATOR_VALUE;
      buttonPressed = false;
    }
}

void setup() 
{                
  // initialize the digital pin as an output.
  pinMode(ONE_BOARD_LED_PIN, OUTPUT); //LED on UNO R3  
  pinMode(LED_STRIP_PIN, OUTPUT); //LED on UNO R3  
  pinMode(HORN_PIN, OUTPUT); //LED on UNO R3  
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  // Serial.begin(9600);
  // Serial.println("Hello!");

  // Intialize a 1ms timer for button debounce.
  Timer1.initialize(1000); // Set interval in microseconds (1000 µs = 1 ms)
  Timer1.attachInterrupt(timerCallback);

  // Wait for the debouncer to stabilize:
  delay(100);

  if(buttonPressed) digitalWrite(ONE_BOARD_LED_PIN, HIGH);
  else              digitalWrite(ONE_BOARD_LED_PIN, LOW);

  if(buttonPressed) currentState = &Idle_Flash_Off_Wait_for_Button_Release;
  else              currentState = &Ide_Wait_for_Button_Release;
}

// Locals for loop():
long currentMilis = 0;
long nextMillis = 0;

// The loop routine runs over and over again forever:
void loop() 
{
  currentMilis = millis();

  if(buttonPressed) digitalWrite(ONE_BOARD_LED_PIN, HIGH);
  else              digitalWrite(ONE_BOARD_LED_PIN, LOW);

  if(currentMilis >= nextMillis) {
    // Set the LED strip:
    if(currentState->ledOn) digitalWrite(LED_STRIP_PIN, LED_STRIP_ON);
    else                    digitalWrite(LED_STRIP_PIN, LED_STRIP_OFF);

    // Set the Horn:
    if(currentState->hornOn) digitalWrite(HORN_PIN, HORN_ON);
    else                     digitalWrite(HORN_PIN, HORN_OFF);

    // Set the next state:
    nextMillis = currentMilis + currentState->delay_ms;
    if(buttonPressed) currentState = currentState->nextButtonPressed;
    else              currentState = currentState->nextButtonReleased;
  };

  // switch (currentState) 
  // {
  //   case Idle:
  //   break;

  //   case PowerOnBlinkOn:
  //     digitalWrite(LED_BUILTIN, ON_BOARD_LED_ON);  // DEBUG
  //     deltaMillis = currentMilis - powerOnNextMillis;
  //     if(deltaMillis > 0)
  //     {
  //       digitalWrite(LED_STRIP_PIN, LED_STRIP_ON);
  //       powerOnNextMillis = currentMilis + powerOnBlinkTime_ON_ms;
  //       currentState = PowerOnBlinkOff;
  //     }
  //     break;

  //   case PowerOnBlinkOff:
  //     digitalWrite(LED_BUILTIN, ON_BOARD_LED_OFF); // DEBUG
  //     deltaMillis = currentMilis - powerOnNextMillis;
  //     if(deltaMillis > 0)
  //     {
  //       digitalWrite(LED_STRIP_PIN, LED_STRIP_OFF);
  //       powerOnNextMillis = currentMilis + powerOnBlinkTime_OFF_ms;
  //       currentState = PowerOnBlinkOn;
  //     }
  //     break;
  // }
}
