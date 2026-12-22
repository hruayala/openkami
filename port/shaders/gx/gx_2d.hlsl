// SPDX-License-Identifier: GPL-3.0-or-later
// P3: ports of the kernel's 2D and screen-effect vertex shaders VS_4..VS_10 (flower_kernel.dll GXPacket), written from
// build/shaders/GXPacket_VS_*.asm and checked against the originals by port/src/gxcheck.
#include "gx_common.hlsli"

#ifdef GX_SDL
cbuffer GXEffectUniforms : register(b2, space1)
{
    float4 Bokasi0;                 // cb6
    float4 Bokasi1;
};
#else
cbuffer cb6 : register(b6)
{
    float4 Bokasi0;
    float4 Bokasi1;
};
#endif

// Screen position interpolant of a vertex already in clip space: xy = (clip.xy * 0.5 + clip.w * 0.5) * screen size,
// zw = clip.zw.
float4 gxScreen(float4 clip)
{
    return float4((clip.xy * 0.5 + clip.w * 0.5) * SCREEN_SIZE, clip.zw);
}

// Clip-space input with the z bias applied.
float4 gxBiased(float4 clip)
{
    return float4(clip.xy, Z_BIAS * clip.w + clip.z, clip.w);
}

// VERTEX_SHADER_TYPE_4: clip-space position, colour and texture coordinates passed through, no fog.
GXVaryings VS_4(GXModelVertex v)
{
    GXVaryings o;
    o.pos = gxBiased(v.pos);
    o.color = v.color;
    o.uv = v.uv;
    o.fog = 0;
    o.screen = gxScreen(v.pos);
    return o;
}

struct GXBlurVaryings {
    float4 pos : SV_Position;
    float4 uv0 : TEXCOORD0;
    float4 uv1 : TEXCOORD1;
    float4 screen : TEXCOORD2;
};

// VERTEX_SHADER_TYPE_5: four texture coordinates offset diagonally by +-HoseiColor.xy (clamped to 0..1).
GXBlurVaryings VS_5(GXModelVertex v)
{
    GXBlurVaryings o;
    o.pos = gxBiased(v.pos);
    const float2 d = HoseiColor.xy;
    o.uv0.xy = saturate(v.uv.xy - d);
    o.uv0.zw = saturate(float2(d.x, -d.y) + v.uv.xy);
    o.uv1.xy = saturate(v.uv.xy + d);
    o.uv1.zw = saturate(float2(-d.x, d.y) + v.uv.xy);
    o.screen = gxScreen(v.pos);
    return o;
}

// VERTEX_SHADER_TYPE_6: ViewProj only; colour alpha x2; texture coordinate = screen position pulled towards the centre
// by TEXCOORD.x / 16 (radial blur).
GXVaryings VS_6(GXModelVertex v)
{
    GXVaryings o;
    float4 clip;
    const float z = dot(ViewProj[2], v.pos);
    clip.w = dot(ViewProj[3], v.pos);
    o.pos.z = Z_BIAS * clip.w + z;
    clip.x = dot(ViewProj[0], v.pos);
    clip.y = dot(ViewProj[1], v.pos);
    o.pos.xyw = clip.xyw;
    o.color = v.color * float4(1.0, 1.0, 1.0, 2.0);
    const float2 ndc = float2(clip.x, -clip.y) / clip.w + 1.0;
    o.screen = float4((clip.xy * 0.5 + clip.w * 0.5) * SCREEN_SIZE, z, clip.w);
    const float2 centre = (ndc * 0.5 + -0.5) * v.uv.x;
    o.uv = float4(-centre * 0.0625 + ndc * 0.5, 0.0, 0.0);
    o.fog = 0;
    return o;
}

// VERTEX_SHADER_TYPE_7: blur taps: uv + Bokasi0 (two), uv + Bokasi1.xy.
GXVaryings VS_7(GXModelVertex v)
{
    GXVaryings o;
    o.pos = gxBiased(v.pos);
    o.color = v.uv.xyxy + Bokasi0;
    o.uv = float4(v.uv.xy + Bokasi1.xy, 0.0, 0.0);
    o.fog = 0;
    o.screen = gxScreen(v.pos);
    return o;
}

// VERTEX_SHADER_TYPE_8: as VS_1 without HoseiColor and without the texture matrix (fog still from its .w).
GXVaryings VS_8(GXModelVertex v)
{
    GXVaryings o = gxProject(mul(World, v.pos), v.uv.xy);
    o.color = v.color;
    o.uv = float4(v.uv.xy, 0.0, 0.0);
    return o;
}

// VERTEX_SHADER_TYPE_9: full-screen quad from the texture coordinates (position ignored).
GXVaryings VS_9(GXModelVertex v)
{
    GXVaryings o;
    const float2 p = v.uv.xy * float2(2.0, -2.0) + float2(-1.0, 1.0);
    o.pos = float4(p, Z_BIAS, 1.0);
    o.color = v.color;
    o.uv = v.uv;
    o.fog = 0;
    o.screen = float4((p * 0.5 + 0.5) * SCREEN_SIZE, 0.0, 1.0);
    return o;
}

// VERTEX_SHADER_TYPE_10: clip-space position, no colour; uv.z carries the clip z.
GXVaryings VS_10(GXModelVertex v)
{
    GXVaryings o;
    o.pos = gxBiased(v.pos);
    o.color = 0;
    o.uv = float4(v.uv.xy, v.pos.z, 0.0);
    o.fog = 0;
    o.screen = gxScreen(v.pos);
    return o;
}
