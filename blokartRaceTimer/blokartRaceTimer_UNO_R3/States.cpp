#include "Arduino.h"
// Copyright 2026 - Geoff Sobering - All Rights Reserved
// Licensed under the GNU GENERAL PUBLIC LICENSE, Version 3
// SPDX-FileCopyrightText: 2026 Geoff Sobering
// SPDX-License-Identifier: GPL-3.0-or-later

#include "States.hpp"
#include "Constants.hpp"

// This value is just used to during itnitialization of the State instances.
// THe value in all the instances will be assigned 
// when the updateNextStateIfResetIsRequested() function is called in setup()
State *initialNextStateIfResetIsRequested = &Ide_Wait_for_Button_Release;

void doNothing(void) {}

State Ide_Wait_for_Button_Release = {
  .name = "Ide_Wait_for_Button_Release",
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Idle,
  .delay_ms = 0,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Idle = {
  .name = "Idle",
  .nextStateWhenButtonIsPressed = &Pre_Start_Delay_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Idle,
  .delay_ms = 0,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Idle_Flash_Off_Wait_for_Button_Release = {
  .name = "Idle_Flash_Off_Wait_for_Button_Release",
  .nextStateWhenButtonIsPressed = &Idle_Flash_Off_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Idle_Flash_On,
  .delay_ms = 0,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Idle_Flash_On = {
  .name = "Idle_Flash_On",
  .nextStateWhenButtonIsPressed = &Pre_Start_Delay_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Idle_Flash_Off,
  .delay_ms = 100,
  .ledOn = true,
  .hornOn = false,
  .updateFunction = doNothing
};
State Idle_Flash_Off = {
  .name = "Idle_Flash_Off",
  .nextStateWhenButtonIsPressed = &Pre_Start_Delay_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Idle_Flash_On,
  .delay_ms = 900,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Pre_Start_Delay_Wait_for_Button_Release = {
  .name = "Pre_Start_Delay_Wait_for_Button_Release",
  .nextStateWhenButtonIsPressed = &Pre_Start_Delay_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Pre_Start_Delay,
  .delay_ms = 0,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = checkSwitches
};
State Pre_Start_Delay = {
  .name = "Pre_Start_Delay",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Pre_Start_Horn_5_On,
  .delay_ms = 5000,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Pre_Start_Horn_5_On = {
  .name = "Pre_Start_Horn_5_On",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Pre_Start_Horn_5_Off,
  .delay_ms = 300,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State Pre_Start_Horn_5_Off = {
  .name = "Pre_Start_Horn_5_Off",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Pre_Start_Horn_4_On,
  .delay_ms = 700,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Pre_Start_Horn_4_On = {
  .name = "Pre_Start_Horn_4_On",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Pre_Start_Horn_4_Off,
  .delay_ms = 300,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State Pre_Start_Horn_4_Off = {
  .name = "Pre_Start_Horn_4_Off",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Pre_Start_Horn_3_On,
  .delay_ms = 700,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Pre_Start_Horn_3_On = {
  .name = "Pre_Start_Horn_3_On",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Pre_Start_Horn_3_Off,
  .delay_ms = 300,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State Pre_Start_Horn_3_Off = {
  .name = "Pre_Start_Horn_3_Off",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Pre_Start_Horn_2_On,
  .delay_ms = 700,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Pre_Start_Horn_2_On = {
  .name = "Pre_Start_Horn_2_On",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Pre_Start_Horn_2_Off,
  .delay_ms = 300,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State Pre_Start_Horn_2_Off = {
  .name = "Pre_Start_Horn_2_Off",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Pre_Start_Horn_1_On,
  .delay_ms = 700,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Pre_Start_Horn_1_On = {
  .name = "Pre_Start_Horn_1_On",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Pre_Start_Horn_1_Off,
  .delay_ms = 300,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State Pre_Start_Horn_1_Off = {
  .name = "Pre_Start_Horn_1_Off",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Start_Sequence_Horn_On,
  .delay_ms = 700,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Start_Sequence_Horn_On = {
  .name = "Start_Sequence_Horn_On",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Start_Sequence_Horn_Off,
  .delay_ms = 1000,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State Start_Sequence_Horn_Off = {
  .name = "Start_Sequence_Horn_Off",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &One_Minute_Horn_On,
  .delay_ms = 59000,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State One_Minute_Horn_On = {
  .name = "One_Minute_Horn_On",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &One_Minute_Horn_Off,
  .delay_ms = 1000,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State One_Minute_Horn_Off = {
  .name = "One_Minute_Horn_Off",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Thirty_Second_Horn_On,
  .delay_ms = 29000,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Thirty_Second_Horn_On = {
  .name = "Thirty_Second_Horn_On",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Thirty_Second_Horn_Off,
  .delay_ms = 1000,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State Thirty_Second_Horn_Off = {
  .name = "Thirty_Second_Horn_Off",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Start_Horn_5_On,
  .delay_ms = 24000,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Start_Horn_5_On = {
  .name = "Start_Horn_5_On",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Start_Horn_5_Off,
  .delay_ms = 500,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State Start_Horn_5_Off = {
  .name = "Start_Horn_5_Off",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Start_Horn_4_On,
  .delay_ms = 500,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Start_Horn_4_On = {
  .name = "Start_Horn_4_On",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Start_Horn_4_Off,
  .delay_ms = 500,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State Start_Horn_4_Off = {
  .name = "Start_Horn_4_Off",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Start_Horn_3_On,
  .delay_ms = 500,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Start_Horn_3_On = {
  .name = "Start_Horn_3_On",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Start_Horn_3_Off,
  .delay_ms = 500,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State Start_Horn_3_Off = {
  .name = "Start_Horn_3_Off",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Start_Horn_2_On,
  .delay_ms = 500,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Start_Horn_2_On = {
  .name = "Start_Horn_2_On",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Start_Horn_2_Off,
  .delay_ms = 500,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State Start_Horn_2_Off = {
  .name = "Start_Horn_2_Off",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Start_Horn_1_On,
  .delay_ms = 500,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Start_Horn_1_On = {
  .name = "Start_Horn_1_On",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Start_Horn_1_Off,
  .delay_ms = 500,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State Start_Horn_1_Off = {
  .name = "Start_Horn_1_Off",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Start_Horn_On,
  .delay_ms = 500,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Start_Horn_On = {
  .name = "Start_Horn_On",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Start_Horn_Off,
  .delay_ms = 1000,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State Start_Horn_Off = {
  .name = "Start_Horn_Off",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Race_End_Horn_On,
  .delay_ms = 479000,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Race_End_Horn_On = {
  .name = "Race_End_Horn_On",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Race_End_Horn_Off,
  .delay_ms = 2000,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State Race_End_Horn_Off = {
  .name = "Race_End_Horn_Off",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Post_Race_LEDs_On,
  .delay_ms = 0,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Post_Race_LEDs_On = {
  .name = "Post_Race_LEDs_On",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Post_Race_LEDs_Off,
  .delay_ms = 100,
  .ledOn = true,
  .hornOn = false,
  .updateFunction = doNothing
};
State Post_Race_LEDs_Off = {
  .name = "Post_Race_LEDs_Off",
  .nextStateWhenButtonIsPressed = initialNextStateIfResetIsRequested,
  .nextStateWhenButtonIsNotPressed = &Post_Race_LEDs_On,
  .delay_ms = 500,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};

State* updateNextStateIfResetIsRequested(State *state) {
  // initialNextStateIfResetIsRequested = state;
  Pre_Start_Delay.nextStateWhenButtonIsPressed = state;
  Pre_Start_Horn_5_On.nextStateWhenButtonIsPressed = state;
  Pre_Start_Horn_5_Off.nextStateWhenButtonIsPressed = state;
  Pre_Start_Horn_4_On.nextStateWhenButtonIsPressed = state;
  Pre_Start_Horn_4_Off.nextStateWhenButtonIsPressed = state;
  Pre_Start_Horn_3_On.nextStateWhenButtonIsPressed = state;
  Pre_Start_Horn_3_Off.nextStateWhenButtonIsPressed = state;
  Pre_Start_Horn_2_On.nextStateWhenButtonIsPressed = state;
  Pre_Start_Horn_2_Off.nextStateWhenButtonIsPressed = state;
  Pre_Start_Horn_1_On.nextStateWhenButtonIsPressed = state;
  Pre_Start_Horn_1_Off.nextStateWhenButtonIsPressed = state;
  Start_Sequence_Horn_On.nextStateWhenButtonIsPressed = state;
  Start_Sequence_Horn_Off.nextStateWhenButtonIsPressed = state;
  One_Minute_Horn_On.nextStateWhenButtonIsPressed = state;
  One_Minute_Horn_Off.nextStateWhenButtonIsPressed = state;
  Thirty_Second_Horn_On.nextStateWhenButtonIsPressed = state;
  Thirty_Second_Horn_Off.nextStateWhenButtonIsPressed = state;
  Start_Horn_5_On.nextStateWhenButtonIsPressed = state;
  Start_Horn_5_Off.nextStateWhenButtonIsPressed = state;
  Start_Horn_4_On.nextStateWhenButtonIsPressed = state;
  Start_Horn_4_Off.nextStateWhenButtonIsPressed = state;
  Start_Horn_3_On.nextStateWhenButtonIsPressed = state;
  Start_Horn_3_Off.nextStateWhenButtonIsPressed = state;
  Start_Horn_2_On.nextStateWhenButtonIsPressed = state;
  Start_Horn_2_Off.nextStateWhenButtonIsPressed = state;
  Start_Horn_1_On.nextStateWhenButtonIsPressed = state;
  Start_Horn_1_Off.nextStateWhenButtonIsPressed = state;
  Start_Horn_On.nextStateWhenButtonIsPressed = state;
  Start_Horn_Off.nextStateWhenButtonIsPressed = state;
  Race_End_Horn_On.nextStateWhenButtonIsPressed = state;
  Race_End_Horn_Off.nextStateWhenButtonIsPressed = state;
  Post_Race_LEDs_On.nextStateWhenButtonIsPressed = state;
  Post_Race_LEDs_Off.nextStateWhenButtonIsPressed = state;
  return state;
}

void setOneMinuteDialup(void) {
  Start_Sequence_Horn_Off.delay_ms = 30000 - Start_Sequence_Horn_On.delay_ms;
  Start_Sequence_Horn_Off.nextStateWhenButtonIsNotPressed = &Thirty_Second_Horn_On;
}

void setTwoMinuteDialup(void) {
  Start_Sequence_Horn_Off.delay_ms = 60000 - Start_Sequence_Horn_On.delay_ms; 
  Start_Sequence_Horn_Off.nextStateWhenButtonIsNotPressed = &One_Minute_Horn_On;
}

void setFiveMinuteRace(void) {
  Start_Horn_Off.delay_ms = (FIVE_MINUTE_RACE_DURATION_MIN * 60 * 1000) - Start_Horn_On.delay_ms;
}

void setEightMinuteRace(void) {
  Start_Horn_Off.delay_ms = (EIGHT_MINUTE_RACE_DURATION_MIN * 60 * 1000) - Start_Horn_On.delay_ms;
}

void checkSwitches(void) {
  if(digitalRead(DIALUP_SWITCH_PIN) == ONE_MINUTE_DIALUP_SWITCH_SETTING) setOneMinuteDialup();
  else                                                                   setTwoMinuteDialup();
  
  if(digitalRead(RACE_SWITCH_PIN) == FIVE_MINUTE_RACE_SWITCH_SETTING) setFiveMinuteRace();
  else                                                                setEightMinuteRace();
}