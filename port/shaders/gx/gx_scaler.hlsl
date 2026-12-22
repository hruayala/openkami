// SPDX-License-Identifier: GPL-3.0-or-later
// P3: ports of the kernel's Scaler shaders (flower_kernel.dll m2::render::Scaler: copies, downsamples, stretch/Lanczos
// filters, FXAA, SSAA box filters, depth copies, multisample resolves), written from build/shaders/Scaler_*.asm (+ .hex.asm
// for exact constants) and checked against the originals by port/src/gxcheck.
//
// One source, two builds (as gx_common.hlsli): FXC with the original slots (cb0 gSurfaceSize/gDepth/gSampleCount, cb1
// gTextureSize, cb2 gGeometryScaleOffset/gTextureScaleOffset, cb3 gLanczosWeight; t0/s0 base texture, t2 multisampled
// colour, t3 multisampled depth) and GX_SDL with SDL_GPU's binding model. SDL_GPU cannot bind a multisampled texture to a
// shader, so the SDL build replaces the *_MS<n>x resolves by a texel load of the single-sampled texture gpu11 resolves
// the source into (SDL_GPU_STOREOP_RESOLVE_AND_STORE; a box average like the originals). The depth resolves
// (Depth_DownSample_MS<n>x) have no SDL build: SDL_GPU can neither sample nor resolve multisampled depth.

#ifdef GX_SDL
cbuffer ScalerVertexUniforms : register(b0, space1)
{
    float4 sTextureSizeV;           // cb1 gTextureSize (xy: texture size in texels)
    float4 sGeometryScaleOffset;    // cb2 row 0
    float4 sTextureScaleOffset;     // cb2 row 1
    float4 sSurfaceV;               // cb0: gSurfaceSize.xy, gDepth, gSampleCount
};
cbuffer ScalerPixelUniforms : register(b0, space3)
{
    float4 sTextureSizeP;           // cb1 gTextureSize
    float4 sLanczosWeight;          // cb3 gLanczosWeight
};
#define TEXTURE_SIZE_VS sTextureSizeV
#define TEXTURE_SIZE_PS sTextureSizeP
#define GEOMETRY_SCALE_OFFSET sGeometryScaleOffset
#define TEXTURE_SCALE_OFFSET sTextureScaleOffset
#define DEPTH sSurfaceV.z
#define LANCZOS_WEIGHT sLanczosWeight
// SDL_GPU's D3D12 backend binds vertex attribute n to semantic TEXCOORDn.
#define SC_IN_POSITION TEXCOORD0
#define SC_IN_UV TEXCOORD1
#define SC_TEXTURE(name, slot) [[vk::combinedImageSampler]][[vk::binding(slot, 2)]] Texture2D<float4> name : register(t##slot, space2)
#define SC_SAMPLER(name, slot) [[vk::combinedImageSampler]][[vk::binding(slot, 2)]] SamplerState name : register(s##slot, space2)
#else
cbuffer cb0 : register(b0)
{
    float2 gSurfaceSize;
    float gDepth;
    int gSampleCount;
};
cbuffer cb1 : register(b1) { float4 gTextureSize; };
cbuffer cb2 : register(b2)
{
    float4 gGeometryScaleOffset;
    float4 gTextureScaleOffset;
};
cbuffer cb3 : register(b3) { float4 gLanczosWeight; };
#define TEXTURE_SIZE_VS gTextureSize
#define TEXTURE_SIZE_PS gTextureSize
#define GEOMETRY_SCALE_OFFSET gGeometryScaleOffset
#define TEXTURE_SCALE_OFFSET gTextureScaleOffset
#define DEPTH gDepth
#define LANCZOS_WEIGHT gLanczosWeight
#define SC_IN_POSITION POSITION
#define SC_IN_UV TEXCOORD0
#define SC_TEXTURE(name, slot) Texture2D<float4> name : register(t##slot)
#define SC_SAMPLER(name, slot) SamplerState name : register(s##slot)
#endif

SC_TEXTURE(gBaseTexture, 0);
SC_SAMPLER(gLinearSampler, 0);

// The Scaler's vertex: POSITION (clip space, R32G32B32_FLOAT in the kernel's layout) and TEXCOORD (R32G32_FLOAT).
struct ScalerVertex {
    float4 pos : SC_IN_POSITION;
    float2 uv : SC_IN_UV;
};

// xy: texture coordinate, zw: texture size (or, for VS_FXAA2, the top-left tap position).
struct ScalerVaryings {
    float4 pos : SV_Position;
    float4 uv : TEXCOORD0;
};

// Four box-filter taps for the SSAA resolves.
struct ScalerSSAAVaryings {
    float4 pos : SV_Position;
    float4 uv0 : TEXCOORD0;
    float4 uv1 : TEXCOORD1;
};

// ---- vertex shaders -------------------------------------------------------------------------------------------------

// VS_Standard and VS_DownSample (identical): position passed through, uv + texture size.
ScalerVaryings VS_Standard(ScalerVertex v)
{
    ScalerVaryings o;
    o.pos = v.pos;
    o.uv = float4(v.uv, TEXTURE_SIZE_VS.xy);
    return o;
}

// VS_Stretch: position and uv scaled and offset (gGeometryScaleOffset / gTextureScaleOffset: xy scale, zw offset).
ScalerVaryings VS_Stretch(ScalerVertex v)
{
    ScalerVaryings o;
    o.pos = float4(v.pos.xy * GEOMETRY_SCALE_OFFSET.xy + GEOMETRY_SCALE_OFFSET.zw, v.pos.zw);
    o.uv = float4(v.uv * TEXTURE_SCALE_OFFSET.xy + TEXTURE_SCALE_OFFSET.zw, TEXTURE_SIZE_VS.xy);
    return o;
}

// FXAA 2 (VS_FXAA2, PS_FXAA2): the algorithm is Timothy Lottes' FXAA, published by NVIDIA Corporation
// (white paper: https://developer.download.nvidia.com/assets/gamedev/files/sdk/11/FXAA_WhitePaper.pdf). These two
// shaders are reconstructed from the compiled shaders of the original game, not copied from NVIDIA's source. NVIDIA's
// license text for FXAA is not reproduced here; see THIRD-PARTY-NOTICES.md.
// VS_FXAA2: uv in xy, the top-left tap (uv - 0.75 texel) in zw.
ScalerVaryings VS_FXAA2(ScalerVertex v)
{
    ScalerVaryings o;
    o.pos = v.pos;
    const float2 texel = 1.0 / TEXTURE_SIZE_VS.xy;
    o.uv = float4(v.uv, -texel * 0.75 + v.uv);
    return o;
}

// VS_MSAA4_SSAA2: four taps at +-0.25 / +-0.75 texel in y (texel coordinates offset, then divided by the size).
ScalerSSAAVaryings VS_MSAA4_SSAA2(ScalerVertex v)
{
    ScalerSSAAVaryings o;
    o.pos = v.pos;
    o.uv0 = (TEXTURE_SIZE_VS.xyxy * v.uv.xyxy + float4(0.0, -0.25, 0.0, 0.25)) / TEXTURE_SIZE_VS.xyxy;
    o.uv1 = (TEXTURE_SIZE_VS.xyxy * v.uv.xyxy + float4(0.0, -0.75, 0.0, 0.75)) / TEXTURE_SIZE_VS.xyxy;
    return o;
}

// VS_MSAA4_SSAA4: four taps at (+-0.25, +-0.25) texel.
ScalerSSAAVaryings VS_MSAA4_SSAA4(ScalerVertex v)
{
    ScalerSSAAVaryings o;
    o.pos = v.pos;
    o.uv0 = (TEXTURE_SIZE_VS.xyxy * v.uv.xyxy + float4(-0.25, -0.25, 0.25, -0.25)) / TEXTURE_SIZE_VS.xyxy;
    o.uv1 = (TEXTURE_SIZE_VS.xyxy * v.uv.xyxy + float4(-0.25, 0.25, 0.25, 0.25)) / TEXTURE_SIZE_VS.xyxy;
    return o;
}

// VS_ReloadZCull: position x2 + 1 (the kernel feeds -1..0), z and the interpolant = gDepth.
ScalerVaryings VS_ReloadZCull(ScalerVertex v)
{
    ScalerVaryings o;
    o.pos = float4(v.pos.xy * 2.0 + 1.0, DEPTH, v.pos.w);
    o.uv = DEPTH.xxxx;
    return o;
}

// ---- pixel shaders --------------------------------------------------------------------------------------------------

// PS_Standard: copy. The kernel's stretch (Scaler::stretchRect) reads outside the picture on purpose and lets the
// sampler's border colour, transparent black, make the bars beside it. SDL_GPU has no border addressing (gpu11 clamps),
// so the SDL build returns that colour itself; every other use stays inside 0..1.
float4 PS_Standard(ScalerVaryings i) : SV_Target
{
    const float4 c = gBaseTexture.Sample(gLinearSampler, i.uv.xy);
#ifdef GX_SDL
    return any(i.uv.xy != saturate(i.uv.xy)) ? float4(0.0, 0.0, 0.0, 0.0) : c;
#else
    return c;
#endif
}

// PS_Depth_DownSample: depth copy from the red channel.
float PS_Depth_DownSample(ScalerVaryings i) : SV_Depth
{
    return gBaseTexture.Sample(gLinearSampler, i.uv.xy).x;
}

struct ZCullOut {
    float4 color : SV_Target;
    float depth : SV_Depth;
};

// PS_ReloadZCull: white, depth from the interpolant.
ZCullOut PS_ReloadZCull(ScalerVaryings i)
{
    ZCullOut o;
    o.color = 1.0;
    o.depth = i.uv.x;
    return o;
}

// PS_MSAA4_SSAA2 / PS_MSAA4_SSAA4 (identical): average of the four taps, accumulated in the original's order.
float4 PS_MSAA4_SSAA(ScalerSSAAVaryings i) : SV_Target
{
    float4 c = gBaseTexture.Sample(gLinearSampler, i.uv0.zw) * 0.25;
    c = gBaseTexture.Sample(gLinearSampler, i.uv0.xy) * 0.25 + c;
    c = gBaseTexture.Sample(gLinearSampler, i.uv1.xy) * 0.25 + c;
    return gBaseTexture.Sample(gLinearSampler, i.uv1.zw) * 0.25 + c;
}

// Lanczos3 (7 taps along `axis` texels; weights x: +-1, y: +-2, z: +-3, w: the normalisation), in the original's order.
float4 lanczos3(float2 uv, float2 axis)
{
    const float4 w = LANCZOS_WEIGHT;
    const float4 t32 = float4(-3.0 * axis, -2.0 * axis) / TEXTURE_SIZE_PS.xyxy + uv.xyxy;
    const float4 m2 = gBaseTexture.Sample(gLinearSampler, t32.zw);
    const float4 m3 = gBaseTexture.Sample(gLinearSampler, t32.xy);
    float4 c = m3 * w.z + m2 * w.y;
    const float4 t11 = float4(-1.0 * axis, 1.0 * axis) / TEXTURE_SIZE_PS.xyxy + uv.xyxy;
    c = gBaseTexture.Sample(gLinearSampler, t11.xy) * w.x + c;
    const float4 p1 = gBaseTexture.Sample(gLinearSampler, t11.zw);
    c = c + gBaseTexture.Sample(gLinearSampler, uv);
    c = p1 * w.x + c;
    const float4 t23 = float4(2.0 * axis, 3.0 * axis) / TEXTURE_SIZE_PS.xyxy + uv.xyxy;
    c = gBaseTexture.Sample(gLinearSampler, t23.xy) * w.y + c;
    c = gBaseTexture.Sample(gLinearSampler, t23.zw) * w.z + c;
    return c / w.w;
}

float4 PS_Lanczos3_H(ScalerVaryings i) : SV_Target
{
    return lanczos3(i.uv.xy, float2(1.0, 0.0));
}

float4 PS_Lanczos3_V(ScalerVaryings i) : SV_Target
{
    return lanczos3(i.uv.xy, float2(0.0, 1.0));
}

// PS_FXAA2: FXAA 2 (NW/NE/SW/SE luma around the top-left tap in uv.zw, edge direction, two-tap and four-tap blends,
// the four-tap one used when its luma stays inside the neighbourhood's range). Constants from the .hex.asm listing.
float fxaaLuma(float3 c)
{
    return dot(c, float3(asfloat(0x3e991687), asfloat(0x3f1645a2), asfloat(0x3de978d5)));
}

float4 PS_FXAA2(ScalerVaryings i) : SV_Target
{
    const float2 nw = i.uv.zw;
    const float lumaNE = fxaaLuma(gBaseTexture.SampleLevel(gLinearSampler, nw, 0.0, int2(1, 0)).xyz);
    const float lumaSE = fxaaLuma(gBaseTexture.SampleLevel(gLinearSampler, nw, 0.0, int2(1, 1)).xyz);
    const float lumaNW = fxaaLuma(gBaseTexture.SampleLevel(gLinearSampler, nw, 0.0).xyz);
    const float lumaSW = fxaaLuma(gBaseTexture.SampleLevel(gLinearSampler, nw, 0.0, int2(0, 1)).xyz);
    const float dirY = (lumaSE + lumaNE) - (lumaNW + lumaSW);
    const float dirX = (lumaSE + lumaSW) - (lumaNE + lumaNW);
    const float reduce = max((lumaSE + (lumaSW + (lumaNE + lumaNW))) * 0.03125, 0.0078125);
    const float rcpDirMin = 1.0 / (reduce + min(abs(dirY), abs(dirX)));
    float4 dir = float4(dirX, -dirY, dirX, -dirY) * rcpDirMin;
    dir = min(max(dir, -8.0), 8.0) * (1.0 / TEXTURE_SIZE_PS.xyxy);
    const float4 tapsB = dir * float4(-0.5, -0.5, 0.5, 0.5) + i.uv.xyxy;
    const float4 tapsA = dir.zwzw * float4(asfloat(0xbe2aaaab), asfloat(0xbe2aaaab), asfloat(0x3e2aaaab),
                                           asfloat(0x3e2aaaab)) + i.uv.xyxy;
    float3 rgbB = (gBaseTexture.SampleLevel(gLinearSampler, tapsB.xy, 0.0).xyz +
                   gBaseTexture.SampleLevel(gLinearSampler, tapsB.zw, 0.0).xyz) * 0.25;
    const float3 sumA = gBaseTexture.SampleLevel(gLinearSampler, tapsA.xy, 0.0).xyz +
                        gBaseTexture.SampleLevel(gLinearSampler, tapsA.zw, 0.0).xyz;
    rgbB = sumA * 0.25 + rgbB;
    const float3 rgbA = sumA * 0.5;
    const float lumaB = fxaaLuma(rgbB);
    float lumaMax = max(max(lumaSE, lumaSW), max(lumaNE, lumaNW));
    float lumaMin = min(min(lumaSE, lumaSW), min(lumaNE, lumaNW));
    const float lumaM = fxaaLuma(gBaseTexture.SampleLevel(gLinearSampler, i.uv.xy, 0.0).xyz);
    lumaMin = min(lumaMin, lumaM);
    lumaMax = max(lumaMax, lumaM);
    const float t = (lumaB >= lumaMin ? 1.0 : 0.0) + (lumaB >= lumaMax ? -1.0 : -0.0);
    return float4((1.0 - t) * rgbA + rgbB * t, 1.0);
}

#ifdef GX_SDL
// PS_Standard_MS<n>x on SDL_GPU: the multisampled source (t2) arrives resolved; fetch the texel the original averages.
// Sampled at the texel centre with LOD 0 (exactly that texel under point or linear filtering) rather than Load, so the
// texture stays a combined image sampler as SDL_GPU's Vulkan backend expects.
SC_TEXTURE(gResolvedTexture, 2);
SC_SAMPLER(gResolvedSampler, 2);
float4 PS_Standard_Resolved(ScalerVaryings i) : SV_Target
{
    const float2 p = (float2)(int2)(i.uv.xy * TEXTURE_SIZE_PS.xy);
    return gResolvedTexture.SampleLevel(gResolvedSampler, (p + 0.5) / TEXTURE_SIZE_PS.xy, 0.0);
}
#else
// PS_Standard_MS<n>x / PS_Depth_DownSample_MS<n>x: box resolve of the texel uv * size (samples summed in order, / n).
Texture2DMS<float4, 2> gMSTexture2x : register(t2);
Texture2DMS<float4, 4> gMSTexture4x : register(t2);
Texture2DMS<float4, 8> gMSTexture8x : register(t2);
Texture2DMS<float4, 16> gMSTexture16x : register(t2);
Texture2DMS<float, 2> gMSDepthTexture2x : register(t3);
Texture2DMS<float, 4> gMSDepthTexture4x : register(t3);
Texture2DMS<float, 8> gMSDepthTexture8x : register(t3);
Texture2DMS<float, 16> gMSDepthTexture16x : register(t3);

#define SCALER_RESOLVE(name, texture, count, type, semantic)       \
    type name(ScalerVaryings i) : semantic                          \
    {                                                               \
        const int2 p = (int2)(i.uv.xy * TEXTURE_SIZE_PS.xy);        \
        type sum = texture.Load(p, 0);                              \
        [unroll] for (int s = 1; s < count; s++)                    \
            sum += texture.Load(p, s);                              \
        return sum * (1.0 / count);                                 \
    }

SCALER_RESOLVE(PS_Standard_MS2x, gMSTexture2x, 2, float4, SV_Target)
SCALER_RESOLVE(PS_Standard_MS4x, gMSTexture4x, 4, float4, SV_Target)
SCALER_RESOLVE(PS_Standard_MS8x, gMSTexture8x, 8, float4, SV_Target)
SCALER_RESOLVE(PS_Standard_MS16x, gMSTexture16x, 16, float4, SV_Target)
SCALER_RESOLVE(PS_Depth_DownSample_MS2x, gMSDepthTexture2x, 2, float, SV_Depth)
SCALER_RESOLVE(PS_Depth_DownSample_MS4x, gMSDepthTexture4x, 4, float, SV_Depth)
SCALER_RESOLVE(PS_Depth_DownSample_MS8x, gMSDepthTexture8x, 8, float, SV_Depth)
SCALER_RESOLVE(PS_Depth_DownSample_MS16x, gMSDepthTexture16x, 16, float, SV_Depth)
#endif
