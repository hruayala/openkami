#include "auto/d2auto.h"
#include "game/layout/em7d.h"
// Readable source of em7d: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1809c1f50[]; void FUN_18023b760(); void FUN_180258c30(); }
// FUNCTION: MAIN 0x1802d6240
extern "C" void FUN_1802d6240(layout::em7d *self)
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

namespace ext { void FUN_180166f40(); void FUN_180239420(); void FUN_180239930(); void FUN_18023a2e0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802d62a0
extern "C" void FUN_1802d62a0(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  char xo_AL_00;
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    ((u64(*)(s64 *, int))ext::FUN_180239930)((s64 *)(param_1), 0);
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x218 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x400 + (s64)puVar1) + (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)((s64)param_1), (float)(6.2831855f));
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x236), 1);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x243), 1);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 1:
    *(u32 *)((s64)param_1 + 0xe54) = 0;
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL != '\0') {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    break;
  case 2:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x220 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x408 + (s64)puVar1) + (s64)puVar1), 0, (float)(1.0f), (float)(0.0f), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u32 *)((s64)param_1 + 0xe54) = 0;
  case 3:
    ((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1));
    if (*(float *)(param_1[0x15] + 4) + *(float *)((s64)param_1 + 0xe54) <=
        *(float *)(param_1 + 0x1ca)) {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    break;
  case 4:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x228 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x410 + (s64)puVar1) + (s64)puVar1), 0, (float)(1.0f), (float)(0.0f), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x236), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x243), 0);
    *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) | 0x10;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 5:
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_00 != '\0') {
      *(u32 *)((s64)param_1 + 0xe34) = 0x20103;
    }
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; extern u8 DAT_180b66394[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_18019c620(); void FUN_180239420(); void FUN_180239810(); void FUN_180239930(); void FUN_180239aa0(); void FUN_180239b40(); void FUN_180251680(); void FUN_18044e3c0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802d64e0
extern "C" void FUN_1802d64e0(s64 *param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  u64 uVar3;
  u32 uVar4;
  u32 in_stack_ffffffffffffffac;
  in_stack_ffffffffffffffac = (u32)(0);
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar1 == '\0') {
    ((u64(*)(s64 *, int))ext::FUN_180239930)((s64 *)(param_1), 1);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x236), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x243), 0);
    if ((char)param_1[0x251] == '\x01') {
      puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xd0 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x2b8 + (s64)puVar2) + (s64)puVar2), 4, (float)(1.0f), (float)(0.0f), 0);
      if (*(char *)((s64)param_1 + 0x128c) == '\0') {
        ((u64(*)(s64, int))ext::FUN_180239b40)((s64)((s64)param_1), 0);
      }
      *(u32 *)((s64)param_1 + 0xb4) = d2_fbits((*(float*)ext::DAT_180b66394));
      ((u64(*)(u64, int))ext::FUN_180251680)((u64)(param_1), 1);
      *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) | 2;
    }
    else if (*(char *)((s64)param_1 + 0x128a) == '\x01') {
      puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x4c0 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x4d0 + (s64)puVar2) + (s64)puVar2), 4, (float)(1.0f), (float)(0.0f), 0);
      if (*(char *)((s64)param_1 + 0x128a) == '\0') {
        ((u64(*)(s64, int))ext::FUN_180239b40)((s64)((s64)param_1), 0);
      }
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
        *(int *)(param_1[0x15] + 4) = (int)param_1[0x1ca];
        *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
        *(u8 *)(param_1 + 0x225) = 1;
        goto LAB_1802d66e0;
      }
      puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x4c8 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x4d8 + (s64)puVar2) + (s64)puVar2), 4, (float)(1.0f), (float)(0.0f), 0);
      *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
    }
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
LAB_1802d66e0:
      ((u64(*)(s64 *))ext::FUN_180239810)((s64 *)(param_1));
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x236), 0);
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x243), 0);
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x5d, 0x15, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffac,0xffffffff)), 0xffffffffffffffff);
      *(u8 *)((s64)param_1 + 0xe36) = 3;
    }
    else if (cVar1 != '\x03') {
      return;
    }
    uVar3 = (u64)(((u64(*)(s64, float, char))ext::FUN_180239aa0)((s64)(param_1), 1.0f, 0));
    if ((int)uVar3 == 0) {
      return;
    }
    if (param_1[0x250] != 0) {
      *(u32 *)(param_1[0x250] + 0xe34) = 3;
      param_1[0x250] = 0;
    }
    goto LAB_1802d68f7;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL == '\0') {
    return;
  }
  *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
  if (*(char *)((s64)param_1 + 0x128a) == '\x01') {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xfc, (u64)(param_1), 0, 0, 0);
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
    uVar4 = (u32)(0x2a);
    if (*(char *)((s64)param_1 + 0x128e) != '\0') {
      uVar4 = (u32)(0x2b);
    }
    ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, (u32)(uVar4), (u64)(param_1), 2, 0, 0, 0, 0x3f800000, 0xffffffff);
  }
  if ((char)param_1[0x251] == '\x01') {
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xfc, (u64)(param_1), 0, 0, 0);
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
    if (*(char *)((s64)param_1 + 0x128c) == '\0') {
      ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, 0x2a, (u64)(param_1), 3, 0, 0, 0, 0x3f800000, 0xffffffff);
      uVar4 = (u32)(0x2a);
    }
    else {
      ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, 0x2b, (u64)(param_1), 3, 0, 0, 0, 0x3f800000, 0xffffffff);
      uVar4 = (u32)(0x2b);
    }
    ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, (u32)(uVar4), (u64)(param_1), 0xb, 0, 0, 0, 0x3f800000, 0xffffffff);
  }
LAB_1802d68f7:
  *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  return;
}

namespace ext { void FUN_1801be100(); void FUN_18024fbb0(); }
// FUNCTION: MAIN 0x180352c30
extern "C" u64 FUN_180352c30(layout::em7d *self, u64 param_2, u64 param_3, u64 param_4)
{
  ((u64(*)(layout::em7d *, u64, u64, u64))ext::FUN_18024fbb0)(self, param_2, param_3, param_4);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x14e0);
  }
  return (u64)(((u64)self));
}
