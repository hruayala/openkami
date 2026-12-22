// SPDX-License-Identifier: GPL-3.0-or-later
// gpu11's resource report: counters and the log folder. Kept apart from gpu11_internal.h so gpu11_win32.cpp (which
// includes <windows.h>, whose COM/D3D basics collide with gpu11.h) can use it.
#pragma once

#include <cstddef>

namespace gpu11 {
namespace detail {

// Resource report (every run; cheap): SDL_GPU objects created vs released, counted at gpu11's call sites (the
// SDL_* macros at the top of gpu11.cpp), and on Windows heap / wait calls of the game's images (gpu11_win32.cpp).
// Written every 30 s and when the game window closes to <OPENKAMI_LOG_DIR or the working directory>/resources.txt.
enum SdlCount {
    kCreateTexture, kReleaseTexture, kCreateBuffer, kReleaseBuffer, kCreateTransferBuffer, kReleaseTransferBuffer,
    kCreateSampler, kReleaseSampler, kCreateShader, kReleaseShader, kCreateGraphicsPipeline, kReleaseGraphicsPipeline,
    kCreateComputePipeline, kReleaseComputePipeline, kAcquireCommandBuffer, kSubmitCommandBuffer, kCancelCommandBuffer,
    kAcquireFence, kReleaseFence, kMapTransferBuffer, kUnmapTransferBuffer, kSdlCountKinds
};
void countSdl(SdlCount k);
unsigned long long sdlCount(SdlCount k);
// Where reports go: OPENKAMI_LOG_DIR (set by OpenKami.exe's importer to <user data>/logs), else the working directory.
// Writes into out (wide path of `name` there).
void logPath(const wchar_t* name, wchar_t* out, size_t n);
// Writes the report now (gpu11 calls it when a device is destroyed). No-op off Windows.
void writeResourceReportNow(const char* when);

} // namespace detail
} // namespace gpu11
