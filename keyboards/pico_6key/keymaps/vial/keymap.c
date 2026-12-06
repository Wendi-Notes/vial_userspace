// SPDX-License-Identifier: GPL-2.0-or-later
#include QMK_KEYBOARD_H

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    /*
     * ┌────────┬───────┬───────┐
     * │ Alt+F4 │ Vol - │ Vol + │
     * ├────────┼───────┼───────┤
     * │ 前の曲 │再生停止│ 次の曲 │
     * └────────┴───────┴───────┘
     */
    [0] = LAYOUT_ortho_2x3(
        LALT(KC_F4), KC_VOLD, KC_VOLU,
        KC_MPRV,     KC_MPLY, KC_MNXT
    ),
    [1] = LAYOUT_ortho_2x3(
        KC_TRNS, KC_TRNS, KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS
    ),
    [2] = LAYOUT_ortho_2x3(
        KC_TRNS, KC_TRNS, KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS
    ),
    [3] = LAYOUT_ortho_2x3(
        KC_TRNS, KC_TRNS, KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS
    )
};
