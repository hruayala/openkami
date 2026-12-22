#include "m2/System.h"
#include "m2/render/IResource.h"

namespace m2 {
namespace render {

// FUNCTION: KERNEL 0x180037f50
hx::b32 IResource::map(Context* context, unsigned int subresource, hx::render::MAP type, hx::b32 wait,
                       SubResource* mapped)
{
    D3D11_MAP d3dMap;
    switch (type) {
    case hx::render::MAP_READ:
        d3dMap = D3D11_MAP_READ;
        break;
    case hx::render::MAP_WRITE:
        d3dMap = D3D11_MAP_WRITE;
        break;
    case hx::render::MAP_READ_WRITE:
        d3dMap = D3D11_MAP_READ_WRITE;
        break;
    case hx::render::MAP_WRITE_DISCARD:
        d3dMap = D3D11_MAP_WRITE_DISCARD;
        break;
    case hx::render::MAP_WRITE_NO_OVERWRITE:
        d3dMap = D3D11_MAP_WRITE_NO_OVERWRITE;
        break;
    default:
        return false;
    }
    UINT flags = wait ? 0 : D3D11_MAP_FLAG_DO_NOT_WAIT;
    ID3D11Resource* resource = GetD3DResource();
    // No-overwrite maps always go through the immediate context.
    ID3D11DeviceContext* d3dContext =
        (d3dMap == D3D11_MAP_WRITE_NO_OVERWRITE ? M2Render_()->getDevice()->getImmediateContext() : context)
            ->getD3DDeviceContext();
    setMappedD3DContext(d3dContext);
    D3D11_MAPPED_SUBRESOURCE data;
    if (d3dContext->Map(resource, subresource, d3dMap, flags, &data) != S_OK)
        return false;
    mapped->data = data.pData;
    mapped->rowPitch = data.RowPitch;
    mapped->depthPitch = data.DepthPitch;
    return true;
}

// FUNCTION: KERNEL 0x1800380d0
void IResource::unmap(unsigned int subresource)
{
    ID3D11Resource* resource = GetD3DResource();
    getMappedD3DContext()->Unmap(resource, subresource);
}

// FUNCTION: KERNEL 0x180038110
void IResource::updateSubresorce(Context* context, const SubResource& data)
{
    context->getD3DDeviceContext()->UpdateSubresource(GetD3DResource(), 0, NULL, data.data, data.rowPitch,
                                                      data.depthPitch);
}

} // namespace render
} // namespace m2
