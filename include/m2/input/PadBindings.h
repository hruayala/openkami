// Pad bindings of the game's action input (m2/input/ActionInput.h): which Xbox button or stick drives which named
// action in which action set. Header-only, C++14 (the kernel's compiler), no dependencies: inputs are XInput-shaped
// states. Used by the kernel's LocalActionInput (ControllerManagerPC.cpp).
#pragma once
#include "ok_nonzero_bool.h"
#include <math.h>
#include <stdint.h>
#include <string.h>

namespace m2 {
namespace input {
namespace pad {

// Pad inputs as XInput's button bits; the triggers as two more digital bits.
enum : uint16_t {
    kUp = 0x1, kDown = 0x2, kLeft = 0x4, kRight = 0x8, kStart = 0x10, kBack = 0x20, kLStick = 0x40, kRStick = 0x80,
    kLB = 0x100, kRB = 0x200, kLT = 0x400, kRT = 0x800, kA = 0x1000, kB = 0x2000, kX = 0x4000, kY = 0x8000,
};
struct State {
    uint16_t buttons;  // XInput bits (kLT/kRT unused there)
    uint8_t lt, rt;
    int16_t lx, ly, rx, ry;  // Y up
};
inline uint16_t inputs(const State& s) {
    constexpr uint8_t kTriggerThreshold = 30;  // XINPUT_GAMEPAD_TRIGGER_THRESHOLD
    return uint16_t((s.buttons & ~(kLT | kRT)) | (s.lt > kTriggerThreshold ? kLT : 0) | (s.rt > kTriggerThreshold ? kRT : 0));
}

// Action sets the game asks for, handle = index + 1. "general" (the kernel's native-input mode) and "develop_action"
// stay undefined, so the kernel stays in action mode.
static const char* const kSets[] = {"general_action", "battle_action", "fude_action", "fishing_action", "menu_action",
                                    "event_action"};
constexpr int kSetCount = 6;
inline uint64_t set_handle(const char* name) {
    for (int i = 0; name && i < kSetCount; i++)
        if (!strcmp(kSets[i], name)) return uint64_t(i + 1);
    return 0;
}
enum : uint8_t { GEN = 1, BAT = 2, FUDE = 4, FISH = 8, MENU = 16, EVT = 32 };
inline uint8_t set_bit(uint64_t set) { return set >= 1 && set <= kSetCount ? uint8_t(1u << (set - 1)) : 0; }

struct DigitalBind {
    const char* action;
    uint8_t sets;
    uint16_t inputs;  // any of these pressed
};
static const DigitalBind kDigital[] = {
    {"general_menu", GEN | BAT | FISH, kStart}, {"general_option", GEN | BAT, kBack},
    {"general_cam_aspect", GEN | BAT | EVT, kLB}, {"general_posture", GEN, kRB}, {"general_jump", GEN | BAT, kA},
    {"general_talk", GEN, kB}, {"general_tackle", GEN, kX}, {"general_dig", GEN, kY}, {"general_map", GEN, kLT},
    {"general_cam_adjust", GEN | BAT, kRStick}, {"battle_sidestep", GEN | BAT, kRT}, {"battle_posture", BAT, kRB},
    {"battle_taunt", BAT, kB}, {"battle_attack", BAT, kX}, {"battle_subattack", BAT, kY}, {"fude_posture", FUDE, kRB},
    {"fude_paint_quick", FUDE, kA | kB}, {"fude_paint", FUDE, kX}, {"fude_paint_bold", FUDE, kY},
    {"fishing_desc", FISH, kLB}, {"fishing_posture", FISH, kRB}, {"fishing_qte_down", FISH, kA},
    {"fishing_qte_right", FISH, kB}, {"fishing_qte_left", FISH, kX}, {"fishing_qte_up", FISH, kY},
    {"menu_start", MENU, kStart}, {"menu_select", MENU, kBack}, {"menu_page_left", MENU, kLB},
    {"menu_page_right", MENU, kRB}, {"menu_decide", MENU, kA}, {"menu_cancel", MENU, kB}, {"menu_map_spot", MENU, kX},
    {"menu_sound_stop", MENU, kY}, {"menu_up", MENU, kUp}, {"menu_down", MENU, kDown}, {"menu_left", MENU, kLeft},
    {"menu_right", MENU, kRight}, {"event_skip", EVT, kStart}, {"event_posture", EVT, kRB},
    {"event_mess_next", EVT, kA}, {"event_mess_display", EVT, kB}, {"event_mess_skip", EVT, kX | kY},
};
struct AnalogBind {
    const char* action;
    uint8_t sets;
    OK_BOOL_FIELD right;  // the right stick, else the left
};
static const AnalogBind kAnalog[] = {
    {"general_move", GEN | BAT, false}, {"general_camera", GEN | BAT | FUDE | FISH | EVT, true},
    {"fude_move", FUDE, false},           {"fishing_rod", FISH, false},
    {"menu_move", MENU, false},           {"menu_scale", MENU, true},
};
inline const DigitalBind* digital(const char* action, uint64_t set) {
    for (const DigitalBind& b : kDigital)
        if (action && (b.sets & set_bit(set)) && !strcmp(b.action, action)) return &b;
    return nullptr;
}
inline const AnalogBind* analog(const char* action, uint64_t set) {
    for (const AnalogBind& b : kAnalog)
        if (action && (b.sets & set_bit(set)) && !strcmp(b.action, action)) return &b;
    return nullptr;
}
// A stick as -1..1 with a radial dead zone (XInput's 7849 of 32767), rescaled to start at 0 beyond it.
inline void stick(int16_t x, int16_t y, float* ox, float* oy) {
    float fx = float(x) / 32767.0f, fy = float(y) / 32767.0f, len = sqrtf(fx * fx + fy * fy);
    constexpr float kDead = 7849.0f / 32767.0f;
    if (len <= kDead) {
        *ox = *oy = 0.0f;
        return;
    }
    float scale = ((len > 1.0f ? 1.0f : len) - kDead) / (1.0f - kDead) / len;
    *ox = fx * scale, *oy = fy * scale;
}
// The origin reported for a bound action: Xbox 360's first (the kernel only tells the pad family from it).
constexpr int32_t kOriginXbox360A = 0x78, kOriginXbox360Stick = 0x78 + 12;

}  // namespace pad
}  // namespace input
}  // namespace m2
