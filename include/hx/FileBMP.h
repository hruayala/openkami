#pragma once

#include <stddef.h>

#include "flower_api.h"
#include "hx/b32.h"
#include "hx/Endian.h"

namespace hx {

template struct KERNEL_API endian::LE<unsigned short>;
template struct KERNEL_API endian::LE<int>;
template struct KERNEL_API endian::LE<unsigned int>;

// Read-only view of a .bmp file in memory.
class KERNEL_API FileBMP {
public:
    // BITMAPFILEHEADER without the leading "BM" magic.
    struct FileHeader {
        endian::LE<unsigned int> size;
        endian::LE<unsigned short> reserved1;
        endian::LE<unsigned short> reserved2;
        endian::LE<unsigned int> offBits;
    };

    // BITMAPINFOHEADER
    struct InfoHeader {
        endian::LE<unsigned int> size;
        endian::LE<int> width;
        endian::LE<int> height;
        endian::LE<unsigned short> planes;
        endian::LE<unsigned short> bitCount;
        endian::LE<unsigned int> compression;
        endian::LE<unsigned int> sizeImage;
        endian::LE<int> xPelsPerMeter;
        endian::LE<int> yPelsPerMeter;
        endian::LE<unsigned int> clrUsed;
        endian::LE<unsigned int> clrImportant;
    };

    FileBMP(void* data = NULL);

    const FileHeader* getFileHeader() const;
    const InfoHeader* getInfoHeader() const;
    const void* getImageTop() const;
    b32 isValid() const;

private:
    FileHeader m_fileHeader; // +0x00
    InfoHeader m_infoHeader; // +0x0C
    const void* m_imageTop;  // +0x38
    void* m_data;            // +0x40
};

} // namespace hx
