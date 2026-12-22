// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
// alloca for headers that take the MSVC branch (SDL_stdinc.h with _MSC_VER).
#include <stddef.h>
#ifndef alloca
#define alloca(n) __builtin_alloca(n)
#endif
#ifndef _alloca
#define _alloca(n) __builtin_alloca(n)
#endif
