// SPDX-License-Identifier: GPL-3.0-only

#ifndef _BOARD_OPTIONS_H
#define _BOARD_OPTIONS_H

#include <stdbool.h>
#include <stdint.h>

// Initialize the options
void options_init(void);
// Restore defaults
void options_reset(void);
// Get an option
uint8_t options_get(uint16_t index);
// Set an option
bool options_set(uint16_t index, uint8_t value);
// Get the default value of an option
uint8_t options_get_default(uint16_t index);
// Check whether a value is valid for an option
bool options_valid(uint16_t index, uint8_t value);

enum {
    OPT_POWER_ON_AC = 0,
    OPT_KBLED_LEVEL_I,
    OPT_KBLED_COLOR_I,
    OPT_BAT_THRESHOLD_START,
    OPT_BAT_THRESHOLD_STOP,
    OPT_ALLOW_BAT_BOOST,
    OPT_ALWAYS_ON_USB,
    OPT_GPU_MUX_CTRL,
    OPT_KB_PRIVACY,
    OPT_KB_PRIVACY_MAX_DELAY_MS,
    OPT_FIRST_BOOT_DONE,
    NUM_OPTIONS
};

#endif // _BOARD_OPTIONS_H
