/* Copyright 2023 @ Keychron (https://www.keychron.com)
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
#include "keychron_common.h"
#include "keychron_ft_common.h"
#include "action.h"

enum layers {
    WIN_BASE,
    WIN_FN,
    WIN_L2,
    WIN_L3,
};

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [WIN_BASE] = LAYOUT_104_ansi(
        KC_ESC,             KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,    KC_F6,    KC_F7,    KC_F8,    KC_F9,    KC_F10,     KC_F11,   KC_F12,   KC_PSCR,  KC_SCRL,  KC_PAUS,
        KC_GRV,   KC_1,     KC_2,     KC_3,     KC_4,     KC_5,     KC_6,     KC_7,     KC_8,     KC_9,     KC_0,     KC_MINS,    KC_EQL,   KC_BSPC,  KC_INS,   KC_HOME,  KC_PGUP,  KC_NUM,  KC_PSLS,  KC_PAST,  KC_PMNS,
        KC_TAB,   KC_Q,     KC_W,     KC_E,     KC_R,     KC_T,     KC_Y,     KC_U,     KC_I,     KC_O,     KC_P,     KC_LBRC,    KC_RBRC,  KC_BSLS,  KC_DEL,   KC_END,   KC_PGDN,  KC_P7,   KC_P8,    KC_P9,    KC_PPLS,
        KC_ESC,   KC_A,     KC_S,     KC_D,     KC_F,     KC_G,     KC_H,     KC_J,     KC_K,     KC_L,     KC_SCLN,  KC_QUOT,              KC_ENT,                                 KC_P4,   KC_P5,    KC_P6,
        KC_LSFT,            KC_Z,     KC_X,     KC_C,     KC_V,     KC_B,     KC_N,     KC_M,     KC_COMM,  KC_DOT,   KC_SLSH,              KC_RSFT,            KC_UP,              KC_P1,   KC_P2,    KC_P3,    KC_PENT,
        KC_LCTL,  KC_LWIN,  KC_LALT,                                KC_SPC,                                 KC_RALT,  MO(WIN_FN), KC_APP,   KC_RCTL,  KC_LEFT,  KC_DOWN,  KC_RGHT,  KC_P0,             KC_PDOT         ),

    [WIN_FN] = LAYOUT_104_ansi(
        _______,            KC_BRID,  KC_BRIU,  KC_TASK,  KC_FLXP,  BL_DOWN,  BL_UP,    KC_MPRV,  KC_MPLY,  KC_MNXT,  KC_MUTE,    KC_VOLD,  KC_VOLU,  KC_PSCR,  KC_CRTA,  BL_STEP,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,    _______,  _______,  _______,  _______,  _______,  _______, _______,  DB_TOGG,  KO_TOGG,
        BL_TOGG,  BL_STEP,  BL_UP,    _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,    _______,  _______,  _______,  _______,  _______,  _______, _______,  _______,  _______,
        KC_CAPS,  _______,  BL_DOWN,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,              _______,                                _______, _______,  _______,
        _______,            _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,              _______,            _______,            _______, _______,  _______,  _______,
        _______,  GU_TOGG,  _______,                                _______,                                _______,  _______,    _______,  _______,  _______,  _______,  _______,  _______,           _______         ),

    [WIN_L2] = LAYOUT_104_ansi(
        _______,            _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,    _______,  _______,  _______,  _______,  _______,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,    _______,  _______,  _______,  _______,  _______,  _______, _______,  _______,  _______,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,    _______,  _______,  _______,  _______,  _______,  _______, _______,  _______,  _______,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,              _______,                                _______, _______,  _______,
        _______,            _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,              _______,            _______,            _______, _______,  _______,  _______,
        _______,  _______,  _______,                                _______,                                _______,  _______,    _______,  _______,  _______,  _______,  _______,  _______,           _______         ),
    [WIN_L3] = LAYOUT_104_ansi(
        _______,            _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,    _______,  _______,  _______,  _______,  _______,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,    _______,  _______,  _______,  _______,  _______,  _______, _______,  _______,  _______,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,    _______,  _______,  _______,  _______,  _______,  _______, _______,  _______,  _______,
        _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,              _______,                                _______, _______,  _______,
        _______,            _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,              _______,            _______,            _______, _______,  _______,  _______,
        _______,  _______,  _______,                                _______,                                _______,  _______,    _______,  _______,  _______,  _______,  _______,  _______,           _______         ),
};

// clang-format on

#define ko_make_with_negmods_and_action(_modifiers, _key, _negative_mods, _action, _context) \
    ((const key_override_t) {                                                                \
        .layers                                 = (1 << 0),                                  \
        .options                                = ko_option_activation_trigger_down,         \
        .trigger_mods                           = (_modifiers),                              \
        .negative_mod_mask                      = (_negative_mods),                          \
        .trigger                                = (_key),                                    \
        .custom_action                          = (_action),                                 \
        .context                                = (_context),                                \
    })

#define ko_replace_shortcut_with_key(_modifiers, _key, _replacement)                    \
    ((const key_override_t) {                                                        \
        .layers                                 = (1 << 0),                          \
        .options                                = ko_option_activation_trigger_down, \
        .trigger_mods                           = (_modifiers),                      \
        .trigger                                = (_key),                            \
        .suppressed_mods                        = (_modifiers),                      \
        .replacement                            = (_replacement),                    \
    })

// Prevents activation of the menu bar for programs that have one
#define alt_key_override(__code) \
    tap_code(KC_LCTL);\
    unregister_mods(MOD_MASK_ALT);\
    \
    __code\
    \
    register_code(KC_LCTL);\
    register_code(KC_LALT);\
    unregister_code(KC_LCTL);

#define ko_make_with_macro_config(_trigger_mods, _trigger_key, _replacement)\
    ((const key_override_t) {\
        .trigger = (_trigger_key),\
        .trigger_mods = (_trigger_mods),\
        .layers = (KO_LAYER),\
        .negative_mod_mask = (KO_NEG_MODS),\
        .suppressed_mods = (KO_SUPPRESS_MODS),\
        .replacement = (_replacement),\
        .options = (KO_OPTIONS),\
    })

bool delete_line(bool activated, void *context) {
    if (!activated) return false;

    uint8_t navigation_keycode = (uint8_t)(uintptr_t) context;

    alt_key_override(
        register_code(KC_LSFT);
        tap_code(navigation_keycode);
        unregister_code(KC_LSFT);
        tap_code(KC_DELETE);
    );

    return false;
}

#define KO_LAYER (1 << 0)
#define KO_NEG_MODS ~(MOD_BIT_LALT | MOD_BIT_LSHIFT)
#define KO_SUPPRESS_MODS MOD_BIT_LALT
#define KO_OPTIONS ko_option_activation_trigger_down

const key_override_t backspace_line_override = ko_make_with_negmods_and_action(
    MOD_BIT_LALT, KC_BACKSPACE, ~MOD_BIT_LALT, delete_line, (void *) KC_HOME
);

const key_override_t delete_line_override = ko_make_with_negmods_and_action(
    MOD_BIT_LALT, KC_DELETE, ~MOD_BIT_LALT, delete_line, (void *) KC_END
);

const key_override_t **key_overrides = (const key_override_t *[]) {
    // Navigate to the start and end of a line
    &ko_make_with_macro_config(MOD_BIT_LALT, KC_LEFT, KC_HOME),
    &ko_make_with_macro_config(MOD_BIT_LALT, KC_RIGHT, KC_END),

    &backspace_line_override,
    &delete_line_override,

    // Close window
    &ko_make_with_layers_negmods_and_options(MOD_BIT_LALT, KC_W, A(KC_F4),
            KO_LAYER, ~MOD_BIT_LALT, KO_OPTIONS),

    NULL
};

void housekeeping_task_user(void) {
    housekeeping_task_keychron();
    housekeeping_task_keychron_ft();
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    #ifdef CONSOLE_ENABLE

    if (keycode == KO_TOGG && record->event.pressed) {
        dprintf("Key override %s\n",
            (!key_override_is_enabled())
            ? "enabled"
            : "disabled"
        );
    }

    #endif

    if (!process_record_keychron(keycode, record)) {
        return false;
    }
    if (!process_record_keychron_ft(keycode, record)) {
        return false;
    }
    return true;
}

