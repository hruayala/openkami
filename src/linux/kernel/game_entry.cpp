// Entry interface of the Linux game image: the C functions the native launcher
// (port/src/launcher/openkami_linux.cpp) calls. Compiled with the kernel's headers, so every kernel name binds through
// the compiler instead of hand-written decorated names. The launcher reaches main.dll's entry points through
// ok_main_* (src/linux/linux_main_lifted_bridges.cpp).
// SPDX-License-Identifier: GPL-3.0-or-later
#include <stdint.h>

#include "hx/Region.h"
#include "m2/Platform.h"
#include "m2/input/ControllerManager.h"
#include "m2/render/SwapChain.h"
#include "wk/mem/Heap.h"
#include "wk/mem/New.h"

#include <SDL3/SDL_keyboard.h>
#include <SDL3/SDL_mouse.h>

int kernelInitialize(unsigned __int64 argc, const char* root);  // src/kernel/KernelMain.cpp

struct SDL_Window;
extern "C" void ok_win32_send_activate(HWND hWnd, bool active);
namespace gpu11 {
void SetWindowForHandle(void* nativeHandle, ::SDL_Window* window);  // port/src/gpu11/gpu11.h
}
int kernelFinalize();

extern "C" {
void ok_kernel_initialize(uint64_t argc, const char* root) { kernelInitialize(argc, root); }
void ok_kernel_finalize(void) { kernelFinalize(); }
// The sales region, as OpenKami.exe sets it up before flower_startup (src/exe/main.cpp): the exe owns the object
// (hx::Region's constructor publishes it as the singleton main.dll reads), initializes it with the extra-content
// flag of its GameContentsManager (never set: false) and reports unlimited free disk space.
bool ok_kernel_region_initialize(void)
{
    static hx::Region region;
    if (!region.initialize(false))
        return false;
    region.setFreeSizeHDDKB(0x7FFFFFFF);
    return true;
}
const char* ok_kernel_save_data_root(void) { return m2::GetSaveDataRootDirectory(); }
// On Linux the window handle the kernel stores (and hands D3D as OutputWindow) is the launcher's SDL window itself:
// register it with gpu11 so the swap chain presents into it (on Windows gpu11 finds the SDL window by its HWND).
void ok_kernel_set_render_window(void* window)
{
    gpu11::SetWindowForHandle(window, static_cast<SDL_Window*>(window));
    m2::render::SetHwnd(static_cast<HWND>(window));
}
void* ok_kernel_controller_manager(void) { return m2::input::ControllerManager::getSingletonInstance(); }
void ok_kernel_controller_set_window(void* manager, void* window)
{
    static_cast<m2::input::ControllerManager*>(manager)->SetHWND(static_cast<HWND>(window));
}
void ok_kernel_controller_finalize(void* manager) { static_cast<m2::input::ControllerManager*>(manager)->Finalize(); }
// The exit-order probe (OPENKAMI_TEST_CLOSE_FRAMES): a block from the kernel's default heap, freed with the kernel's
// operator delete, as main.dll's static destructors free theirs.
void* ok_kernel_test_alloc(size_t size) { return operator new(size, *wk::mem::MemDefaultHeapPtr); }
void ok_kernel_test_free(void* p) { operator delete(p); }
// The game window gained or lost focus: what WM_ACTIVATE does on Windows. The kernel's window hook
// (ControllerManager::HookWndProc) turns input on or off with it, and OpenKami.exe's window procedure locks the
// cursor (hidden, held in the window) or frees it (src/exe/main.cpp LockCursor/UnlockCursor). SDL's relative mouse
// mode is both, and its motion is what DirectInput's mouse reports.
// Whether the game window has keyboard focus (main.dll's OpenKami settings: Pause in Background). The launcher pumps
// SDL events in main.dll's message callback, which the pause loop keeps calling, so this follows the focus events.
bool ok_host_window_focused(void) { return SDL_GetKeyboardFocus() != nullptr; }

void ok_kernel_window_focus(void* window, bool focused)
{
    ok_win32_send_activate(static_cast<HWND>(window), focused);
    if (window)
        SDL_SetWindowRelativeMouseMode(static_cast<::SDL_Window*>(window), focused);
}
}
