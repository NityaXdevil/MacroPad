// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    /*
     * ┌───┬───┬───┬───┐
     * │ 7 │ 8 │ 9 │ / │
     * ├───┼───┼───┼───┤
     * │ 4 │ 5 │ 6 │ * │
     * ├───┼───┼───┼───┤
     * │ 1 │ 2 │ 3 │ - │
     * ├───┼───┼───┼───┤
     * │ 0 │ . │Ent│ + │
     * └───┴───┴───┴───┘
     */
    [0] = LAYOUT(
        KC_P7,   KC_P8,   
        KC_P4,   KC_P5,   
        KC_P1,   KC_P2, 
        KC_P0,   KC_PDOT
    )
};

#ifdef OLED_ENABLE

bool oled_task_user(void) {

    oled_set_cursor(0, 0);
    oled_write("MACROPAD", false);

    oled_set_cursor(0, 1);
    oled_write("Made by Nitya♥", false);

    return false;
}

#endif
