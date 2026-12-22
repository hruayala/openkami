#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/em18.h"
// Readable source of em18: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1809c1f50[]; void FUN_18023b760(); void FUN_180258c30(); }
// FUNCTION: MAIN 0x18026d940
extern "C" void FUN_18026d940(layout::em18 *self)
{
  ((u64(*)(s64, s64))ext::FUN_18023b760)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (s64)((s64)((s64 *)self)));
  ((u64(*)(s64))ext::FUN_180258c30)((s64)((s64)((s64 *)self)));
  if (self->m_e35 == '\0') {
    (**(code **)(self->m_00 + 0x158))(((s64 *)self));
    return;
  }
  if (self->m_e35 == '\x01') {
    (**(code **)(self->m_00 + 0x160))(((s64 *)self));
    return;
  }
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1801989f0(); void FUN_180239420(); void FUN_180239930(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18026d9a0
extern "C" void FUN_18026d9a0(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  char xo_AL_02;
  u32 in_stack_ffffffffffffffbc;
  in_stack_ffffffffffffffbc = (u32)(0);
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    ((u64(*)(s64 *, int))ext::FUN_180239930)((s64 *)(param_1), 0);
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x240 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x428 + (s64)puVar1) + (s64)puVar1), 4, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) | 2;
    *(float *)(param_1[0x15] + 4) = *(float *)(param_1 + 0x1ca) + 1.0f;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u16 *)((s64)param_1 + 0xe3c) = 0x5a;
  case 1:
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL != '\0') {
      *(u8 *)((s64)param_1 + 0xe36) = 2;
    }
    if (*(float *)(param_1[0x15] + 4) <= *(float *)(param_1 + 0x1ca) + 0.0f) {
      *(u8 *)((s64)param_1 + 0xe36) = 4;
    }
#if defined(OPENKAMI_F6) || defined(__clang__)
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) - (short)F6RN30();
#else
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + -1;
#endif
    if (*(short *)((s64)param_1 + 0xe3c) < 1) {
      *(u8 *)((s64)param_1 + 0xe36) = 2;
    }
    break;
  case 2:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x248 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x428 + (s64)puVar1) + (s64)puVar1), 4, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) | 2;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u16 *)((s64)param_1 + 0xe3c) = 0x5a;
  case 3:
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_00 != '\0') {
      *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
    }
    if (*(float *)(param_1[0x15] + 4) <= *(float *)(param_1 + 0x1ca) + 0.0f) {
      *(u8 *)((s64)param_1 + 0xe36) = 4;
    }
#if defined(OPENKAMI_F6) || defined(__clang__)
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) - (short)F6RN30();
#else
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + -1;
#endif
    if (*(short *)((s64)param_1 + 0xe3c) < 1) {
      *(u8 *)((s64)param_1 + 0xe36) = 4;
    }
    break;
  case 4:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x250 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x438 + (s64)puVar1) + (s64)puVar1), 4, (float)(1.0f), (float)(0.0f), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x236), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x243), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x5d, 4, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
    *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) | 0x10;
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) | 2;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u16 *)((s64)param_1 + 0xe3c) = 0x5a;
  case 5:
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_01 != '\0') {
      *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
      *(u8 *)((s64)param_1 + 0xe36) = 6;
    }
#if defined(OPENKAMI_F6) || defined(__clang__)
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) - (short)F6RN30();
#else
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + -1;
#endif
    if (*(short *)((s64)param_1 + 0xe3c) < 1) {
      *(u8 *)((s64)param_1 + 0xe36) = 6;
    }
    break;
  case 6:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 600 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x440 + (s64)puVar1) + (s64)puVar1), 0, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) | 2;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 7:
    xo_AL_02 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_02 != '\0') {
      *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
      *(u32 *)((s64)param_1 + 0xe34) = 0x20103;
      *(u32 *)((s64)param_1 + 0xe54) = 0;
    }
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; extern u8 DAT_180b66394[]; extern u8 DAT_180b6b2bc[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_18019c620(); void FUN_180239420(); void FUN_180239810(); void FUN_180239930(); void FUN_180239aa0(); void FUN_180239b40(); void FUN_1802da3d0(); void FUN_18044e3c0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18026dd00
extern "C" void FUN_18026dd00(s64 *param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  u64 uVar3;
  u32 uVar4;
  u32 in_stack_ffffffffffffffac;
  in_stack_ffffffffffffffac = (u32)(0);
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') goto LAB_18026e0de;
    if (cVar1 != '\x02') {
      if (cVar1 != '\x03') {
        return;
      }
      goto LAB_18026e04f;
    }
LAB_18026de80:
    ((u64(*)(s64 *))ext::FUN_180239810)((s64 *)(param_1));
    if ((int)param_1[0x1d1] == 0x218) {
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x200);
    }
    if ((int)param_1[0x1d1] == 0x219) {
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x100);
    }
    if ((int)param_1[0x1d1] == 0x21a) {
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x80);
    }
    if ((int)param_1[0x1d1] == 0x21b) {
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x40);
    }
    if ((int)param_1[0x1d1] == 0x21c) {
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x20);
    }
    if ((int)param_1[0x1d1] == 0x21d) {
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x10);
    }
    if ((int)param_1[0x1d1] == 0x21e) {
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x8);
    }
    if ((int)param_1[0x1d1] == 0x21f) {
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2bc), 0x4);
    }
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x236), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x243), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x5d, 0x15, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffac,0xffffffff)), 0xffffffffffffffff);
    *(u8 *)((s64)param_1 + 0xe36) = 3;
LAB_18026e04f:
    uVar3 = (u64)(((u64(*)(s64, float, char))ext::FUN_180239aa0)((s64)(param_1), 1.0f, 0));
    if ((int)uVar3 == 0) {
      return;
    }
    if (param_1[0x250] != 0) {
      *(u32 *)(param_1[0x250] + 0xe34) = 3;
      param_1[0x250] = 0;
    }
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    return;
  }
  ((u64(*)(s64 *, int))ext::FUN_180239930)((s64 *)(param_1), 1);
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x236), 0);
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x243), 0);
  if (*(char *)((s64)param_1 + 0x1289) == '\x01') {
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x260 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x448 + (s64)puVar2) + (s64)puVar2), 4, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)((s64)param_1 + 0xb4) = d2_fbits((*(float*)ext::DAT_180b66394));
    if (*(char *)((s64)param_1 + 0x128d) == '\0') {
      ((u64(*)(s64, int))ext::FUN_180239b40)((s64)((s64)param_1), 0);
    }
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) | 2;
  }
  else {
    if (*(char *)((s64)param_1 + 0x128b) == '\x01') {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xfc, (u64)(param_1), 0, 0, 0);
      if (*(char *)((s64)param_1 + 0x128f) == '\0') {
        ((u64(*)(s64, int))ext::FUN_180239b40)((s64)((s64)param_1), 0);
        uVar4 = (u32)(0x2a);
      }
      else {
        uVar4 = (u32)(0x2b);
      }
      ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, (u32)(uVar4), (u64)(param_1), 2, 0, 0, 0, 0x3f800000, 0xffffffff);
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
      *(u8 *)(param_1 + 0x225) = 1;
      goto LAB_18026de80;
    }
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xb8 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x2a0 + (s64)puVar2) + (s64)puVar2), 8, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
  }
  *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  *(u32 *)((s64)param_1 + 0xe54) = 0;
LAB_18026e0de:
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
    if (*(char *)((s64)param_1 + 0x1289) == '\x01') {
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xfc, (u64)(param_1), 0, 0, 0);
      if (*(char *)((s64)param_1 + 0x128d) == '\0') {
        ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, 0x2a, (u64)(param_1), 4, 0, 0, 0, 0x3f800000, 0xffffffff);
        uVar4 = (u32)(0x2a);
      }
      else {
        ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, 0x2b, (u64)(param_1), 4, 0, 0, 0, 0x3f800000, 0xffffffff);
        uVar4 = (u32)(0x2b);
      }
      ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, (u32)(uVar4), (u64)(param_1), 0xb, 0, 0, 0, 0x3f800000, 0xffffffff);
    }
    *(u8 *)((s64)param_1 + 0xe36) = 2;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_1801be100(); void FUN_18024fbb0(); }
// FUNCTION: MAIN 0x180350300
extern "C" u64 FUN_180350300(layout::em18 *self, u64 param_2, u64 param_3, u64 param_4)
{
  ((u64(*)(layout::em18 *, u64, u64, u64))ext::FUN_18024fbb0)(self, param_2, param_3, param_4);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x14e0);
  }
  return (u64)(((u64)self));
}
