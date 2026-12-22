// Minimal Win32/D3D11 type and opaque interface forward declarations for native Linux ELF builds.
// Included ONLY under #if defined(__linux__); Windows MSVC and clang-cl builds never include this file.
#pragma once
#include <stddef.h>
#include <stdint.h>

#if defined(FLOWER_KERNEL_BUILD)
#include <d3d11.h>
#include <dxgi.h>
#endif

#ifndef _WIN32
typedef void* HANDLE;
#if !defined(FLOWER_KERNEL_BUILD)
typedef void* HWND;
typedef void* HMODULE;
typedef const char* LPCSTR;
typedef wchar_t WCHAR;
typedef uint32_t UINT;
typedef int32_t INT;
typedef int32_t LONG;
typedef uint32_t ULONG;
typedef int BOOL;
typedef int32_t HRESULT;
#endif
typedef void* HINSTANCE;
typedef void* HHOOK;
typedef void* HDC;
typedef void* HGLRC;
typedef void* LPVOID;
typedef const void* LPCVOID;
typedef char* LPSTR;
typedef wchar_t* LPWSTR;
typedef const wchar_t* LPCWSTR;
typedef uint8_t BYTE;
typedef uint16_t WORD;
typedef uint32_t DWORD;
typedef int64_t LONGLONG;
typedef uint64_t ULONGLONG;
typedef uintptr_t ULONG_PTR;
typedef intptr_t LONG_PTR;
typedef uintptr_t WPARAM;
typedef intptr_t LPARAM;
typedef intptr_t LRESULT;
typedef uint32_t* LPDWORD;
typedef int32_t* PLONG;

#ifndef TRUE
#define TRUE 1
#endif
#ifndef FALSE
#define FALSE 0
#endif
#ifndef MAX_PATH
#define MAX_PATH 260
#endif
#ifndef WINAPI
#define WINAPI
#endif
#ifndef CALLBACK
#define CALLBACK
#endif
#ifndef S_OK
#define S_OK ((HRESULT)0)
#endif
#ifndef SUCCEEDED
#define SUCCEEDED(hr) (((HRESULT)(hr)) >= 0)
#endif
#ifndef FAILED
#define FAILED(hr) (((HRESULT)(hr)) < 0)
#endif

typedef union _LARGE_INTEGER {
    struct { DWORD LowPart; LONG HighPart; };
    int64_t QuadPart;
} LARGE_INTEGER;

#if !defined(FLOWER_KERNEL_BUILD)
typedef struct tagRECT { LONG left, top, right, bottom; } RECT;
#endif
typedef struct tagPOINT { LONG x, y; } POINT;
typedef struct tagSIZE { LONG cx, cy; } SIZE;
typedef struct _RTL_CRITICAL_SECTION { uint64_t opaque[5]; } CRITICAL_SECTION;
#if !defined(FLOWER_KERNEL_BUILD)
typedef struct _GUID { uint32_t Data1; uint16_t Data2; uint16_t Data3; uint8_t Data4[8]; } GUID;
#endif
typedef struct _OVERLAPPED {
    ULONG_PTR Internal;
    ULONG_PTR InternalHigh;
    union { struct { DWORD Offset; DWORD OffsetHigh; }; void* Pointer; };
    HANDLE hEvent;
} OVERLAPPED, *LPOVERLAPPED;
typedef struct _SECURITY_ATTRIBUTES { DWORD nLength; void* lpSecurityDescriptor; BOOL bInheritHandle; } SECURITY_ATTRIBUTES, *LPSECURITY_ATTRIBUTES;
typedef struct _FILETIME { DWORD dwLowDateTime; DWORD dwHighDateTime; } FILETIME, *PFILETIME, *LPFILETIME;
typedef struct _SYSTEMTIME { WORD wYear, wMonth, wDayOfWeek, wDay, wHour, wMinute, wSecond, wMilliseconds; } SYSTEMTIME, *PSYSTEMTIME, *LPSYSTEMTIME;
struct IDirectInput8A;
struct IDirectInput8W;
struct IDirectInputDevice8A;
struct IDirectInputDevice8W;
struct DIDEVICEINSTANCEW { DWORD dwSize; GUID guidInstance, guidProduct; DWORD dwDevType; WCHAR tszInstanceName[260], tszProductName[260]; GUID guidFFDriver; WORD wUsagePage, wUsage; };
typedef const DIDEVICEINSTANCEW* LPCDIDEVICEINSTANCEW;
#ifndef _OK_BYTESWAP_ULONG_DEFINED
#define _OK_BYTESWAP_ULONG_DEFINED
static inline uint32_t _byteswap_ulong(uint32_t v) { return __builtin_bswap32(v); }
#endif
typedef struct _WIN32_FIND_DATAA {
    DWORD dwFileAttributes; FILETIME ftCreationTime, ftLastAccessTime, ftLastWriteTime;
    DWORD nFileSizeHigh, nFileSizeLow, dwReserved0, dwReserved1;
    char cFileName[260]; char cAlternateFileName[14];
} WIN32_FIND_DATAA;
#define INVALID_HANDLE_VALUE ((HANDLE)(intptr_t)-1)
#define INVALID_FILE_ATTRIBUTES ((DWORD)0xFFFFFFFFu)
#define FILE_ATTRIBUTE_DIRECTORY 0x10u
#define SM_CXSCREEN 0
#define SM_CYSCREEN 1
#define SM_XVIRTUALSCREEN 76
#define SM_YVIRTUALSCREEN 77
#define SM_CXVIRTUALSCREEN 78
#define SM_CYVIRTUALSCREEN 79
#define GWL_STYLE (-16)
#define GWL_EXSTYLE (-20)
#define WS_CLIPSIBLINGS 0x04000000L
#define WS_VISIBLE 0x10000000L
#define WS_CAPTION 0x00C00000L
#define WS_SYSMENU 0x00080000L
#define WS_MINIMIZEBOX 0x00020000L
#define WS_EX_WINDOWEDGE 0x00000100L
extern "C" int GetSystemMetrics(int nIndex);
extern "C" BOOL CreateDirectoryA(LPCSTR lpPathName, LPSECURITY_ATTRIBUTES lpSecurityAttributes);
extern "C" DWORD GetFileAttributesA(LPCSTR lpFileName);
extern "C" BOOL DeleteFileA(LPCSTR lpFileName);
extern "C" BOOL MoveFileA(LPCSTR lpExistingFileName, LPCSTR lpNewFileName);
extern "C" HANDLE FindFirstFileA(LPCSTR lpFileName, WIN32_FIND_DATAA* lpFindFileData);
extern "C" BOOL FindNextFileA(HANDLE hFindFile, WIN32_FIND_DATAA* lpFindFileData);
extern "C" BOOL FindClose(HANDLE hFindFile);
extern "C" void __fastfail(unsigned int code);
#ifndef FAST_FAIL_FATAL_APP_EXIT
#define FAST_FAIL_FATAL_APP_EXIT 7
#endif
typedef struct DIJOYSTATE2 { LONG lX, lY, lZ, lRx, lRy, lRz, rglSlider[2]; DWORD rgdwPOV[4]; BYTE rgbButtons[128]; LONG lVX, lVY, lVZ, lVRx, lVRy, lVRz, rglVSlider[2], lAX, lAY, lAZ, lARx, lARy, lARz, rglASlider[2], lFX, lFY, lFZ, lFRx, lFRy, lFRz, rglFSlider[2]; } DIJOYSTATE2;
#if !defined(FLOWER_KERNEL_BUILD)
typedef UINT D3D11_INPUT_CLASSIFICATION;
struct IDXGIOutput;
struct IDXGIAdapter;
struct IDXGIFactory;
struct DXGI_RATIONAL { UINT Numerator, Denominator; };
struct DXGI_MODE_DESC { UINT Width, Height; DXGI_RATIONAL RefreshRate; UINT Format, ScanlineOrdering, Scaling; };
struct DXGI_SAMPLE_DESC { UINT Count, Quality; };
struct DXGI_SWAP_CHAIN_DESC {
    DXGI_MODE_DESC BufferDesc; DXGI_SAMPLE_DESC SampleDesc; UINT BufferUsage, BufferCount;
    HWND OutputWindow; BOOL Windowed; UINT SwapEffect, Flags;
};
#endif
extern "C" BOOL GetWindowRect(HWND hWnd, RECT* lpRect);
extern "C" BOOL GetClientRect(HWND hWnd, RECT* lpRect);
extern "C" BOOL AdjustWindowRect(RECT* lpRect, DWORD dwStyle, BOOL bMenu);
extern "C" BOOL SetWindowPos(HWND hWnd, HWND hWndInsertAfter, int X, int Y, int cx, int cy, UINT uFlags);
extern "C" LONG GetWindowLongA(HWND hWnd, int nIndex);
extern "C" LONG SetWindowLongA(HWND hWnd, int nIndex, LONG dwNewLong);
extern "C" LONG GetWindowLongW(HWND hWnd, int nIndex);
extern "C" LONG SetWindowLongW(HWND hWnd, int nIndex, LONG dwNewLong);
extern "C" BOOL ShowWindow(HWND hWnd, int nCmdShow);
extern "C" BOOL MoveWindow(HWND hWnd, int X, int Y, int nWidth, int nHeight, BOOL bRepaint);
extern "C" BOOL ScreenToClient(HWND hWnd, POINT* lpPoint);
extern "C" BOOL ClientToScreen(HWND hWnd, POINT* lpPoint);
extern "C" BOOL GetCursorPos(POINT* lpPoint);
extern "C" BOOL SetCursorPos(int X, int Y);
extern "C" int ShowCursor(BOOL bShow);
extern "C" HWND GetForegroundWindow(void);
extern "C" DWORD GetTickCount(void);
extern "C" void Sleep(DWORD dwMilliseconds);

#if !defined(FLOWER_KERNEL_BUILD)
// Opaque D3D11 / DXGI interface forward declarations (used as pointers in m2/render/*.h)
struct IUnknown {
    virtual HRESULT QueryInterface(const GUID&, void**) = 0;
    virtual ULONG AddRef() = 0;
    virtual ULONG Release() = 0;
};
struct ID3D11DeviceChild : IUnknown {};
struct ID3D11Device : IUnknown {};
struct ID3D11DeviceContext : ID3D11DeviceChild {};
struct IDXGISwapChain : IUnknown {};
struct ID3D11Resource : ID3D11DeviceChild {};
struct ID3D11Buffer : ID3D11Resource {};
struct ID3D11Texture1D : ID3D11Resource {};
struct ID3D11Texture2D : ID3D11Resource {};
struct ID3D11Texture3D : ID3D11Resource {};
struct ID3D11View : ID3D11DeviceChild {};
struct ID3D11RenderTargetView : ID3D11View {};
struct ID3D11DepthStencilView : ID3D11View {};
struct ID3D11ShaderResourceView : ID3D11View {};
struct ID3D11UnorderedAccessView : ID3D11View {};
struct ID3D11SamplerState : ID3D11DeviceChild {};
struct ID3D11BlendState : ID3D11DeviceChild {};
struct ID3D11DepthStencilState : ID3D11DeviceChild {};
struct ID3D11RasterizerState : ID3D11DeviceChild {};
struct ID3D11InputLayout : ID3D11DeviceChild {};
struct ID3D11VertexShader : ID3D11DeviceChild {};
struct ID3D11PixelShader : ID3D11DeviceChild {};
struct ID3D11GeometryShader : ID3D11DeviceChild {};
struct ID3D11ComputeShader : ID3D11DeviceChild {};
struct ID3D11Query : ID3D11DeviceChild {};
struct ID3D11CommandList : ID3D11DeviceChild {};
struct ID3D10Blob : IUnknown {};
typedef ID3D10Blob ID3DBlob;
typedef UINT D3D_DRIVER_TYPE;
typedef UINT D3D_FEATURE_LEVEL;
struct D3D11_VIEWPORT { float TopLeftX, TopLeftY, Width, Height, MinDepth, MaxDepth; };
struct D3D11_BOX { UINT left, top, front, right, bottom, back; };
struct D3D11_MAPPED_SUBRESOURCE { void* pData; UINT RowPitch; UINT DepthPitch; };
struct D3D11_SUBRESOURCE_DATA { const void* pSysMem; UINT SysMemPitch; UINT SysMemSlicePitch; };
struct D3D11_BUFFER_DESC { UINT ByteWidth; UINT Usage; UINT BindFlags; UINT CPUAccessFlags; UINT MiscFlags; UINT StructureByteStride; };
struct D3D11_TEXTURE2D_DESC {
    UINT Width, Height, MipLevels, ArraySize;
    UINT Format;
    struct { UINT Count, Quality; } SampleDesc;
    UINT Usage, BindFlags, CPUAccessFlags, MiscFlags;
};
struct D3D11_SHADER_RESOURCE_VIEW_DESC { UINT Format; UINT ViewDimension; UINT u[4]; };
struct D3D11_RENDER_TARGET_VIEW_DESC { UINT Format; UINT ViewDimension; UINT u[3]; };
struct D3D11_DEPTH_STENCIL_VIEW_DESC { UINT Format; UINT ViewDimension; UINT Flags; UINT u[3]; };
struct D3D11_SAMPLER_DESC {
    UINT Filter, AddressU, AddressV, AddressW;
    float MipLODBias; UINT MaxAnisotropy; UINT ComparisonFunc;
    float BorderColor[4]; float MinLOD, MaxLOD;
};
struct D3D11_INPUT_ELEMENT_DESC {
    LPCSTR SemanticName; UINT SemanticIndex; UINT Format; UINT InputSlot;
    UINT AlignedByteOffset; UINT InputSlotClass; UINT InstanceDataStepRate;
};
typedef UINT DXGI_FORMAT;
typedef UINT D3D_PRIMITIVE_TOPOLOGY;
typedef UINT D3D11_PRIMITIVE_TOPOLOGY;
typedef UINT D3D11_USAGE;
typedef UINT D3D11_MAP;
typedef UINT D3D11_BLEND;
typedef UINT D3D11_BLEND_OP;
typedef UINT D3D11_COMPARISON_FUNC;
typedef UINT D3D11_CULL_MODE;
typedef UINT D3D11_FILL_MODE;
typedef UINT D3D11_FILTER;
typedef UINT D3D11_TEXTURE_ADDRESS_MODE;
typedef RECT D3D11_RECT;
#else
#include <linux_kernel_win32.h>
#endif // !FLOWER_KERNEL_BUILD
#endif
