#pragma once

#if defined(__linux__)
#include "linux_win_types.h"
#else
#include <d3d11.h>
#endif

#include "hx/b32.h"
#include "hx/render/Format.h"
#include "hx/render/Types.h"
#include "m2/render/RenderBase.h"

namespace m2 {
namespace render {

class VertexShader;

// ID3D11InputLayout plus a copy of its element list. Internal (not exported; name from RTTI).
class InputLayout : public RenderBase {
public:
    // hx-side D3D11_INPUT_ELEMENT_DESC (name from Device::createInputLayout's export).
    struct Element {
        // byte offset that means "append after the previous element" (D3D11_APPEND_ALIGNED_ELEMENT)
        enum { APPEND_ALIGNED_ELEMENT = 0xFFFFFFFF };

        const char* semanticName;           // +0x00
        unsigned int semanticIndex;         // +0x08
        hx::render::FORMAT format;          // +0x0C
        unsigned int inputSlot;             // +0x10
        unsigned int alignedByteOffset;     // +0x14
        hx::render::INPUT_CLASS inputClass; // +0x18
        unsigned int instanceDataStepRate;  // +0x1C

        Element();
        Element(const char* semanticName, unsigned int semanticIndex, hx::render::FORMAT format,
                unsigned int inputSlot, unsigned int alignedByteOffset, hx::render::INPUT_CLASS inputClass,
                unsigned int instanceDataStepRate);
    };

    InputLayout();
    virtual ~InputLayout();
    virtual void cleanup();

    hx::b32 create(const Element* elements, int count, VertexShader* shader);
    ID3D11InputLayout* getD3DInputLayout() const;

private:
    Element* m_elements;         // +0x10
    int m_elementCount;          // +0x18
    ID3D11InputLayout* m_layout; // +0x20
};

} // namespace render
} // namespace m2
