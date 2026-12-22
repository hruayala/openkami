// cOptionCalibration: the pad calibration screen of the options menu (main.dll, first object of tu_split
// run 3, 0x180145800..0x1801479f0; layout id/idoptcalibration.idd).
// This is the first object in link order that includes PCGraphicsSettings.h and WindowControl.h, so it
// also holds their implicit members (copy/move, destructors, operator=, vftables) and the header inlines,
// plus the vftables and deleting destructors of cOptionBase / cOption / cOptionEx.
// TODO(names): the method and member names are ours (see game/Option.h).
//
// NONMATCHING (12 functions; logic complete, codegen differs). Known causes:
// - FlagOff/FlagOn CAS loops: the original compares the cmpxchg result with the old value explicitly
//   (cmp edx, eax); ours folds it into the cmpxchg flags (FlagOff, quit, setSuspend, open).
// - LargeBitValue<JOY_ACTIDX> inlining: the original calls some imported members that our inliner
//   inlines and vice versa (copy ctor in moveHelp; Element<1>(T)/Element<2>(And) in moveCancel,
//   moveMeasure, moveSave, releaseInput).
// - proc: rcx/rdx swapped in the jump-table setup; waitKey: operand evaluation order of the Or.
// - drawEffect, updateDisp: not yet looked at in detail.
#if defined(__linux__)
#include "linux_intrin.h"
#else
#include <intrin.h>
#endif

#include "hx/b32.h"

#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/Option.h"
#include "game/Unknown.h"
#include "game/UnknownEffect.h"
#include "game/cPad.h"
#include "m2/PCGraphicsSettings.h"
#include "m2/WindowControl.h"
#include "wk/OS.h"

typedef m2::LargeBitValue<JOY_ACTIDX, 121> ActionBits;

// FUNCTION: MAIN 0x180145800 ??0?$MainSingletonObject@VPCGraphicsSettings@m2@@@hx@@QEAA@AEBV01@@Z
// FUNCTION: MAIN 0x180145810 ??0?$MainSingletonObject@VWindowControl@m2@@@hx@@QEAA@AEBV01@@Z
// FUNCTION: MAIN 0x180145820 ??0PCGraphicsSettings@m2@@QEAA@$$QEAV01@@Z
// FUNCTION: MAIN 0x180145850 ??0PCGraphicsSettings@m2@@QEAA@AEBV01@@Z
// FUNCTION: MAIN 0x180145880 ??0WindowControl@m2@@QEAA@$$QEAV01@@Z
// FUNCTION: MAIN 0x180145910 ??0WindowControl@m2@@QEAA@AEBV01@@Z
// FUNCTION: MAIN 0x180145a00 ??1?$MainSingletonObject@VPCGraphicsSettings@m2@@@hx@@UEAA@XZ
// FUNCTION: MAIN 0x180145a10 ??1?$MainSingletonObject@VWindowControl@m2@@@hx@@UEAA@XZ
// FUNCTION: MAIN 0x180145a20 ??1PCGraphicsSettings@m2@@UEAA@XZ
// FUNCTION: MAIN 0x180145a30 ??1WindowControl@m2@@UEAA@XZ
// FUNCTION: MAIN 0x180145a80 ??4?$MainSingletonObject@VPCGraphicsSettings@m2@@@hx@@QEAAAEAV01@AEBV01@@Z
// FUNCTION: MAIN 0x180145a90 ??4?$MainSingletonObject@VWindowControl@m2@@@hx@@QEAAAEAV01@AEBV01@@Z
// FUNCTION: MAIN 0x180145aa0 ??4PCGraphicsSettings@m2@@QEAAAEAV01@$$QEAV01@@Z
// FUNCTION: MAIN 0x180145ac0 ??4PCGraphicsSettings@m2@@QEAAAEAV01@AEBV01@@Z
// FUNCTION: MAIN 0x180145ae0 ??4WindowControl@m2@@QEAAAEAV01@$$QEAV01@@Z
// FUNCTION: MAIN 0x180145b70 ??4WindowControl@m2@@QEAAAEAV01@AEBV01@@Z
// FUNCTION: MAIN 0x180145c00 ??_E?$MainSingletonObject@VPCGraphicsSettings@m2@@@hx@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180145c90 ??_E?$MainSingletonObject@VWindowControl@m2@@@hx@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180145d20 ??_EPCGraphicsSettings@m2@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180145db0 ??_EWindowControl@m2@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180145e40 ??_G?$MainSingletonObject@VPCGraphicsSettings@m2@@@hx@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180145e70 ??_G?$MainSingletonObject@VWindowControl@m2@@@hx@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180145ea0 ??_GPCGraphicsSettings@m2@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180145ed0 ??_GWindowControl@m2@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180146280 ?getAAMode@WindowControl@m2@@QEBA?AW4AA_MODE@2@XZ
// FUNCTION: MAIN 0x180146290 ?getRefleshRate@WindowControl@m2@@QEBAMXZ
// FUNCTION: MAIN 0x1801462a0 ?getResolutionId@WindowControl@m2@@QEBA?AW4RESOLUTION_ID@2@XZ
// FUNCTION: MAIN 0x1801462b0 ?getResolutionSize@WindowControl@m2@@QEBA?AUSize@hx@@XZ
// FUNCTION: MAIN 0x1801462d0 ?getWindowType@WindowControl@m2@@QEBA?AW4WINDOW_TYPE@2@XZ
// FUNCTION: MAIN 0x1801462e0 ?isBorderless@WindowControl@m2@@QEBA_NXZ
// FUNCTION: MAIN 0x1801462f0 ?isFullScreen@WindowControl@m2@@QEBA_NXZ
// FUNCTION: MAIN 0x1801473c0 ?resetPrevWindowType@WindowControl@m2@@AEAAXXZ
// FUNCTION: MAIN 0x1801473d0 ?resetWindowType@WindowControl@m2@@AEAAXXZ

// FUNCTION: MAIN 0x1801459a0
cOptionCalibration::cOptionCalibration()
    : m_state(STATE_BASE)
    , m_timer(0)
{
}

// FUNCTION: MAIN 0x180145a40 ??1cOption@@UEAA@XZ
// FUNCTION: MAIN 0x180145a50 ??1cOptionBase@@UEAA@XZ
// FUNCTION: MAIN 0x180145a60 ??1cOptionCalibration@@UEAA@XZ
// FUNCTION: MAIN 0x180145a70 ??1cOptionEx@@UEAA@XZ
// FUNCTION: MAIN 0x180145f00 ??_GcOption@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180145f30 ??_GcOptionBase@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180145f60 ??_GcOptionCalibration@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180145f90 ??_GcOptionEx@@UEAAPEAXI@Z
// FUNCTION: MAIN 0x180146300 ?isReady@cOption@@UEAA_NXZ

// Clears one game system flag (header inline; another copy is called from 0x18014a97e).
// NONMATCHING: the original compares the cmpxchg result with the old value explicitly (cmp edx, eax;
// jne); every variant tried here either folds that into the cmpxchg flags or goes through sete.
// FUNCTION: MAIN 0x180145fc0 ?FlagOff@@YAXI@Z
// FUNCTION: MAIN 0x180146010
void cOptionCalibration::dispGuide(int message)
{
    setVisible(0x28, true);
    setVisible(0x25, false);
    setVisible(0x26, false);
    setVisible(0x27, false);
    if (message != 0) {
        setVisible(0x24, true);
        setMessage(0x24, message);
    } else {
        setVisible(0x24, false);
    }
    m_counter = 0;
}

// FUNCTION: MAIN 0x180146340
void cOptionCalibration::moveBase()
{
    GetGlobalPad();
    FUN_18013ecd0();
    if (m_calibrated) {
        if (++m_timer >= 300) {
            m_prevState = m_state;
            m_timer = 0;
            m_state = STATE_HELP;
            m_subStep = 0;
        }
        return;
    }
    moveCheckCancel();
}

// FUNCTION: MAIN 0x180146630
bool cOptionCalibration::moveCheckCancel()
{
    cPadWork* work = GetGlobalPad().m_work;
    if (m_A4 && (work->m_trigger & ActionBits((JOY_ACTIDX)0x4B))) {
        m_prevState = m_state;
        m_state = STATE_CANCEL;
        m_subStep = 0;
        return true;
    }
    return false;
}

// FUNCTION: MAIN 0x1801466d0
void cOptionCalibration::moveExit()
{
    if (m_90) {
        if (m_A4) {
            GetGlobalPad();
            GetGlobalPad().setControlltype((ControllType)0, 0, -1);
            m_parent->m_A80 = true;
            return;
        }
        m_parent->FUN_18014a690(4);
        return;
    }
    if (g_unk_1807AA148->FUN_18048ae50(1)) {
        m_parent->FUN_18014a690(4);
        return;
    }
    if (g_systemFlags->checkState4() && !FlagCheck(0x80 + 31)) {
        m_parent->FUN_18014a690(1);
        return;
    }
    m_parent->m_A80 = true;
    g_unk_1807A90B8->m_A2 = 10;
}

// FUNCTION: MAIN 0x180147300
void cOptionCalibration::releaseInput()
{
    const float a = g_unk_180799360;
    const float b = g_unk_180799364;
    g_unk_1808909C0.FUN_180167f10();
    g_unk_1808909C0.FUN_18017e740();
    g_unk_180799360 = a;
    g_unk_180799364 = b;
    g_unk_180B6B0A0 &= ~ActionBits((JOY_ACTIDX)0x5E);
    g_unk_180B6B0D0 &= ~ActionBits((JOY_ACTIDX)0x5E);
}

// FUNCTION: MAIN 0x1801473e0
void cOptionCalibration::saveSystemState()
{
    m_savedFlags = *(unsigned __int64*)g_unk_180B6B2A0;
    m_savedSound = g_unk_1808909C0.FUN_180170bb0(-1);
}

// FUNCTION: MAIN 0x1801478e0
bool cOptionCalibration::updatePadCheck()
{
    bool result = false;
    if (!m_A4)
        return false;
    switch (m_padStep) {
    case 0:
        if (!(GetGlobalPad().m_controlType & 4)) {
            m_parent->m_A80 = true;
            result = true;
        }
        break;
    case 1:
        if (!g_unk_1808909C0.FUN_18017ec90()) {
            setSuspend(false);
            m_padStep = 0;
        }
        break;
    }
    return result;
}

// FUNCTION: MAIN 0x180146f40
void cOptionCalibration::open()
{
    cPadWork* work = GetGlobalPad().m_work;
    m_layout.FUN_1801b5360();
    m_layout.m_38 = 0;
    m_state = STATE_BASE;
    m_prevState = STATE_BASE;
    m_step = 0;
    m_subStep = 0;
    m_quitStep = 0;
    m_padStep = 0;
    m_8E = 0;
    m_calibrated = false;
    m_A6 = 0;
    bool bit = false;
    if (g_unk_1808917F0 != NULL)
        bit = (g_unk_1808917F0->m_flags >> 15) & 1;
    m_timer = 0;
    m_angle = 0;
    m_savedBit = bit;
    saveSystemState();
    work->FUN_18013c350();
    const unsigned short type = GetGlobalPad().m_controlType;
    m_90 = type != 6 && type != 5;
    if (m_parent->m_A50 == 5 || m_parent->m_A50 == 6)
        m_A4 = true;
    else
        m_A4 = false;
    setLayout(m_parent->m_A70, true);
    setVisible(0x29, true);
    setVisible(0x51, true);
    setVisible(0x50, m_A4);
    setMessage(0x17, 0x2A7);
    setMessage(0xB, 0x2B5);
    setMessage(9, 0x2B8);
    setVisible(9, false);
    setMessage(0x3A, 0x2C3);
    setVisible(0x3A, false);
    if (g_unk_180B6AC48 == 4)
        m_layout.getItem(0x3A)->m_y += 11.0f;
    FlagOn(160);
}

// FUNCTION: MAIN 0x180147440
void cOptionCalibration::setSuspend(bool suspend)
{
    if (suspend) {
        saveSystemState();
        bool bit = false;
        if (g_unk_1808917F0 != NULL)
            bit = (g_unk_1808917F0->m_flags >> 15) & 1;
        m_savedBit = bit;
        if (g_unk_1808917F0 != NULL)
            g_unk_1808917F0->m_flags &= ~0x8000u;
        FlagOn(161);
        return;
    }
    if (FlagCheck(161)) {
        if (!FlagCheck(119))
            g_unk_1808909C0.FUN_180168a90(0);
        *(unsigned __int64*)g_unk_180B6B2A0 = m_savedFlags;
        g_unk_1808909C0.FUN_180170bb0(m_savedSound);
    }
    if (g_unk_1808917F0 != NULL) {
        if (m_savedBit)
            g_unk_1808917F0->m_flags |= 0x8000;
        else
            g_unk_1808917F0->m_flags &= ~0x8000u;
    }
    FlagOff(161);
}

// FUNCTION: MAIN 0x180147980
bool cOptionCalibration::waitKey(ActionBits trigger)
{
    if (!(trigger & (ActionBits((JOY_ACTIDX)0x4A) | ActionBits((JOY_ACTIDX)0x4B))))
        return false;
    return true;
}
