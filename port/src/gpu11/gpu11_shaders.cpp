// SPDX-License-Identifier: GPL-3.0-or-later
// gpu11: the kernel's original shaders -> their HLSL ports (port/shaders/gx), and the ports' binding metadata.
//
// The kernel creates every shader from a DXBC blob embedded in flower_kernel.dll. gpu11 identifies a blob by its DXBC
// checksum (the 16 bytes after the "DXBC" tag) through a blob map generated at configure time from build/shaders
// (port/cmake/gpu11_blobmap.cmake; game-derived, stays in build/), then looks the original name up here.
#include "gpu11_internal.h"

#include <cstring>

#include "gx_shaders.h"     // <entry>_spirv / <entry>_dxil of the 58 ports (port/CMakeLists.txt, gx_shaders)
#include "gpu11_shaders.h"  // PS_Null

namespace gpu11 {
namespace detail {
namespace {

// ---- uniform packings (must match the cbuffers of the GX_SDL builds in port/shaders/gx) ---------------------------------

// GXVertexUniforms (b0, space1): World, ViewProj, TexCoord rows, HoseiColor, FogColor, cb12, cb13 (2 rows), BuruBuru.
const UniformCopy kVsGxMain[] = {
    {0, 0, 0, 64}, {64, 1, 0, 64}, {128, 2, 0, 32}, {160, 3, 0, 16},
    {176, 4, 0, 16}, {192, 12, 0, 16}, {208, 13, 0, 32}, {240, 5, 0, 16},
};
// GXSkinUniforms (b1, space1): cb8 gSkinMatrixArray[48] (float3x4).
const UniformCopy kVsGxSkin[] = {{0, 8, 0, 2304}};
// GXEffectUniforms (b2, space1): cb6 Bokasi0/1 (gx_2d.hlsl).
const UniformCopy kVsGxEffect[] = {{0, 6, 0, 32}};
const UniformBlock kVsGxBlocks[] = {
    {256, kVsGxMain, 8},
    {2304, kVsGxSkin, 1},
    {32, kVsGxEffect, 1},
};
const UniformPacking kVsGx = {kVsGxBlocks, 3};

// GXFilterUniforms (b0, space1) of VS_11..VS_13: cb0 gYure, cb1 gTextureSize/gRenderScale/gRenderOffset.
const UniformCopy kVsFilterMain[] = {{0, 0, 0, 16}, {16, 1, 0, 32}};
const UniformBlock kVsFilterBlocks[] = {{48, kVsFilterMain, 2}};
const UniformPacking kVsFilter = {kVsFilterBlocks, 1};

// GXPixelUniforms (b0, space3): cb13 row 0, cb12, cb9 PARAM, cb11 FudeColor, cb1 row 0 (PS_Black_ModulateClut's size).
const UniformCopy kPsGxMain[] = {{0, 13, 0, 16}, {16, 12, 0, 16}, {32, 9, 0, 16}, {48, 11, 0, 16}, {64, 1, 0, 16}};
const UniformBlock kPsGxBlocks[] = {{80, kPsGxMain, 5}};
const UniformPacking kPsGx = {kPsGxBlocks, 1};

// Scaler (gx_scaler.hlsl). ScalerVertexUniforms: cb1 gTextureSize, cb2 geometry/texture scale-offset, cb0 (gDepth for
// VS_ReloadZCull). ScalerPixelUniforms: cb1 gTextureSize, cb3 gLanczosWeight.
const UniformCopy kVsScalerMain[] = {{0, 1, 0, 16}, {16, 2, 0, 32}, {48, 0, 0, 16}};
const UniformBlock kVsScalerBlocks[] = {{64, kVsScalerMain, 3}};
const UniformPacking kVsScaler = {kVsScalerBlocks, 1};
const UniformCopy kPsScalerMain[] = {{0, 1, 0, 16}, {16, 3, 0, 16}};
const UniformBlock kPsScalerBlocks[] = {{32, kPsScalerMain, 2}};
const UniformPacking kPsScaler = {kPsScalerBlocks, 1};

const UniformPacking kNone = {nullptr, 0};

// GXPacket's vertex layouts (GXPacket.cpp) -> GX_IN_* of gx_common.hlsli / gx_filter.hlsl.
const InputSemantic kGxInputs[] = {
    {"POSITION", 0, 0}, {"COLOR", 0, 1}, {"TEXCOORD", 0, 2}, {"BLENDINDICES", 0, 3}, {"BLENDWEIGHT", 0, 4},
    {nullptr, 0, 0},
};

// The Scaler's vertex layout (Scaler.cpp): POSITION, TEXCOORD.
const InputSemantic kScalerInputs[] = {
    {"POSITION", 0, 0}, {"TEXCOORD", 0, 1},
    {nullptr, 0, 0},
};

#define GX_PORT_BLOBS(e) e##_spirv, sizeof(e##_spirv), e##_dxil, sizeof(e##_dxil)
#define GX_VS(e, variant) {#e, Stage::Vertex, GX_PORT_BLOBS(e), 0, &kVsGx, kGxInputs, variant}
#define GX_VS_FILTER(e) {#e, Stage::Vertex, GX_PORT_BLOBS(e), 0, &kVsFilter, kGxInputs, nullptr}
#define GX_PS(e, samplers) {#e, Stage::Pixel, GX_PORT_BLOBS(e), samplers, &kPsGx, nullptr, nullptr}
#define SC_VS(e) {#e, Stage::Vertex, GX_PORT_BLOBS(e), 0, &kVsScaler, kScalerInputs, nullptr}
#define SC_PS(e, samplers) {#e, Stage::Pixel, GX_PORT_BLOBS(e), samplers, &kPsScaler, nullptr, nullptr}

// Model pixel shaders declare two texture/sampler pairs, the effect and misc ones three.
const PortShader kPorts[] = {
    GX_VS(VS_0, nullptr), GX_VS(VS_1, nullptr), GX_VS(VS_2, nullptr), GX_VS(VS_3, nullptr),
    GX_VS(VS_4, nullptr), GX_VS(VS_5, nullptr), GX_VS(VS_6, nullptr), GX_VS(VS_7, nullptr),
    GX_VS(VS_8, nullptr), GX_VS(VS_9, nullptr), GX_VS(VS_10, nullptr),
    GX_VS_FILTER(VS_11), GX_VS_FILTER(VS_12), GX_VS_FILTER(VS_13),
    GX_VS(VS_NSkinBlack, "VS_NSkinBlack_GS"), GX_VS(VS_SkinBlack, "VS_SkinBlack_GS"),
    GX_VS(VS_NSkinBlack_GS, nullptr), GX_VS(VS_SkinBlack_GS, nullptr),
    GX_PS(PS_Model, 2), GX_PS(PS_ModelTexture, 2), GX_PS(PS_ModelTexture_hokan, 2), GX_PS(PS_ModelTextureSp, 2),
    GX_PS(PS_ModelTexture_CoverageOn, 2), GX_PS(PS_ModelTexture_CoverageOn_hokan, 2), GX_PS(PS_SkinModel_mono, 2),
    GX_PS(PS_SkinModelTexture_mono, 2),
    GX_PS(PS, 3), GX_PS(PS_Texture, 3), GX_PS(PS_TextureWithFixedAlpha, 3), GX_PS(PS_TexaBlend, 3), GX_PS(PS_Decal, 3),
    GX_PS(PS_FudeView, 3), GX_PS(PS_KuroNizimi, 3), GX_PS(PS_KuroNizimiFullBattle, 3), GX_PS(PS_KidoView, 3),
    GX_PS(PS_BeforeBloom, 3), GX_PS(PS_Bloom, 3), GX_PS(PS_Monochrome, 3), GX_PS(PS_FilterTexture, 3),
    GX_PS(PS_Bokashi, 3), GX_PS(PS_Bokashi2, 3), GX_PS(PS_Fog, 3), GX_PS(PS_FogMultiply, 3), GX_PS(PS_SpBlend, 3),
    GX_PS(PS_KidoMultiply, 3),
    GX_PS(PS_ZMap, 3), GX_PS(PS_ZView, 3), GX_PS(PS_LensFlare, 3), GX_PS(PS_YUVtoRGB, 3), GX_PS(PS_Standard2, 3),
    GX_PS(PS_SpBlend2, 3), GX_PS(PS_Black_Blur, 3), GX_PS(PS_Black_ModulateClut, 3), GX_PS(PS_Perspective, 3),
    GX_PS(PS_Perspective_Resolved, 3),
    // Device (gx_device.hlsl): GX layouts and constants.
    GX_VS(VS_Screen, nullptr), GX_PS(PS_Color, 0),
    // Scaler (gx_scaler.hlsl). Sampler counts: highest texture slot read + 1 (PS_Standard_Resolved reads t2).
    SC_VS(VS_Standard), SC_VS(VS_Stretch), SC_VS(VS_MSAA4_SSAA2), SC_VS(VS_MSAA4_SSAA4),
    SC_VS(VS_ReloadZCull),
    SC_PS(PS_Standard, 1), SC_PS(PS_Depth_DownSample, 1), SC_PS(PS_ReloadZCull, 0), SC_PS(PS_MSAA4_SSAA, 1),
    SC_PS(PS_Lanczos3_H, 1), SC_PS(PS_Lanczos3_V, 1), SC_PS(PS_EdgeSmooth, 1), SC_PS(PS_Standard_Resolved, 3),
};

const PortShader kNullPs = {"PS_Null", Stage::Pixel, GX_PORT_BLOBS(PS_Null), 0, &kNone, nullptr, nullptr};

#undef GX_VS
#undef GX_VS_FILTER
#undef GX_PS
#undef SC_VS
#undef SC_PS
#undef GX_PORT_BLOBS

// Every shader of the kernel (GXPacket, Device, Scaler).
const OriginalShader kOriginals[] = {
    {"GXPacket_VS_0", PortKind::Shader, "VS_0"},
    {"GXPacket_VS_1", PortKind::Shader, "VS_1"},
    {"GXPacket_VS_2", PortKind::Shader, "VS_2"},
    {"GXPacket_VS_3", PortKind::Shader, "VS_3"},
    {"GXPacket_VS_4", PortKind::Shader, "VS_4"},
    {"GXPacket_VS_5", PortKind::Shader, "VS_5"},
    {"GXPacket_VS_6", PortKind::Shader, "VS_6"},
    {"GXPacket_VS_7", PortKind::Shader, "VS_7"},
    {"GXPacket_VS_8", PortKind::Shader, "VS_8"},
    {"GXPacket_VS_9", PortKind::Shader, "VS_9"},
    {"GXPacket_VS_10", PortKind::Shader, "VS_10"},
    {"GXPacket_VS_11", PortKind::Shader, "VS_11"},
    {"GXPacket_VS_12", PortKind::Shader, "VS_12"},
    {"GXPacket_VS_13", PortKind::Shader, "VS_13"},
    {"GXPacket_VS_NSkinBlack", PortKind::Shader, "VS_NSkinBlack"},
    {"GXPacket_VS_SkinBlack", PortKind::Shader, "VS_SkinBlack"},
    {"GXPacket_GS_Default", PortKind::GSDefault, nullptr},
    {"GXPacket_PS", PortKind::Shader, "PS"},
    {"GXPacket_PS_BeforeBloom", PortKind::Shader, "PS_BeforeBloom"},
    {"GXPacket_PS_Black_Blur", PortKind::Shader, "PS_Black_Blur"},
    {"GXPacket_PS_Black_ModulateClut", PortKind::Shader, "PS_Black_ModulateClut"},
    {"GXPacket_PS_Bloom", PortKind::Shader, "PS_Bloom"},
    {"GXPacket_PS_Bokashi", PortKind::Shader, "PS_Bokashi"},
    {"GXPacket_PS_Bokashi2", PortKind::Shader, "PS_Bokashi2"},
    {"GXPacket_PS_Decal", PortKind::Shader, "PS_Decal"},
    {"GXPacket_PS_FilterTexture", PortKind::Shader, "PS_FilterTexture"},
    {"GXPacket_PS_Fog", PortKind::Shader, "PS_Fog"},
    {"GXPacket_PS_FogMultiply", PortKind::Shader, "PS_FogMultiply"},
    {"GXPacket_PS_FudeView", PortKind::Shader, "PS_FudeView"},
    {"GXPacket_PS_KidoMultiply", PortKind::Shader, "PS_KidoMultiply"},
    {"GXPacket_PS_KidoView", PortKind::Shader, "PS_KidoView"},
    {"GXPacket_PS_KuroNizimi", PortKind::Shader, "PS_KuroNizimi"},
    {"GXPacket_PS_KuroNizimiFullBattle", PortKind::Shader, "PS_KuroNizimiFullBattle"},
    {"GXPacket_PS_LensFlare", PortKind::Shader, "PS_LensFlare"},
    {"GXPacket_PS_Model", PortKind::Shader, "PS_Model"},
    {"GXPacket_PS_ModelTexture", PortKind::Shader, "PS_ModelTexture"},
    {"GXPacket_PS_ModelTextureSp", PortKind::Shader, "PS_ModelTextureSp"},
    {"GXPacket_PS_ModelTexture_CoverageOn", PortKind::Shader, "PS_ModelTexture_CoverageOn"},
    {"GXPacket_PS_ModelTexture_CoverageOn_hokan", PortKind::Shader, "PS_ModelTexture_CoverageOn_hokan"},
    {"GXPacket_PS_ModelTexture_hokan", PortKind::Shader, "PS_ModelTexture_hokan"},
    {"GXPacket_PS_Monochrome", PortKind::Shader, "PS_Monochrome"},
    {"GXPacket_PS_Perspective", PortKind::Shader, "PS_Perspective"},
    {"GXPacket_PS_Perspective_2x", PortKind::MSResolve, "PS_Perspective_Resolved"},
    {"GXPacket_PS_Perspective_4x", PortKind::MSResolve, "PS_Perspective_Resolved"},
    {"GXPacket_PS_Perspective_8x", PortKind::MSResolve, "PS_Perspective_Resolved"},
    {"GXPacket_PS_Perspective_16x", PortKind::MSResolve, "PS_Perspective_Resolved"},
    {"GXPacket_PS_SkinModelTexture_mono", PortKind::Shader, "PS_SkinModelTexture_mono"},
    {"GXPacket_PS_SkinModel_mono", PortKind::Shader, "PS_SkinModel_mono"},
    {"GXPacket_PS_SpBlend", PortKind::Shader, "PS_SpBlend"},
    {"GXPacket_PS_SpBlend2", PortKind::Shader, "PS_SpBlend2"},
    {"GXPacket_PS_Standard2", PortKind::Shader, "PS_Standard2"},
    {"GXPacket_PS_TexaBlend", PortKind::Shader, "PS_TexaBlend"},
    {"GXPacket_PS_Texture", PortKind::Shader, "PS_Texture"},
    {"GXPacket_PS_TextureWithFixedAlpha", PortKind::Shader, "PS_TextureWithFixedAlpha"},
    {"GXPacket_PS_YUVtoRGB", PortKind::Shader, "PS_YUVtoRGB"},
    {"GXPacket_PS_ZMap", PortKind::Shader, "PS_ZMap"},
    {"GXPacket_PS_ZView", PortKind::Shader, "PS_ZView"},
    // Device_vsWorld / Device_psTexture are the same blobs as GXPacket_VS_0 / GXPacket_PS_Texture.
    {"Device_vsWorld", PortKind::Shader, "VS_0"},
    {"Device_psTexture", PortKind::Shader, "PS_Texture"},
    {"Device_vsScreen", PortKind::Shader, "VS_Screen"},
    {"Device_psColor", PortKind::Shader, "PS_Color"},
    {"Scaler_VS_Standard", PortKind::Shader, "VS_Standard"},
    {"Scaler_VS_DownSample", PortKind::Shader, "VS_Standard"},
    {"Scaler_VS_Stretch", PortKind::Shader, "VS_Stretch"},
    {"Scaler_VS_FXAA2", PortKind::Shader, "VS_Standard"},
    {"Scaler_VS_MSAA4_SSAA2", PortKind::Shader, "VS_MSAA4_SSAA2"},
    {"Scaler_VS_MSAA4_SSAA4", PortKind::Shader, "VS_MSAA4_SSAA4"},
    {"Scaler_VS_ReloadZCull", PortKind::Shader, "VS_ReloadZCull"},
    {"Scaler_PS_Standard", PortKind::Shader, "PS_Standard"},
    {"Scaler_PS_Depth_DownSample", PortKind::Shader, "PS_Depth_DownSample"},
    {"Scaler_PS_ReloadZCull", PortKind::Shader, "PS_ReloadZCull"},
    {"Scaler_PS_MSAA4_SSAA2", PortKind::Shader, "PS_MSAA4_SSAA"},
    {"Scaler_PS_MSAA4_SSAA4", PortKind::Shader, "PS_MSAA4_SSAA"},
    {"Scaler_PS_Lanczos3_H", PortKind::Shader, "PS_Lanczos3_H"},
    {"Scaler_PS_Lanczos3_V", PortKind::Shader, "PS_Lanczos3_V"},
    {"Scaler_PS_FXAA2", PortKind::Shader, "PS_EdgeSmooth"},   // our own, not a translation
    {"Scaler_PS_Standard_MS", PortKind::MSResolve, "PS_Standard_Resolved"},
    {"Scaler_PS_Standard_MS2x", PortKind::MSResolve, "PS_Standard_Resolved"},
    {"Scaler_PS_Standard_MS4x", PortKind::MSResolve, "PS_Standard_Resolved"},
    {"Scaler_PS_Standard_MS8x", PortKind::MSResolve, "PS_Standard_Resolved"},
    {"Scaler_PS_Standard_MS16x", PortKind::MSResolve, "PS_Standard_Resolved"},
    {"Scaler_PS_Depth_DownSample_MS", PortKind::MSDepthResolve, "PS_Depth_DownSample"},
    {"Scaler_PS_Depth_DownSample_MS2x", PortKind::MSDepthResolve, "PS_Depth_DownSample"},
    {"Scaler_PS_Depth_DownSample_MS4x", PortKind::MSDepthResolve, "PS_Depth_DownSample"},
    {"Scaler_PS_Depth_DownSample_MS8x", PortKind::MSDepthResolve, "PS_Depth_DownSample"},
    {"Scaler_PS_Depth_DownSample_MS16x", PortKind::MSDepthResolve, "PS_Depth_DownSample"},
};

struct BlobMapEntry {
    unsigned char checksum[16];
    const char* name;
};

// Generated at configure time from build/shaders/*.dxbc (empty when the original shaders were not extracted).
const BlobMapEntry kBlobMap[] = {
#include "gpu11_blobmap.inc"
    {{0}, nullptr},
};

bool equalsNoCase(const char* a, const char* b)
{
    for (; *a && *b; a++, b++) {
        char ca = *a, cb = *b;
        if (ca >= 'a' && ca <= 'z')
            ca = (char)(ca - 32);
        if (cb >= 'a' && cb <= 'z')
            cb = (char)(cb - 32);
        if (ca != cb)
            return false;
    }
    return *a == *b;
}

} // namespace

const OriginalShader* findOriginal(const char* name)
{
    for (const OriginalShader& o : kOriginals)
        if (std::strcmp(o.name, name) == 0)
            return &o;
    return nullptr;
}

const PortShader* findPort(const char* entry)
{
    for (const PortShader& p : kPorts)
        if (std::strcmp(p.entry, entry) == 0)
            return &p;
    return nullptr;
}

const PortShader* nullPixelShader()
{
    return &kNullPs;
}

const char* identifyBlob(const void* bytecode, size_t length)
{
    if (bytecode == nullptr)
        return nullptr;
    // OpenKami source-built tag format ("OKSH" + NUL-terminated original shader name):
    // lets flower_kernel_gpu11 build without embedding original DXBC shader bytes from orig/flower_kernel.dll.
    if (length >= 6 && std::memcmp(bytecode, "OKSH", 4) == 0) {
        const char* name = (const char*)bytecode + 4;
        size_t maxLen = length - 4;
        size_t n = 0;
        while (n < maxLen && name[n] != '\0')
            ++n;
        if (n > 0 && n < maxLen) {
            const OriginalShader* o = findOriginal(name);
            if (o != nullptr)
                return o->name;
        }
        return nullptr;
    }
    if (length < 20 || std::memcmp(bytecode, "DXBC", 4) != 0)
        return nullptr;
    // Some blobs are compiled twice into the kernel under different names (GXPacket_PS_Texture == Device_psTexture,
    // GXPacket_VS_0 == a Device_ shader): prefer the name that has a port.
    const unsigned char* checksum = (const unsigned char*)bytecode + 4;
    const char* first = nullptr;
    for (const BlobMapEntry& e : kBlobMap) {
        if (e.name == nullptr || std::memcmp(e.checksum, checksum, 16) != 0)
            continue;
        if (findOriginal(e.name) != nullptr)
            return e.name;
        if (first == nullptr)
            first = e.name;
    }
    return first;
}

int blobMapSize()
{
    return (int)(sizeof(kBlobMap) / sizeof(kBlobMap[0])) - 1;
}

int attributeLocation(const PortShader* port, const char* semantic, UINT index)
{
    if (port == nullptr || port->inputs == nullptr || semantic == nullptr)
        return -1;
    for (const InputSemantic* s = port->inputs; s->name != nullptr; s++)
        if (s->index == index && equalsNoCase(s->name, semantic))
            return (int)s->location;
    return -1;
}

} // namespace detail
} // namespace gpu11
