/* Copyright 2021 Glorious, LLC <salman@pcgamingrace.com>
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

#include <stdint.h>
#include <string.h>
#include "action_util.h"
#include "alloca.h"
#include "color.h"
#include "config.h"
#include "debug.h"
#include "host.h"
#include "keycode.h"
#include "keycodes.h"
#include "modifiers.h"
#include "palettefx.h"
#include "process_tap_dance.h"
#include "progmem.h"
#include "quantum.h"
#include "rgb_matrix.h"
#include QMK_KEYBOARD_H

#include "extraFunctions.h"

uint8_t ARROW_KEYS[] =  {82, 94, 95, 96};
uint8_t WORKSPACE_KEYS[] = {19, 20, 21, 22, 23, 24, 25, 26, 27, 28};

uint8_t SIZE_OF_ARROW_KEYS = sizeof(ARROW_KEYS)/sizeof(uint8_t);
uint8_t SIZE_OF_WORKSPACE_KEYS = sizeof(WORKSPACE_KEYS)/sizeof(uint8_t);

// Each layer gets a name for readability, which is then used in the keymap matrix below.
// The underscores don't mean anything - you can have a layer called STUFF or any other name.
enum custom_layers {
    _BL,
    _FL,
    _WL,
};

enum custom_keycodes {
  SS_CATS = SAFE_RANGE,
};

const uint16_t PROGMEM poweroff[] = {KC_LEFT_GUI, KC_LEFT_SHIFT, KC_LEFT_CTRL, KC_ESCAPE};
const uint16_t PROGMEM   logout[] = {KC_LEFT_GUI, KC_LEFT_SHIFT, KC_ESCAPE};

combo_t key_combos[] = {
    COMBO(poweroff, KC_SYSTEM_POWER),
    COMBO(logout, KC_F13)
};

enum tapdances {
  TD_ESC_CAPS,
};

tap_dance_action_t tap_dance_actions[] = {
    [TD_ESC_CAPS] = ACTION_TAP_DANCE_DOUBLE(KC_ESCAPE, KC_CAPS)
};


// Example layout
//
// [LAYER_NAME] = LAYOUT(
//     _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,   _______,  _______,  _______,  _______,  _______,
//     _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,   _______,  _______,  _______,  _______,  _______,
//     _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,   _______,  _______,  _______,  _______,  _______,
//     _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,             _______,  _______,  _______,
//     _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,   _______,  _______,  _______,  _______,
//     _______,  _______,  _______,                      _______,                                _______,  _______,  _______,  _______,   _______,  _______,  _______,  _______
// )


const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_BL] = LAYOUT(
TD(TD_ESC_CAPS),    KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,    KC_F6,    KC_F7,       KC_F8,   KC_F9,   KC_F10,   KC_F11,   KC_F12,  KC_PSCR,   KC_DEL,  KC_INS,   KC_PGUP,  KC_PGDN,
         KC_GRV,     KC_1,     KC_2,     KC_3,     KC_4,     KC_5,     KC_6,     KC_7,        KC_8,    KC_9,     KC_0,  KC_MINS,   KC_EQL,  KC_BSPC,   KC_NUM,  KC_PSLS,  KC_PAST,  KC_PMNS,
         KC_TAB,     KC_Q,     KC_W,     KC_E,     KC_R,     KC_T,     KC_Y,     KC_U,        KC_I,    KC_O,     KC_P,  KC_LBRC,  KC_RBRC,  KC_BSLS,    KC_P7,    KC_P8,    KC_P9,  KC_PPLS,
        SS_CATS,     KC_A,     KC_S,     KC_D,     KC_F,     KC_G,     KC_H,     KC_J,        KC_K,    KC_L,  KC_SCLN,  KC_QUOT,             KC_ENT,    KC_P4,    KC_P5,    KC_P6,
        KC_LSFT,     KC_Z,     KC_X,     KC_C,     KC_V,     KC_B,     KC_N,     KC_M,     KC_COMM,  KC_DOT,  KC_SLSH,  KC_RSFT,    KC_UP,    KC_P1,    KC_P2,    KC_P3,  KC_PENT,
        KC_LCTL,  KC_LGUI,  KC_LALT,                       KC_SPC,                                  KC_RALT,  MO(_FL),  KC_RCTL,  KC_LEFT,  KC_DOWN,  KC_RGHT,    KC_P0,  KC_PDOT
    ),

    [_FL] = LAYOUT(
        QK_BOOT,  _______,  _______,  _______,  _______,  KC_MPRV,  KC_MNXT,  KC_MPLY,    KC_MSTP,  KC_MRWD,  KC_MFFD,  _______,   LUMINO,  _______,  _______,  _______,  _______,  _______,
         QK_RBT,  _______,  _______,  _______,  _______,  _______,  _______,  _______,    _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,
        NK_TOGG,  _______,  _______,  _______,  _______,  _______,  _______,  _______,    _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,    _______,  _______,  _______,  _______,            _______,  _______,  _______,  _______,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,    _______,  _______,  _______,  _______,  RM_HUEU,  _______,  _______,  _______,  _______,
        _______,  _______,  _______,                      KC_EJCT,                                  _______,  _______,  _______,  RM_PREV,  RM_HUED,  RM_NEXT,  _______,  _______
    ),

    // used primarily to make indicators work easily
    // indicators are focused on my hyprland binds
    [_WL] = LAYOUT(
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,   _______,  _______,  _______,  _______,  _______,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,   _______,  _______,  _______,  _______,  _______,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,   _______,  _______,  _______,  _______,  _______,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,             _______,  _______,  _______,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,   _______,  _______,  _______,  _______,
        _______,  _______,  _______,                      _______,                                _______,  _______,  _______,  _______,   _______,  _______,  _______,  _______
    )
};

bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
    if (host_keyboard_led_state().num_lock)
        RGB_MATRIX_INDICATOR_SET_COLOR(32, 255, 192, 203); //numlock key

    if (host_keyboard_led_state().caps_lock)
        RGB_MATRIX_INDICATOR_SET_COLOR(0,  255, 192, 203);

    const uint8_t mods = get_mods();

    switch(get_highest_layer(layer_state)){
        case _BL:
            break;

        case _FL:
            // reset to qmk bootloader, reset kb
            rgb_matrix_set_color(0,  RGB_RED);
            rgb_matrix_set_color(18, RGB_PINK);

            // prev, next
            rgb_matrix_set_color(5,  RGB_BLUE);
            rgb_matrix_set_color(6,  RGB_BLUE);
            // play/pause, stop
            rgb_matrix_set_color(7,  RGB_GREEN);
            rgb_matrix_set_color(8,  RGB_RED);
            // fast foward, rewind
            rgb_matrix_set_color(9,  RGB_YELLOW);
            rgb_matrix_set_color(10, RGB_YELLOW);
            // brightness cycle
            rgb_matrix_set_color(12, RGB_PURPLE);

            // light up fn
            rgb_matrix_set_color(92, RGB_WHITE);


            // color arrows
            for (uint8_t i=0; i<SIZE_OF_ARROW_KEYS; i++) {
                if (i%2) {
                    rgb_matrix_set_color(ARROW_KEYS[i], RGB_RED);
                } else {
                    rgb_matrix_set_color(ARROW_KEYS[i], RGB_BLUE);
                }
            }

            break;

        case _WL:
            // Meta, Enter(terminal), space(rofi)
            rgb_matrix_set_color(88, RGB_WHITE);
            rgb_matrix_set_color(66, RGB_BLUE);
            rgb_matrix_set_color(90, RGB_BLUE);

            // file manager
            rgb_matrix_set_color(58, RGB_YELLOW);
            // music player
            rgb_matrix_set_color(77, RGB_CYAN);
            // system monitor
            rgb_matrix_set_color(76, RGB_PURPLE);

            // workspace +/-
            rgb_matrix_set_color(78, RGB_RED);
            rgb_matrix_set_color(79, RGB_GREEN);

            // window management binds
            rgb_matrix_set_color(31, RGB_RED);
            rgb_matrix_set_color(38, RGB_RED);
            rgb_matrix_set_color(56, RGB_BLUE);

            // screenshot
            if (mods == (MOD_BIT_LSHIFT | MOD_BIT_LGUI))
                rgb_matrix_set_color(13, RGB_YELLOW);
            if (mods == (MOD_BIT_LCTRL | MOD_BIT_LGUI))
                rgb_matrix_set_color(13, RGB_RED);
            if (mods == MOD_BIT_LGUI)
                rgb_matrix_set_color(13, RGB_GREEN);


            // color workspaces
            for (uint8_t i=0; i<=SIZE_OF_WORKSPACE_KEYS; i++) {
                if ((i)<=6) {
                    rgb_matrix_set_color(WORKSPACE_KEYS[i], RGB_CYAN);
                } else {
                    rgb_matrix_set_color(WORKSPACE_KEYS[i], RGB_GREEN);
                }
            }


            // color arrows
            for (uint8_t i=0; i<SIZE_OF_ARROW_KEYS; i++) {
                if (mods == (MOD_BIT_LSHIFT | MOD_BIT_LGUI)) {
                    rgb_matrix_set_color(ARROW_KEYS[i], RGB_RED);
                } else {
                    rgb_matrix_set_color(ARROW_KEYS[i], RGB_BLUE);
                }
            }
            break;
    }

    return false;
}

void keyboard_post_init_user(void) {
    rgb_matrix_mode_noeeprom(RGB_MATRIX_CUSTOM_PALETTEFX_REACTIVE);

    uint8_t palette_index = PALETTEFX_POLARIZED;
    rgb_matrix_sethsv_noeeprom(RGB_MATRIX_HUE_STEP * palette_index, 255, 255);

    rgb_matrix_set_speed_noeeprom(128);

    rgb_matrix_enable_noeeprom();
}

// macros
bool process_record_user(uint16_t keycode, keyrecord_t *record) {

    switch (keycode) {
        case KC_LGUI:
            if (record -> event.pressed) layer_on(_WL);
            else layer_off(_WL);
            break;

        // behaviour for custom keycodes
        case SS_CATS:
            if (record -> event.pressed) {
                const uint8_t mods = get_mods();

                if (mods & MOD_BIT_LSHIFT)
                    SEND_STRING(">");


                if (mods & MOD_BIT_LALT)
                    SEND_STRING(";3");
                else
                    SEND_STRING(":3");

                if (mods & MOD_BIT_LCTRL)
                    SEND_STRING("c");
            }
            return false;
        }

    return true;
}

