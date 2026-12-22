// m2::SystemConfig: the PC settings stored in the [SystemInitialize] section of okami_cnf.ini
// (through the kernel's m2::system::ConfigManager). Exported from main.dll.
#pragma once

#if defined(__linux__)
#include "linux_win_types.h"
#else
#include <windows.h>
#endif

#include "flower_api.h"
#include "hx/Singleton.h"
#include "hx/Size.h"
#include "m2/SystemConfigTypes.h"
#include "m2/system/ConfigManager.h"

namespace m2 {

class MAIN_API SystemConfig : public hx::SingletonObject<SystemConfig> {
public:
    SystemConfig();

    bool GetRespectMode() const;
    void SetRespectMode(bool respect);
    const hx::Size GetWindowPos() const;
    void SetWindowPos(HWND hWnd);
    RESOLUTION_ID GetWindowSize() const;
    void SetWindowSize(RESOLUTION_ID id);
    WINDOW_TYPE GetWindowType() const;
    void SetWindowType(WINDOW_TYPE type);
    float GetRefleshRate() const;
    void SetRefleshRate(float rate);
    AA_MODE GetAAMode() const;
    void SetAAMode(AA_MODE mode);
    AF_MODE GetAFMode() const;
    void SetAFMode(AF_MODE mode);
    TQ_MODE GetTQMode() const;
    void SetTQMode(TQ_MODE mode);
    float GetRenderScale() const;
    void SetRenderScale(float scale);
    PPAA_MODE GetPPAAMode() const;
    void SetPPAAMode(PPAA_MODE mode);
    bool GetVsync() const;
    void SetVsync(bool vsync);
    ENTER_BUTTON_ASSIGN GetEnterButtonAssign() const;
    void SetEnterButtonAssign(ENTER_BUTTON_ASSIGN assign);

private:
    system::ConfigManager* m_config; // +0x08
};

} // namespace m2
