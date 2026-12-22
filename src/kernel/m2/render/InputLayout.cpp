#include "m2/System.h"
#include "m2/render/InputLayout.h"
#include "m2/render/VertexShader.h"
#include "wk/mem/New.h"

namespace m2 {
namespace render {

// Template copies the object emits (found by tools/autoannotate.py).
// FUNCTION: KERNEL 0x180037660 ??$safeDeleteArray@E@hx@@YAXAEAPEAE@Z
// FUNCTION: KERNEL 0x180037690 ??$safeDeleteArray@UElement@InputLayout@render@m2@@@hx@@YAXAEAPEAUElement@InputLayout@render@m2@@@Z
// FUNCTION: KERNEL 0x1800376c0 ??$safeRelease@UID3D11InputLayout@@@render@m2@@YAXAEAPEAUID3D11InputLayout@@@Z

// FUNCTION: KERNEL 0x1800376f0
InputLayout::Element::Element(const char* semanticName, unsigned int semanticIndex, hx::render::FORMAT format,
                              unsigned int inputSlot, unsigned int alignedByteOffset,
                              hx::render::INPUT_CLASS inputClass, unsigned int instanceDataStepRate)
    : semanticName(semanticName), semanticIndex(semanticIndex), format(format), inputSlot(inputSlot),
      alignedByteOffset(alignedByteOffset), inputClass(inputClass), instanceDataStepRate(instanceDataStepRate)
{
}

// FUNCTION: KERNEL 0x180037730
InputLayout::Element::Element()
{
}

// FUNCTION: KERNEL 0x180037740
InputLayout::InputLayout() : m_elements(NULL), m_elementCount(0), m_layout(NULL)
{
}

// FUNCTION: KERNEL 0x180037780
InputLayout::~InputLayout()
{
    cleanup();
}

// FUNCTION: KERNEL 0x1800378b0
void InputLayout::cleanup()
{
    hx::safeDeleteArray(m_elements);
    m_elementCount = 0;
    safeRelease(m_layout);
}

// FUNCTION: KERNEL 0x180037910
ID3D11InputLayout* InputLayout::getD3DInputLayout() const
{
    return m_layout;
}

// FUNCTION: KERNEL 0x180037920
hx::b32 InputLayout::create(const Element* elements, int count, VertexShader* shader)
{
    Element* copy = HX_NEW Element[count];
    if (copy == NULL)
        return false;
    for (int i = 0; i < count; i++)
        copy[i] = elements[i];
    m_elements = copy;
    m_elementCount = count;

    D3D11_INPUT_ELEMENT_DESC* descs = HX_NEW D3D11_INPUT_ELEMENT_DESC[count];
    if (descs == NULL)
        return false;
    for (int i = 0; i < count; i++) {
        descs[i].SemanticName = elements[i].semanticName;
        descs[i].SemanticIndex = elements[i].semanticIndex;
        descs[i].Format = hx::render::getDXGI_FORMAT(elements[i].format);
        descs[i].InputSlot = elements[i].inputSlot;
        descs[i].AlignedByteOffset = elements[i].alignedByteOffset == Element::APPEND_ALIGNED_ELEMENT
                                         ? D3D11_APPEND_ALIGNED_ELEMENT
                                         : elements[i].alignedByteOffset;
        descs[i].InputSlotClass = hx::render::getINPUT_CLASSIFICATION(elements[i].inputClass);
        descs[i].InstanceDataStepRate = elements[i].instanceDataStepRate;
    }
    HRESULT hr = M2Render_()->getDevice()->getD3DDevice()->CreateInputLayout(
        descs, count, shader->getShaderByteCode(), shader->getShaderByteCodeSize(), &m_layout);
    delete[] descs;
    if (hr != S_OK)
        return false;
    return true;
}

} // namespace render
} // namespace m2
