#include <float.h>

#include "m2/System.h"
#include "m2/render/Sampler.h"

namespace m2 {
namespace render {

// Sampler::Desc enums -> D3D11. Table sizes follow the original .rdata layout.
static const D3D11_FILTER s_filters[12] = {
    D3D11_FILTER_MIN_MAG_MIP_POINT,
    D3D11_FILTER_MIN_MAG_POINT_MIP_LINEAR,
    D3D11_FILTER_MIN_POINT_MAG_LINEAR_MIP_POINT,
    D3D11_FILTER_MIN_POINT_MAG_MIP_LINEAR,
    D3D11_FILTER_MIN_LINEAR_MAG_MIP_POINT,
    D3D11_FILTER_MIN_LINEAR_MAG_POINT_MIP_LINEAR,
    D3D11_FILTER_MIN_MAG_LINEAR_MIP_POINT,
    D3D11_FILTER_MIN_MAG_MIP_LINEAR,
    D3D11_FILTER_ANISOTROPIC,
};

static const D3D11_TEXTURE_ADDRESS_MODE s_addressModes[6] = {
    D3D11_TEXTURE_ADDRESS_WRAP,
    D3D11_TEXTURE_ADDRESS_MIRROR,
    D3D11_TEXTURE_ADDRESS_CLAMP,
    D3D11_TEXTURE_ADDRESS_BORDER,
    D3D11_TEXTURE_ADDRESS_MIRROR_ONCE,
};

static const D3D11_COMPARISON_FUNC s_comparisons[10] = {
    D3D11_COMPARISON_NEVER,
    D3D11_COMPARISON_LESS,
    D3D11_COMPARISON_EQUAL,
    D3D11_COMPARISON_LESS_EQUAL,
    D3D11_COMPARISON_GREATER,
    D3D11_COMPARISON_NOT_EQUAL,
    D3D11_COMPARISON_GREATER_EQUAL,
    D3D11_COMPARISON_ALWAYS,
};

static const UINT s_anisotropies[6] = {1, 2, 4, 8, 16};

static const float s_borderColors[3][4] = {
    {0.0f, 0.0f, 0.0f, 0.0f},
    {0.0f, 0.0f, 0.0f, 1.0f},
    {1.0f, 1.0f, 1.0f, 1.0f},
};

// GLOBAL: KERNEL 0x1800e5664
const float Sampler::Desc::MIN_LOD = -FLT_MAX;
// GLOBAL: KERNEL 0x1800e5668
const float Sampler::Desc::MAX_LOD = FLT_MAX;

// Template copies the object emits (found by tools/autoannotate.py).
// FUNCTION: KERNEL 0x1800381a0 ??$safeRelease@UID3D11SamplerState@@@render@m2@@YAXAEAPEAUID3D11SamplerState@@@Z

// FUNCTION: KERNEL 0x1800381d0
Sampler::Desc::Desc()
{
    init();
}

// FUNCTION: KERNEL 0x180038230
Sampler::Sampler() : m_sampler(NULL)
{
}

// FUNCTION: KERNEL 0x1800382b0
Sampler::Desc::~Desc()
{
}

// FUNCTION: KERNEL 0x1800382c0
Sampler::~Sampler()
{
    cleanup();
}

// FUNCTION: KERNEL 0x180038320
void Sampler::cleanup()
{
    safeRelease(m_sampler);
}

// FUNCTION: KERNEL 0x180038350
hx::b32 Sampler::create(const Desc& desc)
{
    cleanup();
    m_desc = desc;
    D3D11_SAMPLER_DESC d3dDesc;
    d3dDesc.Filter = s_filters[(unsigned int)desc.filter];
    d3dDesc.AddressU = s_addressModes[(unsigned int)desc.addressU];
    d3dDesc.AddressV = s_addressModes[(unsigned int)desc.addressV];
    d3dDesc.AddressW = s_addressModes[(unsigned int)desc.addressW];
    d3dDesc.MipLODBias = desc.mipLODBias;
    d3dDesc.MaxAnisotropy = s_anisotropies[(unsigned int)desc.anisotropy];
    d3dDesc.ComparisonFunc = s_comparisons[(unsigned int)desc.comparison];
    memcpy(d3dDesc.BorderColor, s_borderColors[(unsigned int)desc.borderColor], sizeof(d3dDesc.BorderColor));
    d3dDesc.MaxLOD = desc.maxLOD;
    d3dDesc.MinLOD = desc.minLOD;
    if (M2Render_()->getDevice()->getD3DDevice()->CreateSamplerState(&d3dDesc, &m_sampler) != S_OK)
        return false;
    return true;
}

// FUNCTION: KERNEL 0x1800384f0
ID3D11SamplerState* Sampler::getD3DSampler()
{
    return m_sampler;
}

// FUNCTION: KERNEL 0x180038500
const ID3D11SamplerState* Sampler::getD3DSampler() const
{
    return m_sampler;
}

// FUNCTION: KERNEL 0x180038510
void Sampler::getDesc(Desc& desc) const
{
    desc = m_desc;
}

// FUNCTION: KERNEL 0x180038560
void Sampler::Desc::init()
{
    filter = FILTER_MIN_MAG_MIP_LINEAR;
    addressU = WRAP_CLAMP;
    addressV = WRAP_CLAMP;
    addressW = WRAP_CLAMP;
    anisotropy = ANISOTROPY_1;
    comparison = COMPARISON_NEVER;
    borderColor = BORDER_COLOR_TRANSPARENT_BLACK;
    mipLODBias = 0.0f;
    minLOD = -FLT_MAX;
    maxLOD = FLT_MAX;
}

} // namespace render
} // namespace m2
