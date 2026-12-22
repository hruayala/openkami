#include "auto/d2auto.h"
#include "game/layout/sg00.h"
// Readable source of sg00: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18020e580(); }
extern "C" u64 FUN_180359990(layout::sg00 *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_18020d150(); }
// FUNCTION: MAIN 0x1804bc960
extern "C" void FUN_1804bc960(layout::sg00 *self)
{
  u8 *pcVar1;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64)self) + 0xd20)), (u64)(pcVar1));
  self->m_d2c = 0x3f800000;
  self->m_1086 = 0;
  self->m_d40 = self->m_d40 & 0xffffefff | 0x1000002;
  ((u64(*)(s64))ext::FUN_18020d150)((s64)(((s64)self)));
  return;
}
