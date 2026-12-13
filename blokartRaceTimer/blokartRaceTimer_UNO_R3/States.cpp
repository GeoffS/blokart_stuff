// Copyright 2026 - Geoff Sobering - All Rights Reserved
// Licensed under the GNU GENERAL PUBLIC LICENSE, Version 3
// SPDX-FileCopyrightText: 2026 Geoff Sobering
// SPDX-License-Identifier: GPL-3.0-or-later

#include "States.hpp"
#include "Constants.hpp"

// extern State Ide_Wait_for_Button_Release;
// extern State Idle;
// extern State Idle_Flash_Off_Wait_for_Button_Release;
// extern State Idle_Flash_On;
// extern State Idle_Flash_Off;
// extern State Pre_Start_Delay_Wait_for_Button_Release;
// extern State Pre_Start_Delay;
// extern State Pre_Start_Horn_5_On;
// extern State Pre_Start_Horn_5_Off;
// extern State Pre_Start_Horn_4_On;
// extern State Pre_Start_Horn_4_Off;
// extern State Pre_Start_Horn_3_On;
// extern State Pre_Start_Horn_3_Off;
// extern State Pre_Start_Horn_2_On;
// extern State Pre_Start_Horn_2_Off;
// extern State Pre_Start_Horn_1_On;
// extern State Pre_Start_Horn_1_Off;
// extern State Start_Sequence_Horn_On;
// extern State Start_Sequence_Horn_Off;
// extern State One_Minute_Horn_On;
// extern State One_Minute_Horn_Off;
// extern State Thirty_Second_Horn_On;
// extern State Thirty_Second_Horn_Off;
// extern State Start_Horn_5_On;
// extern State Start_Horn_5_Off;
// extern State Start_Horn_4_On;
// extern State Start_Horn_4_Off;
// extern State Start_Horn_3_On;
// extern State Start_Horn_3_Off;
// extern State Start_Horn_2_On;
// extern State Start_Horn_2_Off;
// extern State Start_Horn_1_On;
// extern State Start_Horn_1_Off;
// extern State Start_Horn_On;
// extern State Start_Horn_Off;
// extern State Race_End_Horn_On;
// extern State Race_End_Horn_Off;
// extern State Post_Race_LEDs_On;
// extern State Post_Race_LEDs_Off;

void doNothing(void) {}
void checkSwitches(void); 

State Ide_Wait_for_Button_Release = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Idle,
  .delay_ms = 0,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Idle = {
  .nextStateWhenButtonIsPressed = &Pre_Start_Delay_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Idle,
  .delay_ms = 0,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Idle_Flash_Off_Wait_for_Button_Release = {
  .nextStateWhenButtonIsPressed = &Idle_Flash_Off_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Idle_Flash_On,
  .delay_ms = 0,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Idle_Flash_On = {
  .nextStateWhenButtonIsPressed = &Pre_Start_Delay_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Idle_Flash_Off,
  .delay_ms = 100,
  .ledOn = true,
  .hornOn = false,
  .updateFunction = doNothing
};
State Idle_Flash_Off = {
  .nextStateWhenButtonIsPressed = &Pre_Start_Delay_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Idle_Flash_On,
  .delay_ms = 500,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Pre_Start_Delay_Wait_for_Button_Release = {
  .nextStateWhenButtonIsPressed = &Pre_Start_Delay_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Pre_Start_Delay,
  .delay_ms = 0,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = checkSwitches
};
State Pre_Start_Delay = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Pre_Start_Horn_5_On,
  .delay_ms = 15000,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Pre_Start_Horn_5_On = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Pre_Start_Horn_5_Off,
  .delay_ms = 300,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State Pre_Start_Horn_5_Off = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Pre_Start_Horn_4_On,
  .delay_ms = 700,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Pre_Start_Horn_4_On = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Pre_Start_Horn_4_Off,
  .delay_ms = 300,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State Pre_Start_Horn_4_Off = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Pre_Start_Horn_3_On,
  .delay_ms = 700,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Pre_Start_Horn_3_On = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Pre_Start_Horn_3_Off,
  .delay_ms = 300,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State Pre_Start_Horn_3_Off = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Pre_Start_Horn_2_On,
  .delay_ms = 700,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Pre_Start_Horn_2_On = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Pre_Start_Horn_2_Off,
  .delay_ms = 300,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State Pre_Start_Horn_2_Off = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Pre_Start_Horn_1_On,
  .delay_ms = 700,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Pre_Start_Horn_1_On = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Pre_Start_Horn_1_Off,
  .delay_ms = 300,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State Pre_Start_Horn_1_Off = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Start_Sequence_Horn_On,
  .delay_ms = 700,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Start_Sequence_Horn_On = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Start_Sequence_Horn_Off,
  .delay_ms = 1000,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State Start_Sequence_Horn_Off = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &One_Minute_Horn_On,
  .delay_ms = 59000,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State One_Minute_Horn_On = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &One_Minute_Horn_Off,
  .delay_ms = 1000,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State One_Minute_Horn_Off = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Thirty_Second_Horn_On,
  .delay_ms = 29000,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Thirty_Second_Horn_On = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Thirty_Second_Horn_Off,
  .delay_ms = 1000,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State Thirty_Second_Horn_Off = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Start_Horn_5_On,
  .delay_ms = 24000,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Start_Horn_5_On = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Start_Horn_5_Off,
  .delay_ms = 500,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State Start_Horn_5_Off = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Start_Horn_4_On,
  .delay_ms = 500,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Start_Horn_4_On = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Start_Horn_4_Off,
  .delay_ms = 500,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State Start_Horn_4_Off = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Start_Horn_3_On,
  .delay_ms = 500,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Start_Horn_3_On = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Start_Horn_3_Off,
  .delay_ms = 500,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State Start_Horn_3_Off = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Start_Horn_2_On,
  .delay_ms = 500,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Start_Horn_2_On = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Start_Horn_2_Off,
  .delay_ms = 500,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State Start_Horn_2_Off = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Start_Horn_1_On,
  .delay_ms = 500,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Start_Horn_1_On = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Start_Horn_1_Off,
  .delay_ms = 500,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State Start_Horn_1_Off = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Start_Horn_On,
  .delay_ms = 500,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Start_Horn_On = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Start_Horn_Off,
  .delay_ms = 1000,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State Start_Horn_Off = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Race_End_Horn_On,
  .delay_ms = 479000,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Race_End_Horn_On = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Race_End_Horn_Off,
  .delay_ms = 2000,
  .ledOn = false,
  .hornOn = true,
  .updateFunction = doNothing
};
State Race_End_Horn_Off = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Post_Race_LEDs_On,
  .delay_ms = 0,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};
State Post_Race_LEDs_On = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Post_Race_LEDs_Off,
  .delay_ms = 100,
  .ledOn = true,
  .hornOn = false,
  .updateFunction = doNothing
};
State Post_Race_LEDs_Off = {
  .nextStateWhenButtonIsPressed = &Ide_Wait_for_Button_Release,
  .nextStateWhenButtonIsNotPressed = &Post_Race_LEDs_On,
  .delay_ms = 500,
  .ledOn = false,
  .hornOn = false,
  .updateFunction = doNothing
};

void setOneMinuteDialup(void) {
  Start_Sequence_Horn_Off.delay_ms = 30000 - Start_Sequence_Horn_On.delay_ms;
  Start_Sequence_Horn_Off.nextStateWhenButtonIsNotPressed = &Thirty_Second_Horn_On;
}

void setTwoMinuteDialup(void) {
  Start_Sequence_Horn_Off.delay_ms = 60000 - Start_Sequence_Horn_On.delay_ms; 
  Start_Sequence_Horn_Off.nextStateWhenButtonIsNotPressed = &One_Minute_Horn_On;
}

void setFiveMinuteRace(void) {

}

void setEightMinuteRace(void) {

}

void checkSwitches(void) {
  setOneMinuteDialup();
}