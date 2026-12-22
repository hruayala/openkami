// SPDX-License-Identifier: GPL-3.0-or-later
// gpu11check: the same scenes compiled against gpu11. <d3d11.h> resolves to port/src/gpu11/compat/d3d11.h (first on this
// target's include path), so this translation unit is the "unchanged D3D11 code on gpu11" case.
#include <d3d11.h>

#include "scenes.h"

#define SCENES_NS port
#include "scenes.inl"
