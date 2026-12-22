// SPDX-License-Identifier: GPL-3.0-or-later
// P3: ports of the kernel's remaining GXPacket pixel shaders (flower_kernel.dll): depth views, lens flare occlusion, movie
// YUV conversion, the "Standard2"/"Black" 2D shaders, SpBlend2 and the perspective (screen copy / MSAA box resolve) filters.
// Written from build/shaders/GXPacket_PS_*.hex.asm (tools/dxbc_dump.py, exact constants); port/src/gxcheck compares each
// one with the original on D3D11. Black_ModulateClut reads cb1 as gTextureSize, so this file declares cb1 that way
// (none of its shaders uses ViewProj).
#define GX_CB1_TEXTURE_SIZE
#include "gx_common.hlsli"

GX_TEXTURE(gBaseTexture, 0);
GX_SAMPLER(gLinearSampler, 0);
GX_TEXTURE(gBaseTexture2, 1);
GX_SAMPLER(gLinearSampler2, 1);
GX_TEXTURE(gBaseTexture3, 2);
GX_SAMPLER(gLinearSampler3, 2);

// Interpolants of the shaders fed by a vertex colour (COLOR0) and one texture coordinate (TEXCOORD1).
struct GXColorUvVaryings {
    float4 pos : SV_Position;
    float4 color : COLOR0;
    float2 uv : TEXCOORD1;
};

// Interpolants of the six-tap blur (three pairs of texture coordinates).
struct GXBlur6Varyings {
    float4 pos : SV_Position;
    float4 uv0 : TEXCOORD0;
    float4 uv1 : TEXCOORD1;
    float4 uv2 : TEXCOORD2;
};

void gxTestAlpha(float alpha)
{
    if (!gxAlphaTest(alpha))
        discard;
}

// PIXEL_SHADER_ZMAP: depth texture red mapped to 1 - 16 z (saturated), alpha from the ramp texture2 at that value.
float4 PS_ZMap(GXVaryings i) : SV_Target
{
    const float z = saturate(1.0 - gBaseTexture.Sample(gLinearSampler, i.uv.xy).x * 16.0);
    const float ramp = gBaseTexture2.Sample(gLinearSampler2, z.xx).w;
    return float4(z, ramp, 0.0, ramp);
}

// PIXEL_SHADER_ZVIEW: the texture's red as grey.
float4 PS_ZView(GXVaryings i) : SV_Target
{
    return gBaseTexture.Sample(gLinearSampler, i.uv.xy).xxxx;
}

// PIXEL_SHADER_LENSFLARE: black, alpha 1 where the flare's depth (uv.z) is at or beyond the depth texture's red.
float4 PS_LensFlare(GXVaryings i) : SV_Target
{
    const float depth = gBaseTexture.Sample(gLinearSampler, i.uv.xy).x;
    return float4(0.0, 0.0, 0.0, i.uv.z >= depth ? 1.0 : 0.0);
}

// PIXEL_SHADER_YUVTORGB: movie frame from three alpha planes (Y, U, V), BT.601 video range; Y alpha tested.
GXPixelOut PS_YUVtoRGB(GXVaryings i)
{
    GXPixelOut o;
    gxTestAlpha(gBaseTexture.Sample(gLinearSampler, i.uv.xy).w);
    const float y = gBaseTexture.Sample(gLinearSampler, i.uv.xy).w + (-16.0 / 255.0);
    const float u = gBaseTexture2.Sample(gLinearSampler2, i.uv.xy).w + (-128.0 / 255.0);
    const float v = gBaseTexture3.Sample(gLinearSampler3, i.uv.xy).w + (-128.0 / 255.0);
    o.color.x = y * 1.164 + v * 1.596;
    o.color.y = y * 1.164 + (u * -0.392 - v * 0.813);
    o.color.z = y * 1.164 + u * 2.017;
    o.color.w = 1.0;
    o.coverage = 0xFFFFFFFF;
    return o;
}

// PIXEL_SHADER_STANDARD2: texture x vertex colour, texture alpha tested.
float4 PS_Standard2(GXColorUvVaryings i) : SV_Target
{
    gxTestAlpha(gBaseTexture.Sample(gLinearSampler, i.uv).w);
    return gBaseTexture.Sample(gLinearSampler, i.uv) * i.color;
}

// PIXEL_SHADER_SPBLEND2: the screen (texture2 at the pixel centre x PARAM.xy) brightened by 1 + 2 x texture alpha x
// colour alpha; opaque. Texture alpha tested.
GXPixelOut PS_SpBlend2(GXVaryings i)
{
    GXPixelOut o;
    gxTestAlpha(gBaseTexture.Sample(gLinearSampler, i.uv.xy).w);
    const float2 screenUv = (i.pos.xy + 0.5) * PARAM.xy;
    const float alpha = gBaseTexture.Sample(gLinearSampler, i.uv.xy).w;
    const float gain = dot(alpha.xx, i.color.ww) + 1.0;
    o.color = float4(gain * gBaseTexture2.Sample(gLinearSampler2, screenUv).xyz, 1.0);
    o.coverage = 0xFFFFFFFF;
    return o;
}

// PIXEL_SHADER_BLACK_BLUR: six weighted taps (weights from the original, they sum to about 1.12); first tap alpha tested.
float4 PS_Black_Blur(GXBlur6Varyings i) : SV_Target
{
    gxTestAlpha(gBaseTexture.Sample(gLinearSampler, i.uv0.xy).w);
    float4 color = gBaseTexture.Sample(gLinearSampler, i.uv0.zw) * asfloat(0x3e111111);
    color = gBaseTexture.Sample(gLinearSampler, i.uv0.xy) * asfloat(0x3e2aaaab) + color;
    color = gBaseTexture.Sample(gLinearSampler, i.uv1.xy) * asfloat(0x3df69d03) + color;
    color = gBaseTexture.Sample(gLinearSampler, i.uv1.zw) * asfloat(0x3dd19f10) + color;
    color = gBaseTexture.Sample(gLinearSampler, i.uv2.xy) * asfloat(0x3db22d9a) + color;
    return gBaseTexture.Sample(gLinearSampler, i.uv2.zw) * 0.5 + color;
}

// PIXEL_SHADER_BLACK_MODULATECLUT: the texture's green at four rotated-grid taps (gTextureSize.zw = texel size) looked up
// in the colour table texture2 and averaged; alpha = 2 x the table alpha (saturated) blends the table colour over 3/8 of
// texture3. Texture alpha tested.
float4 PS_Black_ModulateClut(GXColorUvVaryings i) : SV_Target
{
    gxTestAlpha(gBaseTexture.Sample(gLinearSampler, i.uv).w);
    const float4 taps01 = TEXTURE_SIZE.zwzw * float4(-0.25, -0.75, 0.75, -0.25) + i.uv.xyxy;
    const float4 taps23 = TEXTURE_SIZE.zwzw * float4(-0.75, 0.25, 0.25, 0.75) + i.uv.xyxy;
    const float g0 = gBaseTexture.Sample(gLinearSampler, taps01.xy).y;
    const float g1 = gBaseTexture.Sample(gLinearSampler, taps01.zw).y;
    const float g2 = gBaseTexture.Sample(gLinearSampler, taps23.xy).y;
    const float g3 = gBaseTexture.Sample(gLinearSampler, taps23.zw).y;
    float4 clut = gBaseTexture2.Sample(gLinearSampler2, g1.xx) * 0.25;
    clut = gBaseTexture2.Sample(gLinearSampler2, g0.xx) * 0.25 + clut;
    clut = gBaseTexture2.Sample(gLinearSampler2, g2.xx) * 0.25 + clut;
    clut = gBaseTexture2.Sample(gLinearSampler2, g3.xx) * 0.25 + clut;
    const float alpha = saturate(clut.w + clut.w);
    const float3 base = gBaseTexture3.Sample(gLinearSampler3, i.uv).xyz * 0.375;
    return float4(alpha * (clut.xyz - base) + base, alpha);
}

// PIXEL_SHADER_PERSPECTIVE: copy of the screen texture at pixel position x PARAM.xy (no half-pixel offset).
float4 PS_Perspective(GXVaryings i) : SV_Target
{
    return gBaseTexture.Sample(gLinearSampler, i.pos.xy * PARAM.xy);
}

#ifndef GX_SDL
// PIXEL_SHADER_PERSPECTIVE_<n>X: box resolve of an n-sample screen texture (samples summed in order, then / n).
// SDL_GPU cannot bind a multisampled texture to a shader: the SDL_GPU layer resolves with SDL_GPU_STOREOP_RESOLVE and
// uses PS_Perspective instead.
Texture2DMS<float4, 2> gScreen2x : register(t0);
Texture2DMS<float4, 4> gScreen4x : register(t0);
Texture2DMS<float4, 8> gScreen8x : register(t0);
Texture2DMS<float4, 16> gScreen16x : register(t0);

#define GX_PERSPECTIVE_MS(name, texture, count)                \
    float4 name(GXVaryings i) : SV_Target                      \
    {                                                          \
        const int2 p = (int2)i.pos.xy;                         \
        float4 sum = texture.Load(p, 0);                       \
        [unroll] for (int s = 1; s < count; s++)               \
            sum += texture.Load(p, s);                         \
        return sum * (1.0 / count);                            \
    }

GX_PERSPECTIVE_MS(PS_Perspective_2x, gScreen2x, 2)
GX_PERSPECTIVE_MS(PS_Perspective_4x, gScreen4x, 4)
GX_PERSPECTIVE_MS(PS_Perspective_8x, gScreen8x, 8)
GX_PERSPECTIVE_MS(PS_Perspective_16x, gScreen16x, 16)
#else
// PS_Perspective_<n>x on SDL_GPU: gpu11 binds the source resolved (box average); fetch the pixel's texel, sampled at its
// centre with LOD 0 (exact under point or linear filtering; keeps a combined image sampler for Vulkan).
float4 PS_Perspective_Resolved(GXVaryings i) : SV_Target
{
    float w, h;
    gBaseTexture.GetDimensions(w, h);
    const float2 p = (float2)(int2)i.pos.xy;
    return gBaseTexture.SampleLevel(gLinearSampler, (p + 0.5) / float2(w, h), 0.0);
}
#endif
