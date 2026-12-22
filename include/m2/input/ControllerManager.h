#pragma once
#include "ok_nonzero_bool.h"

#define DIRECTINPUT_VERSION 0x0800
#if defined(__linux__)
#include "linux_win_types.h"
#else
#include <windows.h>
#endif
#if !defined(__linux__)
#include <dinput.h>
#endif
#include <stddef.h>
#include <vector>

#include "flower_api.h"
#include "hx/Singleton.h"
#include "hx/b32.h"
#include "hx/sync/CriticalSection.h"
#include "m2/input/InputDevice.h"
#include "m2/input/ActionInput.h"
#include "wk/OS.h"
#include "wk/mem/Heap.h"

namespace m2 {
namespace input {

class ControllerManager;

// STL allocator of the controller manager's containers: allocates from ControllerManager::s_heap.
template <class T>
class KERNEL_API ControlMgrAllocator {
public:
    typedef T value_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;

    template <class U>
    struct rebind {
        typedef ControlMgrAllocator<U> other;
    };

    ControlMgrAllocator() throw() {}
    ControlMgrAllocator(const ControlMgrAllocator&) throw() {}
    template <class U>
    ControlMgrAllocator(const ControlMgrAllocator<U>&) throw() {}

#if defined(__linux__)
    T* allocate(size_t count);
    void deallocate(T* p, size_t count);
#else
    T* allocate(size_t count) { return (T*)ControllerManager::s_heap.alloc(count * sizeof(T), 16); }
    void deallocate(T* p, size_t count) { ControllerManager::s_heap.free(p); }
#endif

    // A member template, so it is not exported; makes the STL construct elements one by one.
    template <class U, class... Args>
    void construct(U* p, Args&&... args)
    {
        ::new ((void*)p) U(std::forward<Args>(args)...);
    }

    void destroy(T* p) { p->~T(); }
    size_t max_size() const { return (size_t)-1 / sizeof(T); }
};

template <class T, class U>
bool operator==(const ControlMgrAllocator<T>&, const ControlMgrAllocator<U>&) { return true; }
template <class T, class U>
bool operator!=(const ControlMgrAllocator<T>&, const ControlMgrAllocator<U>&) { return false; }

// One enumerated input device.
// TODO(names): +0x04 counts down while the device is being removed (WillRemoveDeviceAt).
struct KERNEL_API InputDeviceInfo {
    int uid;               // +0x00
    int removeCount;       // +0x04
    InputDevice* device;   // +0x08
    GUID guid;             // +0x10 DirectInput instance GUID (zero for other devices)
};

typedef std::vector<InputDeviceInfo, ControlMgrAllocator<InputDeviceInfo> > InputDeviceInfoList;
typedef std::vector<DIDEVICEINSTANCEW, ControlMgrAllocator<DIDEVICEINSTANCEW> > DIDeviceInstanceList;

// 1-byte enum (stored and returned as a byte). TODO(names).
enum GameInputMode : unsigned char {
    GAME_INPUT_MODE_MENU = 4,
};

// Action input: action sets / digital actions / analog actions (index 0 is unused).
// TODO(names): only the counts and the indices the kernel uses are known (see ControllerManagerPC.cpp).
enum ActionSet : unsigned int {};
enum DigitalAction : unsigned int {};
enum AnalogAction : unsigned int {};
const int ACTION_SET_NUM = 9;
const int DIGITAL_ACTION_NUM = 0x3D;
const int ANALOG_ACTION_NUM = 0xE;

// Owns the input devices and merges their state. The platform-independent half is in
// ControllerManager.cpp, device enumeration and the concrete devices in ControllerManagerPC.cpp.
class KERNEL_API ControllerManager : public hx::KernelSingletonObject<ControllerManager> {
    template <class T>
    friend class ControlMgrAllocator;
    friend class ActionPadDevice;

public:
    typedef LargeBitValue<JOY_ACTIDX, 121> ActionBits;

    ControllerManager();
    virtual ~ControllerManager();
    bool Initialize();
    void Finalize();
    void Awake();
    void Run();
    void SetHWND(HWND hWnd);
    void Update(float deltaTime, int frame);

    InputDevice* GetDevice(int uid) const;
    const InputDeviceInfoList& GetDeviceInfos() const;
    bool WillRemoveDeviceAt(int uid) const;
    int FindAgentInputDeviceUID() const;
    int CheckButtonAllGamepad(ActionBits actions, M2_PAD_DEVICE_FLAG flag) const;
    int CheckButtonAllMotion(ActionBits actions) const;
    int CheckButtonAllNavigation(ActionBits actions) const;
    unsigned short GetAllMouseInputValue(GameKeyCode code) const;
    unsigned short GetAllMouseInputValue(KeyCode code) const;
    ActionBits GetTotalButtonValue(M2_PAD_DEVICE_FLAG flag, int excludeUID) const;
    ActionBits GetTotalOldActionData(M2_PAD_DEVICE_FLAG flag, int excludeUID) const;
    M2PadData GetTotalPadData(M2_PAD_DEVICE_FLAG flag, int excludeUID) const;
    CursorData GetTotalCursorPoint(M2_PAD_DEVICE_FLAG flag, bool& valid, int excludeUID) const;
#if defined(OPENKAMI_STRICT_BOOL_COMPAT) && !defined(OPENKAMI_HAS_NO_STRICT_BOOL)
    // Clang <= 21 (Linux): OK_BOOL_FIELD members are ok_nonzero_bool, which cannot bind to bool&.
    CursorData GetTotalCursorPoint(M2_PAD_DEVICE_FLAG flag, ok_nonzero_bool& valid, int excludeUID) const
    {
        bool v = valid;
        CursorData c = GetTotalCursorPoint(flag, v, excludeUID);
        valid = v;
        return c;
    }
#endif
    bool GetTotalAbsoluteCursorPoint(M2_PAD_DEVICE_FLAG flag, CursorData& cursor, int excludeUID) const;

    void SetLastPressedDevice(InputDevice* device);
    M2_PAD_PRODUCT GetLastPressedDeviceProduct() const;
    int GetLastPressedDeviceUID() const;
    int GetLastPushUID() const;
    void SetVibrationToLastPressedDevice(unsigned char power, unsigned char time);
    void StopAllVibration();

    GameInputMode GetGameInputMode() const;
    void SetGameInputMode(GameInputMode mode);
    hx::b32 IsForceMenuInputMode() const;
    void SetForceMenuInputMode(hx::b32 enable);
    hx::b32 IsNativeInputMode() const;
    void SetNativeInputMode(hx::b32 enable);
    bool IsSpecificUserMode() const;
    void SetSpecificUserMode(bool enable);
    void SetUserFilterEnabled(bool enable);
    bool IsStateChanging() const;
    bool IsOnResume() const;
    void OnResume();
    void OnSuspend();
    void OnProfileChanging();

    static const char* GetDebugTimeString();

    ActionSetHandle GetActionSetHandle(ActionSet set) const { return m_actionSets[set]; }
    DigitalActionHandle GetDigitalActionHandle(DigitalAction action) const { return m_digitalActions[action]; }
    AnalogActionHandle GetAnalogActionHandle(AnalogAction action) const { return m_analogActions[action]; }
    float GetDS4TouchPadScaleX() const { return m_ds4Scale[0]; }
    float GetDS4TouchPadScaleY() const { return m_ds4Scale[1]; }
    float GetOtherTouchPadScaleX() const { return m_otherScale[0]; }
    float GetOtherTouchPadScaleY() const { return m_otherScale[1]; }

private:
    static bool m_bDestroyed;               // set once the manager is destroyed; nothing in the kernel reads it
    static wk::mem::cHeap s_heap;           // controller allocations (ControlMgrAllocator)

    static BOOL CALLBACK DIEnumKbdCallback(LPCDIDEVICEINSTANCEW instance, LPVOID ref);
    static LRESULT CALLBACK HookWndProc(int code, WPARAM wParam, LPARAM lParam);
    static BOOL IsXInputDevice(const GUID* productGuid);

    void CreateHeap();
    int GenUID();
    void CheckActionPads();
    void EnumDevice();
    void EnumDirectInputDevice();
    void EnumXInputDevice();
    void InitActionInput();
    void SetAcquire(bool acquire);

    OK_BOOL_FIELD m_specificUserMode;                // +0x008
    OK_BOOL_FIELD m_initialized;                     // +0x009
    OK_BOOL_FIELD m_awakePending;                    // +0x00A
    OK_BOOL_FIELD m_onResume;                        // +0x00B
    ActionSetHandle m_actionSets[ACTION_SET_NUM];              // +0x010
    DigitalActionHandle m_digitalActions[DIGITAL_ACTION_NUM];  // +0x058
    AnalogActionHandle m_analogActions[ANALOG_ACTION_NUM];     // +0x240
    OK_BOOL_FIELD m_actionInputInitialized;           // +0x2B0
    float m_ds4Scale[2];                    // +0x2B4 touch pad -> cursor scale (touchpad.json)
    float m_otherScale[2];                  // +0x2BC
    HHOOK m_hook;                           // +0x2C8 WH_CALLWNDPROC hook (WM_ACTIVATE -> SetAcquire)
    HWND m_hWnd;                            // +0x2D0
    OSThread m_thread;                      // +0x2D8 DirectInput enumeration thread (Run)
    hx::sync::CriticalSection m_criticalSection; // +0x310
    unsigned int m_deviceListIndex;         // +0x340 list in m_deviceLists last filled by Run
    IDirectInput8W* m_directInput;          // +0x348
    DIDeviceInstanceList* m_deviceLists;    // +0x350 [2], double-buffered by Run
    OK_BOOL_FIELD m_deviceEnabled;                   // +0x358
    int m_uidCounter;                       // +0x35C
    mutable int m_lastPushUID;              // +0x360
    InputDeviceInfoList* m_deviceInfos;     // +0x368
    wk::OSTick m_lastTick;                  // +0x370
    OK_BOOL_FIELD m_userFilterEnabled;               // +0x378
    M2_PAD_PRODUCT m_lastPressedDeviceProduct; // +0x37C
    int m_lastPressedDeviceUID;             // +0x380
    GameInputMode m_gameInputMode;          // +0x384
    hx::b32 m_nativeInputMode;              // +0x388
    hx::b32 m_forceMenuInputMode;           // +0x38C
    int m_stateChanging;                    // +0x390
    int m_profileChanging;                  // +0x394
    char m_debugTimeString[0x40];           // +0x398
};

#if defined(__linux__)
template <class T>
inline T* ControlMgrAllocator<T>::allocate(size_t count) { return (T*)ControllerManager::s_heap.alloc(count * sizeof(T), 16); }
template <class T>
inline void ControlMgrAllocator<T>::deallocate(T* p, size_t count) { ControllerManager::s_heap.free(p); }
#endif

} // namespace input
} // namespace m2
