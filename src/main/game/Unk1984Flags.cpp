#include "auto/d2auto.h"

extern "C" void FUN_1801984d0(s64 param_1, u32 param_2);

// NONMATCHING: CAS retry uses cmpxchg flags directly and omits the original prefetch hint.
// FUNCTION: MAIN 0x1801984d0
extern "C" void FUN_1801984d0(s64 param_1, u32 param_2)
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  do {
    uVar2 = *(u32 *)(param_1 + ((u64)param_2 >> 5) * 4);
    puVar1 = (u32 *)(param_1 + ((u64)param_2 >> 5) * 4);
  } while (!D2_CAS(&(*puVar1), ~(0x80000000U >> ((u8)param_2 & 0x1f)) & uVar2, uVar2));
  return;
}
