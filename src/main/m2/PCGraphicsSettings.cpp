// m2::PCGraphicsSettings (main.dll object run 9, 0x180163340..0x180163644).
// The implicit members (copy/move, destructor, vftable) live in the first object that includes this
// header (run 3, 0x180145820..).
#include "m2/PCGraphicsSettings.h"
#include "m2/SystemConfig.h"
#include "m2/render/SwapChain.h"
#include "m2/system/Render.h"

// FUNCTION: MAIN 0x180163340 ??0?$MainSingletonObject@VPCGraphicsSettings@m2@@@hx@@QEAA@XZ

namespace m2 {

// FUNCTION: MAIN 0x180163350
PCGraphicsSettings::PCGraphicsSettings()
{
    Load();
    Save();
}

// FUNCTION: MAIN 0x1801633d0
AF_MODE PCGraphicsSettings::GetAnisotropicFiltering() const
{
    return m_anisotropicFiltering;
}

// FUNCTION: MAIN 0x1801633e0
PPAA_MODE PCGraphicsSettings::GetPostProcessAAMode() const
{
    return m_postProcessAAMode;
}

// FUNCTION: MAIN 0x1801633f0
TQ_MODE PCGraphicsSettings::GetTextureQuality() const
{
    return m_textureQuality;
}

// FUNCTION: MAIN 0x180163400
bool PCGraphicsSettings::GetVsync() const
{
    return m_vsync;
}

// FUNCTION: MAIN 0x180163410
void PCGraphicsSettings::Load()
{
    m_vsync = SystemConfig::getSingletonInstance()->GetVsync();
    m_anisotropicFiltering = SystemConfig::getSingletonInstance()->GetAFMode();
    m_textureQuality = SystemConfig::getSingletonInstance()->GetTQMode();
    m_postProcessAAMode = SystemConfig::getSingletonInstance()->GetPPAAMode();
}

// FUNCTION: MAIN 0x180163460
void PCGraphicsSettings::Save()
{
    SystemConfig::getSingletonInstance()->SetVsync(m_vsync);
    SystemConfig::getSingletonInstance()->SetAFMode(m_anisotropicFiltering);
    SystemConfig::getSingletonInstance()->SetTQMode(m_textureQuality);
    SystemConfig::getSingletonInstance()->SetPPAAMode(m_postProcessAAMode);
    SystemConfig::getSingletonInstance()->SetRenderScale(SystemConfig::getSingletonInstance()->GetRenderScale());
}

// FUNCTION: MAIN 0x1801634e0
void PCGraphicsSettings::SetAnisotropicFiltering(AF_MODE mode)
{
    m_anisotropicFiltering = mode;
}

// FUNCTION: MAIN 0x1801634f0
void PCGraphicsSettings::SetPostProcessAAMode(PPAA_MODE mode)
{
    m_postProcessAAMode = mode;
}

// FUNCTION: MAIN 0x180163500
void PCGraphicsSettings::SetTextureQuality(TQ_MODE mode)
{
    m_textureQuality = mode;
}

// FUNCTION: MAIN 0x180163510
void PCGraphicsSettings::SetVsync(bool vsync)
{
    m_vsync = vsync;
}

static render::TEXTURE_QUALITY toTextureQuality(TQ_MODE mode)
{
    switch (mode) {
    case TQ_MODE_0:
        return static_cast<render::TEXTURE_QUALITY>(0);
    case TQ_MODE_1:
        return static_cast<render::TEXTURE_QUALITY>(1);
    default:
        return static_cast<render::TEXTURE_QUALITY>(2);
    }
}

static render::POST_AA_MODE toPostAAMode(PPAA_MODE mode)
{
    switch (mode) {
    case PPAA_MODE_1:
        return render::POST_AA_MODE_FXAA;
    default:
        return render::POST_AA_MODE_NONE;
    }
}

// FUNCTION: MAIN 0x180163520
void PCGraphicsSettings::Update()
{
    const unsigned int currentAnisotropy = M2Render_()->getDevice()->getAllowedAnisotropicFilteringCount();
    const unsigned int anisotropy = 1 << m_anisotropicFiltering;
    if (currentAnisotropy != anisotropy)
        M2Render_()->getDevice()->setAllowedAnisotropicFilteringCount(anisotropy);

    const render::TEXTURE_QUALITY currentQuality = M2Render_()->getDevice()->getTextureQuality();
    const render::TEXTURE_QUALITY quality = toTextureQuality(m_textureQuality);
    if (currentQuality != quality)
        M2Render_()->getDevice()->setTextureQuality(quality);

    if (M2Render_()->getDevice()->getSwapChain()) {
        const render::POST_AA_MODE currentMode = M2Render_()->getDevice()->getSwapChain()->getPostAAMode();
        const render::POST_AA_MODE mode = toPostAAMode(m_postProcessAAMode);
        if (currentMode != mode)
            M2Render_()->getDevice()->getSwapChain()->setPostAAMode(mode);
    }
}

} // namespace m2
