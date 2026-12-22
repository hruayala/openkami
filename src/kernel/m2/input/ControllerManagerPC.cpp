// PC half of the input system: device enumeration (DirectInput, XInput, action pads), the window
// hook and the DirectInput enumeration thread, plus the concrete device classes. The device classes
// are not exported; their names come from RTTI (.?AVDIKeyboardDevice@input@m2@@ etc.).
#include <stdio.h>
#include <string.h>

#include "m2/input/ControllerManager.h"
#include <Xinput.h>

#include "hx/File.h"
#include "hx/Memory.h"
#include "hx/Stream.h"
#include "hx/String.h"
#include "m2/Platform.h"
#include "m2/input/KeyBinding.h"
#include "m2/json/JsonReader.h"
#include "m2/render/RenderBase.h"
#include "m2/sync/SyncObject.h"
#include "m2/input/ActionInput.h"
#include "wk/mem/New.h"
#ifdef OPENKAMI_REPLAY
#include "openkami/Replay.h"
#endif

namespace m2 {
namespace input {

using render::safeRelease;

// Action input names (the game's action configuration). Index 0 is unused.
// GLOBAL: KERNEL 0x18011b530
static const char* s_actionSetNames[ACTION_SET_NUM] = {
    NULL,
    "general_action",
    "battle_action",
    "fude_action",
    "fishing_action",
    "menu_action",
    "event_action",
    "develop_action",
    "general",
};

// GLOBAL: KERNEL 0x18011b580
static const char* s_digitalActionNames[DIGITAL_ACTION_NUM] = {
    NULL,
    "general_jump",
    "general_tackle",
    "general_dig",
    "general_talk",
    "general_posture",
    "general_map",
    "general_menu",
    "general_option",
    "general_cam_adjust",
    "general_cam_aspect",
    "general_touch",
    "general_touch_click",
    "battle_attack",
    "battle_subattack",
    "battle_taunt",
    "battle_posture",
    "battle_sidestep",
    "fude_posture",
    "fude_paint",
    "fude_paint_bold",
    "fude_paint_quick",
    "fishing_qte_up",
    "fishing_qte_down",
    "fishing_qte_left",
    "fishing_qte_right",
    "fishing_desc",
    "fishing_posture",
    "menu_up",
    "menu_down",
    "menu_left",
    "menu_right",
    "menu_page_left",
    "menu_page_right",
    "menu_decide",
    "menu_cancel",
    "menu_select",
    "menu_start",
    "menu_map_spot",
    "menu_sound_stop",
    "event_skip",
    "event_mess_next",
    "event_mess_skip",
    "event_mess_display",
    "event_posture",
    "button_a",
    "button_b",
    "button_x",
    "button_y",
    "button_lb",
    "button_rb",
    "stick_left_click",
    "stick_right_click",
    "dpad_up",
    "dpad_down",
    "dpad_left",
    "dpad_right",
    "button_start",
    "button_back",
    "touch",
    "touch_click",
};

// GLOBAL: KERNEL 0x18011b770
static const char* s_analogActionNames[ANALOG_ACTION_NUM] = {
    NULL,
    "general_move",
    "general_camera",
    "general_touch_pad",
    "fude_move",
    "fude_move_hs",
    "fishing_rod",
    "menu_move",
    "menu_scale",
    "stick_left",
    "stick_right",
    "trigger_left",
    "trigger_right",
    "touch_pad",
};

// Digital/analog action indices used by the devices.
enum {
    ACTION_DIGITAL_GENERAL_TOUCH = 11,
    ACTION_DIGITAL_GENERAL_TOUCH_CLICK = 12,
    ACTION_DIGITAL_BUTTON_A = 45,
    ACTION_DIGITAL_DPAD_UP = 53,
    ACTION_DIGITAL_TOUCH = 59,
    ACTION_DIGITAL_TOUCH_CLICK = 60,

    ACTION_ANALOG_GENERAL_MOVE = 1,
    ACTION_ANALOG_GENERAL_CAMERA = 2,
    ACTION_ANALOG_GENERAL_TOUCH_PAD = 3,
    ACTION_ANALOG_FUDE_MOVE = 4,
    ACTION_ANALOG_FUDE_MOVE_HS = 5,
    ACTION_ANALOG_FISHING_ROD = 6,
    ACTION_ANALOG_MENU_MOVE = 7,
    ACTION_ANALOG_MENU_SCALE = 8,
    ACTION_ANALOG_STICK_LEFT = 9,
    ACTION_ANALOG_STICK_RIGHT = 10,
    ACTION_ANALOG_TRIGGER_LEFT = 11,
    ACTION_ANALOG_TRIGGER_RIGHT = 12,
    ACTION_ANALOG_TOUCH_PAD = 13,
};

// Key maps of the DirectInput devices (see g_defaultKeyCodeMap for the others).
static const KeyCode s_keyboardKeyCodeMap[GAMEKEYCODE_NUM] = {
    KEYCODE_NONE, KEYCODE_NONE, KEYCODE_NONE, KEYCODE_NONE, KEYCODE_NONE, KEYCODE_NONE, KEYCODE_NONE, KEYCODE_NONE,
    KEYCODE_NONE, KEYCODE_NONE, KEYCODE_NONE, KEYCODE_NONE, KEYCODE_NONE, KEYCODE_NONE, KEYCODE_NONE, KEYCODE_NONE,
    KEYCODE_NONE, KEYCODE_NONE, KEYCODE_NONE, KEYCODE_NONE, KEYCODE_NONE, KEYCODE_NONE, KEYCODE_NONE, KEYCODE_NONE,
    KEYCODE_NONE, KEYCODE_NONE, KEYCODE_NONE, KEYCODE_NONE, KEYCODE_NONE, KEYCODE_NONE, KEYCODE_NONE,
    (KeyCode)0x133,     // 31
    (KeyCode)0x134,
    (KeyCode)0x135,
    (KeyCode)0x136,
    KEYCODE_NONE, KEYCODE_NONE,
    (KeyCode)0x143,  // 37
    (KeyCode)0x144,
    (KeyCode)0x145,
    (KeyCode)0x146,
};

static const KeyCode s_mouseKeyCodeMap[GAMEKEYCODE_NUM] = {KEYCODE_NONE};

static const KeyCode s_joypadKeyCodeMap[GAMEKEYCODE_NUM] = {
    KEYCODE_NONE,
    KEYCODE_AXIS_X, KEYCODE_AXIS_Y, KEYCODE_AXIS_Z, KEYCODE_AXIS_RX, KEYCODE_AXIS_RY, KEYCODE_AXIS_RZ,
    (KeyCode)0x150, (KeyCode)0x151, (KeyCode)0x152, (KeyCode)0x153, (KeyCode)0x154,
    (KeyCode)0x155, (KeyCode)0x156, (KeyCode)0x157, (KeyCode)0x158, (KeyCode)0x159,
    (KeyCode)0x1B0, (KeyCode)0x1B1, (KeyCode)0x1B2, (KeyCode)0x1B3,
};

// Keys that count as "pressed" for SetLastPressedDevice: all but Caps Lock, Kana and Kanji.
static const unsigned char s_keyPressMask[256] = {
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0x00, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0x00, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0x00, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
};

typedef std::vector<DIDEVICEOBJECTINSTANCEW, ControlMgrAllocator<DIDEVICEOBJECTINSTANCEW> > DIDeviceObjectList;

// TODO(names): the hx copy helper with a 32-bit size (also in ControllerManager.cpp, render/Context.cpp).
static inline void copyMemory(void* dst, const void* src, unsigned int size)
{
    memcpy(dst, src, size);
}

// ---- value converters (0..0xFF pad scale) ----------------------------------------------------
// TODO(names): free functions sorting between CheckActionPads and DIEnumAxesCallback.

unsigned short ConvertButton(const DigitalActionData* data, unsigned int index);
unsigned short ConvertButton(const XINPUT_STATE* state, unsigned short mask);
unsigned short ConvertPOV(const DigitalActionData* data);
unsigned short ConvertPOVXInput(unsigned short buttons);
unsigned short ConvertScroll(int value);
unsigned short ConvertStick(int value);
unsigned short ConvertStickX(const AnalogActionData* data, unsigned int index);
unsigned short ConvertStickY(const AnalogActionData* data, unsigned int index);
unsigned short ConvertTrigger(const AnalogActionData* data, unsigned int index);
unsigned short ConvertTriggerByte(unsigned char value);

// ---- device classes ---------------------------------------------------------------------------

// Pseudo device that merges every real pad/keyboard/mouse (the "any controller" user).
class AgentInputDevice : public InputDevice {
public:
    AgentInputDevice(int uid);
    virtual ~AgentInputDevice() {}
    virtual void SetVibration(unsigned char left, unsigned char right);
    virtual void SetCooperativeLevel(HWND hWnd, unsigned int flags);
    virtual InputDeviceMethod GetInputDeviceMethod() const;
    virtual M2_PAD_DEVICE_TYPE GetDeviceType() const;
    virtual M2_PAD_DEVICE_FLAG GetDeviceFlag() const;
    virtual unsigned short GetInputValue(KeyCode code) const;
    virtual unsigned short GetOldInputValue(KeyCode code) const;
    virtual void MargePadData();
};

class DirectInputDevice : public InputDevice {
public:
    DirectInputDevice(int uid, IDirectInputDevice8W* device, bool xinput);
    virtual ~DirectInputDevice();
    virtual bool Update(float deltaTime, int frame);
    virtual void SetVibration(unsigned char left, unsigned char right);
    virtual void SetCooperativeLevel(HWND hWnd, unsigned int flags);
    virtual void SetAcquire(bool acquire);
    virtual InputDeviceMethod GetInputDeviceMethod() const;
    virtual unsigned short GetInputValue(KeyCode code) const;
    virtual unsigned short GetOldInputValue(KeyCode code) const;
    virtual void MargePadData();

protected:
    IDirectInputDevice8W* m_device;     // +0x2D0
    char m_productGuid[0x28];           // +0x2D8 "{XXXXXXXX-XXXX-XXXX-XXXX-XXXXXXXXXXXX}"
    bool m_xinput;                      // +0x300 IsXInputDevice (always false)
};

class DIKeyboardDevice : public DirectInputDevice {
public:
    DIKeyboardDevice(int uid, IDirectInputDevice8W* device, bool xinput);
    virtual ~DIKeyboardDevice() {}
    virtual bool Update(float deltaTime, int frame);
    virtual void SetCooperativeLevel(HWND hWnd, unsigned int flags);
    virtual void SetAcquire(bool acquire);
    virtual M2_PAD_DEVICE_TYPE GetDeviceType() const;
    virtual M2_PAD_DEVICE_FLAG GetDeviceFlag() const;
    virtual unsigned short GetInputValue(KeyCode code) const;
    virtual unsigned short GetOldInputValue(KeyCode code) const;

private:
    unsigned char m_keys[256];          // +0x308
    unsigned char m_oldKeys[256];       // +0x408
};

class DIMouseDevice : public DirectInputDevice {
public:
    DIMouseDevice(int uid, IDirectInputDevice8W* device, bool xinput);
    virtual ~DIMouseDevice() {}
    virtual bool Update(float deltaTime, int frame);
    virtual void SetAcquire(bool acquire);
    virtual M2_PAD_DEVICE_TYPE GetDeviceType() const;
    virtual M2_PAD_DEVICE_FLAG GetDeviceFlag() const;
    virtual unsigned short GetInputValue(KeyCode code) const;
    virtual unsigned short GetOldInputValue(KeyCode code) const;

private:
    DIMOUSESTATE2 m_state;              // +0x308
    DIMOUSESTATE2 m_oldState;           // +0x31C
};

class DIJoypadDevice : public DirectInputDevice {
public:
    DIJoypadDevice(int uid, IDirectInputDevice8W* device, bool xinput, unsigned char devType);
    virtual ~DIJoypadDevice() {}
    virtual bool Update(float deltaTime, int frame);
    virtual void SetAcquire(bool acquire);
    virtual M2_PAD_DEVICE_TYPE GetDeviceType() const;
    virtual M2_PAD_DEVICE_FLAG GetDeviceFlag() const;
    virtual unsigned short GetInputValue(KeyCode code) const;
    virtual unsigned short GetOldInputValue(KeyCode code) const;

    static BOOL CALLBACK DIEnumAxesCallback(LPCDIDEVICEOBJECTINSTANCEW object, LPVOID ref);

private:
    DIJOYSTATE m_state;                 // +0x308
    DIJOYSTATE m_oldState;              // +0x358
    M2_PAD_DEVICE_TYPE m_deviceType;    // +0x3A8
};

class XInputDevice : public InputDevice {
public:
    XInputDevice(int uid, DWORD userIndex);
    virtual ~XInputDevice() {}
    virtual bool Update(float deltaTime, int frame);
    virtual void SetVibration(unsigned char left, unsigned char right);
    virtual void SetCooperativeLevel(HWND hWnd, unsigned int flags);
    virtual void SetAcquire(bool acquire);
    virtual InputDeviceMethod GetInputDeviceMethod() const;
    virtual M2_PAD_DEVICE_TYPE GetDeviceType() const;
    virtual M2_PAD_DEVICE_FLAG GetDeviceFlag() const;
    virtual unsigned short GetInputValue(KeyCode code) const;
    virtual unsigned short GetOldInputValue(KeyCode code) const;
    virtual void MargePadData();

    DWORD GetUserIndex() const;
    bool IsDisconnected() const;

private:
    DWORD m_userIndex;                  // +0x2D0
    bool m_disconnected;                // +0x2D4
    XINPUT_STATE m_state;               // +0x2D8
    XINPUT_STATE m_oldState;            // +0x2E8
};

class ActionPadDevice : public InputDevice {
public:
    ActionPadDevice(int uid, PadHandle handle);
    virtual ~ActionPadDevice() {}
    virtual bool Update(float deltaTime, int frame);
    virtual void SetVibration(unsigned char left, unsigned char right);
    virtual void SetCooperativeLevel(HWND hWnd, unsigned int flags);
    virtual void SetAcquire(bool acquire);
    virtual InputDeviceMethod GetInputDeviceMethod() const;
    virtual M2_PAD_DEVICE_TYPE GetDeviceType() const;
    virtual M2_PAD_DEVICE_FLAG GetDeviceFlag() const;
    virtual unsigned short GetInputValue(KeyCode code) const;
    virtual unsigned short GetOldInputValue(KeyCode code) const;
    virtual void MargePadData();

    PadHandle GetControllerHandle() const;
    bool IsDisconnected() const;

private:
    void CheckProduct(unsigned int actionSet);

    PadHandle m_handle;                                            // +0x2D0
    bool m_2D8;                                                             // +0x2D8 TODO: never accessed
    DigitalActionData m_digitalData[DIGITAL_ACTION_NUM];  // +0x2D9
    DigitalActionData m_oldDigitalData[DIGITAL_ACTION_NUM]; // +0x353
    AnalogActionData m_analogData[ANALOG_ACTION_NUM];     // +0x3CD
    AnalogActionData m_oldAnalogData[ANALOG_ACTION_NUM];  // +0x483
    CursorData m_touchCursor;           // +0x53C absolute touch position
    CursorData m_oldTouchCursor;        // +0x548
    int m_touchState;                   // +0x554 -1: not touching, 1: touching
    float m_touchX;                     // +0x558 accumulated touch pad motion
    float m_touchY;                     // +0x55C
    bool m_actionSetChanged;            // +0x560
    unsigned int m_actionSetIndex;      // +0x564 into ControllerManager::m_actionSets
};

// ---- ControllerManager ------------------------------------------------------------------------

// FUNCTION: KERNEL 0x180022410
ControllerManager::ControllerManager()
    : m_specificUserMode(false), m_initialized(false), m_awakePending(true), m_onResume(false),
      m_actionInputInitialized(false), m_ds4Scale{0.0f, 0.0f}, m_otherScale{0.0f, 0.0f}, m_hook(NULL), m_hWnd(NULL),
      m_directInput(NULL), m_deviceLists(NULL), m_deviceEnabled(false), m_uidCounter(0), m_lastPushUID(-1),
      m_deviceInfos(NULL), m_lastPressedDeviceProduct(M2_PAD_PRODUCT_KEYBOARD_MOUSE), m_lastPressedDeviceUID(-1),
      m_gameInputMode(GAME_INPUT_MODE_MENU), m_nativeInputMode(true), m_forceMenuInputMode(false), m_stateChanging(0),
      m_profileChanging(0)
{
    hx::zeroMemory(m_thread);
    hx::zeroMemory(m_actionSets);
    hx::zeroMemory(m_digitalActions);
    hx::zeroMemory(m_analogActions);
    m_nativeInputMode = false;
}

// FUNCTION: KERNEL 0x1800239a0
void ControllerManager::Awake()
{
}

// Drops action pads that disconnected and adds new ones.
// FUNCTION: KERNEL 0x180023bd0
void ControllerManager::CheckActionPads()
{
    IActionInput* controller = GetActionInput();
    PadHandle handles[MAX_ACTION_PADS];
    {
        sync::LockScope lock(GetPlatformSyncObjectAddress());
        controller->RunFrame();
    }
    bool found[MAX_ACTION_PADS] = {};
    int num = controller->GetConnectedPads(handles);
    size_t count = m_deviceInfos->size();
    for (size_t i = 0; i < count; i++) {
        size_t index = count - 1 - i;
        InputDeviceInfo& info = (*m_deviceInfos)[index];
        if (info.device != NULL && info.device->GetInputDeviceMethod() == INPUT_DEVICE_METHOD_ACTION) {
            PadHandle handle = ((ActionPadDevice*)info.device)->GetControllerHandle();
            bool connected = false;
            for (int j = 0; j < num; j++) {
                if (handles[j] == handle) {
                    found[j] = true;
                    connected = true;
                    break;
                }
            }
            if (!connected) {
                if (m_lastPushUID == info.uid)
                    m_lastPushUID = -1;
                hx::safeDelete(info.device);
                m_deviceInfos->erase(m_deviceInfos->begin() + index);
            }
        }
    }
    for (int j = 0; j < num; j++) {
        if (found[j])
            continue;
        InputDeviceInfo info;
        memset(&info.guid, 0, sizeof(info.guid));
        info.device = new (s_heap) ActionPadDevice(GenUID(), handles[j]);
        info.uid = info.device->GetUID();
        m_deviceInfos->push_back(info);
    }
}

// FUNCTION: KERNEL 0x180024340
BOOL CALLBACK ControllerManager::DIEnumKbdCallback(LPCDIDEVICEINSTANCEW instance, LPVOID ref)
{
    ((DIDeviceInstanceList*)ref)->push_back(*instance);
    return DIENUM_CONTINUE;
}

// FUNCTION: KERNEL 0x180024370
void ControllerManager::EnumDevice()
{
    if (m_hWnd != NULL) {
        CheckActionPads();
        EnumDirectInputDevice();
    }
}

// Syncs the device list with the DirectInput devices last enumerated by Run().
// FUNCTION: KERNEL 0x1800243b0
void ControllerManager::EnumDirectInputDevice()
{
    m_criticalSection.lock();
    DIDeviceInstanceList instances(m_deviceLists[m_deviceListIndex]);
    m_criticalSection.unlock();

    for (size_t i = m_deviceInfos->size(); i > 0; i--) {
        InputDeviceInfo& info = (*m_deviceInfos)[i - 1];
        if (info.device != NULL && info.device->GetInputDeviceMethod() != INPUT_DEVICE_METHOD_DINPUT)
            continue;
        DIDeviceInstanceList::iterator it;
        for (it = instances.begin(); it != instances.end(); ++it) {
            if (it->guidInstance == info.guid)
                break;
        }
        if (it != instances.end()) {
            instances.erase(it);
            continue;
        }
        if (m_lastPushUID == info.uid)
            m_lastPushUID = -1;
        hx::safeDelete(info.device);
        m_deviceInfos->erase(m_deviceInfos->begin() + (i - 1));
    }

    for (DIDeviceInstanceList::iterator it = instances.begin(); it != instances.end(); ++it) {
        InputDeviceInfo info;
        info.guid = it->guidInstance;
        info.device = NULL;
        bool mouse = false;
        IDirectInputDevice8W* diDevice = NULL;
        if (SUCCEEDED(m_directInput->CreateDevice(it->guidInstance, &diDevice, NULL))) {
            InputDevice* device;
            DIDEVICEINSTANCEW instance;
            instance.dwSize = sizeof(instance);
            if (SUCCEEDED(diDevice->GetDeviceInfo(&instance))) {
                switch ((unsigned char)instance.dwDevType) {
                case DI8DEVTYPE_MOUSE:
                    device = new (s_heap) DIMouseDevice(GenUID(), diDevice, IsXInputDevice(&instance.guidProduct));
                    mouse = true;
                    break;
                case DI8DEVTYPE_KEYBOARD:
                    device = new (s_heap) DIKeyboardDevice(GenUID(), diDevice, IsXInputDevice(&instance.guidProduct));
                    break;
                default:
                    device = new (s_heap) DirectInputDevice(GenUID(), diDevice, IsXInputDevice(&instance.guidProduct));
                    break;
                }
            } else {
                device = new (s_heap) DirectInputDevice(GenUID(), diDevice, IsXInputDevice(&instance.guidProduct));
            }
            info.device = device;
            if (device != NULL) {
                device->SetCooperativeLevel(m_hWnd, DISCL_NONEXCLUSIVE | DISCL_FOREGROUND);
                info.uid = device->GetUID();
            } else {
                if (diDevice != NULL)
                    diDevice->Release();
                info.uid = -1;
            }
        } else {
            info.uid = -1;
        }
        if (info.uid >= 0) {
            hx::String productName(it->tszProductName, -1, 0);
            hx::String instanceName(it->tszInstanceName, -1, 0);
        }
        if (mouse)
            m_deviceInfos->insert(m_deviceInfos->begin(), info);
        else
            m_deviceInfos->push_back(info);
    }
}

// Drops disconnected XInput pads and adds pads on free user indices. (Not called in this build.)
// FUNCTION: KERNEL 0x180024ab0
void ControllerManager::EnumXInputDevice()
{
    bool connected[XUSER_MAX_COUNT] = {};
    for (size_t i = m_deviceInfos->size(); i > 0;) {
        i--;
        InputDeviceInfo& info = (*m_deviceInfos)[i];
        if (info.device != NULL && info.device->GetInputDeviceMethod() == INPUT_DEVICE_METHOD_XINPUT) {
            XInputDevice* device = (XInputDevice*)info.device;
            if (device->IsDisconnected()) {
                if (m_lastPushUID == info.uid)
                    m_lastPushUID = -1;
                hx::safeDelete(info.device);
                m_deviceInfos->erase(m_deviceInfos->begin() + i);
            } else {
                connected[device->GetUserIndex()] = true;
            }
        }
    }
    for (unsigned int i = 0; i < XUSER_MAX_COUNT; i++) {
        if (connected[i])
            continue;
        XINPUT_STATE state;
        if (XInputGetState(i, &state) != ERROR_SUCCESS)
            continue;
        InputDeviceInfo info;
        memset(&info.guid, 0, sizeof(info.guid));
        info.removeCount = 0;
        info.device = new (s_heap) XInputDevice(GenUID(), i);
        info.uid = info.device->GetUID();
        m_deviceInfos->push_back(info);
    }
}

// FUNCTION: KERNEL 0x180024e90
void ControllerManager::Finalize()
{
    if (!m_initialized)
        return;
    m_initialized = false;
    OSWaitThreadExit(&m_thread);
    hx::safeDeleteArray(m_deviceLists);
    if (m_deviceInfos != NULL) {
        for (InputDeviceInfoList::iterator it = m_deviceInfos->begin(); it != m_deviceInfos->end(); ++it) {
            if (it->device != NULL) {
                it->device->SetVibration(0, 0);
                hx::safeDelete(it->device);
            }
        }
        m_deviceInfos->clear();
        hx::safeDelete(m_deviceInfos);
    }
    safeRelease(m_directInput);
    if (m_hook != NULL) {
        UnhookWindowsHookEx(m_hook);
        m_hook = NULL;
    }
}

// Pauses/resumes DirectInput when the window is deactivated/activated.
// FUNCTION: KERNEL 0x180026e40
LRESULT CALLBACK ControllerManager::HookWndProc(int code, WPARAM wParam, LPARAM lParam)
{
    ControllerManager* manager = getSingletonInstance();
    if (code == HC_ACTION) {
        const CWPSTRUCT* message = (const CWPSTRUCT*)lParam;
        if (message->message == WM_ACTIVATE)
            manager->SetAcquire(message->wParam != WA_INACTIVE);
    }
    return CallNextHookEx(manager->m_hook, code, wParam, lParam);
}

// Loads (or writes) touchpad.json and resolves the action handles.
// FUNCTION: KERNEL 0x180026ed0
void ControllerManager::InitActionInput()
{
    IActionInput* controller = GetActionInput();
    if (controller == NULL || m_actionInputInitialized)
        return;

    {
        hx::String path(GetLocalUserDataRootDirectory());
        path += "/touchpad.json";
        hx::StreamBuffer stream;
        {
            hx::File file;
            if (file.open(path, hx::File::MODE_READ)) {
                stream.expandSlack(file.getSize(), false);
                stream.seek(file.getSize(), hx::Stream::SEEK_TYPE_BEGIN);
                file.read(stream.getBuffer(), file.getSize());
            }
        }

        m_ds4Scale[0] = 1919.0f / 580.0f;   // DS4 touch pad range over 580
        m_ds4Scale[1] = 941.0f / 580.0f;
        m_otherScale[0] = 2.0f;
        m_otherScale[1] = 2.0f;

        int version = 0;
        if (stream.getPosition() != 0) {
            json::JsonReader reader((const char*)stream.getBuffer(), stream.getSize());
            while (reader.Read()) {
                char key[64];
                size_t length = reader.GetKey(key, sizeof(key) - 1);
                key[length] = '\0';
                if (0 == strcmp("version", key)) {
                    version = (int)reader.GetValueAsInteger();
                    if (version != 2)
                        break;
                } else if (0 == strcmp("ds4_scale", key)) {
                    json::JsonReader scale = reader.GetValueAsArray();
                    scale.Read();
                    m_ds4Scale[0] = (float)scale.GetValueAsNumber();
                    scale.Read();
                    m_ds4Scale[1] = (float)scale.GetValueAsNumber();
                } else if (0 == strcmp("other_scale", key)) {
                    json::JsonReader scale = reader.GetValueAsArray();
                    scale.Read();
                    m_otherScale[0] = (float)scale.GetValueAsNumber();
                    scale.Read();
                    m_otherScale[1] = (float)scale.GetValueAsNumber();
                }
            }
        }

        if (version != 2) {
            stream.cleanup();
            stream.writeString("{");
            stream.writeString("\n\t\"version\" : 1");
            stream.writeFormat(",\n\t\"ds4_scale\" : [ %f, %f ]", m_ds4Scale[0], m_ds4Scale[1]);
            stream.writeFormat(",\n\t\"other_scale\" : [ %f, %f ]", m_otherScale[0], m_otherScale[1]);
            stream.writeString("\n}");
            hx::File file;
            if (file.open(path, hx::File::MODE_WRITE))
                file.write(stream.getBuffer(), stream.getSize());
        }
    }

    for (unsigned int i = 1; i < ACTION_SET_NUM; i++)
        m_actionSets[i] = controller->GetActionSetHandle(s_actionSetNames[i]);
    if (m_actionSets[8] != 0)
        m_nativeInputMode = true;
    for (unsigned int i = 1; i < DIGITAL_ACTION_NUM; i++)
        m_digitalActions[i] = controller->GetDigitalActionHandle(s_digitalActionNames[i]);
    for (unsigned int i = 1; i < ANALOG_ACTION_NUM; i++)
        m_analogActions[i] = controller->GetAnalogActionHandle(s_analogActionNames[i]);
    m_actionInputInitialized = true;
}

// FUNCTION: KERNEL 0x1800274f0
bool ControllerManager::Initialize()
{
    if (m_initialized)
        return true;
    m_initialized = true;

    HINSTANCE instance = GetModuleHandleW(NULL);
    if (instance != NULL) {
        if (m_deviceInfos == NULL) {
            CreateHeap();
            m_deviceInfos = new (s_heap) InputDeviceInfoList();
            if (m_deviceInfos == NULL)
                goto failed;
            InputDeviceInfo info;
            memset(&info.guid, 0, sizeof(info.guid));
            info.device = new (s_heap) AgentInputDevice(GenUID());
            info.uid = info.device->GetUID();
            m_deviceInfos->push_back(info);
        }
        if (m_deviceLists == NULL) {
            m_deviceLists = new (s_heap) DIDeviceInstanceList[2];
            if (m_deviceLists == NULL)
                goto failed;
        }
        if (m_directInput == NULL) {
            if (FAILED(DirectInput8Create(instance, DIRECTINPUT_VERSION, IID_IDirectInput8W, (void**)&m_directInput, NULL)))
                goto failed;
        }
        if (m_hook == NULL)
            m_hook = SetWindowsHookExW(WH_CALLWNDPROC, HookWndProc, NULL, GetCurrentThreadId());
        if (OSCreateThread(
                &m_thread,
                [](void* param) -> void* {
                    ((ControllerManager*)param)->Run();
                    return NULL;
                },
                this, NULL, 0x2000, 0, 1, 0xFFFFFFFE)) {
            OSResumeThread(&m_thread);
            return true;
        }
    }
failed:
    Finalize();
    return false;
}

// FUNCTION: KERNEL 0x1800277d0
BOOL ControllerManager::IsXInputDevice(const GUID* productGuid)
{
    return FALSE;
}

// DirectInput enumeration thread: fills the list not in use, then publishes it.
// FUNCTION: KERNEL 0x180027fe0
void ControllerManager::Run()
{
    while (m_initialized) {
        int next = m_deviceListIndex == 0 ? 1 : 0;
        m_deviceLists[next].clear();
        if (SUCCEEDED(m_directInput->EnumDevices(DI8DEVCLASS_ALL, DIEnumKbdCallback, &m_deviceLists[next], DIEDFL_ATTACHEDONLY))) {
            m_criticalSection.lock();
            m_deviceListIndex = next;
            m_criticalSection.unlock();
        }
        OSYieldThread(200000);
    }
}

// FUNCTION: KERNEL 0x1800280d0
void ControllerManager::SetAcquire(bool acquire)
{
    m_deviceEnabled = acquire;
    for (InputDeviceInfoList::iterator it = m_deviceInfos->begin(); it != m_deviceInfos->end(); ++it) {
        InputDevice* device = it->device;
        if (device != NULL) {
            device->SetAcquire(acquire);
            if (!acquire)
                device->RefreshPadData(0.0f);
        }
    }
    if (!acquire) {
        for (InputDeviceInfoList::iterator it = m_deviceInfos->begin(); it != m_deviceInfos->end(); ++it) {
            if (it->device != NULL)
                it->device->MargePadData();
        }
    }
}

// FUNCTION: KERNEL 0x1800284e0
void ControllerManager::SetHWND(HWND hWnd)
{
    m_hWnd = hWnd;
}

// ---- converters -------------------------------------------------------------------------------

// FUNCTION: KERNEL 0x180024070
unsigned short ConvertButton(const DigitalActionData* data, unsigned int index)
{
    return data[index].bState ? 0xFF : 0;
}

// FUNCTION: KERNEL 0x180024090
unsigned short ConvertButton(const XINPUT_STATE* state, unsigned short mask)
{
    return (state->Gamepad.wButtons & mask) ? 0xFF : 0;
}

// D-pad -> POV hat in centidegrees (0xFFFF: centred). Left is 2700 in the original (sic).
// FUNCTION: KERNEL 0x1800240b0
unsigned short ConvertPOV(const DigitalActionData* data)
{
    if (data[ACTION_DIGITAL_DPAD_UP].bState) {
        if (data[ACTION_DIGITAL_DPAD_UP + 3].bState)
            return 4500;
        if (data[ACTION_DIGITAL_DPAD_UP + 2].bState)
            return 31500;
        return 0;
    }
    if (data[ACTION_DIGITAL_DPAD_UP + 1].bState) {
        if (data[ACTION_DIGITAL_DPAD_UP + 3].bState)
            return 13500;
        if (data[ACTION_DIGITAL_DPAD_UP + 2].bState)
            return 22500;
        return 18000;
    }
    if (data[ACTION_DIGITAL_DPAD_UP + 3].bState)
        return 9000;
    if (data[ACTION_DIGITAL_DPAD_UP + 2].bState)
        return 2700;
    return 0xFFFF;
}

// FUNCTION: KERNEL 0x180024130
unsigned short ConvertPOVXInput(unsigned short buttons)
{
    if (buttons & XINPUT_GAMEPAD_DPAD_UP) {
        if (buttons & XINPUT_GAMEPAD_DPAD_RIGHT)
            return 4500;
        if (buttons & XINPUT_GAMEPAD_DPAD_LEFT)
            return 31500;
        return 0;
    }
    if (buttons & XINPUT_GAMEPAD_DPAD_DOWN) {
        if (buttons & XINPUT_GAMEPAD_DPAD_RIGHT)
            return 13500;
        if (buttons & XINPUT_GAMEPAD_DPAD_LEFT)
            return 22500;
        return 18000;
    }
    if (buttons & XINPUT_GAMEPAD_DPAD_RIGHT)
        return 9000;
    if (buttons & XINPUT_GAMEPAD_DPAD_LEFT)
        return 2700;
    return 0xFFFF;
}

// Relative mouse motion -> 0..0xFF (centre 0x80).
// FUNCTION: KERNEL 0x1800241a0
unsigned short ConvertScroll(int value)
{
    value += 8;
    if (value < 0)
        value = 0;
    else if (value >= 16)
        value = 15;
    return (unsigned short)(value * 255.0f / 16.0f + 0.0f);
}

// FUNCTION: KERNEL 0x1800241f0
unsigned short ConvertStick(int value)
{
    return (unsigned short)((value + 0x8000) * 255.0f / 65535.0f + 0.0f);
}

// FUNCTION: KERNEL 0x180024230
unsigned short ConvertStickX(const AnalogActionData* data, unsigned int index)
{
    return (unsigned short)((data[index].x + 1.0f) * 0.5f * 255.0f + 0.0f);
}

// FUNCTION: KERNEL 0x180024270
unsigned short ConvertStickY(const AnalogActionData* data, unsigned int index)
{
    return (unsigned short)((1.0f - data[index].y) * 0.5f * 255.0f + 0.0f);
}

// FUNCTION: KERNEL 0x1800242b0
unsigned short ConvertTrigger(const AnalogActionData* data, unsigned int index)
{
    return (unsigned short)(data[index].x * 255.0f + 0.0f);
}

// FUNCTION: KERNEL 0x1800242e0
unsigned short ConvertTriggerByte(unsigned char value)
{
    return (unsigned short)(value * 255.0f / 255.0f + 0.0f);
}

// ---- AgentInputDevice -------------------------------------------------------------------------

// FUNCTION: KERNEL 0x180022370
AgentInputDevice::AgentInputDevice(int uid) : InputDevice(uid)
{
    memcpy(&m_keyCodeMap, g_defaultKeyCodeMap, sizeof(m_keyCodeMap));
    m_product = M2_PAD_PRODUCT_NONE;
}

// FUNCTION: KERNEL 0x180025020
M2_PAD_DEVICE_FLAG AgentInputDevice::GetDeviceFlag() const
{
    return M2_PAD_DEVICE_FLAG_AGENT;
}

// FUNCTION: KERNEL 0x180025090
M2_PAD_DEVICE_TYPE AgentInputDevice::GetDeviceType() const
{
    return M2_PAD_DEVICE_TYPE_GAMEPAD;
}

// FUNCTION: KERNEL 0x1800250f0
InputDeviceMethod AgentInputDevice::GetInputDeviceMethod() const
{
    return INPUT_DEVICE_METHOD_AGENT;
}

// FUNCTION: KERNEL 0x180025130
unsigned short AgentInputDevice::GetInputValue(KeyCode code) const
{
    switch (code) {
    case KEYCODE_AXIS_X:
    case KEYCODE_AXIS_Y:
    case KEYCODE_AXIS_RX:
    case KEYCODE_AXIS_RY:
        return 0x80;
    case KEYCODE_POV_0:
        return 0xFFFF;
    }
    return 0;
}

// FUNCTION: KERNEL 0x180025fd0
unsigned short AgentInputDevice::GetOldInputValue(KeyCode code) const
{
    return GetInputValue(code);
}

// The agent's state is the merge of every pad, keyboard, mouse and action pad.
// FUNCTION: KERNEL 0x1800277e0
void AgentInputDevice::MargePadData()
{
    ControllerManager* manager = ControllerManager::getSingletonInstance();
    M2_PAD_DEVICE_FLAG flag = (M2_PAD_DEVICE_FLAG)(M2_PAD_DEVICE_FLAG_XINPUT | M2_PAD_DEVICE_FLAG_KEYBOARD | M2_PAD_DEVICE_FLAG_MOUSE |
                                                   M2_PAD_DEVICE_FLAG_ACTION);
    m_margedCursor = manager->GetTotalCursorPoint(flag, m_margedCursorValid, m_uid);
    m_margedAbsoluteCursorValid = manager->GetTotalAbsoluteCursorPoint(flag, m_margedAbsoluteCursor, m_uid);
    m_margedPadData = manager->GetTotalPadData(flag, m_uid);
    m_margedActionData = manager->GetTotalButtonValue(flag, m_uid);
    m_margedOn |= manager->GetTotalOldActionData(flag, m_uid) | m_old;
    InputDevice::MargePadData();
}

// FUNCTION: KERNEL 0x180028470
void AgentInputDevice::SetCooperativeLevel(HWND hWnd, unsigned int flags)
{
}

// FUNCTION: KERNEL 0x1800284f0
void AgentInputDevice::SetVibration(unsigned char left, unsigned char right)
{
}

// ---- DirectInputDevice ------------------------------------------------------------------------

// FUNCTION: KERNEL 0x180022ab0
DirectInputDevice::DirectInputDevice(int uid, IDirectInputDevice8W* device, bool xinput)
    : InputDevice(uid), m_device(device), m_xinput(xinput)
{
    DIDEVICEINSTANCEW instance;
    instance.dwSize = sizeof(instance);
    if (SUCCEEDED(m_device->GetDeviceInfo(&instance))) {
        const GUID& guid = instance.guidProduct;
        sprintf_s(m_productGuid, sizeof(m_productGuid), "{%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X}", guid.Data1,
                  guid.Data2, guid.Data3, guid.Data4[0], guid.Data4[1], guid.Data4[2], guid.Data4[3], guid.Data4[4],
                  guid.Data4[5], guid.Data4[6], guid.Data4[7]);
    }
}

// FUNCTION: KERNEL 0x1800230a0
DirectInputDevice::~DirectInputDevice()
{
    if (m_device != NULL) {
        m_device->Unacquire();
        safeRelease(m_device);
    }
}

// FUNCTION: KERNEL 0x180025100
InputDeviceMethod DirectInputDevice::GetInputDeviceMethod() const
{
    return INPUT_DEVICE_METHOD_DINPUT;
}

// FUNCTION: KERNEL 0x180025860
unsigned short DirectInputDevice::GetInputValue(KeyCode code) const
{
    return 0;
}

// FUNCTION: KERNEL 0x1800266c0
unsigned short DirectInputDevice::GetOldInputValue(KeyCode code) const
{
    return 0;
}

// FUNCTION: KERNEL 0x1800279e0
void DirectInputDevice::MargePadData()
{
    ControllerManager* manager = ControllerManager::getSingletonInstance();
    M2_PAD_DEVICE_FLAG flag = (M2_PAD_DEVICE_FLAG)(M2_PAD_DEVICE_FLAG_XINPUT | M2_PAD_DEVICE_FLAG_KEYBOARD | M2_PAD_DEVICE_FLAG_MOUSE |
                                                   M2_PAD_DEVICE_FLAG_ACTION);
    m_margedCursor = manager->GetTotalCursorPoint(flag, m_margedCursorValid, m_uid);
    m_margedAbsoluteCursorValid = manager->GetTotalAbsoluteCursorPoint(flag, m_margedAbsoluteCursor, m_uid);
    m_margedPadData = manager->GetTotalPadData(flag, m_uid);
    m_margedActionData = manager->GetTotalButtonValue(flag, m_uid);
    m_margedOn |= manager->GetTotalOldActionData(flag, m_uid) | m_old;
    InputDevice::MargePadData();
}

// FUNCTION: KERNEL 0x180028370
void DirectInputDevice::SetAcquire(bool acquire)
{
    InputDevice::SetAcquire(acquire);
    if (acquire)
        m_device->Acquire();
    else
        m_device->Unacquire();
}

// FUNCTION: KERNEL 0x1800284a0
void DirectInputDevice::SetCooperativeLevel(HWND hWnd, unsigned int flags)
{
    m_device->SetCooperativeLevel(hWnd, flags);
}

// FUNCTION: KERNEL 0x180028500
void DirectInputDevice::SetVibration(unsigned char left, unsigned char right)
{
}

// FUNCTION: KERNEL 0x180028be0
bool DirectInputDevice::Update(float deltaTime, int frame)
{
    InputDevice::Update(deltaTime, frame);
    HRESULT result = m_device->Poll();
    if (result != DI_OK && result != DI_NOEFFECT)
        return SUCCEEDED(m_device->Acquire());
    return true;
}

// ---- DIKeyboardDevice -------------------------------------------------------------------------

// FUNCTION: KERNEL 0x180022870
DIKeyboardDevice::DIKeyboardDevice(int uid, IDirectInputDevice8W* device, bool xinput)
    : DirectInputDevice(uid, device, xinput)
{
    memcpy(&m_keyCodeMap, s_keyboardKeyCodeMap, sizeof(m_keyCodeMap));
    m_device->SetDataFormat(&c_dfDIKeyboard);
    m_product = M2_PAD_PRODUCT_KEYBOARD_MOUSE;
}

// FUNCTION: KERNEL 0x180025050
M2_PAD_DEVICE_FLAG DIKeyboardDevice::GetDeviceFlag() const
{
    return M2_PAD_DEVICE_FLAG_KEYBOARD;
}

// FUNCTION: KERNEL 0x1800250b0
M2_PAD_DEVICE_TYPE DIKeyboardDevice::GetDeviceType() const
{
    return M2_PAD_DEVICE_TYPE_KEYBOARD;
}

// Keys (scan codes) and the move/camera actions as analog values (half way while walking).
// FUNCTION: KERNEL 0x180025390
unsigned short DIKeyboardDevice::GetInputValue(KeyCode code) const
{
    if (code < 0x100)
        return (m_keys[code] >> 7) * 0xFF;
    switch (code) {
    case 0x133:
        return !!(m_actionData & ActionBits(JOY_ACTIDX_MOVE_U)) *
               ((m_actionData & ActionBits(JOY_ACTIDX_WALK)) ? 0x7F : 0xFF);
    case 0x134:
        return !!(m_actionData & ActionBits(JOY_ACTIDX_MOVE_D)) *
               ((m_actionData & ActionBits(JOY_ACTIDX_WALK)) ? 0x7F : 0xFF);
    case 0x135:
        return !!(m_actionData & ActionBits(JOY_ACTIDX_MOVE_L)) *
               ((m_actionData & ActionBits(JOY_ACTIDX_WALK)) ? 0x7F : 0xFF);
    case 0x136:
        return !!(m_actionData & ActionBits(JOY_ACTIDX_MOVE_R)) *
               ((m_actionData & ActionBits(JOY_ACTIDX_WALK)) ? 0x7F : 0xFF);
    case 0x143:
        return !!(m_actionData & ActionBits(JOY_ACTIDX_FUDECAM_U)) * 0xFF;
    case 0x144:
        return !!(m_actionData & ActionBits(JOY_ACTIDX_FUDECAM_D)) * 0xFF;
    case 0x145:
        return !!(m_actionData & ActionBits(JOY_ACTIDX_FUDECAM_L)) * 0xFF;
    case 0x146:
        return !!(m_actionData & ActionBits(JOY_ACTIDX_FUDECAM_R)) * 0xFF;
    }
    return 0;
}

// FUNCTION: KERNEL 0x1800261f0
unsigned short DIKeyboardDevice::GetOldInputValue(KeyCode code) const
{
    if (code < 0x100)
        return (m_oldKeys[code] >> 7) * 0xFF;
    switch (code) {
    case 0x133:
        return !!(m_oldActionData & ActionBits(JOY_ACTIDX_MOVE_U)) *
               ((m_oldActionData & ActionBits(JOY_ACTIDX_WALK)) ? 0x7F : 0xFF);
    case 0x134:
        return !!(m_oldActionData & ActionBits(JOY_ACTIDX_MOVE_D)) *
               ((m_oldActionData & ActionBits(JOY_ACTIDX_WALK)) ? 0x7F : 0xFF);
    case 0x135:
        return !!(m_oldActionData & ActionBits(JOY_ACTIDX_MOVE_L)) *
               ((m_oldActionData & ActionBits(JOY_ACTIDX_WALK)) ? 0x7F : 0xFF);
    case 0x136:
        return !!(m_oldActionData & ActionBits(JOY_ACTIDX_MOVE_R)) *
               ((m_oldActionData & ActionBits(JOY_ACTIDX_WALK)) ? 0x7F : 0xFF);
    case 0x143:
        return !!(m_oldActionData & ActionBits(JOY_ACTIDX_FUDECAM_U)) * 0xFF;
    case 0x144:
        return !!(m_oldActionData & ActionBits(JOY_ACTIDX_FUDECAM_D)) * 0xFF;
    case 0x145:
        return !!(m_oldActionData & ActionBits(JOY_ACTIDX_FUDECAM_L)) * 0xFF;
    case 0x146:
        return !!(m_oldActionData & ActionBits(JOY_ACTIDX_FUDECAM_R)) * 0xFF;
    }
    return 0;
}

// FUNCTION: KERNEL 0x180028280
void DIKeyboardDevice::SetAcquire(bool acquire)
{
    InputDevice::SetAcquire(acquire);
    if (acquire) {
        m_device->Acquire();
    } else {
        m_device->Unacquire();
        hx::zeroMemory(m_keys);
        hx::zeroMemory(m_oldKeys);
    }
}

// FUNCTION: KERNEL 0x180028480
void DIKeyboardDevice::SetCooperativeLevel(HWND hWnd, unsigned int flags)
{
    m_device->SetCooperativeLevel(hWnd, flags | DISCL_NOWINKEY);
}

// FUNCTION: KERNEL 0x180028760
bool DIKeyboardDevice::Update(float deltaTime, int frame)
{
    memcpy(m_oldKeys, m_keys, sizeof(m_keys));
    hx::zeroMemory(m_keys);
    InputDevice::Update(deltaTime, frame);
#ifdef OPENKAMI_REPLAY
    if (openkami::replay::IsReplaying()) {
        openkami::replay::Input(openkami::replay::REPLAY_KEYBOARD, 0, m_keys, sizeof(m_keys));
    } else {
#endif
    HRESULT result = m_device->Poll();
    if (result != DI_OK && result != DI_NOEFFECT) {
        if (FAILED(m_device->Acquire()))
            return false;
    }
    m_device->GetDeviceState(sizeof(m_keys), m_keys);
#ifdef OPENKAMI_REPLAY
    openkami::replay::Input(openkami::replay::REPLAY_KEYBOARD, 0, m_keys, sizeof(m_keys));
    }
#endif
    for (unsigned int i = 0; i < sizeof(m_keys); i += 8) {
        unsigned __int64 mask = *(const unsigned __int64*)&s_keyPressMask[i];
        if (*(const unsigned __int64*)&m_keys[i] & mask) {
            ControllerManager::getSingletonInstance()->SetLastPressedDevice(this);
            break;
        }
    }
    KeyBinding* binding = KeyBinding::getSingletonInstance();
    for (const KeyCode* code = binding->GetBindKeyCodeList(); *code != KEYCODE_NONE; code++) {
        if (*code < KEYCODE_KEYBOARD_END && m_keys[*code] != 0)
            m_actionData |= binding->ConvertFrom(*code);
    }
    return true;
}

// ---- DIMouseDevice ----------------------------------------------------------------------------

// FUNCTION: KERNEL 0x180022930
DIMouseDevice::DIMouseDevice(int uid, IDirectInputDevice8W* device, bool xinput) : DirectInputDevice(uid, device, xinput)
{
    memcpy(&m_keyCodeMap, s_mouseKeyCodeMap, sizeof(m_keyCodeMap));
    m_device->SetDataFormat(&c_dfDIMouse2);
    DIPROPDWORD axisMode;
    axisMode.diph.dwSize = sizeof(DIPROPDWORD);
    axisMode.diph.dwHeaderSize = sizeof(DIPROPHEADER);
    axisMode.diph.dwObj = 0;
    axisMode.diph.dwHow = DIPH_DEVICE;
    axisMode.dwData = DIPROPAXISMODE_REL;
    m_device->SetProperty(DIPROP_AXISMODE, &axisMode.diph);
    DIPROPDWORD bufferSize;
    bufferSize.diph.dwSize = sizeof(DIPROPDWORD);
    bufferSize.diph.dwHeaderSize = sizeof(DIPROPHEADER);
    bufferSize.diph.dwObj = 0;
    bufferSize.diph.dwHow = DIPH_DEVICE;
    bufferSize.dwData = 16;
    m_device->SetProperty(DIPROP_BUFFERSIZE, &bufferSize.diph);
    m_product = M2_PAD_PRODUCT_KEYBOARD_MOUSE;
}

// FUNCTION: KERNEL 0x180025060
M2_PAD_DEVICE_FLAG DIMouseDevice::GetDeviceFlag() const
{
    return M2_PAD_DEVICE_FLAG_MOUSE;
}

// FUNCTION: KERNEL 0x1800250c0
M2_PAD_DEVICE_TYPE DIMouseDevice::GetDeviceType() const
{
    return M2_PAD_DEVICE_TYPE_MOUSE;
}

// FUNCTION: KERNEL 0x180025740
unsigned short DIMouseDevice::GetInputValue(KeyCode code) const
{
    if (code < 0x100)
        return 0;
    if (code == KEYCODE_AXIS_X)
        return ConvertScroll(m_state.lX);
    if (code == KEYCODE_AXIS_Y)
        return ConvertScroll(m_state.lY);
    if (code == KEYCODE_AXIS_Z)
        return ConvertScroll(m_state.lZ);
    if (code == KEYCODE_MOUSE_X)
        return ConvertScroll(m_state.lX);
    if (code == KEYCODE_MOUSE_Y)
        return ConvertScroll(m_state.lY);
    if (code == KEYCODE_MOUSE_WHEEL)
        return ConvertScroll(m_state.lZ);
    if (code >= KEYCODE_BUTTON_0 && code < KEYCODE_BUTTON_0 + 8)
        return (m_state.rgbButtons[code - KEYCODE_BUTTON_0] >> 7) * 0xFF;
    return 0;
}

// FUNCTION: KERNEL 0x1800265a0
unsigned short DIMouseDevice::GetOldInputValue(KeyCode code) const
{
    if (code < 0x100)
        return 0;
    if (code == KEYCODE_AXIS_X)
        return ConvertScroll(m_oldState.lX);
    if (code == KEYCODE_AXIS_Y)
        return ConvertScroll(m_oldState.lY);
    if (code == KEYCODE_AXIS_Z)
        return ConvertScroll(m_oldState.lZ);
    if (code == KEYCODE_MOUSE_X)
        return ConvertScroll(m_oldState.lX);
    if (code == KEYCODE_MOUSE_Y)
        return ConvertScroll(m_oldState.lY);
    if (code == KEYCODE_MOUSE_WHEEL)
        return ConvertScroll(m_oldState.lZ);
    if (code >= KEYCODE_BUTTON_0 && code < KEYCODE_BUTTON_0 + 8)
        return (m_oldState.rgbButtons[code - KEYCODE_BUTTON_0] >> 7) * 0xFF;
    return 0;
}

// FUNCTION: KERNEL 0x1800282f0
void DIMouseDevice::SetAcquire(bool acquire)
{
    InputDevice::SetAcquire(acquire);
    if (acquire) {
        m_device->Acquire();
    } else {
        m_device->Unacquire();
        hx::zeroMemory(m_state);
        hx::zeroMemory(m_oldState);
    }
}

// FUNCTION: KERNEL 0x1800289f0
bool DIMouseDevice::Update(float deltaTime, int frame)
{
    m_oldState = m_state;
    hx::zeroMemory(m_state);
    InputDevice::Update(deltaTime, frame);
#ifdef OPENKAMI_REPLAY
    if (openkami::replay::IsReplaying()) {
        openkami::replay::Input(openkami::replay::REPLAY_MOUSE, 0, &m_state, sizeof(m_state));
    } else {
#endif
    HRESULT result = m_device->Poll();
    if (result != DI_OK && result != DI_NOEFFECT) {
        if (FAILED(m_device->Acquire()))
            return false;
    }
    if (FAILED(m_device->GetDeviceState(sizeof(m_state), &m_state)))
        return false;
#ifdef OPENKAMI_REPLAY
    openkami::replay::Input(openkami::replay::REPLAY_MOUSE, 0, &m_state, sizeof(m_state));
    }
#endif
    for (unsigned int i = 0; i < 8; i++) {
        if (m_state.rgbButtons[i] != 0) {
            ControllerManager::getSingletonInstance()->SetLastPressedDevice(this);
            break;
        }
    }
    if (m_state.lX != 0 || m_state.lY != 0 || m_state.lZ != 0)
        ControllerManager::getSingletonInstance()->SetLastPressedDevice(this);
    CursorData cursor;
    cursor.x = m_state.lX;
    cursor.y = m_state.lY;
    cursor.state = m_state.lZ;
    m_cursor = cursor;
    m_cursorValid = m_state.lX != 0 || m_state.lY != 0;
    KeyBinding* binding = KeyBinding::getSingletonInstance();
    for (const KeyCode* code = binding->GetBindKeyCodeList(); *code != KEYCODE_NONE; code++) {
        if (GetInputValue(*code) != 0)
            m_actionData |= binding->ConvertFrom(*code);
    }
    return true;
}

// ---- DIJoypadDevice ---------------------------------------------------------------------------

// FUNCTION: KERNEL 0x180022590
DIJoypadDevice::DIJoypadDevice(int uid, IDirectInputDevice8W* device, bool xinput, unsigned char devType)
    : DirectInputDevice(uid, device, xinput)
{
    m_deviceType = M2_PAD_DEVICE_TYPE_NONE;
    switch (devType) {
    case DI8DEVTYPE_JOYSTICK:
        m_deviceType = M2_PAD_DEVICE_TYPE_JOYSTICK;
        break;
    case DI8DEVTYPE_GAMEPAD:
        m_deviceType = M2_PAD_DEVICE_TYPE_GAMEPAD;
        break;
    case DI8DEVTYPE_DRIVING:
        m_deviceType = M2_PAD_DEVICE_TYPE_AGENT;
        break;
    case DI8DEVTYPE_FLIGHT:
        m_deviceType = M2_PAD_DEVICE_TYPE_FLIGHT;
        break;
    case DI8DEVTYPE_1STPERSON:
        m_deviceType = M2_PAD_DEVICE_TYPE_GAMEPAD;
        break;
    }
    memcpy(&m_keyCodeMap, s_joypadKeyCodeMap, sizeof(m_keyCodeMap));
    m_device->SetDataFormat(&c_dfDIJoystick);
    DIPROPDWORD prop;
    prop.diph.dwSize = sizeof(DIPROPDWORD);
    prop.diph.dwHeaderSize = sizeof(DIPROPHEADER);
    prop.diph.dwObj = 0;
    prop.diph.dwHow = DIPH_DEVICE;
    prop.dwData = DIPROPAXISMODE_ABS;
    device->SetProperty(DIPROP_AXISMODE, &prop.diph);
    DIDeviceObjectList objects;
    device->EnumObjects(DIEnumAxesCallback, &objects, DIDFT_ALL);
    for (int i = 0; i < objects.size(); i++) {
        DIPROPRANGE range;
        range.diph.dwSize = sizeof(DIPROPRANGE);
        range.diph.dwHeaderSize = sizeof(DIPROPHEADER);
        range.diph.dwHow = DIPH_BYID;
        range.diph.dwObj = objects[i].dwType;
        range.lMin = 0;
        range.lMax = 0xFF;
        device->SetProperty(DIPROP_RANGE, &range.diph);
    }
}

// FUNCTION: KERNEL 0x180024310
BOOL CALLBACK DIJoypadDevice::DIEnumAxesCallback(LPCDIDEVICEOBJECTINSTANCEW object, LPVOID ref)
{
    ((DIDeviceObjectList*)ref)->push_back(*object);
    return DIENUM_CONTINUE;
}

// FUNCTION: KERNEL 0x180025030
M2_PAD_DEVICE_FLAG DIJoypadDevice::GetDeviceFlag() const
{
    return m_xinput ? M2_PAD_DEVICE_FLAG_DIJOYPAD_ALT : M2_PAD_DEVICE_FLAG_DIJOYPAD;
}

// FUNCTION: KERNEL 0x1800250a0
M2_PAD_DEVICE_TYPE DIJoypadDevice::GetDeviceType() const
{
    return m_deviceType;
}

// FUNCTION: KERNEL 0x180025180
unsigned short DIJoypadDevice::GetInputValue(KeyCode code) const
{
    if (code < 0x100)
        return 0;
    if (code == KEYCODE_AXIS_X)
        return (unsigned short)m_state.lX;
    if (code == KEYCODE_AXIS_Y)
        return (unsigned short)m_state.lY;
    if (code == KEYCODE_AXIS_Z)
        return (unsigned short)m_state.lZ;
    if (code == KEYCODE_AXIS_RX)
        return (unsigned short)m_state.lRx;
    if (code == KEYCODE_AXIS_RY)
        return (unsigned short)m_state.lRy;
    if (code == KEYCODE_AXIS_RZ)
        return (unsigned short)m_state.lRz;
    if (code >= KEYCODE_BUTTON_0 && code <= KEYCODE_BUTTON_END)
        return (m_state.rgbButtons[code - KEYCODE_BUTTON_0] >> 7) * 0xFF;
    if (code >= KEYCODE_POV_0 && code <= KEYCODE_POV_3)
        return (unsigned short)m_state.rgdwPOV[code - KEYCODE_POV_0];
    if (code >= KEYCODE_POV_DIR_0 && code <= KEYCODE_POV_DIR_END) {
        unsigned short dir = code - KEYCODE_POV_DIR_0;
        unsigned short pov = (unsigned short)m_state.rgdwPOV[dir / 4];
        if (pov == 0xFFFF)
            return 0;
        // Up is never reported: its range test can't be true (sic).
        switch (dir % 4) {
        case 0:
            return (31500 <= pov && pov < 4500) ? 0xFF : 0;
        case 1:
            return (13500 <= pov && pov < 22500) ? 0xFF : 0;
        case 2:
            return (22500 <= pov && pov < 31500) ? 0xFF : 0;
        case 3:
            return (4500 <= pov && pov < 13500) ? 0xFF : 0;
        }
        return 0;
    }
    if (code >= KEYCODE_SLIDER_0 && code <= KEYCODE_SLIDER_1)
        return (unsigned short)m_state.rglSlider[code - KEYCODE_SLIDER_0];
    return 0;
}

// FUNCTION: KERNEL 0x180025fe0
unsigned short DIJoypadDevice::GetOldInputValue(KeyCode code) const
{
    if (code < 0x100)
        return 0;
    if (code == KEYCODE_AXIS_X)
        return (unsigned short)m_oldState.lX;
    if (code == KEYCODE_AXIS_Y)
        return (unsigned short)m_oldState.lY;
    if (code == KEYCODE_AXIS_Z)
        return (unsigned short)m_oldState.lZ;
    if (code == KEYCODE_AXIS_RX)
        return (unsigned short)m_oldState.lRx;
    if (code == KEYCODE_AXIS_RY)
        return (unsigned short)m_oldState.lRy;
    if (code == KEYCODE_AXIS_RZ)
        return (unsigned short)m_oldState.lRz;
    if (code >= KEYCODE_BUTTON_0 && code <= KEYCODE_BUTTON_END)
        return (m_oldState.rgbButtons[code - KEYCODE_BUTTON_0] >> 7) * 0xFF;
    if (code >= KEYCODE_POV_0 && code <= KEYCODE_POV_3)
        return (unsigned short)m_oldState.rgdwPOV[code - KEYCODE_POV_0];
    if (code >= KEYCODE_POV_DIR_0 && code <= KEYCODE_POV_DIR_END) {
        unsigned short dir = code - KEYCODE_POV_DIR_0;
        unsigned short pov = (unsigned short)m_oldState.rgdwPOV[dir / 4];
        if (pov == 0xFFFF)
            return 0;
        // Up is never reported: its range test can't be true (sic).
        switch (dir % 4) {
        case 0:
            return (31500 <= pov && pov < 4500) ? 0xFF : 0;
        case 1:
            return (13500 <= pov && pov < 22500) ? 0xFF : 0;
        case 2:
            return (22500 <= pov && pov < 31500) ? 0xFF : 0;
        case 3:
            return (4500 <= pov && pov < 13500) ? 0xFF : 0;
        }
        return 0;
    }
    if (code >= KEYCODE_SLIDER_0 && code <= KEYCODE_SLIDER_1)
        return (unsigned short)m_oldState.rglSlider[code - KEYCODE_SLIDER_0];
    return 0;
}

// FUNCTION: KERNEL 0x1800281b0
void DIJoypadDevice::SetAcquire(bool acquire)
{
    InputDevice::SetAcquire(acquire);
    if (acquire) {
        m_device->Acquire();
    } else {
        m_device->Unacquire();
        hx::zeroMemory(m_state);
        hx::zeroMemory(m_oldState);
        m_state.lX = 0x80;
        m_state.lY = 0x80;
        m_state.lZ = 0x80;
        m_state.lRx = 0x80;
        m_state.lRy = 0x80;
        m_state.lRz = 0x80;
    }
}

// FUNCTION: KERNEL 0x180028610
bool DIJoypadDevice::Update(float deltaTime, int frame)
{
    m_oldState = m_state;
    hx::zeroMemory(m_state);
    m_state.lX = 0x80;
    m_state.lY = 0x80;
    m_state.lZ = 0x80;
    m_state.lRx = 0x80;
    m_state.lRy = 0x80;
    m_state.lRz = 0x80;
    InputDevice::Update(deltaTime, frame);
#ifdef OPENKAMI_REPLAY
    if (openkami::replay::IsReplaying())
        return openkami::replay::Input(openkami::replay::REPLAY_JOYPAD, GetUID(), &m_state, sizeof(m_state));
#endif
    HRESULT result = m_device->Poll();
    if (result != DI_OK && result != DI_NOEFFECT) {
        if (FAILED(m_device->Acquire()))
            return false;
    }
#ifdef OPENKAMI_REPLAY
    if (FAILED(m_device->GetDeviceState(sizeof(m_state), &m_state)))
        return false;
    return openkami::replay::Input(openkami::replay::REPLAY_JOYPAD, GetUID(), &m_state, sizeof(m_state));
#else
    return SUCCEEDED(m_device->GetDeviceState(sizeof(m_state), &m_state));
#endif
}

// ---- XInputDevice -----------------------------------------------------------------------------

// FUNCTION: KERNEL 0x180022dd0
XInputDevice::XInputDevice(int uid, DWORD userIndex) : InputDevice(uid), m_userIndex(userIndex), m_disconnected(false)
{
    memcpy(&m_keyCodeMap, g_defaultKeyCodeMap, sizeof(m_keyCodeMap));
    m_product = M2_PAD_PRODUCT_XBOX_360;
}

// FUNCTION: KERNEL 0x180025080
M2_PAD_DEVICE_FLAG XInputDevice::GetDeviceFlag() const
{
    return M2_PAD_DEVICE_FLAG_XINPUT;
}

// FUNCTION: KERNEL 0x1800250e0
M2_PAD_DEVICE_TYPE XInputDevice::GetDeviceType() const
{
    return M2_PAD_DEVICE_TYPE_GAMEPAD;
}

// FUNCTION: KERNEL 0x180025120
InputDeviceMethod XInputDevice::GetInputDeviceMethod() const
{
    return INPUT_DEVICE_METHOD_XINPUT;
}

// FUNCTION: KERNEL 0x180025bd0
unsigned short XInputDevice::GetInputValue(KeyCode code) const
{
    if (code < KEYCODE_AXIS_X)
        return 0;
    switch (code) {
    case KEYCODE_AXIS_X:
        return ConvertStick(m_state.Gamepad.sThumbLX);
    case KEYCODE_AXIS_Y:
        return (unsigned short)((0x8000 - m_state.Gamepad.sThumbLY) * 255.0f / 65535.0f + 0.0f);
    case KEYCODE_AXIS_Z:
        return ConvertTriggerByte(m_state.Gamepad.bLeftTrigger);
    case KEYCODE_AXIS_RX:
        return ConvertStick(m_state.Gamepad.sThumbRX);
    case KEYCODE_AXIS_RY:
        return (unsigned short)((0x8000 - m_state.Gamepad.sThumbRY) * 255.0f / 65535.0f + 0.0f);
    case KEYCODE_AXIS_RZ:
        return ConvertTriggerByte(m_state.Gamepad.bRightTrigger);
    case 0x150:
        return ConvertButton(&m_state, XINPUT_GAMEPAD_A);
    case 0x151:
        return ConvertButton(&m_state, XINPUT_GAMEPAD_B);
    case 0x152:
        return ConvertButton(&m_state, XINPUT_GAMEPAD_X);
    case 0x153:
        return ConvertButton(&m_state, XINPUT_GAMEPAD_Y);
    case 0x154:
        return ConvertButton(&m_state, XINPUT_GAMEPAD_LEFT_SHOULDER);
    case 0x155:
        return ConvertButton(&m_state, XINPUT_GAMEPAD_RIGHT_SHOULDER);
    case 0x156:
        return ConvertButton(&m_state, XINPUT_GAMEPAD_BACK);
    case 0x157:
        return ConvertButton(&m_state, XINPUT_GAMEPAD_START);
    case 0x158:
        return ConvertButton(&m_state, XINPUT_GAMEPAD_LEFT_THUMB);
    case 0x159:
        return ConvertButton(&m_state, XINPUT_GAMEPAD_RIGHT_THUMB);
    case KEYCODE_POV_0:
        return ConvertPOVXInput(m_state.Gamepad.wButtons);
    case 0x1B0:
        return ConvertButton(&m_state, XINPUT_GAMEPAD_DPAD_UP);
    case 0x1B1:
        return ConvertButton(&m_state, XINPUT_GAMEPAD_DPAD_DOWN);
    case 0x1B2:
        return ConvertButton(&m_state, XINPUT_GAMEPAD_DPAD_LEFT);
    case 0x1B3:
        return ConvertButton(&m_state, XINPUT_GAMEPAD_DPAD_RIGHT);
    }
    return 0;
}

// FUNCTION: KERNEL 0x180026a30
unsigned short XInputDevice::GetOldInputValue(KeyCode code) const
{
    if (code < KEYCODE_AXIS_X)
        return 0;
    switch (code) {
    case KEYCODE_AXIS_X:
        return ConvertStick(m_oldState.Gamepad.sThumbLX);
    case KEYCODE_AXIS_Y:
        return (unsigned short)((0x8000 - m_oldState.Gamepad.sThumbLY) * 255.0f / 65535.0f + 0.0f);
    case KEYCODE_AXIS_Z:
        return ConvertTriggerByte(m_oldState.Gamepad.bLeftTrigger);
    case KEYCODE_AXIS_RX:
        return ConvertStick(m_oldState.Gamepad.sThumbRX);
    case KEYCODE_AXIS_RY:
        return (unsigned short)((0x8000 - m_oldState.Gamepad.sThumbRY) * 255.0f / 65535.0f + 0.0f);
    case KEYCODE_AXIS_RZ:
        return ConvertTriggerByte(m_oldState.Gamepad.bRightTrigger);
    case 0x150:
        return ConvertButton(&m_oldState, XINPUT_GAMEPAD_A);
    case 0x151:
        return ConvertButton(&m_oldState, XINPUT_GAMEPAD_B);
    case 0x152:
        return ConvertButton(&m_oldState, XINPUT_GAMEPAD_X);
    case 0x153:
        return ConvertButton(&m_oldState, XINPUT_GAMEPAD_Y);
    case 0x154:
        return ConvertButton(&m_oldState, XINPUT_GAMEPAD_LEFT_SHOULDER);
    case 0x155:
        return ConvertButton(&m_oldState, XINPUT_GAMEPAD_RIGHT_SHOULDER);
    case 0x156:
        return ConvertButton(&m_oldState, XINPUT_GAMEPAD_BACK);
    case 0x157:
        return ConvertButton(&m_oldState, XINPUT_GAMEPAD_START);
    case 0x158:
        return ConvertButton(&m_oldState, XINPUT_GAMEPAD_LEFT_THUMB);
    case 0x159:
        return ConvertButton(&m_oldState, XINPUT_GAMEPAD_RIGHT_THUMB);
    case KEYCODE_POV_0:
        return ConvertPOVXInput(m_oldState.Gamepad.wButtons);
    case 0x1B0:
        return ConvertButton(&m_oldState, XINPUT_GAMEPAD_DPAD_UP);
    case 0x1B1:
        return ConvertButton(&m_oldState, XINPUT_GAMEPAD_DPAD_DOWN);
    case 0x1B2:
        return ConvertButton(&m_oldState, XINPUT_GAMEPAD_DPAD_LEFT);
    case 0x1B3:
        return ConvertButton(&m_oldState, XINPUT_GAMEPAD_DPAD_RIGHT);
    }
    return 0;
}

// FUNCTION: KERNEL 0x180026e30
DWORD XInputDevice::GetUserIndex() const
{
    return m_userIndex;
}

// FUNCTION: KERNEL 0x1800277c0
bool XInputDevice::IsDisconnected() const
{
    return m_disconnected;
}

// Same as the other devices, except that the absolute-cursor flag goes to the wrong member.
// FUNCTION: KERNEL 0x180027de0
void XInputDevice::MargePadData()
{
    ControllerManager* manager = ControllerManager::getSingletonInstance();
    M2_PAD_DEVICE_FLAG flag = (M2_PAD_DEVICE_FLAG)(M2_PAD_DEVICE_FLAG_XINPUT | M2_PAD_DEVICE_FLAG_KEYBOARD | M2_PAD_DEVICE_FLAG_MOUSE |
                                                   M2_PAD_DEVICE_FLAG_ACTION);
    m_margedCursor = manager->GetTotalCursorPoint(flag, m_margedCursorValid, m_uid);
    m_absoluteCursorValid = manager->GetTotalAbsoluteCursorPoint(flag, m_margedAbsoluteCursor, m_uid);
    m_margedPadData = manager->GetTotalPadData(flag, m_uid);
    m_margedActionData = manager->GetTotalButtonValue(flag, m_uid);
    m_margedOn |= manager->GetTotalOldActionData(flag, m_uid) | m_old;
    InputDevice::MargePadData();
}

// FUNCTION: KERNEL 0x180028410
void XInputDevice::SetAcquire(bool acquire)
{
    InputDevice::SetAcquire(acquire);
    if (!acquire) {
        hx::zeroMemory(m_state);
        hx::zeroMemory(m_oldState);
    }
}

// FUNCTION: KERNEL 0x1800284d0
void XInputDevice::SetCooperativeLevel(HWND hWnd, unsigned int flags)
{
}

// FUNCTION: KERNEL 0x180028590
void XInputDevice::SetVibration(unsigned char left, unsigned char right)
{
    XINPUT_VIBRATION vibration;
    vibration.wLeftMotorSpeed = (WORD)(left / 255.0f * 65535.0f);
    vibration.wRightMotorSpeed = (WORD)(right / 255.0f * 65535.0f);
    XInputSetState(m_userIndex, &vibration);
}

// FUNCTION: KERNEL 0x180029c20
bool XInputDevice::Update(float deltaTime, int frame)
{
    m_oldState = m_state;
    hx::zeroMemory(m_state);
    if (m_disconnected)
        return false;
#ifdef OPENKAMI_REPLAY
    if (openkami::replay::IsReplaying())
        return openkami::replay::Input(openkami::replay::REPLAY_XINPUT, m_userIndex, &m_state, sizeof(m_state));
#endif
    if (XInputGetState(m_userIndex, &m_state) != ERROR_SUCCESS) {
        m_disconnected = true;
        return false;
    }
#ifdef OPENKAMI_REPLAY
    openkami::replay::Input(openkami::replay::REPLAY_XINPUT, m_userIndex, &m_state, sizeof(m_state));
#endif
    return true;
}

// ---- ActionPadDevice -------------------------------------------------------------------------

// FUNCTION: KERNEL 0x180022ce0
ActionPadDevice::ActionPadDevice(int uid, PadHandle handle) : InputDevice(uid), m_handle(handle)
{
    m_touchX = 0.0f;
    m_touchY = 0.0f;
    m_actionSetChanged = false;
    m_touchState = -1;
    m_actionSetIndex = 7;
    memcpy(&m_keyCodeMap, g_defaultKeyCodeMap, sizeof(m_keyCodeMap));
    memset(&m_touchCursor, 0, sizeof(m_touchCursor));
    memset(&m_oldTouchCursor, 0, sizeof(m_oldTouchCursor));
}

// Picks the product (glyph set) from the first bound origin of the action set's actions.
// FUNCTION: KERNEL 0x1800239b0
void ActionPadDevice::CheckProduct(unsigned int actionSet)
{
    IActionInput* controller = GetActionInput();
    ControllerManager* manager = ControllerManager::getSingletonInstance();
    PadOrigin origins[MAX_PAD_ORIGINS];
    PadOrigin origin = PAD_ORIGIN_NONE;
    for (unsigned int i = 1; i < DIGITAL_ACTION_NUM; i++) {
        int num = controller->GetDigitalActionOrigins(m_handle, manager->m_actionSets[actionSet], manager->m_digitalActions[i],
                                                      origins);
        for (int j = 0; j < num; j++) {
            if (origins[j] != PAD_ORIGIN_NONE) {
                origin = origins[j];
                goto found;
            }
        }
        if (m_product != M2_PAD_PRODUCT_NONE)
            return;
    }
    if (m_product != M2_PAD_PRODUCT_NONE)
        return;
    for (unsigned int i = 1; i < ANALOG_ACTION_NUM; i++) {
        int num = controller->GetAnalogActionOrigins(m_handle, manager->m_actionSets[actionSet], manager->m_analogActions[i],
                                                     origins);
        for (int j = 0; j < num; j++) {
            if (origins[j] != PAD_ORIGIN_NONE) {
                origin = origins[j];
                goto found;
            }
        }
        if (m_product != M2_PAD_PRODUCT_NONE)
            return;
    }
    return;
found:
    if (origin >= PAD_ORIGIN_PS4_FIRST && origin <= PAD_ORIGIN_PS4_LAST)
        m_product = M2_PAD_PRODUCT_PS4;
    else if (origin >= PAD_ORIGIN_XBOXONE_FIRST && origin <= PAD_ORIGIN_XBOXONE_LAST)
        m_product = M2_PAD_PRODUCT_XBOX_ONE;
    else if (origin >= PAD_ORIGIN_XBOX360_FIRST && origin <= PAD_ORIGIN_XBOX360_LAST)
        m_product = M2_PAD_PRODUCT_XBOX_360;
    else
        m_product = (origin >= PAD_ORIGIN_SWITCH_FIRST && origin <= PAD_ORIGIN_SWITCH_LAST)
                        ? M2_PAD_PRODUCT_SWITCH
                        : M2_PAD_PRODUCT_OTHER;
}

// FUNCTION: KERNEL 0x180025010
PadHandle ActionPadDevice::GetControllerHandle() const
{
    return m_handle;
}

// FUNCTION: KERNEL 0x180025070
M2_PAD_DEVICE_FLAG ActionPadDevice::GetDeviceFlag() const
{
    return M2_PAD_DEVICE_FLAG_ACTION;
}

// FUNCTION: KERNEL 0x1800250d0
M2_PAD_DEVICE_TYPE ActionPadDevice::GetDeviceType() const
{
    return M2_PAD_DEVICE_TYPE_GAMEPAD;
}

// FUNCTION: KERNEL 0x180025110
InputDeviceMethod ActionPadDevice::GetInputDeviceMethod() const
{
    return INPUT_DEVICE_METHOD_ACTION;
}

// FUNCTION: KERNEL 0x180025870
unsigned short ActionPadDevice::GetInputValue(KeyCode code) const
{
    if (code < KEYCODE_AXIS_X)
        return 0;
    switch (code) {
    case KEYCODE_AXIS_X:
        return ConvertStickX(m_analogData, ACTION_ANALOG_STICK_LEFT);
    case KEYCODE_AXIS_Y:
        return ConvertStickY(m_analogData, ACTION_ANALOG_STICK_LEFT);
    case KEYCODE_AXIS_Z:
        return ConvertTrigger(m_analogData, ACTION_ANALOG_TRIGGER_LEFT);
    case KEYCODE_AXIS_RX:
        return ConvertStickX(m_analogData, ACTION_ANALOG_STICK_RIGHT);
    case KEYCODE_AXIS_RY:
        return ConvertStickY(m_analogData, ACTION_ANALOG_STICK_RIGHT);
    case KEYCODE_AXIS_RZ:
        return ConvertTrigger(m_analogData, ACTION_ANALOG_TRIGGER_RIGHT);
    case 0x150:
        return ConvertButton(m_digitalData, ACTION_DIGITAL_BUTTON_A);
    case 0x151:
        return ConvertButton(m_digitalData, ACTION_DIGITAL_BUTTON_A + 1);
    case 0x152:
        return ConvertButton(m_digitalData, ACTION_DIGITAL_BUTTON_A + 2);
    case 0x153:
        return ConvertButton(m_digitalData, ACTION_DIGITAL_BUTTON_A + 3);
    case 0x154:
        return ConvertButton(m_digitalData, ACTION_DIGITAL_BUTTON_A + 4);
    case 0x155:
        return ConvertButton(m_digitalData, ACTION_DIGITAL_BUTTON_A + 5);
    case 0x156:
        return ConvertButton(m_digitalData, ACTION_DIGITAL_BUTTON_A + 13);
    case 0x157:
        return ConvertButton(m_digitalData, ACTION_DIGITAL_BUTTON_A + 12);
    case 0x158:
        return ConvertButton(m_digitalData, ACTION_DIGITAL_BUTTON_A + 6);
    case 0x159:
        return ConvertButton(m_digitalData, ACTION_DIGITAL_BUTTON_A + 7);
    case KEYCODE_POV_0:
        return ConvertPOV(m_digitalData);
    case 0x1B0:
        return ConvertButton(m_digitalData, ACTION_DIGITAL_DPAD_UP);
    case 0x1B1:
        return ConvertButton(m_digitalData, ACTION_DIGITAL_DPAD_UP + 1);
    case 0x1B2:
        return ConvertButton(m_digitalData, ACTION_DIGITAL_DPAD_UP + 2);
    case 0x1B3:
        return ConvertButton(m_digitalData, ACTION_DIGITAL_DPAD_UP + 3);
    }
    return 0;
}

// FUNCTION: KERNEL 0x1800266d0
unsigned short ActionPadDevice::GetOldInputValue(KeyCode code) const
{
    if (code < KEYCODE_AXIS_X)
        return 0;
    switch (code) {
    case KEYCODE_AXIS_X:
        return ConvertStickX(m_oldAnalogData, ACTION_ANALOG_STICK_LEFT);
    case KEYCODE_AXIS_Y:
        return ConvertStickY(m_oldAnalogData, ACTION_ANALOG_STICK_LEFT);
    case KEYCODE_AXIS_Z:
        return ConvertTrigger(m_oldAnalogData, ACTION_ANALOG_TRIGGER_LEFT);
    case KEYCODE_AXIS_RX:
        return ConvertStickX(m_oldAnalogData, ACTION_ANALOG_STICK_RIGHT);
    case KEYCODE_AXIS_RY:
        return ConvertStickY(m_oldAnalogData, ACTION_ANALOG_STICK_RIGHT);
    case KEYCODE_AXIS_RZ:
        return ConvertTrigger(m_oldAnalogData, ACTION_ANALOG_TRIGGER_RIGHT);
    case 0x150:
        return ConvertButton(m_oldDigitalData, ACTION_DIGITAL_BUTTON_A);
    case 0x151:
        return ConvertButton(m_oldDigitalData, ACTION_DIGITAL_BUTTON_A + 1);
    case 0x152:
        return ConvertButton(m_oldDigitalData, ACTION_DIGITAL_BUTTON_A + 2);
    case 0x153:
        return ConvertButton(m_oldDigitalData, ACTION_DIGITAL_BUTTON_A + 3);
    case 0x154:
        return ConvertButton(m_oldDigitalData, ACTION_DIGITAL_BUTTON_A + 4);
    case 0x155:
        return ConvertButton(m_oldDigitalData, ACTION_DIGITAL_BUTTON_A + 5);
    case 0x156:
        return ConvertButton(m_oldDigitalData, ACTION_DIGITAL_BUTTON_A + 13);
    case 0x157:
        return ConvertButton(m_oldDigitalData, ACTION_DIGITAL_BUTTON_A + 12);
    case 0x158:
        return ConvertButton(m_oldDigitalData, ACTION_DIGITAL_BUTTON_A + 6);
    case 0x159:
        return ConvertButton(m_oldDigitalData, ACTION_DIGITAL_BUTTON_A + 7);
    case KEYCODE_POV_0:
        return ConvertPOV(m_oldDigitalData);
    case 0x1B0:
        return ConvertButton(m_oldDigitalData, ACTION_DIGITAL_DPAD_UP);
    case 0x1B1:
        return ConvertButton(m_oldDigitalData, ACTION_DIGITAL_DPAD_UP + 1);
    case 0x1B2:
        return ConvertButton(m_oldDigitalData, ACTION_DIGITAL_DPAD_UP + 2);
    case 0x1B3:
        return ConvertButton(m_oldDigitalData, ACTION_DIGITAL_DPAD_UP + 3);
    }
    return 0;
}

// FUNCTION: KERNEL 0x1800277b0
bool ActionPadDevice::IsDisconnected() const
{
    return false;
}

// FUNCTION: KERNEL 0x180027be0
void ActionPadDevice::MargePadData()
{
    ControllerManager* manager = ControllerManager::getSingletonInstance();
    M2_PAD_DEVICE_FLAG flag = (M2_PAD_DEVICE_FLAG)(M2_PAD_DEVICE_FLAG_XINPUT | M2_PAD_DEVICE_FLAG_KEYBOARD | M2_PAD_DEVICE_FLAG_MOUSE |
                                                   M2_PAD_DEVICE_FLAG_ACTION);
    m_margedCursor = manager->GetTotalCursorPoint(flag, m_margedCursorValid, m_uid);
    m_margedAbsoluteCursorValid = manager->GetTotalAbsoluteCursorPoint(flag, m_margedAbsoluteCursor, m_uid);
    m_margedPadData = manager->GetTotalPadData(flag, m_uid);
    m_margedActionData = manager->GetTotalButtonValue(flag, m_uid);
    m_margedOn |= manager->GetTotalOldActionData(flag, m_uid) | m_old;
    InputDevice::MargePadData();
}

// FUNCTION: KERNEL 0x1800283c0
void ActionPadDevice::SetAcquire(bool acquire)
{
    InputDevice::SetAcquire(acquire);
    if (!acquire) {
        hx::zeroMemory(m_digitalData);
        hx::zeroMemory(m_oldDigitalData);
        hx::zeroMemory(m_analogData);
        hx::zeroMemory(m_oldAnalogData);
    }
}

// FUNCTION: KERNEL 0x1800284c0
void ActionPadDevice::SetCooperativeLevel(HWND hWnd, unsigned int flags)
{
}

// FUNCTION: KERNEL 0x180028510
void ActionPadDevice::SetVibration(unsigned char left, unsigned char right)
{
    GetActionInput()->TriggerVibration(m_handle, (unsigned short)(right << 8), (unsigned short)(left << 8));
}

#define ACTION_ON(i) (m_digitalData[i].bActive && m_digitalData[i].bState)

// Reads the actions and maps them onto the game actions (unless the game reads them
// natively), then the touch pad cursor, then activates the action set for the game's input mode.
// FUNCTION: KERNEL 0x180028c40
bool ActionPadDevice::Update(float deltaTime, int frame)
{
    copyMemory(m_oldDigitalData, m_digitalData, sizeof(m_digitalData));
    hx::zeroMemory(m_digitalData);
    copyMemory(m_oldAnalogData, m_analogData, sizeof(m_analogData));
    hx::zeroMemory(m_analogData);

    IActionInput* controller = GetActionInput();
    ControllerManager* manager = ControllerManager::getSingletonInstance();
    CheckProduct(m_actionSetIndex);
    for (int i = 1; i < DIGITAL_ACTION_NUM; i++)
        m_digitalData[i] = controller->GetDigitalActionData(m_handle, manager->m_digitalActions[i]);
    for (int i = 1; i < ANALOG_ACTION_NUM; i++)
        m_analogData[i] = controller->GetAnalogActionData(m_handle, manager->m_analogActions[i]);

    if (!manager->IsNativeInputMode()) {
        if (ACTION_ON(1)) {
            m_actionData |= ActionBits(JOY_ACTIDX_JUMP);
            if (m_actionSetIndex == 2)
                m_actionData |= ActionBits(JOY_ACTIDX_DECIDE);
        }
        if (ACTION_ON(2) || ACTION_ON(13))
            m_actionData |= ActionBits(JOY_ACTIDX_ATTACK);
        if (ACTION_ON(3))
            m_actionData |= ActionBits(JOY_ACTIDX_DIG) | JOY_ACTIDX_THROW;
        if (ACTION_ON(4))
            m_actionData |= ActionBits(JOY_ACTIDX_TALK) | JOY_ACTIDX_TAUNT;
        if (ACTION_ON(6))
            m_actionData |= ActionBits(JOY_ACTIDX_MAP);
        if (ACTION_ON(7)) {
            m_actionData |= ActionBits(JOY_ACTIDX_MENU);
            if (m_actionSetIndex == 2)
                m_actionData |= ActionBits(JOY_ACTIDX_MENU_START);
        }
        if (ACTION_ON(8))
            m_actionData |= ActionBits(JOY_ACTIDX_OPTION);
        if (ACTION_ON(9))
            m_actionData |= ActionBits(JOY_ACTIDX_CAM_ADJUST);
        if (ACTION_ON(10))
            m_actionData |= ActionBits(JOY_ACTIDX_FISH_DESC) | JOY_ACTIDX_CAM_CHANGE;
        if (ACTION_ON(14))
            m_actionData |= ActionBits(JOY_ACTIDX_SUBATTACK) | JOY_ACTIDX_DIG;
        if (ACTION_ON(15))
            m_actionData |= ActionBits(JOY_ACTIDX_TAUNT) | JOY_ACTIDX_CANCEL;
        if (ACTION_ON(17))
            m_actionData |= ActionBits(JOY_ACTIDX_SIDESTEP);
        if (ACTION_ON(5) || ACTION_ON(16) || ACTION_ON(18) || ACTION_ON(27) || ACTION_ON(44))
            m_actionData |= ActionBits(JOY_ACTIDX_FUDE);
        if (ACTION_ON(19))
            m_actionData |= ActionBits(JOY_ACTIDX_PAINT);
        if (ACTION_ON(20))
            m_actionData |= ActionBits(JOY_ACTIDX_PAINT2);
        if (ACTION_ON(21))
            m_actionData |= ActionBits(JOY_ACTIDX_PAINT_QUICK);
        if (ACTION_ON(22))
            m_actionData |= ActionBits(JOY_ACTIDX_FISH_BU);
        if (ACTION_ON(23))
            m_actionData |= ActionBits(JOY_ACTIDX_FISH_BD);
        if (ACTION_ON(24))
            m_actionData |= ActionBits(JOY_ACTIDX_FISH_BL);
        if (ACTION_ON(25))
            m_actionData |= ActionBits(JOY_ACTIDX_FISH_BR);
        if (ACTION_ON(26))
            m_actionData |= ActionBits(JOY_ACTIDX_FISH_DESC);
        if (ACTION_ON(28))
            m_actionData |= ActionBits(JOY_ACTIDX_MENU_U);
        if (ACTION_ON(29))
            m_actionData |= ActionBits(JOY_ACTIDX_MENU_D);
        if (ACTION_ON(30))
            m_actionData |= ActionBits(JOY_ACTIDX_MENU_L);
        if (ACTION_ON(31))
            m_actionData |= ActionBits(JOY_ACTIDX_MENU_R);
        if (ACTION_ON(32))
            m_actionData |= ActionBits(JOY_ACTIDX_ETC_L) | JOY_ACTIDX_WARP | JOY_ACTIDX_MENU_PAGE_L;
        if (ACTION_ON(33))
            m_actionData |= ActionBits(JOY_ACTIDX_ETC_R) | JOY_ACTIDX_MENU_PAGE_R;
        if (ACTION_ON(34))
            m_actionData |= ActionBits(JOY_ACTIDX_MAP_WIDE) | JOY_ACTIDX_DECIDE;
        if (ACTION_ON(35))
            m_actionData |= ActionBits(JOY_ACTIDX_CANCEL);
        if (ACTION_ON(36))
            m_actionData |= ActionBits(JOY_ACTIDX_OPTION) | JOY_ACTIDX_MENU_SELECT;
        if (ACTION_ON(37))
            m_actionData |= ActionBits(JOY_ACTIDX_MENU) | JOY_ACTIDX_MENU_START | JOY_ACTIDX_SKIP;
        if (ACTION_ON(38))
            m_actionData |= ActionBits(JOY_ACTIDX_MAP_SPOT);
        if (ACTION_ON(39))
            m_actionData |= ActionBits(JOY_ACTIDX_MENU_STOP);
        if (ACTION_ON(40))
            m_actionData |= ActionBits(JOY_ACTIDX_SKIP);
        if (ACTION_ON(41))
            m_actionData |= ActionBits(JOY_ACTIDX_MESS_NEXT) | JOY_ACTIDX_DECIDE;
        if (ACTION_ON(42))
            m_actionData |= ActionBits(JOY_ACTIDX_MESS_SKIP);
        if (ACTION_ON(43))
            m_actionData |= ActionBits(JOY_ACTIDX_MESS_NEXT) | JOY_ACTIDX_MESS_DISP;

        if (m_analogData[ACTION_ANALOG_GENERAL_MOVE].bActive)
            m_analogData[ACTION_ANALOG_STICK_LEFT] = m_analogData[ACTION_ANALOG_GENERAL_MOVE];
        else if (m_analogData[ACTION_ANALOG_FUDE_MOVE].bActive)
            m_analogData[ACTION_ANALOG_STICK_LEFT] = m_analogData[ACTION_ANALOG_FUDE_MOVE];
        else if (m_analogData[ACTION_ANALOG_FISHING_ROD].bActive)
            m_analogData[ACTION_ANALOG_STICK_LEFT] = m_analogData[ACTION_ANALOG_FISHING_ROD];
        else if (m_analogData[ACTION_ANALOG_MENU_MOVE].bActive)
            m_analogData[ACTION_ANALOG_STICK_LEFT] = m_analogData[ACTION_ANALOG_MENU_MOVE];
        if (m_analogData[ACTION_ANALOG_FUDE_MOVE_HS].bActive) {
            m_analog[8] = m_analogData[ACTION_ANALOG_FUDE_MOVE_HS].x;
            m_analog[9] = -m_analogData[ACTION_ANALOG_FUDE_MOVE_HS].y;
        }
        if (m_analogData[ACTION_ANALOG_GENERAL_CAMERA].bActive)
            m_analogData[ACTION_ANALOG_STICK_RIGHT] = m_analogData[ACTION_ANALOG_GENERAL_CAMERA];
        else if (m_analogData[ACTION_ANALOG_MENU_SCALE].bActive)
            m_analogData[ACTION_ANALOG_STICK_RIGHT] = m_analogData[ACTION_ANALOG_MENU_SCALE];
        if (ACTION_ON(ACTION_DIGITAL_GENERAL_TOUCH_CLICK))
            m_digitalData[ACTION_DIGITAL_TOUCH_CLICK] = m_digitalData[ACTION_DIGITAL_GENERAL_TOUCH_CLICK];
        if (ACTION_ON(ACTION_DIGITAL_GENERAL_TOUCH)) {
            m_digitalData[ACTION_DIGITAL_TOUCH] = m_digitalData[ACTION_DIGITAL_GENERAL_TOUCH];
            m_analogData[ACTION_ANALOG_TOUCH_PAD] = m_analogData[ACTION_ANALOG_GENERAL_TOUCH_PAD];
        }
        if (m_actionSetChanged) {
            m_oldActionData |= m_actionData;
            m_on |= m_actionData;
            m_margedOn |= m_actionData;
        }
    }

    m_oldTouchCursor = m_touchCursor;
    int oldTouchState = m_touchState;
    m_touchState = -1;
    if (m_digitalData[ACTION_DIGITAL_TOUCH].bState) {
        m_touchX += m_analogData[ACTION_ANALOG_TOUCH_PAD].x;
        m_touchY += m_analogData[ACTION_ANALOG_TOUCH_PAD].y;
        if (m_product == M2_PAD_PRODUCT_PS4) {
            m_touchState = 1;
            m_touchCursor.x = (int)(manager->m_ds4Scale[0] * m_touchX);
            m_touchCursor.y = (int)(manager->m_ds4Scale[1] * m_touchY);
        } else {
            m_touchState = 1;
            m_touchCursor.x = (int)(manager->m_otherScale[0] * m_touchX);
            m_touchCursor.y = (int)(manager->m_otherScale[1] * m_touchY);
        }
    }
    if (m_touchState == -1) {
        memset(&m_touchCursor, 0, sizeof(m_touchCursor));
        memset(&m_oldTouchCursor, 0, sizeof(m_oldTouchCursor));
        m_touchX = 0.0f;
        m_touchY = 0.0f;
    } else if (oldTouchState == -1) {
        m_oldTouchCursor = m_touchCursor;
    }
    CursorData cursor;
    cursor.x = m_touchCursor.x - m_oldTouchCursor.x;
    cursor.y = m_touchCursor.y - m_oldTouchCursor.y;
    cursor.state = m_touchCursor.state - m_oldTouchCursor.state;
    m_cursor = cursor;
    if (m_touchState == -1 || m_analog[8] != 0.0f || m_analog[9] != 0.0f) {
        float scale = !(m_actionData & ActionBits(JOY_ACTIDX_PAINT_QUICK)) ? 20.0f : 40.0f;
        cursor.x = (int)(scale * m_analog[8]);
        cursor.y = (int)(scale * m_analog[9]);
        cursor.state = 0;
        m_cursor = cursor;
        m_cursorValid = true;
    }
    m_analog[8] = 0.0f;
    m_analog[9] = 0.0f;
    m_absoluteCursor = m_touchCursor;
    m_absoluteCursorValid = m_touchState != -1;

    m_actionSetIndex = 7;
    if (manager->m_actionSets[8] == 0) {
        if (!manager->IsNativeInputMode()) {
            switch (manager->GetGameInputMode()) {
            case 0:
                m_actionSetIndex = 1;
                break;
            case 1:
            m_actionSetIndex = 2;
            break;
        case 2:
            m_actionSetIndex = 3;
            break;
        case 3:
            m_actionSetIndex = 4;
            break;
        case 4:
            m_actionSetIndex = 5;
            break;
        case 5:
            m_actionSetIndex = 6;
            break;
        default:
            m_actionSetIndex = 1;
            break;
            }
        }
    } else {
        m_actionSetIndex = 8;
    }
    ActionSetHandle actionSet = manager->m_actionSets[m_actionSetIndex];
    if (controller->GetCurrentActionSet(m_handle) != actionSet) {
        m_actionSetChanged = true;
        controller->ActivateActionSet(m_handle, actionSet);
    } else {
        m_actionSetChanged = false;
    }
    return true;
}

#undef ACTION_ON

} // namespace input
} // namespace m2

// Template, STL and implicit-member copies emitted in this object (decorated names of our build).
// FUNCTION: KERNEL 0x1800218a0 ??$safeDelete@V?$vector@UInputDeviceInfo@input@m2@@V?$ControlMgrAllocator@UInputDeviceInfo@input@m2@@@23@@std@@@hx@@YAXAEAPEAV?$vector@UInputDeviceInfo@input@m2@@V?$ControlMgrAllocator@UInputDeviceInfo@input@m2@@@23@@std@@@Z
// FUNCTION: KERNEL 0x180021920 ??$safeDelete@VInputDevice@input@m2@@@hx@@YAXAEAPEAVInputDevice@input@m2@@@Z
// FUNCTION: KERNEL 0x1800219e0 ??$safeRelease@UIDirectInput8W@@@render@m2@@YAXAEAPEAUIDirectInput8W@@@Z
// FUNCTION: KERNEL 0x180021a10 ??$safeRelease@UIDirectInputDevice8W@@@render@m2@@YAXAEAPEAUIDirectInputDevice8W@@@Z
// FUNCTION: KERNEL 0x180021a40 ??$_Uninit_alloc_fill_n1@PEAUInputDeviceInfo@input@m2@@_KV?$ControlMgrAllocator@UInputDeviceInfo@input@m2@@@23@@std@@YAXPEAUInputDeviceInfo@input@m2@@_KPEBU123@AEAU?$_Wrap_alloc@V?$ControlMgrAllocator@UInputDeviceInfo@input@m2@@@input@m2@@@0@U?$integral_constant@_N$0A@@0@@Z
// FUNCTION: KERNEL 0x180022140 ??$zeroMemory@$$BY08_K@hx@@YAXAEAY08_K@Z
// FUNCTION: KERNEL 0x180022170 ??$zeroMemory@$$BY0BAA@E@hx@@YAXAEAY0BAA@E@Z
// FUNCTION: KERNEL 0x180022180 ??$zeroMemory@$$BY0DN@UDigitalActionData@input@m2@@@hx@@YAXAEAY0DN@UDigitalActionData@input@m2@@@Z
// FUNCTION: KERNEL 0x180022190 ??$zeroMemory@$$BY0DN@_K@hx@@YAXAEAY0DN@_K@Z
// FUNCTION: KERNEL 0x1800221a0 ??$zeroMemory@$$BY0O@UAnalogActionData@input@m2@@@hx@@YAXAEAY0O@UAnalogActionData@input@m2@@@Z
// FUNCTION: KERNEL 0x1800221b0 ??$zeroMemory@$$BY0O@_K@hx@@YAXAEAY0O@_K@Z
// FUNCTION: KERNEL 0x1800221c0 ??$zeroMemory@UDIJOYSTATE@@@hx@@YAXAEAUDIJOYSTATE@@@Z
// FUNCTION: KERNEL 0x1800221d0 ??$zeroMemory@UOSThread@wk@@@hx@@YAXAEAUOSThread@wk@@@Z
// FUNCTION: KERNEL 0x180022200 ??$zeroMemory@U_DIMOUSESTATE2@@@hx@@YAXAEAU_DIMOUSESTATE2@@@Z
// FUNCTION: KERNEL 0x180022210 ??$zeroMemory@U_XINPUT_STATE@@@hx@@YAXAEAU_XINPUT_STATE@@@Z
// FUNCTION: KERNEL 0x180022230 ??0?$ControlMgrAllocator@UDIDEVICEINSTANCEW@@@input@m2@@QEAA@XZ
// FUNCTION: KERNEL 0x180022240 ??0?$ControlMgrAllocator@UDIDEVICEOBJECTINSTANCEW@@@input@m2@@QEAA@XZ
// FUNCTION: KERNEL 0x180022250 ??0?$ControlMgrAllocator@UInputDeviceInfo@input@m2@@@input@m2@@QEAA@XZ
// FUNCTION: KERNEL 0x180022260 ??0?$KernelSingletonObject@VControllerManager@input@m2@@@hx@@QEAA@XZ
// FUNCTION: KERNEL 0x180022280 ??0?$KernelSingletonObject@VKeyBinding@input@m2@@@hx@@QEAA@AEBV01@@Z
// FUNCTION: KERNEL 0x180022c60 ??0KeyBinding@input@m2@@QEAA@AEBV012@@Z
// FUNCTION: KERNEL 0x180022e90 ??1?$KernelSingletonObject@VKeyBinding@input@m2@@@hx@@UEAA@XZ
// FUNCTION: KERNEL 0x180022ef0 ??1?$vector@UDIDEVICEOBJECTINSTANCEW@@V?$ControlMgrAllocator@UDIDEVICEOBJECTINSTANCEW@@@input@m2@@@std@@QEAA@XZ
// FUNCTION: KERNEL 0x180022f40 ??1AgentInputDevice@input@m2@@UEAA@XZ
// FUNCTION: KERNEL 0x180022f50 ??1DIJoypadDevice@input@m2@@UEAA@XZ
// FUNCTION: KERNEL 0x180022fc0 ??1DIKeyboardDevice@input@m2@@UEAA@XZ
// FUNCTION: KERNEL 0x180023030 ??1DIMouseDevice@input@m2@@UEAA@XZ
// FUNCTION: KERNEL 0x180023110 ??1LockScope@sync@m2@@UEAA@XZ
// FUNCTION: KERNEL 0x180023140 ??1ActionPadDevice@input@m2@@UEAA@XZ
// FUNCTION: KERNEL 0x180023150 ??1XInputDevice@input@m2@@UEAA@XZ
// FUNCTION: KERNEL 0x180023190 ??4JsonReader@json@m2@@QEAAAEAV012@$$QEAV012@@Z
// FUNCTION: KERNEL 0x180023200 ??4JsonReader@json@m2@@QEAAAEAV012@AEBV012@@Z
// FUNCTION: KERNEL 0x180023240 ??4KeyBinding@input@m2@@QEAAAEAV012@AEBV012@@Z
// FUNCTION: KERNEL 0x1800232a0 ??_E?$KernelSingletonObject@VKeyBinding@input@m2@@@hx@@UEAAPEAXI@Z
// FUNCTION: KERNEL 0x180023350 ??_E?$vector@UDIDEVICEINSTANCEW@@V?$ControlMgrAllocator@UDIDEVICEINSTANCEW@@@input@m2@@@std@@QEAAPEAXI@Z
// FUNCTION: KERNEL 0x180023430 ??_EKeyBinding@input@m2@@UEAAPEAXI@Z
// FUNCTION: KERNEL 0x1800234e0 ??_G?$KernelSingletonObject@VKeyBinding@input@m2@@@hx@@UEAAPEAXI@Z
// FUNCTION: KERNEL 0x1800237e0 ??_GKeyBinding@input@m2@@UEAAPEAXI@Z
// FUNCTION: KERNEL 0x180029d30 ?_Insert_n@?$vector@UInputDeviceInfo@input@m2@@V?$ControlMgrAllocator@UInputDeviceInfo@input@m2@@@23@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDeviceInfo@input@m2@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDeviceInfo@input@m2@@@std@@@std@@@2@_KAEBUInputDeviceInfo@input@m2@@@Z
// FUNCTION: KERNEL 0x18002a720 ?allocate@?$ControlMgrAllocator@UDIDEVICEINSTANCEW@@@input@m2@@QEAAPEAUDIDEVICEINSTANCEW@@_K@Z
// FUNCTION: KERNEL 0x18002a740 ?allocate@?$ControlMgrAllocator@UDIDEVICEOBJECTINSTANCEW@@@input@m2@@QEAAPEAUDIDEVICEOBJECTINSTANCEW@@_K@Z
// FUNCTION: KERNEL 0x18002a760 ?allocate@?$ControlMgrAllocator@UInputDeviceInfo@input@m2@@@input@m2@@QEAAPEAUInputDeviceInfo@23@_K@Z
// FUNCTION: KERNEL 0x18002a780 ?deallocate@?$ControlMgrAllocator@UDIDEVICEINSTANCEW@@@input@m2@@QEAAXPEAUDIDEVICEINSTANCEW@@_K@Z
// FUNCTION: KERNEL 0x18002a790 ?deallocate@?$ControlMgrAllocator@UDIDEVICEOBJECTINSTANCEW@@@input@m2@@QEAAXPEAUDIDEVICEOBJECTINSTANCEW@@_K@Z
// FUNCTION: KERNEL 0x18002a7a0 ?deallocate@?$ControlMgrAllocator@UInputDeviceInfo@input@m2@@@input@m2@@QEAAXPEAUInputDeviceInfo@23@_K@Z
// FUNCTION: KERNEL 0x18002a7b0 ?destroy@?$ControlMgrAllocator@UDIDEVICEINSTANCEW@@@input@m2@@QEAAXPEAUDIDEVICEINSTANCEW@@@Z
// FUNCTION: KERNEL 0x18002a7c0 ?destroy@?$ControlMgrAllocator@UDIDEVICEOBJECTINSTANCEW@@@input@m2@@QEAAXPEAUDIDEVICEOBJECTINSTANCEW@@@Z
// FUNCTION: KERNEL 0x18002a7d0 ?destroy@?$ControlMgrAllocator@UInputDeviceInfo@input@m2@@@input@m2@@QEAAXPEAUInputDeviceInfo@23@@Z
// FUNCTION: KERNEL 0x180022220 ??0?$ControlMgrAllocator@UDIDEVICEINSTANCEW@@@input@m2@@QEAA@AEBV012@@Z
// FUNCTION: KERNEL 0x180023160 ??4?$ControlMgrAllocator@UDIDEVICEINSTANCEW@@@input@m2@@QEAAAEAV012@AEBV012@@Z
// FUNCTION: KERNEL 0x180023170 ??4?$ControlMgrAllocator@UDIDEVICEOBJECTINSTANCEW@@@input@m2@@QEAAAEAV012@AEBV012@@Z
// FUNCTION: KERNEL 0x180023180 ??4?$KernelSingletonObject@VKeyBinding@input@m2@@@hx@@QEAAAEAV01@AEBV01@@Z
// FUNCTION: KERNEL 0x180023920 ??__G@YAXPEAX0_K1P6APEAX00@Z@Z
// FUNCTION: KERNEL 0x18002a7e0 ?getSingletonInstance@?$KernelSingletonObject@VKeyBinding@input@m2@@@hx@@SAPEAVKeyBinding@input@m2@@XZ
// FUNCTION: KERNEL 0x18002a890 ?max_size@?$ControlMgrAllocator@UDIDEVICEINSTANCEW@@@input@m2@@QEBA_KXZ
// FUNCTION: KERNEL 0x18002a8a0 ?max_size@?$ControlMgrAllocator@UDIDEVICEOBJECTINSTANCEW@@@input@m2@@QEBA_KXZ
// FUNCTION: KERNEL 0x18002a8b0 ?max_size@?$ControlMgrAllocator@UInputDeviceInfo@input@m2@@@input@m2@@QEBA_KXZ
