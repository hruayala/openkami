#pragma once

#include <stddef.h>

#include "flower_api.h"
#include "hx/b32.h"
#include "hx/render/Format.h"

namespace hx {

// Read-only view of a .dds file in memory ("DDS " magic, DDS_HEADER, optional DDS_HEADER_DXT10).
class KERNEL_API FileDDS {
public:
    static const unsigned int MAGIC_ID = 0x20534444; // "DDS "

    // DDS_PIXELFORMAT
    struct KERNEL_API PixelFormat {
        PixelFormat() {}

        unsigned int size;
        unsigned int flags;
        unsigned int fourCC;
        unsigned int rgbBitCount;
        unsigned int rBitMask;
        unsigned int gBitMask;
        unsigned int bBitMask;
        unsigned int aBitMask;

        render::FORMAT getFormat() const;
        b32 isBitMask(unsigned int r, unsigned int g, unsigned int b, unsigned int a) const;

    private:
        render::FORMAT _getFormatRGB() const;
        render::FORMAT _getFormatLuminance() const;
        render::FORMAT _getFormatAlpha() const;
        render::FORMAT _getFormatFourCC() const;
    };

    // DDS_HEADER
    struct KERNEL_API Header {
        Header() {}

        unsigned int size;
        unsigned int flags;
        unsigned int height;
        unsigned int width;
        unsigned int pitchOrLinearSize;
        unsigned int depth;
        unsigned int mipMapCount;
        unsigned int reserved1[11];
        PixelFormat ddspf;
        unsigned int caps;
        unsigned int caps2;
        unsigned int caps3;
        unsigned int caps4;
        unsigned int reserved2;
    };

    // DDS_HEADER_DXT10
    struct KERNEL_API HeaderDXT10 {
        HeaderDXT10() {}

        unsigned int dxgiFormat;
        unsigned int resourceDimension;
        unsigned int miscFlag;
        unsigned int arraySize;
        unsigned int miscFlags2;
    };

    enum {
        MAGIC = 0x20534444, // "DDS "
        DDPF_ALPHA = 0x2,
        DDPF_FOURCC = 0x4,
        DDPF_RGB = 0x40,
        DDPF_LUMINANCE = 0x20000,
    };

    FileDDS(void* data = NULL);

    const Header* getHeader() const;
    const HeaderDXT10* getHeaderDXT10() const;
    const void* getImageTop() const;
    b32 isDxt10Header() const;
    b32 isValid() const;

private:
    void* m_data;      // +0x00
    b32 m_isDxt10;     // +0x08
};

} // namespace hx
