#include <string.h>

#include "m2/System.h"
#include "m2/render/VertexShader.h"
#include "wk/mem/New.h"

namespace m2 {
namespace render {

// Template copies the object emits (found by tools/autoannotate.py).
// FUNCTION: KERNEL 0x18003f4d0 ??$safeDeleteArray@E@hx@@YAXAEAPEAE@Z
// FUNCTION: KERNEL 0x18003f500 ??$safeRelease@UID3D11VertexShader@@@render@m2@@YAXAEAPEAUID3D11VertexShader@@@Z

// FUNCTION: KERNEL 0x18003f530
VertexShader::VertexShader() : m_byteCodeSize(0), m_byteCode(NULL), m_shader(NULL)
{
}

// FUNCTION: KERNEL 0x18003f570
VertexShader::~VertexShader()
{
    cleanup();
}

// FUNCTION: KERNEL 0x18003f6a0
void VertexShader::cleanup()
{
    safeRelease(m_shader);
    hx::safeDeleteArray(m_byteCode);
    m_byteCodeSize = 0;
}

// FUNCTION: KERNEL 0x18003f700
ID3D11VertexShader* VertexShader::getD3DVertexShader() const
{
    return m_shader;
}

// FUNCTION: KERNEL 0x18003f710
const unsigned char* VertexShader::getShaderByteCode() const
{
    return m_byteCode;
}

// FUNCTION: KERNEL 0x18003f720
size_t VertexShader::getShaderByteCodeSize() const
{
    return m_byteCodeSize;
}

// FUNCTION: KERNEL 0x18003f730
hx::b32 VertexShader::create(const void* byteCode, size_t size)
{
    cleanup();
    m_byteCode = HX_NEW unsigned char[size];
    if (m_byteCode == NULL) {
        // "Failed to malloc the vertex shader."
        MessageBoxW(NULL, L"\x9802\x70B9\x30B7\x30A7\x30FC\x30C0\x30FCmalloc\x306B\x5931\x6557\x3057\x307E\x3057\x305F.",
                    L"\x30A8\x30E9\x30FC", MB_OK);
        return false;
    }
    memcpy(m_byteCode, byteCode, (unsigned int)size);
    m_byteCodeSize = size;
    if (M2Render_()->getDevice()->getD3DDevice()->CreateVertexShader(m_byteCode, m_byteCodeSize, NULL,
                                                                     &m_shader) != S_OK) {
        // "Failed to create the vertex shader buffer."
        MessageBoxW(NULL,
                    L"\x9802\x70B9\x30B7\x30A7\x30FC\x30C0\x30FC\x30D0\x30C3\x30D5\x30A1\x4F5C\x6210\x306B\x5931"
                    L"\x6557\x3057\x307E\x3057\x305F.",
                    L"\x30A8\x30E9\x30FC", MB_OK);
        return false;
    }
    return true;
}

} // namespace render
} // namespace m2
