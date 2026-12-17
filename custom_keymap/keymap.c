/* Copyright 2021 @ Keychron (https://www.keychron.com)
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
#include "keymap_japanese.h"

enum layers{
    MAC_BASE,
    MAC_FN,
    WIN_BASE,
    WIN_FN
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [MAC_BASE] = LAYOUT_ansi_82(
        KC_ESC,             KC_BRID,  KC_BRIU,  KC_NO,    KC_NO,    RM_VALD,  RM_VALU,  KC_MPRV,  KC_MPLY,  KC_MNXT,  KC_MUTE,  KC_VOLD,  KC_VOLU,  KC_DEL,   KC_MUTE,
        KC_GRV,   KC_1,     KC_2,     KC_3,     KC_4,     KC_5,     KC_6,     KC_7,     KC_8,     KC_9,     KC_0,     KC_MINS,  KC_EQL,   KC_BSPC,            KC_PGUP,
        KC_TAB,   KC_Q,     KC_W,     KC_E,     KC_R,     KC_T,     KC_Y,     KC_U,     KC_I,     KC_O,     KC_P,     KC_LBRC,  KC_RBRC,  KC_BSLS,            KC_PGDN,
        KC_CAPS,  KC_A,     KC_S,     KC_D,     KC_F,     KC_G,     KC_H,     KC_J,     KC_K,     KC_L,     KC_SCLN,  KC_QUOT,            KC_ENT,             KC_HOME,
        KC_LSFT,            KC_Z,     KC_X,     KC_C,     KC_V,     KC_B,     KC_N,     KC_M,     KC_COMM,  KC_DOT,   KC_SLSH,            KC_RSFT,  KC_UP,
        KC_LCTL,  KC_LOPT,  KC_LCMD,                                KC_SPC,                                 KC_ROPT, MO(MAC_FN),KC_RCTL,  KC_LEFT,  KC_DOWN,  KC_RGHT),

    [MAC_FN] = LAYOUT_ansi_82(
        _______,            KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,    KC_F6,    KC_F7,    KC_F8,    KC_F9,    KC_F10,   KC_F11,   KC_F12,   _______,  RM_TOGG,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,            _______,
        RM_TOGG,  RM_NEXT,  RM_VALU,  RM_HUEU,  RM_SATU,  RM_SPDU,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,            _______,
        _______,  RM_PREV,  RM_VALD,  RM_HUED,  RM_SATD,  RM_SPDD,  _______,  _______,  _______,  _______,  _______,  _______,            _______,            _______,
        _______,            _______,  _______,  _______,  _______,  _______,  NK_TOGG,  _______,  _______,  _______,  _______,            _______,  _______,
        _______,  _______,  _______,                                _______,                                _______,  _______,  _______,  _______,  _______,  _______),

    [WIN_BASE] = LAYOUT_ansi_82(
        KC_ESC,             KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,    KC_F6,    KC_F7,    KC_F8,    KC_F9,    KC_F10,   KC_F11,   KC_F12,   KC_DEL,   KC_MUTE,
        KC_GRV,   KC_1,     KC_2,     KC_3,     KC_4,     KC_5,     KC_6,     KC_7,     KC_8,     KC_9,     KC_0,     KC_MINS,  KC_EQL,   KC_BSPC,            KC_PGUP,
        KC_TAB,   KC_Q,     KC_W,     KC_E,     KC_R,     KC_T,     KC_Y,     KC_U,     KC_I,     KC_O,     KC_P,     KC_LBRC,  KC_RBRC,  KC_BSLS,            KC_PGDN,
        KC_CAPS,  KC_A,     KC_S,     KC_D,     KC_F,     KC_G,     KC_H,     KC_J,     KC_K,     KC_L,     KC_SCLN,  KC_QUOT,            KC_ENT,             KC_HOME,
        KC_LSFT,            KC_Z,     KC_X,     KC_C,     KC_V,     KC_B,     KC_N,     KC_M,     KC_COMM,  KC_DOT,   KC_SLSH,            KC_RSFT,  KC_UP,
        KC_LCTL,  KC_LWIN,  KC_LALT,                                KC_SPC,                                 KC_RALT, MO(WIN_FN),KC_RCTL,  KC_LEFT,  KC_DOWN,  KC_RGHT),

    [WIN_FN] = LAYOUT_ansi_82(
        _______,            KC_BRID,  KC_BRIU,  _______,  _______,  RM_VALD,  RM_VALU,  KC_MPRV,  KC_MPLY,  KC_MNXT,  KC_MUTE,  KC_VOLD,  KC_VOLU,  _______,  RM_TOGG,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,            _______,
        RM_TOGG,  RM_NEXT,  RM_VALU,  RM_HUEU,  RM_SATU,  RM_SPDU,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,            _______,
        _______,  RM_PREV,  RM_VALD,  RM_HUED,  RM_SATD,  RM_SPDD,  _______,  _______,  _______,  _______,  _______,  _______,            _______,            _______,
        _______,            _______,  _______,  _______,  _______,  _______,  NK_TOGG,  _______,  _______,  _______,  _______,            _______,  _______,
        _______,  _______,  _______,                                _______,                                _______,  _______,  _______,  _______,  _______,  _______)
};

#if defined(ENCODER_MAP_ENABLE)
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [MAC_BASE] = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU) },
    [MAC_FN]   = { ENCODER_CCW_CW(RM_VALD, RM_VALU) },
    [WIN_BASE] = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU) },
    [WIN_FN]   = { ENCODER_CCW_CW(RM_VALD, RM_VALU) },
};
#endif

/* Windows JIS host punctuation translation, first test version.
 * Basic VIA keycodes are translated by logical keycode.
 * Translated keys use firmware timed repeat (500 ms delay, 33 ms interval).
 * Ctrl/Alt/GUI shortcuts retain original HID keycodes.
 */
static bool jis_consumed[MATRIX_ROWS][MATRIX_COLS];
static uint16_t jis_repeat_target, jis_repeat_timer;
static uint8_t jis_repeat_row, jis_repeat_col;
static bool jis_repeat_shift, jis_repeat_started;

static void jis_tap(uint16_t target) {
    uint8_t mods = get_mods();
    uint8_t weak = get_weak_mods();
    del_mods(MOD_MASK_SHIFT);
    del_weak_mods(MOD_MASK_SHIFT);
#ifndef NO_ACTION_ONESHOT
    clear_oneshot_mods();
#endif
    send_keyboard_report();
    tap_code16(target);
    set_mods(mods);
    set_weak_mods(weak);
    send_keyboard_report();
}

void matrix_scan_user(void) {
    if (!jis_repeat_target) return;
    uint8_t mods = get_mods() | get_weak_mods();
    if (get_highest_layer(default_layer_state) != WIN_BASE ||
        (mods & (MOD_MASK_CTRL | MOD_MASK_ALT | MOD_MASK_GUI)) ||
        ((mods & MOD_MASK_SHIFT) != 0) != jis_repeat_shift) {
        jis_repeat_target = KC_NO;
        return;
    }
    if (timer_elapsed(jis_repeat_timer) >= (jis_repeat_started ? 33 : 500)) {
        jis_repeat_timer = timer_read();
        jis_repeat_started = true;
        jis_tap(jis_repeat_target);
    }
}

static uint16_t jis_symbol(uint16_t keycode, bool shifted) {
    switch (keycode) {
        case KC_2:    return shifted ? JP_AT   : KC_NO;
        case KC_6:    return shifted ? JP_CIRC : KC_NO;
        case KC_7:    return shifted ? JP_AMPR : KC_NO;
        case KC_8:    return shifted ? JP_ASTR : KC_NO;
        case KC_9:    return shifted ? JP_LPRN : KC_NO;
        case KC_0:    return shifted ? JP_RPRN : KC_NO;
        case KC_MINS: return shifted ? JP_UNDS : KC_NO;
        case KC_EQL:  return shifted ? JP_PLUS : JP_EQL;
        case KC_LBRC: return shifted ? JP_LCBR : JP_LBRC;
        case KC_RBRC: return shifted ? JP_RCBR : JP_RBRC;
        case KC_BSLS: return shifted ? JP_PIPE : JP_BSLS;
        case KC_SCLN: return shifted ? JP_COLN : KC_NO;
        case KC_QUOT: return shifted ? JP_DQUO : JP_QUOT;
        case KC_GRV:  return shifted ? JP_TILD : JP_GRV;
        default:      return KC_NO;
    }
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    uint8_t row = record->event.key.row;
    uint8_t col = record->event.key.col;
    if (row >= MATRIX_ROWS || col >= MATRIX_COLS) return true;
    if (!record->event.pressed) {
        if (row == jis_repeat_row && col == jis_repeat_col) jis_repeat_target = KC_NO;
        if (jis_consumed[row][col]) {
            jis_consumed[row][col] = false;
            return false;
        }
        return true;
    }
    jis_repeat_target = KC_NO; /* Another press ends the previous repeat. */
    if (get_highest_layer(default_layer_state) != WIN_BASE) return true;
    uint8_t mods = get_mods();
    uint8_t weak = get_weak_mods();
    uint8_t oneshot = 0;
#ifndef NO_ACTION_ONESHOT
    oneshot = get_oneshot_mods();
#endif
    uint8_t active = mods | weak | oneshot;
    if (active & (MOD_MASK_CTRL | MOD_MASK_ALT | MOD_MASK_GUI)) return true;
    uint16_t target = jis_symbol(keycode, (active & MOD_MASK_SHIFT) != 0);
    if (target == KC_NO) return true;
    jis_consumed[row][col] = true;
    jis_tap(target);
    jis_repeat_row = row;
    jis_repeat_col = col;
    jis_repeat_shift = ((mods | weak) & MOD_MASK_SHIFT) != 0;
    jis_repeat_started = false;
    jis_repeat_timer = timer_read();
    /* One-shot Shift applies to the initial tap only. */
    if (!(oneshot & MOD_MASK_SHIFT)) jis_repeat_target = target;
    return false;
}
