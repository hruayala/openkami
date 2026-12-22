// SPDX-License-Identifier: GPL-3.0-or-later
/* Minimal <endian.h> for the Linux game image (x86-64 only): byte-order macros, as glibc defines them. SDL3's
   SDL_endian.h includes it on Linux (older SDL 3.4 releases, e.g. some distributions' SDL). */
#ifndef OPENKAMI_ENDIAN_H
#define OPENKAMI_ENDIAN_H
#define __LITTLE_ENDIAN 1234
#define __BIG_ENDIAN 4321
#define __PDP_ENDIAN 3412
#define __BYTE_ORDER __LITTLE_ENDIAN
#define __FLOAT_WORD_ORDER __BYTE_ORDER
#define LITTLE_ENDIAN __LITTLE_ENDIAN
#define BIG_ENDIAN __BIG_ENDIAN
#define PDP_ENDIAN __PDP_ENDIAN
#define BYTE_ORDER __BYTE_ORDER
#endif
