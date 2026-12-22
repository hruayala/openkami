// ut08: animated set piece (0x180214c40..0x1802155a0).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "wk/mem/Heap.h"

static_assert(sizeof(ut08) == 0x1080, "ut08 size");

// FUNCTION: MAIN 0x180214c80
ut08::~ut08()
{
    FUN_180199eb0(g_unk_180799B50, 0x220);
    FUN_18045b050(m_atariData);
    wk::mem::_MemoryFree(m_atariData);
}

// FUNCTION: MAIN 0x180214ce0 ??_Gut08@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x180214e00
void ut08::vf08()
{
    if (FlagCheck(17))
        return;
    switch (m_state) {
    case 0: vf09(); break;
    case 1: think(); break;
    case 4: vf10(); break;
    case 5: vf15(); break;
    }
    m_lastPos = *m_worldPos;
    updateBones();
}

// FUNCTION: MAIN 0x180215490
bool ut08::isShowing() { return m_motionMode != 6; }

// FUNCTION: MAIN 0x1802154a0
bool ut08::isOpen() { return m_motionMode == 4; }

// FUNCTION: MAIN 0x1802154b0
void ut08::pulse() { m_motionMode = 7; }

// FUNCTION: MAIN 0x180215560
void ut08::stopMotion() { m_motionMode = 9; }

// FUNCTION: MAIN 0x180215570
void ut08::reset()
{
    m_color.w = 1.0f;
    m_motionMode = 0;
}

// FUNCTION: MAIN 0x180215590
void ut08::open(unsigned char sound)
{
    m_sound = sound;
    m_motionMode = 2;
}

// NONMATCHING: EQUIV; return-value setup moves around the pointer store. Body, init-list and reversed-store shapes tried.
// FUNCTION: MAIN 0x180214c40
ut08::ut08()
{
    m_atariData = NULL;
    m_sound = 1;
}

// NONMATCHING: EQUIV; archive-table index registers and call-argument scheduling differ. Direct expression, rof local and named AK pointer tried.
// FUNCTION: MAIN 0x180214d60
unsigned char ut08::init()
{
    unsigned char result = cObjSimple::init();
    if (result) {
        FUN_180199e50(g_unk_180799B50, 0x220, DatFindEntry2(m_E80, "EFF", 0));
        char* dat = (char*)m_E80;
        const unsigned __int64* rof = DatRof64(dat);
        m_atariData = FUN_18045ae60(dat + rof[4], &m_world, 2, this,
                                   (unsigned __int64)g_unk_1809A93C0);
        FUN_18045b050(m_atariData);
    }
    return result;
}

// NONMATCHING: EQUIV; effect setup uses an rsp frame instead of the original rbp frame (same open issue as ut04::spawnEffect).
// FUNCTION: MAIN 0x180214e80
void ut08::vf09()
{
    m_flags |= 0x800000;
    m_state = 1;
    if (m_E38 == 0) {
        if (m_atariData) {
            FUN_18045b050(m_atariData);
            wk::mem::_MemoryFree(m_atariData);
        }
        char* dat = (char*)m_E80;
        m_atariData = FUN_18045ae60(dat + DatRof64(dat)[4], &m_world, 2, this,
                                   (unsigned __int64)g_unk_1809A93C0);
        UnkEffectParam param;
        param.m_flags |= 0x10;
        FUN_1801989f0(0x220, 1, this, &param, -1, -1);
        m_state = 1;
        m_motionMode = 0;
        m_motionStep = 0;
        m_E37 = 0;
    }
    if (m_E38 == 1) {
        if (m_atariData) {
            FUN_18045b050(m_atariData);
            wk::mem::_MemoryFree(m_atariData);
        }
        char* dat = (char*)m_E80;
        m_atariData = FUN_18045ae60(dat + DatRof64(dat)[5], &m_world, 2, this,
                                   (unsigned __int64)g_unk_1809A93C0);
        UnkEffectParam param;
        param.m_flags |= 0x10;
        FUN_1801989f0(0x220, 1, this, &param, -1, -1);
        m_state = 1;
        m_motionMode = 2;
        m_motionStep = 0;
        m_E37 = 0;
    }
    if (m_E38 == 2) {
        m_color.w = 0.0f;
        m_state = 1;
        m_motionMode = 5;
        m_motionStep = 0;
        m_E37 = 0;
    }
}

// NONMATCHING: EQUIV; register allocation/block order differ. if/else, switch with a pointer and switch with an offset tried.
// FUNCTION: MAIN 0x1802154c0
void ut08::setCollision(int shape)
{
    if (m_atariData) {
        FUN_18045b050(m_atariData);
        wk::mem::_MemoryFree(m_atariData);
    }
    void* atari;
    switch (shape) {
    case 0: {
        char* dat = (char*)m_E80;
        atari = dat + DatRof64(dat)[4];
        break;
    }
    case 1: {
        char* dat = (char*)m_E80;
        atari = dat + DatRof64(dat)[5];
        break;
    }
    default: return;
    }
    m_atariData = FUN_18045ae60(atari, &m_world, 2, this, (unsigned __int64)g_unk_1809A93C0);
}
