// OpenKami's local platform answers for the kernel (no addresses: not original code). The original asked an online
// store for the game language, the installed release and the pads' action input; here they are settings and XInput
// pads. Kept in a translation unit of its own, linked last, so the original objects keep their layout.
#include <windows.h>
#include <Xinput.h>
#include <string.h>

#include "m2/Platform.h"
#include "m2/input/ActionInput.h"
#include "m2/input/PadBindings.h"

namespace m2 {

// The game language (OPENKAMI_LANGUAGE, default english); no address: OpenKami's own.
const char* GetGameLanguage()
{
    static char s_language[32];
    DWORD n = GetEnvironmentVariableA("OPENKAMI_LANGUAGE", s_language, sizeof(s_language));
    return n != 0 && n < sizeof(s_language) ? s_language : "english";
}

// The Japanese release's sales market (OPENKAMI_MARKET=jp); no address: OpenKami's own.
bool IsJapaneseMarket()
{
    char market[8];
    DWORD n = GetEnvironmentVariableA("OPENKAMI_MARKET", market, sizeof(market));
    return n != 0 && n < sizeof(market) && _stricmp(market, "jp") == 0;
}

}  // namespace m2

// ---- LocalActionInput (OpenKami) -----------------------------------------------------------------
// The action input from XInput pads 0..3 with the Xbox bindings of m2/input/PadBindings.h (on Linux the PE loader
// answers XInput from SDL gamepads). The original asked an online store's input service; no addresses here.
// Handles: pad = XInput index + 1, action set = index + 1 in pad::kSets, action = index + 1 in the name tables.
namespace m2 {
namespace input {
namespace {

class LocalActionInput : public IActionInput {
public:
    LocalActionInput() : m_digitalCount(0), m_analogCount(0)
    {
        for (int i = 0; i < PADS; i++) {
            m_connected[i] = false;
            m_set[i] = 1;   // general_action until the game activates another
            memset(&m_state[i], 0, sizeof(m_state[i]));
        }
    }
    virtual bool Init() { return true; }
    virtual bool Shutdown() { return true; }
    virtual void RunFrame()
    {
        for (int i = 0; i < PADS; i++) {
            XINPUT_STATE s;
            m_connected[i] = XInputGetState((DWORD)i, &s) == ERROR_SUCCESS;
            if (m_connected[i]) {
                pad::State& p = m_state[i];
                p.buttons = s.Gamepad.wButtons;
                p.lt = s.Gamepad.bLeftTrigger;
                p.rt = s.Gamepad.bRightTrigger;
                p.lx = s.Gamepad.sThumbLX;
                p.ly = s.Gamepad.sThumbLY;
                p.rx = s.Gamepad.sThumbRX;
                p.ry = s.Gamepad.sThumbRY;
            }
        }
    }
    virtual int GetConnectedPads(PadHandle* handlesOut)
    {
        int n = 0;
        for (int i = 0; i < PADS; i++) {
            if (m_connected[i])
                handlesOut[n++] = (PadHandle)(i + 1);
        }
        return n;
    }
    virtual bool ShowBindingPanel(PadHandle) { return false; }
    virtual ActionSetHandle GetActionSetHandle(const char* name) { return pad::set_handle(name); }
    virtual void ActivateActionSet(PadHandle h, ActionSetHandle set)
    {
        for (int i = 0; set != 0 && i < PADS; i++) {
            if (h == ~(PadHandle)0 || h == (PadHandle)(i + 1))
                m_set[i] = set;
        }
    }
    virtual ActionSetHandle GetCurrentActionSet(PadHandle h) { return valid(h) ? m_set[h - 1] : 0; }
    virtual DigitalActionHandle GetDigitalActionHandle(const char* name) { return handleOf(m_digital, m_digitalCount, name); }
    virtual DigitalActionData GetDigitalActionData(PadHandle h, DigitalActionHandle action)
    {
        DigitalActionData d;
        d.bState = false;
        d.bActive = false;
        if (!valid(h) || !m_connected[h - 1])
            return d;
        const pad::DigitalBind* b = pad::digital(nameOf(m_digital, m_digitalCount, action), m_set[h - 1]);
        if (b != NULL) {
            d.bActive = true;
            d.bState = (pad::inputs(m_state[h - 1]) & b->inputs) != 0;
        }
        return d;
    }
    virtual int GetDigitalActionOrigins(PadHandle, ActionSetHandle set, DigitalActionHandle action, PadOrigin* out)
    {
        if (pad::digital(nameOf(m_digital, m_digitalCount, action), set) == NULL)
            return 0;
        out[0] = PAD_ORIGIN_XBOX360_FIRST;
        return 1;
    }
    virtual AnalogActionHandle GetAnalogActionHandle(const char* name) { return handleOf(m_analog, m_analogCount, name); }
    virtual AnalogActionData GetAnalogActionData(PadHandle h, AnalogActionHandle action)
    {
        AnalogActionData d;
        memset(&d, 0, sizeof(d));
        if (!valid(h) || !m_connected[h - 1])
            return d;
        const pad::AnalogBind* b = pad::analog(nameOf(m_analog, m_analogCount, action), m_set[h - 1]);
        if (b != NULL) {
            const pad::State& s = m_state[h - 1];
            d.eMode = (ActionSourceMode)6;   // joystick move
            d.bActive = true;
            if (b->right)
                pad::stick(s.rx, s.ry, &d.x, &d.y);
            else
                pad::stick(s.lx, s.ly, &d.x, &d.y);
        }
        return d;
    }
    virtual int GetAnalogActionOrigins(PadHandle, ActionSetHandle set, AnalogActionHandle action, PadOrigin* out)
    {
        if (pad::analog(nameOf(m_analog, m_analogCount, action), set) == NULL)
            return 0;
        out[0] = (PadOrigin)pad::kOriginXbox360Stick;
        return 1;
    }
    virtual void StopAnalogActionMomentum(PadHandle, AnalogActionHandle) {}
    virtual void TriggerHapticPulse(PadHandle, PadSide, unsigned short) {}
    virtual void TriggerRepeatedHapticPulse(PadHandle, PadSide, unsigned short, unsigned short, unsigned short, int) {}
    virtual void TriggerVibration(PadHandle h, unsigned short left, unsigned short right)
    {
        if (!valid(h))
            return;
        XINPUT_VIBRATION v;
        v.wLeftMotorSpeed = left;
        v.wRightMotorSpeed = right;
        XInputSetState((DWORD)(h - 1), &v);
    }

private:
    enum { PADS = 4, NAMES = 96 };
    static bool valid(PadHandle h) { return h >= 1 && h <= PADS; }
    // The names the kernel asks for (its string literals), in a fixed table.
    static uint64_t handleOf(const char** names, int& count, const char* name)
    {
        if (name == NULL)
            return 0;
        for (int i = 0; i < count; i++) {
            if (strcmp(names[i], name) == 0)
                return (uint64_t)(i + 1);
        }
        if (count == NAMES)
            return 0;
        names[count++] = name;
        return (uint64_t)count;
    }
    static const char* nameOf(const char* const* names, int count, uint64_t handle)
    {
        return handle >= 1 && handle <= (uint64_t)count ? names[handle - 1] : NULL;
    }

    bool m_connected[PADS];
    pad::State m_state[PADS];
    uint64_t m_set[PADS];
    const char* m_digital[NAMES];
    const char* m_analog[NAMES];
    int m_digitalCount;
    int m_analogCount;
};

}  // namespace

IActionInput* GetActionInput()
{
    static LocalActionInput s_input;   // no heap memory: a static object in the kernel
    return &s_input;
}

}  // namespace input
}  // namespace m2
