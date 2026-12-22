// SPDX-License-Identifier: GPL-3.0-or-later
// gpu11 internals shared by gpu11.cpp (objects, device, context) and gpu11_shaders.cpp (original blob -> port table).
#pragma once

#include "gpu11.h"
#include "gpu11_stats.h"

#include <SDL3/SDL.h>

#include <cstddef>
#include <cstdint>

namespace gpu11 {
namespace detail {

enum class Stage { Vertex, Pixel, Geometry };

enum class PortKind {
    Shader,             // an HLSL port in port/shaders/gx
    GSDefault,          // GXPacket_GS_Default: no SDL_GPU geometry stage; selects the bound VS's *_GS variant
    MSResolve,          // reads a multisampled colour texture (Texture2DMS): the port reads the single-sampled copy gpu11
                        // resolves the source into (STOREOP_RESOLVE_AND_STORE); a box average like the originals
    MSDepthResolve,     // reads multisampled depth: impossible on SDL_GPU (no sampling, no resolve of MS depth); created so
                        // the kernel's Scaler::init succeeds, draws are refused
};

// One copy from a D3D11 constant buffer slot into an SDL_GPU uniform block (the ports pack the original cb0..cb13 into
// one or a few float4-aligned blocks per stage, see port/shaders/gx/gx_common.hlsli).
struct UniformCopy {
    uint16_t dst;   // byte offset in the uniform block
    uint8_t cb;     // D3D11 constant buffer slot of the stage
    uint16_t src;   // byte offset in that buffer
    uint16_t size;  // bytes
};

struct UniformBlock {
    uint32_t size;
    const UniformCopy* copies;
    int count;
};

struct UniformPacking {
    const UniformBlock* blocks; // SDL uniform slot i = blocks[i]
    int count;
};

// Vertex input semantic -> SDL vertex attribute location (TEXCOORDn in the ports' SDL builds).
struct InputSemantic {
    const char* name;
    UINT index;
    uint32_t location;
};

struct PortShader {
    const char* entry;                  // port entry point (also the gx_shaders.h array prefix)
    Stage stage;
    const unsigned char* spirv;
    size_t spirvSize;
    const unsigned char* dxil;
    size_t dxilSize;
    uint32_t samplers;                  // fragment: texture/sampler pairs declared (t#/s#, space2)
    const UniformPacking* packing;
    const InputSemantic* inputs;        // vertex: semantic table, terminated by a NULL name
    const char* gsVariant;              // vertex: entry used instead while GS_Default is bound (NULL: none)
};

struct OriginalShader {
    const char* name;                   // build/shaders name, e.g. "GXPacket_VS_1"
    PortKind kind;
    const char* portEntry;              // Shader / PerspectiveResolve: entry of the port; GSDefault: NULL
};

// Original shader name -> how it is ported (NULL if the shader has no port yet: Device_*, Scaler_*).
const OriginalShader* findOriginal(const char* name);
// Port entry -> embedded SPIR-V/DXIL and binding metadata.
const PortShader* findPort(const char* entry);
// The gpu11 pixel shader used when no PS is bound (no outputs; colour writes are masked off).
const PortShader* nullPixelShader();
// DXBC blob -> original shader name via its DXBC checksum (bytes 4..19) and the configure-time blob map.
const char* identifyBlob(const void* bytecode, size_t length);
int blobMapSize();
// Attribute location of a vertex input semantic for a port, or -1 if the port has no such input.
int attributeLocation(const PortShader* port, const char* semantic, UINT index);

// Foreign windows (gpu11_win32.cpp; no-ops elsewhere). SDL subclasses a window it wraps, and its window procedure answers
// WM_GETMINMAXINFO (a window without WS_THICKFRAME is pinned to its current size, so the application's own
// MoveWindow/SetWindowPos resizes fail) and, for windows it thinks borderless, WM_NCCALCSIZE, without asking the
// application. frontForeignWindow puts a procedure in front of SDL's that sends those two messages to the application's
// procedure (`appProc`, read with windowProcedure before SDL wrapped the window) and everything else to SDL's.
void* windowProcedure(void* nativeHandle);
void frontForeignWindow(void* nativeHandle, void* appProc);
void unfrontForeignWindow(void* nativeHandle);
// Exit watchdog (gpu11_win32.cpp; no-op elsewhere): watches the game window, see the comment there.
void watchExitWindow(void* nativeHandle);

// Resource report counters and log folder: gpu11_stats.h.

// Frame interpolation gate (gpu11_win32.cpp): the frame length of the game's current frame in 1/60 s (2: the game
// simulates at 30 Hz, 1: at 60 Hz), or 0 if unknown (no recognised game; interpolation stays off).
int frameLengthHint();

} // namespace detail
} // namespace gpu11
