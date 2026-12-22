#pragma once

#if defined(__linux__)
#include "linux_win_types.h"
#else
#include <dxgi.h>
#endif
#include <vector>

#include "flower_api.h"
#include "hx/Size.h"
#include "hx/b32.h"
#include "hx/render/Format.h"
#include "m2/render/RenderBase.h"

namespace m2 {
namespace render {

class Texture2D;

// TODO(names): only 1 (FXAA) is known (FixedResolution::postProcess).
enum POST_AA_MODE {
    POST_AA_MODE_NONE,
    POST_AA_MODE_FXAA,
};

// Thin exported front end. The DXGI swap chain and the render/resolve/post-process targets live in a
// file-static FixedResolution object in SwapChain.cpp.
class KERNEL_API SwapChain : public RenderBase {
public:
    SwapChain();
    virtual ~SwapChain();
    virtual void cleanup();

    float GetRenderScale() const;
    void SetRenderScale(float scale);
    void adjustAspectRatio(float x, float y);
    void adjustAspectRatio2(double x, double y);
    void adjustAspectRatio3(signed char value);
    void clearKeepCurrentDisplay();
    void flushPostProcessCommand();
    Texture2D* getBackBuffer() const;
    const RECT getCurrentDisplayRect() const;
    int getMultiSampleCount() const;
    int getMultiSampleQuality() const;
    POST_AA_MODE getPostAAMode() const;
    const std::vector<DXGI_RATIONAL>& getUsableRefleshRates();
    hx::b32 init(const hx::Size& size, hx::render::FORMAT format, int bufferCount, unsigned int flags);
    bool isFullScreen();
    void keepCurrentDisplay();
    bool remakeMultiSampleBuffers();
    bool resizeBackBuffers(unsigned short width, unsigned short height);
    bool resizeRenderBuffers(unsigned short width, unsigned short height);
    bool resizeWindow(unsigned short width, unsigned short height);
    void resolveMultiSample();
    void revertMultiSample();
    void setFullScreen(bool fullScreen, unsigned int refreshRateDenominator, unsigned int refreshRateNumerator);
    bool setMultiSampleCountAndQuality(int count, int quality);
    void setPostAAMode(POST_AA_MODE mode);
    void setRefleshRate(const DXGI_RATIONAL& rate);
    void swap(unsigned int syncInterval);

private:
    void* m_10;                                 // +0x10 TODO(names): only cleared by the ctor
    int m_bufferCount;                          // +0x18
    int m_bufferIndex;                          // +0x1C cycles in swap()
    std::vector<DXGI_RATIONAL> m_refreshRates;  // +0x20 getUsableRefleshRates
};

KERNEL_API HWND GetHwnd();
KERNEL_API void SetHwnd(HWND hWnd);

} // namespace render
} // namespace m2
