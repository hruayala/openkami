#include "auto/d2auto.h"
#include "game/layout/et68.h"
#include "game/F6Rd.h"
// Readable source of et68: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18020c9d0(); void FUN_18020d770(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1802f1f30
extern "C" u64 FUN_1802f1f30(layout::et68 *self)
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
    self->m_d40 = self->m_d40 | 2;
    self->m_e34 = 1;
    self->m_1070 = 0;
    self->m_d77 = 0xf6;
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180670d88[]; extern u8 DAT_180671178[]; extern u8 DAT_180b6b2a0[]; void FUN_1801bd200(); void FUN_1801bd290(); void FUN_1802f2150(); void FUN_180466180(); }
// FUNCTION: MAIN 0x1802f1fb0
extern "C" void FUN_1802f1fb0(layout::et68 *self)
{
  D2Buf<136> d2fr_88_b;
  u32 uVar1;
  u8 bVar2;
  s64 lVar3;
  s64 lVar4;
  u8 auStack_a8 [32];
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_88_b.w + 64);
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) == 0) {
    bVar2 = (u8)((*(u8 *)&self->m_e34));
    if (bVar2 < 2) {
      if (*(char *)((s64)((s64 *)self) + 0xe35) == '\0') {
        ((u64(*)(s64))ext::FUN_1802f2150)((s64)((s64)((s64 *)self)));
      }
    }
    else if (((bVar2 != 2) && (bVar2 != 3)) && (bVar2 == 4)) {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    }
    if (((*(u8 *)&self->m_d40) & 2) == 0) {
      ((u64(*)(u64 *, u32 *))ext::FUN_1801bd200)((u64 *)(((s64 *)self) + 10), (u32 *)((u32 *)self->m_a8));
      ((u64(*)(u64, u64, u64))ext::FUN_1801bd290)((u64)((u8 *)(((s64 *)self) + 10)), (u64)((u8 *)(((s64 *)self) + 10)), (u64)((u8 *)(((s64 *)self) + 0x18)));
      lVar3 = (s64)(((s64 *)self)[0x10]);
      uVar1 = (u32)(self->m_84);
      lVar4 = (s64)(((s64 *)self)[0x11]);
      ((u64(*)(u64, u64))ext::FUN_180466180)((u64)(local_88), (u64)((u8 *)(((s64 *)self) + 0x1fc)));
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671178))((u64)((u8 *)(((s64 *)self) + 10)), (u64)(local_88), (u64)((u8 *)(((s64 *)self) + 10)));
      self->m_80 = (int)lVar3;
      self->m_84 = uVar1;
      self->m_88 = (int)lVar4;
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(((s64 *)self) + 2)), (u64)((u8 *)(((s64 *)self) + 10)));
    }
  }
  return;
}

namespace ext { extern u8 DAT_180670d90[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_180b65a70[]; extern u8 DAT_180b65a78[]; extern u8 DAT_180b6b240[]; void FUN_1801bd6d0(); void FUN_18020cf90(); void FUN_1803ddf80(); void FUN_18043b510(); void FUN_18045fc40(); void FUN_1804a6bd0(); }
// FUNCTION: MAIN 0x1802f2150
extern "C" float FUN_1802f2150(s64 param_1)
{
  short sVar1;
  u32 *puVar2;
  char cVar3;
  s64 xo_RAX;
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  float xin_XO_XMM0_Da_00;
  float xo_XMM0_Da_01;
  float fVar4;
  d2cVec local_28;
  d2cVec local_18;
  xin_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da_00 = (float)(0);
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 1:
    *(u8 *)(param_1 + 0xe36) = 2;
    *(u16 *)(param_1 + 0xe3c) = 0x3c;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(*(d2cVec **)(param_1 + 0xa8)));
    ((u64(*)(u64))(*(void **)ext::DAT_180670d90))((u64)((u8 *)(param_1 + 0x50)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)((d2cVec *)(param_1 + 0xe10)));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_28));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_18));
    ((u64(*)(s64, u64, u64, u32, u32))ext::FUN_18045fc40)((s64)(param_1), (u64)(&local_28), (u64)(&local_18), 0, 0);
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = local_28.y;
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
         *(float *)(*(s64 *)(param_1 + 0xa8) + 4) + 0.7f;
    *(u32 *)(param_1 + 0xc4) = 0x3f8ccccd;
    *(u32 *)(param_1 + 0xe3e) = 10;
    (*(u32*)ext::DAT_180b65a70) = 2;
    (*(u8*)ext::DAT_180b65a78) = *(u8 *)(param_1 + 0xe38);
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    if (*(char *)(param_1 + 0xe7a) == '\0') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX), (u64)((u8 *)
                    (*(s64 *)((u64)puVar2[*puVar2] + 8 + (s64)puVar2) + (s64)puVar2)));
    }
    if (*(char *)(param_1 + 0xe7a) == '\x01') {
      if ((u16)((*(u16*)ext::DAT_180b6b240) - 0xf11U) < 3) {
        *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
             *(float *)(*(s64 *)(param_1 + 0xa8) + 4) + 1.5f;
      }
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX), (u64)((u8 *)
                    ((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2))));
    }
    if (*(char *)(param_1 + 0xe7a) == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX), (u64)((u8 *)
                    ((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x20 + (s64)puVar2))));
    }
    if (*(char *)(param_1 + 0xe7a) == '\x03') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX), (u64)((u8 *)
                    ((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x28 + (s64)puVar2))));
    }
  case 2:
    fVar4 = (float)((float)(int)*(short *)(param_1 + 0xe3e) * 0.02f);
    *(float *)(param_1 + 0xc0) = fVar4;
    *(float *)(param_1 + 200) = fVar4;
    if (0.9f <= fVar4) {
      (*(u32*)ext::DAT_180b65a70) = 1;
    }
    xin_XMM0_Da = (float)(*(float *)(param_1 + 0xc0));
    if (0.9f <= xin_XMM0_Da) {
      *(u32 *)(param_1 + 0xc0) = 0x3f800000;
      *(u32 *)(param_1 + 200) = 0x3f800000;
      *(u8 *)(param_1 + 0xe36) = 3;
    }
    {
      // F6: countdown in 30 Hz frames; it expires only on a 30 Hz instant (as the original's tick)
      int n30 = F6RN30();
      sVar1 = (short)(*(short *)(param_1 + 0xe3c));
      *(short *)(param_1 + 0xe3c) = sVar1 - n30;
      if (n30 != 0 && sVar1 == 0) {
        *(u8 *)(param_1 + 0xe36) = 5;
        return (float)(xin_XMM0_Da);
      }
    }
    break;
  case 3:
    ((u32(*)())ext::FUN_1801bd6d0)();
    ((u32(*)())ext::FUN_1801bd6d0)();
    xo_XMM0_Da = (float)(((u32(*)())ext::FUN_1801bd6d0)());
    xin_XMM0_Da = (float)(xo_XMM0_Da);
    if ((*(u16*)ext::DAT_180b6b240) != 0x10b) {
      cVar3 = (char)(((bool(*)(u8))ext::FUN_18043b510)(0xd));
      if (cVar3 != '\0') {
        ((u64(*)(u8, u64))ext::FUN_1804a6bd0)(0x25, (u64)(*(u64 *)(param_1 + 0xa8)));
      }
      cVar3 = (char)(((bool(*)(u8))ext::FUN_18043b510)(0xe));
      xin_XMM0_Da = (float)(xin_XO_XMM0_Da_00);
      if (cVar3 != '\0') {
        xo_XMM0_Da_01 = (float)(((u64(*)(u8, u64))ext::FUN_1804a6bd0)(0x26, (u64)(*(u64 *)(param_1 + 0xa8))));
        xin_XMM0_Da = (float)(xo_XMM0_Da_01);
      }
    }
    *(u8 *)(param_1 + 0xe36) = 4;
    (*(u32*)ext::DAT_180b65a70) = 1;
    (*(u8*)ext::DAT_180b65a78) = *(u8 *)(param_1 + 0xe38);
  case 4:
    {
      // F6: countdown in 30 Hz frames; it expires only on a 30 Hz instant (as the original's tick)
      int n30 = F6RN30();
      sVar1 = (short)(*(short *)(param_1 + 0xe3c));
      *(short *)(param_1 + 0xe3c) = sVar1 - n30;
      if (n30 != 0 && sVar1 == 0) {
        *(u8 *)(param_1 + 0xe36) = 5;
        return (float)(xin_XMM0_Da);
      }
    }
    break;
  case 5:
    *(u8 *)(param_1 + 0xe36) = 6;
  case 6:
    xin_XMM0_Da = (float)(0.0f);
    fVar4 = (float)(*(float *)(param_1 + 0xd2c) - F6RK(0.033333335f));   // F6: fade per 30 Hz frame
    *(float *)(param_1 + 0xd2c) = fVar4;
    if (fVar4 <= 0.0f) {
      *(u8 *)(param_1 + 0xe36) = 7;
      *(u32 *)(param_1 + 0xd2c) = 0;
      return (float)(0.0f);
    }
    break;
  case 7:
    *(u8 *)(param_1 + 0xe36) = 0;
    *(u32 *)(param_1 + 0xd2c) = 0x3f800000;
  case 0:
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  }
  return (float)(xin_XMM0_Da);
}
