#include "auto/d2auto.h"
#include "game/layout/pl05.h"
#include "game/F6Hand.h"
// Readable source of pl05: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_180359890(); }
// FUNCTION: MAIN 0x18034e260
extern "C" u64 FUN_18034e260(u64 param_1, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_180359890)((u64)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1530);
  }
  return (u64)(param_1);
}

namespace ext { extern u8 DAT_180671360[]; void FUN_1801baf70(); void FUN_18020d6f0(); void FUN_180212140(); void FUN_1802dbac0(); void FUN_1804a89d0(); }
// FUNCTION: MAIN 0x1803a6cc0
extern "C" u64 FUN_1803a6cc0(layout::pl05 *self)
{
  int iVar1;
  s64 lVar2;
  iVar1 = (int)(((u64(*)(u64, u64, u8, char))ext::FUN_18020d6f0)((u64)(((s64)self)), (u64)(self->m_e80), 0, 0));
  if (iVar1 != 0) {
    *(u32 *)(((s64)self) + 0xe34) = 1;
    ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64)self)), 4);
    lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((*(u8 * *)&self->m_a8)), (u64)(*(u8 **)(lVar2 + 0xa8)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64)self) + 0xb0)), (u64)((u8 *)(lVar2 + 0xb0)));
    self->m_f80 = 0x41300000;
    self->m_f88 = 0x40800000;
    self->m_f84 = 0x41800000;
    ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(((s64)self) + 0x10e0), (u64)(((s64)self)), 0x14, 4.0f);
    ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(((s64)self) + 0x1180), (u64)(((s64)self)), 0x15, 4.0f);
    ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(((s64)self) + 0x1220), (u64)(((s64)self)), 0x16, 4.0f);
    ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(((s64)self) + 0x12c0), (u64)(((s64)self)), 0x17, 4.0f);
    ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(((s64)self) + 0x1360), (u64)(((s64)self)), 0x18, 4.0f);
    ((u64(*)(u64, u64, u32, float))ext::FUN_1801baf70)((u64)(((s64)self) + 0x1400), (u64)(((s64)self)), 0x1c, 4.0f);
    ((u64(*)(u64 *, u64, u32, int, u32))ext::FUN_1804a89d0)((u64 *)(((s64)self) + 0x14a0), (u64)(((s64)self)), 0x19, 0x1a, 0x1b);
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180b6b2a0[]; void FUN_1801ba350(); void FUN_18020c9d0(); void FUN_18020def0(); void FUN_1802dbac0(); void FUN_1803a6fe0(); void FUN_18045e610(); void FUN_18045fc40(); void FUN_1804a8ae0(); }
// FUNCTION: MAIN 0x1803a6e30
extern "C" void FUN_1803a6e30(s64 *param_1)
{
  D2Buf<56> d2fr_38_b;
  int iVar1;
  s64 lVar2;
  u32 &local_38 = *(u32 *)((u8 *)d2fr_38_b.w);
  float &local_34 = *(float *)((u8 *)d2fr_38_b.w + 4);
  u32 &local_30 = *(u32 *)((u8 *)d2fr_38_b.w + 8);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_38_b.w + 16);
  float &local_24 = *(float *)((u8 *)d2fr_38_b.w + 20);
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (((*(u8 *)((u8 *)&(*(u64*)ext::DAT_180b6b2a0) + 3)) & 1) == 0) {
    *(u32 *)((s64)param_1 + 0xd2c) = *(u32 *)(lVar2 + 0xd2c);
    *(u8 *)(param_1 + 0x1af) = *(u8 *)(lVar2 + 0xd78);
    iVar1 = (int)(*(int *)(lVar2 + 0xd8c));
    *(int *)((s64)param_1 + 0xd8c) = iVar1;
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), (char)(iVar1 != 4));
    if (*(char *)((s64)param_1 + 0xe34) == '\x01') {
      ((u64(*)(s64))ext::FUN_1803a6fe0)((s64)((s64)param_1));
    }
    else if (*(char *)((s64)param_1 + 0xe34) == '\x04') {
      (**(code **)(*param_1 + 0x50))(param_1);
    }
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)&local_38));
    ((u64(*)(s64 *, u64, u64, u32))ext::FUN_18045e610)((s64 *)(param_1), (u64)(local_28), (u64)((u8 *)&local_38), 0x20000);
    if (local_34 != 0.0f) {
      *(u32 *)param_1[0x15] = local_38;
      *(u32 *)(param_1[0x15] + 8) = local_30;
    }
    ((u64(*)(s64, u64, u64, u32, u32))ext::FUN_18045fc40)((s64)((s64)param_1), (u64)(local_28), (u64)((u8 *)&local_38), 0, 0x20000);
    *(float *)(param_1 + 0x1ca) = local_24 + 0.5f;
    *(float *)(param_1[0x15] + 4) = local_24 + 0.5f;
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
    ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)((u8 *)(param_1 + 0x21c)), (u64)((u8 *)0x0), (float)(0.0f));
    ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)((u8 *)(param_1 + 0x230)), (u64)((u8 *)0x0), (float)(0.0f));
    ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)((u8 *)(param_1 + 0x244)), (u64)((u8 *)0x0), (float)(0.0f));
    ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)((u8 *)(param_1 + 600)), (u64)((u8 *)0x0), (float)(0.0f));
    ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)((u8 *)(param_1 + 0x26c)), (u64)((u8 *)0x0), (float)(0.0f));
    ((u64(*)(u64, u64, float))ext::FUN_1801ba350)((u64)((u8 *)(param_1 + 0x280)), (u64)((u8 *)0x0), (float)(0.0f));
    ((u64(*)(s64 *))ext::FUN_1804a8ae0)((s64 *)(param_1 + 0x294));
  }
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; extern u8 DAT_180b6b2a4[]; void FUN_1803a70d0(); void FUN_1803a7280(); void FUN_1803a7490(); }
// FUNCTION: MAIN 0x1803a6fe0
extern "C" float FUN_1803a6fe0(s64 param_1)
{
  char cVar1;
  float xin_XMM0_Da;
  float fVar2;
  float xo_XMM0_Da;
  float xo_XMM0_Da_00;
  float xo_XMM0_Da_01;
  xin_XMM0_Da = (float)(0);
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7fc) >> 0x1c & 1) != 0) || ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7fc) >> 0x1d & 1) == 0)) {
    fVar2 = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4) + 1000.0f);
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = fVar2;
    return (float)(fVar2);
  }
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x40000000);
  if (*(char *)(param_1 + 0xe35) == '\0') {
    if ((1 < *(u8 *)(param_1 + 0xe36)) && (((*(u8*)ext::DAT_180b6b129) != '\0' || ((*(u8*)ext::DAT_180b6b128) != '\0')))) {
      *(u32 *)(param_1 + 0xe34) = 0x101;
    }
  }
  else if ((((*(char *)(param_1 + 0xe35) == '\x01') && (*(char *)(param_1 + 0xe36) != '\0')) && ((*(u8*)ext::DAT_180b6b129) == '\0')) && ((*(u8*)ext::DAT_180b6b128) == '\0')) {
    *(u32 *)(param_1 + 0xe34) = 0x20001;
  }
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 == '\0') {
    xo_XMM0_Da_01 = (float)(((float(*)(s64))ext::FUN_1803a70d0)((s64)(param_1)));
    return (float)(xo_XMM0_Da_01);
  }
  if (cVar1 == '\x01') {
    xo_XMM0_Da_00 = (float)(((float(*)(s64))ext::FUN_1803a7280)((s64)(param_1)));
    return (float)(xo_XMM0_Da_00);
  }
  if (cVar1 != '\x02') {
    return (float)(xin_XMM0_Da);
  }
  xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_1803a7490)((s64)(param_1)));
  return (float)(xo_XMM0_Da);
}

namespace ext { extern u8 DAT_180671360[]; void FUN_1802da3d0(); void FUN_1802dbac0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803a70d0
extern "C" void FUN_1803a70d0(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  s64 lVar3;
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar3 + 0xe34) = 0x5d01;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else {
    if (cVar1 != '\x01') {
      if (cVar1 == '\x02') {
        puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
        *(u8 *)(param_1 + 0xe36) = 3;
        ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 +
                              *(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2)), 0, 8, (float)(1.0f), (float)(0.0f), 0);
      }
      else if (cVar1 != '\x03') goto LAB_1803a7230;
      ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(lVar3 + 0xa8)), (u64)(*(u8 **)(param_1 + 0xa8)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(lVar3 + 0x1030)), (u64)(*(u8 **)(param_1 + 0xa8)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(lVar3 + 0xb0)), (u64)((u8 *)(param_1 + 0xb0)));
      *(u32 *)(lVar3 + 0xe54) = 0;
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)(*(u8 **)(lVar3 + 0xa8)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0xb0)), (u64)((u8 *)(lVar3 + 0xb0)));
      goto LAB_1803a7230;
    }
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)(*(u8 **)(lVar3 + 0xa8)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0xb0)), (u64)((u8 *)(lVar3 + 0xb0)));
LAB_1803a7230:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; extern u8 DAT_180b6b134[]; void FUN_1802da3d0(); void FUN_1802da510(); void FUN_1802dbac0(); void FUN_18044e3c0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803a7280
extern "C" void FUN_1803a7280(layout::pl05 *self)
{
  u32 *puVar1;
  s64 lVar2;
  u64 uVar3;
  float fVar4;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(lVar2 + 0xe34) = 0x5d01;
  if ((*(char *)&self->m_e36) == '\0') {
    puVar1 = (u32 *)((*(u32 * *)&self->m_e80));
    self->m_e36 = 1;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1)), 0, 8, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0x52, (u64)(((s64)self)), 0, 0, 0);
  }
  else if ((*(char *)&self->m_e36) != '\x01') {
    return;
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(((s64)self))));
  if ((char)uVar3 != '\0') {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0x52, (u64)(((s64)self)), 0, 0, 0);
  }
  if (((*(u8*)ext::DAT_180b6b129) != '\0') || ((*(u8*)ext::DAT_180b6b128) != '\0')) {
    fVar4 = (float)(((float(*)(float, float, float))ext::FUN_1802da510)((float)((*(float*)ext::DAT_180b6b134)), (float)(self->m_b4), (float)(0.6f)));
    self->m_b4 = fVar4;
    if (((*(u8*)ext::DAT_180b6b129) != '\0') || ((*(u8*)ext::DAT_180b6b128) != '\0')) {
      if ((self->m_e58 & 0x4000) != 0) {
        self->m_ec8 = self->m_ec8 * 0.5f;
      }
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(((s64)self)));
    }
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(lVar2 + 0xa8)), (u64)((*(d2cVec * *)&self->m_a8)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(lVar2 + 0x1030)), (u64)((*(d2cVec * *)&self->m_a8)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(lVar2 + 0xb0)), (u64)((d2cVec *)(((s64)self) + 0xb0)));
  *(u32 *)(lVar2 + 0xe54) = 0;
  self->m_d40 = self->m_d40 & 0xfffffffd;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((*(d2cVec * *)&self->m_a8)), (u64)(*(d2cVec **)(lVar2 + 0xa8)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(((s64)self) + 0xb0)), (u64)((d2cVec *)(lVar2 + 0xb0)));
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6b2ac[]; void FUN_1801989f0(); void FUN_1802dbac0(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x1803a7490
extern "C" void FUN_1803a7490(s64 param_1)
{
  s64 lVar1;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)(*(u8 **)(lVar1 + 0xa8)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0xb0)), (u64)((u8 *)(lVar1 + 0xb0)));
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_1803a7511;
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  if ((*(char *)(lVar1 + 0xe34) != '\x01') || (*(char *)(lVar1 + 0xe35) != 'K')) {
    *(u32 *)(param_1 + 0xe34) = 1;
  }
LAB_1803a7511:
  if (F6H_EVERY(0xf, ((u8)(*(u8*)ext::DAT_180b6ac20) & 0xf) == 0) && (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1d))) {   // F6: every 16 30 Hz frames
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(7, 0x3b, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
  }
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2a8[]; void FUN_18020f1d0(); }
// FUNCTION: MAIN 0x1803a7570
extern "C" u8 FUN_1803a7570(layout::pl05 *self)
{
  char cVar1;
  if ((!D2Bit((*(u32*)ext::DAT_180b6b2a8), 0x1e)) &&
     (((self->m_e30 & 0x1000) != 0 ||
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7fc) & 0x10000000) == 0)))) {
    cVar1 = (char)(((u8(*)(s64 *))ext::FUN_18020f1d0)((s64 *)(((s64)self))));
    return (u8)(cVar1 != '\0');
  }
  return (u8)(1);
}
