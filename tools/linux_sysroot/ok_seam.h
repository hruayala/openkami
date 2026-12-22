// SPDX-License-Identifier: GPL-3.0-or-later
// The platform seam of the Linux game image.
//
// The game world (everything tools/linuxgame.py compiles: kernel, main, port layer, Linux platform code) uses the
// original program's ABI: Microsoft x64 calls and LLP64 types (long is 32-bit, wchar_t 16-bit). glibc and SDL3 are
// System V / LP64. Every function the game world calls in those libraries is declared with OK_LIBC, which makes the
// compiler call it with the System V convention; types at the seam must be LP64-exact (int64_t, not long).
//
// Library functions whose MSVC behaviour differs from glibc's (printf/scanf formats, va_list layout, 32-bit long,
// callbacks with the game's convention, compiler libcalls) are NOT declared OK_LIBC: the game world's own runtime
// (src/linux/msrt/) defines them with the Microsoft semantics, and the link renames the references (--wrap).
// tools/linuxgame.py checks the split: every symbol the image takes from glibc or SDL must be declared System V.
//
// Outside the MS-ABI game world (Windows builds, the old System V libmain, host tools) OK_LIBC is empty.
#pragma once

#if defined(OPENKAMI_MSABI_ELF)
#define OK_LIBC __attribute__((sysv_abi))
#else
#define OK_LIBC
#endif
