#include "auto/d2auto.h"

namespace ext { extern u8 DAT_180b205c8[]; }
extern "C" void FUN_180136100(u32 *param_1);

// NONMATCHING: CAS retry uses cmpxchg flags directly and omits the original prefetch hint.
// FUNCTION: MAIN 0x180136100
extern "C" void FUN_180136100(u32 *param_1)
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 lVar4;
  u32 uVar5;
  u64 uVar6;
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c8));
  uVar2 = (u32)(*param_1);
  uVar6 = (u64)uVar2 >> 5;
  do {
    uVar3 = (u32)(*(u32 *)(lVar4 + 0x20 + uVar6 * 4));
    puVar1 = (u32 *)((u32 *)(lVar4 + 0x20 + uVar6 * 4));
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)uVar2 & 0x1f) | uVar3, uVar3));
  return;
}
