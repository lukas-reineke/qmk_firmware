
/* Copyright 2020 Yoichiro Tanaka
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */
#include QMK_KEYBOARD_H

enum layers {
    _QWERTY,
    _LOWER,
    _RAISE,
    _TMUX,
    _ADJUST
};

enum custom_keycodes {
    QWERTY = SAFE_RANGE,
    LOWER,
    RAISE,
    TMUX,
    RGBRST,
    KC_RACL, // right alt / colon
    TMUX_1,
    TMUX_2,
    TMUX_3,
    TMUX_4,
    TMUX_5,
    TMUX_6,
    TMUX_7,
    TMUX_8,
    TMUX_9,
    TMUX_C,
    TMUX_V,
    TMUX_X,
    TMUX_H,
    TMUX_J,
    TMUX_K,
    TMUX_L,
    TMUX_S,
    TMUX_O,
    TMUX_F,
    TMUX_COLON,
    TMUX_ESC,
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    [_QWERTY] = LAYOUT_split_3x6_4(
        MO(_ADJUST),  KC_Q,  KC_W,  KC_E,  KC_R,  KC_T,
        KC_Y,  KC_U,  KC_I,  KC_O,  KC_P,  KC_BSPC,

        KC_LCTL,  KC_A,  KC_S,  KC_D,  KC_F,  KC_G,
        KC_H,  KC_J,  KC_K,  KC_L, KC_SCLN, KC_QUOT,

        KC_LSHIFT,  KC_Z,  KC_X,  KC_C,  KC_V,  KC_B,
        KC_N,  KC_M, KC_COMM, KC_DOT, KC_SLSH, KC_RSHIFT,

        KC_NO, LT(_RAISE, KC_BSPC), LT(_LOWER, KC_SPC), LGUI_T(KC_ESC),
        RCTL_T(KC_ESC), LT(_LOWER, KC_ENT), LT(_TMUX, KC_TAB), KC_NO
    ),

    [_LOWER] = LAYOUT_split_3x6_4(
        KC_TRNS, KC_1, KC_2, KC_3, KC_4, KC_5,
        KC_6, KC_7, KC_8, KC_9, KC_0, KC_TRNS,

        KC_TRNS, KC_EXLM, KC_AT, KC_HASH, KC_DLR, KC_PERC,
        KC_CIRC, KC_AMPR, KC_ASTR, KC_LPRN, KC_RPRN, KC_TRNS,

        KC_TRNS, KC_GRV, KC_UNDS, KC_MINS, KC_EQL, KC_PLUS,
        KC_LBRC, KC_LCBR, KC_RCBR, KC_RBRC, KC_BSLS, KC_TRNS,

        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS
    ),

    [_RAISE] = LAYOUT_split_3x6_4(
        KC_TRNS, LGUI(KC_1), LGUI(KC_2), LGUI(KC_3), LGUI(KC_4), LGUI(KC_5),
        LGUI(KC_6), LGUI(KC_7), LGUI(KC_8), LGUI(KC_9), LGUI(KC_0), KC_TRNS,

        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
        KC_LEFT, KC_DOWN, KC_UP, KC_RGHT, KC_TRNS, KC_TRNS,

        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,

        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS
    ),

    [_TMUX] = LAYOUT_split_3x6_4(
        KC_NO, TMUX_1, TMUX_2, TMUX_3, TMUX_4, TMUX_5,
        TMUX_6, TMUX_7, TMUX_8, TMUX_9, KC_NO, KC_NO,

        KC_NO, KC_NO, TMUX_S, KC_NO, TMUX_F, KC_NO,
        TMUX_H, TMUX_J, TMUX_K, TMUX_L, TMUX_COLON, KC_NO,

        KC_NO, KC_NO, TMUX_X, TMUX_C, TMUX_V, KC_NO,
        KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO,

        KC_TRNS, KC_TRNS, TMUX_O, TMUX_ESC,
        KC_TRNS, KC_NO, KC_TRNS, KC_TRNS
    ),

    [_ADJUST] = LAYOUT_split_3x6_4(
        KC_TRNS, KC_F1, KC_F2, KC_F3, KC_F4, KC_F5,
        KC_F6, KC_F7, KC_F8, KC_F9, KC_F10, KC_F11,

        KC_F12, KC_TRNS, RGB_SAD, RGB_SAI, RGB_SPD, RGB_SPI,
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,

        RGB_TOG, RGB_MOD, RGB_HUD, RGB_HUI, RGB_VAD, RGB_VAI,
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,

        KC_TRNS, KC_TRNS, KC_TRNS, RESET,
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS
    )};

void tmux_command(uint16_t keycode) {
    register_code(KC_LCTRL);
    tap_code(KC_SPC);
    unregister_code(KC_LCTRL);
    tap_code(keycode);
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {

    if (record->event.pressed) {
        switch (keycode) {
            case TMUX_1:
                tmux_command(KC_1);
                break;
            case TMUX_2:
                tmux_command(KC_2);
                break;
            case TMUX_3:
                tmux_command(KC_3);
                break;
            case TMUX_4:
                tmux_command(KC_4);
                break;
            case TMUX_5:
                tmux_command(KC_5);
                break;
            case TMUX_6:
                tmux_command(KC_6);
                break;
            case TMUX_7:
                tmux_command(KC_7);
                break;
            case TMUX_8:
                tmux_command(KC_8);
                break;
            case TMUX_9:
                tmux_command(KC_9);
                break;
            case TMUX_V:
                tmux_command(KC_V);
                break;
            case TMUX_C:
                tmux_command(KC_C);
                break;
            case TMUX_X:
                tmux_command(KC_X);
                break;
            case TMUX_H:
                tmux_command(KC_H);
                break;
            case TMUX_J:
                tmux_command(KC_J);
                break;
            case TMUX_K:
                tmux_command(KC_K);
                break;
            case TMUX_L:
                tmux_command(KC_L);
                break;
            case TMUX_S:
                tmux_command(KC_S);
                break;
            case TMUX_O:
                tmux_command(KC_O);
                break;
            case TMUX_F:
                tmux_command(KC_F);
                break;
            case TMUX_COLON:
                register_code(KC_LCTRL);
                tap_code(KC_SPC);
                unregister_code(KC_LCTRL);
                register_code(KC_LSFT);
                tap_code(KC_SCLN);
                unregister_code(KC_LSFT);
                break;
            case TMUX_ESC:
                tmux_command(KC_ESC);
                break;
        }
    }

    return true;
};
