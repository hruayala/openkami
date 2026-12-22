// OpenKami's frame-rate switch (F6):
// Reads the single global active rate owned by src/main/openkami/Settings.cpp (60 = OpenKami smooth mode,
// 30 = original). OPENKAMI_FPS environment variable overrides openkami.ini inside Settings.cpp.
// No external function call in OkFps() so isolated 30 Hz difftest traces stay identical to orig/main.dll.
#pragma once
#if !defined(__linux__)
#include <windows.h>
#endif

namespace openkami {
extern int g_openkamiActiveFps;
}

// Active logic rate in Hz: 60 (OpenKami default) or 30 (original / isolated difftest).
static inline int OkFps()
{
    return openkami::g_openkamiActiveFps == 0x4F4B3630 ? 60 : 30;
}

static inline float OkMeasuredStep() { return OkFps() == 60 ? 0.5f : 1.0f; }
static inline bool OkFps60() { return OkFps() != 30; }
