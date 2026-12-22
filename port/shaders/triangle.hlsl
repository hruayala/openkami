// SPDX-License-Identifier: GPL-3.0-or-later
// P1 test shader: one vertex-coloured triangle, no vertex buffer (positions from SV_VertexID).
struct VSOut {
    float4 pos : SV_Position;
    float4 col : COLOR0;
};

VSOut VSMain(uint id : SV_VertexID)
{
    const float2 p[3] = { float2(0.0, 0.6), float2(0.6, -0.5), float2(-0.6, -0.5) };
    const float3 c[3] = { float3(0.86, 0.20, 0.16), float3(0.95, 0.85, 0.65), float3(0.15, 0.15, 0.15) };
    VSOut o;
    o.pos = float4(p[id], 0.0, 1.0);
    o.col = float4(c[id], 1.0);
    return o;
}

float4 PSMain(VSOut i) : SV_Target0
{
    return i.col;
}
