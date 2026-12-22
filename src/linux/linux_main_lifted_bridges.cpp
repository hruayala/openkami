// SPDX-License-Identifier: GPL-3.0-or-later
// Stage N7 (Item 2): SysV -> ms_abi bridges for the 6 MAIN_API methods declared in headers
// whose bodies still live as lifted ms_abi FUN_* stubs in src/main/lifted/.
#include "linux_win_types.h"
#include "m2/RespectControl.h"
#include "m2/WindowControl.h"

namespace m2 {
namespace input {
struct MouseSettings { void load(); };
}
}

extern "C" {
__attribute__((ms_abi)) void FUN_18014d8f0(void* self);
__attribute__((ms_abi)) void FUN_180152cd0(void* self);
__attribute__((ms_abi)) void FUN_180152ff0(void* self, bool enable);
__attribute__((ms_abi)) void FUN_1801645d0(void* self, const DXGI_RATIONAL* rate);
__attribute__((ms_abi)) void FUN_180164710(void* self, int res);
__attribute__((ms_abi)) void FUN_1801647f0(void* self, int type, bool force);

// Main DLL entry points (lifted ms_abi functions)
__attribute__((ms_abi)) void FUN_1801be2b0(int a);
__attribute__((ms_abi)) void FUN_1804b6220(bool (__attribute__((ms_abi)) *fn)(void*), void* param);
__attribute__((ms_abi)) void FUN_1804b6230(void);
__attribute__((ms_abi)) bool FUN_1804b6240(bool a);
__attribute__((ms_abi)) bool FUN_1804b63b0(void);
}

static bool (*g_ok_sysv_update_msg)(void*) = nullptr;
static __attribute__((ms_abi)) bool ok_msabi_update_msg_trampoline(void* param) {
    return g_ok_sysv_update_msg ? g_ok_sysv_update_msg(param) : true;
}

extern "C" {
MAIN_API void ok_main_mem_init(int a) { FUN_1801be2b0(a); }
MAIN_API void ok_main_set_update_message(bool (*fn)(void*), void* param) {
    g_ok_sysv_update_msg = fn;
    FUN_1804b6220(fn ? ok_msabi_update_msg_trampoline : nullptr, param);
}
MAIN_API bool ok_main_startup(bool a) { return FUN_1804b6240(a); }
MAIN_API bool ok_main_tick(void) { return FUN_1804b63b0(); }
MAIN_API void ok_main_shutdown(void) { FUN_1804b6230(); }
}

namespace m2 {
namespace input {
void MouseSettings::load() { FUN_18014d8f0(this); }
} // namespace input

void RespectControl::reset() { FUN_180152cd0(this); }
void RespectControl::setRespectMode(bool enable) { FUN_180152ff0(this, enable); }

void WindowControl::setRefleshRate(const DXGI_RATIONAL& rate) { FUN_1801645d0(this, &rate); }
void WindowControl::setResolution(RESOLUTION_ID res) { FUN_180164710(this, static_cast<int>(res)); }
void WindowControl::setWindowType(WINDOW_TYPE type, bool force) { FUN_1801647f0(this, static_cast<int>(type), force); }
} // namespace m2
