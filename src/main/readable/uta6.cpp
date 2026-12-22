#include "auto/d2auto.h"
#include "game/layout/uta6.h"
#include "game/F6Rd.h"
// Readable source of uta6: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1805627b0(); }
// FUNCTION: MAIN 0x180562850
extern "C" u64 FUN_180562850(layout::uta6 *self, u64 param_2)
{
  ((u64(*)(layout::uta6 *))ext::FUN_1805627b0)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1190);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_1802dbac0(); void FUN_1803ed200(); void FUN_18045c240(); void FUN_180467a50(); void FUN_180562c50(); void FUN_180563360(); }
// FUNCTION: MAIN 0x1805628b0
extern "C" void FUN_1805628b0(layout::uta6 *self)
{
  D2Buf<40> d2fr_28_b;
  u32 *puVar1;
  char cVar2;
  s64 lVar3;
  u64 uVar4;
  u64 uVar5;
  float fVar6;
  u8 *const local_28 = (u8 *)((u8 *)d2fr_28_b.w);
  float &local_24 = *(float *)((u8 *)d2fr_28_b.w + 4);
  u8 *const local_18 = (u8 *)((u8 *)d2fr_28_b.w + 16);
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) {
    ((u64(*)(u64, float, float))ext::FUN_180467a50)((u64)(self->m_1070), (float)(50.0f), (float)(-50.0f));
    lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    self->m_d40 = self->m_d40 & 0xfffffffd;
    puVar1 = (u32 *)((u32 *)((*(s64 *)&self->m_1070) + 100));
    *puVar1 = *puVar1 | 1;
    cVar2 = (char)(((u8(*)(s64, u32 *, u32))ext::FUN_1803ed200)((s64)(((u8 *)ext::DAT_180af75a0)), (u32 *)(*(u64 *)(lVar3 + 0xa8)), 7));
    if (cVar2 == '\0') {
      self->m_d40 = self->m_d40 | 2;
      puVar1 = (u32 *)((u32 *)((*(s64 *)&self->m_1070) + 100));
      *puVar1 = *puVar1 & 0xfffffffe;
      return;
    }
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7dc) & 0x20000000) == 0) {
      self->m_d77 = 0x88;
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_18));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(*(u8 **)(lVar3 + 0xa8)));
      local_24 = (float)(local_24 + 10.0f);
      uVar4 = (u64)(((u64(*)(s64, u64, u64, u64, u32, u32 *))ext::FUN_18045c240)((s64)(self->m_1070), (u64)(local_18), (u64)(((u8 *)ext::DAT_180b66380)), (u64)(local_28), 0, 0));
      uVar5 = (u64)(((u64(*)(s64, u64, u64, u64, u32, u32 *))ext::FUN_18045c240)((s64)(self->m_1070), (u64)(local_18), (u64)(local_28), (u64)(((u8 *)ext::DAT_180b66380)), 0, 0));
      if ((int)uVar4 == 0) {
        if ((int)uVar5 == 0) {
          fVar6 = (float)(1.0f);
        }
        else {
          fVar6 = (float)(0.1f);
        }
      }
      else {
        fVar6 = (float)(0.3f);
      }
      self->m_d84 = 4;
      self->m_d8c = 1;
      self->m_d2c =
           (fVar6 - self->m_d2c) * F6RAppr(0.2f) + self->m_d2c;
    }
    else {
      (*(u32 *)&self->m_d2c) = 0x3f800000;
      self->m_d70 = 1;
      self->m_d8c = 0;
      self->m_d84 = 2;
    }
    if ((*(char *)&self->m_e34) == '\x01') {
      ((u64(*)(s64))ext::FUN_180562c50)((s64)(((s64)self)));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64)self) + 0x1030)), (u64)(self->m_a8));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
    ((u64(*)(s64))ext::FUN_180563360)((s64)(((s64)self)));
  }
  return;
}

namespace ext { void FUN_180167110(); void FUN_180167240(); void FUN_18020cfd0(); void FUN_1804b9c70(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180562ab0
extern "C" void FUN_180562ab0(layout::uta6 *self)
{
  u32 *puVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  float fVar2;
  self->m_e34 = 1;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((s64)self) + 0x1078)), 0x14, 0x200000, 0, 100, 0, (u64)(((s64)self) + 0x50), (u64)(((s64)self)));
  self->m_10b8 = self->m_10b8 | 0x43f1;
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((s64)self) + 0x10e0)), 1, 0x200000, 0, 100, 0, (u64)(((s64)self) + 0x50), (u64)(((s64)self)));
  ((u64(*)(s64, u16, u16, u16, s64))ext::FUN_180167240)((s64)(((s64)self) + 0x10e0), 0, 0, 0, 0);
  self->m_1120 = self->m_1120 | 0x43f1;
  self->m_d40 = self->m_d40 | 0x2000;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 1));
  *(u32 *)(xo_RAX + 0x110) = *(u32 *)(xo_RAX + 0x110) | 0x100;
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 1));
  *(u32 *)(xo_RAX_00 + 0x110) = *(u32 *)(xo_RAX_00 + 0x110) | 0x200;
  xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 1));
  *(u32 *)(xo_RAX_01 + 0x110) = *(u32 *)(xo_RAX_01 + 0x110) | 0x400;
  self->m_d40 = self->m_d40 & 0xffffefff;
  puVar1 = (u32 *)(self->m_e80);
  self->m_d84 = 2;
  self->m_d70 = 1;
  self->m_d8c = 0;
  fVar2 = (float)(((float(*)(s64))ext::FUN_1804b9c70)((s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1) + (s64)puVar1)));
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1) + (s64)puVar1), 0, 0, (float)(1.0f), (float)(fVar2), 0);
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(((s64)self)));
  xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 1));
  *(u32 *)(xo_RAX_02 + 0xb0) = 0xbf060a92;
  return;
}
