// main.dll 0x180360470: es3a; 0x1805a64f0: utcf.
#include "game/cObjSimple.h"
#include "game/GameFlags.h"
#include "game/UnknownSystems.h"
#include "game/SetPieces.h"
#include "game/F6Hand.h"

extern unsigned int g_unk_1809C6DC0;

class es3a : public cObjSimple {
public:
    virtual void vf08();
};

// NONMATCHING: register allocation of the scroll index
// FUNCTION: MAIN 0x180360470
void es3a::vf08()
{
    if (m_motionStep == 0 && F6H_EVERY(1, !(g_unk_180B6AC20 & 1))) {   // F6: every 2 30 Hz frames
        cModelRecord* record = getModel(0);
        float scroll[4][2] = {
            {0.0f, 0.0f},
            {0.5f, 0.0f},
            {0.0f, 0.5f},
            {0.5f, 0.5f},
        };
        unsigned int index = g_unk_1809C6DC0;
        record->scrollU = scroll[index][0];
        unsigned int next = index + 1;
        record->scrollV = scroll[index][1];
        g_unk_1809C6DC0 = next;
        if (next > 3)
            g_unk_1809C6DC0 = 0;
    }
    cObjSimple::vf08();
}
