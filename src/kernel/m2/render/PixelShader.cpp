#include <string.h>

#include "m2/System.h"
#include "m2/render/PixelShader.h"
#include "wk/mem/New.h"

namespace m2 {
namespace render {

// Template copies the object emits (found by tools/autoannotate.py).
// FUNCTION: KERNEL 0x180037b50 ??$safeRelease@UID3D11PixelShader@@@render@m2@@YAXAEAPEAUID3D11PixelShader@@@Z

// FUNCTION: KERNEL 0x180037b80
PixelShader::PixelShader() : m_byteCodeSize(0), m_byteCode(NULL), m_shader(NULL)
{
}

// FUNCTION: KERNEL 0x180037bc0
PixelShader::~PixelShader()
{
    cleanup();
}

// FUNCTION: KERNEL 0x180037cf0
void PixelShader::cleanup()
{
    safeRelease(m_shader);
    hx::safeDeleteArray(m_byteCode);
    m_byteCodeSize = 0;
}

// FUNCTION: KERNEL 0x180037d50
ID3D11PixelShader* PixelShader::getD3DPixelShader() const
{
    return m_shader;
}

// FUNCTION: KERNEL 0x180037d60
const unsigned char* PixelShader::getShaderByteCode() const
{
    return m_byteCode;
}

// FUNCTION: KERNEL 0x180037d70
size_t PixelShader::getShaderByteCodeSize() const
{
    return m_byteCodeSize;
}

// FUNCTION: KERNEL 0x180037d80
hx::b32 PixelShader::create(const void* byteCode, size_t size)
{
    cleanup();
    m_byteCode = HX_NEW unsigned char[size];
    if (m_byteCode == NULL)
        return false;
    memcpy(m_byteCode, byteCode, (unsigned int)size);
    m_byteCodeSize = size;
    if (M2Render_()->getDevice()->getD3DDevice()->CreatePixelShader(m_byteCode, m_byteCodeSize, NULL,
                                                                    &m_shader) != S_OK)
        return false;
    return true;
}

} // namespace render
} // namespace m2
