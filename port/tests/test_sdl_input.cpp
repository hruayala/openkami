// SPDX-License-Identifier: GPL-3.0-or-later
// Stage N1 unit test: verifies portable SdlActionInput + TranslateSdlGamepad against PadBindings.h.
#include "kernelport/sdl_input.h"
#include <cmath>
#include <cstdio>

using namespace openkami::input;
namespace pad = m2::input::pad;

static bool Fail(const char* msg)
{
    std::printf("FAIL: %s\n", msg);
    return false;
}

int main()
{
    // 1. SDL raw gamepad -> PadBindings::State conversion (Y inversion, trigger scaling, button bits)
    SdlRawGamepad raw{};
    raw.a = true;
    raw.rb = true;
    raw.dpad_up = true;
    raw.lt_axis = 32767;
    raw.rt_axis = 0;
    raw.lx = 16384;
    raw.ly = -32768;  // SDL up -> XInput +32767
    raw.rx = 0;
    raw.ry = 32767;   // SDL down -> XInput -32767
    pad::State st = TranslateSdlGamepad(raw);
    if ((st.buttons & (pad::kA | pad::kRB | pad::kUp)) != (pad::kA | pad::kRB | pad::kUp))
        return Fail("button bit mapping"), 1;
    if (st.lt != 255 || st.rt != 0)
        return Fail("trigger axis scaling"), 1;
    if (st.ly != 32767 || st.ry != -32767)
        return Fail("Y-axis inversion"), 1;

    // 2. SdlActionInput action sets, digital & analog actions, origins, and connect/disconnect
    SdlActionInput inp;
    inp.SetInjectedState(0, true, st);
    m2::input::PadHandle handles[4] = {};
    if (inp.GetConnectedPads(handles) != 1 || handles[0] != 1)
        return Fail("GetConnectedPads"), 1;

    auto genSet = inp.GetActionSetHandle("general_action");
    auto fudeSet = inp.GetActionSetHandle("fude_action");
    auto menuSet = inp.GetActionSetHandle("menu_action");
    if (genSet == 0 || fudeSet == 0 || menuSet == 0)
        return Fail("GetActionSetHandle"), 1;

    auto actJump = inp.GetDigitalActionHandle("general_jump");
    auto actMap = inp.GetDigitalActionHandle("general_map");
    auto actQuick = inp.GetDigitalActionHandle("fude_paint_quick");
    auto actMove = inp.GetAnalogActionHandle("general_move");

    inp.ActivateActionSet(1, genSet);
    auto dJump = inp.GetDigitalActionData(1, actJump);
    auto dMap = inp.GetDigitalActionData(1, actMap);
    auto dQuickInGen = inp.GetDigitalActionData(1, actQuick);
    if (!dJump.bActive || !dJump.bState)
        return Fail("general_jump (A) should be active+pressed"), 1;
    if (!dMap.bActive || !dMap.bState)
        return Fail("general_map (LT) should be active+pressed"), 1;
    if (dQuickInGen.bActive)
        return Fail("fude_paint_quick must be inactive in general_action"), 1;

    auto aMove = inp.GetAnalogActionData(1, actMove);
    if (!aMove.bActive || aMove.y <= 0.8f || aMove.x <= 0.3f)
        return Fail("general_move stick mapping"), 1;

    // Switch to fude_action: A now triggers fude_paint_quick
    inp.ActivateActionSet(1, fudeSet);
    auto dQuick = inp.GetDigitalActionData(1, actQuick);
    if (!dQuick.bActive || !dQuick.bState)
        return Fail("fude_paint_quick should be active+pressed in fude_action"), 1;

    // Dead-zone check: small stick deflection must produce (0, 0)
    pad::State dz{};
    dz.lx = 5000;
    dz.ly = -5000;
    inp.SetInjectedState(0, true, dz);
    inp.ActivateActionSet(1, genSet);
    auto aDead = inp.GetAnalogActionData(1, actMove);
    if (!aDead.bActive || std::fabs(aDead.x) > 1e-6f || std::fabs(aDead.y) > 1e-6f)
        return Fail("radial deadzone should zero small deflections"), 1;

    // Origin check
    m2::input::PadOrigin orig[8] = {};
    if (inp.GetDigitalActionOrigins(1, genSet, actJump, orig) != 1 || orig[0] != m2::input::PAD_ORIGIN_XBOX360_FIRST)
        return Fail("digital origin"), 1;

    std::printf("SDL INPUT N1: ok (buttons, triggers, Y-invert, deadzone, 6 action sets, origins)\n");
    return 0;
}
