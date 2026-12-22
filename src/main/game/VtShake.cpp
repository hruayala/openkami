// main.dll 0x18036fea0 (vt17) and 0x180370280 (vt18): slot 29, a pose that starts a camera shake at motion frame 28.
#include "game/SetPieces.h"
#include "game/cObjBase.h"

unsigned char* FUN_18020aa30(cObj* obj, unsigned int index);   // motion entry of the actor archive
void* FUN_18020aa50(cObj* obj, unsigned int index);
void FUN_18020a220(cObj* obj, unsigned char sound);
extern float g_unk_1807A81E8[];
extern unsigned char g_unk_180B6AC44;

#define VT_AT(type, offset) (*(type*)((unsigned char*)self + (offset)))

static __forceinline void ShakeFrame(cObjBase* self)
{
    if ((int)VT_AT(float, 0xF48) == 0x1C) {
        g_unk_180B663C8 = 10.0f;
        g_unk_180B663CC = 2.0944f;
        *(int*)&g_unk_180B663D4 = 0;
        g_unk_180B663D0 = g_unk_1807A81E8[g_unk_180B6AC45 - 1];
        g_unk_180B663D8 = (g_unk_180B6AC44 / 0x1E) * 0xF;
    }
}

void FUN_18036fea0(cObjBase* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180370280(cObjBase* self);  // lifted (src/main/lifted); hand-written: src/candidates/main
