// SPDX-License-Identifier: GPL-3.0-or-later
// Linux host pieces that answer imports outside the portable shim groups (pel_boot_linux.cpp binds them).
#pragma once
#include <cstddef>
#include <cstdint>

#include "pshim.h"

namespace pel::linux_host {

// sdl_thunks_linux.cpp: the kernel's SDL3 imports as ms_abi thunks to libSDL3.
const pshim::Entry* sdl_entries(size_t* n);
// eh_linux.cpp: exceptions v1 (throws and faults reported, not dispatched).
const pshim::Entry* eh_entries(size_t* n);
void install_fault_handler();
void enter_thread_fault_stack();  // per thread, before its first image code
// cxxlib_linux.cpp: msvcp140's std::cerr (an object of the layout the images' inlined stream code reads) and the
// stream methods they import; output goes to the host's stderr.
const pshim::Entry* cxxlib_entries(size_t* n);
// window_linux.cpp: okami.exe's window, message loop, cursor and resources (USER32, IMM32) over an SDL window.
const pshim::Entry* window_entries(size_t* n);
// input_linux.cpp: DirectInput 8 keyboard/mouse and XInput gamepads over SDL; the window reports wheel notches.
const pshim::Entry* input_entries(size_t* n);
void input_mouse_wheel(float notches);
// audio_linux.cpp: the ole32 imports (the audio middleware's WASAPI objects; interim: no COM classes, no sound).
const pshim::Entry* com_entries(size_t* n);

}  // namespace pel::linux_host
