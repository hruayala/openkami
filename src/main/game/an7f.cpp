#include "game/cObjBase.h"

void FUN_180204180(cObj*);

// FUNCTION: MAIN 0x180200e70
void FUN_180200e70(cObjBase* self)
{
    FUN_180204180(self);
    *(unsigned int*)((unsigned char*)self + 0xd40) |= 0x300;
    *(unsigned int*)((unsigned char*)self + 0x10fc) |= 0x14;
    *(float*)((unsigned char*)self + 0xf80) = 10.0f;
    *(unsigned __int64*)((unsigned char*)self + 0xf84) = 0x41a00000;
    self->dropToGround();
    self->setShadowSize((unsigned char*)self + 0x1134, 8.0f, 5.0f);
    *(unsigned int*)((unsigned char*)self + 0xe34) = 1;
}
