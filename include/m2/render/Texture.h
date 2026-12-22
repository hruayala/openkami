// m2::render::Texture: an exported resource class the kernel never creates. Header-only; its
// implicit members and GetD3DResource are emitted in run #13 (StdAfx.cpp).
#pragma once

#include "flower_api.h"
#include "m2/render/IResource.h"

namespace m2 {
namespace render {

class KERNEL_API Texture : public IResource {
public:
    virtual ID3D11Resource* GetD3DResource() const { return NULL; }
};

} // namespace render
} // namespace m2
