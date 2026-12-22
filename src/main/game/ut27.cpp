// ut27: event-flagged one-shot motion (0x180218f50..0x180219250).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"

static_assert(sizeof(ut27) == 0x1080, "ut27 size");

// FUNCTION: MAIN 0x180218f50
ut27::ut27() {}

// FUNCTION: MAIN 0x180218f80
ut27::~ut27() {}

// FUNCTION: MAIN 0x180218f90 ??_Gut27@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180218fd0
unsigned char ut27::init()
{
    char* dat = (char*)m_E80;
    const unsigned __int64* rof = DatRof64(dat);
    if (load((cMdArchive*)(dat + rof[2]), (unsigned int*)(dat + rof[1]), 0)) {
        FUN_180212140(this, 4);
        updateBones();
        m_state = 1;
        m_motionMode = 0;
        m_motionStep = 0;
        m_E37 = 0;
        m_scale.x = 1.0f;
        m_scale.y = 1.0f;
        m_scale.z = 1.0f;
        m_eventFlag = 0xFFFFFFFF;
        return true;
    }
    return false;
}

// FUNCTION: MAIN 0x180219060
void ut27::vf08()
{
    if (FlagCheck(17))
        return;
    if (m_state > 1) {
        if (m_state == 4)
            vf10();
    } else {
        void (ut27::*update)() = &ut27::updateMotion;
        (this->*update)();
    }
    updateBones();
}

// FUNCTION: MAIN 0x1802190b0
void ut27::vf09()
{
    char* dat = (char*)m_E80;
    FUN_1804ba050(this, (unsigned char*)(dat + DatRof64(dat)[3]), 0, 1.0f, 0);
}

// FUNCTION: MAIN 0x1802190f0
void ut27::updateMotion()
{
    if (m_motionMode != 0) {
        if (FUN_1804b9c80(this)) {
            m_motionMode = 0;
            m_motionSpeed = 0.0f;
            FUN_1804b9c80(this);
        }
    }
}

// FUNCTION: MAIN 0x180219130
wk::math::cVec ut27::bonePosition()
{
    return wk::math::cVec(*getBone(3)->m_worldPos);
}

// FUNCTION: MAIN 0x180219160
bool ut27::isStopped() { return m_motionMode == 0; }

// FUNCTION: MAIN 0x180219170
void ut27::start()
{
    m_motionMode = 1;
    m_motionSpeed = 1.0f;
    if (m_eventFlag != 0xFFFFFFFF)
        FUN_180170830(m_eventFlag);
}

// FUNCTION: MAIN 0x180219220
void ut27::stop()
{
    m_motionSpeed = 0.0f;
    FUN_1804b9c80(this);
}

// FUNCTION: MAIN 0x180219230
void ut27::setVisible(unsigned char visible)
{
    if (!visible)
        m_flags |= 2;
    else
        m_flags &= ~2u;
}

// FUNCTION: MAIN 0x1802191a0
// NONMATCHING: EQUIV; archive-index registers differ at the motion-length
// lookup; the event-bit test and remaining operations agree.
void ut27::setEventFlag(unsigned int flag)
{
    if (flag != 0xFFFFFFFF) {
        m_eventFlag = flag;
        if (EventFlag(flag)) {
            char* dat = (char*)m_E80;
            m_frame = FUN_1804b9c70(dat + DatRof64(dat)[3]);
            m_motionSpeed = 0.0f;
            FUN_1804b9c80(this);
        }
    }
}
