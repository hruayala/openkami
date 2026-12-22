#include <stddef.h>
#include <string.h>

#include "hx/FileBMP.h"

namespace hx {

// FUNCTION: KERNEL 0x1800126d0 ??0?$LE@G@endian@hx@@QEAA@XZ
// FUNCTION: KERNEL 0x1800126e0 ??0?$LE@H@endian@hx@@QEAA@XZ
// FUNCTION: KERNEL 0x1800126f0 ??0?$LE@I@endian@hx@@QEAA@XZ

// FUNCTION: KERNEL 0x180012700
FileBMP::FileBMP(void* data)
{
    m_data = data;
    if (m_data != NULL) {
        m_fileHeader = *(const FileHeader*)((const char*)data + 2);
        m_infoHeader = *(const InfoHeader*)((const char*)data + 2 + sizeof(FileHeader));
        m_imageTop = (const char*)data + m_fileHeader.offBits.value;
    }
}

// FUNCTION: KERNEL 0x180012750
const FileBMP::FileHeader* FileBMP::getFileHeader() const
{
    return &m_fileHeader;
}

// FUNCTION: KERNEL 0x180012760
const void* FileBMP::getImageTop() const
{
    return m_imageTop;
}

// FUNCTION: KERNEL 0x180012770
const FileBMP::InfoHeader* FileBMP::getInfoHeader() const
{
    return &m_infoHeader;
}

// FUNCTION: KERNEL 0x180012780
b32 FileBMP::isValid() const
{
    return true;
}

} // namespace hx
