#include "auto/d2auto.h"
#include "game/layout/hm55.h"
// Readable source of hm55: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801baf70(); void FUN_180300080(); }
// FUNCTION: MAIN 0x18032c3b0
extern "C" void FUN_18032c3b0(u8 *param_1)
{
  u32 uVar1;
  int iVar2;
  u32 uVar3;
  ((u64(*)(u64))ext::FUN_180300080)((u64)(param_1));
  iVar2 = (int)((**(code **)(*(s64 *)param_1 + 0x60))(param_1));
  if (iVar2 == 0x455) {
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x10d8), 0x40000000);
  }
  ((u64(*)(u64, u64, int, float))ext::FUN_1801baf70)((u64)((u8 *)(param_1 + 0x1310)), (u64)(param_1), 0x12, (float)(4.0f));
  return;
}

namespace ext { void FUN_180166ed0(); void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18034e340
extern "C" s64 FUN_18034e340(layout::hm55 *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1310));
  self->m_11c0 = 0xefefefef;
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(((s64)self) + 0x1190)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(((s64)self) + 0x1120));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x13b0);
  }
  return (s64)(((s64)self));
}
