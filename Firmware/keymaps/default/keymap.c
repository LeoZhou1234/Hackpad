// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

const uint16_t PROGMEM keymaps[][4][5] = {
    /*
     *             ┌───┐
     *             │Vol│
     * ┌───┬───┬───┼───┤
     * │ 7 │ 8 │ 9 │ / │
     * ├───┼───┼───┼───┤
     * │ 4 │ 5 │ 6 │ * │
     * ├───┼───┼───┼───┤
     * │ 1 │ 2 │ 3 │ - │
     * ├───┼───┼───┼───┤
     * │ 0 │ . │Ent│ + │
     * └───┴───┴───┴───┘
     */
    [0] = LAYOUT (
        KC_7,   KC_8,   KC_9,   KC_SLSH, KC_TAB,
        KC_4,   KC_5,   KC_6,   S(KC_8),
        KC_1,   KC_2,   KC_3,   KC_MINS,
        KC_0,   KC_DOT, KC_ENT, S(KC_EQL)
    )
};


const uint16_t PROGMEM encoder_map[][1][2] = {
    [0] = { ENCODER_CCW_CW(KC_VOLU, KC_VOLD) }
};


