// SPDX-License-Identifier: GPL-3.0-or-later
// Stage N1 (native Linux / portable kernel): SDL3 native input backend replacing XInput + DirectInput.
// Implements m2::input::IActionInput using SDL_Gamepad and the shared Xbox binding table (m2/input/PadBindings.h),
// plus an SDL3 keyboard/mouse state reader. Opt-in via OPENKAMI_SDL_INPUT on Windows; default on Linux.
#pragma once
#include <stdint.h>
#include "m2/input/ActionInput.h"
#include "m2/input/PadBindings.h"

struct SDL_Gamepad;

namespace openkami {
namespace input {

struct SdlRawGamepad {
    bool dpad_up = false, dpad_down = false, dpad_left = false, dpad_right = false;
    bool start = false, back = false, lstick = false, rstick = false;
    bool lb = false, rb = false, a = false, b = false, x = false, y = false;
    int16_t lt_axis = 0;  // SDL: 0..32767
    int16_t rt_axis = 0;  // SDL: 0..32767
    int16_t lx = 0, ly = 0, rx = 0, ry = 0;  // SDL: Y down (+32767 = down)
};

// Pure conversion from SDL_Gamepad axes/buttons to PadBindings::State (XInput bit layout, Y up).
m2::input::pad::State TranslateSdlGamepad(const SdlRawGamepad& raw);

class SdlActionInput final : public m2::input::IActionInput {
public:
    static constexpr int kMaxPads = 4;

    SdlActionInput();
    ~SdlActionInput();

    bool Init() override;
    bool Shutdown() override;
    void RunFrame() override;
    int GetConnectedPads(m2::input::PadHandle* handlesOut) override;
    bool ShowBindingPanel(m2::input::PadHandle pad) override;
    m2::input::ActionSetHandle GetActionSetHandle(const char* name) override;
    void ActivateActionSet(m2::input::PadHandle pad, m2::input::ActionSetHandle actionSet) override;
    m2::input::ActionSetHandle GetCurrentActionSet(m2::input::PadHandle pad) override;
    m2::input::DigitalActionHandle GetDigitalActionHandle(const char* name) override;
    m2::input::DigitalActionData GetDigitalActionData(m2::input::PadHandle pad,
                                                      m2::input::DigitalActionHandle action) override;
    int GetDigitalActionOrigins(m2::input::PadHandle pad, m2::input::ActionSetHandle actionSet,
                                m2::input::DigitalActionHandle action, m2::input::PadOrigin* originsOut) override;
    m2::input::AnalogActionHandle GetAnalogActionHandle(const char* name) override;
    m2::input::AnalogActionData GetAnalogActionData(m2::input::PadHandle pad,
                                                    m2::input::AnalogActionHandle action) override;
    int GetAnalogActionOrigins(m2::input::PadHandle pad, m2::input::ActionSetHandle actionSet,
                               m2::input::AnalogActionHandle action, m2::input::PadOrigin* originsOut) override;
    void StopAnalogActionMomentum(m2::input::PadHandle pad, m2::input::AnalogActionHandle action) override;
    void TriggerHapticPulse(m2::input::PadHandle pad, m2::input::PadSide side,
                            unsigned short durationMicroSec) override;
    void TriggerRepeatedHapticPulse(m2::input::PadHandle pad, m2::input::PadSide side,
                                    unsigned short durationMicroSec, unsigned short offMicroSec,
                                    unsigned short repeat, int flags) override;
    void TriggerVibration(m2::input::PadHandle pad, unsigned short leftSpeed, unsigned short rightSpeed) override;

    // Deterministic test hook (headless unit checks without a physical controller).
    void SetInjectedState(int slot, bool connected, const m2::input::pad::State& state);
    // The latest state of pad slot 0..kMaxPads-1 (after RunFrame); false when nothing is connected there.
    bool PadState(int slot, m2::input::pad::State& out) const;

private:
    static constexpr int kMaxNames = 96;
    static bool ValidHandle(m2::input::PadHandle h) { return h >= 1 && h <= (m2::input::PadHandle)kMaxPads; }
    static uint64_t HandleOf(const char** table, int& count, const char* name);
    static const char* NameOf(const char* const* table, int count, uint64_t handle);

    void ClosePads();
    void RefreshPads();

    SDL_Gamepad* m_pads[kMaxPads];
    uint32_t m_instanceIds[kMaxPads];
    bool m_connected[kMaxPads];
    bool m_injected[kMaxPads];
    m2::input::ActionSetHandle m_set[kMaxPads];
    m2::input::pad::State m_state[kMaxPads];
    const char* m_digital[kMaxNames];
    const char* m_analog[kMaxNames];
    int m_digitalCount;
    int m_analogCount;
    bool m_sdlReady;
};

// Portable SDL3 keyboard + relative mouse snapshot (replaces DirectInput8 polling in Stage N1).
struct KeyboardMouseState {
    float mouse_dx = 0.0f;
    float mouse_dy = 0.0f;
    uint32_t mouse_buttons = 0;
    const bool* keys = nullptr;
    int num_keys = 0;
};

KeyboardMouseState PollKeyboardMouse();

// XInput on SDL (the Linux kernel's XInputGetState / XInputSetState): one process-wide SdlActionInput, polled once per
// round of slot queries (a query for a slot at or below the previous one starts a new round). The packet number
// changes whenever the slot's state changes, like XInput's dwPacketNumber.
bool XInputPoll(int slot, m2::input::pad::State& out, uint32_t& packet);
void XInputRumble(int slot, unsigned short left, unsigned short right);

}  // namespace input
}  // namespace openkami
