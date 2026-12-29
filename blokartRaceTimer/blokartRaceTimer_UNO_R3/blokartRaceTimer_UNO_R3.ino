// Copyright 2026 - Geoff Sobering - All Rights Reserved
// Licensed under the GNU GENERAL PUBLIC LICENSE, Version 3
// SPDX-FileCopyrightText: 2026 Geoff Sobering
// SPDX-License-Identifier: GPL-3.0-or-later

#include <TimerOne.h>

#include "States.hpp"
#include "Constants.hpp"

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
  pinMode(ONE_BOARD_LED_PIN, OUTPUT); // LED on UNO R3  
  pinMode(LED_STRIP_PIN, OUTPUT); // MOSFET controlling the 12V LED strip.  
  pinMode(HORN_PIN, OUTPUT); // MOSFET controlling the 12V horn.
  pinMode(BUTTON_PIN, INPUT_PULLUP); // Start-Sequence/Reset button.
  pinMode(DIALUP_SWITCH_PIN, INPUT_PULLUP); // Dialup length switch.
  pinMode(RACE_SWITCH_PIN, INPUT_PULLUP); // Race length switch.
  pinMode(FRONT_PANEL_LED_PIN, OUTPUT); // LED on the panel

  Serial.begin(9600);
  Serial.println("setup()");

  // Intialize a 1ms timer for button debounce.
  Timer1.initialize(1000); // Set interval in microseconds (1000 µs = 1 ms)
  Timer1.attachInterrupt(timerCallback);

  // Wait for the debouncer to stabilize:
  delay(200);

  // if(buttonPressed) digitalWrite(FRONT_PANEL_LED_PIN, HIGH);
  // else              digitalWrite(FRONT_PANEL_LED_PIN, LOW);

  // nextStateIfResetIsRequested = &Idle_Flash_Off_Wait_for_Button_Release;

  if(buttonPressed) {
    updateNextStateIfResetIsRequested(&Ide_Wait_for_Button_Release);
    Serial.println("   Button pressed.");
    // digitalWrite(FRONT_PANEL_LED_PIN, HIGH);
  } else {
     updateNextStateIfResetIsRequested(&Idle_Flash_Off_Wait_for_Button_Release);
      Serial.println("   Button released.");
    //  digitalWrite(FRONT_PANEL_LED_PIN, LOW);
  }

  Serial.print("   nextStateIfResetIsRequested = ");
  Serial.println(nextStateIfResetIsRequested->name);

  currentState = nextStateIfResetIsRequested;

  // Blink the front-panel LED on startup:
  delay(1000);
  digitalWrite(FRONT_PANEL_LED_PIN, HIGH);
  delay(300);
  digitalWrite(FRONT_PANEL_LED_PIN, LOW);
  delay(1000);

  Serial.println("setup() Exit.\n");
}

// Locals for loop():
long currentMilis = 0;
long nextMillis = 0;

// The loop routine runs over and over again forever:
void loop() 
{
  // Serial.println("loop() Enter.");

  if(currentState == &Idle) digitalWrite(FRONT_PANEL_LED_PIN, HIGH);
  else                      digitalWrite(FRONT_PANEL_LED_PIN, LOW);
  
  if(nextStateIfResetIsRequested == &Ide_Wait_for_Button_Release) digitalWrite(ONE_BOARD_LED_PIN, HIGH);
  else                                                            digitalWrite(ONE_BOARD_LED_PIN, LOW);
  
  currentMilis = millis();

  // Check the switches (or whatever):
  // (this happens every loop() call)
  currentState->updateFunction();

  // Presssing the button always induces an action, so we want to check
  // it every time through the loop.
  if(buttonPressed) {
    Serial.println("\nloop() button procesing.");

    Serial.print("   nextStateIfResetIsRequested = ");
    Serial.println(nextStateIfResetIsRequested->name);

    Serial.print("   currentState = ");
    Serial.println(currentState->name);

    Serial.print("   currentState->nextStateWhenButtonIsPressed = ");
    Serial.println(currentState->nextStateWhenButtonIsPressed->name);

    currentState = currentState->nextStateWhenButtonIsPressed;
    
    Serial.print("   currentState = ");
    Serial.println(currentState->name);

    nextMillis = 0; // No delay transition to next state.
    digitalWrite(LED_STRIP_PIN, LED_STRIP_OFF);
    digitalWrite(HORN_PIN, HORN_OFF);
    digitalWrite(ONE_BOARD_LED_PIN, LOW);
    digitalWrite(FRONT_PANEL_LED_PIN, LOW);
  }
  else if(currentMilis >= nextMillis) {
    // Set the LED strip:
    if(currentState->ledOn) digitalWrite(LED_STRIP_PIN, LED_STRIP_ON);
    else                    digitalWrite(LED_STRIP_PIN, LED_STRIP_OFF);

    // Set the Horn:
    if(currentState->hornOn) digitalWrite(HORN_PIN, HORN_ON);
    else                     digitalWrite(HORN_PIN, HORN_OFF);

    // Set the next state:
    nextMillis = currentMilis + currentState->delay_ms;
    currentState = currentState->nextStateWhenButtonIsNotPressed;
  };

  // Serial.println("loop() Exit.");
}
