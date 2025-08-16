#include QMK_KEYBOARD_H
#include "keymap_german.h"

enum layer_number
{
    _QWERTY = 0,
    _LOWER,
    _RAISE,
    _ADJUST,
};

// This globally defines all key overrides to be used
const key_override_t *key_overrides[] = {
    &ko_make_basic(MOD_MASK_SHIFT, DE_SCLN, DE_COLN), &ko_make_basic(MOD_MASK_SHIFT, KC_COMM, DE_LABK),
    &ko_make_basic(MOD_MASK_SHIFT, KC_DOT, DE_RABK),
    //  override 1-0 keys
    &ko_make_basic(MOD_MASK_SHIFT, KC_1, DE_EXLM), &ko_make_basic(MOD_MASK_SHIFT, KC_2, DE_AT),
    &ko_make_basic(MOD_MASK_SHIFT, KC_3, DE_HASH), &ko_make_basic(MOD_MASK_SHIFT, KC_4, DE_DLR),
    &ko_make_basic(MOD_MASK_SHIFT, KC_5, DE_PERC)};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    /* QWERTY
     * ,-----------------------------------------.                    ,-----------------------------------------.
     * | ESC  |   1  |   2  |   3  |   4  |   5  |                    |   6  |   7  |   8  |   9  |   0  |  '   |
     * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
     * | Tab  |   Q  |   W  |   E  |   R  |   T  |                    |   Y  |   U  |   I  |   O  |   P  |  =   |
     * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
     * |LCTRL |   A  |   S  |   D  |   F  |   G  |-------.    ,-------|   H  |   J  |   K  |   L  |   ;  |  -   |
     * |------+------+------+------+------+------|   [   |    |    ]  |------+------+------+------+------+------|
     * |LShift|   Z  |   X  |   C  |   V  |   B  |-------|    |-------|   N  |   M  |   ,  |   .  |   /  |RShift|
     * `-----------------------------------------/       /     \      \------------------
     *                   | LAlt | LGUI |LOWER | /Space  /       \Enter \  |RAISE |BackSP| RGUI |
     *                   |      |      |      |/       /         \      \ |      |      |      |
     *                   `----------------------------'           '------''--------------------'
     */

    [_QWERTY] = LAYOUT(KC_ESC, DE_1, KC_2, DE_3, DE_4, DE_5, DE_6, DE_7, DE_8, DE_9, DE_0, KC_CAPS_LOCK, KC_TAB, KC_Q,
                       KC_W, KC_E, KC_R, KC_T, DE_Y, KC_U, KC_I, KC_O, KC_P, DE_EQL, KC_LCTL, KC_A, KC_S, KC_D, KC_F,
                       KC_G, KC_H, KC_J, KC_K, KC_L, DE_SCLN, DE_MINS, KC_LSFT, DE_Z, KC_X, KC_C, KC_V, KC_B, DE_LBRC,
                       DE_RBRC, KC_N, KC_M, KC_COMM, KC_DOT, DE_SLSH, KC_RSFT, KC_LALT, KC_LGUI, MO(_LOWER), KC_SPC,
                       KC_ENT, MO(_RAISE), KC_BSPC, KC_ESC),
    /* LOWER
     * ,-----------------------------------------.                    ,-----------------------------------------.
     * |      |      |      |      |      |      |                    |  MP  | MN   | MP   |      |      | del  |
     * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
     * |      |      |      | pdown|      |      |                    |   ß  |  ä   |  ö   |   ü  |      |      |
     * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
     * |      |      | home | pup  | End  |      |-------.    ,-------| left | down |  up  | right|      |      |
     * |------+------+------+------+------+------|   [   |    |    ]  |------+------+------+------+------+------|
     * |      |      |      |      |      |      |-------|    |-------|   /  |   *  |   +  |   -  |  ~   |      |
     * `-----------------------------------------/       /     \      `-----------------------------------------/
     *                   | LAlt | LGUI |LOWER | /Space  /       \Enter \  |RAISE |BackSP| RGUI |
     *                   |      |      |      |/       /         \      \ |      |      |      |
     *                   `----------------------------'           '------''--------------------'
     */
    [_LOWER] = LAYOUT(_______, _______, _______, _______, _______, _______, KC_MEDIA_PREV_TRACK, KC_MEDIA_NEXT_TRACK,
                      KC_MEDIA_PLAY_PAUSE, _______, _______, KC_DELETE, _______, _______, _______, KC_PAGE_UP, _______,
                      _______, DE_SS, DE_ADIA, DE_ODIA, DE_UDIA, _______, _______, _______, _______, KC_HOME,
                      KC_PAGE_DOWN, KC_END, _______, KC_LEFT, KC_DOWN, KC_UP, KC_RGHT, _______, _______, _______,
                      _______, _______, _______, _______, _______, _______, _______, DE_SLSH, DE_ASTR, DE_PLUS, DE_MINS,
                      DE_TILD, _______, _______, _______, _______, _______, _______, _______, _______, _______),
    /* Upper
     * ,-----------------------------------------.                    ,-----------------------------------------.
     * |      |  F1  |  F2  |  F3  |  F4  |  F5  |                    |  F6  |  F7  |  F8  |  F9  | F10  |      |
     * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
     * |      |      |  `   |   "  |   '  |      |                    |  F11 | F12  |      |      |      |      |
     * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
     * |   !  |   ?  |   {  |   (  |   )  |  }   |-------.    ,-------|      |      |      |      |      |      |
     * |------+------+------+------+------+------|   [   |    |    ]  |------+------+------+------+------+------|
     * |      |      |      |   |  |   &  |  \   |-------|    |-------|      |      |      |      |      |      |
     * `-----------------------------------------/       /     \      \-----------------------------------------'
     *                   | LAlt | LGUI |LOWER | /Space  /       \Enter \  |RAISE |BackSP| ESC  |
     *                   |      |      |      |/       /         \      \ |      |      |      |
     *                   `----------------------------'           '------''--------------------'
     */
    [_RAISE] = LAYOUT(_______, KC_F1, KC_F2, KC_F3, KC_F4, KC_F5, KC_F6, KC_F7, KC_F8, KC_F9, KC_F10, _______, _______,
                      DE_EURO, DE_GRV, LSFT(KC_2), LSFT(DE_HASH), _______, KC_F11, KC_F12, _______, _______, _______,
                      _______, DE_EXLM, DE_QUES, DE_LCBR, DE_LPRN, DE_RPRN, DE_RCBR, _______, _______, _______, _______,
                      _______, _______, _______, _______, _______, DE_PIPE, DE_AMPR, DE_BSLS, _______, _______, _______,
                      _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,
                      _______, _______),

    /* ADJUST
     * ,-----------------------------------------.                    ,-----------------------------------------.
     * |      |      |      |      |      |      |                    |      |      |      |      |      |      |
     * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
     * |      |      |      |      |      |      |                    |      |      |      |      |      |      |
     * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
     * |      |      |      |      |      |      |-------.    ,-------|      |      |RGB ON| HUE+ | SAT+ | VAL+ |
     * |------+------+------+------+------+------|       |    |       |------+------+------+------+------+------|
     * |      |      |      |      |      |      |-------|    |-------|      |      | MODE | HUE- | SAT- | VAL- |
     * `-----------------------------------------/       /     \      \-----------------------------------------'
     *                   | LAlt | LGUI |LOWER | /Space  /       \Enter \  |RAISE |BackSP| RGUI |
     *                   |      |      |      |/       /         \      \ |      |      |      |
     *                   `----------------------------'           '------''--------------------'
     */
    [_ADJUST] = LAYOUT(XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
                       XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
                       XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
                       XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
                       XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
                       _______, _______, _______, _______, _______, _______, _______, _______)};

layer_state_t layer_state_set_user(layer_state_t state)
{
    return update_tri_layer_state(state, _LOWER, _RAISE, _ADJUST);
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) { return true; }