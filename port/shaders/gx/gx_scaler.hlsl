// SPDX-License-Identifier: GPL-3.0-or-later
// P3: ports of the kernel's Scaler shaders (flower_kernel.dll m2::render::Scaler: copies, downsamples, stretch/Lanczos
// filters, SSAA box filters, depth copies, multisample resolves), written from build/shaders/Scaler_*.asm (+ .hex.asm
// for exact constants) and checked against the originals by port/src/gxcheck. PS_EdgeSmooth is our own shader.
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

// xy: texture coordinate, zw: texture size.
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

// PS_EdgeSmooth: smooths jagged edges (the game's option FXAA). OpenKami's own, with VS_Standard as its vertex shader.
// The original's own shader for this option is not translated.
// For a pixel beside an edge it looks along the edge both ways for the places where the edge steps to the next row of
// pixels. Between two steps the real edge is a slanted line; the share of the pixel on the other side of that line is the
// share of colour it takes from the pixel across the edge.
static const int EDGE_STEPS = 12;             // how far to look along the edge, in pixels

float brightness(float2 uv)
{
    return dot(gBaseTexture.SampleLevel(gLinearSampler, uv, 0.0).xyz, float3(0.299, 0.587, 0.114));
}

// Looks along `along`. middle and step: the brightness between the two rows, and how much the row across differs.
// Returns the distance to the end of the edge; own is 1 when the pixel's own row changes there (the other side pushes
// in), 0 when the row across does or no end is near.
float edgeEnd(float2 uv, float2 along, float2 across, float middle, float step, out float own)
{
    own = 0.0;
    [loop] for (int i = 1; i <= EDGE_STEPS; i++) {
        const float2 p = uv + along * i;
        const float here = (brightness(p) - middle) / step;              // -0.5 on the pixel's own side
        const float there = (brightness(p + across) - middle) / step;    // 0.5 on the other side
        if (here > -0.25 || there < 0.25) {
            own = here > -0.25 && there >= 0.25 ? 1.0 : 0.0;
            return i - 0.5;
        }
    }
    return EDGE_STEPS - 0.5;
}

// The part of a pixel that lies beyond a line which starts half a pixel deep at the edge's end and is back at the border
// after half the edge's length. distance: from that end to the pixel's centre.
float edgeShare(float distance, float len)
{
    if (distance + 0.5 <= len * 0.5)
        return 0.5 - distance / len;
    const float rest = max(0.0, len * 0.5 - (distance - 0.5));
    return rest * rest / (2.0 * len);
}

float4 PS_EdgeSmooth(ScalerVaryings i) : SV_Target
{
    const float2 uv = i.uv.xy;
    const float2 texel = 1.0 / TEXTURE_SIZE_PS.xy;
    const float2 dx = float2(texel.x, 0.0);
    const float2 dy = float2(0.0, texel.y);
    const float c = brightness(uv);
    const float n = brightness(uv - dy);
    const float s = brightness(uv + dy);
    const float w = brightness(uv - dx);
    const float e = brightness(uv + dx);
    const float high = max(c, max(max(n, s), max(w, e)));
    const float low = min(c, min(min(n, s), min(w, e)));
    float2 offset = 0.0;
    [branch] if (high - low >= max(0.03, 0.08 * high)) {
        const float nw = brightness(uv - dy - dx);
        const float ne = brightness(uv - dy + dx);
        const float sw = brightness(uv + dy - dx);
        const float se = brightness(uv + dy + dx);
        // slope plus bend of the brightness, down and to the right: the edge lies across the larger one
        const float top = nw + 2.0 * n + ne, bottom = sw + 2.0 * s + se;
        const float left = nw + 2.0 * w + sw, right = ne + 2.0 * e + se;
        const float vertical = abs(top - bottom) + abs(top + bottom - 2.0 * (w + 2.0 * c + e));
        const float horizontal = abs(left - right) + abs(left + right - 2.0 * (n + 2.0 * c + s));
        const bool lying = vertical >= horizontal;
        const float2 along = lying ? dx : dy;
        const float before = (lying ? n : w) - c;
        const float after = (lying ? s : e) - c;
        const bool first = abs(before) >= abs(after);
        const float2 across = (lying ? dy : dx) * (first ? -1.0 : 1.0);
        const float step = first ? before : after;
        [branch] if (abs(step) > 0.001) {
            float own1, own2;
            const float d1 = edgeEnd(uv, -along, across, c + step * 0.5, step, own1);
            const float d2 = edgeEnd(uv, along, across, c + step * 0.5, step, own2);
            const float share = own1 * edgeShare(d1, d1 + d2) + own2 * edgeShare(d2, d1 + d2);
            offset = across * min(share, 0.5);
        }
    }
    return float4(gBaseTexture.SampleLevel(gLinearSampler, uv + offset, 0.0).xyz, 1.0);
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
