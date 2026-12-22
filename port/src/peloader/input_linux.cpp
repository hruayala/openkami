// SPDX-License-Identifier: GPL-3.0-or-later
// The kernel's input on Linux (roadmap L2): DirectInput 8 (keyboard and mouse) and XInput (gamepads) over SDL.
//
// DirectInput8Create returns an IDirectInput8W whose EnumDevices lists the system keyboard and mouse; their
// IDirectInputDevice8W objects answer GetDeviceState from SDL: the keyboard as 256 DIK bytes from the scancode state,
// the mouse as DIMOUSESTATE(2) with the relative motion since the last read, the wheel from the window's events
// (window_linux.cpp calls input_mouse_wheel) and the buttons. Acquire follows DirectInput's foreground rule (the
// window must have keyboard focus; a read without it loses the acquisition). Gamepads are XInput only: SDL
// gamepads 0..3 as XINPUT_STATE (Xbox layout, Y axes up, triggers 0..255), vibration as SDL rumble.
#include <SDL3/SDL.h>

#include <atomic>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <initializer_list>
#include <mutex>

#include "linux_host.h"

namespace pel::linux_host {
namespace {

using Fn = void*;
struct Guid {
    uint32_t a;
    uint16_t b, c;
    uint8_t d[8];
};
bool same(const Guid* x, const Guid& y) { return x && !memcmp(x, &y, sizeof y); }
const Guid kSysMouse{0x6F1D2B60, 0xD5A0, 0x11CF, {0xBF, 0xC7, 0x44, 0x45, 0x53, 0x54, 0x00, 0x00}};
const Guid kSysKeyboard{0x6F1D2B61, 0xD5A0, 0x11CF, {0xBF, 0xC7, 0x44, 0x45, 0x53, 0x54, 0x00, 0x00}};

constexpr int32_t kOk = 0, kFalse = 1, kNotImpl = int32_t(0x80004001), kNoInterface = int32_t(0x80004002),
                  kInvalidArg = int32_t(0x80070057), kNotAcquired = int32_t(0x8007000C),
                  kInputLost = int32_t(0x8007001E), kOtherAppHasPrio = int32_t(0x80070005),
                  kDeviceNotReg = int32_t(0x80040154);

struct DeviceInstanceW {  // DIDEVICEINSTANCEW, 1100 bytes
    uint32_t size;
    Guid instance, product;
    uint32_t dev_type;
    char16_t instance_name[260], product_name[260];
    Guid ff_driver;
    uint16_t usage_page, usage;
};
static_assert(sizeof(DeviceInstanceW) == 1100, "DIDEVICEINSTANCEW layout");
void fill_instance(DeviceInstanceW* d, bool keyboard) {
    memset(d, 0, sizeof *d);
    d->size = sizeof *d;
    d->instance = d->product = keyboard ? kSysKeyboard : kSysMouse;
    d->dev_type = keyboard ? 0x413 : 0x212;  // DI8DEVTYPE_KEYBOARD/PCENH, DI8DEVTYPE_MOUSE/TRADITIONAL
    const char* n = keyboard ? "Keyboard" : "Mouse";
    for (int i = 0; n[i]; i++) d->instance_name[i] = d->product_name[i] = char16_t(n[i]);
    d->usage_page = 1, d->usage = keyboard ? 6 : 2;
}

void log_once(const char* what) {
    static std::mutex m;
    static char seen[64][48];
    static int n;
    std::lock_guard<std::mutex> l(m);
    for (int i = 0; i < n; i++)
        if (!strcmp(seen[i], what)) return;
    if (n < 64) snprintf(seen[n++], sizeof seen[0], "%s", what);
    fprintf(stderr, "PELOADER: DirectInput %s is not answered (returns E_NOTIMPL)\n", what);
}

// ---------------------------------------------------------------------------------------- DIK from SDL ---
uint8_t g_dik[SDL_SCANCODE_COUNT];
void build_dik() {
    auto row = [](const char* letters, uint8_t first) {
        for (int i = 0; letters[i]; i++) g_dik[SDL_SCANCODE_A + (letters[i] - 'A')] = uint8_t(first + i);
    };
    row("QWERTYUIOP", 0x10), row("ASDFGHJKL", 0x1E), row("ZXCVBNM", 0x2C);
    for (int i = 0; i < 9; i++) g_dik[SDL_SCANCODE_1 + i] = uint8_t(0x02 + i);
    g_dik[SDL_SCANCODE_0] = 0x0B;
    for (int i = 0; i < 10; i++) g_dik[SDL_SCANCODE_F1 + i] = uint8_t(0x3B + i);
    struct {
        SDL_Scancode s;
        uint8_t d;
    } m[] = {{SDL_SCANCODE_ESCAPE, 0x01}, {SDL_SCANCODE_MINUS, 0x0C}, {SDL_SCANCODE_EQUALS, 0x0D},
             {SDL_SCANCODE_BACKSPACE, 0x0E}, {SDL_SCANCODE_TAB, 0x0F}, {SDL_SCANCODE_LEFTBRACKET, 0x1A},
             {SDL_SCANCODE_RIGHTBRACKET, 0x1B}, {SDL_SCANCODE_RETURN, 0x1C}, {SDL_SCANCODE_LCTRL, 0x1D},
             {SDL_SCANCODE_SEMICOLON, 0x27}, {SDL_SCANCODE_APOSTROPHE, 0x28}, {SDL_SCANCODE_GRAVE, 0x29},
             {SDL_SCANCODE_LSHIFT, 0x2A}, {SDL_SCANCODE_BACKSLASH, 0x2B}, {SDL_SCANCODE_COMMA, 0x33},
             {SDL_SCANCODE_PERIOD, 0x34}, {SDL_SCANCODE_SLASH, 0x35}, {SDL_SCANCODE_RSHIFT, 0x36},
             {SDL_SCANCODE_KP_MULTIPLY, 0x37}, {SDL_SCANCODE_LALT, 0x38}, {SDL_SCANCODE_SPACE, 0x39},
             {SDL_SCANCODE_CAPSLOCK, 0x3A}, {SDL_SCANCODE_NUMLOCKCLEAR, 0x45}, {SDL_SCANCODE_SCROLLLOCK, 0x46},
             {SDL_SCANCODE_KP_7, 0x47}, {SDL_SCANCODE_KP_8, 0x48}, {SDL_SCANCODE_KP_9, 0x49},
             {SDL_SCANCODE_KP_MINUS, 0x4A}, {SDL_SCANCODE_KP_4, 0x4B}, {SDL_SCANCODE_KP_5, 0x4C},
             {SDL_SCANCODE_KP_6, 0x4D}, {SDL_SCANCODE_KP_PLUS, 0x4E}, {SDL_SCANCODE_KP_1, 0x4F},
             {SDL_SCANCODE_KP_2, 0x50}, {SDL_SCANCODE_KP_3, 0x51}, {SDL_SCANCODE_KP_0, 0x52},
             {SDL_SCANCODE_KP_PERIOD, 0x53}, {SDL_SCANCODE_F11, 0x57}, {SDL_SCANCODE_F12, 0x58},
             {SDL_SCANCODE_KP_ENTER, 0x9C}, {SDL_SCANCODE_RCTRL, 0x9D}, {SDL_SCANCODE_KP_DIVIDE, 0xB5},
             {SDL_SCANCODE_RALT, 0xB8}, {SDL_SCANCODE_HOME, 0xC7}, {SDL_SCANCODE_UP, 0xC8},
             {SDL_SCANCODE_PAGEUP, 0xC9}, {SDL_SCANCODE_LEFT, 0xCB}, {SDL_SCANCODE_RIGHT, 0xCD},
             {SDL_SCANCODE_END, 0xCF}, {SDL_SCANCODE_DOWN, 0xD0}, {SDL_SCANCODE_PAGEDOWN, 0xD1},
             {SDL_SCANCODE_INSERT, 0xD2}, {SDL_SCANCODE_DELETE, 0xD3}, {SDL_SCANCODE_LGUI, 0xDB},
             {SDL_SCANCODE_RGUI, 0xDC}};
    for (auto& e : m) g_dik[e.s] = e.d;
}
std::atomic<int> g_wheel{0};  // in WHEEL_DELTA units (120 per notch), since the mouse's last read

// ------------------------------------------------------------------------------------ the device objects ---
struct Device {
    const Fn* vtbl;
    std::atomic<int> refs{1};
    bool keyboard, acquired = false;
    uint32_t data_size = 0;
};
bool focused() { return SDL_GetKeyboardFocus() != nullptr; }

PEL_MSABI int32_t d_QueryInterface(Device*, const Guid*, void** out) { return *out = nullptr, kNoInterface; }
PEL_MSABI uint32_t d_AddRef(Device* d) { return uint32_t(++d->refs); }
PEL_MSABI uint32_t d_Release(Device* d) {
    int n = --d->refs;
    if (n == 0) delete d;
    return uint32_t(n);
}
PEL_MSABI int32_t d_GetCapabilities(Device*, uint8_t* caps) {
    uint32_t size;
    memcpy(&size, caps, 4);
    memset(caps + 4, 0, size > 4 ? size - 4 : 0);
    uint32_t flags = 1;  // DIDC_ATTACHED
    memcpy(caps + 4, &flags, 4);
    return kOk;
}
PEL_MSABI int32_t d_GetProperty(Device*, const Guid*, void*) { return kOk; }
PEL_MSABI int32_t d_SetProperty(Device*, const Guid*, const void*) { return kOk; }
PEL_MSABI int32_t d_Acquire(Device* d) {
    if (!focused()) return kOtherAppHasPrio;  // DISCL_FOREGROUND
    if (d->acquired) return kFalse;
    d->acquired = true;
    if (!d->keyboard) {
        float x, y;
        SDL_GetRelativeMouseState(&x, &y);  // motion counts from the acquisition
        g_wheel = 0;
    }
    return kOk;
}
PEL_MSABI int32_t d_Unacquire(Device* d) {
    if (!d->acquired) return kFalse;  // DI_NOEFFECT
    d->acquired = false;
    return kOk;
}
PEL_MSABI int32_t d_GetDeviceState(Device* d, uint32_t size, uint8_t* data) {
    if (!d->acquired) return kNotAcquired;
    if (!focused()) return d->acquired = false, kInputLost;
    if (!data || (d->data_size && size != d->data_size)) return kInvalidArg;
    memset(data, 0, size);
    if (d->keyboard) {
        int n = 0;
        const bool* keys = SDL_GetKeyboardState(&n);
        for (int s = 0; s < n && s < SDL_SCANCODE_COUNT; s++)
            if (keys[s] && g_dik[s] && g_dik[s] < size) data[g_dik[s]] = 0x80;
        return kOk;
    }
    // SDL's motion is fractional (touchpads move in small steps): the part below a whole count carries to the next
    // read instead of being dropped.
    static float carry_x, carry_y;
    float dx = 0, dy = 0;
    SDL_MouseButtonFlags b = SDL_GetRelativeMouseState(&dx, &dy);
    dx += carry_x, dy += carry_y;
    int32_t ix = int32_t(dx), iy = int32_t(dy);
    carry_x = dx - float(ix), carry_y = dy - float(iy);
    int32_t v[3] = {ix, iy, g_wheel.exchange(0)};
    memcpy(data, v, size < 12 ? size : 12);
    for (uint32_t i = 0; i < 5 && 12 + i < size; i++)
        if (b & SDL_BUTTON_MASK(i + 1)) data[12 + i] = 0x80;  // left, middle, right, X1, X2 -> DI order below
    if (size >= 15) {  // DirectInput: 0 left, 1 right, 2 middle
        uint8_t mid = data[13];
        data[13] = data[14], data[14] = mid;
    }
    return kOk;
}
PEL_MSABI int32_t d_GetDeviceData(Device*, uint32_t, void*, uint32_t* n, uint32_t) {
    if (n) *n = 0;  // no buffered data (the kernel reads states)
    return kOk;
}
PEL_MSABI int32_t d_SetDataFormat(Device* d, const uint8_t* fmt) {
    if (!fmt) return kInvalidArg;
    memcpy(&d->data_size, fmt + 12, 4);  // DIDATAFORMAT.dwDataSize
    return kOk;
}
PEL_MSABI int32_t d_SetEventNotification(Device*, void*) { return kOk; }
PEL_MSABI int32_t d_SetCooperativeLevel(Device*, void*, uint32_t) { return kOk; }
PEL_MSABI int32_t d_GetDeviceInfo(Device* d, DeviceInstanceW* i) {
    if (!i || i->size != sizeof *i) return kInvalidArg;
    fill_instance(i, d->keyboard);
    return kOk;
}
PEL_MSABI int32_t d_Poll(Device*) { return kFalse; }  // DI_NOEFFECT: keyboard and mouse need no polling
#define NOTIMPL(name)                                                                                                  \
    PEL_MSABI int32_t d_##name(Device*) { return log_once(#name), kNotImpl; }
NOTIMPL(EnumObjects) NOTIMPL(GetObjectInfo) NOTIMPL(RunControlPanel) NOTIMPL(Initialize) NOTIMPL(CreateEffect)
NOTIMPL(EnumEffects) NOTIMPL(GetEffectInfo) NOTIMPL(GetForceFeedbackState) NOTIMPL(SendForceFeedbackCommand)
NOTIMPL(EnumCreatedEffectObjects) NOTIMPL(Escape) NOTIMPL(SendDeviceData) NOTIMPL(EnumEffectsInFile)
NOTIMPL(WriteEffectToFile) NOTIMPL(BuildActionMap) NOTIMPL(SetActionMap) NOTIMPL(GetImageInfo)
#undef NOTIMPL
#define V(name) reinterpret_cast<Fn>(&d_##name)
const Fn kDeviceVtbl[32] = {
    V(QueryInterface), V(AddRef), V(Release), V(GetCapabilities), V(EnumObjects), V(GetProperty), V(SetProperty),
    V(Acquire), V(Unacquire), V(GetDeviceState), V(GetDeviceData), V(SetDataFormat), V(SetEventNotification),
    V(SetCooperativeLevel), V(GetObjectInfo), V(GetDeviceInfo), V(RunControlPanel), V(Initialize), V(CreateEffect),
    V(EnumEffects), V(GetEffectInfo), V(GetForceFeedbackState), V(SendForceFeedbackCommand),
    V(EnumCreatedEffectObjects), V(Escape), V(Poll), V(SendDeviceData), V(EnumEffectsInFile), V(WriteEffectToFile),
    V(BuildActionMap), V(SetActionMap), V(GetImageInfo)};
#undef V

// IDirectInput8W.
struct DirectInput {
    const Fn* vtbl;
    std::atomic<int> refs{1};
};
using EnumCallback = int(PEL_MSABI*)(const DeviceInstanceW*, void*);
PEL_MSABI int32_t i_QueryInterface(DirectInput*, const Guid*, void** out) { return *out = nullptr, kNoInterface; }
PEL_MSABI uint32_t i_AddRef(DirectInput* d) { return uint32_t(++d->refs); }
PEL_MSABI uint32_t i_Release(DirectInput* d) {
    int n = --d->refs;
    if (n == 0) delete d;
    return uint32_t(n);
}
PEL_MSABI int32_t i_CreateDevice(DirectInput*, const Guid* g, Device** out, void*) {
    if (!out) return kInvalidArg;
    *out = nullptr;
    if (!same(g, kSysKeyboard) && !same(g, kSysMouse)) return kDeviceNotReg;  // DIERR_DEVICENOTREG
    auto* d = new Device;
    d->vtbl = kDeviceVtbl, d->keyboard = same(g, kSysKeyboard);
    *out = d;
    return kOk;
}
PEL_MSABI int32_t i_EnumDevices(DirectInput*, uint32_t type, EnumCallback cb, void* ref, uint32_t) {
    if (!cb) return kInvalidArg;
    DeviceInstanceW* d = new DeviceInstanceW;  // 1,100 bytes: off the caller's small stack
    for (bool kb : {true, false}) {
        if (type != 0 && type != (kb ? 3u : 2u) && type != (kb ? 0x13u : 0x12u)) continue;  // DI8DEVCLASS_*, types
        fill_instance(d, kb);
        if (!cb(d, ref)) break;  // DIENUM_STOP
    }
    delete d;
    return kOk;
}
PEL_MSABI int32_t i_GetDeviceStatus(DirectInput*, const Guid* g) {
    return same(g, kSysKeyboard) || same(g, kSysMouse) ? kOk : kFalse;
}
PEL_MSABI int32_t i_NotImpl(DirectInput*) { return log_once("IDirectInput8 method"), kNotImpl; }
#define V(name) reinterpret_cast<Fn>(&i_##name)
const Fn kInputVtbl[14] = {V(QueryInterface), V(AddRef),  V(Release), V(CreateDevice), V(EnumDevices),
                           V(GetDeviceStatus), V(NotImpl), V(NotImpl), V(NotImpl),      V(NotImpl),
                           V(NotImpl),         V(NotImpl), V(NotImpl), V(NotImpl)};
#undef V

PEL_MSABI int32_t o_DirectInput8Create(void*, uint32_t, const Guid*, void** out, void*) {
    static std::once_flag once;
    std::call_once(once, build_dik);
    if (!out) return kInvalidArg;
    auto* di = new DirectInput;
    di->vtbl = kInputVtbl;
    *out = di;
    return kOk;
}

// ------------------------------------------------------------------------------------------------ XInput ---
struct XState {
    uint32_t packet;
    uint16_t buttons;
    uint8_t lt, rt;
    int16_t lx, ly, rx, ry;
};
static_assert(sizeof(XState) == 16, "XINPUT_STATE layout");
constexpr uint32_t kNotConnected = 1167;
std::mutex g_pad_lock;
SDL_Gamepad* g_pads[4];
XState g_last[4];

SDL_Gamepad* pad(uint32_t i) {
    if (!(SDL_WasInit(SDL_INIT_GAMEPAD) & SDL_INIT_GAMEPAD)) {
        static bool said;
        if (!said) said = true, fprintf(stderr, "PELOADER: gamepads polled before SDL's gamepad support started\n");
        return nullptr;
    }
    if (g_pads[i] && !SDL_GamepadConnected(g_pads[i])) SDL_CloseGamepad(g_pads[i]), g_pads[i] = nullptr;
    if (!g_pads[i]) {
        int n = 0;
        SDL_JoystickID* ids = SDL_GetGamepads(&n);
        static int last_listed = -1;
        if (i == 0 && n != last_listed) {
            last_listed = n;
            int nj = 0;
            SDL_free(SDL_GetJoysticks(&nj));
            fprintf(stderr, "PELOADER: SDL lists %d gamepad(s), %d joystick(s)\n", n, nj);
        }
        if (ids && int(i) < n) {
            g_pads[i] = SDL_OpenGamepad(ids[i]);
            if (g_pads[i]) fprintf(stderr, "PELOADER: gamepad %u: %s\n", i, SDL_GetGamepadName(g_pads[i]));
            else fprintf(stderr, "PELOADER: gamepad %u: cannot open: %s\n", i, SDL_GetError());
        }
        SDL_free(ids);
    }
    return g_pads[i];
}
int16_t up_axis(int16_t v) { return v == -32768 ? int16_t(32767) : int16_t(-v); }  // XInput's Y points up
PEL_MSABI uint32_t o_XInputGetState(uint32_t i, XState* s) {
    if (i > 3 || !s) return 87;
    std::lock_guard<std::mutex> l(g_pad_lock);
    SDL_Gamepad* g = pad(i);
    if (!g) return kNotConnected;
    XState x{};
    struct {
        SDL_GamepadButton b;
        uint16_t bit;
    } map[] = {{SDL_GAMEPAD_BUTTON_DPAD_UP, 0x1},       {SDL_GAMEPAD_BUTTON_DPAD_DOWN, 0x2},
               {SDL_GAMEPAD_BUTTON_DPAD_LEFT, 0x4},     {SDL_GAMEPAD_BUTTON_DPAD_RIGHT, 0x8},
               {SDL_GAMEPAD_BUTTON_START, 0x10},        {SDL_GAMEPAD_BUTTON_BACK, 0x20},
               {SDL_GAMEPAD_BUTTON_LEFT_STICK, 0x40},   {SDL_GAMEPAD_BUTTON_RIGHT_STICK, 0x80},
               {SDL_GAMEPAD_BUTTON_LEFT_SHOULDER, 0x100}, {SDL_GAMEPAD_BUTTON_RIGHT_SHOULDER, 0x200},
               {SDL_GAMEPAD_BUTTON_SOUTH, 0x1000},      {SDL_GAMEPAD_BUTTON_EAST, 0x2000},
               {SDL_GAMEPAD_BUTTON_WEST, 0x4000},       {SDL_GAMEPAD_BUTTON_NORTH, 0x8000}};
    for (auto& m : map)
        if (SDL_GetGamepadButton(g, m.b)) x.buttons |= m.bit;
    x.lt = uint8_t(SDL_GetGamepadAxis(g, SDL_GAMEPAD_AXIS_LEFT_TRIGGER) * 255 / 32767);
    x.rt = uint8_t(SDL_GetGamepadAxis(g, SDL_GAMEPAD_AXIS_RIGHT_TRIGGER) * 255 / 32767);
    x.lx = SDL_GetGamepadAxis(g, SDL_GAMEPAD_AXIS_LEFTX);
    x.ly = up_axis(SDL_GetGamepadAxis(g, SDL_GAMEPAD_AXIS_LEFTY));
    x.rx = SDL_GetGamepadAxis(g, SDL_GAMEPAD_AXIS_RIGHTX);
    x.ry = up_axis(SDL_GetGamepadAxis(g, SDL_GAMEPAD_AXIS_RIGHTY));
    x.packet = g_last[i].packet;
    if (memcmp(&x.buttons, &g_last[i].buttons, 12) != 0) x.packet++;
    g_last[i] = x;
    *s = x;
    return 0;
}
PEL_MSABI uint32_t o_XInputSetState(uint32_t i, const uint16_t* vib) {
    if (i > 3 || !vib) return 87;
    std::lock_guard<std::mutex> l(g_pad_lock);
    SDL_Gamepad* g = pad(i);
    if (!g) return kNotConnected;
    SDL_RumbleGamepad(g, vib[0], vib[1], vib[0] || vib[1] ? 1000 : 0);  // held until the next call
    return 0;
}

#define E(dll, name, fn) {dll, name, reinterpret_cast<void*>(&fn)}
const pel::pshim::Entry kEntries[] = {
    E("dinput8", "DirectInput8Create", o_DirectInput8Create),
    E("xinput1_4", "#2", o_XInputGetState), E("xinput1_4", "#3", o_XInputSetState),
    E("xinput1_4", "XInputGetState", o_XInputGetState), E("xinput1_4", "XInputSetState", o_XInputSetState),
};
#undef E

}  // namespace

void input_mouse_wheel(float notches) { g_wheel += int(notches * 120); }


const pel::pshim::Entry* input_entries(size_t* n) {
    *n = sizeof kEntries / sizeof kEntries[0];
    return kEntries;
}

}  // namespace pel::linux_host
