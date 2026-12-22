// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/m2/WindowControl.cpp. Not built.

// NONMATCHING: inlining divergence. The original calls resizeWindow and resizeRenderBuffers; ours
// inlines both (with both __declspec(noinline) this matches exactly). Not the compiler build (24210 and
// 24247 agree): look for a source cause (definition placement, callee size, extra callers).
// CANDIDATE: MAIN 0x180164710
void WindowControl::setResolution(RESOLUTION_ID id)
{
    hx::Size size = getResolution(id);
    if (!m_fullScreen && !m_borderless) {
        const RESOLUTION_ID fitId = m2::getResolutionId(size.w, size.h, false);
        size = getResolution(fitId);
        resizeWindow(fitId);
        render::Device* device = M2Render_()->getDevice();
        hx::GetGlobalGxPacket().releaseRenderTargetExceptSubRenderTarget();
        device->resizeBackBuffers(size.w, size.h);
        m_resolutionId = fitId;
        m_requestAAMode = false;
    } else {
        const RESOLUTION_ID fitId = m2::getResolutionId(size.w, size.h, true);
        const hx::Size fit = getResolution(fitId);
        resizeRenderBuffers(fit.w, fit.h, true);
        m_resolutionId = fitId;
    }
}

// NONMATCHING: the original compares the 16-bit sizes with 320/240 as ints (movzx; cmp; cmovg),
// ours as 16-bit values (cmp; cmova). No max() shape tried reproduces it (?:, if, std::max<int>, int
// results).
// CANDIDATE: MAIN 0x1801645d0
void WindowControl::setRefleshRate(const DXGI_RATIONAL& rate)
{
    render::SwapChain* swapChain = M2Render_()->getDevice()->getSwapChain();
    swapChain->setRefleshRate(rate);
    const RECT rect = swapChain->getCurrentDisplayRect();
    const unsigned short w = static_cast<unsigned short>(rect.right - rect.left);
    const unsigned short h = static_cast<unsigned short>(rect.bottom - rect.top);
    const unsigned short width = w > 320 ? w : 320;
    const unsigned short height = h > 240 ? h : 240;
    render::Device* device = M2Render_()->getDevice();
    hx::GetGlobalGxPacket().releaseRenderTargetExceptSubRenderTarget();
    device->resizeBackBuffers(width, height);
    m_requestAAMode = false;
    setResolution(m_resolutionId);
    m_refleshRate = static_cast<float>(rate.Numerator) / static_cast<float>(rate.Denominator);
}

// NONMATCHING: same blocks and calls as the original; the stack slots of the locals are assigned
// differently (original: hWnd, device, pos, size/rect from the bottom up) and the original loads the
// DXGI_RATIONAL fields with qword loads. Hoisting the locals to function scope makes it worse.
// CANDIDATE: MAIN 0x1801647f0
void WindowControl::setWindowType(WINDOW_TYPE type, bool force)
{
    if (m_windowType == type && !force)
        return;

    render::Device* device = M2Render_()->getDevice();
    render::SwapChain* swapChain = device->getSwapChain();
    HWND hWnd = render::GetHwnd();
    ShowWindow(hWnd, SW_HIDE);

    if (m_windowType == WINDOW_TYPE_1) {
        // Leaving full screen.
        swapChain->clearKeepCurrentDisplay();
        swapChain->setFullScreen(false, 0, 0);
        m_fullScreen = false;
        g_unk_180B6AC5C.m_fullScreen = false;
        if (type == WINDOW_TYPE_2) {
            const hx::Size size = getResolution(m_resolutionId);
            device->resizeWindow(size.w, size.h);
            enableBorderless();
            SystemConfig::getSingletonInstance()->SetWindowPos(hWnd);
            const RECT rect = device->getCurrentDisplayRect();
            const unsigned short width = rect.right - rect.left;
            const unsigned short height = rect.bottom - rect.top;
            swapChain->resizeWindow(width, height);
            render::Device* renderDevice = M2Render_()->getDevice();
            hx::GetGlobalGxPacket().releaseRenderTargetExceptSubRenderTarget();
            renderDevice->resizeBackBuffers(width, height);
            m_requestAAMode = false;
            moveWindow(hWnd, rect.left, rect.top, width, height);
            m_borderless = true;
            g_unk_180B6AC5C.m_borderless = true;
        } else if (type == WINDOW_TYPE_0) {
            const hx::Size pos = SystemConfig::getSingletonInstance()->GetWindowPos();
            hx::Size size = getResolution(m_resolutionId);
            const RESOLUTION_ID id = m2::getResolutionId(size.w, size.h, false);
            size = getResolution(id);
            moveWindow(hWnd, pos.w, pos.h, size.w, size.h);
            resizeWindow(id);
            render::Device* renderDevice = M2Render_()->getDevice();
            hx::GetGlobalGxPacket().releaseRenderTargetExceptSubRenderTarget();
            renderDevice->resizeBackBuffers(size.w, size.h);
            m_requestAAMode = false;
        }
    } else if (m_windowType == WINDOW_TYPE_2) {
        // Leaving borderless.
        disableBorderless();
        const hx::Size pos = SystemConfig::getSingletonInstance()->GetWindowPos();
        hx::Size size = getResolution(m_resolutionId);
        m_borderless = false;
        g_unk_180B6AC5C.m_borderless = false;
        if (type == WINDOW_TYPE_1) {
            swapChain->keepCurrentDisplay();
            const RECT rect = device->getCurrentDisplayRect();
            const unsigned short width = rect.right - rect.left;
            const unsigned short height = rect.bottom - rect.top;
            m_lockBackBuffers = false;
            swapChain->resizeWindow(width, height);
            m_lockBackBuffers = true;
            const DXGI_RATIONAL rate = convertToUsableRefleshRate(m_refleshRate);
            swapChain->setFullScreen(true, rate.Denominator, rate.Numerator);
            m_refleshRate = static_cast<float>(rate.Numerator) / static_cast<float>(rate.Denominator);
            render::Device* renderDevice = M2Render_()->getDevice();
            hx::GetGlobalGxPacket().releaseRenderTargetExceptSubRenderTarget();
            renderDevice->resizeBackBuffers(width, height);
            m_requestAAMode = false;
            m_fullScreen = true;
            g_unk_180B6AC5C.m_fullScreen = true;
        } else if (type == WINDOW_TYPE_0) {
            const RESOLUTION_ID id = m2::getResolutionId(size.w, size.h, false);
            size = getResolution(id);
            moveWindow(hWnd, pos.w, pos.h, size.w, size.h);
            resizeWindow(id);
            render::Device* renderDevice = M2Render_()->getDevice();
            hx::GetGlobalGxPacket().releaseRenderTargetExceptSubRenderTarget();
            renderDevice->resizeBackBuffers(size.w, size.h);
            m_requestAAMode = false;
            m_resolutionId = id;
        }
    } else if (m_windowType == WINDOW_TYPE_0) {
        // Leaving windowed.
        if (type == WINDOW_TYPE_1) {
            SystemConfig::getSingletonInstance()->SetWindowPos(hWnd);
            swapChain->keepCurrentDisplay();
            const RECT rect = device->getCurrentDisplayRect();
            const unsigned short width = rect.right - rect.left;
            const unsigned short height = rect.bottom - rect.top;
            m_lockBackBuffers = false;
            swapChain->resizeWindow(width, height);
            m_lockBackBuffers = true;
            const DXGI_RATIONAL rate = convertToUsableRefleshRate(m_refleshRate);
            swapChain->setFullScreen(true, rate.Denominator, rate.Numerator);
            m_refleshRate = static_cast<float>(rate.Numerator) / static_cast<float>(rate.Denominator);
            render::Device* renderDevice = M2Render_()->getDevice();
            hx::GetGlobalGxPacket().releaseRenderTargetExceptSubRenderTarget();
            renderDevice->resizeBackBuffers(width, height);
            m_requestAAMode = false;
            const hx::Size size = getResolution(m_resolutionId);
            m_resolutionId = m2::getResolutionId(size.w, size.h, true);
            m_fullScreen = true;
            g_unk_180B6AC5C.m_fullScreen = true;
        } else if (type == WINDOW_TYPE_2) {
            enableBorderless();
            SystemConfig::getSingletonInstance()->SetWindowPos(hWnd);
            const RECT rect = device->getCurrentDisplayRect();
            swapChain->resizeWindow(rect.right - rect.left, rect.bottom - rect.top);
            const int width = rect.right - rect.left;
            const int height = rect.bottom - rect.top;
            render::Device* renderDevice = M2Render_()->getDevice();
            hx::GetGlobalGxPacket().releaseRenderTargetExceptSubRenderTarget();
            renderDevice->resizeBackBuffers(width, height);
            m_requestAAMode = false;
            moveWindow(hWnd, rect.left, rect.top, rect.right - rect.left, rect.bottom - rect.top);
            const hx::Size size = getResolution(m_resolutionId);
            m_resolutionId = m2::getResolutionId(size.w, size.h, true);
            m_borderless = true;
            g_unk_180B6AC5C.m_borderless = true;
        }
    }

    RespectControl::getSingletonInstance()->reset();
    ShowWindow(hWnd, SW_SHOW);
    m_prevWindowType = m_windowType;
    m_windowType = type;
}

