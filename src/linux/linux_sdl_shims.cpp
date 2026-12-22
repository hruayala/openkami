// SPDX-License-Identifier: GPL-3.0-or-later
// Stage N6 (1c): Linux native SDL3 / window / OLE32 shims (14 imports: 4 SysV + 10 IAT ms_abi).
// Compiled ONLY for x86_64 Linux ELF (never built on Windows; zero Win32 headers).

#include <stdarg.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

#include "linux_win_types.h"

#define OK_MS_ABI __attribute__((ms_abi))

#define OK_SDL_STUB_ONCE(sym_name)                                             \
    do {                                                                       \
        static int _ok_logged = 0;                                             \
        if (!_ok_logged) {                                                     \
            _ok_logged = 1;                                                    \
            fprintf(stderr, "[linux-main] stub called: %s\n", (sym_name));     \
        }                                                                      \
    } while (0)

// SDL3 symbols provided by libSDL3.so.0 at runtime (declared weak-safe so headless
// smoke tests can dlopen libmain.so even without an active SDL video session).
#include <ok_seam.h>
extern "C" {
struct SDL_Window;
struct SDL_DisplayMode {
    uint32_t displayID;
    uint32_t format;
    int w;
    int h;
    float pixel_density;
    float refresh_rate;
    int refresh_rate_numerator;
    int refresh_rate_denominator;
    void* internal;
};
OK_LIBC uint32_t SDL_GetPrimaryDisplay(void);
OK_LIBC const struct SDL_DisplayMode* SDL_GetCurrentDisplayMode(uint32_t displayID);
OK_LIBC bool SDL_GetWindowPosition(struct SDL_Window* window, int* x, int* y);
OK_LIBC bool SDL_GetWindowSize(struct SDL_Window* window, int* w, int* h);
OK_LIBC bool SDL_SetWindowPosition(struct SDL_Window* window, int x, int y);
OK_LIBC bool SDL_SetWindowSize(struct SDL_Window* window, int w, int h);
OK_LIBC bool SDL_ShowWindow(struct SDL_Window* window);
OK_LIBC bool SDL_HideWindow(struct SDL_Window* window);
OK_LIBC bool SDL_SetWindowBordered(struct SDL_Window* window, bool bordered);
int vsnprintf(char* buf, size_t sz, const char* fmt, va_list ap);
}

extern "C" {

// ---- Direct SysV window shims (4 symbols from WindowControl / SystemConfig) ----
int GetSystemMetrics(int nIndex) {
    int w = 1920, h = 1080;
    uint32_t disp = SDL_GetPrimaryDisplay();
    if (disp != 0) {
        const struct SDL_DisplayMode* dm = SDL_GetCurrentDisplayMode(disp);
        if (dm && dm->w > 0 && dm->h > 0) {
            w = dm->w;
            h = dm->h;
        }
    }
    switch (nIndex) {
    case SM_CXSCREEN:
    case SM_CXVIRTUALSCREEN: return w;
    case SM_CYSCREEN:
    case SM_CYVIRTUALSCREEN: return h;
    case SM_XVIRTUALSCREEN:
    case SM_YVIRTUALSCREEN:  return 0;
    default:                 return 0;
    }
}

#if !defined(OPENKAMI_MSABI_ELF)  // the game image has one Win32 layer: src/linux/kernel/linux_kernel_win32.cpp defines it
BOOL GetWindowRect(HWND hWnd, RECT* lpRect) {
    if (!lpRect) return FALSE;
    int x = 0, y = 0, w = 1920, h = 1080;
    if (hWnd) {
        SDL_GetWindowPosition((struct SDL_Window*)hWnd, &x, &y);
        SDL_GetWindowSize((struct SDL_Window*)hWnd, &w, &h);
    }
    lpRect->left = x;
    lpRect->top = y;
    lpRect->right = x + w;
    lpRect->bottom = y + h;
    return TRUE;
}
#endif

BOOL MoveWindow(HWND hWnd, int X, int Y, int nWidth, int nHeight, BOOL) {
    if (!hWnd) return FALSE;
    SDL_SetWindowPosition((struct SDL_Window*)hWnd, X, Y);
    SDL_SetWindowSize((struct SDL_Window*)hWnd, nWidth, nHeight);
    return TRUE;
}

// The game sets window styles for its borderless mode (WindowControl::enableBorderless / disableBorderless): a style
// with a caption is a framed window, one without is borderless. The extended style has no SDL counterpart.
LONG SetWindowLongW(HWND hWnd, int nIndex, LONG dwNewLong) {
    static LONG s_style = (LONG)(WS_VISIBLE | WS_CLIPSIBLINGS | WS_CAPTION | WS_SYSMENU | WS_MINIMIZEBOX);
    if (nIndex != GWL_STYLE || !hWnd) return 0;
    LONG previous = s_style;
    s_style = dwNewLong;
    SDL_SetWindowBordered((struct SDL_Window*)hWnd, (dwNewLong & WS_CAPTION) == WS_CAPTION);
    return previous;
}

// ---- user32.dll IAT slots (6 ms_abi slots: __s3_imp_490..495) ----
OK_MS_ABI LONG __s3_imp_490(HWND h, int idx, LONG v) { return SetWindowLongW(h, idx, v); }
OK_MS_ABI int  __s3_imp_491(int idx) { return GetSystemMetrics(idx); }
OK_MS_ABI BOOL __s3_imp_492(HWND h, int x, int y, int w, int ht, BOOL r) { return MoveWindow(h, x, y, w, ht, r); }
OK_MS_ABI BOOL __s3_imp_493(HWND h, int nCmdShow) {
    if (!h) return FALSE;
    // SW_HIDE is not passed on: the game hides and shows its window around style changes (the Win32 way to apply them;
    // SetWindowLongW above already applies the style). On Wayland SDL_HideWindow destroys the xdg_toplevel and
    // SDL_ShowWindow makes a new one, so the desktop saw the app's only window close a moment after it opened: the
    // dock icon showed and vanished, and the window could end up unmatched to the launch. The window stays mapped.
    if (nCmdShow == 0) return TRUE;
    return SDL_ShowWindow((struct SDL_Window*)h) ? TRUE : FALSE;
}
OK_MS_ABI BOOL __s3_imp_494(HWND h, RECT* r) { return GetWindowRect(h, r); }
OK_MS_ABI int  __s3_imp_495(char* out, const char* fmt, va_list ap) { return vsnprintf(out, 1024, fmt, ap); }

// ---- ole32.dll IAT slots (4 ms_abi slots: __s3_imp_496..499) ----
OK_MS_ABI void    __s3_imp_496(void* p) { free(p); } // CoTaskMemFree
OK_MS_ABI HRESULT __s3_imp_497(const void*, void*, DWORD, const void*, void** ppv) {
    OK_SDL_STUB_ONCE("CoCreateInstance (COM/WASAPI; native Linux routes audio via SDL3)");
    if (ppv) *ppv = nullptr;
    return (HRESULT)0x80004002u; // E_NOINTERFACE
}
OK_MS_ABI HRESULT __s3_imp_498(void*, DWORD) { return S_OK; } // CoInitializeEx
OK_MS_ABI void    __s3_imp_499(void) {}                       // CoUninitialize

} // extern "C"
