#include "auto/d2auto.h"
namespace ext { extern u8 DAT_180b6b240[]; }

// FUNCTION: MAIN 0x180323de0
extern "C" bool FUN_180323de0(s64 param_1, int param_2)
{
    if (*(u16*)ext::DAT_180b6b240 == 0x102 && *(short*)(param_1 + 0x1270) == 0x1f && param_2 == 5)
        return true;
    return false;
}
