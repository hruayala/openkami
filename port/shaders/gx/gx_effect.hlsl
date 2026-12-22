// SPDX-License-Identifier: GPL-3.0-or-later
// P3: ports of the kernel's 2D and screen-effect pixel shaders (flower_kernel.dll GXPacket), written from
// build/shaders/GXPacket_PS_*.asm and checked against the originals by port/src/gxcheck. Each one has the GX alpha test
// and alpha to coverage of gx_common.hlsli; the comments say which alpha they test and dither.
#include "gx_common.hlsli"

GX_TEXTURE(gBaseTexture, 0);
GX_SAMPLER(gLinearSampler, 0);
GX_TEXTURE(gBaseTexture2, 1);
GX_SAMPLER(gLinearSampler2, 1);
GX_TEXTURE(gBaseTexture3, 2);
GX_SAMPLER(gLinearSampler3, 2);

// Interpolants of VS_5 (four blur taps, screen position in TEXCOORD2).
struct GXBlurVaryings {
    float4 pos : SV_Position;
    float4 uv0 : TEXCOORD0;
    float4 uv1 : TEXCOORD1;
    float4 screen : TEXCOORD2;
};

float4 gxSample(Texture2D<float4> t, SamplerState s, float2 uv)
{
    return t.Sample(s, uv);
}

// Alpha test on the base texture's alpha at `uv` (most effect shaders).
void gxTestBaseAlpha(float2 uv)
{
    if (!gxAlphaTest(gBaseTexture.Sample(gLinearSampler, uv).w))
        discard;
}

// Clamped green channel, used as a lookup coordinate into a 1D-like ramp texture.
float gxRampCoord(float4 c)
{
    return min(max(c.y, 0.01), 0.99);
}

// PIXEL_SHADER_TYPE_2D: colour, alpha x2 (tested and dithered).
GXPixelOut PS(GXVaryings i)
{
    GXPixelOut o;
    const float4 color = i.color * float4(1.0, 1.0, 1.0, 2.0);
    if (!gxAlphaTest(color.w))
        discard;
    o.coverage = gxCoverage(color.w, i.screen);
    o.color = color;
    return o;
}

// PIXEL_SHADER_TYPE_2D_WITH_TEXTURE: texture x colour x2; tests and dithers the doubled alpha, discards alpha <= 0.
GXPixelOut PS_Texture(GXVaryings i)
{
    GXPixelOut o;
    const float4 texel = gBaseTexture.Sample(gLinearSampler, i.uv.xy) * i.color;
    const float4 color = texel + texel;
    if (!gxAlphaTest(color.w))
        discard;
    o.coverage = gxCoverage(color.w, i.screen);
    if (0.0 >= texel.w)
        discard;
    o.color = color;
    return o;
}

// PIXEL_SHADER_TYPE_2D_WITH_TEXTURE_FIXEDALPHA: rgb = texture x colour x2, alpha = colour alpha x2 (no alpha test).
GXPixelOut PS_TextureWithFixedAlpha(GXVaryings i)
{
    GXPixelOut o;
    const float3 texel = gBaseTexture.Sample(gLinearSampler, i.uv.xy).xyz * i.color.xyz;
    o.color.xyz = texel + texel;
    o.coverage = gxCoverage(i.color.w + i.color.w, i.screen);
    o.color.w = i.color.w * 2.0;
    return o;
}

// PIXEL_SHADER_TEXABLEND: rgb = texture x colour, alpha = colour alpha (dithered); texture alpha tested.
GXPixelOut PS_TexaBlend(GXVaryings i)
{
    GXPixelOut o;
    gxTestBaseAlpha(i.uv.xy);
    o.color.xyz = gBaseTexture.Sample(gLinearSampler, i.uv.xy).xyz * i.color.xyz;
    o.coverage = gxCoverage(i.color.w, i.screen);
    o.color.w = i.color.w;
    return o;
}

// PIXEL_SHADER_DECAL: the texture.
GXPixelOut PS_Decal(GXVaryings i)
{
    GXPixelOut o;
    gxTestBaseAlpha(i.uv.xy);
    const float4 texel = gBaseTexture.Sample(gLinearSampler, i.uv.xy);
    o.coverage = gxCoverage(texel.w, i.screen);
    o.color = texel;
    return o;
}

// PIXEL_SHADER_FUDEVIEW: lerp(texture, texture2 at uv.zw, texture.g x colour alpha).
GXPixelOut PS_FudeView(GXVaryings i)
{
    GXPixelOut o;
    gxTestBaseAlpha(i.uv.xy);
    const float4 t0 = gBaseTexture.Sample(gLinearSampler, i.uv.xy);
    const float4 t1 = gBaseTexture2.Sample(gLinearSampler2, i.uv.zw);
    const float4 color = (t0.y * i.color.w) * (t1 - t0) + t0;
    o.coverage = gxCoverage(color.w, i.screen);
    o.color = color;
    return o;
}

// PIXEL_SHADER_KURONIZIMI: texture minus the ramp texture2 at the texture's green.
GXPixelOut PS_KuroNizimi(GXVaryings i)
{
    GXPixelOut o;
    gxTestBaseAlpha(i.uv.xy);
    const float4 t0 = gBaseTexture.Sample(gLinearSampler, i.uv.xy);
    const float4 color = t0 - gBaseTexture2.Sample(gLinearSampler2, gxRampCoord(t0).xx);
    o.coverage = gxCoverage(color.w, i.screen);
    o.color = color;
    return o;
}

// PIXEL_SHADER_KURONIZIMIFULLBATTLE: as KuroNizimi, minus 2/3 of the ramp at the texture's green at uv - PARAM.xy.
GXPixelOut PS_KuroNizimiFullBattle(GXVaryings i)
{
    GXPixelOut o;
    gxTestBaseAlpha(i.uv.xy);
    const float4 t0 = gBaseTexture.Sample(gLinearSampler, i.uv.xy);
    float4 color = t0 - gBaseTexture2.Sample(gLinearSampler2, gxRampCoord(t0).xx);
    const float shifted = gBaseTexture.Sample(gLinearSampler, saturate(i.uv.xy - PARAM.xy)).y;
    const float4 ramp = gBaseTexture2.Sample(gLinearSampler2, min(max(shifted, 0.01), 0.99).xx);
    color = -ramp * (2.0 / 3.0) + color;
    o.coverage = gxCoverage(color.w, i.screen);
    o.color = color;
    return o;
}

// PIXEL_SHADER_KIDOVIEW: the texture's green as grey, opaque (no alpha to coverage).
GXPixelOut PS_KidoView(GXVaryings i)
{
    GXPixelOut o;
    gxTestBaseAlpha(i.uv.xy);
    o.color = float4(gBaseTexture.Sample(gLinearSampler, i.uv.xy).yyy, 1.0);
    o.coverage = 0xFFFFFFFF;
    return o;
}

// PIXEL_SHADER_BEFOREBLOOM: texture x the ramp texture2's alpha at the texture's green.
GXPixelOut PS_BeforeBloom(GXVaryings i)
{
    GXPixelOut o;
    gxTestBaseAlpha(i.uv.xy);
    const float4 t0 = gBaseTexture.Sample(gLinearSampler, i.uv.xy);
    const float4 color = t0 * gBaseTexture2.Sample(gLinearSampler2, gxRampCoord(t0).xx).w;
    o.coverage = gxCoverage(color.w, i.screen);
    o.color = color;
    return o;
}

// PIXEL_SHADER_BLOOM: mean of four taps (VS_5 interpolants).
GXPixelOut PS_Bloom(GXBlurVaryings i)
{
    GXPixelOut o;
    gxTestBaseAlpha(i.uv0.xy);
    const float4 a = gBaseTexture.Sample(gLinearSampler, i.uv0.xy);
    const float4 b = gBaseTexture.Sample(gLinearSampler, i.uv0.zw);
    const float4 c = gBaseTexture.Sample(gLinearSampler, i.uv1.xy);
    const float4 d = gBaseTexture.Sample(gLinearSampler, i.uv1.zw);
    float4 color = b * 0.25;
    color = a * 0.25 + color;
    color = c * 0.25 + color;
    color = d * 0.25 + color;
    o.coverage = gxCoverage(color.w, i.screen);
    o.color = color;
    return o;
}

// PIXEL_SHADER_MONOCHROME: lerp(texture, ramp texture2 at the texture's green, colour alpha).
GXPixelOut PS_Monochrome(GXVaryings i)
{
    GXPixelOut o;
    gxTestBaseAlpha(i.uv.xy);
    const float4 t0 = gBaseTexture.Sample(gLinearSampler, i.uv.xy);
    const float4 ramp = gBaseTexture2.Sample(gLinearSampler2, gxRampCoord(t0).xx);
    const float4 color = (ramp - t0) * i.color.w + t0;
    o.coverage = gxCoverage(color.w, i.screen);
    o.color = color;
    return o;
}

// PIXEL_SHADER_FILTERTEXTURE: texture x colour.
GXPixelOut PS_FilterTexture(GXVaryings i)
{
    GXPixelOut o;
    gxTestBaseAlpha(i.uv.xy);
    const float4 color = gBaseTexture.Sample(gLinearSampler, i.uv.xy) * i.color;
    o.coverage = gxCoverage(color.w, i.screen);
    o.color = color;
    return o;
}

// PIXEL_SHADER_BOKASHI: weighted taps 1/2, 1/4, 1/4 (VS_7 interpolants: two taps in TEXCOORD0, one in TEXCOORD1).
GXPixelOut PS_Bokashi(GXVaryings i)
{
    GXPixelOut o;
    gxTestBaseAlpha(i.color.xy);
    const float4 a = gBaseTexture.Sample(gLinearSampler, i.color.xy);
    const float4 b = gBaseTexture.Sample(gLinearSampler, i.color.zw);
    const float4 c = gBaseTexture.Sample(gLinearSampler, i.uv.xy);
    float4 color = b * 0.25;
    color = a * 0.5 + color;
    color = c * 0.25 + color;
    o.coverage = gxCoverage(color.w, i.screen);
    o.color = color;
    return o;
}

// PIXEL_SHADER_BOKASHI2: rgb of texture2, alpha = the texture's green.
GXPixelOut PS_Bokashi2(GXVaryings i)
{
    GXPixelOut o;
    gxTestBaseAlpha(i.uv.xy);
    const float alpha = gBaseTexture.Sample(gLinearSampler, i.uv.xy).y;
    const float3 rgb = gBaseTexture2.Sample(gLinearSampler2, i.uv.xy).xyz;
    o.coverage = gxCoverage(alpha, i.screen);
    o.color = float4(rgb, alpha);
    return o;
}

// PIXEL_SHADER_FOG: texture2 looked up at the texture's red.
GXPixelOut PS_Fog(GXVaryings i)
{
    GXPixelOut o;
    gxTestBaseAlpha(i.uv.xy);
    const float depth = gBaseTexture.Sample(gLinearSampler, i.uv.xy).x;
    const float4 color = gBaseTexture2.Sample(gLinearSampler2, depth.xx);
    o.coverage = gxCoverage(color.w, i.screen);
    o.color = color;
    return o;
}

// PIXEL_SHADER_FOGMULTIPLY: 2 x fog ramp x texture3.
GXPixelOut PS_FogMultiply(GXVaryings i)
{
    GXPixelOut o;
    gxTestBaseAlpha(i.uv.xy);
    const float depth = gBaseTexture.Sample(gLinearSampler, i.uv.xy).x;
    float4 fog = gBaseTexture2.Sample(gLinearSampler2, depth.xx);
    fog = fog + fog;
    const float4 color = fog * gBaseTexture3.Sample(gLinearSampler3, i.uv.xy);
    o.coverage = gxCoverage(color.w, i.screen);
    o.color = color;
    return o;
}

// PIXEL_SHADER_SPBLEND: the screen (texture2 at pixel position x PARAM.xy) blended towards the fogged, doubled
// texture x colour by twice its alpha.
GXPixelOut PS_SpBlend(GXVaryings i)
{
    GXPixelOut o;
    gxTestBaseAlpha(i.uv.xy);
    const float2 screenUv = i.pos.xy * PARAM.xy;
    const float4 texel = gBaseTexture.Sample(gLinearSampler, i.uv.xy) * i.color;
    const float alpha = texel.w + texel.w;
    const float3 lit = i.fog.w * (texel.xyz * 2.0 - i.fog.xyz) + i.fog.xyz;
    const float4 screen = gBaseTexture2.Sample(gLinearSampler2, screenUv);
    const float4 color = (screen - float4(lit, alpha)) * alpha + screen;
    o.coverage = gxCoverage(color.w, i.screen);
    o.color = color;
    return o;
}

// PIXEL_SHADER_KIDOMULTIPLY: 2 x texture x ramp texture2 at the texture's green.
GXPixelOut PS_KidoMultiply(GXVaryings i)
{
    GXPixelOut o;
    gxTestBaseAlpha(i.uv.xy);
    const float4 t0 = gBaseTexture.Sample(gLinearSampler, i.uv.xy);
    const float4 product = t0 * gBaseTexture2.Sample(gLinearSampler2, gxRampCoord(t0).xx);
    const float4 color = product + product;
    o.coverage = gxCoverage(color.w, i.screen);
    o.color = color;
    return o;
}
