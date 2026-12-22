// utd0: pickup-like set piece (main.dll object 0x1805a6b80..0x1805a7100, see include/game/SetPieces.h).
#include "game/SetPieces.h"
#include "game/Common.h"
#include "game/GameFlags.h"
#include "wk/mem/Heap.h"

extern int g_unk_180B74094;
extern unsigned char g_unk_180B4DFF0[];
void FUN_18044e3c0(void* tbl, int a, int b, void* obj, int c, int d, int e);

static_assert(sizeof(utd0) == 0x10E0, "utd0 size");

// FUNCTION: MAIN 0x1805a6b80
utd0::utd0() { m_atariData = 0; }

// FUNCTION: MAIN 0x1805a6bd0
utd0::~utd0()
{
    FUN_180199eb0(g_unk_180799B50, 0x2E8);
    FUN_18045b050(m_atariData);
    wk::mem::_MemoryFree(m_atariData);
}

// FUNCTION: MAIN 0x1805a6c40 ??_Gutd0@@UEAAPEAXI@Z

// FUNCTION: MAIN 0x1805a6ef0
void utd0::vf09()
{
    m_sensor.FUN_180167110(0x32, 0x20000, 0, 0, 0, &m_world, this);
    m_E3C = (short)m_E38;
    m_state = 1;
    m_motionMode = 0;
    m_motionStep = 0;
    m_E37 = 0;
    m_color.w = 0.0f;
}

// NONMATCHING: archive-offset loads (m_E80 reload and rof indexing) are scheduled differently.
// FUNCTION: MAIN 0x1805a6cd0
unsigned char utd0::init()
{
    char* dat = (char*)m_E80;
    const unsigned __int64* rof = DatRof64(dat);
    if (!load((cMdArchive*)(dat + rof[2]), (unsigned int*)(dat + rof[1]), 0))
        return 0;
    dat = (char*)m_E80;
    rof = DatRof64(dat);
    FUN_180199e50(g_unk_180799B50, 0x2E8, dat + rof[4]);
    dat = (char*)m_E80;
    rof = DatRof64(dat);
    m_flags |= 0x800000;
    m_atariData = FUN_18045ae60(dat + rof[3], &m_world, 2, this, m_D90);
    m_flags2 |= 4;
    *(float*)&m_D9C = 1.0f;
    float phase = (float)g_unk_180B74094;
    int next = g_unk_180B74094 + 1;
    if (next >= 16)
        next = 0;
    g_unk_180B74094 = next;
    *(float*)&m_DA0 = phase * 10.0f;
    return 1;
}
