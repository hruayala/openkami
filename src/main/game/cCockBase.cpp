// cCockBase: the base of every cockpit (HUD) part (main.dll code 0x1803f6660..0x1803f6860, see include/game/Cock.h).
// The constructor and ??_G are inlined elsewhere (??_G 0x1801c1890).
#include "game/Cock.h"

using wk::math::cVec;

// FUNCTION: MAIN 0x1803f67c0
void cCockBase::reset()
{
    m_hold = 0;
    *(unsigned int*)m_61 = 0;
}

// FUNCTION: MAIN 0x1803f67d0
void cCockBase::setOpen(bool open)
{
    m_open = open;
    if (open)
        m_frame = m_frames;
    else
        m_frame = 0;
}

// FUNCTION: MAIN 0x1803f67f0
void cCockBase::start(bool open)
{
    m_sliding = 1;
    m_open = open;
}

// FUNCTION: MAIN 0x1803f6850
void cCockBase::draw()
{
}

// NONMATCHING: zero register choice (rdi vs eax) and the call/store order around FUN_1801b5360.
// FUNCTION: MAIN 0x1803f6810
void cCockBase::init()
{
    *(unsigned __int64*)&m_x0 = 0;
    *(unsigned __int64*)&m_x1 = 0;
    *(unsigned __int64*)&m_x = 0;
    *(unsigned __int64*)m_50 = 0;
    *(unsigned __int64*)&m_frames = 0;
    m_visible = 0;
    FUN_1801b5360(m_layout);
    *(unsigned int*)m_61 = 0;
}
