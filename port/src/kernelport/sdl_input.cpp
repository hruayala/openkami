// SPDX-License-Identifier: GPL-3.0-or-later
// Stage N1 (native Linux / portable kernel): SDL3 native input backend implementation.
#include "kernelport/sdl_input.h"
#include <SDL3/SDL.h>
#include <cstring>

namespace openkami {
namespace input {

namespace pad = m2::input::pad;

static int16_t InvertSdlAxisY(int16_t v)
{
    if (v == -32768)
        return 32767;
    return static_cast<int16_t>(-v);
}

static uint8_t ScaleTriggerAxis(int16_t v)
{
    if (v <= 0)
        return 0;
    int scaled = (static_cast<int>(v) * 255) / 32767;
    return static_cast<uint8_t>(scaled > 255 ? 255 : scaled);
}

pad::State TranslateSdlGamepad(const SdlRawGamepad& raw)
{
    pad::State s{};
    uint16_t bits = 0;
    if (raw.dpad_up)    bits |= pad::kUp;
    if (raw.dpad_down)  bits |= pad::kDown;
    if (raw.dpad_left)  bits |= pad::kLeft;
    if (raw.dpad_right) bits |= pad::kRight;
    if (raw.start)      bits |= pad::kStart;
    if (raw.back)       bits |= pad::kBack;
    if (raw.lstick)     bits |= pad::kLStick;
    if (raw.rstick)     bits |= pad::kRStick;
    if (raw.lb)         bits |= pad::kLB;
    if (raw.rb)         bits |= pad::kRB;
    if (raw.a)          bits |= pad::kA;
    if (raw.b)          bits |= pad::kB;
    if (raw.x)          bits |= pad::kX;
    if (raw.y)          bits |= pad::kY;
    s.buttons = bits;
    s.lt = ScaleTriggerAxis(raw.lt_axis);
    s.rt = ScaleTriggerAxis(raw.rt_axis);
    s.lx = raw.lx;
    s.ly = InvertSdlAxisY(raw.ly);
    s.rx = raw.rx;
    s.ry = InvertSdlAxisY(raw.ry);
    return s;
}

SdlActionInput::SdlActionInput()
    : m_digitalCount(0), m_analogCount(0), m_sdlReady(false)
{
    for (int i = 0; i < kMaxPads; ++i) {
        m_pads[i] = nullptr;
        m_instanceIds[i] = 0;
        m_connected[i] = false;
        m_injected[i] = false;
        m_set[i] = 1;  // general_action
        std::memset(&m_state[i], 0, sizeof(m_state[i]));
    }
    std::memset(m_digital, 0, sizeof(m_digital));
    std::memset(m_analog, 0, sizeof(m_analog));
}

SdlActionInput::~SdlActionInput()
{
    Shutdown();
}

void SdlActionInput::ClosePads()
{
    for (int i = 0; i < kMaxPads; ++i) {
        if (m_pads[i]) {
            SDL_CloseGamepad(m_pads[i]);
            m_pads[i] = nullptr;
        }
        m_instanceIds[i] = 0;
        if (!m_injected[i])
            m_connected[i] = false;
    }
}

void SdlActionInput::RefreshPads()
{
    if (!m_sdlReady)
        return;
    for (int i = 0; i < kMaxPads; ++i) {
        if (m_pads[i] && !SDL_GamepadConnected(m_pads[i])) {
            SDL_CloseGamepad(m_pads[i]);
            m_pads[i] = nullptr;
            m_instanceIds[i] = 0;
            if (!m_injected[i])
                m_connected[i] = false;
        }
    }
    int count = 0;
    SDL_JoystickID* ids = SDL_GetGamepads(&count);
    if (!ids)
        return;
    for (int j = 0; j < count; ++j) {
        bool already = false;
        for (int i = 0; i < kMaxPads; ++i) {
            if (m_pads[i] && m_instanceIds[i] == ids[j]) {
                already = true;
                break;
            }
        }
        if (already)
            continue;
        for (int i = 0; i < kMaxPads; ++i) {
            if (!m_pads[i] && !m_injected[i]) {
                SDL_Gamepad* gp = SDL_OpenGamepad(ids[j]);
                if (gp) {
                    m_pads[i] = gp;
                    m_instanceIds[i] = ids[j];
                    m_connected[i] = true;
                }
                break;
            }
        }
    }
    SDL_free(ids);
}

bool SdlActionInput::Init()
{
    if (!SDL_WasInit(SDL_INIT_GAMEPAD)) {
        if (SDL_InitSubSystem(SDL_INIT_GAMEPAD))
            m_sdlReady = true;
    } else {
        m_sdlReady = true;
    }
    RefreshPads();
    return true;
}

bool SdlActionInput::Shutdown()
{
    ClosePads();
    m_sdlReady = false;
    return true;
}

void SdlActionInput::RunFrame()
{
    if (m_sdlReady) {
        SDL_UpdateGamepads();
        RefreshPads();
    }
    for (int i = 0; i < kMaxPads; ++i) {
        if (m_injected[i])
            continue;
        SDL_Gamepad* gp = m_pads[i];
        if (!gp || !SDL_GamepadConnected(gp)) {
            m_connected[i] = false;
            continue;
        }
        m_connected[i] = true;
        SdlRawGamepad raw{};
        raw.dpad_up    = SDL_GetGamepadButton(gp, SDL_GAMEPAD_BUTTON_DPAD_UP);
        raw.dpad_down  = SDL_GetGamepadButton(gp, SDL_GAMEPAD_BUTTON_DPAD_DOWN);
        raw.dpad_left  = SDL_GetGamepadButton(gp, SDL_GAMEPAD_BUTTON_DPAD_LEFT);
        raw.dpad_right = SDL_GetGamepadButton(gp, SDL_GAMEPAD_BUTTON_DPAD_RIGHT);
        raw.start      = SDL_GetGamepadButton(gp, SDL_GAMEPAD_BUTTON_START);
        raw.back       = SDL_GetGamepadButton(gp, SDL_GAMEPAD_BUTTON_BACK);
        raw.lstick     = SDL_GetGamepadButton(gp, SDL_GAMEPAD_BUTTON_LEFT_STICK);
        raw.rstick     = SDL_GetGamepadButton(gp, SDL_GAMEPAD_BUTTON_RIGHT_STICK);
        raw.lb         = SDL_GetGamepadButton(gp, SDL_GAMEPAD_BUTTON_LEFT_SHOULDER);
        raw.rb         = SDL_GetGamepadButton(gp, SDL_GAMEPAD_BUTTON_RIGHT_SHOULDER);
        raw.a          = SDL_GetGamepadButton(gp, SDL_GAMEPAD_BUTTON_SOUTH);
        raw.b          = SDL_GetGamepadButton(gp, SDL_GAMEPAD_BUTTON_EAST);
        raw.x          = SDL_GetGamepadButton(gp, SDL_GAMEPAD_BUTTON_WEST);
        raw.y          = SDL_GetGamepadButton(gp, SDL_GAMEPAD_BUTTON_NORTH);
        raw.lt_axis    = SDL_GetGamepadAxis(gp, SDL_GAMEPAD_AXIS_LEFT_TRIGGER);
        raw.rt_axis    = SDL_GetGamepadAxis(gp, SDL_GAMEPAD_AXIS_RIGHT_TRIGGER);
        raw.lx         = SDL_GetGamepadAxis(gp, SDL_GAMEPAD_AXIS_LEFTX);
        raw.ly         = SDL_GetGamepadAxis(gp, SDL_GAMEPAD_AXIS_LEFTY);
        raw.rx         = SDL_GetGamepadAxis(gp, SDL_GAMEPAD_AXIS_RIGHTX);
        raw.ry         = SDL_GetGamepadAxis(gp, SDL_GAMEPAD_AXIS_RIGHTY);
        m_state[i] = TranslateSdlGamepad(raw);
    }
}

void SdlActionInput::SetInjectedState(int slot, bool connected, const pad::State& state)
{
    if (slot < 0 || slot >= kMaxPads)
        return;
    m_injected[slot] = true;
    m_connected[slot] = connected;
    m_state[slot] = state;
}

bool SdlActionInput::PadState(int slot, pad::State& out) const
{
    if (slot < 0 || slot >= kMaxPads || !m_connected[slot])
        return false;
    out = m_state[slot];
    return true;
}

int SdlActionInput::GetConnectedPads(m2::input::PadHandle* handlesOut)
{
    int n = 0;
    for (int i = 0; i < kMaxPads; ++i) {
        if (m_connected[i])
            handlesOut[n++] = static_cast<m2::input::PadHandle>(i + 1);
    }
    return n;
}

bool SdlActionInput::ShowBindingPanel(m2::input::PadHandle) { return false; }

m2::input::ActionSetHandle SdlActionInput::GetActionSetHandle(const char* name)
{
    return pad::set_handle(name);
}

void SdlActionInput::ActivateActionSet(m2::input::PadHandle h, m2::input::ActionSetHandle set)
{
    for (int i = 0; set != 0 && i < kMaxPads; ++i) {
        if (h == ~static_cast<m2::input::PadHandle>(0) || h == static_cast<m2::input::PadHandle>(i + 1))
            m_set[i] = set;
    }
}

m2::input::ActionSetHandle SdlActionInput::GetCurrentActionSet(m2::input::PadHandle h)
{
    return ValidHandle(h) ? m_set[h - 1] : 0;
}

uint64_t SdlActionInput::HandleOf(const char** table, int& count, const char* name)
{
    if (!name)
        return 0;
    for (int i = 0; i < count; ++i) {
        if (std::strcmp(table[i], name) == 0)
            return static_cast<uint64_t>(i + 1);
    }
    if (count >= kMaxNames)
        return 0;
    table[count++] = name;
    return static_cast<uint64_t>(count);
}

const char* SdlActionInput::NameOf(const char* const* table, int count, uint64_t handle)
{
    if (handle < 1 || handle > static_cast<uint64_t>(count))
        return nullptr;
    return table[handle - 1];
}

m2::input::DigitalActionHandle SdlActionInput::GetDigitalActionHandle(const char* name)
{
    return HandleOf(m_digital, m_digitalCount, name);
}

m2::input::DigitalActionData SdlActionInput::GetDigitalActionData(m2::input::PadHandle h,
                                                                  m2::input::DigitalActionHandle action)
{
    m2::input::DigitalActionData d{};
    if (!ValidHandle(h) || !m_connected[h - 1])
        return d;
    const pad::DigitalBind* b = pad::digital(NameOf(m_digital, m_digitalCount, action), m_set[h - 1]);
    if (b) {
        d.bActive = true;
        d.bState = (pad::inputs(m_state[h - 1]) & b->inputs) != 0;
    }
    return d;
}

int SdlActionInput::GetDigitalActionOrigins(m2::input::PadHandle, m2::input::ActionSetHandle set,
                                            m2::input::DigitalActionHandle action, m2::input::PadOrigin* out)
{
    if (!pad::digital(NameOf(m_digital, m_digitalCount, action), set))
        return 0;
    out[0] = m2::input::PAD_ORIGIN_XBOX360_FIRST;
    return 1;
}

m2::input::AnalogActionHandle SdlActionInput::GetAnalogActionHandle(const char* name)
{
    return HandleOf(m_analog, m_analogCount, name);
}

m2::input::AnalogActionData SdlActionInput::GetAnalogActionData(m2::input::PadHandle h,
                                                                m2::input::AnalogActionHandle action)
{
    m2::input::AnalogActionData d{};
    if (!ValidHandle(h) || !m_connected[h - 1])
        return d;
    const pad::AnalogBind* b = pad::analog(NameOf(m_analog, m_analogCount, action), m_set[h - 1]);
    if (b) {
        const pad::State& s = m_state[h - 1];
        d.eMode = static_cast<m2::input::ActionSourceMode>(6);
        d.bActive = true;
        if (b->right)
            pad::stick(s.rx, s.ry, &d.x, &d.y);
        else
            pad::stick(s.lx, s.ly, &d.x, &d.y);
    }
    return d;
}

int SdlActionInput::GetAnalogActionOrigins(m2::input::PadHandle, m2::input::ActionSetHandle set,
                                           m2::input::AnalogActionHandle action, m2::input::PadOrigin* out)
{
    if (!pad::analog(NameOf(m_analog, m_analogCount, action), set))
        return 0;
    out[0] = static_cast<m2::input::PadOrigin>(pad::kOriginXbox360Stick);
    return 1;
}

void SdlActionInput::StopAnalogActionMomentum(m2::input::PadHandle, m2::input::AnalogActionHandle) {}
void SdlActionInput::TriggerHapticPulse(m2::input::PadHandle, m2::input::PadSide, unsigned short) {}
void SdlActionInput::TriggerRepeatedHapticPulse(m2::input::PadHandle, m2::input::PadSide,
                                                unsigned short, unsigned short, unsigned short, int) {}

void SdlActionInput::TriggerVibration(m2::input::PadHandle h, unsigned short leftSpeed, unsigned short rightSpeed)
{
    if (!ValidHandle(h) || !m_pads[h - 1])
        return;
    SDL_RumbleGamepad(m_pads[h - 1], leftSpeed, rightSpeed, (leftSpeed || rightSpeed) ? 100 : 0);
}

static SdlActionInput& XInputPads()
{
    static SdlActionInput pads;
    static bool ready = pads.Init();
    (void)ready;
    return pads;
}

bool XInputPoll(int slot, pad::State& out, uint32_t& packet)
{
    static int lastSlot = SdlActionInput::kMaxPads;
    static pad::State last[SdlActionInput::kMaxPads];
    static uint32_t packets[SdlActionInput::kMaxPads];
    if (slot < 0 || slot >= SdlActionInput::kMaxPads)
        return false;
    SdlActionInput& pads = XInputPads();
    if (slot <= lastSlot)
        pads.RunFrame();
    lastSlot = slot;
    if (!pads.PadState(slot, out))
        return false;
    if (std::memcmp(&out, &last[slot], sizeof(out)) != 0) {
        last[slot] = out;
        ++packets[slot];
    }
    packet = packets[slot];
    return true;
}

void XInputRumble(int slot, unsigned short left, unsigned short right)
{
    if (slot >= 0 && slot < SdlActionInput::kMaxPads)
        XInputPads().TriggerVibration(static_cast<m2::input::PadHandle>(slot + 1), left, right);
}

KeyboardMouseState PollKeyboardMouse()
{
    KeyboardMouseState st{};
    st.mouse_buttons = SDL_GetRelativeMouseState(&st.mouse_dx, &st.mouse_dy);
    st.keys = SDL_GetKeyboardState(&st.num_keys);
    return st;
}

}  // namespace input
}  // namespace openkami
