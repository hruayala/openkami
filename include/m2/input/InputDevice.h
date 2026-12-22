#pragma once
#include "ok_nonzero_bool.h"

#if defined(__linux__)
#include "linux_win_types.h"
#else
#include <windows.h>
#endif

#include "flower_api.h"
#include "m2/input/ActionBits.h"
#include "m2/input/JoyActIdx.h"
#include "m2/input/KeyCode.h"

namespace m2 {
namespace input {

// Bits returned by InputDevice::GetDeviceFlag (one per device class).
// TODO(names): values from the hidden device classes' GetDeviceFlag overrides; names are ours.
enum M2_PAD_DEVICE_FLAG {
    M2_PAD_DEVICE_FLAG_XINPUT = 0x1,
    M2_PAD_DEVICE_FLAG_DIJOYPAD = 0x2,
    M2_PAD_DEVICE_FLAG_DIJOYPAD_ALT = 0x4,
    M2_PAD_DEVICE_FLAG_KEYBOARD = 0x8,
    M2_PAD_DEVICE_FLAG_MOUSE = 0x10,
    M2_PAD_DEVICE_FLAG_ACTION = 0x20,
    M2_PAD_DEVICE_FLAG_AGENT = 0x100,
};

// TODO(names): values from the GetDeviceType overrides (DIJoypadDevice maps the DI8DEVTYPE:
// joystick 7, gamepad/first-person 0, driving 6, flight 8).
enum M2_PAD_DEVICE_TYPE {
    M2_PAD_DEVICE_TYPE_NONE = -1,
    M2_PAD_DEVICE_TYPE_GAMEPAD = 0,
    M2_PAD_DEVICE_TYPE_NAVIGATION = 5,
    M2_PAD_DEVICE_TYPE_AGENT = 6,
    M2_PAD_DEVICE_TYPE_JOYSTICK = 7,
    M2_PAD_DEVICE_TYPE_FLIGHT = 8,
    M2_PAD_DEVICE_TYPE_MOTION = 10,
    M2_PAD_DEVICE_TYPE_KEYBOARD = 11,
    M2_PAD_DEVICE_TYPE_MOUSE = 12,
};

// Controller family (glyph set). Action pad devices classify themselves from their action
// origins. TODO(names).
enum M2_PAD_PRODUCT {
    M2_PAD_PRODUCT_NONE = 0,
    M2_PAD_PRODUCT_KEYBOARD_MOUSE = 1,
    M2_PAD_PRODUCT_PS4 = 2,
    M2_PAD_PRODUCT_XBOX_ONE = 3,
    M2_PAD_PRODUCT_XBOX_360 = 4,
    M2_PAD_PRODUCT_OTHER = 5,
    M2_PAD_PRODUCT_SWITCH = 6,
};

// Which API a device reads (GetInputDeviceMethod). TODO(names).
enum InputDeviceMethod {
    INPUT_DEVICE_METHOD_NONE = 0,
    INPUT_DEVICE_METHOD_DINPUT = 1,
    INPUT_DEVICE_METHOD_XINPUT = 2,
    INPUT_DEVICE_METHOD_ACTION = 3,
    INPUT_DEVICE_METHOD_AGENT = 6,
};

// Abstract pad input (1-byte enum). 1/2, 4/5, 0x1D/0x1E, 0x23/0x24 and 0x29/0x2A are analog axes;
// the rest are buttons. TODO(names).
enum GameKeyCode : unsigned char {
    GAMEKEYCODE_NONE = 0,
    GAMEKEYCODE_NUM = 0x2B,
};

// GameKeyCode -> KeyCode (0: analog/none). A struct: the implicit InputDevice copy moves it as one block.
// TODO(names): the struct's name is ours.
struct GameKeyCodeMap {
    KeyCode codes[GAMEKEYCODE_NUM];
};

struct KERNEL_API CursorData {
    int x;
    int y;
    int state;

    CursorData operator-(const CursorData& other) const
    {
        CursorData result;
        result.x = x - other.x;
        result.y = y - other.y;
        result.state = state - other.state;
        return result;
    }
};

// PS2-style pad report: `size` halfwords of `data` (0x18 for an analog pad with pressure buttons:
// data[2..3] button bits, data[4..7] sticks centred on 0x7F, data[8..19] button pressures,
// data[20..23] 10-bit sensors centred on 0x1FF), then an extension block (6 more stick axes).
struct M2PadData {
    int size;                       // +0x00
    unsigned short data[0x40];      // +0x04
    int extSize;                    // +0x84
    unsigned short extData[6];      // +0x88
};

// GameKeyCode -> KeyCode map of the pad-like devices (agent, XInput, action pads); defined in
// ControllerManager.cpp, so the PC devices copy it without knowing its alignment (movups).
extern const KeyCode g_defaultKeyCodeMap[GAMEKEYCODE_NUM];

void margeCursorData(CursorData& dst, const CursorData& src);
void margePadData(M2PadData& dst, const M2PadData& src);
unsigned short margePressure(unsigned short a, unsigned short b);
unsigned short margeSensor(unsigned short a, unsigned short b);
unsigned short margeStick(unsigned short a, unsigned short b);

// Base of all input devices (XInput, DirectInput keyboard/mouse/joypad, action pads, agent).
// The per-frame state is kept twice: the device's own ("Pad"/"On"...) and the state merged over
// all updates since the last refresh ("Marged...").
class KERNEL_API InputDevice {
public:
    typedef LargeBitValue<JOY_ACTIDX, 121> ActionBits;

    InputDevice(int uid);
    virtual ~InputDevice() = default;
    virtual void ResetData();
    virtual bool Update(float deltaTime, int frame);
    virtual void SetVibration(unsigned char power, unsigned char time) = 0;
    virtual void SetCooperativeLevel(HWND hWnd, unsigned int flags) = 0;
    virtual void SetAcquire(bool acquire);
    virtual InputDeviceMethod GetInputDeviceMethod() const { return (InputDeviceMethod)0; }
    virtual M2_PAD_DEVICE_TYPE GetDeviceType() const { return M2_PAD_DEVICE_TYPE_NONE; }
    virtual M2_PAD_DEVICE_FLAG GetDeviceFlag() const { return (M2_PAD_DEVICE_FLAG)0; }
    // Current/previous state of one key: 0..0xFF (axes centred on 0x80, POVs in centidegrees).
    virtual unsigned short GetInputValue(KeyCode code) const = 0;
    virtual unsigned short GetOldInputValue(KeyCode code) const = 0;
    virtual void MargePadData();

    int GetUID() const { return m_uid; }
    M2_PAD_PRODUCT GetProduct() const { return m_product; }
    KERNEL_INLINE const M2PadData& GetPadData() const { return m_padData; }
    const M2PadData& GetMargedPadData() const { return m_margedPadData; }
    ActionBits GetOldActionData() const { return m_oldActionData; }
    ActionBits GetOn() const { return m_on; }
    ActionBits GetOld() const { return m_old; }
    KERNEL_INLINE ActionBits GetPush() const { return m_push; }
    KERNEL_INLINE ActionBits GetRelease() const { return m_release; }
    ActionBits GetMargedOn() const { return m_margedOn; }
    ActionBits GetMargedOld() const { return m_margedOld; }
    ActionBits GetMargedPush() const { return m_margedPush; }
    ActionBits GetMargedRelease() const { return m_margedRelease; }

    unsigned short GetInputValue(GameKeyCode code) const;
    unsigned short GetOldInputValue(GameKeyCode code) const;
    CursorData GetCursor(bool& valid) const;
    bool GetAbsoluteCursor(CursorData& cursor) const;
    CursorData GetMargedCursor(bool& valid) const;
    bool GetMargedAbsoluteCursor(CursorData& cursor) const;
    void RefreshPadData(float deltaTime);
    void RefreshMargedPadData();

protected:
    float updateAnalogValue(float speed, float value, GameKeyCode minus, GameKeyCode plus);

    int m_uid;                                  // +0x008
    GameKeyCodeMap m_keyCodeMap;                // +0x00C GameKeyCode -> KeyCode (0: analog/none)
                                                // +0x062 (2 bytes padding)
    M2PadData m_padData;                        // +0x064
    M2PadData m_margedPadData;                  // +0x0F8
    ActionBits m_actionData;                    // +0x190 actions set directly by the device
    ActionBits m_oldActionData;                 // +0x1A0
    ActionBits m_margedActionData;              // +0x1B0
    CursorData m_cursor;                        // +0x1C0
    CursorData m_margedCursor;                  // +0x1CC
    CursorData m_absoluteCursor;                // +0x1D8
    CursorData m_margedAbsoluteCursor;          // +0x1E4
    OK_BOOL_FIELD m_absoluteCursorValid;                 // +0x1F0
    OK_BOOL_FIELD m_margedAbsoluteCursorValid;           // +0x1F1
    OK_BOOL_FIELD m_cursorValid;                         // +0x1F2
    OK_BOOL_FIELD m_margedCursorValid;                   // +0x1F3
    ActionBits m_on;                            // +0x1F8
    ActionBits m_old;                           // +0x208
    ActionBits m_push;                          // +0x218
    ActionBits m_release;                       // +0x228
    ActionBits m_margedOn;                      // +0x238
    ActionBits m_margedOld;                     // +0x248
    ActionBits m_margedPush;                    // +0x258
    ActionBits m_margedRelease;                 // +0x268
    float m_analog[10];                         // +0x278 filtered sticks [0..7], [8..9] per frame
    float m_oldAnalog[10];                      // +0x2A0
    M2_PAD_PRODUCT m_product;                   // +0x2C8
};

} // namespace input
} // namespace m2
