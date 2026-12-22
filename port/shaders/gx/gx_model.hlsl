// SPDX-License-Identifier: GPL-3.0-or-later
// P3: ports of the kernel's model shaders (flower_kernel.dll GXPacket): the static and skinned model vertex shaders
// (VS_1, VS_2, VS_NSkinBlack, VS_SkinBlack) and the model pixel shaders (PS_Model, PS_ModelTexture and its variants).
// Written from build/shaders/GXPacket_*.asm; port/src/gxcheck compares each one with the original on D3D11.
#include "gx_common.hlsli"

GX_TEXTURE(gBaseTexture, 0);
GX_SAMPLER(gBaseSampler, 0);
GX_TEXTURE(gBaseTexture2, 1);
GX_SAMPLER(gBaseSampler2, 1);

// VERTEX_SHADER_TYPE_2D (VS_0): world matrix, colour and all four texture coordinates passed through, no fog
// (fog interpolant 0).
GXVaryings VS_0(GXModelVertex v)
{
    GXVaryings o = gxProject(mul(World, v.pos), v.uv.xy);
    o.color = v.color;
    o.uv = v.uv;
    o.fog = 0;
    return o;
}

// VERTEX_SHADER_TYPE_1: world matrix, vertex colour times HoseiColor.
GXVaryings VS_1(GXModelVertex v)
{
    GXVaryings o = gxProject(mul(World, v.pos), v.uv.xy);
    o.color = v.color * HoseiColor;
    return o;
}

// VERTEX_GEOMETRY_SHADER_3D_TYPE_BLACK: as VS_1, but the colour is black with HoseiColor's alpha.
GXVaryings VS_NSkinBlack(GXModelVertex v)
{
    GXVaryings o = gxProject(mul(World, v.pos), v.uv.xy);
    o.color = float4(0.0, 0.0, 0.0, HoseiColor.w);
    return o;
}

// GS_Default emulation. The kernel pairs both ink-outline vertex shaders with a geometry shader (GXPacket_GS_Default) that
// drops a whole triangle when any of its vertices has z/w < 0, z/w > 1, |x/w| > 4 or |y/w| > 4 (NaN passes every test).
// SDL_GPU has no geometry stage, so the test moves into the vertex shader: a failing vertex gets a NaN position, and the
// rasteriser drops every triangle that uses it, which is the same set of triangles. gxcheck compares this with the
// original VS + GS on D3D11 (the NaN rule is D3D's; on Vulkan it holds on common drivers [H]).
float4 gxGuardBand(float4 pos)
{
    const float3 ndc = pos.xyz / pos.w;
    const bool drop = ndc.z < 0.0 || 1.0 < ndc.z || 4.0 < abs(ndc.x) || 4.0 < abs(ndc.y);
    return drop ? asfloat(0x7FC00000u).xxxx : pos;
}

GXVaryings VS_NSkinBlack_GS(GXModelVertex v)
{
    GXVaryings o = VS_NSkinBlack(v);
    o.pos = gxGuardBand(o.pos);
    return o;
}

// VERTEX_SHADER_TYPE_3D: skinned model (gSkinMatrixArray), vertex colour times HoseiColor.
GXVaryings VS_2(GXSkinVertex v)
{
    GXVaryings o = gxProject(gxSkin(v), v.uv.xy);
    o.color = v.color * HoseiColor;
    return o;
}

// Shake ("BuruBuru"): frac(sin(dot(p, (12.9898, 78.233))) * 43758.5453) - 0.5.
float gxShakeHash(float2 p)
{
    return frac(sin(dot(p, float2(12.9898, 78.233))) * 43758.5453) + -0.5;
}

// VERTEX_SHADER_TYPE_3: as VS_2, with every vertex shaken by up to FogColor.w / 2 per axis; BuruBuru.x seeds the hash
// (cModel::drawModelSkin passes a frame counter while an actor fades in).
GXVaryings VS_3(GXSkinVertex v)
{
    float4 world = gxSkin(v);
    const float3 seed = world.xzy + BuruBuru.x;
    float3 shake;
    shake.x = gxShakeHash(seed.xy) * FogColor.w;
    shake.y = gxShakeHash(float2(shake.x, seed.z)) * FogColor.w;
    shake.z = gxShakeHash(shake.xy) * FogColor.w;
    world.xyz += shake;
    GXVaryings o = gxProject(world, v.uv.xy);
    o.color = v.color * HoseiColor;
    return o;
}

// VERTEX_GEOMETRY_SHADER_3DSKIN_TYPE_BLACK: as VS_2, colour black with the vertex alpha times HoseiColor's alpha.
GXVaryings VS_SkinBlack(GXSkinVertex v)
{
    GXVaryings o = gxProject(gxSkin(v), v.uv.xy);
    o.color = float4(0.0, 0.0, 0.0, v.color.w * HoseiColor.w);
    return o;
}

GXVaryings VS_SkinBlack_GS(GXSkinVertex v)
{
    GXVaryings o = VS_SkinBlack(v);
    o.pos = gxGuardBand(o.pos);
    return o;
}

// PIXEL_SHADER_TYPE_3D: vertex colour (rgb saturated, alpha x2), fog, alpha to coverage.
GXPixelOut PS_Model(GXVaryings i)
{
    GXPixelOut o;
    o.color.xyz = gxFog(saturate(i.color.xyz), i.fog);
    o.coverage = gxCoverage(i.color.w + i.color.w, i.screen);
    o.color.w = i.color.w * 2.0;
    return o;
}

// PIXEL_SHADER_TYPE_3D_WITH_TEXTURE: alpha test on the texture alpha, colour = saturate(saturate(vertex colour) x2 *
// texture), fog, alpha to coverage, transparent pixels discarded.
GXPixelOut PS_ModelTexture(GXVaryings i)
{
    GXPixelOut o;
    if (!gxAlphaTest(gBaseTexture.Sample(gBaseSampler, i.uv.xy).w))
        discard;
    const float4 vertexColor = saturate(i.color);
    const float4 color = saturate((vertexColor + vertexColor) * gBaseTexture.Sample(gBaseSampler, i.uv.xy));
    o.color.xyz = gxFog(color.xyz, i.fog);
    o.coverage = gxCoverage(color.w, i.screen);
    if (0.0 >= color.w)
        discard;
    o.color.w = color.w;
    return o;
}

// The textured variants share this: alpha test on the base texture's alpha, colour = saturate(saturate(vertex colour) x2
// * texel).
float4 gxTexturedColor(GXVaryings i, float4 texel)
{
    if (!gxAlphaTest(gBaseTexture.Sample(gBaseSampler, i.uv.xy).w))
        discard;
    const float4 vertexColor = saturate(i.color);
    return saturate((vertexColor + vertexColor) * texel);
}

// PIXEL_SHADER_TYPE_3D_WITH_TEXTURE_HOKAN: two textures mixed by HokanRate.
GXPixelOut PS_ModelTexture_hokan(GXVaryings i)
{
    GXPixelOut o;
    const float4 t0 = gBaseTexture.Sample(gBaseSampler, i.uv.xy);
    const float4 t1 = gBaseTexture2.Sample(gBaseSampler2, i.uv.xy);
    const float4 color = gxTexturedColor(i, HOKAN_RATE * (t1 - t0) + t0);
    o.color.xyz = gxFog(color.xyz, i.fog);
    o.coverage = gxCoverage(color.w, i.screen);
    o.color.w = color.w;
    return o;
}

// PIXEL_SHADER_TYPE_3D_WITH_TEXTURE_SP: texture coordinates clamped to +-PARAM.xy * 4096.
GXPixelOut PS_ModelTextureSp(GXVaryings i)
{
    GXPixelOut o;
    const float2 limit = PARAM.xy * 4096.0;
    const float2 uv = min(limit, max(-limit, i.uv.xy));
    const float4 color = gxTexturedColor(i, gBaseTexture.Sample(gBaseSampler, uv));
    o.color.xyz = gxFog(color.xyz, i.fog);
    o.coverage = gxCoverage(color.w, i.screen);
    o.color.w = color.w;
    return o;
}

// PIXEL_SHADER_TYPE_3D_COVERAGEON: alpha replaced by its square root (output and coverage).
GXPixelOut PS_ModelTexture_CoverageOn(GXVaryings i)
{
    GXPixelOut o;
    const float4 color = gxTexturedColor(i, gBaseTexture.Sample(gBaseSampler, i.uv.xy));
    o.color.xyz = gxFog(color.xyz, i.fog);
    const float alpha = sqrt(color.w);
    o.coverage = gxCoverage(alpha, i.screen);
    o.color.w = alpha;
    return o;
}

// PIXEL_SHADER_TYPE_3D_COVERAGEON_HOKAN.
GXPixelOut PS_ModelTexture_CoverageOn_hokan(GXVaryings i)
{
    GXPixelOut o;
    const float4 t0 = gBaseTexture.Sample(gBaseSampler, i.uv.xy);
    const float4 t1 = gBaseTexture2.Sample(gBaseSampler2, i.uv.xy);
    const float4 color = gxTexturedColor(i, HOKAN_RATE * (t1 - t0) + t0);
    o.color.xyz = gxFog(color.xyz, i.fog);
    const float alpha = sqrt(color.w);
    o.coverage = gxCoverage(alpha, i.screen);
    o.color.w = alpha;
    return o;
}

// PIXEL_SHADER_TYPE_3D_SKIN_MONO: grey (mean of the saturated vertex colour) tinted with FudeColor.
GXPixelOut PS_SkinModel_mono(GXVaryings i)
{
    GXPixelOut o;
    const float grey = dot(saturate(i.color.xyz), 1.0 / 3.0);
    o.color.xyz = gxFog(grey * FudeColor.xyz, i.fog);
    o.coverage = gxCoverage(i.color.w + i.color.w, i.screen);
    o.color.w = i.color.w * 2.0;
    return o;
}

// PIXEL_SHADER_TYPE_3D_SKIN_WITH_TEXTURE_MONO.
GXPixelOut PS_SkinModelTexture_mono(GXVaryings i)
{
    GXPixelOut o;
    const float4 color = gxTexturedColor(i, gBaseTexture.Sample(gBaseSampler, i.uv.xy));
    const float grey = dot(color.xyz, 1.0 / 3.0);
    o.color.xyz = gxFog(grey * FudeColor.xyz, i.fog);
    o.coverage = gxCoverage(color.w, i.screen);
    o.color.w = color.w;
    return o;
}
