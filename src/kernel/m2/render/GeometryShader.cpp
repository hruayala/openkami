#include <string.h>

#include "m2/System.h"
#include "m2/render/GeometryShader.h"
#include "wk/mem/New.h"

namespace m2 {
namespace render {

// Template copies the object emits (found by tools/autoannotate.py).
// FUNCTION: KERNEL 0x180037350 ??$safeRelease@UID3D11GeometryShader@@@render@m2@@YAXAEAPEAUID3D11GeometryShader@@@Z

// FUNCTION: KERNEL 0x180037380
GeometryShader::GeometryShader() : m_byteCodeSize(0), m_byteCode(NULL), m_shader(NULL)
{
}

// FUNCTION: KERNEL 0x1800373c0
GeometryShader::~GeometryShader()
{
    cleanup();
}

// FUNCTION: KERNEL 0x1800374f0
void GeometryShader::cleanup()
{
    safeRelease(m_shader);
    hx::safeDeleteArray(m_byteCode);
    m_byteCodeSize = 0;
}

// FUNCTION: KERNEL 0x180037550
ID3D11GeometryShader* GeometryShader::getD3DGeometryShader() const
{
    return m_shader;
}

// FUNCTION: KERNEL 0x180037560
const unsigned char* GeometryShader::getShaderByteCode() const
{
    return m_byteCode;
}

// FUNCTION: KERNEL 0x180037570
size_t GeometryShader::getShaderByteCodeSize() const
{
    return m_byteCodeSize;
}

// FUNCTION: KERNEL 0x180037580
hx::b32 GeometryShader::create(const void* byteCode, size_t size)
{
    cleanup();
    m_byteCode = HX_NEW unsigned char[size];
    if (m_byteCode == NULL)
        return false;
    memcpy(m_byteCode, byteCode, (unsigned int)size);
    m_byteCodeSize = size;
    if (M2Render_()->getDevice()->getD3DDevice()->CreateGeometryShader(m_byteCode, m_byteCodeSize, NULL,
                                                                       &m_shader) != S_OK)
        return false;
    return true;
}

} // namespace render
} // namespace m2
