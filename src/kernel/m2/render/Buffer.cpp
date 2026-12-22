#include "hx/Memory.h"
#include "m2/System.h"
#include "m2/render/Buffer.h"

namespace m2 {
namespace render {

// Template copies the object emits (found by tools/autoannotate.py).
// FUNCTION: KERNEL 0x18002ed40 ??$zeroMemory@UD3D11_BUFFER_DESC@@@hx@@YAXAEAUD3D11_BUFFER_DESC@@@Z
// FUNCTION: KERNEL 0x18002ed60 ??$zeroMemory@UD3D11_SUBRESOURCE_DATA@@@hx@@YAXAEAUD3D11_SUBRESOURCE_DATA@@@Z
// FUNCTION: KERNEL 0x18002ed10 ??$safeRelease@UID3D11Buffer@@@render@m2@@YAXAEAPEAUID3D11Buffer@@@Z

// FUNCTION: KERNEL 0x18002ed70
Buffer::Buffer() : m_size(0), m_stride(0), m_buffer(NULL), m_dataType(BUFFER_DATA_TYPE_DEFAULT)
{
}

// FUNCTION: KERNEL 0x18002edb0
Buffer::~Buffer()
{
    cleanup();
}

// FUNCTION: KERNEL 0x18002ee10
unsigned int Buffer::_convertToMiscFlags(unsigned int flags)
{
    unsigned int misc = 0;
    if (flags & 0x1)
        misc |= D3D11_RESOURCE_MISC_GENERATE_MIPS;
    if (flags & 0x2)
        misc |= D3D11_RESOURCE_MISC_SHARED;
    if (flags & 0x4)
        misc |= D3D11_RESOURCE_MISC_SHARED_KEYEDMUTEX;
    if (flags & 0x8)
        misc |= D3D11_RESOURCE_MISC_TEXTURECUBE;
    if (flags & 0x10)
        misc |= D3D11_RESOURCE_MISC_DRAWINDIRECT_ARGS;
    if (flags & 0x20)
        misc |= D3D11_RESOURCE_MISC_BUFFER_ALLOW_RAW_VIEWS;
    if (flags & 0x40)
        misc |= D3D11_RESOURCE_MISC_BUFFER_STRUCTURED;
    if (flags & 0x80)
        misc |= D3D11_RESOURCE_MISC_RESOURCE_CLAMP;
    return misc;
}

// FUNCTION: KERNEL 0x18002ee90
void Buffer::cleanup()
{
    m_size = 0;
    safeRelease(m_buffer);
}

// FUNCTION: KERNEL 0x18002eed0
hx::b32 Buffer::create(size_t size, hx::render::USAGE usage, unsigned int bindFlags, unsigned int cpuAccessFlags,
                       const SubResource* initData, unsigned int miscFlags, int stride)
{
    cleanup();
    D3D11_USAGE d3dUsage = hx::render::getD3D_USAGE(usage);
    unsigned int d3dBindFlags = hx::render::getD3D_BIND_FLAG(bindFlags);
    unsigned int d3dCpuAccessFlags = 0;
    if (cpuAccessFlags & hx::render::CPU_ACCESS_READ)
        d3dCpuAccessFlags |= D3D11_CPU_ACCESS_READ;
    if (cpuAccessFlags & hx::render::CPU_ACCESS_WRITE)
        d3dCpuAccessFlags |= D3D11_CPU_ACCESS_WRITE;
    unsigned int d3dMiscFlags = _convertToMiscFlags(miscFlags);
    D3D11_BUFFER_DESC desc;
    hx::zeroMemory(desc);
    desc.ByteWidth = (UINT)size;
    desc.Usage = d3dUsage;
    desc.BindFlags = d3dBindFlags;
    desc.CPUAccessFlags = d3dCpuAccessFlags;
    desc.MiscFlags = d3dMiscFlags;
    desc.StructureByteStride = stride;
    D3D11_SUBRESOURCE_DATA data;
    hx::zeroMemory(data);
    D3D11_SUBRESOURCE_DATA* pData = NULL;
    if (initData != NULL) {
        data.pSysMem = initData->data;
        data.SysMemPitch = initData->rowPitch;
        data.SysMemSlicePitch = initData->depthPitch;
        pData = &data;
    }
    if (M2Render_()->getDevice()->getD3DDevice()->CreateBuffer(&desc, pData, &m_buffer) != S_OK)
        return false;
    m_dataType = BUFFER_DATA_TYPE_DEFAULT;
    m_size = size;
    m_stride = stride;
    return true;
}

// FUNCTION: KERNEL 0x18002f0e0
ID3D11Buffer* Buffer::getD3DBuffer() const
{
    return m_buffer;
}

// FUNCTION: KERNEL 0x18002f0f0
ID3D11Buffer* const* Buffer::getD3DBufferAddress() const
{
    return &m_buffer;
}

// FUNCTION: KERNEL 0x18002f100
size_t Buffer::getSize() const
{
    return m_size;
}

// FUNCTION: KERNEL 0x18002f110
int Buffer::getStride() const
{
    return m_stride;
}

} // namespace render
} // namespace m2
