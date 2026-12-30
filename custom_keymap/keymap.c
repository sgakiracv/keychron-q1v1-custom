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


#ifdef RGB_MATRIX_ENABLE
#include <lib/lib8tion/lib8tion.h>

/* EVA-01: physical LED indices from Q1 V1 ANSI encoder keyboard.json.
 * Use the existing SOLID_COLOR mode to avoid adding another RGB effect.
 * VIA mappings, standard RGB controls and other RGB effects remain intact.
 */
enum { EVA_ESC = 0, EVA_DEL = 13, EVA_BSPC = 28, EVA_W = 32,
       EVA_A = 46, EVA_S = 47, EVA_D = 48, EVA_ENTER = 57, EVA_SPACE = 75 };
static const uint8_t PROGMEM eva_leds[] = {EVA_ESC, EVA_ENTER, EVA_BSPC, EVA_DEL, EVA_SPACE};
static uint32_t eva_pressed[5];
static uint8_t eva_active;
static uint8_t eva_pending, eva_special;
static uint32_t eva_special_start;

static void eva_on_press(uint8_t row, uint8_t col) {
    uint8_t led = g_led_config.matrix_co[row][col];
    for (uint8_t j = 0; j < 5; ++j) {
        if (led == pgm_read_byte(&eva_leds[j])) {
            eva_pressed[j] = timer_read32();
            eva_active |= (1 << j);
            if (j == 2 || j == 3) eva_pending |= (1 << j);
            break;
        }
    }
}

static void eva_on_release(uint8_t row, uint8_t col) {
    uint8_t led = g_led_config.matrix_co[row][col];
    if (led == EVA_BSPC) eva_pending &= ~(1 << 2);
    if (led == EVA_DEL) eva_pending &= ~(1 << 3);
}

/* Integer interpolation: a 255 weight gives the exact target color. */
static uint8_t eva_mix(uint8_t a, uint8_t b, uint8_t weight) {
    return ((uint16_t)a * (255 - weight) + (uint16_t)b * weight + 127) / 255;
}

bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
    if (rgb_matrix_get_mode() != RGB_MATRIX_SOLID_COLOR || !rgb_matrix_get_flags()) return true;
    uint8_t base = rgb_matrix_get_val();
    uint32_t idle = last_input_activity_elapsed();
    uint8_t brightness = base;
    uint32_t special_elapsed = timer_elapsed32(eva_special_start);
    if (special_elapsed >= 11000UL) eva_special = 0;

    /* Consume each hold once. Delete takes priority, including during ripple. */
    for (uint8_t j = 2; j <= 3; ++j) {
        if (!(eva_pending & (1 << j)) || timer_elapsed32(eva_pressed[j]) < 1000UL) continue;
        eva_pending &= ~(1 << j);
        uint8_t next = j - 1;
        if (next > eva_special) {
            eva_special = next;
            eva_special_start = timer_read32();
            special_elapsed = 0;
        }
    }
    uint8_t special_weight = 255, special_phase = 0;
    if (eva_special) {
        /* 10 seconds of effect, followed by a one-second return fade. */
        if (special_elapsed >= 10000UL)
            special_weight = (11000UL - special_elapsed) * 255 / 1000;
        /* 3 s ripple and 1.4 s pulse. */
        uint16_t cycle = eva_special == 1 ? 3000 : 1400;
        special_phase = (uint8_t)((special_elapsed % cycle) * 256UL / cycle);
    }
    if (!eva_special && idle >= 60000UL) {
        /* Seven-second smooth cycle, starting at the normal maximum.
         * At 60% normal brightness, the minimum is approximately 5%.
         */
        uint8_t phase = (uint8_t)(((idle - 60000UL) % 7000UL) * 256UL / 7000UL);
        brightness = eva_mix(base / 12, base, sin8(phase + 64));
        eva_active = 0;
    }

    for (uint8_t i = led_min; i < led_max; ++i) {
        uint8_t r = 11, g = 255, v = brightness;
        if (i == EVA_W || i == EVA_A || i == EVA_S || i == EVA_D) {
            r = 255; g = 101;
        }
        for (uint8_t j = 0; j < 5; ++j) {
            if (!(eva_active & (1 << j)) || i != pgm_read_byte(&eva_leds[j])) continue;
            uint16_t duration = 1000;
            uint32_t elapsed = timer_elapsed32(eva_pressed[j]);
            if (elapsed >= duration) {
                eva_active &= ~(1 << j);
                break;
            }
            uint8_t weight = (uint32_t)(duration - elapsed) * 255 / duration;
            if (j < 4) {
                r = eva_mix(11, 255, weight);
                g = eva_mix(255, j < 2 ? 0 : 101, weight);
            }
            if (base) v = eva_mix(base, RGB_MATRIX_MAXIMUM_BRIGHTNESS, weight);
            break;
        }
        if (eva_special && base) {
            if (eva_special == 1) {
                /* Upper-left origin; stagger the phase by physical LED position.
                 * Red 50%, orange 25%, normal 25%, with short soft transitions.
                 * Do not wrap into a previous wave before the first wave arrives.
                 */
                uint8_t x = g_led_config.point[i].x, y = g_led_config.point[i].y;
                uint8_t delay = (x >> 1) + (x >> 3) + (y >> 1);
                uint8_t phase = special_phase - delay;
                if (!(special_elapsed < 3000UL && special_phase < delay) && phase < 192) {
                    uint8_t w = special_weight;
                    uint8_t target_g = 0;
                    if (phase < 16) w = eva_mix(0, w, phase << 4);
                    if (phase >= 128) {
                        target_g = 101;
                        if (phase < 144) target_g = eva_mix(0, 101, (phase - 128) << 4);
                        if (phase >= 176) w = eva_mix(0, w, (191 - phase) << 4);
                    }
                    r = eva_mix(r, 255, w);
                    g = eva_mix(g, target_g, w);
                    v = eva_mix(v, RGB_MATRIX_MAXIMUM_BRIGHTNESS, w);
                }
            } else {
                /* Red pulse, WASD orange pulse; 20-100% device brightness. */
                uint8_t orange = i == EVA_W || i == EVA_A || i == EVA_S || i == EVA_D;
                uint8_t pulse = eva_mix(RGB_MATRIX_MAXIMUM_BRIGHTNESS / 5,
                                       RGB_MATRIX_MAXIMUM_BRIGHTNESS, sin8(special_phase + 64));
                r = eva_mix(r, 255, special_weight);
                g = eva_mix(g, orange ? 101 : 0, special_weight);
                v = eva_mix(v, pulse, special_weight);
            }
        }
        rgb_matrix_set_color(i, eva_mix(0, r, v), eva_mix(0, g, v), 0);
    }
    return true; /* Retain the keyboard's original Caps Lock indicator. */
}
#endif

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    uint8_t row = record->event.key.row;
    uint8_t col = record->event.key.col;
    if (row >= MATRIX_ROWS || col >= MATRIX_COLS) return true;
    if (!record->event.pressed) {
#ifdef RGB_MATRIX_ENABLE
        eva_on_release(row, col);
#endif
        if (row == jis_repeat_row && col == jis_repeat_col) jis_repeat_target = KC_NO;
        if (jis_consumed[row][col]) {
            jis_consumed[row][col] = false;
            return false;
        }
        return true;
    }
#ifdef RGB_MATRIX_ENABLE
    eva_on_press(row, col);
#endif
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
