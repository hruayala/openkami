// SPDX-License-Identifier: GPL-3.0-or-later
// The kernel's SDL3 imports on Linux (roadmap L2): the PE images call with the MS x64 convention, the host's
// libSDL3 takes the System V one. Each import is answered by Thunk<&SDL_X>::call, an ms_abi function the compiler
// generates from SDL's own declaration (arguments, by-value structs and the return converted by gcc). Two need
// hand-written thunks: SDL_Log (variadic: formatted by the UCRT printf engine over the MS argument list) and
// SDL_SetLogOutputFunction (its callback is the image's code, called back through an ms_abi pointer).
// On Windows the kernel binds SDL3.dll itself; this file is Linux-only.
#include <SDL3/SDL.h>

#include <cstdlib>

#include "pshim.h"
#include "pshim_internal.h"

namespace pel::linux_host {
namespace {

template <auto F> struct Thunk;
template <class R, class... A, R (*F)(A...)> struct Thunk<F> {
    PEL_MSABI static R call(A... a) { return F(a...); }
};

PEL_MSABI void t_SDL_Log(const char* fmt, ...) {
    __builtin_ms_va_list ap;
    __builtin_ms_va_start(ap, fmt);
    constexpr size_t kSize = 4096;
    char* buf = static_cast<char*>(malloc(kSize));  // the caller's stack may be small
    if (buf) pel::pshim::detail::format_ms(buf, kSize, fmt, reinterpret_cast<const uint8_t*>(ap));
    __builtin_ms_va_end(ap);
    if (buf) SDL_Log("%s", buf);
    free(buf);
}

using MsLogFn = void(PEL_MSABI*)(void* userdata, int category, SDL_LogPriority priority, const char* message);
MsLogFn g_log_fn;
void* g_log_user;
void log_bridge(void*, int category, SDL_LogPriority priority, const char* message) {
    if (MsLogFn f = g_log_fn) f(g_log_user, category, priority, message);
}
PEL_MSABI void t_SDL_SetLogOutputFunction(MsLogFn fn, void* userdata) {
    g_log_fn = fn, g_log_user = userdata;
    if (fn) SDL_SetLogOutputFunction(log_bridge, nullptr);
    else SDL_SetLogOutputFunction(SDL_GetDefaultLogOutputFunction(), nullptr);
}

#define SDL_THUNKS(X)                                                                                                  \
    X(SDL_AcquireGPUCommandBuffer) X(SDL_BeginGPUCopyPass) X(SDL_BeginGPURenderPass) X(SDL_BindGPUFragmentSamplers)     \
    X(SDL_BindGPUGraphicsPipeline) X(SDL_BindGPUIndexBuffer) X(SDL_BindGPUVertexBuffers) X(SDL_BlitGPUTexture)         \
    X(SDL_ClaimWindowForGPUDevice) X(SDL_CopyGPUTextureToTexture) X(SDL_CreateGPUBuffer) X(SDL_CreateGPUDevice)        \
    X(SDL_CreateGPUGraphicsPipeline) X(SDL_CreateGPUSampler) X(SDL_CreateGPUShader) X(SDL_CreateGPUTexture)            \
    X(SDL_CreateGPUTransferBuffer) X(SDL_CreateProperties) X(SDL_CreateSurfaceFrom) X(SDL_CreateWindowWithProperties)  \
    X(SDL_DelayPrecise) X(SDL_DestroyGPUDevice) X(SDL_DestroyProperties) X(SDL_DestroySurface) X(SDL_DestroyWindow)    \
    X(SDL_DownloadFromGPUTexture) X(SDL_DrawGPUIndexedPrimitives) X(SDL_DrawGPUPrimitives) X(SDL_EndGPUCopyPass)       \
    X(SDL_EndGPURenderPass) X(SDL_GPUTextureSupportsFormat) X(SDL_GPUTextureSupportsSampleCount)                       \
    X(SDL_GetClosestFullscreenDisplayMode) X(SDL_GetDesktopDisplayMode) X(SDL_GetDisplayBounds)                        \
    X(SDL_GetDisplayForWindow) X(SDL_GetDisplayName) X(SDL_GetDisplays) X(SDL_GetError)                                \
    X(SDL_GetFullscreenDisplayModes) X(SDL_GetGPUDeviceDriver) X(SDL_GetGPUShaderFormats) X(SDL_GetPointerProperty)    \
    X(SDL_GetTicks) X(SDL_GetTicksNS) X(SDL_GetWindowFlags) X(SDL_GetWindowProperties) X(SDL_GetWindowSizeInPixels)    \
    X(SDL_GetWindows) X(SDL_InitSubSystem) X(SDL_MapGPUTransferBuffer) X(SDL_PushGPUFragmentUniformData)               \
    X(SDL_PushGPUVertexUniformData) X(SDL_QuitSubSystem) X(SDL_ReleaseGPUBuffer) X(SDL_ReleaseGPUFence)                \
    X(SDL_ReleaseGPUGraphicsPipeline) X(SDL_ReleaseGPUSampler) X(SDL_ReleaseGPUShader) X(SDL_ReleaseGPUTexture)        \
    X(SDL_ReleaseGPUTransferBuffer) X(SDL_ReleaseWindowFromGPUDevice) X(SDL_SavePNG) X(SDL_SetGPUBlendConstants)       \
    X(SDL_SetGPUScissor) X(SDL_SetGPUStencilReference) X(SDL_SetGPUSwapchainParameters) X(SDL_SetGPUViewport)          \
    X(SDL_SetPointerProperty) X(SDL_SetWindowFullscreen) X(SDL_SetWindowFullscreenMode) X(SDL_SetWindowSize)           \
    X(SDL_SubmitGPUCommandBuffer) X(SDL_SubmitGPUCommandBufferAndAcquireFence) X(SDL_SyncWindow)                      \
    X(SDL_UnmapGPUTransferBuffer) X(SDL_UploadToGPUBuffer) X(SDL_UploadToGPUTexture)                                   \
    X(SDL_WaitAndAcquireGPUSwapchainTexture) X(SDL_WaitForGPUFences) X(SDL_WaitForGPUIdle)                             \
    X(SDL_WindowSupportsGPUPresentMode) X(SDL_free) X(SDL_getenv)

#define ENTRY(fn) {"sdl3", #fn, reinterpret_cast<void*>(&Thunk<&fn>::call)},
const pel::pshim::Entry kEntries[] = {
    SDL_THUNKS(ENTRY)
    {"sdl3", "SDL_Log", reinterpret_cast<void*>(&t_SDL_Log)},
    {"sdl3", "SDL_SetLogOutputFunction", reinterpret_cast<void*>(&t_SDL_SetLogOutputFunction)},
};
#undef ENTRY

}  // namespace

const pel::pshim::Entry* sdl_entries(size_t* n) {
    *n = sizeof kEntries / sizeof kEntries[0];
    return kEntries;
}

}  // namespace pel::linux_host
