#include "auto/d2auto.h"
#include "game/layout/esp33.h"
// Readable source of esp33: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671360[]; void FUN_18018c980(); }
// FUNCTION: MAIN 0x1801aacd0
extern "C" u8 FUN_1801aacd0(layout::esp33 *self)
{
  u8 *pcVar1;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  pcVar1 = (u8 *)((u8 *)((u32 *(*)(s64, u32 *))ext::FUN_18018c980)((s64)(((s64)self)), (u32 *)(local_18)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64)self) + 0x2c0)), (u64)(pcVar1));
  self->m_2d0 = (float)*(u8 *)(self->m_138 + 0x18c) * 0.01f;
  return (u8)((1));
}
