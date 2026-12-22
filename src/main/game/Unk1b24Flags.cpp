#include "auto/d2auto.h"

extern "C" void FUN_1801b2410(s64 param_1, u32 param_2, char param_3);

// NONMATCHING: CAS loops reverse the set/clear block order and branch directly on cmpxchg flags.
// FUNCTION: MAIN 0x1801b2410
extern "C" void FUN_1801b2410(s64 param_1, u32 param_2, char param_3)
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  puVar1 = (u32 *)(param_1 + ((u64)param_2 >> 5) * 4);
  if (param_3 == '\0') {
    do {
      uVar2 = (u32)(*puVar1);
    } while (!D2_CAS(&(*puVar1), ~(0x80000000U >> ((u8)param_2 & 0x1f)) & uVar2, uVar2));
    return;
  }
  do {
    uVar2 = (u32)(*puVar1);
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)param_2 & 0x1f) | uVar2, uVar2));
  return;
}
