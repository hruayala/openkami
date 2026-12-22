#include "auto/d2auto.h"
#include "game/layout/et17.h"
// Readable source of et17: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806843e8[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x1802e6ed0
extern "C" u64 * FUN_1802e6ed0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806843e8);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x211));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x211));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x20e)));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10f0, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180167110(); void FUN_180167240(); void FUN_18020e320(); void FUN_1802115d0(); }
extern "C" char FUN_1802e6f50(layout::et17 *self);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180671360[]; void FUN_18020c9d0(); void FUN_18020e8e0(); void FUN_1802e7090(); }
// FUNCTION: MAIN 0x1802e7040
extern "C" void FUN_1802e7040(layout::et17 *self)
{
  switch (self->m_e34) {
  case '\x01':
    ((u64(*)(s64 *))ext::FUN_1802e7090)((s64 *)((s64 *)((s64)self)));
    break;
  case '\x04':
    ((u64(*)(s64))ext::FUN_18020e8e0)((s64)(((s64)self)));
    break;
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64)self) + 0x1030)), (u64)(self->m_a8));
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
  return;
}
