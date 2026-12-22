// SPDX-License-Identifier: GPL-3.0-or-later
// P3: ports of the kernel's filter vertex shaders VS_11..VS_13 (flower_kernel.dll GXPacket; ink "black" effects). They
// bind their own buffers at b0/b1 (render scale/offset, texture size, "Yure" sway), so they live apart from gx_common.
// Written from build/shaders/GXPacket_VS_1[1-3].asm and checked against the originals by port/src/gxcheck.

#ifdef GX_SDL
cbuffer GXFilterUniforms : register(b0, space1)
{
    float4 gYure;                   // cb0
    float4 gTextureSize;            // cb1
    float2 gRenderScale;
    float2 gRenderOffset;
};
#define GX_IN_POSITION TEXCOORD0
#define GX_IN_COLOR TEXCOORD1
#define GX_IN_UV TEXCOORD2
#else
cbuffer cb0 : register(b0) { float4 gYure; };
cbuffer cb1 : register(b1)
{
    float4 gTextureSize;
    float2 gRenderScale;
    float2 gRenderOffset;
};
#define GX_IN_POSITION POSITION
#define GX_IN_COLOR COLOR
#define GX_IN_UV TEXCOORD0
#endif

struct GXFilterVertex {
    float4 pos : GX_IN_POSITION;
    float4 color : GX_IN_COLOR;
    float4 uv : GX_IN_UV;
};

struct GXFilterVaryings {
    float4 pos : SV_Position;
    float4 color : COLOR0;
    float2 uv : TEXCOORD1;
};

// VERTEX_SHADER_TYPE_11: position scaled and offset (gRenderScale/gRenderOffset), colour and uv passed through.
GXFilterVaryings VS_11(GXFilterVertex v)
{
    GXFilterVaryings o;
    o.pos = float4(v.pos.xy * gRenderScale + gRenderOffset, v.pos.zw);
    o.color = v.color;
    o.uv = v.uv.xy;
    return o;
}

// VERTEX_SHADER_TYPE_12: everything passed through.
GXFilterVaryings VS_12(GXFilterVertex v)
{
    GXFilterVaryings o;
    o.pos = v.pos;
    o.color = v.color;
    o.uv = v.uv.xy;
    return o;
}

struct GXSwayVaryings {
    float4 pos : SV_Position;
    float4 tap01 : TEXCOORD0;
    float4 tap23 : TEXCOORD1;
    float4 tap4c : TEXCOORD2;       // xy: tap 4, zw: uv + half a step
};

// VERTEX_SHADER_TYPE_13: five taps along the sway direction (gYure.zw in texels, gYure.xy offset).
GXSwayVaryings VS_13(GXFilterVertex v)
{
    GXSwayVaryings o;
    o.pos = float4(v.pos.xy * gRenderScale + gRenderOffset, v.pos.zw);
    const float2 uv = v.uv.xy - gYure.xy;
    const float4 step = gYure.zwzw * gTextureSize.zwzw;
    o.tap01 = step.zwzw * float4(-0.5, -0.5, -1.5, -1.5) + uv.xyxy;
    o.tap23 = step.zwzw * float4(-2.5, -2.5, -3.5, -3.5) + uv.xyxy;
    o.tap4c.xy = step.xy * -4.5 + uv;
    o.tap4c.zw = step.zw * 0.5 + v.uv.xy;
    return o;
}
