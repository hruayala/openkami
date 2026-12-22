#include "auto/d2auto.h"

extern "C" void FUN_1801cf7f0(s64 param_1, u32 param_2);

// NONMATCHING: CAS retry uses cmpxchg flags directly, different base addressing and no prefetch hint.
// FUNCTION: MAIN 0x1801cf7f0
extern "C" void FUN_1801cf7f0(s64 param_1, u32 param_2)
{
  u32 *puVar1;
  s64 lVar2;
  u32 uVar3;
  u32 uVar4;
  lVar2 = param_1 + ((u64)param_2 >> 5) * 4;
  do {
    uVar3 = (u32)(*(u32 *)(lVar2 + 0x11e8));
    puVar1 = (u32 *)((u32 *)(lVar2 + 0x11e8));
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)param_2 & 0x1f) | uVar3, uVar3));
  return;
}
