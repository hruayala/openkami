#include "auto/d2auto.h"
#include "game/layout/esf2.h"
// Readable source of esf2: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180af75a0[]; void FUN_1803ec750(); void FUN_1803ec760(); void FUN_1803ec7d0(); void FUN_1803ed2b0(); void FUN_1803ed7d0(); void FUN_1803edf40(); void FUN_1805bbbb0(); }
// FUNCTION: MAIN 0x1805bb150
extern "C" void FUN_1805bb150(layout::esf2 *self)
{
  u64 *puVar1;
  u32 uVar2;
  u32 uVar3;
  d2cVec local_18;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_18), (float)(0.0f), (float)(-10.0f), (float)(0.0f), (float)(1.0f));
  puVar1 = (u64 *)((u64 *)(((s64)self) + 0x1070));
  ((u64(*)(void *, u32, u32, u32))ext::FUN_1803ed2b0)((void *)(puVar1), 6, 1, 8);
  ((u64(*)(s64, u32, u32))ext::FUN_1803ec750)((s64)((s64)puVar1), 0, 0xf);
  ((u64(*)(s64, u64, u64, u64, u64))ext::FUN_1803ed7d0)((s64)((s64)puVar1), (u64)(((u64)ext::FUN_1805bbbb0)), (u64)(((s64)self)), 0, 0);
  ((u64(*)(s64, float *, float, float, int))ext::FUN_1803ec7d0)((s64)((s64)puVar1), (float *)(&local_18.x), (float)(30.0f), (float)(30.0f), '\x02');
  D2_LOCKCAS2_AND(self->m_10d8, 0xbfffffff);
  ((u64(*)(s64, u64 *, int, u64, u32))ext::FUN_1803ec760)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), (u64 *)(puVar1), 10, (u64)(((s64)self)), 0xffff);
  self->m_1120 = self->m_1120 & 0xfffffffd;
  self->m_d40 = self->m_d40 | 2;
  ((u64(*)(s64, int))ext::FUN_1803edf40)((s64)((s64)puVar1), '\0');
  self->m_e34 = 1;
  return;
}

namespace ext { void FUN_1804ba080(); void FUN_1805bb450(); void FUN_1805bb4e0(); void FUN_1805bb550(); }
// FUNCTION: MAIN 0x1805bb270
extern "C" void FUN_1805bb270(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                          *(s64 *)((u64)puVar2[*puVar2] + 0x20 + (s64)puVar2)), 0, 0, (float)(1.0f), (float)(0.0f), 0);
  }
  else {
    if (cVar1 == '\x01') {
      ((u64(*)(s64))ext::FUN_1805bb4e0)((s64)(param_1));
      return;
    }
    if (cVar1 == '\x02') {
      ((u64(*)(s64))ext::FUN_1805bb450)((s64)(param_1));
      return;
    }
    if (cVar1 == '\x03') {
      ((u64(*)(s64))ext::FUN_1805bb550)((s64)(param_1));
      return;
    }
  }
  return;
}
