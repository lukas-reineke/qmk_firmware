// Copyright 2026 Lukas Reineke
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

enum layers {
    _QWERTY,
    _LOWER,
    _RAISE,
    _TMUX,
    _ADJUST,
};

// Each TMUX_* key sends the tmux prefix (Ctrl+Space), then its key.
enum custom_keycodes {
    TMUX_1 = SAFE_RANGE,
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

// Must stay in the same order as the TMUX_* keycodes above.
static const uint16_t tmux_keys[] = {
    KC_1, KC_2, KC_3, KC_4, KC_5, KC_6, KC_7, KC_8, KC_9,
    KC_C, KC_V, KC_X, KC_H, KC_J, KC_K, KC_L, KC_S, KC_O, KC_F,
    KC_COLN, KC_ESC,
};
_Static_assert(ARRAY_SIZE(tmux_keys) == TMUX_ESC - TMUX_1 + 1, "tmux_keys out of sync with TMUX_* keycodes");

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    [_QWERTY] = LAYOUT_split_3x5_3(
        KC_Q,              KC_W, KC_E, KC_R, KC_T,    KC_Y, KC_U, KC_I,    KC_O,   KC_P,
        KC_A,              KC_S, KC_D, KC_F, KC_G,    KC_H, KC_J, KC_K,    KC_L,   KC_SCLN,
        LT(_ADJUST, KC_Z), KC_X, KC_C, KC_V, KC_B,    KC_N, KC_M, KC_COMM, KC_DOT, KC_SLSH,
            LT(_RAISE, KC_BSPC), LT(_LOWER, KC_SPC), LGUI_T(KC_ESC),
            RCTL_T(KC_ESC), LT(_LOWER, KC_ENT), LT(_TMUX, KC_TAB)
    ),

    [_LOWER] = LAYOUT_split_3x5_3(
        KC_1,    KC_2,    KC_3,    KC_4,    KC_5,       KC_6,    KC_7,    KC_8,    KC_9,    KC_0,
        KC_EXLM, KC_AT,   KC_HASH, KC_DLR,  KC_PERC,    KC_CIRC, KC_AMPR, KC_ASTR, KC_LPRN, KC_RPRN,
        KC_GRV,  KC_UNDS, KC_MINS, KC_EQL,  KC_PLUS,    KC_LBRC, KC_LCBR, KC_RCBR, KC_RBRC, KC_BSLS,
                          KC_TRNS, KC_TRNS, KC_TRNS,    KC_TRNS, KC_TRNS, KC_TRNS
    ),

    [_RAISE] = LAYOUT_split_3x5_3(
        LGUI(KC_1), LGUI(KC_2), LGUI(KC_3), LGUI(KC_4), LGUI(KC_5),    LGUI(KC_6), LGUI(KC_7), LGUI(KC_8), LGUI(KC_9), LGUI(KC_0),
        KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_TRNS,       KC_LEFT,    KC_DOWN,    KC_UP,      KC_RGHT,    KC_TRNS,
        KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_TRNS,       KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_TRNS,    KC_TRNS,
                                KC_TRNS,    KC_TRNS,    KC_TRNS,       KC_TRNS,    KC_TRNS,    KC_TRNS
    ),

    [_TMUX] = LAYOUT_split_3x5_3(
        TMUX_1, TMUX_2, TMUX_3, TMUX_4,  TMUX_5,      TMUX_6,  TMUX_7, TMUX_8,  TMUX_9, KC_NO,
        KC_NO,  TMUX_S, KC_NO,  TMUX_F,  KC_NO,       TMUX_H,  TMUX_J, TMUX_K,  TMUX_L, TMUX_COLON,
        KC_NO,  TMUX_X, TMUX_C, TMUX_V,  KC_NO,       KC_NO,   KC_NO,  KC_NO,   KC_NO,  KC_NO,
                        KC_TRNS, TMUX_O, TMUX_ESC,    KC_TRNS, KC_NO,  KC_TRNS
    ),

    [_ADJUST] = LAYOUT_split_3x5_3(
        KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,      KC_F6,   KC_F7,   KC_F8,         KC_F9,   KC_F10,
        KC_F11,  KC_F12,  KC_TRNS, KC_TRNS, KC_TRNS,    KC_NO,   KC_NO,   KC_NO,         KC_NO,   KC_NO,
        KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS, KC_TRNS,    KC_NO,   KC_NO,   KC_NO,         KC_NO,   KC_NO,
                          KC_TRNS, KC_TRNS, QK_BOOT,    KC_RALT, KC_TRNS, LCTL(KC_BSPC)
    ),
};
// clang-format on

const uint16_t PROGMEM df_combo[]  = {KC_D, KC_F, COMBO_END};
const uint16_t PROGMEM jk_combo[]  = {KC_J, KC_K, COMBO_END};
const uint16_t PROGMEM du_combo[]  = {KC_DOWN, KC_UP, COMBO_END};
const uint16_t PROGMEM ui_combo[]  = {KC_U, KC_I, COMBO_END};
const uint16_t PROGMEM sd_combo[]  = {KC_S, KC_D, COMBO_END};
const uint16_t PROGMEM kl_combo[]  = {KC_K, KC_L, COMBO_END};
const uint16_t PROGMEM sf_combo[]  = {KC_S, KC_F, COMBO_END};
const uint16_t PROGMEM jl_combo[]  = {KC_J, KC_L, COMBO_END};
const uint16_t PROGMEM alt_combo[] = {LT(_LOWER, KC_SPC), LT(_LOWER, KC_ENT), COMBO_END};

combo_t key_combos[] = {
    COMBO(df_combo, KC_LSFT),     // shift
    COMBO(jk_combo, KC_RSFT),     // shift
    COMBO(du_combo, KC_RSFT),     // shift while on RAISE (J+K are arrows there)
    COMBO(ui_combo, KC_QUOT),
    COMBO(sd_combo, MO(_RAISE)),
    COMBO(kl_combo, MO(_RAISE)),
    COMBO(sf_combo, MO(_TMUX)),
    COMBO(jl_combo, MO(_TMUX)),
    COMBO(alt_combo, KC_LALT),    // both LOWER thumbs
};

bool get_hold_on_other_key_press(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case QK_MOD_TAP ... QK_MOD_TAP_MAX:
            return true;
        default:
            return false;
    }
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case TMUX_1 ... TMUX_ESC:
            if (record->event.pressed) {
                tap_code16(LCTL(KC_SPC));
                tap_code16(tmux_keys[keycode - TMUX_1]);
            }
            return false;
    }
    return true;
}
