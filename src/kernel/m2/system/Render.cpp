#include "m2/System.h"
#include "wk/mem/New.h"

namespace m2 {
namespace system {

// Template copies the object emits (found by tools/autoannotate.py).
// FUNCTION: KERNEL 0x18003f850 ??$safeRelease@VDevice@render@m2@@@hx@@YAXAEAPEAVDevice@render@m2@@@Z

// FUNCTION: KERNEL 0x18003f8a0 ??0?$KernelSingletonObject@VRender@system@m2@@@hx@@QEAA@XZ

// FUNCTION: KERNEL 0x18003f8c0
Render::Render() : m_device(NULL)
{
}

// FUNCTION: KERNEL 0x18003f8e0
Render::~Render()
{
    cleanup();
}

} // namespace system

// FUNCTION: KERNEL 0x18003f950
system::Render* M2Render_()
{
    return system::Render::getSingletonInstance();
}

namespace system {

// FUNCTION: KERNEL 0x18003f960
void Render::begin()
{
    m_device->begin();
}

// FUNCTION: KERNEL 0x18003f970
void Render::cleanup()
{
    hx::safeRelease(m_device);
}

// FUNCTION: KERNEL 0x18003f9c0
void Render::end()
{
    m_device->end();
}

// FUNCTION: KERNEL 0x18003f9d0
render::Device* Render::getDevice() const
{
    return m_device;
}

// FUNCTION: KERNEL 0x18003f9e0 ?getSingletonInstance@?$KernelSingletonObject@VRender@system@m2@@@hx@@SAPEAVRender@system@m2@@XZ

// FUNCTION: KERNEL 0x18003fa80
hx::b32 Render::init(const render::Config& config)
{
    m_device = HX_NEW render::Device();
    if (m_device == NULL)
        return false;
    hx::b32 result = m_device->init(config);
    if (!result)
        return false;
    return true;
}

// FUNCTION: KERNEL 0x18003fb30
void Render::swap(unsigned int syncInterval)
{
    m_device->swap(syncInterval);
}

} // namespace system
} // namespace m2
