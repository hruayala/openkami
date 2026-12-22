// m2::system::Render: owner of the render device (kernel singleton, see M2Render_()).
#pragma once

#include "flower_api.h"
#include "hx/Singleton.h"
#include "hx/b32.h"
#include "m2/render/Device.h"
#include "m2/render/RenderBase.h"

namespace m2 {

namespace system {

// Owner of the render device (kernel singleton, see M2Render_()).
class KERNEL_API Render : public hx::KernelSingletonObject<Render> {
public:
    Render();
    virtual ~Render();
    virtual void cleanup();
    virtual hx::b32 init(const render::Config& config);
    virtual void begin();
    virtual void end();
    virtual void swap(unsigned int syncInterval);
    render::Device* getDevice() const;

private:
    render::Device* m_device; // +0x08
};

} // namespace system

KERNEL_API system::Render* M2Render_();

} // namespace m2
