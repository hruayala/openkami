#pragma once

#include "flower_api.h"
#include "hx/Singleton.h"
#include "m2/input/ActionBits.h"
#include "m2/input/JoyActIdx.h"
#include "m2/input/KeyCode.h"

namespace m2 {
namespace input {

// Key icon rectangle in the key glyph texture.
struct KeyUVData {
    KeyCode code;   // +0x00
    float u0;       // +0x04
    float u1;       // +0x08
    float v0;       // +0x0C
    float v1;       // +0x10
};

// Keyboard/mouse bindings: the set of actions each key triggers.
// Stored in "<local user data root>/keybinding.json".
class KERNEL_API KeyBinding : public hx::KernelSingletonObject<KeyBinding> {
public:
    typedef LargeBitValue<JOY_ACTIDX, 121> ActionBits;

    KeyBinding();
    virtual ~KeyBinding();

    void Load();
    void Save();
    void SetDefault();
    void SetAndSaveDefault();

    KeyCode CaptureKeyCode(JOY_ACTIDX action);
    KeyCode InputKeyCode();
    void ClearAction(JOY_ACTIDX action);
    bool SetAction(KeyCode code, LargeBitValue<JOY_ACTIDX, 121> actions);
    LargeBitValue<JOY_ACTIDX, 121> ConvertFrom(KeyCode code) const;
    KeyCode GetKeyCode(LargeBitValue<JOY_ACTIDX, 121> actions);
    const KeyCode* GetBindKeyCodeList() const;
    unsigned short GetBindKeyCodeNum() const;
    KeyUVData GetKeyUVData(KeyCode code);
    bool IsKeyUVData(KeyCode code);

private:
    void RefreshBindKeyCodeList();

    ActionBits m_bindings[KEYCODE_NUM];   // +0x008
    KeyCode* m_bindKeyCodeList;           // +0x1F38 bound keys, KEYCODE_NONE terminated
    unsigned short m_bindKeyCodeNum;      // +0x1F40
};

} // namespace input
} // namespace m2
