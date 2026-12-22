// The game window's side of OpenKami.exe (src/exe/main.cpp) for hosts without a Win32 window procedure (the
// native launcher, port/src/launcher/openkami_linux.cpp): what RealMain does after flower_startup, what UpdateMessage
// does each time main.dll pumps messages, and what WM_SIZE does. The same calls as the exe, in the same order, so the
// game applies its saved display settings (window size, refresh rate, window type, AA, render scale) and runs its
// deferred window and respect-mode changes exactly as on Windows.
// SPDX-License-Identifier: GPL-3.0-or-later
#include "linux_win_types.h"
#include "m2/PCGraphicsSettings.h"
#include "m2/RespectControl.h"
#include "m2/System.h"
#include "m2/SystemConfig.h"
#include "m2/WindowControl.h"
#include "m2/render/Device.h"

extern "C" {

// RealMain after flower_startup succeeded (src/exe/main.cpp).
void ok_game_window_apply_settings(void* window)
{
    HWND hWnd = static_cast<HWND>(window);
    m2::SystemConfig* config = m2::SystemConfig::getSingletonInstance();
    m2::WINDOW_TYPE windowType = config->GetWindowType();
    m2::RESOLUTION_ID windowSize = config->GetWindowSize();
    const hx::Size& resolution = m2::getResolution(windowSize);
    float refreshRate = config->GetRefleshRate();
    m2::AA_MODE aaMode = config->GetAAMode();
    float renderScale = config->GetRenderScale();

    hx::Size pos = config->GetWindowPos();
    if (pos.w < 0)
        pos.w = 0;
    if (pos.h < 0)
        pos.h = 0;
    if (pos.w > GetSystemMetrics(SM_CXVIRTUALSCREEN) || pos.h > GetSystemMetrics(SM_CYVIRTUALSCREEN)) {
        RECT rect;
        if (GetWindowRect(hWnd, &rect)) {
            pos.w = rect.left;
            pos.h = rect.top;
        }
    }
    m2::WindowControl* control = m2::WindowControl::getSingletonInstance();
    control->moveWindow(hWnd, pos.w, pos.h, resolution.w, resolution.h);
    control->requestRefleshRate(refreshRate);
    control->requestWindowType(windowType, true);
    control->requestResolution(windowSize);
    control->requestAAMode(aaMode);
    m2::M2Render_()->getDevice()->SetRenderScale(renderScale);
}

// UpdateMessage's per-pass work: true while a window change is still in progress (the caller keeps pumping events).
bool ok_game_window_update(void)
{
    bool busy = m2::WindowControl::getSingletonInstance()->update();
    busy |= m2::RespectControl::getSingletonInstance()->update();
    m2::PCGraphicsSettings::getSingletonInstance()->Update();
    return busy;
}

// WM_SIZE. The window can be maximised and resized here (on Windows it has a fixed frame), and the game only fits its
// picture to the window when a display setting changes: fit it again for the new size.
void ok_game_window_resized(int width, int height)
{
    if (width <= 0 || height <= 0)
        return;
    m2::WindowControl::getSingletonInstance()->resizeBackBuffers((unsigned)width, (unsigned)height, false);
    m2::M2Render_()->getDevice()->adjustAspectRatio2(-1.0);
}

}  // extern "C"
