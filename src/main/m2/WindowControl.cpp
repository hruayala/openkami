// m2::WindowControl (main.dll object run 10, 0x180163680..0x180164f7c).
// The implicit members and the header inlines live in the first object that includes WindowControl.h
// (run 3, 0x180145820..).
#include "m2/WindowControl.h"

#include <algorithm>

#include "game/Unknown.h"
#include "hx/GXPacket.h"
#include "m2/RespectControl.h"
#include "m2/SystemConfig.h"
#include "m2/render/SwapChain.h"
#include "m2/system/Render.h"

// FUNCTION: MAIN 0x180163680 ??0?$MainSingletonObject@VWindowControl@m2@@@hx@@QEAA@XZ
// FUNCTION: MAIN 0x1801636b0 ??1?$vector@USize@hx@@V?$allocator@USize@hx@@@std@@@std@@QEAA@XZ
// FUNCTION: MAIN 0x1801636f0 ?_Reallocate@?$vector@MV?$allocator@M@std@@@std@@IEAAX_K@Z
// FUNCTION: MAIN 0x180163780 ?_Reallocate@?$vector@USize@hx@@V?$allocator@USize@hx@@@std@@@std@@IEAAX_K@Z
// FUNCTION: MAIN 0x180163810 ?_Reserve@?$vector@MV?$allocator@M@std@@@std@@IEAAX_K@Z
// FUNCTION: MAIN 0x1801638a0 ?allocate@?$allocator@M@std@@QEAAPEAM_K@Z
// FUNCTION: MAIN 0x180163920 ?allocate@?$allocator@USize@hx@@@std@@QEAAPEAUSize@hx@@_K@Z
// FUNCTION: MAIN 0x180163d80 ?deallocate@?$allocator@USize@hx@@@std@@QEAAXPEAUSize@hx@@_K@Z

namespace m2 {

// GLOBAL: MAIN 0x1807e7020
static hx::Size s_resolutions[RESOLUTION_ID_MAX] = {
    hx::Size(640, 480),
    hx::Size(800, 600),
    hx::Size(1024, 768),
    hx::Size(1280, 720),
    hx::Size(1360, 768),
    hx::Size(1366, 768),
    hx::Size(1600, 900),
    hx::Size(1920, 1080),
    hx::Size(2560, 1440),
    hx::Size(3840, 2160),
};

// FUNCTION: MAIN 0x180163690
WindowControl::WindowControl() : m_lockBackBuffers(true), m_refleshRate(0.0f), m_aaMode(AA_MODE_0)
{
}

// The largest resolution that fits both the display and the requested size.
// FUNCTION: MAIN 0x1801639a0
#ifndef __linux__
static
#endif
RESOLUTION_ID calcFullScreenResolutionId(int width, int height)
{
    render::SwapChain* swapChain = M2Render_()->getDevice()->getSwapChain();
    const RECT& rect = swapChain->getCurrentDisplayRect();
    const int displayWidth = rect.right - rect.left;
    const int displayHeight = rect.bottom - rect.top;
    std::vector<hx::Size> sizes;
    sizes.reserve(RESOLUTION_ID_MAX);
    for (int id = RESOLUTION_ID_MAX - 1; 0 <= id; id--) {
        const hx::Size& size = s_resolutions[id];
        if (displayWidth >= size.w && displayHeight >= size.h && width >= size.w && height >= size.h)
            return static_cast<RESOLUTION_ID>(id);
    }
    return RESOLUTION_ID_3;
}

// The largest resolution that fits the requested size and, with room for a window frame, the desktop.
// FUNCTION: MAIN 0x180163b10
#ifndef __linux__
static
#endif
RESOLUTION_ID calcWindowResolutionId(int width, int height)
{
    render::SwapChain* swapChain = M2Render_()->getDevice()->getSwapChain();
    const RECT& rect = swapChain->getCurrentDisplayRect();
    const int desktopWidth = GetSystemMetrics(SM_CXVIRTUALSCREEN);
    const int desktopHeight = GetSystemMetrics(SM_CYVIRTUALSCREEN);
    std::vector<hx::Size> sizes;
    sizes.reserve(RESOLUTION_ID_MAX);
    for (int id = RESOLUTION_ID_MAX - 1; 0 <= id; id--) {
        const hx::Size& size = s_resolutions[id];
        if (desktopWidth >= size.w + 32 && desktopHeight >= size.h + 32 && width >= size.w && height >= size.h)
            return static_cast<RESOLUTION_ID>(id);
    }
    return RESOLUTION_ID_3;
}

// FUNCTION: MAIN 0x180163ca0
DXGI_RATIONAL WindowControl::convertToUsableRefleshRate(float rate)
{
    const std::vector<DXGI_RATIONAL>& rates = M2Render_()->getDevice()->getSwapChain()->getUsableRefleshRates();
    for (std::vector<DXGI_RATIONAL>::const_iterator it = rates.begin(); it != rates.end(); ++it) {
        const float diff = rate - static_cast<float>(it->Numerator) / static_cast<float>(it->Denominator);
        if (diff > -0.00001f && diff < 0.00001f)
            return *it;
    }
    if (rates.size() != 0)
        return rates[rates.size() - 1];
    DXGI_RATIONAL none = {0, 0};
    return none;
}

// FUNCTION: MAIN 0x180163e00
void WindowControl::disableBorderless()
{
    HWND hWnd = render::GetHwnd();
    SetWindowLongW(hWnd, GWL_EXSTYLE, WS_EX_WINDOWEDGE);
    SetWindowLongW(hWnd, GWL_STYLE, WS_VISIBLE | WS_CLIPSIBLINGS | WS_CAPTION | WS_SYSMENU | WS_MINIMIZEBOX);
}

// FUNCTION: MAIN 0x180163e40
void WindowControl::enableBorderless()
{
    HWND hWnd = render::GetHwnd();
    SetWindowLongW(hWnd, GWL_EXSTYLE, 0);
    SetWindowLongW(hWnd, GWL_STYLE, WS_VISIBLE | WS_CLIPSIBLINGS | WS_MINIMIZEBOX);
}

// FUNCTION: MAIN 0x180163e80
hx::Size WindowControl::getMonitorSize() const
{
    const RECT rect = M2Render_()->getDevice()->getCurrentDisplayRect();
    return hx::Size(rect.right - rect.left, rect.bottom - rect.top);
}

// FUNCTION: MAIN 0x180163ef0
const std::vector<float> WindowControl::getRefleshRates() const
{
    const std::vector<DXGI_RATIONAL>& rates = M2Render_()->getDevice()->getSwapChain()->getUsableRefleshRates();
    std::vector<float> result;
    result.reserve(rates.size());
    for (const DXGI_RATIONAL& rational : rates) {
        const float rate = static_cast<float>(rational.Numerator) / static_cast<float>(rational.Denominator);
        result.push_back(rate);
    }
    return result;
}

// FUNCTION: MAIN 0x180164060
const hx::Size& getResolution(RESOLUTION_ID id)
{
    return s_resolutions[id];
}

// FUNCTION: MAIN 0x180164070
RESOLUTION_ID getResolutionId(int width, int height, bool fullScreen)
{
    if (fullScreen)
        return calcFullScreenResolutionId(width, height);
    return calcWindowResolutionId(width, height);
}

// FUNCTION: MAIN 0x180164080
bool WindowControl::isWideMonitor() const
{
    const RECT rect = M2Render_()->getDevice()->getCurrentDisplayRect();
    const double diff = static_cast<double>(rect.right - rect.left) / static_cast<double>(rect.bottom - rect.top) - 4.0f / 3.0f;
    if (diff < -0.001f || diff > 0.001f)
        return true;
    return false;
}

// FUNCTION: MAIN 0x180164120
bool WindowControl::isWideResolution() const
{
    const hx::Size size = getResolution(m_resolutionId);
    const double diff = static_cast<double>(size.w) / static_cast<double>(size.h) - 4.0f / 3.0f;
    if (diff < -0.001f || diff > 0.001f)
        return true;
    return false;
}

// FUNCTION: MAIN 0x180164170
void WindowControl::moveWindow(HWND hWnd, int x, int y, int width, int height)
{
    if (x < 0 || y < 0 || x > GetSystemMetrics(SM_CXVIRTUALSCREEN) || y > GetSystemMetrics(SM_CYVIRTUALSCREEN)) {
        const RECT rect = M2Render_()->getDevice()->getCurrentDisplayRect();
        x = rect.left;
        y = rect.top;
    }
    MoveWindow(hWnd, x, y, width, height, FALSE);
}

// FUNCTION: MAIN 0x180164220
bool WindowControl::remakeMulitSampleBuffers()
{
    const bool result = M2Render_()->getDevice()->remakeMultiSampleBuffers();
    hx::GetGlobalGxPacket().remakeMultiSampleRenderTarget();
    m_requestAAMode = false;
    return result;
}

// FUNCTION: MAIN 0x180164270
void WindowControl::requestAAMode(AA_MODE mode)
{
    m_requestAAMode = true;
    m_requestedAAMode = mode;
}

// FUNCTION: MAIN 0x180164280
void WindowControl::requestRefleshRate(const DXGI_RATIONAL& rate)
{
    m_requestRefleshRate = true;
    m_requestedRefleshRate = rate;
}

// FUNCTION: MAIN 0x180164290
void WindowControl::requestRefleshRate(float rate)
{
    m_requestedRefleshRateValue = rate;
    m_requestRefleshRateValue = true;
}

// FUNCTION: MAIN 0x1801642a0
void WindowControl::requestResetPrevWindowType()
{
    m_requestedWindowType = m_prevWindowType;
    m_requestWindowType = true;
    m_requestedWindowTypeForce = true;
}

// FUNCTION: MAIN 0x1801642b0
void WindowControl::requestResetWindowType()
{
    m_requestedWindowType = m_windowType;
    m_requestWindowType = true;
    m_requestedWindowTypeForce = true;
}

// FUNCTION: MAIN 0x1801642c0
void WindowControl::requestResolution(RESOLUTION_ID id)
{
    m_requestResolution = true;
    m_requestedResolution = id;
}

// FUNCTION: MAIN 0x1801642d0
void WindowControl::requestWindowType(WINDOW_TYPE type, bool force)
{
    m_requestWindowType = true;
    m_requestedWindowType = type;
    m_requestedWindowTypeForce = force;
}

// FUNCTION: MAIN 0x1801642e0
bool WindowControl::resizeBackBuffers(unsigned int width, unsigned int height, bool force)
{
    if (!m_lockBackBuffers || force) {
        render::Device* device = M2Render_()->getDevice();
        hx::GetGlobalGxPacket().releaseRenderTargetExceptSubRenderTarget();
        device->resizeBackBuffers(width, height);
        m_requestAAMode = false;
    }
    return true;
}

// FUNCTION: MAIN 0x180164360
bool WindowControl::resizeRenderBuffers(unsigned short width, unsigned short height, bool fitResolution)
{
    render::Device* device = M2Render_()->getDevice();
    hx::GXPacket& gxPacket = hx::GetGlobalGxPacket();
    hx::Size size;
    if (fitResolution)
        size = getResolution(m2::getResolutionId(width, height, false));
    else
        size = hx::Size(width, height);
    gxPacket.releaseRenderTargetExceptSubRenderTarget();
    device->resizeRenderBuffers(size.w, size.h);
    const hx::Size resolution = device->getRenderResolution();
    gxPacket.createRenderTarget(resolution.w, resolution.h);
    gxPacket.checkWideMonitor(-1, -1);
    FUN_1803e6650(&g_unk_1809CF240);
    FUN_1803da8c0(&g_unk_1809C8BE0);
    m_requestAAMode = false;
    return true;
}

// FUNCTION: MAIN 0x180164460
bool WindowControl::resizeWindow(RESOLUTION_ID id)
{
    if (m_fullScreen)
        return true;
    const hx::Size& request = getResolution(id);
    const hx::Size& size = getResolution(m2::getResolutionId(request.w, request.h, false));
    if (M2Render_()->getDevice()->resizeWindow(size.w, size.h)) {
        m_resolutionId = m2::getResolutionId(size.w, size.h, false);
        return true;
    }
    return false;
}

// FUNCTION: MAIN 0x1801644f0
void WindowControl::save()
{
    SystemConfig::getSingletonInstance()->SetWindowSize(m_requestedResolution);
    SystemConfig::getSingletonInstance()->SetWindowType(m_requestedWindowType);
    SystemConfig::getSingletonInstance()->SetRefleshRate(m_requestedRefleshRateValue);
    SystemConfig::getSingletonInstance()->SetAAMode(m_requestedAAMode);
}

// FUNCTION: MAIN 0x180164540
bool WindowControl::setAAMode(AA_MODE mode)
{
    int sampleCount;
    switch (mode) {
    case AA_MODE_1:
        sampleCount = 2;
        break;
    case AA_MODE_2:
        sampleCount = 4;
        break;
    case AA_MODE_3:
        sampleCount = 8;
        break;
    default:
        sampleCount = 1;
        break;
    }
    if (M2Render_()->getDevice()->setMultiSampleCountAndQuality(sampleCount, 0)) {
        m_aaMode = mode;
        return true;
    }
    return false;
}

// FUNCTION: MAIN 0x1801646e0
void WindowControl::setRefleshRate(float rate)
{
    const DXGI_RATIONAL rational = convertToUsableRefleshRate(rate);
    setRefleshRate(rational);
}

// FUNCTION: MAIN 0x180164e80
bool WindowControl::update()
{
    bool updated = false;
    bool changed = false;
    if (m_requestAAMode) {
        setAAMode(m_requestedAAMode);
        updated = true;
    }
    if (m_requestRefleshRateValue) {
        m_requestRefleshRateValue = false;
        changed = true;
        setRefleshRate(m_requestedRefleshRateValue);
        updated = true;
    }
    if (m_requestRefleshRate) {
        m_requestRefleshRate = false;
        changed = true;
        setRefleshRate(m_requestedRefleshRate);
        updated = true;
    }
    if (m_requestWindowType) {
        changed = true;
        m_requestWindowType = false;
        setWindowType(m_requestedWindowType, m_requestedWindowTypeForce);
        updated = true;
    }
    if (m_requestResolution) {
        changed = true;
        m_requestResolution = false;
        setResolution(m_requestedResolution);
        updated = true;
    }
    if (m_requestAAMode) {
        remakeMulitSampleBuffers();
        updated = true;
    }
    if (changed) {
        RespectControl::getSingletonInstance()->requestReset();
        updated = true;
    }
    return updated;
}

} // namespace m2
