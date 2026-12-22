#include "auto/d2auto.h"
#include "game/layout/wp51.h"
// Readable source of wp51: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806ae980[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18037e880(); }
// FUNCTION: MAIN 0x18039dfd0
extern "C" u64 * FUN_18039dfd0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806ae980);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x211));
  ((u64(*)(u64 *))ext::FUN_18037e880)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1120);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1801674c0(); void FUN_18019c620(); void FUN_18024f100(); }
// FUNCTION: MAIN 0x18039e020
extern "C" void FUN_18039e020(s64 param_1)
{
  char cVar1;
  if ((*(u32 *)(param_1 + 0x10d8) >> 0x19 & 1) != 0) {
    *(int *)(param_1 + 0xe44) =
         *(int *)(param_1 + 0xe44) + (u32)*(u8 *)(param_1 + 0x109b) * -0x3c;
    ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(7, 0x88, (u64)(param_1), 0, 0, 0, 0, 0x3f800000, 0xffffffff);
    *(u32 *)(param_1 + 0xe34) = 2;
    if (*(int *)(param_1 + 0xe44) < 1) {
      if (((*(s64 *)(param_1 + 0x1070) != 0) && (*(char *)(param_1 + 0x1119) != '\x02')) &&
         ((*(u8 *)(param_1 + 0xe38) & 0x80) == 0)) {
        ((u64(*)(s64))ext::FUN_18024f100)((s64)(*(s64 *)(param_1 + 0x1070)));
      }
      *(u32 *)(param_1 + 0xe34) = 0x50201;
    }
  }
  cVar1 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x1088)));
  if (cVar1 != '\0') {
    *(int *)(param_1 + 0xe44) = *(int *)(param_1 + 0xe44) + -600;
    ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(7, 0x88, (u64)(param_1), 0, 0, 0, 0, 0x3f800000, 0xffffffff);
    *(u32 *)(param_1 + 0xe34) = 2;
    if (*(int *)(param_1 + 0xe44) < 1) {
      if (((*(s64 *)(param_1 + 0x1070) != 0) && (*(char *)(param_1 + 0x1119) != '\x02')) &&
         ((*(u8 *)(param_1 + 0xe38) & 0x80) == 0)) {
        ((u64(*)(s64))ext::FUN_18024f100)((s64)(*(s64 *)(param_1 + 0x1070)));
      }
      *(u32 *)(param_1 + 0xe34) = 0x50201;
    }
  }
  return;
}

namespace ext { void FUN_18020c9d0(); void FUN_18020d770(); void FUN_180212140(); }
// FUNCTION: MAIN 0x18039e180
extern "C" u64 FUN_18039e180(layout::wp51 *self)
{
  u32 *puVar1;
  int iVar2;
  puVar1 = (u32 *)(self->m_e80);
  iVar2 = (int)(((u64(*)(u64, u64, u64, u64))ext::FUN_18020d770)((u64)(((s64)self)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1)
                                + (s64)puVar1), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                        (s64)puVar1), 0));
  if (iVar2 != 0) {
    ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64)self)), 4);
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_1801bce70(); void FUN_18020c9d0(); void FUN_18020ea30(); void FUN_18023ad90(); void FUN_18035a780(); void FUN_18039e020(); void FUN_18039e4f0(); void FUN_18039e5b0(); void FUN_18039e610(); void FUN_1803e7e70(); }
// FUNCTION: MAIN 0x18039e1e0
extern "C" void FUN_18039e1e0(layout::wp51 *self)
{
  D2Buf<104> d2fr_68_b;
  u8 bVar1;
  s64 lVar2;
  float fVar3;
  d2cVec &local_68 = *(d2cVec *)((u8 *)d2fr_68_b.w);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_68_b.w + 16);
  fVar3 = (float)(((float(*)(s64))ext::FUN_18023ad90)((s64)(((u8 *)ext::DAT_1809c1f50))));
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) == 0) {
    ((u64(*)(s64))ext::FUN_18039e020)((s64)((s64)((s64 *)self)));
    bVar1 = (u8)(self->m_e34);
    if (bVar1 < 2) {
      ((u64(*)(s64 *))ext::FUN_18039e610)((s64 *)(((s64 *)self)));
    }
    else if (bVar1 == 2) {
      ((u64(*)(s64))ext::FUN_18039e4f0)((s64)((s64)((s64 *)self)));
    }
    else if (bVar1 == 3) {
      ((u64(*)(s64 *))ext::FUN_18039e5b0)((s64 *)(((s64 *)self)));
    }
    else if (bVar1 == 4) {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    }
    lVar2 = (s64)(self->m_1070);
    if (((lVar2 == 0) || ((*(u32 *)(lVar2 + 0xd40) & 0xe0000000) != 0)) ||
       (*(int *)(lVar2 + 0xe44) < 1)) {
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(((s64 *)self)));
    }
    if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
      if (self->m_e54 <= -4.0f &&
          self->m_e54 != -4.0f) {
        (*(u32 *)&self->m_e54) = 0xc0800000;
      }
      ((u64(*)(s64, float, float, char, u8, char))ext::FUN_18020ea30)((s64)((s64)((s64 *)self)), (float)(0.6f), (float)(fVar3), '\x01', 0, '\0');
    }
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
  }
  if ((self->m_d40 & 2) == 0) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_68), (u64)((d2cVec *)(((s64 *)self) + 0x16)));
    local_68.x = 0.0f;
    local_68.z = 0.0f;
    ((u64(*)(u64, u32 *, u64, u64, u8))ext::FUN_1801bce70)((u64)(local_58), (u32 *)((u32 *)self->m_a8), (u64)(&local_68), (u64)((d2cVec *)(((s64 *)self) + 0x18)), 4);
    ((u64(*)(s64, u64, float *, s64, u32, int, float))ext::FUN_1803e7e70)((s64)((s64)(((s64 *)self) + 0x20f)), (u64)(local_58), (float *)((float *)0x0), (s64)((s64)(((s64 *)self) + 0x1fc)), d2_fbits(self->m_e50 + 0.5f), (int)((int)(short)self->m_d70), (float)(1.0f));
  }
  return;
}
