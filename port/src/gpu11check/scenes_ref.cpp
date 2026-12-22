// SPDX-License-Identifier: GPL-3.0-or-later
// gpu11check: the scenes compiled against the Windows SDK's D3D11 (run on WARP by main.cpp).
#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <windows.h>
#include <d3d11.h>

#include "scenes.h"

#define SCENES_NS ref
#include "scenes.inl"
