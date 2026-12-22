// SPDX-License-Identifier: GPL-3.0-or-later
// gpu11 compatibility header: D3D11 code written against <d3d11.h> compiles unchanged on gpu11 when this directory comes
// first on the include path (port/src/gpu11check builds its scene code this way; the kernel's render sources later).
#pragma once

#include "../gpu11.h"

using namespace gpu11;

#if !defined(_MSC_VER) || defined(OPENKAMI_MSABI_ELF)
// MSVC reads the GUIDs from __declspec(uuid) on the interfaces; elsewhere __uuidof resolves through gpu11::uuidOf
// (also in the MS-ABI Linux game world, whose interfaces carry no __declspec(uuid)).
#define __uuidof(T) gpu11::uuidOf<T>()
#endif
