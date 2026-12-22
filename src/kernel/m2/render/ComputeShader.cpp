#include <string.h>

#include "m2/System.h"
#include "m2/render/ComputeShader.h"
#include "wk/mem/New.h"

namespace m2 {
namespace render {

// Template copies the object emits (found by tools/autoannotate.py).
// FUNCTION: KERNEL 0x18002f120 ??$safeRelease@UID3D11ComputeShader@@@render@m2@@YAXAEAPEAUID3D11ComputeShader@@@Z

// FUNCTION: KERNEL 0x18002f150
ComputeShader::ComputeShader() : m_byteCodeSize(0), m_byteCode(NULL), m_shader(NULL)
{
}

// FUNCTION: KERNEL 0x18002f190
ComputeShader::~ComputeShader()
{
    cleanup();
}

// FUNCTION: KERNEL 0x18002f2c0
void ComputeShader::cleanup()
{
    safeRelease(m_shader);
    hx::safeDeleteArray(m_byteCode);
    m_byteCodeSize = 0;
}

// FUNCTION: KERNEL 0x18002f320
ID3D11ComputeShader* ComputeShader::getD3DComputeShader() const
{
    return m_shader;
}

// FUNCTION: KERNEL 0x18002f330
const unsigned char* ComputeShader::getShaderByteCode() const
{
    return m_byteCode;
}

// FUNCTION: KERNEL 0x18002f340
size_t ComputeShader::getShaderByteCodeSize() const
{
    return m_byteCodeSize;
}

// FUNCTION: KERNEL 0x18002f350
hx::b32 ComputeShader::create(const void* byteCode, size_t size)
{
    cleanup();
    m_byteCode = HX_NEW unsigned char[size];
    if (m_byteCode == NULL)
        return false;
    memcpy(m_byteCode, byteCode, (unsigned int)size);
    m_byteCodeSize = size;
    if (M2Render_()->getDevice()->getD3DDevice()->CreateComputeShader(m_byteCode, m_byteCodeSize, NULL,
                                                                      &m_shader) != S_OK)
        return false;
    return true;
}

} // namespace render
} // namespace m2
