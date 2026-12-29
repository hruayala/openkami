#include "auto/d2auto.h"
#include "game/layout/wp1d.h"
#include "game/F6Rd.h"
// Readable source of wp1d: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806ae360[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_18037e880(); }
// FUNCTION: MAIN 0x18038f910
extern "C" u64 * FUN_18038f910(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806ae360);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x213));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x213));
  ((u64(*)(u64 *))ext::FUN_18037e880)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1120, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1801674c0(); }
// FUNCTION: MAIN 0x18038f990
extern "C" void FUN_18038f990(s64 *param_1)
{
  char cVar1;
  int iVar2;
  if ((*(char *)((s64)param_1 + 0xe76) != '\0') &&
     ((*(u8 *)((s64)param_1 + 0xe72) & 0x80) == 0)) {
    *(char *)((s64)param_1 + 0xe76) = *(char *)((s64)param_1 + 0xe76) - F6RN30();   // F6 (hit protection): in 30 Hz frames
    return;
  }
  if ((*(u8 *)((s64)param_1 + 0xe72) & 0x50) != 0) {
    return;
  }
  if ((*(u32 *)(param_1 + 0x21d) >> 0x19 & 1) != 0) {
    iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if ((iVar2 == 0x61d) || (iVar2 = (**(code **)(*param_1 + 0x60))(param_1), iVar2 == 0x645)) {
      *(u32 *)((s64)param_1 + 0xe34) = 2;
    }
    else {
      *(u32 *)((s64)param_1 + 0xe34) = 0x102;
    }
  }
  cVar1 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x213)));
  if (cVar1 != '\0') {
    iVar2 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if ((iVar2 != 0x61d) && (iVar2 = (**(code **)(*param_1 + 0x60))(param_1), iVar2 != 0x645)) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x102;
      return;
    }
    *(u32 *)((s64)param_1 + 0xe34) = 2;
  }
  return;
}

namespace ext { void FUN_18020d770(); void FUN_180212140(); }
// FUNCTION: MAIN 0x18038fa60
extern "C" u64 FUN_18038fa60(layout::wp1d *self)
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

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_1801bce70(); void FUN_18020c9d0(); void FUN_18020ed50(); void FUN_18023ad90(); void FUN_18035a780(); void FUN_18038f990(); void FUN_18038fdf0(); void FUN_18038fe50(); void FUN_180390110(); void FUN_1803e7e70(); }
// FUNCTION: MAIN 0x18038fab0
extern "C" void FUN_18038fab0(layout::wp1d *self)
{
  D2Buf<104> d2fr_68_b;
  u8 bVar1;
  float fVar2;
  d2cVec &local_68 = *(d2cVec *)((u8 *)d2fr_68_b.w);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_68_b.w + 16);
  fVar2 = (float)(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50))));
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) == 0) {
    ((u64(*)(s64 *))ext::FUN_18038f990)((s64 *)(((s64 *)self)));
    bVar1 = (u8)(self->m_e34);
    if (bVar1 < 2) {
      ((u64(*)(s64))ext::FUN_18038fdf0)((s64)((s64)((s64 *)self)));
    }
    else if (bVar1 == 2) {
      if (self->m_e35 == '\0') {
        ((u64(*)(s64 *))ext::FUN_18038fe50)((s64 *)(((s64 *)self)));
      }
      else if (self->m_e35 == '\x01') {
        ((u64(*)(s64 *))ext::FUN_180390110)((s64 *)(((s64 *)self)));
      }
    }
    else if (bVar1 == 3) {
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(((s64 *)self)));
    }
    else if (bVar1 == 4) {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    }
    if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) && ((char)self->m_e38 != '\0')) {
      ((u64(*)(s64, float, float, char, u8, char))ext::FUN_18020ed50)((s64)((s64)((s64 *)self)), (float)(0.6f), (float)(fVar2), '\x01', 1, '\x01');
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    if ((self->m_d40 & 2) != 0) {
      return;
    }
  }
  if ((char)self->m_e38 != '\0') {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_68), (u64)((d2cVec *)(((s64 *)self) + 0x16)));
    local_68.x = 0.0f;
    local_68.z = 0.0f;
    ((u64(*)(u64, u32 *, u64, u64, u8))ext::FUN_1801bce70)((u64)(local_58), (u32 *)((u32 *)self->m_a8), (u64)(&local_68), (u64)((d2cVec *)(((s64 *)self) + 0x18)), 4);
    ((u64(*)(s64, u64, float *, s64, u32, int, float))ext::FUN_1803e7e70)((s64)((s64)(((s64 *)self) + 0x220)), (u64)(local_58), (float *)((float *)0x0), (s64)((s64)(((s64 *)self) + 0x1fc)), d2_fbits(self->m_e50 + 0.5f), (int)((int)(short)self->m_d70), (float)(1.0f));
  }
  return;
}
