// m2::PCGraphicsSettings: the graphics options of the PC settings menu, cached from SystemConfig and
// applied to the kernel's render device by Update(). Exported from main.dll.
#pragma once
#include "ok_nonzero_bool.h"

#include "flower_api.h"
#include "hx/Singleton.h"
#include "m2/SystemConfigTypes.h"

namespace m2 {

class MAIN_API PCGraphicsSettings : public hx::MainSingletonObject<PCGraphicsSettings> {
public:
    PCGraphicsSettings();

    void Load();
    void Save();
    void Update();

    bool GetVsync() const;
    void SetVsync(bool vsync);
    AF_MODE GetAnisotropicFiltering() const;
    void SetAnisotropicFiltering(AF_MODE mode);
    TQ_MODE GetTextureQuality() const;
    void SetTextureQuality(TQ_MODE mode);
    PPAA_MODE GetPostProcessAAMode() const;
    void SetPostProcessAAMode(PPAA_MODE mode);

private:
    OK_BOOL_FIELD m_vsync;                       // +0x08
    AF_MODE m_anisotropicFiltering;     // +0x0C
    TQ_MODE m_textureQuality;           // +0x10
    PPAA_MODE m_postProcessAAMode;      // +0x14
};

} // namespace m2
