#include "auto/d2auto.h"
namespace ext { extern u8 DAT_1807a0080[]; }

// FUNCTION: MAIN 0x1802e3210
float FUN_1802e3210(void* obj)
{
    return *(float*)(ext::DAT_1807a0080 + (u64)*(u32*)((u8*)obj + 0xe38) * 0x1c);
}
