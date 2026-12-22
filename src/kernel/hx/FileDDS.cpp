#include "hx/FileDDS.h"

#define HX_FOURCC(a, b, c, d) \
    ((unsigned int)(a) | ((unsigned int)(b) << 8) | ((unsigned int)(c) << 16) | ((unsigned int)(d) << 24))

namespace hx {

// FUNCTION: KERNEL 0x180012790
FileDDS::FileDDS(void* data) : m_data(data), m_isDxt10(false)
{
    const Header* header = getHeader();
    if ((header->ddspf.flags & DDPF_FOURCC) && header->ddspf.fourCC == HX_FOURCC('D', 'X', '1', '0'))
        m_isDxt10 = true;
}

// FUNCTION: KERNEL 0x1800127c0
render::FORMAT FileDDS::PixelFormat::_getFormatAlpha() const
{
    render::FORMAT format = render::FORMAT_UNKNOWN;
    if (rgbBitCount == 8)
        format = render::FORMAT_A8_UNORM;
    return format;
}

// FUNCTION: KERNEL 0x1800127e0
render::FORMAT FileDDS::PixelFormat::_getFormatFourCC() const
{
    render::FORMAT format = render::FORMAT_UNKNOWN;
    switch (fourCC) {
    case HX_FOURCC('D', 'X', 'T', '1'):
        format = render::FORMAT_BC1_UNORM;
        break;
    case HX_FOURCC('D', 'X', 'T', '3'):
        format = render::FORMAT_BC2_UNORM;
        break;
    case HX_FOURCC('D', 'X', 'T', '5'):
        format = render::FORMAT_BC3_UNORM;
        break;
    case HX_FOURCC('B', 'C', '4', 'U'):
        format = render::FORMAT_BC4_UNORM;
        break;
    case HX_FOURCC('B', 'C', '4', 'S'):
        format = render::FORMAT_BC4_SNORM;
        break;
    case HX_FOURCC('A', 'T', 'I', '2'):
        format = render::FORMAT_BC5_UNORM;
        break;
    case HX_FOURCC('B', 'C', '5', 'S'):
        format = render::FORMAT_BC5_SNORM;
        break;
    case HX_FOURCC('R', 'G', 'B', 'G'):
        format = render::FORMAT_R8G8_B8G8_UNORM;
        break;
    case HX_FOURCC('G', 'R', 'G', 'B'):
        format = render::FORMAT_G8R8_G8B8_UNORM;
        break;
    case 36: // D3DFMT_A16B16G16R16
        format = render::FORMAT_R16G16B16A16_UNORM;
        break;
    case 110: // D3DFMT_Q16W16V16U16
        format = render::FORMAT_R16G16B16A16_SNORM;
        break;
    case 111: // D3DFMT_R16F
        format = render::FORMAT_R16_FLOAT;
        break;
    case 112: // D3DFMT_G16R16F
        format = render::FORMAT_R16G16_FLOAT;
        break;
    case 113: // D3DFMT_A16B16G16R16F
        format = render::FORMAT_R16G16B16A16_FLOAT;
        break;
    case 114: // D3DFMT_R32F
        format = render::FORMAT_R32_FLOAT;
        break;
    case 115: // D3DFMT_G32R32F
        format = render::FORMAT_R32G32_FLOAT;
        break;
    case 116: // D3DFMT_A32B32G32R32F
        format = render::FORMAT_R32G32B32A32_FLOAT;
        break;
    }
    return format;
}

// FUNCTION: KERNEL 0x1800129b0
render::FORMAT FileDDS::PixelFormat::_getFormatLuminance() const
{
    render::FORMAT format = render::FORMAT_UNKNOWN;
    switch (rgbBitCount) {
    case 8:
        if (isBitMask(0xff, 0, 0, 0))
            format = render::FORMAT_R8_UNORM;
        break;
    case 16:
        if (isBitMask(0xffff, 0, 0, 0))
            format = render::FORMAT_R16_UNORM;
        else if (isBitMask(0xff, 0, 0, 0xff00))
            format = render::FORMAT_R8G8_UNORM;
        break;
    }
    return format;
}

// FUNCTION: KERNEL 0x180012aa0
render::FORMAT FileDDS::PixelFormat::_getFormatRGB() const
{
    render::FORMAT format = render::FORMAT_UNKNOWN;
    switch (rgbBitCount) {
    case 32:
        if (isBitMask(0x000000ff, 0x0000ff00, 0x00ff0000, 0xff000000))
            format = render::FORMAT_R8G8B8A8_UNORM;
        else if (isBitMask(0x000000ff, 0x0000ff00, 0x00ff0000, 0x00000000)) // X8B8G8R8
            format = render::FORMAT_R8G8B8A8_UNORM;
        else if (isBitMask(0x000003ff, 0x000ffc00, 0x3ff00000, 0xc0000000))
            format = render::FORMAT_R10G10B10A2_UNORM;
        else if (isBitMask(0x0000ffff, 0xffff0000, 0x00000000, 0x00000000))
            format = render::FORMAT_R16G16_UNORM;
        else if (isBitMask(0xffffffff, 0x00000000, 0x00000000, 0x00000000))
            format = render::FORMAT_R32_FLOAT;
        break;
    case 16:
        if (isBitMask(0xf800, 0x07e0, 0x001f, 0x0000))
            format = render::FORMAT_B5G6R5_UNORM;
        else if (isBitMask(0x7c00, 0x03e0, 0x001f, 0x8000))
            format = render::FORMAT_B5G5R5A1_UNORM;
        else if (isBitMask(0x7c00, 0x03e0, 0x001f, 0x0000))
            format = render::FORMAT_B5G5R5A1_UNORM;
        break;
    }
    return format;
}

// FUNCTION: KERNEL 0x180012d10
render::FORMAT FileDDS::PixelFormat::getFormat() const
{
    render::FORMAT format = render::FORMAT_UNKNOWN;
    if (flags & DDPF_RGB)
        format = _getFormatRGB();
    else if (flags & DDPF_LUMINANCE)
        format = _getFormatLuminance();
    else if (flags & DDPF_ALPHA)
        format = _getFormatAlpha();
    else if (flags & DDPF_FOURCC)
        format = _getFormatFourCC();
    return format;
}

// FUNCTION: KERNEL 0x180012d50
const FileDDS::Header* FileDDS::getHeader() const
{
    return (const Header*)((const char*)m_data + sizeof(unsigned int));
}

// FUNCTION: KERNEL 0x180012d60
const FileDDS::HeaderDXT10* FileDDS::getHeaderDXT10() const
{
    return (const HeaderDXT10*)((const char*)m_data + sizeof(unsigned int) + sizeof(Header));
}

// FUNCTION: KERNEL 0x180012d70
const void* FileDDS::getImageTop() const
{
    return (const char*)m_data + sizeof(unsigned int) + sizeof(Header) + (!m_isDxt10 ? 0 : sizeof(HeaderDXT10));
}

// FUNCTION: KERNEL 0x180012d90
b32 FileDDS::PixelFormat::isBitMask(unsigned int r, unsigned int g, unsigned int b, unsigned int a) const
{
    if (rBitMask != r)
        return false;
    if (gBitMask != g)
        return false;
    if (bBitMask != b)
        return false;
    if (aBitMask != a)
        return false;
    return true;
}

// FUNCTION: KERNEL 0x180012dd0
b32 FileDDS::isDxt10Header() const
{
    return m_isDxt10;
}

// FUNCTION: KERNEL 0x180012de0
b32 FileDDS::isValid() const
{
    const unsigned int* magic = (const unsigned int*)m_data;
    const Header* header = getHeader();
    return *magic == MAGIC && header->size == sizeof(Header) && header->ddspf.size == sizeof(PixelFormat);
}

} // namespace hx
