#ifndef STATES_H
#define STATES_H

typedef struct State {
  struct State *nextButtonPressed;
  struct State *nextButtonReleased;
  long delay_ms;
  bool ledOn;
  bool hornOn;
} State;

extern State Ide_Wait_for_Button_Release;
extern State Idle;
extern State Idle_Flash_On;
extern State Idle_Flash_Off;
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

State Ide_Wait_for_Button_Release = {
  &Ide_Wait_for_Button_Release,
  &Idle,
  0,
  false,
  false
};
State Idle = {
  &Pre_Start_Delay,
  &Idle,
  0,
  false,
  false
};
State Idle_Flash_On = {
  &Pre_Start_Delay,
  &Idle_Flash_Off,
  100,
  true,
  false
};
State Idle_Flash_Off = {
  &Pre_Start_Delay,
  &Idle_Flash_On,
  500,
  false,
  false
};
State Pre_Start_Delay = {
  &Ide_Wait_for_Button_Release,
  &Pre_Start_Horn_5_On,
  15000,
  false,
  false
};
State Pre_Start_Horn_5_On = {
  &Ide_Wait_for_Button_Release,
  &Pre_Start_Horn_5_Off,
  300,
  false,
  true
};
State Pre_Start_Horn_5_Off = {
  &Ide_Wait_for_Button_Release,
  &Pre_Start_Horn_4_On,
  700,
  false,
  false
};
State Pre_Start_Horn_4_On = {
  &Ide_Wait_for_Button_Release,
  &Pre_Start_Horn_4_Off,
  300,
  false,
  true
};
State Pre_Start_Horn_4_Off = {
  &Ide_Wait_for_Button_Release,
  &Pre_Start_Horn_3_On,
  700,
  false,
  false
};
State Pre_Start_Horn_3_On = {
  &Ide_Wait_for_Button_Release,
  &Pre_Start_Horn_3_Off,
  300,
  false,
  true
};
State Pre_Start_Horn_3_Off = {
  &Ide_Wait_for_Button_Release,
  &Pre_Start_Horn_2_On,
  700,
  false,
  false
};
State Pre_Start_Horn_2_On = {
  &Ide_Wait_for_Button_Release,
  &Pre_Start_Horn_2_Off,
  300,
  false,
  true
};
State Pre_Start_Horn_2_Off = {
  &Ide_Wait_for_Button_Release,
  &Pre_Start_Horn_1_On,
  700,
  false,
  false
};
State Pre_Start_Horn_1_On = {
  &Ide_Wait_for_Button_Release,
  &Pre_Start_Horn_1_Off,
  300,
  false,
  true
};
State Pre_Start_Horn_1_Off = {
  &Ide_Wait_for_Button_Release,
  &Start_Sequence_Horn_On,
  700,
  false,
  false
};
State Start_Sequence_Horn_On = {
  &Ide_Wait_for_Button_Release,
  &Start_Sequence_Horn_Off,
  1000,
  false,
  true
};
State Start_Sequence_Horn_Off = {
  &Ide_Wait_for_Button_Release,
  &One_Minute_Horn_On,
  59000,
  false,
  false
};
State One_Minute_Horn_On = {
  &Ide_Wait_for_Button_Release,
  &One_Minute_Horn_Off,
  1000,
  false,
  true
};
State One_Minute_Horn_Off = {
  &Ide_Wait_for_Button_Release,
  &Thirty_Second_Horn_On,
  29000,
  false,
  false
};
State Thirty_Second_Horn_On = {
  &Ide_Wait_for_Button_Release,
  &Thirty_Second_Horn_Off,
  1000,
  false,
  true
};
State Thirty_Second_Horn_Off = {
  &Ide_Wait_for_Button_Release,
  &Start_Horn_5_On,
  24000,
  false,
  false
};
State Start_Horn_5_On = {
  &Ide_Wait_for_Button_Release,
  &Start_Horn_5_Off,
  500,
  false,
  true
};
State Start_Horn_5_Off = {
  &Ide_Wait_for_Button_Release,
  &Start_Horn_4_On,
  500,
  false,
  false
};
State Start_Horn_4_On = {
  &Ide_Wait_for_Button_Release,
  &Start_Horn_4_Off,
  500,
  false,
  true
};
State Start_Horn_4_Off = {
  &Ide_Wait_for_Button_Release,
  &Start_Horn_3_On,
  500,
  false,
  false
};
State Start_Horn_3_On = {
  &Ide_Wait_for_Button_Release,
  &Start_Horn_3_Off,
  500,
  false,
  true
};
State Start_Horn_3_Off = {
  &Ide_Wait_for_Button_Release,
  &Start_Horn_2_On,
  500,
  false,
  false
};
State Start_Horn_2_On = {
  &Ide_Wait_for_Button_Release,
  &Start_Horn_2_Off,
  500,
  false,
  true
};
State Start_Horn_2_Off = {
  &Ide_Wait_for_Button_Release,
  &Start_Horn_1_On,
  500,
  false,
  false
};
State Start_Horn_1_On = {
  &Ide_Wait_for_Button_Release,
  &Start_Horn_1_Off,
  500,
  false,
  true
};
State Start_Horn_1_Off = {
  &Ide_Wait_for_Button_Release,
  &Start_Horn_On,
  500,
  false,
  false
};
State Start_Horn_On = {
  &Ide_Wait_for_Button_Release,
  &Start_Horn_Off,
  1000,
  false,
  true
};
State Start_Horn_Off = {
  &Ide_Wait_for_Button_Release,
  &Race_End_Horn_On,
  479000,
  false,
  false
};
State Race_End_Horn_On = {
  &Ide_Wait_for_Button_Release,
  &Race_End_Horn_Off,
  2000,
  false,
  true
};
State Race_End_Horn_Off = {
  &Ide_Wait_for_Button_Release,
  &Post_Race_LEDs_On,
  0,
  false,
  false
};
State Post_Race_LEDs_On = {
  &Ide_Wait_for_Button_Release,
  &Post_Race_LEDs_Off,
  100,
  true,
  false
};
State Post_Race_LEDs_Off = {
  &Ide_Wait_for_Button_Release,
  &Post_Race_LEDs_On,
  500,
  false,
  false
};

#endif
