// cSetEntry: one entry of a map set table (main.dll object 0x180210840..0x180211580, see include/game/SetManager.h).
#include <math.h>

#include "game/SetManager.h"
#include "game/Common.h"
#include "game/GameFlags.h"

// FUNCTION: MAIN 0x180210840
cSetEntry::cSetEntry() : id(0xFFFF), m_03(0), state(0), obj(NULL)
{
}

// FUNCTION: MAIN 0x180210860
cSetEntry::~cSetEntry()
{
}

// FUNCTION: MAIN 0x180210bd0
void cSetEntry::release()
{
    if ((id & 0xF00) == 0x500)
        FUN_1801885b0(g_unk_180899FB0, id);
    else
        FUN_1801885b0(g_unk_18089BAD0, id);
}

// FUNCTION: MAIN 0x180210c00
void cSetEntry::reset()
{
    id = 0xFFFF;
    m_03 = 0;
    state = 0;
    obj = NULL;
}

// FUNCTION: MAIN 0x180210c20
void cSetEntry::cancel()
{
    if ((id & 0xF00) == 0x500)
        FUN_1801885b0(g_unk_180899FB0, id);
    else
        FUN_1801885b0(g_unk_18089BAD0, id);
}

// FUNCTION: MAIN 0x180210c50
bool cSetEntry::request()
{
    if ((id & 0xF00) == 0x500)
        return FUN_180189430(g_unk_180899FB0, id, 0);
    return FUN_180189430(g_unk_18089BAD0, id, 0);
}

// One-shot entries: spawn once, then mark the entry removed (0xFFFF).
// FUNCTION: MAIN 0x180210c90
void cSetEntry::updateEct()
{
    switch (state) {
    case 0:
        if (request()) {
            g_unk_1809C1E40.m_busy |= 1;
            state = 1;
            return;
        }
        break;
    case 1:
        g_unk_1809C1E40.m_busy |= 1;
        if (!isLoaded())
            return;
        state = 2;
        switch (kind & 0xF) {
        case 0:
            createObject2();
            break;
        case 1:
            createObject(0);
            break;
        }
        if (obj != NULL)
            return;
        state = 0;
        timer = 30;
        release();
        return;
    case 2:
        break;
    default:
        return;
    }
    id = 0xFFFF;
}

// FUNCTION: MAIN 0x180210d90
void cSetEntry::set(unsigned char kind, unsigned char m03, unsigned short id, unsigned char radius, short x, short y,
                    short z, unsigned char range, unsigned char rotY)
{
    this->radius = radius;
    this->x = x;
    this->y = y;
    this->z = z;
    this->range = range;
    rot[1] = rotY;
    this->kind = kind;
    m_03 = m03;
    this->id = id;
    scale[0] = 20;
    scale[1] = 20;
    scale[2] = 20;
    rot[0] = 0;
    rot[2] = 0;
    state = 0;
}

// Links the entry to the first "MOT" entry within radius * 10.
// FUNCTION: MAIN 0x180210de0
void cSetEntry::findMotion()
{
    const wk::math::cVec position((float)x, (float)y, (float)z, 1.0f);
    motion = NULL;
    int i = 0;
    void* mot;
    do {
        mot = DatFindEntry2(g_unk_180B6B230, "MOT", i);
        if (mot != NULL) {
            wk::math::cVec p;
            FUN_1804b95d0(&p, &position, mot);
            const wk::math::cVec v = p - position;
            if (sqrtf(v.x * v.x + v.y * v.y + v.z * v.z) < (float)radius * 10.0f) {
                motion = mot;
                return;
            }
        }
        i++;
    } while (mot != NULL);
}

// FUNCTION: MAIN 0x180210f00
void cSetEntry::findMotionIf101()
{
    if (id == 0x101)
        findMotion();
}

// FUNCTION: MAIN 0x180210f10
void cSetEntry::updateTat()
{
}

// FUNCTION: MAIN 0x1802111d0
void cSetEntry::drawDebug(unsigned int color)
{
    const wk::math::cVec position((float)x, (float)y, (float)z, 1.0f);
    FUN_1803e6a90(&position, (float)(g_unk_180B6AC20 & 0x3F) + 20.0f, color, 1);
}

// FUNCTION: MAIN 0x180211250
void cSetEntry::releaseObject()
{
    FUN_18035a780(obj);
}

// FUNCTION: MAIN 0x1802113b0
void cSetEntry::createObject2()
{
    const wk::math::cVec position((float)x, (float)y, (float)z, 1.0f);
    const wk::math::cVec rotation((float)rot[0] * 2.0f * 0.017453292f, (float)rot[1] * 2.0f * 0.017453292f,
                                  (float)rot[2] * 2.0f * 0.017453292f, 1.0f);
    obj = FUN_1802da050(id, &position, &rotation, radius, (float)scale[0] * 0.05f, (float)scale[1] * 0.05f,
                        (float)scale[2] * 0.05f, m_18, m_19, m_1A, m_1B, 0, range * 200, 0, NULL);
    if (obj != NULL)
        obj->m_D79 = 0;
}

// FUNCTION: MAIN 0x180211520
bool cSetEntry::isActive()
{
    return state != 0;
}

// FUNCTION: MAIN 0x180211530
bool cSetEntry::isLoaded()
{
    if ((id & 0xF00) == 0x500)
        return FUN_180189170(g_unk_180899FB0, id);
    return FUN_180189170(g_unk_18089BAD0, id);
}

// FUNCTION: MAIN 0x180211560
bool cSetEntry::isBusy()
{
    return state != 0 && state != 3;
}
