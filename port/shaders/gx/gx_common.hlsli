// SPDX-License-Identifier: GPL-3.0-or-later
// P3: shared declarations of the GXPacket shader ports (flower_kernel.dll's GXPacket_* shaders, disassembled into
// build/shaders/*.asm by tools/dxbc_dump.py). One source, two builds:
//   - default (FXC, vs_4_0/ps_4_1): the original's constant buffer slots (cb0..cb13), so port/src/gxcheck can run a port
//     and the original DXBC on the same D3D11 device with the same bindings and compare the outputs;
//   - GX_SDL (DXC -> SPIR-V/DXIL): SDL_GPU's binding model (vertex uniforms b#/space1, fragment textures and samplers
//     t#,s#/space2, fragment uniforms b#/space3, at most 4 uniform buffers per stage), so the original buffers are packed
//     into one vertex and one pixel uniform block of float4-aligned members (same layout under HLSL and std140 rules).
// Member names follow the original's reflection data.
#ifndef GX_COMMON_HLSLI
#define GX_COMMON_HLSLI

#ifdef GX_SDL
cbuffer GXVertexUniforms : register(b0, space1)
{
    row_major float4x4 World;       // cb0
    row_major float4x4 ViewProj;    // cb1
    float4 TexCoord0;               // cb2 row 0 (float2x4 TexCoord)
    float4 TexCoord1;               // cb2 row 1
    float4 HoseiColor;              // cb3
    float4 FogColor;                // cb4
    float4 VsCb12;                  // cb12: HokanRate, cb12_dummy, ScreenWidth, ScreenHeight
    uint4 VsCb13a;                  // cb13: _alphaTestEnable, _alphaRef, _alphaFunc, _alphaToCoverageEnable
    float4 VsCb13b;                 // cb13: _zBias, _verticalScale, -, -
    float4 BuruBuru;                // cb5 (x: shake seed, VS_3)
};
cbuffer GXSkinUniforms : register(b1, space1)
{
    float4 gSkinRows[144];          // cb8: row_major float3x4 gSkinMatrixArray[48]
};
cbuffer GXPixelUniforms : register(b0, space3)
{
    uint4 PsCb13a;                  // cb13: _alphaTestEnable, _alphaRef, _alphaFunc, _alphaToCoverageEnable
    float4 PsCb12;                  // cb12: HokanRate, cb12_dummy, ScreenWidth, ScreenHeight
    float4 PARAM;                   // cb9
    float4 FudeColor;               // cb11
    float4 TextureSize;             // cb1 of PS_Black_ModulateClut (gTextureSize; zw = texel size)
};
#define SKIN_ROW(i) gSkinRows[i]
#define TEXTURE_SIZE TextureSize
#define HOKAN_RATE PsCb12.x
#define TEXCOORD_ROW0 TexCoord0
#define TEXCOORD_ROW1 TexCoord1
#define SCREEN_SIZE VsCb12.zw
#define Z_BIAS VsCb13b.x
#define VERTICAL_SCALE VsCb13b.y
#define ALPHA_TEST_ENABLE PsCb13a.x
#define ALPHA_REF PsCb13a.y
#define ALPHA_FUNC PsCb13a.z
#define ALPHA_TO_COVERAGE PsCb13a.w
// SDL_GPU's D3D12 backend binds vertex attribute n to semantic TEXCOORDn.
#define GX_IN_POSITION TEXCOORD0
#define GX_IN_COLOR TEXCOORD1
#define GX_IN_UV TEXCOORD2
#define GX_IN_INDICES TEXCOORD3
#define GX_IN_WEIGHTS TEXCOORD4
#define GX_TEXTURE(name, slot) [[vk::combinedImageSampler]][[vk::binding(slot, 2)]] Texture2D<float4> name : register(t##slot, space2)
#define GX_SAMPLER(name, slot) [[vk::combinedImageSampler]][[vk::binding(slot, 2)]] SamplerState name : register(s##slot, space2)
#else
cbuffer cb0 : register(b0) { row_major float4x4 World; };
#ifdef GX_CB1_TEXTURE_SIZE
cbuffer cb1 : register(b1) { float4 gTextureSize; };     // PS_Black_ModulateClut: cb1 is the texture size
#define TEXTURE_SIZE gTextureSize
#else
cbuffer cb1 : register(b1) { row_major float4x4 ViewProj; };
#endif
cbuffer cb2 : register(b2) { row_major float2x4 TexCoord; };
cbuffer cb3 : register(b3) { float4 HoseiColor; };
cbuffer cb4 : register(b4) { float4 FogColor; };
cbuffer cb5 : register(b5) { float4 BuruBuru; };
cbuffer cb8 : register(b8) { row_major float3x4 gSkinMatrixArray[48]; };
cbuffer cb9 : register(b9) { float4 PARAM; };
cbuffer cb11 : register(b11) { float4 FudeColor; };
cbuffer cb12 : register(b12)
{
    float HokanRate;
    float cb12_dummy;
    float ScreenWidth;
    float ScreenHeight;
};
cbuffer cb13 : register(b13)
{
    uint _alphaTestEnable;
    uint _alphaRef;
    uint _alphaFunc;
    uint _alphaToCoverageEnable;
    float _zBias;
    float _verticalScale;
    float _cb13_dummy2;
    float _cb13_dummy3;
};
#define TEXCOORD_ROW0 TexCoord[0]
#define TEXCOORD_ROW1 TexCoord[1]
#define SKIN_ROW(i) gSkinMatrixArray[(uint)(i) / 3u][(uint)(i) % 3u]
#define HOKAN_RATE HokanRate
#define SCREEN_SIZE float2(ScreenWidth, ScreenHeight)
#define Z_BIAS _zBias
#define VERTICAL_SCALE _verticalScale
#define ALPHA_TEST_ENABLE _alphaTestEnable
#define ALPHA_REF _alphaRef
#define ALPHA_FUNC _alphaFunc
#define ALPHA_TO_COVERAGE _alphaToCoverageEnable
#define GX_IN_POSITION POSITION
#define GX_IN_COLOR COLOR
#define GX_IN_UV TEXCOORD0
#define GX_IN_INDICES BLENDINDICES
#define GX_IN_WEIGHTS BLENDWEIGHT
#define GX_TEXTURE(name, slot) Texture2D<float4> name : register(t##slot)
#define GX_SAMPLER(name, slot) SamplerState name : register(s##slot)
#endif

// Vertex input of the model shaders (GXPacket's model vertex layout).
struct GXModelVertex {
    float4 pos : GX_IN_POSITION;
    float4 color : GX_IN_COLOR;
    float4 uv : GX_IN_UV;
};

// Vertex input of the skinned model shaders: up to three bones (indices in .yzw as UNORM8 values, weights in .xyz).
struct GXSkinVertex {
    float4 pos : GX_IN_POSITION;
    float4 color : GX_IN_COLOR;
    float4 uv : GX_IN_UV;
    float4 indices : GX_IN_INDICES;
    float4 weights : GX_IN_WEIGHTS;
};

// Interpolants shared by the 3D vertex and pixel shaders (the original's output signature).
struct GXVaryings {
    float4 pos : SV_Position;
    float4 color : TEXCOORD0;       // vertex colour * HoseiColor
    float4 uv : TEXCOORD1;          // xy: texture coordinate (TexCoord matrix), zw: 0
    float4 fog : TEXCOORD2;         // xyz: FogColor, w: fog factor (1 = no fog)
    float4 screen : TEXCOORD3;      // xy: pixel position * w, z: clip z before the z bias, w: clip w
};

#ifndef GX_CB1_TEXTURE_SIZE
// World -> clip with the kernel's vertical scale and z bias, plus the screen position and fog factor every 3D vertex
// shader computes the same way (VS_1, VS_NSkinBlack and the skinned variants).
GXVaryings gxProject(float4 world, float2 uv)
{
    GXVaryings o;
    float4 clip;
    clip.x = dot(ViewProj[0], world);
    clip.y = dot(ViewProj[1], world) * VERTICAL_SCALE;
    const float z = dot(ViewProj[2], world);
    clip.w = dot(ViewProj[3], world);
    o.pos = float4(clip.x, clip.y, Z_BIAS * clip.w + z, clip.w);
    o.screen = float4((clip.xy * 0.5 + clip.w * 0.5) * SCREEN_SIZE, z, clip.w);
    const float3 st = float3(uv, 1.0);
    o.uv = float4(dot(TEXCOORD_ROW0.xyz, st), dot(TEXCOORD_ROW1.xyz, st), 0.0, 0.0);
    o.fog = float4(FogColor.xyz, saturate(TEXCOORD_ROW1.w * clip.w + TEXCOORD_ROW0.w));
    o.color = 0;
    return o;
}
#endif

// Skinning: weight.y with bone indices.z first, then weight.x (indices.y) and weight.z (indices.w), as the original.
float4 gxSkin(GXSkinVertex v)
{
    const int3 row = (int3)(v.indices.yzw * 255.5) * 3;
    float3 p;
    p = float3(dot(SKIN_ROW(row.y), v.pos), dot(SKIN_ROW(row.y + 1), v.pos), dot(SKIN_ROW(row.y + 2), v.pos)) * v.weights.y;
    p = float3(dot(SKIN_ROW(row.x), v.pos), dot(SKIN_ROW(row.x + 1), v.pos), dot(SKIN_ROW(row.x + 2), v.pos)) * v.weights.x + p;
    p = float3(dot(SKIN_ROW(row.z), v.pos), dot(SKIN_ROW(row.z + 1), v.pos), dot(SKIN_ROW(row.z + 2), v.pos)) * v.weights.z + p;
    return float4(p, 1.0);
}

// GX alpha compare (D3D9-style function numbers 0..7, reference in 1/255): true when the pixel passes.
bool gxAlphaTest(float alpha)
{
    if (ALPHA_TEST_ENABLE == 0)
        return true;
    const float ref = (float)ALPHA_REF * (1.0 / 255.0);
    switch (ALPHA_FUNC) {
    case 0: return false;           // never
    case 1: return alpha < ref;     // less
    case 2: return ref == alpha;    // equal
    case 3: return ref >= alpha;    // less or equal
    case 4: return ref < alpha;     // greater
    case 5: return ref != alpha;    // not equal
    case 6: return alpha >= ref;    // greater or equal
    default: return true;           // 7: always
    }
}

// Alpha to coverage with an ordered dither: for each sample of the render target (standard D3D sample positions), the
// alpha extrapolated to the sample is compared with a 4x4 Bayer threshold at twice the pixel resolution; samples below it
// are masked out. _alphaToCoverageEnable holds the sample count (1: one sample, dithered per pixel; 0: off).
static const float4 kGXDither[4] = {
    float4(1.0, 13.0, 4.0, 16.0) / 17.0,
    float4(9.0, 5.0, 12.0, 8.0) / 17.0,
    float4(3.0, 15.0, 2.0, 14.0) / 17.0,
    float4(11.0, 7.0, 10.0, 6.0) / 17.0,
};
static const float2 kGXSamples2[2] = { float2(4, 4) / 16.0, float2(-4, -4) / 16.0 };
static const float2 kGXSamples4[4] = { float2(-2, -6) / 16.0, float2(6, -2) / 16.0, float2(-6, 2) / 16.0, float2(2, 6) / 16.0 };
static const float2 kGXSamples8[8] = {
    float2(1, -3) / 16.0, float2(-1, 3) / 16.0, float2(5, 1) / 16.0, float2(-3, -5) / 16.0,
    float2(-5, 5) / 16.0, float2(-7, -1) / 16.0, float2(3, 7) / 16.0, float2(7, -7) / 16.0,
};
// Sample 3 is (4, 1) in the original (both the alpha slope and the dither offset), not the standard pattern's (4, -1).
static const float2 kGXSamples16[16] = {
    float2(1, 1) / 16.0, float2(-1, -3) / 16.0, float2(-3, 2) / 16.0, float2(4, 1) / 16.0,
    float2(-5, -2) / 16.0, float2(2, 5) / 16.0, float2(5, 3) / 16.0, float2(3, -5) / 16.0,
    float2(-2, 6) / 16.0, float2(0, -7) / 16.0, float2(-4, -6) / 16.0, float2(-6, 4) / 16.0,
    float2(-8, 0) / 16.0, float2(7, -4) / 16.0, float2(6, 7) / 16.0, float2(-7, -8) / 16.0,
};

float gxDitherThreshold(float2 p)
{
    const uint2 d = (uint2)p & 3;
    return kGXDither[d.y][d.x];
}

uint gxSampleMask(float alpha, float2 pixel, float2 slope, float2 s, uint bit, uint mask)
{
    const float a = alpha + (slope.x * s.x + slope.y * s.y);
    return a < gxDitherThreshold((pixel + s) * 2.0) ? mask & ~(1u << bit) : mask;
}

uint gxCoverage(float alpha, float4 screen)
{
    const uint samples = ALPHA_TO_COVERAGE;
    if (samples == 0)
        return 0xFFFFFFFF;
    const float2 pixel = screen.xy / screen.w;
    if (samples == 1)
        return alpha < gxDitherThreshold(pixel) ? 0xFFFFFFFE : 0xFFFFFFFF;
    const float2 slope = float2(ddx(alpha), ddy(alpha));
    uint mask = 0xFFFFFFFF;
    uint i;
    if (samples == 2) {
        [unroll] for (i = 0; i < 2; i++)
            mask = gxSampleMask(alpha, pixel, slope, kGXSamples2[i], i, mask);
    } else if (samples == 4) {
        [unroll] for (i = 0; i < 4; i++)
            mask = gxSampleMask(alpha, pixel, slope, kGXSamples4[i], i, mask);
    } else if (samples == 8) {
        [unroll] for (i = 0; i < 8; i++)
            mask = gxSampleMask(alpha, pixel, slope, kGXSamples8[i], i, mask);
    } else if (samples == 16) {
        [unroll] for (i = 0; i < 16; i++)
            mask = gxSampleMask(alpha, pixel, slope, kGXSamples16[i], i, mask);
    }
    return mask;
}

// Fog: lerp from FogColor to the colour by the fog factor (fog.w = 1: no fog).
float3 gxFog(float3 color, float4 fog)
{
    return fog.w * (color - fog.xyz) + fog.xyz;
}

struct GXPixelOut {
    float4 color : SV_Target0;
    uint coverage : SV_Coverage;
};

#endif
