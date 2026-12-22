// SPDX-License-Identifier: GPL-3.0-or-later
// P3: ports of the m2::render::Device debug shaders (flower_kernel.dll Device_*), written from build/shaders/Device_*.asm
// and checked against the originals by port/src/gxcheck. Device_vsWorld and Device_psTexture are byte-identical to
// GXPacket_VS_0 and GXPacket_PS_Texture (same blobs in the kernel), so they use those ports.
#include "gx_common.hlsli"

// Device_vsScreen: ViewProj only (no World), vertical scale and z bias as the GX shaders; colour and fog = FogColor.
GXVaryings VS_Screen(GXModelVertex v)
{
    GXVaryings o;
    float4 clip;
    clip.x = dot(ViewProj[0], v.pos);
    clip.y = dot(ViewProj[1], v.pos) * VERTICAL_SCALE;
    const float z = dot(ViewProj[2], v.pos);
    clip.w = dot(ViewProj[3], v.pos);
    o.pos = float4(clip.x, clip.y, Z_BIAS * clip.w + z, clip.w);
    o.color = FogColor;
    o.uv = v.uv;
    o.fog = FogColor;
    o.screen = float4((clip.xy * 0.5 + clip.w * 0.5) * SCREEN_SIZE, z, clip.w);
    return o;
}

// Device_psColor: the interpolated colour.
float4 PS_Color(GXVaryings i) : SV_Target
{
    return i.color;
}
