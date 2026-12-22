// cFish slot 18 (main.dll 0x18048d450): the fish that jumps out of the water, driven by a countdown.
#include "game/EvActors.h"
#include "game/cPad.h"

cObj* FUN_180311800();
float FUN_18048f110(void* object);
extern void* g_unk_180B6B308;
extern int g_unk_180B6AC40;
void FUN_18019c730(int bank, int effect, cObj* owner, const wk::math::cVec* position, float scale, int id);

class cFish : public cObjBase {
public:
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();

    unsigned char m_10F8Pad[0x10F8 - 0x1070];
    unsigned char m_countdown;              // +0x10F8
};
