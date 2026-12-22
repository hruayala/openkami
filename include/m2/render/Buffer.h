#pragma once

#if defined(__linux__)
#include "linux_win_types.h"
#else
#include <d3d11.h>
#endif

#include "flower_api.h"
#include "hx/b32.h"
#include "hx/render/Types.h"
#include "m2/render/IResource.h"

// TODO(names): only 0 (set by Buffer::create) is known.
enum BUFFER_DATA_TYPE {
    BUFFER_DATA_TYPE_DEFAULT,
};

namespace m2 {
namespace render {

class Context;

// ID3D11Buffer wrapper (vertex/index/constant/structured buffers).
class KERNEL_API Buffer : public IResource {
public:
    Buffer();
    virtual ~Buffer();

    virtual void cleanup();
    virtual ID3D11Resource* GetD3DResource() const { return getD3DBuffer(); }
    virtual hx::b32 create(size_t size, hx::render::USAGE usage, unsigned int bindFlags, unsigned int cpuAccessFlags,
                           const SubResource* initData, unsigned int miscFlags, int stride);
    virtual size_t getSize() const;
    virtual int getStride() const;
    virtual BUFFER_DATA_TYPE getBufferDataType() const { return m_dataType; }
    virtual ID3D11Buffer* getD3DBuffer() const;
    virtual ID3D11Buffer* const* getD3DBufferAddress() const;
    virtual void getD3DPlacementBuffer(ID3D11Buffer** buffer, void** data) const {}
    virtual void onSetBufferGpu() {}
    virtual void onPreDraw() {}
    virtual void onPostDraw() {}
    virtual void onPostExecuteCommandList(Context* context) {}

protected:
    unsigned int _convertToMiscFlags(unsigned int flags);

private:
    size_t m_size;               // +0x18
    int m_stride;                // +0x20
    ID3D11Buffer* m_buffer;      // +0x28
    BUFFER_DATA_TYPE m_dataType; // +0x30
};

} // namespace render
} // namespace m2
