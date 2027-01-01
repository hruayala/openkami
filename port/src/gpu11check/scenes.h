// SPDX-License-Identifier: GPL-3.0-or-later
// gpu11check scenes: small D3D11 scenes drawn with the kernel's original GXPacket shaders. scenes.inl is compiled twice:
// scenes_ref.cpp against the Windows SDK's <d3d11.h> (run on WARP) and scenes_port.cpp against gpu11's compat <d3d11.h>
// (run on SDL_GPU), so both sides execute the same source. Device and context pointers are passed untyped because the
// two translation units see different (but source-compatible) D3D11 declarations.
#pragma once

#include <cstddef>
#include <cstdint>
#include <map>
#include <string>
#include <vector>

namespace scenes {

constexpr int kWidth = 64;
constexpr int kHeight = 64;

struct Shaders {
    std::vector<uint8_t> vs4;        // GXPacket_VS_4: clip-space position, colour and uv passed through, z bias
    std::vector<uint8_t> ps;         // GXPacket_PS: colour, alpha x2, alpha test and coverage dither
    std::vector<uint8_t> psTexture;  // GXPacket_PS_Texture: texture x colour x2
    std::map<std::string, std::vector<uint8_t>> more;  // Scaler_*, Device_*, GXPacket_PS_Perspective_8x by name

    const std::vector<uint8_t>& get(const char* name) const
    {
        static const std::vector<uint8_t> none;
        auto it = more.find(name);
        return it != more.end() ? it->second : none;
    }
};

// Original shaders the Scaler/Device/MSAA scenes use (loaded into Shaders::more).
inline const char* const kMoreShaders[] = {
    "Scaler_VS_Standard", "Scaler_VS_DownSample", "Scaler_VS_Stretch", "Scaler_VS_MSAA4_SSAA4",
    "Scaler_VS_ReloadZCull", "Scaler_PS_Standard", "Scaler_PS_Lanczos3_V", "Scaler_PS_Lanczos3_H", "Scaler_PS_MSAA4_SSAA4",
    "Scaler_PS_Depth_DownSample", "Scaler_PS_ReloadZCull", "Scaler_PS_Standard_MS2x", "Scaler_PS_Standard_MS",
    "GXPacket_PS_Perspective_8x", "Device_vsScreen", "Device_psColor",
};

enum Scene {
    kTexturedQuad,
    kBlendOverlay,
    kDepthTriangles,
    kIndexedStripRestart,
    kIndexedStripAgain,
    kStripDepthEqual,
    kCoverageDither,
    kDeferredFrame,     // deferred context: forceDraw-style mid-frame list, carried state, release on a thread
    kDeferredOrder,     // command lists executed out of recording order, restore TRUE/FALSE, nested execution
    kScalerFilters,     // Scaler copy, Lanczos3 (both directions), SSAA4 (one per quadrant)
    kScalerDepth,       // depth copy (Depth_DownSample), ReloadZCull, Device_vsScreen/psColor depth visualisation
    kMsaaResolve,       // 2x/4x/8x targets read by Standard_MS2x, Standard_MS (4x), Perspective_8x (gpu11: resolves)
    kSwapChain,         // the kernel's DXGI chain, back buffer render + readback, Present, ResizeBuffers rules
    kSwapChainResized,  // the same after ResizeBuffers to 48x40
    kSceneCount,
    // Negative control: the textured quad one pixel to the right (compared with kTexturedQuad's reference; must differ).
    kTexturedQuadShifted = kSceneCount,
};

const char* name(int scene);

// Renders `scene` into a 64x64 R8G8B8A8 target and reads it back (CopyResource to a STAGING texture + Map READ).
// The swap chain scenes present into `window` (a native window handle) and return their B8G8R8A8 back buffer.
namespace ref {
bool render(int scene, void* device, void* context, const Shaders& shaders, std::vector<uint8_t>& rgba,
            std::string& error, void* window = nullptr);
}
namespace port {
bool render(int scene, void* device, void* context, const Shaders& shaders, std::vector<uint8_t>& rgba,
            std::string& error, void* window = nullptr);
}

} // namespace scenes
