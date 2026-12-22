// Platform-independent half of the input system: InputDevice state handling and the
// ControllerManager queries over all devices. Device enumeration and the concrete devices are in
// ControllerManagerPC.cpp (run #17).
#include <string.h>

#include "m2/input/ControllerManager.h"
#include "m2/input/InputDevice.h"
#include "wk/OS.h"
#include "wk/mem/Heap.h"
#ifdef OPENKAMI_REPLAY
#include "openkami/Replay.h"
#endif

namespace m2 {
namespace input {

// Sticks, triggers, 10 buttons and the d-pad; used by the agent, XInput and action pad devices.
// GLOBAL: KERNEL 0x1800dcec0
extern const KeyCode g_defaultKeyCodeMap[GAMEKEYCODE_NUM] = {
    KEYCODE_NONE,
    KEYCODE_AXIS_X, KEYCODE_AXIS_Y, KEYCODE_AXIS_Z, KEYCODE_AXIS_RX, KEYCODE_AXIS_RY, KEYCODE_AXIS_RZ,
    (KeyCode)0x150, (KeyCode)0x151, (KeyCode)0x152, (KeyCode)0x153, (KeyCode)0x154,
    (KeyCode)0x155, (KeyCode)0x156, (KeyCode)0x157, (KeyCode)0x158, (KeyCode)0x159,
    (KeyCode)0x1B0, (KeyCode)0x1B1, (KeyCode)0x1B2, (KeyCode)0x1B3,
};

// Followed in .data by 0x50 unreferenced zero bytes (unknown).
// GLOBAL: KERNEL 0x18011b360
// Dynamic initializer (.text$di) and atexit destructor (end of .text):
// FUNCTION: KERNEL 0x180005f20 ??__E?s_heap@ControllerManager@input@m2@@0VcHeap@mem@wk@@A@@YAXXZ
// FUNCTION: KERNEL 0x18004cc60 ??__F?s_heap@ControllerManager@input@m2@@0VcHeap@mem@wk@@A@@YAXXZ
wk::mem::cHeap ControllerManager::s_heap;

// GLOBAL: KERNEL 0x1801243c0
bool ControllerManager::m_bDestroyed;

// TODO(names): the hx copy helper with a 32-bit size (also in m2/render/Context.cpp).
static inline void copyMemory(void* dst, const void* src, unsigned int size)
{
    memcpy(dst, src, size);
}

// Converts an axis in -1..1 to the 0..255 pad scale.
static inline unsigned short analogToValue(float value)
{
    return (unsigned short)((value * 0.5f + 0.5f) * 255.0f + 0.0f);
}

// FUNCTION: KERNEL 0x18001efb0
InputDevice::InputDevice(int uid) : m_uid(uid)
{
    m_on = ActionBits(LargeBitOperator::Empty());
    m_old = ActionBits(LargeBitOperator::Empty());
    m_push = ActionBits(LargeBitOperator::Empty());
    m_release = ActionBits(LargeBitOperator::Empty());
    for (int i = 0; i < 10; i++)
        m_analog[i] = 0.0f;
    m_product = (M2_PAD_PRODUCT)0;
}

// FUNCTION: KERNEL 0x18001f050
ControllerManager::~ControllerManager()
{
    Finalize();
    m_bDestroyed = true;
}

// FUNCTION: KERNEL 0x18001f0b0 ??4?$ControlMgrAllocator@UInputDeviceInfo@input@m2@@@input@m2@@QEAAAEAV012@AEBV012@@Z

// Returns the UID of the first keyboard/mouse/XInput device on which one of the actions was pushed
// this frame (and remembers it), or -1.
// FUNCTION: KERNEL 0x18001f0c0
int ControllerManager::CheckButtonAllGamepad(ActionBits actions, M2_PAD_DEVICE_FLAG flag) const
{
    for (InputDeviceInfoList::const_iterator it = m_deviceInfos->begin(); it != m_deviceInfos->end(); ++it) {
        InputDevice* device = it->device;
        if (device == NULL || (device->GetDeviceFlag() & flag) == 0)
            continue;
        if (device->GetDeviceType() == M2_PAD_DEVICE_TYPE_KEYBOARD || device->GetDeviceType() == M2_PAD_DEVICE_TYPE_MOUSE ||
            device->GetDeviceType() == M2_PAD_DEVICE_TYPE_GAMEPAD) {
            if (actions & device->GetPush()) {
                m_lastPushUID = it->uid;
                return it->uid;
            }
        }
    }
    return -1;
}

// FUNCTION: KERNEL 0x18001f1c0
int ControllerManager::CheckButtonAllMotion(ActionBits actions) const
{
    for (InputDeviceInfoList::const_iterator it = m_deviceInfos->begin(); it != m_deviceInfos->end(); ++it) {
        InputDevice* device = it->device;
        if (device != NULL && device->GetDeviceType() == M2_PAD_DEVICE_TYPE_MOTION) {
            if (actions & device->GetPush()) {
                m_lastPushUID = it->uid;
                return it->uid;
            }
        }
    }
    return -1;
}

// FUNCTION: KERNEL 0x18001f280
int ControllerManager::CheckButtonAllNavigation(ActionBits actions) const
{
    for (InputDeviceInfoList::const_iterator it = m_deviceInfos->begin(); it != m_deviceInfos->end(); ++it) {
        InputDevice* device = it->device;
        if (device != NULL && device->GetDeviceType() == M2_PAD_DEVICE_TYPE_NAVIGATION) {
            if (actions & device->GetPush()) {
                m_lastPushUID = it->uid;
                return it->uid;
            }
        }
    }
    return -1;
}

// FUNCTION: KERNEL 0x18001f340
void ControllerManager::CreateHeap()
{
    s_heap.createHeap(0x100000, NULL, (wk::mem::M2MemoryProtection)2);
}

// FUNCTION: KERNEL 0x18001f360
int ControllerManager::FindAgentInputDeviceUID() const
{
    for (InputDeviceInfoList::const_iterator it = m_deviceInfos->begin(); it != m_deviceInfos->end(); ++it) {
        InputDevice* device = it->device;
        if (device != NULL && (device->GetDeviceFlag() & M2_PAD_DEVICE_FLAG_AGENT) != 0)
            return it->uid;
    }
    return -1;
}

// Next free UID (wraps to 0 after INT_MAX).
// FUNCTION: KERNEL 0x18001f3e0
int ControllerManager::GenUID()
{
    for (int i = 0; i >= 0; i++) {
        int uid = m_uidCounter;
        if (++m_uidCounter < 0)
            m_uidCounter = 0;
        bool used = false;
        for (size_t n = m_deviceInfos->size(); n > 0; n--) {
            if ((*m_deviceInfos)[n - 1].uid == uid) {
                used = true;
                break;
            }
        }
        if (!used)
            return uid;
    }
    return -1;
}

// FUNCTION: KERNEL 0x18001f490
bool InputDevice::GetAbsoluteCursor(CursorData& cursor) const
{
    if (m_absoluteCursorValid) {
        cursor = m_absoluteCursor;
        return true;
    }
    memset(&cursor, 0, sizeof(cursor));
    return false;
}

// Mouse buttons: the largest value over all mice. Mouse axes: the sum of all mice, clamped.
// FUNCTION: KERNEL 0x18001f4d0
// NONMATCHING: our compiler turns the upper clamp into minss (every spelling tried with tools/shapes.py);
// the original keeps compare-and-branch for both bounds.
unsigned short ControllerManager::GetAllMouseInputValue(GameKeyCode code) const
{
    if (code == 3 || code == GAMEKEYCODE_NONE || code >= 6) {
        unsigned short value = 0;
        for (InputDeviceInfoList::const_iterator it = m_deviceInfos->begin(); it != m_deviceInfos->end(); ++it) {
            InputDevice* device = it->device;
            if (device != NULL && device->GetDeviceType() == M2_PAD_DEVICE_TYPE_MOUSE) {
                unsigned short v = device->GetInputValue(code);
                if (value < v)
                    value = v;
            }
        }
        return value;
    }
    float total = 0.0f;
    for (InputDeviceInfoList::const_iterator it = m_deviceInfos->begin(); it != m_deviceInfos->end(); ++it) {
        InputDevice* device = it->device;
        if (device != NULL && device->GetDeviceType() == M2_PAD_DEVICE_TYPE_MOUSE)
            total += device->GetInputValue(code) / 255.0f * 2.0f - 1.0f;
    }
    if (-1.0f > total)
        total = -1.0f;
    else if (1.0f < total)
        total = 1.0f;
    return (unsigned short)((total + 1.0f) * 0.5f * 255.0f + 0.0f);
}

// FUNCTION: KERNEL 0x18001f6b0
// NONMATCHING: same clamp issue as the GameKeyCode overload.
unsigned short ControllerManager::GetAllMouseInputValue(KeyCode code) const
{
    if ((unsigned short)(code - 0x1F0) > 1) {
        unsigned short value = 0;
        for (InputDeviceInfoList::const_iterator it = m_deviceInfos->begin(); it != m_deviceInfos->end(); ++it) {
            InputDevice* device = it->device;
            if (device != NULL && device->GetDeviceType() == M2_PAD_DEVICE_TYPE_MOUSE) {
                unsigned short v = device->GetInputValue(code);
                if (value < v)
                    value = v;
            }
        }
        return value;
    }
    float total = 0.0f;
    for (InputDeviceInfoList::const_iterator it = m_deviceInfos->begin(); it != m_deviceInfos->end(); ++it) {
        InputDevice* device = it->device;
        if (device != NULL && device->GetDeviceType() == M2_PAD_DEVICE_TYPE_MOUSE)
            total += device->GetInputValue(code) / 255.0f * 2.0f - 1.0f;
    }
    if (-1.0f > total)
        total = -1.0f;
    else if (1.0f < total)
        total = 1.0f;
    return (unsigned short)((total + 1.0f) * 0.5f * 255.0f + 0.0f);
}

// FUNCTION: KERNEL 0x18001f890
CursorData InputDevice::GetCursor(bool& valid) const
{
    valid = m_cursorValid;
    return m_cursor;
}

// FUNCTION: KERNEL 0x18001f8c0
const char* ControllerManager::GetDebugTimeString()
{
    return getSingletonInstance()->m_debugTimeString;
}

// FUNCTION: KERNEL 0x18001f8e0
InputDevice* ControllerManager::GetDevice(int uid) const
{
    for (InputDeviceInfoList::const_iterator it = m_deviceInfos->begin(); it != m_deviceInfos->end(); ++it) {
        if (it->uid == uid)
            return it->device;
    }
    return NULL;
}

// FUNCTION: KERNEL 0x18001f920
const InputDeviceInfoList& ControllerManager::GetDeviceInfos() const
{
    return *m_deviceInfos;
}

// FUNCTION: KERNEL 0x18001f930
GameInputMode ControllerManager::GetGameInputMode() const
{
    if (m_forceMenuInputMode && (m_gameInputMode == 3 || m_gameInputMode == 5))
        return GAME_INPUT_MODE_MENU;
    return m_gameInputMode;
}

// Analog axes come from the filtered values; everything else from the mapped key.
// FUNCTION: KERNEL 0x18001f960
unsigned short InputDevice::GetInputValue(GameKeyCode code) const
{
    KeyCode key = m_keyCodeMap.codes[code];
    if (key == KEYCODE_NONE) {
        switch (code) {
        case 0x01: return analogToValue(m_analog[0]);
        case 0x02: return analogToValue(m_analog[1]);
        case 0x04: return analogToValue(m_analog[2]);
        case 0x05: return analogToValue(m_analog[3]);
        case 0x1D: return analogToValue(m_analog[4]);
        case 0x1E: return analogToValue(m_analog[5]);
        case 0x23: return analogToValue(m_analog[6]);
        case 0x24: return analogToValue(m_analog[7]);
        case 0x29: return analogToValue(m_analog[8]);
        case 0x2A: return analogToValue(m_analog[9]);
        }
    }
    return GetInputValue(key);
}

// FUNCTION: KERNEL 0x18001faf0
M2_PAD_PRODUCT ControllerManager::GetLastPressedDeviceProduct() const
{
    return m_lastPressedDeviceProduct;
}

// FUNCTION: KERNEL 0x18001fb00
int ControllerManager::GetLastPressedDeviceUID() const
{
    return m_lastPressedDeviceUID;
}

// FUNCTION: KERNEL 0x18001fb10
int ControllerManager::GetLastPushUID() const
{
    return m_lastPushUID;
}

// FUNCTION: KERNEL 0x18001fb20
bool InputDevice::GetMargedAbsoluteCursor(CursorData& cursor) const
{
    if (m_margedAbsoluteCursorValid) {
        cursor = m_margedAbsoluteCursor;
        return true;
    }
    memset(&cursor, 0, sizeof(cursor));
    return false;
}

// FUNCTION: KERNEL 0x18001fb60
CursorData InputDevice::GetMargedCursor(bool& valid) const
{
    valid = m_margedCursorValid;
    return m_margedCursor;
}

// FUNCTION: KERNEL 0x18001fb90
unsigned short InputDevice::GetOldInputValue(GameKeyCode code) const
{
    KeyCode key = m_keyCodeMap.codes[code];
    if (key == KEYCODE_NONE) {
        switch (code) {
        case 0x01: return analogToValue(m_oldAnalog[0]);
        case 0x02: return analogToValue(m_oldAnalog[1]);
        case 0x04: return analogToValue(m_oldAnalog[2]);
        case 0x05: return analogToValue(m_oldAnalog[3]);
        case 0x1D: return analogToValue(m_oldAnalog[4]);
        case 0x1E: return analogToValue(m_oldAnalog[5]);
        case 0x23: return analogToValue(m_oldAnalog[6]);
        case 0x24: return analogToValue(m_oldAnalog[7]);
        case 0x29: return analogToValue(m_oldAnalog[8]);
        case 0x2A: return analogToValue(m_oldAnalog[9]);
        }
    }
    return GetOldInputValue(key);
}

// FUNCTION: KERNEL 0x18001fd20
// NONMATCHING: register order in the inlined CursorData add (state loaded into ecx vs edx).
bool ControllerManager::GetTotalAbsoluteCursorPoint(M2_PAD_DEVICE_FLAG flag, CursorData& cursor, int excludeUID) const
{
    bool result = false;
    memset(&cursor, 0, sizeof(cursor));
    for (InputDeviceInfoList::const_iterator it = m_deviceInfos->begin(); it != m_deviceInfos->end(); ++it) {
        InputDevice* device = it->device;
        if (device != NULL && (device->GetDeviceFlag() & flag) != 0 && excludeUID != device->GetUID()) {
            CursorData point;
            if (device->GetAbsoluteCursor(point)) {
                result = true;
                margeCursorData(cursor, point);
            }
        }
    }
    return result;
}

// FUNCTION: KERNEL 0x18001fe20
LargeBitValue<JOY_ACTIDX, 121> ControllerManager::GetTotalButtonValue(M2_PAD_DEVICE_FLAG flag, int excludeUID) const
{
    ActionBits result = ActionBits(LargeBitOperator::Empty());
    for (InputDeviceInfoList::const_iterator it = m_deviceInfos->begin(); it != m_deviceInfos->end(); ++it) {
        InputDevice* device = it->device;
        if (device != NULL && (device->GetDeviceFlag() & flag) != 0 && excludeUID != device->GetUID())
            result |= device->GetOn();
    }
    return result;
}

// FUNCTION: KERNEL 0x18001fef0
CursorData ControllerManager::GetTotalCursorPoint(M2_PAD_DEVICE_FLAG flag, bool& valid, int excludeUID) const
{
    CursorData result = {0, 0, 0};
    valid = false;
    for (InputDeviceInfoList::const_iterator it = m_deviceInfos->begin(); it != m_deviceInfos->end(); ++it) {
        InputDevice* device = it->device;
        if (device != NULL && (device->GetDeviceFlag() & flag) != 0 && excludeUID != device->GetUID()) {
            bool pointValid;
            CursorData point = device->GetCursor(pointValid);
            margeCursorData(result, point);
            valid |= pointValid;
        }
    }
    return result;
}

// FUNCTION: KERNEL 0x180020000
LargeBitValue<JOY_ACTIDX, 121> ControllerManager::GetTotalOldActionData(M2_PAD_DEVICE_FLAG flag, int excludeUID) const
{
    ActionBits result = ActionBits(LargeBitOperator::Empty());
    for (InputDeviceInfoList::const_iterator it = m_deviceInfos->begin(); it != m_deviceInfos->end(); ++it) {
        InputDevice* device = it->device;
        if (device != NULL && (device->GetDeviceFlag() & flag) != 0 && excludeUID != device->GetUID())
            result |= device->GetOldActionData();
    }
    return result;
}

// FUNCTION: KERNEL 0x1800200d0
M2PadData ControllerManager::GetTotalPadData(M2_PAD_DEVICE_FLAG flag, int excludeUID) const
{
    M2PadData result;
    memset(&result, 0, sizeof(result));
    for (InputDeviceInfoList::const_iterator it = m_deviceInfos->begin(); it != m_deviceInfos->end(); ++it) {
        InputDevice* device = it->device;
        if (device != NULL && (device->GetDeviceFlag() & flag) != 0 && excludeUID != device->GetUID())
            margePadData(result, device->GetPadData());
    }
    return result;
}

// FUNCTION: KERNEL 0x180020190
hx::b32 ControllerManager::IsForceMenuInputMode() const
{
    return m_forceMenuInputMode;
}

// FUNCTION: KERNEL 0x1800201a0
hx::b32 ControllerManager::IsNativeInputMode() const
{
    return m_nativeInputMode;
}

// FUNCTION: KERNEL 0x1800201b0
bool ControllerManager::IsOnResume() const
{
    return m_onResume;
}

// FUNCTION: KERNEL 0x1800201c0
bool ControllerManager::IsSpecificUserMode() const
{
    return m_specificUserMode;
}

// FUNCTION: KERNEL 0x1800201d0
bool ControllerManager::IsStateChanging() const
{
    return m_profileChanging != 0 || m_stateChanging != 0;
}

// FUNCTION: KERNEL 0x1800201f0
void InputDevice::MargePadData()
{
    margeCursorData(m_margedCursor, m_cursor);
    margeCursorData(m_margedAbsoluteCursor, m_absoluteCursor);
    m_margedAbsoluteCursorValid |= m_absoluteCursorValid;
    m_margedCursorValid |= m_cursorValid;
    margePadData(m_margedPadData, m_padData);
    m_margedActionData |= m_actionData;
}

// FUNCTION: KERNEL 0x1800202c0
void ControllerManager::OnProfileChanging()
{
    m_profileChanging = 1;
}

// FUNCTION: KERNEL 0x1800202d0
void ControllerManager::OnResume()
{
    if (!m_awakePending)
        m_onResume = true;
}

// FUNCTION: KERNEL 0x1800202e0
void ControllerManager::OnSuspend()
{
}

// FUNCTION: KERNEL 0x1800202f0
void InputDevice::RefreshMargedPadData()
{
    m_margedOld = m_margedOn;
    m_margedOn = m_margedActionData;
    if (m_margedPadData.size != 0)
        m_margedOn[0] |= (unsigned __int64)((m_margedPadData.data[3] << 16) | m_margedPadData.data[2]);
    m_margedPush = m_margedOn & (m_margedOn ^ m_margedOld);
    m_margedRelease = (m_margedOld ^ m_margedOn) & m_margedOld;
}

// Builds this frame's pad report from the GameKeyCode values and the action bits.
// FUNCTION: KERNEL 0x180020410
void InputDevice::RefreshPadData(float deltaTime)
{
    float speed = deltaTime * 5.0f;
    m_analog[0] = updateAnalogValue(speed, m_analog[0], (GameKeyCode)0x17, (GameKeyCode)0x18);
    m_analog[1] = updateAnalogValue(speed, m_analog[1], (GameKeyCode)0x15, (GameKeyCode)0x16);
    m_analog[2] = updateAnalogValue(speed, m_analog[2], (GameKeyCode)0x1B, (GameKeyCode)0x1C);
    m_analog[3] = updateAnalogValue(speed, m_analog[3], (GameKeyCode)0x19, (GameKeyCode)0x1A);
    m_analog[4] = updateAnalogValue(speed, m_analog[4], (GameKeyCode)0x21, (GameKeyCode)0x22);
    m_analog[5] = updateAnalogValue(speed, m_analog[5], (GameKeyCode)0x1F, (GameKeyCode)0x20);
    m_analog[6] = updateAnalogValue(speed, m_analog[6], (GameKeyCode)0x27, (GameKeyCode)0x28);
    m_analog[7] = updateAnalogValue(speed, m_analog[7], (GameKeyCode)0x25, (GameKeyCode)0x26);

    m_padData.size = 0x18;
    unsigned short* data = m_padData.data;
    data[1] |= 0x70;
    data[1] |= m_padData.size >> 1;
    data[2] |= (GetInputValue((GameKeyCode)0x13) != 0) << 7;
    data[2] |= (GetInputValue((GameKeyCode)0x12) != 0) << 6;
    data[2] |= (GetInputValue((GameKeyCode)0x14) != 0) << 5;
    data[2] |= (GetInputValue((GameKeyCode)0x11) != 0) << 4;
    data[2] |= (GetInputValue((GameKeyCode)0x0E) != 0) << 3;
    data[2] |= (GetInputValue((GameKeyCode)0x10) != 0) << 2;
    data[2] |= (GetInputValue((GameKeyCode)0x0F) != 0) << 1;
    data[2] |= (GetInputValue((GameKeyCode)0x0D) != 0) << 0;
    data[3] |= (GetInputValue((GameKeyCode)0x09) != 0) << 7;
    data[3] |= (GetInputValue((GameKeyCode)0x07) != 0) << 6;
    data[3] |= (GetInputValue((GameKeyCode)0x08) != 0) << 5;
    data[3] |= (GetInputValue((GameKeyCode)0x0A) != 0) << 4;
    data[3] |= (GetInputValue((GameKeyCode)0x0C) != 0) << 3;
    data[3] |= (GetInputValue((GameKeyCode)0x0B) != 0) << 2;
    data[3] |= (GetInputValue((GameKeyCode)0x06) > 0x7F) << 1;
    data[3] |= (GetInputValue((GameKeyCode)0x03) > 0x7F) << 0;
    data[4] = GetInputValue((GameKeyCode)0x04);
    data[5] = GetInputValue((GameKeyCode)0x05);
    data[6] = GetInputValue((GameKeyCode)0x01);
    data[7] = GetInputValue((GameKeyCode)0x02);
    data[8] = GetInputValue((GameKeyCode)0x14);
    data[9] = GetInputValue((GameKeyCode)0x13);
    data[10] = GetInputValue((GameKeyCode)0x11);
    data[11] = GetInputValue((GameKeyCode)0x12);
    data[12] = GetInputValue((GameKeyCode)0x0A);
    data[13] = GetInputValue((GameKeyCode)0x08);
    data[14] = GetInputValue((GameKeyCode)0x07);
    data[15] = GetInputValue((GameKeyCode)0x09);
    data[16] = GetInputValue((GameKeyCode)0x0B);
    data[17] = GetInputValue((GameKeyCode)0x0C);
    data[18] = GetInputValue((GameKeyCode)0x03);
    data[19] = GetInputValue((GameKeyCode)0x06);
    data[20] = GetInputValue((KeyCode)0x120);
    data[21] = GetInputValue((KeyCode)0x121);
    data[22] = GetInputValue((KeyCode)0x122);
    data[23] = 0x1FF;
    m_padData.extSize = 6;
    m_padData.extData[0] = GetInputValue((GameKeyCode)0x1D);
    m_padData.extData[1] = GetInputValue((GameKeyCode)0x1E);
    m_padData.extData[2] = GetInputValue((GameKeyCode)0x23);
    m_padData.extData[3] = GetInputValue((GameKeyCode)0x24);
    m_padData.extData[4] = GetInputValue((GameKeyCode)0x29);
    m_padData.extData[5] = GetInputValue((GameKeyCode)0x2A);

    if (m_padData.data[2] != 0 || m_padData.data[3] != 0 || m_padData.data[4] < 0x6F || m_padData.data[4] > 0x8F ||
        m_padData.data[5] < 0x6F || m_padData.data[5] > 0x8F || m_padData.data[6] < 0x6F || m_padData.data[6] > 0x8F ||
        m_padData.data[7] < 0x6F || m_padData.data[7] > 0x8F || m_actionData)
        ControllerManager::getSingletonInstance()->SetLastPressedDevice(this);

    m_old = m_on;
    m_on = m_actionData;
    if (m_padData.size != 0)
        m_on[0] |= (unsigned __int64)((m_padData.data[3] << 16) | m_padData.data[2]);
    m_push = m_on & (m_old ^ m_on);
    m_release = m_old & (m_old ^ m_on);
}

// FUNCTION: KERNEL 0x180020b90
void InputDevice::ResetData()
{
    for (int i = 0; i < 8; i++)
        m_oldAnalog[i] = m_analog[i];
    m_oldActionData = m_actionData;
    m_oldAnalog[8] = m_analog[8];
    m_oldAnalog[9] = m_analog[9];
    memset(&m_analog[8], 0, sizeof(float) * 2);
    memset(&m_padData, 0, sizeof(m_padData) + sizeof(m_margedPadData));
    m_actionData = ActionBits(LargeBitOperator::Empty());
    m_margedActionData = ActionBits(LargeBitOperator::Empty());
    memset(&m_cursor, 0, sizeof(CursorData) * 4 + sizeof(bool) * 4);
}

// FUNCTION: KERNEL 0x180020ce0
void InputDevice::SetAcquire(bool acquire)
{
    if (!acquire) {
        SetVibration(0, 0);
        ResetData();
        m_oldActionData = ActionBits(LargeBitOperator::Empty());
        for (int i = 0; i < 10; i++)
            m_analog[i] = 0.0f;
        for (int i = 0; i < 10; i++)
            m_oldAnalog[i] = 0.0f;
    }
}

// FUNCTION: KERNEL 0x180020d80
void ControllerManager::SetForceMenuInputMode(hx::b32 enable)
{
    m_forceMenuInputMode = enable;
}

// FUNCTION: KERNEL 0x180020d90
void ControllerManager::SetGameInputMode(GameInputMode mode)
{
    m_gameInputMode = mode;
}

// FUNCTION: KERNEL 0x180020da0
void ControllerManager::SetLastPressedDevice(InputDevice* device)
{
    if (device->GetDeviceType() != M2_PAD_DEVICE_TYPE_NONE) {
        m_lastPressedDeviceProduct = device->GetProduct();
        m_lastPressedDeviceUID = device->GetUID();
    }
}

// FUNCTION: KERNEL 0x180020df0
void ControllerManager::SetNativeInputMode(hx::b32 enable)
{
    if (m_actionSets[8] == 0)
        m_nativeInputMode = enable;
}

// FUNCTION: KERNEL 0x180020e10
void ControllerManager::SetSpecificUserMode(bool enable)
{
    m_specificUserMode = enable;
}

// FUNCTION: KERNEL 0x180020e20
void ControllerManager::SetUserFilterEnabled(bool enable)
{
    m_userFilterEnabled = enable;
}

// Vibrates the last pressed device and stops all others.
// FUNCTION: KERNEL 0x180020e30
void ControllerManager::SetVibrationToLastPressedDevice(unsigned char power, unsigned char time)
{
    if (m_lastPressedDeviceUID < 0)
        return;
    for (InputDeviceInfoList::const_iterator it = m_deviceInfos->begin(); it != m_deviceInfos->end(); ++it) {
        InputDevice* device = it->device;
        if (device == NULL)
            continue;
        if (device->GetUID() == m_lastPressedDeviceUID)
            device->SetVibration(power, time);
        else if (device->GetDeviceType() != M2_PAD_DEVICE_TYPE_NONE)
            it->device->SetVibration(0, 0);
    }
}

// FUNCTION: KERNEL 0x180020ef0
void ControllerManager::StopAllVibration()
{
    for (InputDeviceInfoList::const_iterator it = m_deviceInfos->begin(); it != m_deviceInfos->end(); ++it) {
        InputDevice* device = it->device;
        if (device != NULL)
            device->SetVibration(0, 0);
    }
}

// FUNCTION: KERNEL 0x180020f60
void ControllerManager::Update(float deltaTime, int frame)
{
#ifdef OPENKAMI_REPLAY
    openkami::replay::BeginFrame(deltaTime, frame);
#endif
    wk::OSTick now = wk::OSGetTick();
    if (0.0f == deltaTime) {
        wk::OSTick elapsedTicks = wk::OSDiffTick(now, m_lastTick);
        float elapsed = (float)((double)wk::OSTicksToMicroseconds64(elapsedTicks) / 1000000.0);
        deltaTime = 1.0f < elapsed ? 1.0f : elapsed;
    }
    if (m_awakePending) {
        m_awakePending = false;
        Awake();
    }
    unsigned __int64 time = wk::OSGetTimeRTC();
    wk::OSGetTimeUTCString(time, m_debugTimeString, sizeof(m_debugTimeString));
    InitActionInput();
    if (m_deviceEnabled) {
        EnumDevice();
        for (InputDeviceInfoList::const_iterator it = m_deviceInfos->begin(); it != m_deviceInfos->end(); ++it) {
            InputDevice* device = it->device;
            if (device != NULL && device->GetDeviceType() != M2_PAD_DEVICE_TYPE_NONE) {
                device->ResetData();
                device->Update(deltaTime, frame);
                device->RefreshPadData(deltaTime);
            }
        }
        for (InputDeviceInfoList::const_iterator it = m_deviceInfos->begin(); it != m_deviceInfos->end(); ++it) {
            InputDevice* device = it->device;
            if (device != NULL && device->GetDeviceType() != M2_PAD_DEVICE_TYPE_NONE) {
                device->MargePadData();
                device->RefreshMargedPadData();
            }
        }
        m_onResume = false;
    }
    m_lastTick = now;
}

// FUNCTION: KERNEL 0x180021170
bool InputDevice::Update(float deltaTime, int frame)
{
    return true;
}

// FUNCTION: KERNEL 0x180021180
bool ControllerManager::WillRemoveDeviceAt(int uid) const
{
    for (InputDeviceInfoList::const_iterator it = m_deviceInfos->begin(); it != m_deviceInfos->end(); ++it) {
        if (it->uid == uid)
            return it->removeCount > 0;
    }
    return false;
}

// FUNCTION: KERNEL 0x1800211c0
void margeCursorData(CursorData& dst, const CursorData& src)
{
    dst.x += src.x;
    dst.y += src.y;
    dst.state += src.state;
}

// Merges one pad report into another: button bits are OR'ed, axes and pressures added (saturated).
// FUNCTION: KERNEL 0x1800211e0
void margePadData(M2PadData& dst, const M2PadData& src)
{
    if (dst.size == 0) {
        dst.size = src.size;
        copyMemory(dst.data, src.data, src.size * 2);
    } else if (dst.size == 0x18 && src.size == 0x18) {
        dst.data[1] |= src.data[1];
        dst.data[2] |= src.data[2];
        dst.data[3] |= src.data[3];
        dst.data[4] = margeStick(dst.data[4], src.data[4]);
        dst.data[5] = margeStick(dst.data[5], src.data[5]);
        dst.data[6] = margeStick(dst.data[6], src.data[6]);
        dst.data[7] = margeStick(dst.data[7], src.data[7]);
        dst.data[8] = margePressure(dst.data[8], src.data[8]);
        dst.data[9] = margePressure(dst.data[9], src.data[9]);
        dst.data[10] = margePressure(dst.data[10], src.data[10]);
        dst.data[11] = margePressure(dst.data[11], src.data[11]);
        dst.data[12] = margePressure(dst.data[12], src.data[12]);
        dst.data[13] = margePressure(dst.data[13], src.data[13]);
        dst.data[14] = margePressure(dst.data[14], src.data[14]);
        dst.data[15] = margePressure(dst.data[15], src.data[15]);
        dst.data[16] = margePressure(dst.data[16], src.data[16]);
        dst.data[17] = margePressure(dst.data[17], src.data[17]);
        dst.data[18] = margePressure(dst.data[18], src.data[18]);
        dst.data[19] = margePressure(dst.data[19], src.data[19]);
        dst.data[20] = margeSensor(dst.data[20], src.data[20]);
        dst.data[21] = margeSensor(dst.data[21], src.data[21]);
        dst.data[22] = margeSensor(dst.data[22], src.data[22]);
        dst.data[23] = margeSensor(dst.data[23], src.data[23]);
    }
    if (dst.extSize == 0) {
        dst.extSize = src.extSize;
        copyMemory(dst.extData, src.extData, src.extSize * 2);
    } else if (dst.extSize == 6 && src.extSize == 6) {
        dst.extData[0] = margeStick(dst.extData[0], src.extData[0]);
        dst.extData[1] = margeStick(dst.extData[1], src.extData[1]);
        dst.extData[2] = margeStick(dst.extData[2], src.extData[2]);
        dst.extData[3] = margeStick(dst.extData[3], src.extData[3]);
        dst.extData[4] = margeStick(dst.extData[4], src.extData[4]);
        dst.extData[5] = margeStick(dst.extData[5], src.extData[5]);
    }
}

// FUNCTION: KERNEL 0x1800216f0
unsigned short margePressure(unsigned short a, unsigned short b)
{
    int value = a + b;
    if (value < 0)
        return 0;
    return value > 0xFF ? 0xFF : (unsigned short)value;
}

// FUNCTION: KERNEL 0x180021720
unsigned short margeSensor(unsigned short a, unsigned short b)
{
    int value = a + b - 0x1FF;
    if (value < 0)
        return 0;
    return value > 0x3FF ? 0x3FF : (unsigned short)value;
}

// FUNCTION: KERNEL 0x180021750
unsigned short margeStick(unsigned short a, unsigned short b)
{
    int value = a + b - 0x7F;
    if (value < 0)
        return 0;
    return value > 0xFF ? 0xFF : (unsigned short)value;
}

// Moves a filtered axis toward the difference of two GameKeyCode values; returns to 0 at `speed`.
// FUNCTION: KERNEL 0x180021780
float InputDevice::updateAnalogValue(float speed, float value, GameKeyCode minus, GameKeyCode plus)
{
    int diff = GetInputValue(plus) - GetInputValue(minus);
    if (diff == 0) {
        if (value > 0.0f) {
            float v = value - speed * 2.0f;
            return 0.0f > v ? 0.0f : v;
        }
        if (value < 0.0f) {
            float v = speed * 2.0f + value;
            return 0.0f < v ? 0.0f : v;
        }
    } else if (diff > 0) {
        float target = diff / 255.0f;
        float limit = (0.0f > value ? 0.0f : value) + speed;
        return target < limit ? target : limit;
    } else if (diff < 0) {
        float target = diff / 255.0f;
        float limit = (0.0f < value ? 0.0f : value) - speed;
        return target > limit ? target : limit;
    }
    return value;
}

} // namespace input
} // namespace m2
