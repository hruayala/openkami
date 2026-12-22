#pragma once

#if defined(__linux__)
#include "linux_win_types.h"
#else
#include <d3d11.h>
#endif

#include "flower_api.h"
#include "hx/b32.h"
#include "hx/render/Types.h"
#include "m2/render/RenderBase.h"

namespace m2 {
namespace render {

class Context;

// Mapped data of one subresource (D3D11_MAPPED_SUBRESOURCE / initial data).
struct SubResource {
    SubResource() : data(NULL), rowPitch(0), depthPitch(0) {}
    SubResource(const void* data, unsigned int rowPitch, unsigned int depthPitch)
        : data(data), rowPitch(rowPitch), depthPitch(depthPitch)
    {
    }

    const void* data;
    unsigned int rowPitch;
    unsigned int depthPitch;
};

// GPU resource that can be mapped through a Context.
class KERNEL_API IResource : public RenderBase {
public:
    IResource() {}
    virtual ~IResource() = default;

    virtual ID3D11Resource* GetD3DResource() const = 0;
    virtual hx::b32 map(Context* context, unsigned int subresource, hx::render::MAP type, hx::b32 wait,
                        SubResource* mapped);
    virtual void unmap(unsigned int subresource);
    virtual void updateSubresorce(Context* context, const SubResource& data);

    ID3D11DeviceContext* getMappedD3DContext() const { return m_mappedContext; }
    void setMappedD3DContext(ID3D11DeviceContext* context) { m_mappedContext = context; }

private:
    ID3D11DeviceContext* m_mappedContext; // +0x10
};

} // namespace render
} // namespace m2
