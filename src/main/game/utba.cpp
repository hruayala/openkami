#include "game/SetPieces.h"
#include "game/Common.h"
#include "wk/mem/Heap.h"

static_assert(sizeof(utba) == 0x1080, "utba size");

// FUNCTION: MAIN 0x18022b7c0
void utba::vf08() { switch (m_state) { case 4: vf10(); break; case 5: vf15(); break; } }

// FUNCTION: MAIN 0x18022b7e0
void utba::vf09() {}

// FUNCTION: MAIN 0x18022b7f0
void utba::vf07() { FUN_18045b050(m_atariData); wk::mem::_MemoryFree(m_atariData); }

// FUNCTION: MAIN 0x18022b760
// NONMATCHING: EQUIV: archive pointer in rcx rather than r8 and address materialisation order.
unsigned char utba::init()
{
    unsigned char result = loadModel();
    if (!result) return result;
    unsigned char* dat = (unsigned char*)m_E80;
    m_atariData = FUN_18045ae60(dat + DatRof64(dat)[3], &m_world, 2, NULL,
                               (unsigned __int64)g_unk_1809A93C0);
    return 1;
}
