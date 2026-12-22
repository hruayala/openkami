#include "game/GameFlags.h"

void* FUN_18020cf90(void*, int);

// FUNCTION: MAIN 0x180334e90
void FUN_180334e90(void* self)
{
    if (!FlagCheck(98)) {
        void* model = FUN_18020cf90(self, 2);
        *(unsigned int*)((char*)model + 0x70) |= 1;
    }
}
