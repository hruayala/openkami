#include "auto/d2auto.h"
#include "game/layout/uta9.h"
// Readable source of uta9: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806b9050[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180565cc0
extern "C" u64 * FUN_180565cc0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806b9050);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x20e));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x21b)));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1110, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180670700[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2bc[]; void FUN_1801674c0(); void FUN_18019c730(); void FUN_18020c9d0(); void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_1803ed200(); void FUN_180566160(); }
// FUNCTION: MAIN 0x180565d60
extern "C" void FUN_180565d60(layout::uta9 *self)
{
  char cVar1;
  s64 lVar2;
  d2cVec *pcVar3;
  s64 xo_RAX;
  s64 xo_RAX_00;
  float fVar4;
  d2cVec local_28 [2];
  if (!D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) {
    lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    self->m_d40 = self->m_d40 & 0xfffffffd;
    cVar1 = (char)(((u8(*)(s64, u32 *, u32))ext::FUN_1803ed200)((s64)(((u8 *)ext::DAT_180af75a0)), (u32 *)(*(u64 *)(lVar2 + 0xa8)), 0x12));
    if (cVar1 == '\0') {
      pcVar3 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)(((s64)self) + 0x1100)), (u64)(local_28), (u64)(*(d2cVec **)(lVar2 + 0xa8))));
      fVar4 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670700))((u64)(pcVar3)));
      if (900.0f < fVar4) goto LAB_180565de3;
    }
    if (D2Bit((*(u32*)ext::DAT_180b6b2bc), 0x1d)) {
LAB_180565de3:
      self->m_d40 = self->m_d40 | 2;
      return;
    }
    cVar1 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(((s64)self) + 0x1070)));
    if (cVar1 != '\0') {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 2));
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0, 0x51, 0, (u64)(*(d2cVec **)(xo_RAX + 0xa8)), 1.0f, 0xffffffff);
    }
    if (((*(u8 *)&self->m_1084) & 0x40) != 0) {
      xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 2));
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0, 0x51, 0, (u64)(*(d2cVec **)(xo_RAX_00 + 0xa8)), 1.0f, 0xffffffff);
      self->m_1084 = self->m_1084 & 0xffffffbf;
    }
    if ((*(char *)&self->m_e34) == '\x01') {
      ((u64(*)(s64))ext::FUN_180566160)((s64)(((s64)self)));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(((s64)self) + 0x1030)), (u64)(self->m_a8));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
  }
  return;
}

namespace ext { extern u8 DAT_180670df0[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180b205c0[]; void FUN_18013f2e0(); void FUN_180167110(); void FUN_18020cfd0(); void FUN_1802dbd10(); void FUN_18045ae30(); void FUN_1804638b0(); }
// FUNCTION: MAIN 0x180565ec0
extern "C" void FUN_180565ec0(layout::uta9 *self)
{
  D2Buf<56> d2fr_38_b;
  s64 xo_RAX;
  u64 uVar1;
  float fVar2;
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_38_b.w);
  d2cVec *const local_28 = (d2cVec *)((u8 *)d2fr_38_b.w + 16);
  self->m_e34 = 1;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 0));
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(((s64)self) + 0x1070)), 0x3c, 0x200000, 0, 0, 0, (u64)(xo_RAX + 0x50), (u64)(((s64)self)));
  self->m_10b0 = self->m_10b0 | 0x1000001;
  self->m_d70 = 1;
  self->m_d84 = 2;
  self->m_d8c = 0;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_38), (u64)(self->m_a8));
  local_38.y = local_38.y + 10.0f;
  ((u64(*)(float *, float *, u32, u32, u32 *, u32 *))ext::FUN_1804638b0)((float *)(&local_38), 0, 0, 0, 0, 0);
  self->m_e50 = local_38.y;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(((s64)self) + 0x1100)), (u64)(self->m_a8));
  uVar1 = (u64)(((u64(*)(int, int))ext::FUN_1802dbd10)(0x8aa, 0));
  (*(u64 *)&self->m_10f0) = uVar1;
  uVar1 = (u64)(((u64(*)(int, int))ext::FUN_1802dbd10)(0x8ab, 0));
  (*(u64 *)&self->m_10f8) = uVar1;
  if (self->m_10f0 != 0) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(self->m_10f0 + 0xb0)), (u64)((d2cVec *)(((s64)self) + 0xb0)));
    fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(self->m_b4 + 0.17453292f)));
    self->m_b4 = fVar2;
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(-150.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(*(d2cVec **)(self->m_10f0 + 0xa8)), (u64)((u8 *)(((s64)self) + 0x50)), (u64)(local_28));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(self->m_10f0 + 0xe10)), (u64)(*(d2cVec **)(self->m_10f0 + 0xa8)));
  }
  if (self->m_10f8 != 0) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(self->m_10f8 + 0xb0)), (u64)((d2cVec *)(((s64)self) + 0xb0)));
    fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(self->m_b4 - 0.17453292f)));
    self->m_b4 = fVar2;
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(150.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(*(d2cVec **)(self->m_10f8 + 0xa8)), (u64)((u8 *)(((s64)self) + 0x50)), (u64)(local_28));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(self->m_10f8 + 0xe10)), (u64)(*(d2cVec **)(self->m_10f8 + 0xa8)));
  }
  self->m_d40 = self->m_d40 & 0xffffefff;
  self->m_e44 = 0xc;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7e0) & 0x20000000) != 0) {
    self->m_e34 = 0x60001;
    ((u64(*)(u32, u32))ext::FUN_18045ae30)(0xb1, 1);
  }
  return;
}
