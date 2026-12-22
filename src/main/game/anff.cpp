#include "game/cObjBase.h"
#include "game/GameFlags.h"

void FUN_180204180(cObj*);
void FUN_180204d70(cObj*);
void FUN_180204c90(cObj*);

// FUNCTION: MAIN 0x1802026e0
void FUN_1802026e0(cObj* self)
{
    if (!FlagCheck(14)) {
        switch (self->m_state) {
        case 1: ((void(*)(cObj*))(*(void***)self)[21])(self); break;
        case 2: ((void(*)(cObj*))(*(void***)self)[23])(self); break;
        case 3: ((void(*)(cObj*))(*(void***)self)[37])(self); break;
        case 4: ((void(*)(cObj*))(*(void***)self)[10])(self); break;
        }
        FUN_180204d70(self);
    }
    FUN_180204c90(self);
}

// FUNCTION: MAIN 0x180202760
void FUN_180202760(cObjBase* self)
{
    FUN_180204180(self);
    *(unsigned int*)((unsigned char*)self + 0xd40) |= 0x300;
    *(unsigned int*)((unsigned char*)self + 0x10fc) |= 0x10;
    self->dropToGround();
    self->setShadowSize((unsigned char*)self + 0x1134, 7.0f, 7.0f);
    *(unsigned int*)((unsigned char*)self + 0xe34) = 1;
}
