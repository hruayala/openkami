#include "auto/d2auto.h"


extern "C" u8 FUN_180437840(s64 *param_1, int param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main


extern "C" u8 FUN_1804378a0(s64 *param_1, int param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_1809c1ecc[]; }
extern "C" u8 FUN_180437ac0(s64 *param_1, u16 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

// NONMATCHING: Bitset index and shift instructions differ.
// FUNCTION: MAIN 0x180437840
extern "C" u8 FUN_180437840(s64 *param_1, int param_2)
{
  return (u8)(((*(u32 *)(*param_1 + 0x8c + ((u64)(u32)(param_2 + 0x50U) >> 5) * 4) &
                  0x80000000U >> ((u8)(param_2 + 0x50U) & 0x1f)) != 0));
}

// NONMATCHING: Bitset index and shift instructions differ.
// FUNCTION: MAIN 0x1804378a0
extern "C" u8 FUN_1804378a0(s64 *param_1, int param_2)
{
  return (u8)(((*(u32 *)(*param_1 + 0xa0 + ((u64)(u32)(param_2 + 0xfU) >> 5) * 4) &
                  0x80000000U >> ((u8)(param_2 + 0xfU) & 0x1f)) != 0));
}
