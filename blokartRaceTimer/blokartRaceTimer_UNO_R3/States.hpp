// Copyright 2026 - Geoff Sobering - All Rights Reserved
// Licensed under the GNU GENERAL PUBLIC LICENSE, Version 3
// SPDX-FileCopyrightText: 2026 Geoff Sobering
// SPDX-License-Identifier: GPL-3.0-or-later

#pragma once

#include <stdbool.h>

void setOneMinuteDialup(void);
void setTwoMinuteDialup(void);
void setFiveMinuteRace(void);
void setEightMinuteRace(void);

void doNothing(void);
void checkSwitches(void);
void handleReset(void);

typedef struct State {
  const char *name;
  struct State *nextStateWhenButtonIsPressed;
  struct State *nextStateWhenButtonIsNotPressed;
  long delay_ms;
  bool ledOn;
  bool hornOn;
  void (*updateFunction)(void);
} State;

void updateNextStateIfResetIsRequested(State *state);

extern State *nextStateIfResetIsRequested;

extern State Ide_Wait_for_Button_Release;
extern State Idle;
extern State Idle_Flash_Off_Wait_for_Button_Release;
extern State Idle_Flash_On;
extern State Idle_Flash_Off;
extern State Pre_Start_Delay_Wait_for_Button_Release;
extern State Pre_Start_Delay;
extern State Pre_Start_Horn_5_On;
extern State Pre_Start_Horn_5_Off;
extern State Pre_Start_Horn_4_On;
extern State Pre_Start_Horn_4_Off;
extern State Pre_Start_Horn_3_On;
extern State Pre_Start_Horn_3_Off;
extern State Pre_Start_Horn_2_On;
extern State Pre_Start_Horn_2_Off;
extern State Pre_Start_Horn_1_On;
extern State Pre_Start_Horn_1_Off;
extern State Start_Sequence_Horn_On;
extern State Start_Sequence_Horn_Off;
extern State One_Minute_Horn_On;
extern State One_Minute_Horn_Off;
extern State Thirty_Second_Horn_On;
extern State Thirty_Second_Horn_Off;
extern State Start_Horn_5_On;
extern State Start_Horn_5_Off;
extern State Start_Horn_4_On;
extern State Start_Horn_4_Off;
extern State Start_Horn_3_On;
extern State Start_Horn_3_Off;
extern State Start_Horn_2_On;
extern State Start_Horn_2_Off;
extern State Start_Horn_1_On;
extern State Start_Horn_1_Off;
extern State Start_Horn_On;
extern State Start_Horn_Off;
extern State Race_End_Horn_On;
extern State Race_End_Horn_Off;
extern State Post_Race_LEDs_On;
extern State Post_Race_LEDs_Off;