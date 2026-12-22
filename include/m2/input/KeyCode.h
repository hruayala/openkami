#pragma once

namespace m2 {
namespace input {

// Keyboard/mouse key: DirectInput scan codes (DIK_*) below 0x100, mouse buttons from 0x150
// (the GameKeyCode numbering). TODO(names): only the codes the kernel uses are named.
enum KeyCode : unsigned short {
    KEYCODE_NONE = 0x00,
    KEYCODE_ESCAPE = 0x01,
    KEYCODE_BACK = 0x0E,
    KEYCODE_Q = 0x10,
    KEYCODE_W = 0x11,
    KEYCODE_E = 0x12,
    KEYCODE_RETURN = 0x1C,
    KEYCODE_LCONTROL = 0x1D,
    KEYCODE_A = 0x1E,
    KEYCODE_S = 0x1F,
    KEYCODE_D = 0x20,
    KEYCODE_F = 0x21,
    KEYCODE_LSHIFT = 0x2A,
    KEYCODE_C = 0x2E,
    KEYCODE_V = 0x2F,
    KEYCODE_B = 0x30,
    KEYCODE_RSHIFT = 0x36,
    KEYCODE_SPACE = 0x39,
    KEYCODE_F1 = 0x3B,
    KEYCODE_RCONTROL = 0x9D,
    KEYCODE_UP = 0xC8,
    KEYCODE_LEFT = 0xCB,
    KEYCODE_RIGHT = 0xCD,
    KEYCODE_DOWN = 0xD0,
    KEYCODE_KEYBOARD_END = 0xFF,

    // Pad axes (0x80 = centre). The keyboard reports its move/camera actions as 0x133..0x136 and
    // 0x143..0x146 (0x100 + the action number written as hex digits).
    KEYCODE_AXIS_X = 0x100,
    KEYCODE_AXIS_Y = 0x101,
    KEYCODE_AXIS_Z = 0x102,
    KEYCODE_AXIS_RX = 0x110,
    KEYCODE_AXIS_RY = 0x111,
    KEYCODE_AXIS_RZ = 0x112,

    KEYCODE_BUTTON_0 = 0x150,       // pad buttons 0..31 (DirectInput), shared with the mouse buttons
    KEYCODE_BUTTON_END = 0x16F,
    KEYCODE_POV_0 = 0x1A0,          // POV hats 0..3 (centidegrees, 0xFFFF = centred)
    KEYCODE_POV_3 = 0x1A3,
    KEYCODE_POV_DIR_0 = 0x1B0,      // hat 0..3 up/right/down/left as buttons
    KEYCODE_POV_DIR_END = 0x1BF,
    KEYCODE_SLIDER_0 = 0x1D0,
    KEYCODE_SLIDER_1 = 0x1D1,
    KEYCODE_MOUSE_X = 0x1F0,
    KEYCODE_MOUSE_Y = 0x1F1,
    KEYCODE_MOUSE_WHEEL = 0x1F2,

    KEYCODE_MOUSE_LBUTTON = 0x150,
    KEYCODE_MOUSE_RBUTTON = 0x151,
    KEYCODE_MOUSE_MBUTTON = 0x152,
    KEYCODE_MOUSE_END = 0x16F,

    KEYCODE_NUM = 0x1F3,
};

} // namespace input
} // namespace m2
