// SPDX-License-Identifier: GPL-3.0-or-later
// okami.exe's window on Linux (roadmap L2): the USER32 and IMM32 imports over an SDL window.
//
// CreateWindowExW makes an SDL window (Vulkan-capable, for SDL_GPU) and hands out a made-up HWND; the window's
// procedure, styles, properties and user data live in a record here. The SDL window carries the HWND in the property
// SDL_PROP_WINDOW_WIN32_HWND_POINTER, so the kernel's gpu11 (which looks up an SDL window by HWND before it would wrap
// one) finds it and never subclasses anything. PeekMessageW drains SDL's event queue first and turns events into the
// messages the images handle: WM_CLOSE (posted), WM_SIZE, WM_ACTIVATE/ACTIVATEAPP/SETFOCUS/KILLFOCUS, WM_SETCURSOR
// (sent: hooks, then the procedure), keys and mouse buttons/motion/wheel (posted). The window rectangle is the client
// rectangle (SDL draws any decoration outside it). ClipCursor of a rectangle is the relative mouse mode (the game
// clips to a 1x1 rectangle and hides the cursor); ClipCursor(NULL) leaves it. Strings, icons and cursors come from
// the mapped image's resource section.
#include <SDL3/SDL.h>

#include <cstdint>
#include <cstdlib>
#include <cstdio>
#include <cstring>
#include <deque>
#include <map>
#include <mutex>
#include <string>
#include <vector>

#include "linux_host.h"
#include "peloader.h"
#include "pshim_internal.h"
#include "pshim_os.h"

namespace pel::linux_host {
namespace {

void pshim_set_error(uint32_t e) { pel::os::set_last_error(e); }

using WndProc = intptr_t(PEL_MSABI*)(void* hwnd, uint32_t msg, uintptr_t wp, intptr_t lp);
using HookProc = intptr_t(PEL_MSABI*)(int code, uintptr_t wp, intptr_t lp);

struct Msg {  // MSG, 48 bytes
    void* hwnd;
    uint32_t message;
    uintptr_t wparam;
    intptr_t lparam;
    uint32_t time;
    int32_t x, y;
    uint32_t priv;
};
static_assert(sizeof(Msg) == 48, "MSG layout");
struct Rect {
    int32_t left, top, right, bottom;
};
struct WndClassExW {
    uint32_t size, style;
    WndProc proc;
    int32_t cls_extra, wnd_extra;
    void *instance, *icon, *cursor, *brush;
    const char16_t *menu, *name;
    void* icon_small;
};
static_assert(sizeof(WndClassExW) == 80, "WNDCLASSEXW layout");

enum : uint32_t {
    WM_DESTROY = 0x2, WM_MOVE = 0x3, WM_SIZE = 0x5, WM_ACTIVATE = 0x6, WM_SETFOCUS = 0x7, WM_KILLFOCUS = 0x8,
    WM_CLOSE = 0x10, WM_QUIT = 0x12, WM_ACTIVATEAPP = 0x1C, WM_SETCURSOR = 0x20, WM_KEYDOWN = 0x100, WM_KEYUP = 0x101,
    WM_SYSKEYDOWN = 0x104, WM_SYSKEYUP = 0x105, WM_MOUSEMOVE = 0x200, WM_LBUTTONDOWN = 0x201, WM_LBUTTONUP = 0x202,
    WM_RBUTTONDOWN = 0x204, WM_RBUTTONUP = 0x205, WM_MBUTTONDOWN = 0x207, WM_MBUTTONUP = 0x208, WM_MOUSEWHEEL = 0x20A,
};
constexpr uint32_t kWsVisible = 0x10000000, kWsMinimize = 0x20000000, kWsCaption = 0x00C00000,
                   kWsPopup = 0x80000000;
constexpr int32_t kCwUseDefault = int32_t(0x80000000);

struct Wnd {
    void* hwnd;
    SDL_Window* sdl;
    std::u16string cls;
    WndProc proc;
    uint32_t style, exstyle;
    intptr_t userdata;
    void* instance;
    std::map<std::u16string, void*> props;
    int32_t last_w = -1, last_h = -1;
};
std::recursive_mutex g_lock;
std::map<std::u16string, WndClassExW> g_classes;
std::vector<Wnd*> g_windows;
std::deque<Msg> g_queue;
std::vector<HookProc> g_hooks;  // WH_CALLWNDPROC
int g_show_count = 0;
void* g_cursor;
bool g_quit_posted;
int g_quit_code;

std::u16string key_of(const char16_t* s) {  // a string, or an atom (a value below 0x10000)
    if (uintptr_t(s) < 0x10000) return u"#" + std::u16string(1, char16_t(uintptr_t(s)));
    return std::u16string(s);
}
std::string utf8(const char16_t* s) {
    std::string r;
    for (; s && *s; s++) {
        uint32_t c = *s;
        if (c >= 0xD800 && c < 0xDC00 && s[1] >= 0xDC00 && s[1] < 0xE000) c = 0x10000 + ((c - 0xD800) << 10) + (*++s - 0xDC00);
        if (c < 0x80) r += char(c);
        else if (c < 0x800) r += char(0xC0 | c >> 6), r += char(0x80 | (c & 0x3F));
        else if (c < 0x10000) r += char(0xE0 | c >> 12), r += char(0x80 | (c >> 6 & 0x3F)), r += char(0x80 | (c & 0x3F));
        else
            r += char(0xF0 | c >> 18), r += char(0x80 | (c >> 12 & 0x3F)), r += char(0x80 | (c >> 6 & 0x3F)),
                r += char(0x80 | (c & 0x3F));
    }
    return r;
}
void ensure_video() {
    // Relative mouse motion with the desktop's pointer acceleration, as the cursor moves outside the game
    // (OPENKAMI_MOUSE_RAW=1: unaccelerated device motion).
    static bool hinted;
    if (!hinted) hinted = true, SDL_SetHint(SDL_HINT_MOUSE_RELATIVE_SYSTEM_SCALE, getenv("OPENKAMI_MOUSE_RAW") ? "0" : "1");
    if (!(SDL_WasInit(SDL_INIT_VIDEO) & SDL_INIT_VIDEO) && !SDL_InitSubSystem(SDL_INIT_VIDEO))
        fprintf(stderr, "PELOADER: SDL video: %s\n", SDL_GetError());
    // Gamepads on their own: the kernel's gpu11 may have started video first. Pad input counts whatever window has
    // the focus, as XInput's does.
    static bool pads_tried;
    if (!pads_tried) {
        pads_tried = true;
        SDL_SetHint(SDL_HINT_JOYSTICK_ALLOW_BACKGROUND_EVENTS, "1");
        if (!(SDL_WasInit(SDL_INIT_GAMEPAD) & SDL_INIT_GAMEPAD) && !SDL_InitSubSystem(SDL_INIT_GAMEPAD))
            fprintf(stderr, "PELOADER: SDL gamepads: %s\n", SDL_GetError());
    }
}
Wnd* find(void* hwnd) {  // windows are never destroyed: the result stays valid after the lock
    std::lock_guard<std::recursive_mutex> l(g_lock);
    for (Wnd* w : g_windows)
        if (w->hwnd == hwnd) return w;
    return nullptr;
}
Wnd* find_sdl(SDL_WindowID id) {
    for (Wnd* w : g_windows)
        if (SDL_GetWindowID(w->sdl) == id) return w;
    return nullptr;
}
intptr_t lparam_xy(int32_t x, int32_t y) { return intptr_t(uint32_t(uint16_t(x)) | uint32_t(uint16_t(y)) << 16); }

// A sent message: the WH_CALLWNDPROC hooks see it, then the procedure handles it.
intptr_t send(Wnd* w, uint32_t msg, uintptr_t wp, intptr_t lp) {
    struct {
        intptr_t lparam;
        uintptr_t wparam;
        uint32_t message;
        void* hwnd;
    } cwp{lp, wp, msg, w->hwnd};
    std::vector<HookProc> hooks = g_hooks;
    for (HookProc h : hooks)
        if (h) h(0 /* HC_ACTION */, 1, intptr_t(uintptr_t(&cwp)));
    return w->proc ? w->proc(w->hwnd, msg, wp, lp) : 0;
}
void post(void* hwnd, uint32_t msg, uintptr_t wp, intptr_t lp) {
    std::lock_guard<std::recursive_mutex> l(g_lock);
    float mx = 0, my = 0;
    SDL_GetMouseState(&mx, &my);
    g_queue.push_back(Msg{hwnd, msg, wp, lp, uint32_t(SDL_GetTicks()), int32_t(mx), int32_t(my), 0});
}

uint32_t vk_of(SDL_Keycode k) {
    if (k >= 'a' && k <= 'z') return uint32_t(k - 'a' + 'A');
    if (k >= '0' && k <= '9') return uint32_t(k);
    if (k >= SDLK_F1 && k <= SDLK_F12) return 0x70 + uint32_t(k - SDLK_F1);
    switch (k) {
        case SDLK_RETURN: return 0x0D;
        case SDLK_ESCAPE: return 0x1B;
        case SDLK_SPACE: return 0x20;
        case SDLK_TAB: return 0x09;
        case SDLK_BACKSPACE: return 0x08;
        case SDLK_LEFT: return 0x25;
        case SDLK_UP: return 0x26;
        case SDLK_RIGHT: return 0x27;
        case SDLK_DOWN: return 0x28;
        case SDLK_LSHIFT: case SDLK_RSHIFT: return 0x10;
        case SDLK_LCTRL: case SDLK_RCTRL: return 0x11;
        case SDLK_LALT: case SDLK_RALT: return 0x12;
        default: return 0;
    }
}

void size_changed(Wnd* w, bool minimized) {
    int ww = 0, hh = 0;
    if (!minimized) SDL_GetWindowSize(w->sdl, &ww, &hh);
    if (ww == w->last_w && hh == w->last_h) return;
    w->last_w = ww, w->last_h = hh;
    send(w, WM_SIZE, minimized ? 1 /* SIZE_MINIMIZED */ : 0, lparam_xy(ww, hh));
}
void activate(Wnd* w, bool on) {
    if (on) {
        send(w, WM_ACTIVATEAPP, 1, 0);
        send(w, WM_ACTIVATE, 1 /* WA_ACTIVE */, 0);
        send(w, WM_SETFOCUS, 0, 0);
    } else {
        send(w, WM_ACTIVATE, 0 /* WA_INACTIVE */, 0);
        send(w, WM_ACTIVATEAPP, 0, 0);
        send(w, WM_KILLFOCUS, 0, 0);
    }
}
void pump() {
    if (!(SDL_WasInit(SDL_INIT_VIDEO) & SDL_INIT_VIDEO)) return;
    SDL_Event e;
    while (SDL_PollEvent(&e)) {
        Wnd* w = nullptr;
        switch (e.type) {
            case SDL_EVENT_QUIT:
                if (!g_windows.empty()) post(g_windows[0]->hwnd, WM_CLOSE, 0, 0);
                break;
            case SDL_EVENT_WINDOW_CLOSE_REQUESTED:
                if ((w = find_sdl(e.window.windowID))) post(w->hwnd, WM_CLOSE, 0, 0);
                break;
            case SDL_EVENT_WINDOW_RESIZED:
            case SDL_EVENT_WINDOW_RESTORED:
            case SDL_EVENT_WINDOW_MAXIMIZED:
                if ((w = find_sdl(e.window.windowID))) size_changed(w, false);
                break;
            case SDL_EVENT_WINDOW_MINIMIZED:
                if ((w = find_sdl(e.window.windowID))) size_changed(w, true);
                break;
            case SDL_EVENT_WINDOW_MOVED:
                if ((w = find_sdl(e.window.windowID))) send(w, WM_MOVE, 0, lparam_xy(e.window.data1, e.window.data2));
                break;
            case SDL_EVENT_WINDOW_FOCUS_GAINED:
            case SDL_EVENT_WINDOW_FOCUS_LOST:
                if ((w = find_sdl(e.window.windowID))) activate(w, e.type == SDL_EVENT_WINDOW_FOCUS_GAINED);
                break;
            case SDL_EVENT_KEY_DOWN:
            case SDL_EVENT_KEY_UP:
                if ((w = find_sdl(e.key.windowID))) {
                    uint32_t vk = vk_of(e.key.key);
                    bool down = e.type == SDL_EVENT_KEY_DOWN, alt = e.key.mod & SDL_KMOD_ALT;
                    if (!vk) break;
                    intptr_t lp = intptr_t(1 | uint32_t(e.key.scancode & 0xFF) << 16 | (alt ? 1u << 29 : 0) |
                                           (down ? (e.key.repeat ? 1u << 30 : 0) : 3u << 30));
                    post(w->hwnd, alt ? (down ? WM_SYSKEYDOWN : WM_SYSKEYUP) : (down ? WM_KEYDOWN : WM_KEYUP), vk, lp);
                }
                break;
            case SDL_EVENT_MOUSE_MOTION:
                if ((w = find_sdl(e.motion.windowID))) {
                    send(w, WM_SETCURSOR, uintptr_t(w->hwnd), lparam_xy(1 /* HTCLIENT */, WM_MOUSEMOVE));
                    post(w->hwnd, WM_MOUSEMOVE, 0, lparam_xy(int32_t(e.motion.x), int32_t(e.motion.y)));
                }
                break;
            case SDL_EVENT_MOUSE_BUTTON_DOWN:
            case SDL_EVENT_MOUSE_BUTTON_UP:
                if ((w = find_sdl(e.button.windowID))) {
                    bool down = e.type == SDL_EVENT_MOUSE_BUTTON_DOWN;
                    uint32_t m = e.button.button == SDL_BUTTON_LEFT    ? WM_LBUTTONDOWN
                                 : e.button.button == SDL_BUTTON_RIGHT ? WM_RBUTTONDOWN
                                 : e.button.button == SDL_BUTTON_MIDDLE ? WM_MBUTTONDOWN
                                                                        : 0;
                    if (m) post(w->hwnd, down ? m : m + 1, 0, lparam_xy(int32_t(e.button.x), int32_t(e.button.y)));
                }
                break;
            case SDL_EVENT_MOUSE_WHEEL:
                input_mouse_wheel(e.wheel.y);
                if ((w = find_sdl(e.wheel.windowID)))
                    post(w->hwnd, WM_MOUSEWHEEL, uintptr_t(uint32_t(int16_t(e.wheel.y * 120)) << 16),
                         lparam_xy(int32_t(e.wheel.mouse_x), int32_t(e.wheel.mouse_y)));
                break;
            default:
                break;
        }
    }
}

// ------------------------------------------------------------------------------------------------- windows ---
PEL_MSABI uint16_t o_RegisterClassExW(const WndClassExW* c) {
    std::lock_guard<std::recursive_mutex> l(g_lock);
    if (!c || c->size != sizeof(WndClassExW) || !c->name) return pshim_set_error(87), 0;
    g_classes[key_of(c->name)] = *c;
    return uint16_t(0xC000 + g_classes.size());
}
PEL_MSABI void* o_CreateWindowExW(uint32_t exstyle, const char16_t* cls, const char16_t* title, uint32_t style,
                                  int32_t x, int32_t y, int32_t w, int32_t h, void*, void*, void* instance, void*) {
    std::lock_guard<std::recursive_mutex> l(g_lock);
    auto c = g_classes.find(key_of(cls));
    if (c == g_classes.end()) return pshim_set_error(1407 /* ERROR_CANNOT_FIND_WND_CLASS */), nullptr;
    ensure_video();
    if (w == kCwUseDefault || w <= 0) w = 640, h = 480;
    if (h == kCwUseDefault || h <= 0) h = 480;
    SDL_WindowFlags flags = SDL_WINDOW_VULKAN | SDL_WINDOW_HIDDEN;
    if (style & kWsPopup) flags |= SDL_WINDOW_BORDERLESS;
    SDL_Window* sw = SDL_CreateWindow(utf8(title).c_str(), w, h, flags);
    if (!sw) {
        fprintf(stderr, "PELOADER: SDL_CreateWindow: %s\n", SDL_GetError());
        return pshim_set_error(8), nullptr;
    }
    if (x != kCwUseDefault) SDL_SetWindowPosition(sw, x, y);
    auto* r = new Wnd;
    r->hwnd = reinterpret_cast<void*>(uintptr_t(0x00A70010 + 0x10 * g_windows.size()));
    r->sdl = sw, r->cls = key_of(cls), r->proc = c->second.proc, r->style = style, r->exstyle = exstyle;
    r->userdata = 0, r->instance = instance;
    SDL_SetPointerProperty(SDL_GetWindowProperties(sw), SDL_PROP_WINDOW_WIN32_HWND_POINTER, r->hwnd);
    g_windows.push_back(r);
    if (style & kWsVisible) SDL_ShowWindow(sw);
    return r->hwnd;
}
PEL_MSABI intptr_t o_DefWindowProcW(void* hwnd, uint32_t msg, uintptr_t wp, intptr_t) {
    Wnd* w = find(hwnd);
    if (!w) return 0;
    if (msg == WM_CLOSE) return send(w, WM_DESTROY, 0, 0), 0;
    if (msg == WM_SYSKEYDOWN && wp == 0x73 /* VK_F4 */) post(hwnd, WM_CLOSE, 0, 0);
    return 0;
}
PEL_MSABI intptr_t o_CallWindowProcW(WndProc proc, void* hwnd, uint32_t msg, uintptr_t wp, intptr_t lp) {
    return proc ? proc(hwnd, msg, wp, lp) : 0;
}
PEL_MSABI int o_PeekMessageW(Msg* m, void* hwnd, uint32_t lo, uint32_t hi, uint32_t remove) {
    std::lock_guard<std::recursive_mutex> l(g_lock);
    pump();
    for (auto it = g_queue.begin(); it != g_queue.end(); ++it) {
        if (hwnd && it->hwnd != hwnd) continue;
        if ((lo || hi) && (it->message < lo || it->message > hi)) continue;
        *m = *it;
        if (remove & 1) g_queue.erase(it);
        return 1;
    }
    if (g_quit_posted && ((!lo && !hi) || (WM_QUIT >= lo && WM_QUIT <= hi))) {
        *m = Msg{nullptr, WM_QUIT, uintptr_t(g_quit_code), 0, uint32_t(SDL_GetTicks()), 0, 0, 0};
        if (remove & 1) g_quit_posted = false;
        return 1;
    }
    return 0;
}
PEL_MSABI int o_TranslateMessage(const Msg*) { return 0; }  // no WM_CHAR: the images read no text input
PEL_MSABI intptr_t o_DispatchMessageW(const Msg* m) {
    Wnd* w = find(m->hwnd);
    return w && w->proc ? w->proc(w->hwnd, m->message, m->wparam, m->lparam) : 0;
}
PEL_MSABI int o_PostMessageW(void* hwnd, uint32_t msg, uintptr_t wp, intptr_t lp) { return post(hwnd, msg, wp, lp), 1; }
PEL_MSABI void o_PostQuitMessage(int code) {
    std::lock_guard<std::recursive_mutex> l(g_lock);
    g_quit_posted = true, g_quit_code = code;
}
PEL_MSABI void* o_FindWindowW(const char16_t* cls, const char16_t*) {
    std::lock_guard<std::recursive_mutex> l(g_lock);
    for (Wnd* w : g_windows)
        if (!cls || w->cls == key_of(cls)) return w->hwnd;
    return nullptr;
}

// Properties, long values, styles.
PEL_MSABI void* o_GetPropW(void* hwnd, const char16_t* name) {
    std::lock_guard<std::recursive_mutex> l(g_lock);
    Wnd* w = find(hwnd);
    if (!w) return nullptr;
    auto it = w->props.find(key_of(name));
    return it == w->props.end() ? nullptr : it->second;
}
PEL_MSABI int o_SetPropW(void* hwnd, const char16_t* name, void* v) {
    std::lock_guard<std::recursive_mutex> l(g_lock);
    Wnd* w = find(hwnd);
    return w ? (w->props[key_of(name)] = v, 1) : 0;
}
PEL_MSABI void* o_RemovePropW(void* hwnd, const char16_t* name) {
    std::lock_guard<std::recursive_mutex> l(g_lock);
    Wnd* w = find(hwnd);
    if (!w) return nullptr;
    auto it = w->props.find(key_of(name));
    if (it == w->props.end()) return nullptr;
    void* v = it->second;
    w->props.erase(it);
    return v;
}
void apply_style(Wnd* w, uint32_t style) {
    uint32_t old = w->style;
    w->style = style;
    SDL_SetWindowBordered(w->sdl, (style & kWsCaption) == kWsCaption);
    if ((style ^ old) & kWsVisible) (style & kWsVisible) ? SDL_ShowWindow(w->sdl) : SDL_HideWindow(w->sdl);
}
intptr_t set_long(void* hwnd, int index, intptr_t v) {
    Wnd* w = find(hwnd);
    if (!w) return pshim_set_error(1400 /* ERROR_INVALID_WINDOW_HANDLE */), 0;
    intptr_t old = 0;
    switch (index) {
        case -4: old = intptr_t(uintptr_t(w->proc)), w->proc = reinterpret_cast<WndProc>(v); break;  // GWLP_WNDPROC
        case -16: old = w->style, apply_style(w, uint32_t(v)); break;                                 // GWL_STYLE
        case -20: old = w->exstyle, w->exstyle = uint32_t(v); break;                                  // GWL_EXSTYLE
        case -21: old = w->userdata, w->userdata = v; break;                                          // GWLP_USERDATA
        default: return pshim_set_error(1413 /* ERROR_INVALID_INDEX */), 0;
    }
    return old;
}
PEL_MSABI intptr_t o_GetWindowLongPtrW(void* hwnd, int index) {
    Wnd* w = find(hwnd);
    if (!w) return pshim_set_error(1400), 0;
    switch (index) {
        case -4: return intptr_t(uintptr_t(w->proc));
        case -6: return intptr_t(uintptr_t(w->instance));  // GWLP_HINSTANCE
        case -16: {
            uint32_t s = w->style;
            SDL_WindowFlags f = SDL_GetWindowFlags(w->sdl);
            s = (f & SDL_WINDOW_HIDDEN) ? s & ~kWsVisible : s | kWsVisible;
            return (f & SDL_WINDOW_MINIMIZED) ? s | kWsMinimize : s & ~kWsMinimize;
        }
        case -20: return w->exstyle;
        case -21: return w->userdata;
        default: return pshim_set_error(1413), 0;
    }
}
PEL_MSABI intptr_t o_SetWindowLongPtrW(void* hwnd, int index, intptr_t v) { return set_long(hwnd, index, v); }
PEL_MSABI int32_t o_SetWindowLongW(void* hwnd, int index, int32_t v) {
    return int32_t(set_long(hwnd, index, index == -16 || index == -20 ? intptr_t(uint32_t(v)) : v));
}

// Geometry: the window rectangle is the client rectangle, at the window's position.
PEL_MSABI int o_GetClientRect(void* hwnd, Rect* r) {
    Wnd* w = find(hwnd);
    if (!w || !r) return pshim_set_error(1400), 0;
    int ww = 0, hh = 0;
    SDL_GetWindowSize(w->sdl, &ww, &hh);
    *r = Rect{0, 0, ww, hh};
    return 1;
}
PEL_MSABI int o_GetWindowRect(void* hwnd, Rect* r) {
    Wnd* w = find(hwnd);
    if (!w || !r) return pshim_set_error(1400), 0;
    int x = 0, y = 0, ww = 0, hh = 0;
    SDL_GetWindowPosition(w->sdl, &x, &y);
    SDL_GetWindowSize(w->sdl, &ww, &hh);
    *r = Rect{x, y, x + ww, y + hh};
    return 1;
}
PEL_MSABI int o_ScreenToClient(void* hwnd, int32_t* pt) {
    Wnd* w = find(hwnd);
    if (!w) return 0;
    int x = 0, y = 0;
    SDL_GetWindowPosition(w->sdl, &x, &y);
    pt[0] -= x, pt[1] -= y;
    return 1;
}
PEL_MSABI int o_GetCursorPos(int32_t* pt) {
    float mx = 0, my = 0;
    SDL_Window* focus = SDL_GetMouseFocus();
    if (focus) {  // window position + position in the window (Wayland has no global position)
        int x = 0, y = 0;
        SDL_GetWindowPosition(focus, &x, &y);
        SDL_GetMouseState(&mx, &my);
        pt[0] = x + int32_t(mx), pt[1] = y + int32_t(my);
    } else {
        SDL_GetGlobalMouseState(&mx, &my);
        pt[0] = int32_t(mx), pt[1] = int32_t(my);
    }
    return 1;
}
PEL_MSABI int o_MoveWindow(void* hwnd, int32_t x, int32_t y, int32_t ww, int32_t hh, int) {
    Wnd* w = find(hwnd);
    if (!w) return pshim_set_error(1400), 0;
    SDL_SetWindowPosition(w->sdl, x, y);
    SDL_SetWindowSize(w->sdl, ww, hh);
    return 1;
}
PEL_MSABI int o_SetWindowPos(void* hwnd, void*, int32_t x, int32_t y, int32_t cx, int32_t cy, uint32_t flags) {
    Wnd* w = find(hwnd);
    if (!w) return pshim_set_error(1400), 0;
    if (!(flags & 0x2)) SDL_SetWindowPosition(w->sdl, x, y);  // SWP_NOMOVE
    if (!(flags & 0x1)) SDL_SetWindowSize(w->sdl, cx, cy);    // SWP_NOSIZE
    if (flags & 0x40) SDL_ShowWindow(w->sdl), w->style |= kWsVisible;   // SWP_SHOWWINDOW
    if (flags & 0x80) SDL_HideWindow(w->sdl), w->style &= ~kWsVisible;  // SWP_HIDEWINDOW
    return 1;
}
PEL_MSABI int o_ShowWindow(void* hwnd, int cmd) {
    Wnd* w = find(hwnd);
    if (!w) return 0;
    bool was = !(SDL_GetWindowFlags(w->sdl) & SDL_WINDOW_HIDDEN);
    switch (cmd) {
        case 0: SDL_HideWindow(w->sdl), w->style &= ~kWsVisible; break;                            // SW_HIDE
        case 2: case 6: case 7: SDL_MinimizeWindow(w->sdl); break;                                 // minimize
        case 3: SDL_ShowWindow(w->sdl), SDL_MaximizeWindow(w->sdl), w->style |= kWsVisible; break;  // maximize
        case 9: SDL_RestoreWindow(w->sdl); [[fallthrough]];                                         // SW_RESTORE
        default: SDL_ShowWindow(w->sdl), w->style |= kWsVisible; break;
    }
    return was;
}
PEL_MSABI int o_IsIconic(void* hwnd) {
    Wnd* w = find(hwnd);
    return w && (SDL_GetWindowFlags(w->sdl) & SDL_WINDOW_MINIMIZED) ? 1 : 0;
}
PEL_MSABI int o_OpenIcon(void* hwnd) {
    Wnd* w = find(hwnd);
    return w ? (SDL_RestoreWindow(w->sdl), 1) : 0;
}
PEL_MSABI int o_BringWindowToTop(void* hwnd) {
    Wnd* w = find(hwnd);
    return w ? (SDL_RaiseWindow(w->sdl), 1) : 0;
}
PEL_MSABI int o_FlashWindowEx(const uint8_t* info) {  // FLASHWINFO: cbSize, then the HWND at +8
    void* hwnd;
    memcpy(&hwnd, info + 8, 8);
    if (Wnd* w = find(hwnd)) SDL_FlashWindow(w->sdl, SDL_FLASH_UNTIL_FOCUSED);
    return 0;
}
PEL_MSABI int32_t o_GetSystemMetrics(int index) {
    ensure_video();
    int n = 0;
    SDL_DisplayID* ds = SDL_GetDisplays(&n);
    Rect u{0, 0, 0, 0};
    SDL_Rect primary{0, 0, 0, 0};
    for (int i = 0; ds && i < n; i++) {
        SDL_Rect b;
        if (!SDL_GetDisplayBounds(ds[i], &b)) continue;
        if (ds[i] == SDL_GetPrimaryDisplay()) primary = b;
        if (i == 0) u = Rect{b.x, b.y, b.x + b.w, b.y + b.h};
        u.left = SDL_min(u.left, b.x), u.top = SDL_min(u.top, b.y);
        u.right = SDL_max(u.right, b.x + b.w), u.bottom = SDL_max(u.bottom, b.y + b.h);
    }
    SDL_free(ds);
    switch (index) {
        case 0: return primary.w;    // SM_CXSCREEN
        case 1: return primary.h;    // SM_CYSCREEN
        case 76: return u.left;      // SM_XVIRTUALSCREEN
        case 77: return u.top;       // SM_YVIRTUALSCREEN
        case 78: return u.right - u.left;
        case 79: return u.bottom - u.top;
        case 80: return n;           // SM_CMONITORS
        default: return 0;           // frame and caption sizes: the window rectangle is the client rectangle
    }
}

// Cursor.
PEL_MSABI int o_ClipCursor(const Rect* r) {
    for (Wnd* w : g_windows) SDL_SetWindowRelativeMouseMode(w->sdl, r != nullptr);
    return 1;
}
PEL_MSABI int o_ShowCursor(int show) {
    g_show_count += show ? 1 : -1;
    g_show_count >= 0 ? SDL_ShowCursor() : SDL_HideCursor();
    return g_show_count;
}
PEL_MSABI void* o_SetCursor(void* c) {
    void* old = g_cursor;
    g_cursor = c;
    return old;
}

// Hooks (WH_CALLWNDPROC only: the controller code watches WM_ACTIVATE).
PEL_MSABI void* o_SetWindowsHookExW(int id, HookProc proc, void*, uint32_t) {
    if (id != 4 /* WH_CALLWNDPROC */ || !proc) return pshim_set_error(87), nullptr;
    std::lock_guard<std::recursive_mutex> l(g_lock);
    g_hooks.push_back(proc);
    return reinterpret_cast<void*>(uintptr_t(0x00A80000 + g_hooks.size()));
}
PEL_MSABI int o_UnhookWindowsHookEx(void* h) {
    std::lock_guard<std::recursive_mutex> l(g_lock);
    size_t i = uintptr_t(h) - 0x00A80000 - 1;
    if (i >= g_hooks.size() || !g_hooks[i]) return 0;
    g_hooks[i] = nullptr;  // the slot stays: later hooks keep their handles
    return 1;
}
PEL_MSABI intptr_t o_CallNextHookEx(void*, int, uintptr_t, intptr_t) { return 0; }

// Message boxes and wvsprintfA.
PEL_MSABI int o_MessageBoxW(void* hwnd, const char16_t* text, const char16_t* caption, uint32_t) {
    std::string t = utf8(text), c = utf8(caption);
    fprintf(stderr, "PELOADER: message box \"%s\": %s\n", c.c_str(), t.c_str());
    Wnd* w = find(hwnd);
    SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, c.c_str(), t.c_str(), w ? w->sdl : nullptr);
    return 1;  // IDOK
}
PEL_MSABI int o_MessageBoxA(void* hwnd, const char* text, const char* caption, uint32_t) {
    fprintf(stderr, "PELOADER: message box \"%s\": %s\n", caption ? caption : "", text ? text : "");
    Wnd* w = find(hwnd);
    SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, caption ? caption : "", text ? text : "", w ? w->sdl : nullptr);
    return 1;
}
PEL_MSABI int o_wvsprintfA(char* buf, const char* fmt, const uint8_t* va) {
    int n = pel::pshim::detail::format_ms(buf, 1025, fmt, va);  // wvsprintf writes at most 1024 characters
    return n > 1024 ? 1024 : n;
}
PEL_MSABI void* o_ImmAssociateContext(void*, void*) { return nullptr; }  // no input context: nothing to restore

// ---------------------------------------------------------------------------------------------- resources ---
// The resource directory of a mapped image: type, then name, then the first language.
const uint8_t* resource(const void* instance, uint32_t type, uint32_t id, uint32_t* size) {
    pel::Module* m = pel::find_by_address(instance);
    if (!m) return nullptr;
    const uint8_t* img = reinterpret_cast<const uint8_t*>(pel::base(m));
    const uint64_t image = pel::image_size(m);  // pel::map checked the headers; the resource offsets are checked here
    int32_t lfanew;
    memcpy(&lfanew, img + 0x3C, 4);
    uint32_t rva;
    memcpy(&rva, img + lfanew + 24 + 112 + 2 * 8, 4);  // optional header, data directory 2 (resources)
    if (!rva) return nullptr;
    const uint8_t* root = img + rva;
    auto child = [&](uint32_t at, uint32_t want, bool any) -> uint32_t {
        const uint8_t* dir = root + at;
        uint16_t named, ids;
        if (uint64_t(rva) + at + 16 > image) return ~0u;
        memcpy(&named, dir + 12, 2), memcpy(&ids, dir + 14, 2);
        if (uint64_t(rva) + at + 16 + 8 * (uint64_t(named) + ids) > image) return ~0u;
        for (uint32_t i = 0; i < uint32_t(named) + ids; i++) {
            uint32_t name, off;
            memcpy(&name, dir + 16 + 8 * i, 4), memcpy(&off, dir + 20 + 8 * i, 4);
            if (any || (!(name & 0x80000000u) && name == want)) return off;
        }
        return ~0u;
    };
    uint32_t a = child(0, type, false);
    if (a == ~0u || !(a & 0x80000000u)) return nullptr;
    uint32_t b = child(a & 0x7FFFFFFF, id, false);
    if (b == ~0u || !(b & 0x80000000u)) return nullptr;
    uint32_t c = child(b & 0x7FFFFFFF, 0, true);
    if (c == ~0u || (c & 0x80000000u)) return nullptr;
    uint32_t data_rva;
    if (uint64_t(rva) + c + 8 > image) return nullptr;
    memcpy(&data_rva, root + c, 4), memcpy(size, root + c + 4, 4);
    if (uint64_t(data_rva) + *size > image) return nullptr;
    return img + data_rva;
}
PEL_MSABI int o_LoadStringW(void* instance, uint32_t id, char16_t* buf, int n) {
    uint32_t size = 0;
    const uint8_t* p = resource(instance, 6 /* RT_STRING */, id / 16 + 1, &size);
    // The block: 16 strings, each a length word and its text. at: the wanted one's length word.
    const uint32_t words = size / 2;
    uint32_t at = 0;
    auto word = [&](uint32_t i) { uint16_t v; return memcpy(&v, p + 2 * size_t(i), 2), uint32_t(v); };
    for (uint32_t i = 0; p && i < id % 16; i++) at = at < words ? at + 1 + word(at) : words;
    if (p && (at >= words || at + 1 + word(at) > words)) p = nullptr;
    if (!buf || n < 0) return pshim_set_error(87 /* ERROR_INVALID_PARAMETER */), 0;
    if (!p) return pshim_set_error(1814 /* ERROR_RESOURCE_NAME_NOT_FOUND */), (n > 0 ? buf[0] = 0 : 0), 0;
    const char16_t* s = reinterpret_cast<const char16_t*>(p) + at;
    int len = uint16_t(*s);
    if (n == 0) {  // a read-only pointer to the resource text
        const char16_t* text = s + 1;
        memcpy(buf, &text, sizeof text);
        return len;
    }
    int k = len < n - 1 ? len : n - 1;
    memcpy(buf, s + 1, size_t(k) * 2);
    buf[k] = 0;
    return k;
}
PEL_MSABI void* o_LoadIconW(void*, const char16_t* name) { return reinterpret_cast<void*>(0x00A90000 + (uintptr_t(name) & 0xFFFF)); }
PEL_MSABI void* o_LoadCursorW(void*, const char16_t* name) { return reinterpret_cast<void*>(0x00AA0000 + (uintptr_t(name) & 0xFFFF)); }

#define E(dll, name) {dll, #name, reinterpret_cast<void*>(&o_##name)}
const pel::pshim::Entry kEntries[] = {
    E("user32", RegisterClassExW), E("user32", CreateWindowExW), E("user32", DefWindowProcW),
    E("user32", CallWindowProcW), E("user32", PeekMessageW), E("user32", TranslateMessage),
    E("user32", DispatchMessageW), E("user32", PostMessageW), E("user32", PostQuitMessage), E("user32", FindWindowW),
    E("user32", GetPropW), E("user32", SetPropW), E("user32", RemovePropW), E("user32", GetWindowLongPtrW),
    E("user32", SetWindowLongPtrW), E("user32", SetWindowLongW), E("user32", GetClientRect), E("user32", GetWindowRect),
    E("user32", ScreenToClient), E("user32", GetCursorPos), E("user32", MoveWindow), E("user32", SetWindowPos),
    E("user32", ShowWindow), E("user32", IsIconic), E("user32", OpenIcon), E("user32", BringWindowToTop),
    E("user32", FlashWindowEx), E("user32", GetSystemMetrics), E("user32", ClipCursor), E("user32", ShowCursor),
    E("user32", SetCursor), E("user32", SetWindowsHookExW), E("user32", UnhookWindowsHookEx),
    E("user32", CallNextHookEx), E("user32", MessageBoxW), E("user32", MessageBoxA), E("user32", wvsprintfA),
    E("user32", LoadStringW), E("user32", LoadIconW), E("user32", LoadCursorW), E("imm32", ImmAssociateContext),
};
#undef E

}  // namespace

const pel::pshim::Entry* window_entries(size_t* n) {
    *n = sizeof kEntries / sizeof kEntries[0];
    return kEntries;
}

}  // namespace pel::linux_host
