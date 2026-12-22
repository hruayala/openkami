// m2::RespectControl (main.dll object run 5, 0x1801526c0..0x1801534c8).
// This is the first object that includes RespectControl.h and SystemConfig.h, so it also holds their
// implicit and template members.
#include "m2/RespectControl.h"

#include "game/Unknown.h"
#include "hx/GXPacket.h"
#include "m2/SystemConfig.h"
#include "m2/WindowControl.h"
#include "m2/render/SwapChain.h"
#include "m2/system/Render.h"

// FUNCTION: MAIN 0x1801526c0 ??0?$MainSingletonObject@VRespectControl@m2@@@hx@@QEAA@AEBV01@@Z
// FUNCTION: MAIN 0x1801526d0 ??0?$MainSingletonObject@VRespectControl@m2@@@hx@@QEAA@XZ
// FUNCTION: MAIN 0x1801526e0 ??0?$SingletonObject@VSystemConfig@m2@@@hx@@QEAA@AEBV01@@Z
// FUNCTION: MAIN 0x1801526f0 ??0?$SingletonObject@VSystemConfig@m2@@@hx@@QEAA@XZ
// FUNCTION: MAIN 0x180152700 ??0RespectControl@m2@@QEAA@$$QEAV01@@Z
// FUNCTION: MAIN 0x180152730 ??0RespectControl@m2@@QEAA@AEBV01@@Z
// FUNCTION: MAIN 0x180152760 ??0RespectControl@m2@@QEAA@XZ
// FUNCTION: MAIN 0x180152780 ??0SystemConfig@m2@@QEAA@$$QEAV01@@Z
// FUNCTION: MAIN 0x1801527a0 ??0SystemConfig@m2@@QEAA@AEBV01@@Z
// FUNCTION: MAIN 0x1801527c0 ??1?$MainSingletonObject@VRespectControl@m2@@@hx@@UEAA@XZ
// FUNCTION: MAIN 0x1801527d0 ??1?$SingletonObject@VSystemConfig@m2@@@hx@@UEAA@XZ
// FUNCTION: MAIN 0x1801527e0 ??1RespectControl@m2@@UEAA@XZ
// FUNCTION: MAIN 0x1801527f0 ??1SystemConfig@m2@@UEAA@XZ
// FUNCTION: MAIN 0x180152800 ??4?$MainSingletonObject@VRespectControl@m2@@@hx@@QEAAAEAV01@AEBV01@@Z
// FUNCTION: MAIN 0x180152810 ??4?$SingletonObject@VSystemConfig@m2@@@hx@@QEAAAEAV01@AEBV01@@Z
// FUNCTION: MAIN 0x180152820 ??4RespectControl@m2@@QEAAAEAV01@$$QEAV01@@Z
// FUNCTION: MAIN 0x180152840 ??4RespectControl@m2@@QEAAAEAV01@AEBV01@@Z
// FUNCTION: MAIN 0x180152860 ??4SystemConfig@m2@@QEAAAEAV01@$$QEAV01@@Z
// FUNCTION: MAIN 0x180152870 ??4SystemConfig@m2@@QEAAAEAV01@AEBV01@@Z
// FUNCTION: MAIN 0x180152880 ??_E?$MainSingletonObject@VRespectControl@m2@@@hx@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180152910 ??_E?$SingletonObject@VSystemConfig@m2@@@hx@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x1801529a0 ??_ERespectControl@m2@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180152a30 ??_ESystemConfig@m2@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180152ac0 ??_G?$MainSingletonObject@VRespectControl@m2@@@hx@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180152af0 ??_G?$SingletonObject@VSystemConfig@m2@@@hx@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180152b20 ??_GRespectControl@m2@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180152b50 ??_GSystemConfig@m2@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180152b80 ?getSingletonInstance@?$MainSingletonObject@VWindowControl@m2@@@hx@@SAPEAVWindowControl@m2@@XZ
// FUNCTION: MAIN 0x180152c10 ?getSingletonInstance@?$SingletonObject@VSystemConfig@m2@@@hx@@SAPEAVSystemConfig@m2@@XZ

namespace m2 {

// FUNCTION: MAIN 0x180152ca0
bool RespectControl::isRespectMode() const
{
    return m_respectMode;
}

// FUNCTION: MAIN 0x180152cb0
void RespectControl::requestReset()
{
    if (!m_requestRespectMode)
        m_requestReset = true;
}

// FUNCTION: MAIN 0x180152cc0
void RespectControl::requestRespectMode(bool respect)
{
    m_requestRespectMode = true;
    m_requestReset = false;
    m_requestedRespectMode = respect;
}

// Sizes the render buffers and the aspect ratio for the current window state: the respect mode keeps
// the original 4:3 picture (with black bands drawn by transBlackBand) instead of filling the screen.
// reset() passes m_respectMode, which is why it is re-read after every call there. The original has this
// code expanded in both callers (probably copy-pasted); __forceinline gives the same code.
static __forceinline void applyRespectMode(const bool& respect)
{
    render::Device* device = M2Render_()->getDevice();
    render::SwapChain* swapChain = device->getSwapChain();
    swapChain->adjustAspectRatio3(-1);
    WindowControl* windowControl = WindowControl::getSingletonInstance();
    double width;
    double height;
    if (!windowControl->isFullScreen() && !windowControl->isBorderless()) {
        if (windowControl->isWideResolution()) {
            const hx::Size size = windowControl->getResolutionSize();
            width = size.w;
            height = size.h;
            if (!windowControl->isFullScreen() && !windowControl->isBorderless()) {
                windowControl->resizeRenderBuffers(width, height, true);
            } else {
                windowControl->resizeRenderBuffers(width, height, false);
                const hx::Size& fit = getResolution(getResolutionId(width, height, false));
                width = fit.w;
                height = fit.h;
            }
        } else {
            const hx::Size size = windowControl->getResolutionSize();
            width = size.w;
            height = size.h;
            if (!respect)
                height = width * 0.5625;
            windowControl->resizeRenderBuffers(width, height, respect);
            device->adjustAspectRatio2(width / height);
            return;
        }
    } else {
        if (windowControl->isWideResolution()) {
            const hx::Size size = windowControl->getResolutionSize();
            width = size.w;
            height = size.h;
            if (respect && !windowControl->isWideMonitor())
                height = width * 0.75;
            windowControl->resizeRenderBuffers(width, height, false);
        } else {
            const hx::Size size = windowControl->getResolutionSize();
            width = size.w;
            height = size.h;
            if (!respect) {
                if (windowControl->isWideMonitor()) {
                    width = height * (16.0f / 9.0f);
                } else {
                    height = width * 0.5625;
                    swapChain->adjustAspectRatio3(0);
                }
            }
            windowControl->resizeRenderBuffers(width, height, false);
            device->adjustAspectRatio2(((respect ? 4 : 0) + width) / height);
            hx::GetGlobalGxPacket().checkWideMonitor(width, height);
            FUN_1803e6650(&g_unk_1809CF240);
            return;
        }
    }
    device->adjustAspectRatio2(width / height);
    hx::GetGlobalGxPacket().checkWideMonitor(width, height);
    g_unk_180B6AC5C.m_00 = !respect;
    g_unk_180B6AC5C.m_bands[3].v[0].i = 680;
    g_unk_180B6AC5C.m_bands[3].v[0].f = 680.0f;
    g_unk_180B6AC5C.m_bands[2].v[0].i = 340;
    g_unk_180B6AC5C.m_bands[2].v[0].f = 340.0f;
    g_unk_180B6AC5C.m_bands[0].v[0].i = -84;
    g_unk_180B6AC5C.m_bands[0].v[0].f = -84.0f;
    g_unk_180B6AC5C.m_bands[1].v[0].i = 1708;
    g_unk_180B6AC5C.m_bands[1].v[0].f = 1708.0f;
}

static bool isFlagSet(unsigned int flags, int bit)
{
    return (flags >> bit) & 1;
}

// FUNCTION: MAIN 0x180153490
bool RespectControl::update()
{
    bool updated = false;
    if (m_requestReset) {
        m_requestReset = false;
        reset();
        updated = true;
    }
    if (m_requestRespectMode) {
        m_requestRespectMode = false;
        setRespectMode(m_requestedRespectMode);
        updated = true;
    }
    return updated;
}

} // namespace m2
