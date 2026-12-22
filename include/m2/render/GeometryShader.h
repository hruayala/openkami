#pragma once

#if defined(__linux__)
#include "linux_win_types.h"
#else
#include <d3d11.h>
#endif
#include <stddef.h>

#include "hx/b32.h"
#include "m2/render/RenderBase.h"

namespace m2 {
namespace render {

// GeometryShader with a private copy of its bytecode.
// Internal (not exported; name from RTTI).
// TODO(names): member function names are not exported; chosen to fit the definition order.
class GeometryShader : public RenderBase {
public:
    GeometryShader();
    virtual ~GeometryShader();
    virtual void cleanup();

    hx::b32 create(const void* byteCode, size_t size);
    ID3D11GeometryShader* getD3DGeometryShader() const;
    const unsigned char* getShaderByteCode() const;
    size_t getShaderByteCodeSize() const;

private:
    size_t m_byteCodeSize;         // +0x10
    unsigned char* m_byteCode;     // +0x18
    ID3D11GeometryShader* m_shader;  // +0x20
};

} // namespace render
} // namespace m2
