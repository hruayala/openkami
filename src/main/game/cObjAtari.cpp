// cObjAtari: hit volumes of a cObj (main.dll object 0x18020e2f0..0x18020e490, exported; see include/game/cObj.h).
#include "game/cObj.h"

// FUNCTION: MAIN 0x18020e2f0
cObjAtari::cObjAtari() : m_r(0), m_atR(0), m_x(0), m_y(0), m_z(0), m_bone(0xFF), m_flags(0), m_next(NULL)
{
}

// FUNCTION: MAIN 0x18020e310
cObjAtari::~cObjAtari()
{
}

// Appends this volume to the object's list and sets it up.
// FUNCTION: MAIN 0x18020e320
void cObjAtari::Set_EX(cObj* obj, unsigned char bone, unsigned char r, unsigned char atR, unsigned short flags, short x,
                       short y, short z, unsigned char height)
{
    cObjAtari* last = obj->m_atari;
    if (last == NULL) {
        obj->m_atari = this;
    } else {
        while (last->m_next != NULL)
            last = last->m_next;
        last->m_next = this;
    }
    m_atR = atR;
    m_x = x;
    m_y = y;
    m_z = z;
    m_height = height;
    m_flags = flags;
    m_r = r;
    m_bone = bone;
}

// Draws the volume as a debug capsule.
// FUNCTION: MAIN 0x18020e390
void cObjAtari::View(cObj* obj, unsigned int mode, unsigned int color)
{
    wk::math::cVec position((float)m_x, (float)m_y, (float)m_z, 1.0f);
    if (m_bone == 0xFF)
        position *= obj->m_world;
    else
        position *= obj->getBone(m_bone)->m_world;
    wk::math::cVec top(position);
    top.y += (float)m_height;
    wk::math::cVec bottom(position);
    bottom.y -= (float)m_height;
    FUN_1803eb330(&top, &bottom, color);
}
