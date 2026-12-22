// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
#include "windows.h"
#define CSIDL_APPDATA 0x001a
#define CSIDL_LOCAL_APPDATA 0x001c
#ifdef __cplusplus
extern "C" {
#endif
BOOL SHGetSpecialFolderPathA(HWND hwnd, LPSTR pszPath, int csidl, BOOL fCreate);
#ifdef __cplusplus
}
#endif
