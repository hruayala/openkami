// Action-based pad input: the game reads pads as named actions grouped in action sets (InitActionInput resolves the
// names, ActionPadDevice reads them every frame). The kernel answers it itself from XInput pads with Xbox bindings
// (ControllerManagerPC.cpp, LocalActionInput; bindings in m2/input/PadBindings.h). Layouts are the ones the
// decompiled devices store (packed data records).
#pragma once
#include "ok_nonzero_bool.h"
#include <stdint.h>

namespace m2 {
namespace input {

typedef uint64_t PadHandle;
typedef uint64_t ActionSetHandle;
typedef uint64_t DigitalActionHandle;
typedef uint64_t AnalogActionHandle;

const int MAX_ACTION_PADS = 16;
const int MAX_PAD_ORIGINS = 8;

// Where an action is bound, grouped by pad family (the devices tell the family, for the button prompts).
enum PadOrigin {
    PAD_ORIGIN_NONE = 0,
    PAD_ORIGIN_PS4_FIRST = 0x27,
    PAD_ORIGIN_PS4_LAST = 0x5B,
    PAD_ORIGIN_XBOXONE_FIRST = 0x5C,
    PAD_ORIGIN_XBOXONE_LAST = 0x77,
    PAD_ORIGIN_XBOX360_FIRST = 0x78,
    PAD_ORIGIN_XBOX360_LAST = 0x93,
    PAD_ORIGIN_SWITCH_FIRST = 0x94,
    PAD_ORIGIN_SWITCH_LAST = 0xC3,
};
enum ActionSourceMode {};
enum PadSide {};

#pragma pack(push, 1)
struct AnalogActionData {
    ActionSourceMode eMode;
    float x;
    float y;
    OK_BOOL_FIELD bActive;
};
struct DigitalActionData {
    OK_BOOL_FIELD bState;
    OK_BOOL_FIELD bActive;
};
#pragma pack(pop)

class IActionInput {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual void RunFrame() = 0;
    virtual int GetConnectedPads(PadHandle* handlesOut) = 0;
    virtual bool ShowBindingPanel(PadHandle pad) = 0;
    virtual ActionSetHandle GetActionSetHandle(const char* name) = 0;
    virtual void ActivateActionSet(PadHandle pad, ActionSetHandle actionSet) = 0;
    virtual ActionSetHandle GetCurrentActionSet(PadHandle pad) = 0;
    virtual DigitalActionHandle GetDigitalActionHandle(const char* name) = 0;
    virtual DigitalActionData GetDigitalActionData(PadHandle pad, DigitalActionHandle action) = 0;
    virtual int GetDigitalActionOrigins(PadHandle pad, ActionSetHandle actionSet, DigitalActionHandle action,
                                        PadOrigin* originsOut) = 0;
    virtual AnalogActionHandle GetAnalogActionHandle(const char* name) = 0;
    virtual AnalogActionData GetAnalogActionData(PadHandle pad, AnalogActionHandle action) = 0;
    virtual int GetAnalogActionOrigins(PadHandle pad, ActionSetHandle actionSet, AnalogActionHandle action,
                                       PadOrigin* originsOut) = 0;
    virtual void StopAnalogActionMomentum(PadHandle pad, AnalogActionHandle action) = 0;
    virtual void TriggerHapticPulse(PadHandle pad, PadSide side, unsigned short durationMicroSec) = 0;
    virtual void TriggerRepeatedHapticPulse(PadHandle pad, PadSide side, unsigned short durationMicroSec,
                                            unsigned short offMicroSec, unsigned short repeat, int flags) = 0;
    virtual void TriggerVibration(PadHandle pad, unsigned short leftSpeed, unsigned short rightSpeed) = 0;
};

// The kernel's action input (never null).
IActionInput* GetActionInput();

}  // namespace input
}  // namespace m2
