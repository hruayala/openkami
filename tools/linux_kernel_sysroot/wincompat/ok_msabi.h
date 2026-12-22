// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
// Entry points of the MS-ABI Linux game world's runtime (src/linux/msrt/).
// The game world is compiled without exception tables (Linux cannot unwind MSVC funclets), so a C++ throw in code
// this project owns ends the program with a message instead.
#if defined(OPENKAMI_MSABI_ELF)
extern "C" [[noreturn]] void openkami_fatal_throw(const char* what);
#endif
