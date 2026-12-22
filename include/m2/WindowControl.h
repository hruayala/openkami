// m2::WindowControl: window type (windowed / full screen / borderless), resolution, refresh rate and
// MSAA mode of the PC port. Changes are requested (request*) and applied by update(), which the
// launcher calls every frame. Exported from main.dll.
#pragma once
#include "ok_nonzero_bool.h"

#if defined(__linux__)
#include "linux_win_types.h"
#else
#if defined(__linux__)
#include "linux_win_types.h"
#else
#include <windows.h>
#endif
#endif
#if defined(__linux__)
#include "linux_win_types.h"
#else
#include <dxgi.h>
#endif
#include <vector>

#include "flower_api.h"
#include "hx/Singleton.h"
#include "hx/Size.h"
#include "m2/SystemConfigTypes.h"

namespace m2 {

// The selectable resolutions (RESOLUTION_ID indexes them): 640x480 .. 3840x2160.
MAIN_API const hx::Size& getResolution(RESOLUTION_ID id);
// The largest resolution that fits the display (fullScreen) or the desktop with a window frame.
MAIN_API RESOLUTION_ID getResolutionId(int width, int height, bool fullScreen);

class MAIN_API WindowControl : public hx::MainSingletonObject<WindowControl> {
public:
    WindowControl();

    AA_MODE getAAMode() const { return m_aaMode; }
    float getRefleshRate() const { return m_refleshRate; }
    RESOLUTION_ID getResolutionId() const { return m_resolutionId; }
    hx::Size getResolutionSize() const { return getResolution(m_resolutionId); }
    WINDOW_TYPE getWindowType() const { return m_windowType; }
    bool isBorderless() const
    {
        if (m_fullScreen)
            return false;
        return m_borderless;
    }
    bool isFullScreen() const { return m_fullScreen; }

    void disableBorderless();
    void enableBorderless();
    hx::Size getMonitorSize() const;
    const std::vector<float> getRefleshRates() const;
    bool isWideMonitor() const;
    bool isWideResolution() const;
    void moveWindow(HWND hWnd, int x, int y, int width, int height);
    bool remakeMulitSampleBuffers();
    void requestAAMode(AA_MODE mode);
    void requestRefleshRate(const DXGI_RATIONAL& rate);
    void requestRefleshRate(float rate);
    void requestResetPrevWindowType();
    void requestResetWindowType();
    void requestResolution(RESOLUTION_ID id);
    void requestWindowType(WINDOW_TYPE type, bool force);
    bool resizeBackBuffers(unsigned int width, unsigned int height, bool force);
    bool resizeRenderBuffers(unsigned short width, unsigned short height, bool fitResolution);
    bool resizeWindow(RESOLUTION_ID id);
    void save();
    bool update();

private:
    DXGI_RATIONAL convertToUsableRefleshRate(float rate);
    void resetPrevWindowType() { setWindowType(m_prevWindowType, true); }
    void resetWindowType() { setWindowType(m_windowType, true); }
    bool setAAMode(AA_MODE mode);
    void setRefleshRate(const DXGI_RATIONAL& rate);
    void setRefleshRate(float rate);
    void setResolution(RESOLUTION_ID id);
    void setWindowType(WINDOW_TYPE type, bool force);

    // While set, WM_SIZE (resizeBackBuffers without force) leaves the back buffers alone.
    OK_BOOL_FIELD m_lockBackBuffers;                  // +0x08
    OK_BOOL_FIELD m_fullScreen;                       // +0x09
    OK_BOOL_FIELD m_borderless;                       // +0x0A
    RESOLUTION_ID m_resolutionId;            // +0x0C
    WINDOW_TYPE m_windowType;                // +0x10
    WINDOW_TYPE m_prevWindowType;            // +0x14
    float m_refleshRate;                     // +0x18
    AA_MODE m_aaMode;                        // +0x1C
    OK_BOOL_FIELD m_requestResolution;                // +0x20
    OK_BOOL_FIELD m_requestWindowType;                // +0x21
    OK_BOOL_FIELD m_requestRefleshRateValue;          // +0x22
    OK_BOOL_FIELD m_requestRefleshRate;               // +0x23
    // Set by requestAAMode; also cleared by every back buffer resize (that remakes the MSAA buffers).
    OK_BOOL_FIELD m_requestAAMode;                    // +0x24
    OK_BOOL_FIELD m_requestedWindowTypeForce;         // +0x25
    RESOLUTION_ID m_requestedResolution;     // +0x28
    WINDOW_TYPE m_requestedWindowType;       // +0x2C
    float m_requestedRefleshRateValue;       // +0x30
    DXGI_RATIONAL m_requestedRefleshRate;    // +0x34
    AA_MODE m_requestedAAMode;               // +0x3C
};

} // namespace m2
