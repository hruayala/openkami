// SPDX-License-Identifier: GPL-3.0-or-later
// The FXAA row of the OpenKami page (Settings.h): the original's own setting, which none of its menus offers.
// OpenKami's own code, no original addresses.
#include "openkami/Settings.h"

#include "m2/PCGraphicsSettings.h"
#include "m2/SystemConfig.h"

namespace openkami {

bool GetGameFxaa()
{
    return m2::PCGraphicsSettings::getSingletonInstance()->GetPostProcessAAMode() == m2::PPAA_MODE_1;
}

void SetGameFxaa(bool enabled)
{
    const m2::PPAA_MODE mode = enabled ? m2::PPAA_MODE_1 : m2::PPAA_MODE_0;
    m2::PCGraphicsSettings::getSingletonInstance()->SetPostProcessAAMode(mode);
    m2::SystemConfig::getSingletonInstance()->SetPPAAMode(mode);
}

} // namespace openkami
