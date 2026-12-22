// hx::render: format tables and hx <-> Direct3D 11 enum conversions.
#include "hx/render/Types.h"

namespace hx {
namespace render {

// Indexed by FORMAT. Sized for the full FORMAT range; the tail maps to DXGI_FORMAT_UNKNOWN.
static const DXGI_FORMAT s_dxgiFormats[120] = {
    DXGI_FORMAT_UNKNOWN,
    DXGI_FORMAT_R32G32B32A32_TYPELESS,
    DXGI_FORMAT_R32G32B32A32_FLOAT,
    DXGI_FORMAT_R32G32B32A32_UINT,
    DXGI_FORMAT_R32G32B32A32_SINT,
    DXGI_FORMAT_R32G32B32_TYPELESS,
    DXGI_FORMAT_R32G32B32_FLOAT,
    DXGI_FORMAT_R32G32B32_UINT,
    DXGI_FORMAT_R32G32B32_SINT,
    DXGI_FORMAT_R16G16B16A16_TYPELESS,
    DXGI_FORMAT_R16G16B16A16_FLOAT,
    DXGI_FORMAT_R16G16B16A16_UNORM,
    DXGI_FORMAT_R16G16B16A16_UINT,
    DXGI_FORMAT_R16G16B16A16_SNORM,
    DXGI_FORMAT_R16G16B16A16_SINT,
    DXGI_FORMAT_R32G32_TYPELESS,
    DXGI_FORMAT_R32G32_FLOAT,
    DXGI_FORMAT_R32G32_UINT,
    DXGI_FORMAT_R32G32_SINT,
    DXGI_FORMAT_R32G8X24_TYPELESS,
    DXGI_FORMAT_D32_FLOAT_S8X24_UINT,
    DXGI_FORMAT_R32_FLOAT_X8X24_TYPELESS,
    DXGI_FORMAT_X32_TYPELESS_G8X24_UINT,
    DXGI_FORMAT_R10G10B10A2_TYPELESS,
    DXGI_FORMAT_R10G10B10A2_UNORM,
    DXGI_FORMAT_R10G10B10A2_UINT,
    DXGI_FORMAT_R11G11B10_FLOAT,
    DXGI_FORMAT_R8G8B8A8_TYPELESS,
    DXGI_FORMAT_R8G8B8A8_UNORM,
    DXGI_FORMAT_R8G8B8A8_UNORM_SRGB,
    DXGI_FORMAT_R8G8B8A8_UINT,
    DXGI_FORMAT_R8G8B8A8_SNORM,
    DXGI_FORMAT_R8G8B8A8_SINT,
    DXGI_FORMAT_R16G16_TYPELESS,
    DXGI_FORMAT_R16G16_FLOAT,
    DXGI_FORMAT_R16G16_UNORM,
    DXGI_FORMAT_R16G16_UINT,
    DXGI_FORMAT_R16G16_SNORM,
    DXGI_FORMAT_R16G16_SINT,
    DXGI_FORMAT_R32_TYPELESS,
    DXGI_FORMAT_D32_FLOAT,
    DXGI_FORMAT_R32_FLOAT,
    DXGI_FORMAT_R32_UINT,
    DXGI_FORMAT_R32_SINT,
    DXGI_FORMAT_R24G8_TYPELESS,
    DXGI_FORMAT_D24_UNORM_S8_UINT,
    DXGI_FORMAT_R24_UNORM_X8_TYPELESS,
    DXGI_FORMAT_X24_TYPELESS_G8_UINT,
    DXGI_FORMAT_R8G8_TYPELESS,
    DXGI_FORMAT_R8G8_UNORM,
    DXGI_FORMAT_R8G8_UINT,
    DXGI_FORMAT_R8G8_SNORM,
    DXGI_FORMAT_R8G8_SINT,
    DXGI_FORMAT_R16_TYPELESS,
    DXGI_FORMAT_R16_FLOAT,
    DXGI_FORMAT_D16_UNORM,
    DXGI_FORMAT_R16_UNORM,
    DXGI_FORMAT_R16_UINT,
    DXGI_FORMAT_R16_SNORM,
    DXGI_FORMAT_R16_SINT,
    DXGI_FORMAT_R8_TYPELESS,
    DXGI_FORMAT_R8_UNORM,
    DXGI_FORMAT_R8_UINT,
    DXGI_FORMAT_R8_SNORM,
    DXGI_FORMAT_R8_SINT,
    DXGI_FORMAT_A8_UNORM,
    DXGI_FORMAT_R1_UNORM,
    DXGI_FORMAT_R9G9B9E5_SHAREDEXP,
    DXGI_FORMAT_R8G8_B8G8_UNORM,
    DXGI_FORMAT_G8R8_G8B8_UNORM,
    DXGI_FORMAT_BC1_TYPELESS,
    DXGI_FORMAT_BC1_UNORM,
    DXGI_FORMAT_BC1_UNORM_SRGB,
    DXGI_FORMAT_BC2_TYPELESS,
    DXGI_FORMAT_BC2_UNORM,
    DXGI_FORMAT_BC2_UNORM_SRGB,
    DXGI_FORMAT_BC3_TYPELESS,
    DXGI_FORMAT_BC3_UNORM,
    DXGI_FORMAT_BC3_UNORM_SRGB,
    DXGI_FORMAT_BC4_TYPELESS,
    DXGI_FORMAT_BC4_UNORM,
    DXGI_FORMAT_BC4_SNORM,
    DXGI_FORMAT_BC5_TYPELESS,
    DXGI_FORMAT_BC5_UNORM,
    DXGI_FORMAT_BC5_SNORM,
    DXGI_FORMAT_B5G6R5_UNORM,
    DXGI_FORMAT_B5G5R5A1_UNORM,
    DXGI_FORMAT_B8G8R8A8_UNORM,
    DXGI_FORMAT_B8G8R8X8_UNORM,
    DXGI_FORMAT_R10G10B10_XR_BIAS_A2_UNORM,
    DXGI_FORMAT_B8G8R8A8_TYPELESS,
    DXGI_FORMAT_B8G8R8A8_UNORM_SRGB,
    DXGI_FORMAT_B8G8R8X8_TYPELESS,
    DXGI_FORMAT_B8G8R8X8_UNORM_SRGB,
    DXGI_FORMAT_BC6H_TYPELESS,
    DXGI_FORMAT_BC6H_UF16,
    DXGI_FORMAT_BC6H_SF16,
    DXGI_FORMAT_BC7_TYPELESS,
    DXGI_FORMAT_BC7_UNORM,
    DXGI_FORMAT_BC7_UNORM_SRGB,
};

// The table sizes below are taken from the original .rdata layout.
static const D3D11_USAGE s_d3dUsages[6] = {
    D3D11_USAGE_DEFAULT,
    D3D11_USAGE_IMMUTABLE,
    D3D11_USAGE_DYNAMIC,
    D3D11_USAGE_STAGING,
};

static const D3D11_INPUT_CLASSIFICATION s_inputClassifications[4] = {
    D3D11_INPUT_PER_VERTEX_DATA,
    D3D11_INPUT_PER_INSTANCE_DATA,
};

static const unsigned int s_defaultCpuAccessFlags[5] = {
    0,
    0,
    CPU_ACCESS_WRITE,
    CPU_ACCESS_READ | CPU_ACCESS_WRITE,
};

// FUNCTION: KERNEL 0x180014690
SurfaceInfo calcSurfaceInfo(int width, int height, FORMAT format)
{
    SurfaceInfo info;
    Size blockSize = getBlockSizeFromFormat(format);
    info.blockSize = blockSize;
    unsigned int bits = getBitsPerTextelFromFormat(format);
    width = width < 1 ? 1 : width;
    int alignedW = (width + (blockSize.w - 1)) & ~(blockSize.w - 1);
    info.pitch = bits * alignedW * blockSize.h / 8;
    height = height < 1 ? 1 : height;
    int alignedH = (height + (blockSize.h - 1)) & ~(blockSize.h - 1);
    info.rows = alignedH / blockSize.h;
    info.size = info.rows * info.pitch;
    return info;
}

// FUNCTION: KERNEL 0x180014760
unsigned int getBitsPerTextelFromFormat(FORMAT format)
{
    switch (format) {
    case FORMAT_R1_UNORM:
        return 1;
    case FORMAT_BC1_TYPELESS:
    case FORMAT_BC1_UNORM:
    case FORMAT_BC1_UNORM_SRGB:
    case FORMAT_BC4_TYPELESS:
    case FORMAT_BC4_UNORM:
    case FORMAT_BC4_SNORM:
        return 4;
    case FORMAT_R8_TYPELESS:
    case FORMAT_R8_UNORM:
    case FORMAT_R8_UINT:
    case FORMAT_R8_SNORM:
    case FORMAT_R8_SINT:
    case FORMAT_A8_UNORM:
    case FORMAT_BC2_TYPELESS:
    case FORMAT_BC2_UNORM:
    case FORMAT_BC2_UNORM_SRGB:
    case FORMAT_BC3_TYPELESS:
    case FORMAT_BC3_UNORM:
    case FORMAT_BC3_UNORM_SRGB:
    case FORMAT_BC5_TYPELESS:
    case FORMAT_BC5_UNORM:
    case FORMAT_BC5_SNORM:
    case FORMAT_BC6H_TYPELESS:
    case FORMAT_BC6H_UF16:
    case FORMAT_BC6H_SF16:
    case FORMAT_BC7_TYPELESS:
    case FORMAT_BC7_UNORM:
    case FORMAT_BC7_UNORM_SRGB:
        return 8;
    case FORMAT_R8G8_TYPELESS:
    case FORMAT_R8G8_UNORM:
    case FORMAT_R8G8_UINT:
    case FORMAT_R8G8_SNORM:
    case FORMAT_R8G8_SINT:
    case FORMAT_R16_TYPELESS:
    case FORMAT_R16_FLOAT:
    case FORMAT_D16_UNORM:
    case FORMAT_R16_UNORM:
    case FORMAT_R16_UINT:
    case FORMAT_R16_SNORM:
    case FORMAT_R16_SINT:
    case FORMAT_B5G6R5_UNORM:
    case FORMAT_B5G5R5A1_UNORM:
        return 16;
    case FORMAT_R10G10B10A2_TYPELESS:
    case FORMAT_R10G10B10A2_UNORM:
    case FORMAT_R10G10B10A2_UINT:
    case FORMAT_R11G11B10_FLOAT:
    case FORMAT_R8G8B8A8_TYPELESS:
    case FORMAT_R8G8B8A8_UNORM:
    case FORMAT_R8G8B8A8_UNORM_SRGB:
    case FORMAT_R8G8B8A8_UINT:
    case FORMAT_R8G8B8A8_SNORM:
    case FORMAT_R8G8B8A8_SINT:
    case FORMAT_R16G16_TYPELESS:
    case FORMAT_R16G16_FLOAT:
    case FORMAT_R16G16_UNORM:
    case FORMAT_R16G16_UINT:
    case FORMAT_R16G16_SNORM:
    case FORMAT_R16G16_SINT:
    case FORMAT_R32_TYPELESS:
    case FORMAT_D32_FLOAT:
    case FORMAT_R32_FLOAT:
    case FORMAT_R32_UINT:
    case FORMAT_R32_SINT:
    case FORMAT_R24G8_TYPELESS:
    case FORMAT_D24_UNORM_S8_UINT:
    case FORMAT_R24_UNORM_X8_TYPELESS:
    case FORMAT_X24_TYPELESS_G8_UINT:
    case FORMAT_R9G9B9E5_SHAREDEXP:
    case FORMAT_R8G8_B8G8_UNORM:
    case FORMAT_G8R8_G8B8_UNORM:
    case FORMAT_B8G8R8A8_UNORM:
    case FORMAT_B8G8R8X8_UNORM:
    case FORMAT_R10G10B10_XR_BIAS_A2_UNORM:
    case FORMAT_B8G8R8A8_TYPELESS:
    case FORMAT_B8G8R8A8_UNORM_SRGB:
    case FORMAT_B8G8R8X8_TYPELESS:
    case FORMAT_B8G8R8X8_UNORM_SRGB:
        return 32;
    case FORMAT_R16G16B16A16_TYPELESS:
    case FORMAT_R16G16B16A16_FLOAT:
    case FORMAT_R16G16B16A16_UNORM:
    case FORMAT_R16G16B16A16_UINT:
    case FORMAT_R16G16B16A16_SNORM:
    case FORMAT_R16G16B16A16_SINT:
    case FORMAT_R32G32_TYPELESS:
    case FORMAT_R32G32_FLOAT:
    case FORMAT_R32G32_UINT:
    case FORMAT_R32G32_SINT:
    case FORMAT_R32G8X24_TYPELESS:
    case FORMAT_D32_FLOAT_S8X24_UINT:
    case FORMAT_R32_FLOAT_X8X24_TYPELESS:
    case FORMAT_X32_TYPELESS_G8X24_UINT:
        return 64;
    case FORMAT_R32G32B32_TYPELESS:
    case FORMAT_R32G32B32_FLOAT:
    case FORMAT_R32G32B32_UINT:
    case FORMAT_R32G32B32_SINT:
        return 96;
    case FORMAT_R32G32B32A32_TYPELESS:
    case FORMAT_R32G32B32A32_FLOAT:
    case FORMAT_R32G32B32A32_UINT:
    case FORMAT_R32G32B32A32_SINT:
        return 128;
    default:
        return 0;
    }
}

// FUNCTION: KERNEL 0x180014880
Size getBlockSizeFromFormat(FORMAT format)
{
    Size size(1, 1);
    switch (format) {
    case FORMAT_R8G8_B8G8_UNORM:
    case FORMAT_G8R8_G8B8_UNORM:
        size = Size(2, 1);
        break;
    case FORMAT_BC1_TYPELESS:
    case FORMAT_BC1_UNORM:
    case FORMAT_BC1_UNORM_SRGB:
    case FORMAT_BC2_TYPELESS:
    case FORMAT_BC2_UNORM:
    case FORMAT_BC2_UNORM_SRGB:
    case FORMAT_BC3_TYPELESS:
    case FORMAT_BC3_UNORM:
    case FORMAT_BC3_UNORM_SRGB:
    case FORMAT_BC4_TYPELESS:
    case FORMAT_BC4_UNORM:
    case FORMAT_BC4_SNORM:
    case FORMAT_BC5_TYPELESS:
    case FORMAT_BC5_UNORM:
    case FORMAT_BC5_SNORM:
    case FORMAT_BC6H_TYPELESS:
    case FORMAT_BC6H_UF16:
    case FORMAT_BC6H_SF16:
    case FORMAT_BC7_TYPELESS:
    case FORMAT_BC7_UNORM:
    case FORMAT_BC7_UNORM_SRGB:
        size = Size(4, 4);
        break;
    default:
        size = Size(1, 1);
        break;
    }
    return size;
}

// FUNCTION: KERNEL 0x180014970
unsigned int getD3D_BIND_FLAG(unsigned int flags)
{
    unsigned int d3dFlags = 0;
    if (flags & BIND_VERTEX_BUFFER)
        d3dFlags |= D3D11_BIND_VERTEX_BUFFER;
    if (flags & BIND_INDEX_BUFFER)
        d3dFlags |= D3D11_BIND_INDEX_BUFFER;
    if (flags & BIND_CONSTANT_BUFFER)
        d3dFlags |= D3D11_BIND_CONSTANT_BUFFER;
    if (flags & BIND_SHADER_RESOURCE)
        d3dFlags |= D3D11_BIND_SHADER_RESOURCE;
    if (flags & BIND_STREAM_OUTPUT)
        d3dFlags |= D3D11_BIND_STREAM_OUTPUT;
    if (flags & BIND_RENDER_TARGET)
        d3dFlags |= D3D11_BIND_RENDER_TARGET;
    if (flags & BIND_DEPTH_STENCIL)
        d3dFlags |= D3D11_BIND_DEPTH_STENCIL;
    if (flags & BIND_UNORDERED_ACCESS)
        d3dFlags |= D3D11_BIND_UNORDERED_ACCESS;
    return d3dFlags;
}

// FUNCTION: KERNEL 0x1800149f0
D3D11_USAGE getD3D_USAGE(USAGE usage)
{
    return s_d3dUsages[usage];
}

// FUNCTION: KERNEL 0x180014a10
DXGI_FORMAT getDXGI_FORMAT(FORMAT format)
{
    return s_dxgiFormats[format];
}

// FUNCTION: KERNEL 0x180014a30
unsigned int getDefaultCpuAccessFlags(USAGE usage)
{
    if (usage >= USAGE_NUM)
        return 0;
    return s_defaultCpuAccessFlags[usage];
}

// FUNCTION: KERNEL 0x180014a50
unsigned int getHX_BIND_FLAG(unsigned int d3dFlags)
{
    unsigned int flags = 0;
    if (d3dFlags & D3D11_BIND_VERTEX_BUFFER)
        flags |= BIND_VERTEX_BUFFER;
    if (d3dFlags & D3D11_BIND_INDEX_BUFFER)
        flags |= BIND_INDEX_BUFFER;
    if (d3dFlags & D3D11_BIND_CONSTANT_BUFFER)
        flags |= BIND_CONSTANT_BUFFER;
    if (d3dFlags & D3D11_BIND_SHADER_RESOURCE)
        flags |= BIND_SHADER_RESOURCE;
    if (d3dFlags & D3D11_BIND_STREAM_OUTPUT)
        flags |= BIND_STREAM_OUTPUT;
    if (d3dFlags & D3D11_BIND_RENDER_TARGET)
        flags |= BIND_RENDER_TARGET;
    if (d3dFlags & D3D11_BIND_DEPTH_STENCIL)
        flags |= BIND_DEPTH_STENCIL;
    if (d3dFlags & D3D11_BIND_UNORDERED_ACCESS)
        flags |= BIND_UNORDERED_ACCESS;
    return flags;
}

// FUNCTION: KERNEL 0x180014ad0
FORMAT getHX_FORMAT(DXGI_FORMAT dxgiFormat)
{
    FORMAT format = FORMAT_UNKNOWN;
    switch (dxgiFormat) {
    case DXGI_FORMAT_UNKNOWN:
        format = FORMAT_UNKNOWN;
        break;
    case DXGI_FORMAT_R32G32B32A32_TYPELESS:
        format = FORMAT_R32G32B32A32_TYPELESS;
        break;
    case DXGI_FORMAT_R32G32B32A32_FLOAT:
        format = FORMAT_R32G32B32A32_FLOAT;
        break;
    case DXGI_FORMAT_R32G32B32A32_UINT:
        format = FORMAT_R32G32B32A32_UINT;
        break;
    case DXGI_FORMAT_R32G32B32A32_SINT:
        format = FORMAT_R32G32B32A32_SINT;
        break;
    case DXGI_FORMAT_R32G32B32_TYPELESS:
        format = FORMAT_R32G32B32_TYPELESS;
        break;
    case DXGI_FORMAT_R32G32B32_FLOAT:
        format = FORMAT_R32G32B32_FLOAT;
        break;
    case DXGI_FORMAT_R32G32B32_UINT:
        format = FORMAT_R32G32B32_UINT;
        break;
    case DXGI_FORMAT_R32G32B32_SINT:
        format = FORMAT_R32G32B32_SINT;
        break;
    case DXGI_FORMAT_R16G16B16A16_TYPELESS:
        format = FORMAT_R16G16B16A16_TYPELESS;
        break;
    case DXGI_FORMAT_R16G16B16A16_FLOAT:
        format = FORMAT_R16G16B16A16_FLOAT;
        break;
    case DXGI_FORMAT_R16G16B16A16_UNORM:
        format = FORMAT_R16G16B16A16_UNORM;
        break;
    case DXGI_FORMAT_R16G16B16A16_UINT:
        format = FORMAT_R16G16B16A16_UINT;
        break;
    case DXGI_FORMAT_R16G16B16A16_SNORM:
        format = FORMAT_R16G16B16A16_SNORM;
        break;
    case DXGI_FORMAT_R16G16B16A16_SINT:
        format = FORMAT_R16G16B16A16_SINT;
        break;
    case DXGI_FORMAT_R32G32_TYPELESS:
        format = FORMAT_R32G32_TYPELESS;
        break;
    case DXGI_FORMAT_R32G32_FLOAT:
        format = FORMAT_R32G32_FLOAT;
        break;
    case DXGI_FORMAT_R32G32_UINT:
        format = FORMAT_R32G32_UINT;
        break;
    case DXGI_FORMAT_R32G32_SINT:
        format = FORMAT_R32G32_SINT;
        break;
    case DXGI_FORMAT_R32G8X24_TYPELESS:
        format = FORMAT_R32G8X24_TYPELESS;
        break;
    case DXGI_FORMAT_D32_FLOAT_S8X24_UINT:
        format = FORMAT_D32_FLOAT_S8X24_UINT;
        break;
    case DXGI_FORMAT_R32_FLOAT_X8X24_TYPELESS:
        format = FORMAT_R32_FLOAT_X8X24_TYPELESS;
        break;
    case DXGI_FORMAT_X32_TYPELESS_G8X24_UINT:
        format = FORMAT_X32_TYPELESS_G8X24_UINT;
        break;
    case DXGI_FORMAT_R10G10B10A2_TYPELESS:
        format = FORMAT_R10G10B10A2_TYPELESS;
        break;
    case DXGI_FORMAT_R10G10B10A2_UNORM:
        format = FORMAT_R10G10B10A2_UNORM;
        break;
    case DXGI_FORMAT_R10G10B10A2_UINT:
        format = FORMAT_R10G10B10A2_UINT;
        break;
    case DXGI_FORMAT_R11G11B10_FLOAT:
        format = FORMAT_R11G11B10_FLOAT;
        break;
    case DXGI_FORMAT_R8G8B8A8_TYPELESS:
        format = FORMAT_R8G8B8A8_TYPELESS;
        break;
    case DXGI_FORMAT_R8G8B8A8_UNORM:
        format = FORMAT_R8G8B8A8_UNORM;
        break;
    case DXGI_FORMAT_R8G8B8A8_UNORM_SRGB:
        format = FORMAT_R8G8B8A8_UNORM_SRGB;
        break;
    case DXGI_FORMAT_R8G8B8A8_UINT:
        format = FORMAT_R8G8B8A8_UINT;
        break;
    case DXGI_FORMAT_R8G8B8A8_SNORM:
        format = FORMAT_R8G8B8A8_SNORM;
        break;
    case DXGI_FORMAT_R8G8B8A8_SINT:
        format = FORMAT_R8G8B8A8_SINT;
        break;
    case DXGI_FORMAT_R16G16_TYPELESS:
        format = FORMAT_R16G16_TYPELESS;
        break;
    case DXGI_FORMAT_R16G16_FLOAT:
        format = FORMAT_R16G16_FLOAT;
        break;
    case DXGI_FORMAT_R16G16_UNORM:
        format = FORMAT_R16G16_UNORM;
        break;
    case DXGI_FORMAT_R16G16_UINT:
        format = FORMAT_R16G16_UINT;
        break;
    case DXGI_FORMAT_R16G16_SNORM:
        format = FORMAT_R16G16_SNORM;
        break;
    case DXGI_FORMAT_R16G16_SINT:
        format = FORMAT_R16G16_SINT;
        break;
    case DXGI_FORMAT_R32_TYPELESS:
        format = FORMAT_R32_TYPELESS;
        break;
    case DXGI_FORMAT_D32_FLOAT:
        format = FORMAT_D32_FLOAT;
        break;
    case DXGI_FORMAT_R32_FLOAT:
        format = FORMAT_R32_FLOAT;
        break;
    case DXGI_FORMAT_R32_UINT:
        format = FORMAT_R32_UINT;
        break;
    case DXGI_FORMAT_R32_SINT:
        format = FORMAT_R32_SINT;
        break;
    case DXGI_FORMAT_R24G8_TYPELESS:
        format = FORMAT_R24G8_TYPELESS;
        break;
    case DXGI_FORMAT_D24_UNORM_S8_UINT:
        format = FORMAT_D24_UNORM_S8_UINT;
        break;
    case DXGI_FORMAT_R24_UNORM_X8_TYPELESS:
        format = FORMAT_R24_UNORM_X8_TYPELESS;
        break;
    case DXGI_FORMAT_X24_TYPELESS_G8_UINT:
        format = FORMAT_X24_TYPELESS_G8_UINT;
        break;
    case DXGI_FORMAT_R8G8_TYPELESS:
        format = FORMAT_R8G8_TYPELESS;
        break;
    case DXGI_FORMAT_R8G8_UNORM:
        format = FORMAT_R8G8_UNORM;
        break;
    case DXGI_FORMAT_R8G8_UINT:
        format = FORMAT_R8G8_UINT;
        break;
    case DXGI_FORMAT_R8G8_SNORM:
        format = FORMAT_R8G8_SNORM;
        break;
    case DXGI_FORMAT_R8G8_SINT:
        format = FORMAT_R8G8_SINT;
        break;
    case DXGI_FORMAT_R16_TYPELESS:
        format = FORMAT_R16_TYPELESS;
        break;
    case DXGI_FORMAT_R16_FLOAT:
        format = FORMAT_R16_FLOAT;
        break;
    case DXGI_FORMAT_D16_UNORM:
        format = FORMAT_D16_UNORM;
        break;
    case DXGI_FORMAT_R16_UNORM:
        format = FORMAT_R16_UNORM;
        break;
    case DXGI_FORMAT_R16_UINT:
        format = FORMAT_R16_UINT;
        break;
    case DXGI_FORMAT_R16_SNORM:
        format = FORMAT_R16_SNORM;
        break;
    case DXGI_FORMAT_R16_SINT:
        format = FORMAT_R16_SINT;
        break;
    case DXGI_FORMAT_R8_TYPELESS:
        format = FORMAT_R8_TYPELESS;
        break;
    case DXGI_FORMAT_R8_UNORM:
        format = FORMAT_R8_UNORM;
        break;
    case DXGI_FORMAT_R8_UINT:
        format = FORMAT_R8_UINT;
        break;
    case DXGI_FORMAT_R8_SNORM:
        format = FORMAT_R8_SNORM;
        break;
    case DXGI_FORMAT_R8_SINT:
        format = FORMAT_R8_SINT;
        break;
    case DXGI_FORMAT_A8_UNORM:
        format = FORMAT_A8_UNORM;
        break;
    case DXGI_FORMAT_R1_UNORM:
        format = FORMAT_R1_UNORM;
        break;
    case DXGI_FORMAT_R9G9B9E5_SHAREDEXP:
        format = FORMAT_R9G9B9E5_SHAREDEXP;
        break;
    case DXGI_FORMAT_R8G8_B8G8_UNORM:
        format = FORMAT_R8G8_B8G8_UNORM;
        break;
    case DXGI_FORMAT_G8R8_G8B8_UNORM:
        format = FORMAT_G8R8_G8B8_UNORM;
        break;
    case DXGI_FORMAT_BC1_TYPELESS:
        format = FORMAT_BC1_TYPELESS;
        break;
    case DXGI_FORMAT_BC1_UNORM:
        format = FORMAT_BC1_UNORM;
        break;
    case DXGI_FORMAT_BC1_UNORM_SRGB:
        format = FORMAT_BC1_UNORM_SRGB;
        break;
    case DXGI_FORMAT_BC2_TYPELESS:
        format = FORMAT_BC2_TYPELESS;
        break;
    case DXGI_FORMAT_BC2_UNORM:
        format = FORMAT_BC2_UNORM;
        break;
    case DXGI_FORMAT_BC2_UNORM_SRGB:
        format = FORMAT_BC2_UNORM_SRGB;
        break;
    case DXGI_FORMAT_BC3_TYPELESS:
        format = FORMAT_BC3_TYPELESS;
        break;
    case DXGI_FORMAT_BC3_UNORM:
        format = FORMAT_BC3_UNORM;
        break;
    case DXGI_FORMAT_BC3_UNORM_SRGB:
        format = FORMAT_BC3_UNORM_SRGB;
        break;
    case DXGI_FORMAT_BC4_TYPELESS:
        format = FORMAT_BC4_TYPELESS;
        break;
    case DXGI_FORMAT_BC4_UNORM:
        format = FORMAT_BC4_UNORM;
        break;
    case DXGI_FORMAT_BC4_SNORM:
        format = FORMAT_BC4_SNORM;
        break;
    case DXGI_FORMAT_BC5_TYPELESS:
        format = FORMAT_BC5_TYPELESS;
        break;
    case DXGI_FORMAT_BC5_UNORM:
        format = FORMAT_BC5_UNORM;
        break;
    case DXGI_FORMAT_BC5_SNORM:
        format = FORMAT_BC5_SNORM;
        break;
    case DXGI_FORMAT_B5G6R5_UNORM:
        format = FORMAT_B5G6R5_UNORM;
        break;
    case DXGI_FORMAT_B5G5R5A1_UNORM:
        format = FORMAT_B5G5R5A1_UNORM;
        break;
    case DXGI_FORMAT_B8G8R8A8_UNORM:
        format = FORMAT_B8G8R8A8_UNORM;
        break;
    case DXGI_FORMAT_B8G8R8X8_UNORM:
        format = FORMAT_B8G8R8X8_UNORM;
        break;
    case DXGI_FORMAT_R10G10B10_XR_BIAS_A2_UNORM:
        format = FORMAT_R10G10B10_XR_BIAS_A2_UNORM;
        break;
    case DXGI_FORMAT_B8G8R8A8_TYPELESS:
        format = FORMAT_B8G8R8A8_TYPELESS;
        break;
    case DXGI_FORMAT_B8G8R8A8_UNORM_SRGB:
        format = FORMAT_B8G8R8A8_UNORM_SRGB;
        break;
    case DXGI_FORMAT_B8G8R8X8_TYPELESS:
        format = FORMAT_B8G8R8X8_TYPELESS;
        break;
    case DXGI_FORMAT_B8G8R8X8_UNORM_SRGB:
        format = FORMAT_B8G8R8X8_UNORM_SRGB;
        break;
    case DXGI_FORMAT_BC6H_TYPELESS:
        format = FORMAT_BC6H_TYPELESS;
        break;
    case DXGI_FORMAT_BC6H_UF16:
        format = FORMAT_BC6H_UF16;
        break;
    case DXGI_FORMAT_BC6H_SF16:
        format = FORMAT_BC6H_SF16;
        break;
    case DXGI_FORMAT_BC7_TYPELESS:
        format = FORMAT_BC7_TYPELESS;
        break;
    case DXGI_FORMAT_BC7_UNORM:
        format = FORMAT_BC7_UNORM;
        break;
    case DXGI_FORMAT_BC7_UNORM_SRGB:
        format = FORMAT_BC7_UNORM_SRGB;
        break;
    }
    return format;
}

// FUNCTION: KERNEL 0x1800150d0
INPUT_CLASS getHX_INPUT_CLASS(D3D11_INPUT_CLASSIFICATION classification)
{
    // Every classification maps to INPUT_CLASS_PER_VERTEX in the original.
    INPUT_CLASS inputClass = INPUT_CLASS_PER_VERTEX;
    switch (classification) {
    case D3D11_INPUT_PER_VERTEX_DATA:
        inputClass = INPUT_CLASS_PER_VERTEX;
        break;
    case D3D11_INPUT_PER_INSTANCE_DATA:
        inputClass = INPUT_CLASS_PER_VERTEX;
        break;
    }
    return inputClass;
}

// FUNCTION: KERNEL 0x1800150e0
PRIMITIVE_TYPE getHX_PRIMITIVE_TYPE(D3D_PRIMITIVE_TOPOLOGY topology)
{
    PRIMITIVE_TYPE type = PRIMITIVE_TYPE_UNKNOWN;
    switch (topology) {
    case D3D11_PRIMITIVE_TOPOLOGY_POINTLIST:
        type = PRIMITIVE_TYPE_POINTLIST;
        break;
    case D3D11_PRIMITIVE_TOPOLOGY_LINELIST:
        type = PRIMITIVE_TYPE_LINELIST;
        break;
    case D3D11_PRIMITIVE_TOPOLOGY_LINESTRIP:
        type = PRIMITIVE_TYPE_LINESTRIP;
        break;
    case D3D11_PRIMITIVE_TOPOLOGY_TRIANGLELIST:
        type = PRIMITIVE_TYPE_TRIANGLELIST;
        break;
    case D3D11_PRIMITIVE_TOPOLOGY_TRIANGLESTRIP:
        type = PRIMITIVE_TYPE_TRIANGLESTRIP;
        break;
    case D3D11_PRIMITIVE_TOPOLOGY_LINELIST_ADJ:
        type = PRIMITIVE_TYPE_LINELIST_ADJ;
        break;
    case D3D11_PRIMITIVE_TOPOLOGY_LINESTRIP_ADJ:
        type = PRIMITIVE_TYPE_LINESTRIP_ADJ;
        break;
    case D3D11_PRIMITIVE_TOPOLOGY_TRIANGLELIST_ADJ:
        type = PRIMITIVE_TYPE_TRIANGLELIST_ADJ;
        break;
    case D3D11_PRIMITIVE_TOPOLOGY_TRIANGLESTRIP_ADJ:
        type = PRIMITIVE_TYPE_TRIANGLESTRIP_ADJ;
        break;
    }
    return type;
}

// FUNCTION: KERNEL 0x1800151b0
USAGE getHX_USAGE(D3D11_USAGE usage)
{
    switch (usage) {
    case D3D11_USAGE_DEFAULT:
        return USAGE_DEFAULT;
    case D3D11_USAGE_IMMUTABLE:
        return USAGE_IMMUTABLE;
    case D3D11_USAGE_DYNAMIC:
        return USAGE_DYNAMIC;
    case D3D11_USAGE_STAGING:
        return USAGE_STAGING;
    }
    return USAGE_DEFAULT;
}

// FUNCTION: KERNEL 0x1800151e0
D3D11_INPUT_CLASSIFICATION getINPUT_CLASSIFICATION(INPUT_CLASS inputClass)
{
    return s_inputClassifications[inputClass];
}

// FUNCTION: KERNEL 0x180015200
D3D_PRIMITIVE_TOPOLOGY getPRIMITIVE_TOPOLOGY(PRIMITIVE_TYPE type)
{
    switch (type) {
    case PRIMITIVE_TYPE_POINTLIST:
        return D3D11_PRIMITIVE_TOPOLOGY_POINTLIST;
    case PRIMITIVE_TYPE_LINELIST:
        return D3D11_PRIMITIVE_TOPOLOGY_LINELIST;
    case PRIMITIVE_TYPE_LINESTRIP:
        return D3D11_PRIMITIVE_TOPOLOGY_LINESTRIP;
    case PRIMITIVE_TYPE_TRIANGLELIST:
        return D3D11_PRIMITIVE_TOPOLOGY_TRIANGLELIST;
    case PRIMITIVE_TYPE_TRIANGLESTRIP:
        return D3D11_PRIMITIVE_TOPOLOGY_TRIANGLESTRIP;
    case PRIMITIVE_TYPE_LINELIST_ADJ:
        return D3D11_PRIMITIVE_TOPOLOGY_LINELIST_ADJ;
    case PRIMITIVE_TYPE_LINESTRIP_ADJ:
        return D3D11_PRIMITIVE_TOPOLOGY_LINESTRIP_ADJ;
    case PRIMITIVE_TYPE_TRIANGLELIST_ADJ:
        return D3D11_PRIMITIVE_TOPOLOGY_TRIANGLELIST_ADJ;
    case PRIMITIVE_TYPE_TRIANGLESTRIP_ADJ:
        return D3D11_PRIMITIVE_TOPOLOGY_TRIANGLESTRIP_ADJ;
    }
    return D3D11_PRIMITIVE_TOPOLOGY_UNDEFINED;
}

} // namespace render
} // namespace hx
