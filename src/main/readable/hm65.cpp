#include "auto/d2auto.h"
#include "game/layout/hm65.h"
// Readable source of hm65: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b205c0[]; }
// FUNCTION: MAIN 0x18032dac0
extern "C" void FUN_18032dac0(s64 *param_1)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_AND(*(u32 *)(lVar3 + 0x75c), 0xefffffff);
  (**(code **)(*param_1 + 0x80))(param_1,0);
  return;
}

namespace ext { void FUN_180306d80(); }
// FUNCTION: MAIN 0x18032de50
extern "C" void FUN_18032de50(s64 *param_1)
{
  ((u64(*)(s64 *, u32, u32))ext::FUN_180306d80)((s64 *)(param_1), 4, 5);
  (**(code **)(*param_1 + 0x98))(param_1,7);
  (**(code **)(*param_1 + 0xd8))(param_1,4);
  *(u8 *)(param_1 + 600) = 1;
  return;
}

namespace ext { void FUN_180166ed0(); void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180353db0
extern "C" s64 FUN_180353db0(layout::hm65 *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x13b0));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(((s64)self) + 0x1310));
  self->m_11c0 = 0xefefefef;
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(((s64)self) + 0x1190)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(((s64)self) + 0x1120));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x1450);
  }
  return (s64)(((s64)self));
}
