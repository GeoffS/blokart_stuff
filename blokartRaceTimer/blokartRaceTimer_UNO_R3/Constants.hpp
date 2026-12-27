// Copyright 2026 - Geoff Sobering - All Rights Reserved
// Licensed under the GNU GENERAL PUBLIC LICENSE, Version 3
// SPDX-FileCopyrightText: 2026 Geoff Sobering
// SPDX-License-Identifier: GPL-3.0-or-later

#pragma once

#include <Arduino.h>

constexpr uint8_t HORN_PIN = A0;
constexpr uint8_t LED_STRIP_PIN = A1;
constexpr uint8_t FRONT_PANEL_LED_PIN = 8; // Unused at present
constexpr uint8_t RACE_SWITCH_PIN = 9;
constexpr uint8_t DIALUP_SWITCH_PIN = 6;
constexpr uint8_t BUTTON_PIN = 10;

constexpr uint8_t ONE_BOARD_LED_PIN = 13;

#define ONE_MINUTE_DIALUP_SWITCH_SETTING HIGH
#define TWO_MINUTE_DIALUP_SWITCH_SETTING LOW

#define FIVE_MINUTE_RACE_SWITCH_SETTING HIGH
#define EIGHT_MINUTE_RACE_SWITCH_SETTING LOW

constexpr long FIVE_MINUTE_RACE_DURATION_MIN = 1; // Short race
constexpr long EIGHT_MINUTE_RACE_DURATION_MIN = 2; // Long Race

#define ON_BOARD_LED_ON HIGH
#define ON_BOARD_LED_OFF LOW

#define LED_STRIP_ON HIGH
#define LED_STRIP_OFF LOW

#define HORN_ON HIGH
#define HORN_OFF LOW