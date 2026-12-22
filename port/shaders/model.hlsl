// SPDX-License-Identifier: GPL-3.0-or-later
// P2 model shader: textured, vertex-coloured (PS2 convention: colour 128 = 1.0, so x2).
// Resource layout follows SDL_GPU's conventions (vertex uniforms b0 space1; fragment texture+sampler t0/s0 space2).
cbuffer Uniforms : register(b0, space1)
{
    row_major float4x4 mvp;
};

struct VSIn {
    float3 pos : TEXCOORD0;
    float2 uv  : TEXCOORD1;
    float4 col : TEXCOORD2;
};

struct VSOut {
    float4 pos : SV_Position;
    float2 uv  : TEXCOORD0;
    float4 col : TEXCOORD1;
};

VSOut VSModel(VSIn i)
{
    VSOut o;
    o.pos = mul(float4(i.pos, 1.0), mvp);
    o.uv = i.uv;
    o.col = i.col;
    return o;
}

[[vk::combinedImageSampler]][[vk::binding(0, 2)]] Texture2D<float4> tex : register(t0, space2);
[[vk::combinedImageSampler]][[vk::binding(0, 2)]] SamplerState smp : register(s0, space2);

// The game's PS_ModelTexture (flower_kernel GXPacket, PIXEL_SHADER_TYPE_3D_WITH_TEXTURE), without fog and alpha test:
//   colour = saturate(saturate(vertexColour * material) * 2 * texture), alpha-blended by the GX blend state.
float4 PSModel(VSOut i) : SV_Target0
{
    float4 t = tex.Sample(smp, i.uv);
    // GX alpha compare on the texture alpha (the game sets function/reference per draw; here: alpha > 0).
    if (t.a <= 1.0 / 255.0)
        discard;
    return saturate(saturate(i.col) * 2.0 * t);
}
