#include "auto/d2auto.h"

namespace ext { extern u8 DAT_180b6b2ac[]; }
extern "C" u8 FUN_1803f1810(s64 param_1, int param_2);

// FUNCTION: MAIN 0x1803f1810
extern "C" u8 FUN_1803f1810(s64 param_1, int param_2)
{
    if (*(int*)(param_1 + 0x424) != param_2)
        return 0;
    return (u8)((*(u32*)ext::DAT_180b6b2ac >> 2) & 1);
}
