#pragma once

#if defined(__linux__)
#include "linux_win_types.h"
#else
#include <d3d11.h>
#endif

#include "flower_api.h"
#include "hx/b32.h"
#include "m2/render/RenderBase.h"

namespace m2 {
namespace render {

class KERNEL_API Sampler : public RenderBase {
public:
    static const unsigned int kMAX_SLOT = 16;

    struct KERNEL_API Desc {
        static const float MIN_LOD;
        static const float MAX_LOD;

        enum Filter {
            FILTER_MIN_MAG_MIP_POINT,
            FILTER_MIN_MAG_POINT_MIP_LINEAR,
            FILTER_MIN_POINT_MAG_LINEAR_MIP_POINT,
            FILTER_MIN_POINT_MAG_MIP_LINEAR,
            FILTER_MIN_LINEAR_MAG_MIP_POINT,
            FILTER_MIN_LINEAR_MAG_POINT_MIP_LINEAR,
            FILTER_MIN_MAG_LINEAR_MIP_POINT,
            FILTER_MIN_MAG_MIP_LINEAR,
            FILTER_ANISOTROPIC,
        };
        enum Wrap {
            WRAP_WRAP,
            WRAP_MIRROR,
            WRAP_CLAMP,
            WRAP_BORDER,
            WRAP_MIRROR_ONCE,
        };
        enum AnisotropyRatio {
            ANISOTROPY_1,
            ANISOTROPY_2,
            ANISOTROPY_4,
            ANISOTROPY_8,
            ANISOTROPY_16,
        };
        enum Comparison {
            COMPARISON_NEVER,
            COMPARISON_LESS,
            COMPARISON_EQUAL,
            COMPARISON_LESS_EQUAL,
            COMPARISON_GREATER,
            COMPARISON_NOT_EQUAL,
            COMPARISON_GREATER_EQUAL,
            COMPARISON_ALWAYS,
        };
        enum BorderColor {
            BORDER_COLOR_TRANSPARENT_BLACK,
            BORDER_COLOR_OPAQUE_BLACK,
            BORDER_COLOR_OPAQUE_WHITE,
        };

        Desc();
        virtual ~Desc();
        void init();

        Filter filter;           // +0x08
        Wrap addressU;           // +0x0C
        Wrap addressV;           // +0x10
        Wrap addressW;           // +0x14
        AnisotropyRatio anisotropy; // +0x18
        Comparison comparison;   // +0x1C
        BorderColor borderColor; // +0x20
        float mipLODBias;        // +0x24
        float minLOD;            // +0x28
        float maxLOD;            // +0x2C
    };

    Sampler();
    virtual ~Sampler();
    virtual void cleanup();

    hx::b32 create(const Desc& desc);
    void getDesc(Desc& desc) const;
    ID3D11SamplerState* getD3DSampler();
    const ID3D11SamplerState* getD3DSampler() const;

private:
    ID3D11SamplerState* m_sampler; // +0x10
    Desc m_desc;                   // +0x18
};

} // namespace render
} // namespace m2
