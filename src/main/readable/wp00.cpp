#include "auto/d2auto.h"
#include "game/layout/wp00.h"
// Readable source of wp00: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806ad470[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_18037e880(); }
// FUNCTION: MAIN 0x18037ea70
extern "C" u64 * FUN_18037ea70(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806ad470);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x211));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x211));
  ((u64(*)(u64 *))ext::FUN_18037e880)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1110, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18020d770(); void FUN_180212140(); }
// FUNCTION: MAIN 0x18037ec40
extern "C" u64 FUN_18037ec40(layout::wp00 *self)
{
  u32 *puVar1;
  int iVar2;
  puVar1 = (u32 *)(self->m_e80);
  iVar2 = (int)(((u64(*)(u64, u64, u64, u64))ext::FUN_18020d770)((u64)(((s64)self)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1)
                                + (s64)puVar1), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                        (s64)puVar1), 0));
  if (iVar2 != 0) {
    ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64)self)), 4);
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_1801bce70(); void FUN_18020c9d0(); void FUN_18020ea30(); void FUN_18023ad90(); void FUN_18035a780(); void FUN_18037eaf0(); void FUN_18037efd0(); void FUN_18037f000(); void FUN_18037f060(); void FUN_18037f160(); void FUN_18037f1e0(); void FUN_1803e7e70(); }
// FUNCTION: MAIN 0x18037ec90
extern "C" void FUN_18037ec90(layout::wp00 *self)
{
  D2Buf<104> d2fr_68_b;
  u8 bVar1;
  char cVar2;
  s64 lVar3;
  float fVar4;
  d2cVec &local_68 = *(d2cVec *)((u8 *)d2fr_68_b.w);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_68_b.w + 16);
  fVar4 = (float)(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50))));
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) == 0) {
    ((u64(*)(s64))ext::FUN_18037eaf0)((s64)((s64)((s64 *)self)));
    bVar1 = (u8)(self->m_e34);
    if (bVar1 < 2) {
      ((u64(*)(s64))ext::FUN_18037f000)((s64)((s64)((s64 *)self)));
    }
    else if (bVar1 == 2) {
      cVar2 = (char)(self->m_e35);
      if (cVar2 == '\0') {
        ((u64(*)(s64))ext::FUN_18037f060)((s64)((s64)((s64 *)self)));
      }
      else if (cVar2 == '\x01') {
        ((u64(*)(s64))ext::FUN_18037f160)((s64)((s64)((s64 *)self)));
      }
      else if (cVar2 == '\x02') {
        ((u64(*)(s64))ext::FUN_18037f1e0)((s64)((s64)((s64 *)self)));
      }
    }
    else if (bVar1 == 3) {
      ((u64(*)(s64 *))ext::FUN_18037efd0)((s64 *)(((s64 *)self)));
    }
    else if (bVar1 == 4) {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    }
    lVar3 = (s64)(self->m_1070);
    if (((lVar3 == 0) || ((*(u32 *)(lVar3 + 0xd40) & 0xe0000000) != 0)) ||
       (*(int *)(lVar3 + 0xe44) < 1)) {
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(((s64 *)self)));
    }
    if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
      ((u64(*)(s64, float, float, char, u8, char))ext::FUN_18020ea30)((s64)((s64)((s64 *)self)), (float)(0.6f), (float)(fVar4), '\x01', 0, '\0');
      if (*(float *)(self->m_a8 + 4) <= self->m_10f8 + self->m_e50
         ) {
        *(float *)(self->m_a8 + 4) = self->m_10f8 + self->m_e50;
      }
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
  }
  if (((self->m_d40 & 2) == 0) && ((int)self->m_e38 == 2)) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_68), (u64)((d2cVec *)(((s64 *)self) + 0x16)));
    local_68.x = 0.0f;
    local_68.z = 0.0f;
    ((u64(*)(u64, u32 *, u64, u64, u8))ext::FUN_1801bce70)((u64)(local_58), (u32 *)((u32 *)self->m_a8), (u64)(&local_68), (u64)((d2cVec *)(((s64 *)self) + 0x18)), 4);
    ((u64(*)(s64, u64, float *, s64, u32, int, float))ext::FUN_1803e7e70)((s64)((s64)(((s64 *)self) + 0x20f)), (u64)(local_58), (float *)((float *)0x0), (s64)((s64)(((s64 *)self) + 0x1fc)), d2_fbits(self->m_e50 + 0.5f), (int)((int)(short)self->m_d70), (float)(1.0f));
  }
  return;
}
