#include "auto/d2auto.h"

namespace ext { extern u8 DAT_180b20618[]; }
// FUNCTION: MAIN 0x180419b70
extern "C" u8 FUN_180419b70(u64 param_1, u32 param_2)
{
    return (((u32*)ext::DAT_180b20618)[(u64)param_2 >> 5] &
            (0x80000000U >> (param_2 & 0x1f))) != 0;
}

namespace ext { extern u8 DAT_180b20608[]; }
// FUNCTION: MAIN 0x18041df30
extern "C" u8 FUN_18041df30(u64 param_1, u32 param_2)
{
    return (((u32*)ext::DAT_180b20608)[(u64)param_2 >> 5] &
            (0x80000000U >> (param_2 & 0x1f))) != 0;
}

namespace ext { extern u8 DAT_180b20604[]; }
// FUNCTION: MAIN 0x1804216a0
extern "C" u8 FUN_1804216a0(u64 param_1, u32 param_2)
{
    return (((u32*)ext::DAT_180b20604)[(u64)param_2 >> 5] &
            (0x80000000U >> (param_2 & 0x1f))) != 0;
}

namespace ext { extern u8 DAT_180b20600[]; }
// FUNCTION: MAIN 0x180421740
extern "C" u8 FUN_180421740(u64 param_1, u32 param_2)
{
    return (((u32*)ext::DAT_180b20600)[(u64)param_2 >> 5] &
            (0x80000000U >> (param_2 & 0x1f))) != 0;
}

namespace ext { extern u8 DAT_180b205fc[]; }
// FUNCTION: MAIN 0x1804218a0
extern "C" u8 FUN_1804218a0(u64 param_1, u32 param_2)
{
    return (((u32*)ext::DAT_180b205fc)[(u64)param_2 >> 5] &
            (0x80000000U >> (param_2 & 0x1f))) != 0;
}

namespace ext { extern u8 DAT_180b205f8[]; }
// FUNCTION: MAIN 0x180421980
extern "C" u8 FUN_180421980(u64 param_1, u32 param_2)
{
    return (((u32*)ext::DAT_180b205f8)[(u64)param_2 >> 5] &
            (0x80000000U >> (param_2 & 0x1f))) != 0;
}

namespace ext { extern u8 DAT_180b20620[]; }
// FUNCTION: MAIN 0x180421bb0
extern "C" u8 FUN_180421bb0(u64 param_1, u32 param_2)
{
    return (((u32*)ext::DAT_180b20620)[(u64)param_2 >> 5] &
            (0x80000000U >> (param_2 & 0x1f))) != 0;
}
