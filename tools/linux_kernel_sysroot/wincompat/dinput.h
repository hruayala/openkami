// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
#include <stdint.h>

#define DIRECTINPUT_VERSION 0x0800
#define DI_OK ((HRESULT)0)
#define DI_NOEFFECT ((HRESULT)1)
#define DIERR_INPUTLOST ((HRESULT)0x8007001EL)
#define DIERR_NOTACQUIRED ((HRESULT)0x8007001CL)
#define DIENUM_STOP 0
#define DIENUM_CONTINUE 1

#define DI8DEVCLASS_ALL 0
#define DI8DEVTYPE_MOUSE 0x12
#define DI8DEVTYPE_KEYBOARD 0x13
#define DI8DEVTYPE_JOYSTICK 0x14
#define DI8DEVTYPE_GAMEPAD 0x15
#define DI8DEVTYPE_DRIVING 0x16
#define DI8DEVTYPE_FLIGHT 0x17
#define DI8DEVTYPE_1STPERSON 0x18

#define DIEDFL_ATTACHEDONLY 0x00000001u
#define DIDFT_ALL 0x00000000u
#define DIDFT_AXIS 0x00000003u
#define DIDFT_BUTTON 0x0000000Cu
#define DIDFT_POV 0x00000010u

#define DISCL_EXCLUSIVE 0x00000001u
#define DISCL_NONEXCLUSIVE 0x00000002u
#define DISCL_FOREGROUND 0x00000004u
#define DISCL_BACKGROUND 0x00000008u
#define DISCL_NOWINKEY 0x00000010u

#define DIPH_DEVICE 0
#define DIPH_BYOFFSET 1
#define DIPH_BYID 2
#define DIPH_BYUSAGE 3

#define DIPROP_BUFFERSIZE ((const GUID*)(uintptr_t)1)
#define DIPROP_AXISMODE ((const GUID*)(uintptr_t)2)
#define DIPROP_RANGE ((const GUID*)(uintptr_t)4)
#define DIPROPAXISMODE_ABS 0
#define DIPROPAXISMODE_REL 1

struct DIDATAFORMAT { DWORD dwSize, dwObjSize, dwFlags, dwDataSize, dwNumObjs; void* rgodf; };
typedef const DIDATAFORMAT* LPCDIDATAFORMAT;

struct DIPROPHEADER { DWORD dwSize, dwHeaderSize, dwObj, dwHow; };
struct DIPROPDWORD { DIPROPHEADER diph; DWORD dwData; };
struct DIPROPRANGE { DIPROPHEADER diph; LONG lMin, lMax; };

typedef BOOL (CALLBACK *LPDIENUMDEVICESCALLBACKW)(LPCDIDEVICEINSTANCEW, LPVOID);
typedef BOOL (CALLBACK *LPDIENUMDEVICEOBJECTSCALLBACKW)(LPCDIDEVICEOBJECTINSTANCEW, LPVOID);

struct IDirectInputDevice8W : public gpu11::IUnknown11 {
    virtual HRESULT GetCapabilities(void*) = 0;
    virtual HRESULT EnumObjects(LPDIENUMDEVICEOBJECTSCALLBACKW, LPVOID, DWORD) = 0;
    virtual HRESULT GetProperty(const GUID*, DIPROPHEADER*) = 0;
    virtual HRESULT SetProperty(const GUID*, const DIPROPHEADER*) = 0;
    virtual HRESULT Acquire() = 0;
    virtual HRESULT Unacquire() = 0;
    virtual HRESULT GetDeviceState(DWORD, LPVOID) = 0;
    virtual HRESULT GetDeviceData(DWORD, void*, LPDWORD, DWORD) = 0;
    virtual HRESULT SetDataFormat(LPCDIDATAFORMAT) = 0;
    virtual HRESULT SetEventNotification(HANDLE) = 0;
    virtual HRESULT SetCooperativeLevel(HWND, DWORD) = 0;
    virtual HRESULT GetObjectInfo(void*, DWORD, DWORD) = 0;
    virtual HRESULT GetDeviceInfo(DIDEVICEINSTANCEW*) = 0;
    virtual HRESULT RunControlPanel(HWND, DWORD) = 0;
    virtual HRESULT Initialize(HINSTANCE, DWORD, const GUID&) = 0;
    virtual HRESULT CreateEffect(const GUID&, const void*, void**, void*) = 0;
    virtual HRESULT EnumEffects(void*, LPVOID, DWORD) = 0;
    virtual HRESULT GetEffectInfo(void*, const GUID&) = 0;
    virtual HRESULT GetForceFeedbackState(LPDWORD) = 0;
    virtual HRESULT SendForceFeedbackCommand(DWORD) = 0;
    virtual HRESULT EnumCreatedEffectObjects(void*, LPVOID, DWORD) = 0;
    virtual HRESULT Escape(void*) = 0;
    virtual HRESULT Poll() = 0;
    virtual HRESULT SendDeviceData(DWORD, const void*, LPDWORD, DWORD) = 0;
};

struct IDirectInput8W : public gpu11::IUnknown11 {
    virtual HRESULT CreateDevice(const GUID&, IDirectInputDevice8W**, void*) = 0;
    virtual HRESULT EnumDevices(DWORD, LPDIENUMDEVICESCALLBACKW, LPVOID, DWORD) = 0;
    virtual HRESULT GetDeviceStatus(const GUID&) = 0;
    virtual HRESULT RunControlPanel(HWND, DWORD) = 0;
    virtual HRESULT Initialize(HINSTANCE, DWORD) = 0;
    virtual HRESULT FindDevice(const GUID&, LPCWSTR, GUID*) = 0;
    virtual HRESULT EnumDevicesBySemantics(LPCWSTR, void*, void*, LPVOID, DWORD) = 0;
    virtual HRESULT ConfigureDevices(void*, void*, DWORD, LPVOID) = 0;
};

extern "C" {
extern const GUID IID_IDirectInput8W;
extern const GUID GUID_SysKeyboard;
extern const GUID GUID_SysMouse;
extern const DIDATAFORMAT c_dfDIKeyboard;
extern const DIDATAFORMAT c_dfDIMouse2;
extern const DIDATAFORMAT c_dfDIJoystick;
HRESULT DirectInput8Create(HINSTANCE hinst, DWORD dwVersion, const GUID& riidltf, LPVOID* ppvOut, void* punkOuter);
}
static inline bool operator==(const GUID& a, const GUID& b) {
    return a.Data1 == b.Data1 && a.Data2 == b.Data2 && a.Data3 == b.Data3 &&
           memcmp(a.Data4, b.Data4, 8) == 0;
}
static inline bool operator!=(const GUID& a, const GUID& b) { return !(a == b); }
