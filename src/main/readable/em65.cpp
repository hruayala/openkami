#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/em65.h"
// Readable source of em65: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1802bf970(); }
// FUNCTION: MAIN 0x1802bfa90
extern "C" u64 FUN_1802bfa90(u64 param_1, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1802bf970)((u64)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 6000);
  }
  return (u64)(param_1);
}

namespace ext { extern u8 DAT_1809c1f50[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b240[]; void FUN_180170830(); void FUN_1801989f0(); void FUN_18023b0f0(); }
// FUNCTION: MAIN 0x1802bfbc0
extern "C" u64 FUN_1802bfbc0(s64 param_1)
{
  if (0 < *(int *)(param_1 + 0xe44)) {
    return (u64)(0);
  }
  *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x10;
  if ((*(int *)(param_1 + 0xe88) == 0x211) && ((*(u16*)ext::DAT_180b6b240) == 0x10d)) {
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x51c) & 0x4000000) != 0) {
      return (u64)(1);
    }
    ((u64(*)(u32))ext::FUN_180170830)(0xe0005);
    *(u32 *)(param_1 + 0xe34) = 0x303;
  }
  else {
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x200;
    ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0, 0xd6, (u64)(param_1), 0, 0xffffffff, 0xffffffffffffffff);
    ((u64(*)(s64, short))ext::FUN_18023b0f0)((s64)(((u8 *)ext::DAT_1809c1f50)), 0x3c);
    if ((*(char *)(param_1 + 0xe34) == '\x02') && (*(char *)(param_1 + 0xe35) == '\x03')) {
      *(u32 *)(param_1 + 0xe34) = 0x203;
    }
    else if ((*(int *)(param_1 + 0xe88) == 0x211) ||
            (((*(u32 *)(param_1 + 0xe68) & 0x4000) == 0 && (*(char *)(param_1 + 0x1128) == '\0'))))
    {
      *(u32 *)(param_1 + 0xe34) = 0x103;
    }
    else {
      *(u8 *)(param_1 + 0x1128) = 1;
      *(u32 *)(param_1 + 0xe34) = 0x403;
    }
  }
  *(u16 *)(param_1 + 0x122a) = *(u16 *)(param_1 + 0x122a) & 0xfff7;
  return (u64)(1);
}

namespace ext { extern u8 DAT_18079ffc0[]; void FUN_1801bd590(); void FUN_18020cf90(); void FUN_1803de5b0(); }
// FUNCTION: MAIN 0x1802c05e0
extern "C" float FUN_1802c05e0(s64 param_1)
{
  char cVar1;
  u8 uVar2;
  s64 xo_RAX;
  int iVar3;
  int iVar4;
  float xin_XMM0_Da;
  float fVar5;
  xin_XMM0_Da = (float)(0);
  if (*(int *)(param_1 + 0x1190) != 0) {
    return (float)(xin_XMM0_Da);
  }
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  cVar1 = (char)(*(char *)(param_1 + 0x171b));
  iVar3 = (int)(0);
  iVar4 = (int)(0);
  if (cVar1 == '\0') {
    iVar3 = (int)(1);
  }
  else {
    if (cVar1 == '\x01') {
      iVar3 = (int)(2);
      iVar4 = (int)(3);
      goto LAB_1802c064d;
    }
    if (cVar1 != '\x02') {
      if (cVar1 == '\x03') {
        iVar3 = (int)(2);
        iVar4 = (int)(1);
      }
      goto LAB_1802c064d;
    }
    iVar3 = (int)(3);
  }
  iVar4 = (int)(2);
LAB_1802c064d:
  ((u64(*)(s64, u32, int, int, float))ext::FUN_1803de5b0)((s64)(xo_RAX), 0, (int)(iVar3), (int)(iVar4), *(float *)(param_1 + 0x171c));
  fVar5 = (float)(((float(*)())ext::FUN_1801bd590)());
  fVar5 = (float)(F6RK(fVar5 * 0.02f + (*(float*)ext::DAT_18079ffc0)) + *(float *)(param_1 + 0x171c));
  *(float *)(param_1 + 0x171c) = fVar5;
  if (1.0f < fVar5) {
    *(char *)(param_1 + 0x171b) = *(char *)(param_1 + 0x171b) + '\x01';
    fVar5 = (float)(fVar5 - 1.0f);
    uVar2 = (u8)(*(u8 *)(param_1 + 0x171b));
    if (3 < *(u8 *)(param_1 + 0x171b)) {
      uVar2 = (u8)(0);
    }
    *(u8 *)(param_1 + 0x171b) = uVar2;
    *(float *)(param_1 + 0x171c) = fVar5;
  }
  return (float)(fVar5);
}

namespace ext { extern u8 DAT_18079ffc4[]; void FUN_1801bd590(); void FUN_18020cf90(); void FUN_1803de5b0(); }
// FUNCTION: MAIN 0x1802c06d0
extern "C" float FUN_1802c06d0(s64 param_1)
{
  char cVar1;
  u8 uVar2;
  s64 xo_RAX;
  int iVar3;
  int iVar4;
  float fVar5;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  cVar1 = (char)(*(char *)(param_1 + 0x1080));
  iVar3 = (int)(0);
  iVar4 = (int)(0);
  if (cVar1 == '\0') {
    iVar3 = (int)(1);
  }
  else {
    if (cVar1 == '\x01') {
      iVar3 = (int)(2);
      iVar4 = (int)(3);
      goto LAB_1802c072f;
    }
    if (cVar1 != '\x02') {
      if (cVar1 == '\x03') {
        iVar3 = (int)(2);
        iVar4 = (int)(1);
      }
      goto LAB_1802c072f;
    }
    iVar3 = (int)(3);
  }
  iVar4 = (int)(2);
LAB_1802c072f:
  ((u64(*)(s64, u32, int, int, float))ext::FUN_1803de5b0)((s64)(xo_RAX), 0, (int)(iVar3), (int)(iVar4), *(float *)(param_1 + 0x1084));
  fVar5 = (float)(((float(*)())ext::FUN_1801bd590)());
  fVar5 = (float)(F6RK(fVar5 * 0.02f + (*(float*)ext::DAT_18079ffc4)) + *(float *)(param_1 + 0x1084));
  *(float *)(param_1 + 0x1084) = fVar5;
  if (1.0f < fVar5) {
    *(char *)(param_1 + 0x1080) = *(char *)(param_1 + 0x1080) + '\x01';
    fVar5 = (float)(fVar5 - 1.0f);
    uVar2 = (u8)(*(u8 *)(param_1 + 0x1080));
    if (3 < *(u8 *)(param_1 + 0x1080)) {
      uVar2 = (u8)(0);
    }
    *(u8 *)(param_1 + 0x1080) = uVar2;
    *(float *)(param_1 + 0x1084) = fVar5;
  }
  return (float)(fVar5);
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1802c07b0
extern "C" void FUN_1802c07b0(layout::em65 *self)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0xbd, 0x25, (u64)(((u64)self)), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1802c07e0
extern "C" void FUN_1802c07e0(layout::em65 *self)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0xbd, 0x24, (u64)(((u64)self)), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_1807a9040[]; void FUN_18019c730(); void FUN_1802c95b0(); void FUN_1803fc240(); }
// FUNCTION: MAIN 0x1802c0900
extern "C" void FUN_1802c0900(s64 *param_1, u32 param_2)
{
  float *pfVar1;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  ((u64(*)(s64, s64 *, char))ext::FUN_1803fc240)((s64)((s64)((*(u8 **)ext::DAT_1807a9040) + 0xd18)), (s64 *)(param_1), '\0');
  if (*(char *)((s64)param_1 + 0x171a) == '\0') {
    *(u16 *)((s64)param_1 + 0x122a) = *(u16 *)((s64)param_1 + 0x122a) & 0xfff7;
    *(u32 *)((s64)param_1 + 0xe34) = 0x102;
    *(u32 *)(param_1 + 0x2d6) = 0;
  }
  if ((int)param_1[0x1d1] == 0x211) {
    if ((char)param_1[0x2e6] == '\0') {
      *(u32 *)((s64)param_1 + 0x1734) = 0x44834000;
      ((u64(*)(s64))ext::FUN_1802c95b0)((s64)((s64)param_1));
    }
    else if ((char)param_1[0x2e8] == '\0') {
      (**(code **)(*param_1 + 0xe8))(param_1,param_2,0);
      *(u16 *)((s64)param_1 + 0x122a) = *(u16 *)((s64)param_1 + 0x122a) & 0xfff7;
      *(u32 *)((s64)param_1 + 0xe34) = 2;
      if ((int)param_1[0x1d1] - 0x265U <= 2) {
        *(u32 *)((s64)param_1 + 0x115c) = 0x3f800000;
      }
    }
    else {
      pfVar1 = (float *)((float *)param_1[0x15]);
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(*pfVar1), (float)(pfVar1[1] + 20.0f), (float)(pfVar1[2]), (float)(1.0f));
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(2, 0x1e, 0, (u64)(local_28), 1.0f, 0xffffffff);
    }
  }
  else {
    (**(code **)(*param_1 + 0xe8))(param_1,param_2,0);
  }
  (**(code **)(*param_1 + 0xf0))(param_1);
  return;
}

namespace ext { extern u8 DAT_180799b50[]; void FUN_180167030(); void FUN_180199eb0(); void FUN_180239770(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x1802c89b0
extern "C" void FUN_1802c89b0(layout::em65 *self, u64 param_2, u64 param_3, u64 param_4)
{
  if (self->m_e88 != 0xe11) {
    ((u64(*)(s64, u32, u64, u64))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), 0xbd, param_3, param_4);
  }
  if (self->m_1728 != (s64 *)0x0) {
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(self->m_1728));
  }
  ((u64(*)(s64))ext::FUN_180167030)((s64)(((s64)self) + 0x11a8));
  ((u64(*)())ext::FUN_180239770)();
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671370[]; void FUN_1801674c0(); void FUN_1801989f0(); void FUN_18019c730(); void FUN_180238e90(); void FUN_18023a660(); void FUN_1802c9210(); void FUN_1802c94b0(); void FUN_1802c95b0(); }
// FUNCTION: MAIN 0x1802c8a10
extern "C" u8 FUN_1802c8a10(s64 *param_1)
{
  float fVar1;
  u64 uVar2;
  float *pfVar3;
  s64 lVar4;
  char cVar5;
  u32 uVar6;
  u32 uVar7;
  u64 uVar8;
  u64 uVar9;
  char cVar10;
  float fVar11;
  u32 in_stack_ffffffffffffffbc;
  d2cVec local_38 [2];
  in_stack_ffffffffffffffbc = (u32)(0);
  uVar9 = (u64)(0);
  cVar10 = (char)('\0');
  param_1[0x234] = 0;
  if (*(char *)((s64)param_1 + 0x1724) != '\0') {
    *(char *)((s64)param_1 + 0x1724) = *(char *)((s64)param_1 + 0x1724) + -F6RN30();
  }
  uVar8 = (u64)(param_1[0x23f]);
  cVar5 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x235)));
  if (cVar5 != '\0') {
    param_1[0x234] = param_1[0x234] | (u64)(*(u32 *)(param_1 + 0x23f) & 7);
  }
  uVar2 = (u64)(param_1[0x23f]);
  uVar6 = (u32)((u32)uVar2);
  if (((uVar2 & 0x18000) != 0) && (-1 < (s64)uVar8)) {
    param_1[0x234] = param_1[0x234] | (u64)(uVar6 & 0x18000);
  }
  if (((uVar2 & 0x3000) != 0) && ((uVar8 & 0x4000000000000000) == 0)) {
    param_1[0x234] = param_1[0x234] | (u64)(uVar6 & 0x3000);
  }
  if (((uVar2 & 0xc00) != 0) && ((uVar8 & 0x2000000000000000) == 0)) {
    param_1[0x234] = param_1[0x234] | (u64)(uVar6 & 0xc00);
  }
  if ((uVar2 & 0x300) != 0) {
    param_1[0x234] = param_1[0x234] | (u64)(uVar6 & 0x300);
  }
  if ((uVar2 & 0xf0) != 0) {
    param_1[0x234] = param_1[0x234] | (u64)(uVar6 & 0xf0);
  }
  if ((int)param_1[0x1d1] == 0x211) {
    if ((((char)param_1[0x2e6] != '\0') && ((char)param_1[0x2e8] == '\0')) ||
       ((*(u32 *)(param_1 + 0x234) & 0x12a80) == 0)) {
      if ((char)param_1[0x2ec] == '\x01') {
        if ((*(u32 *)(param_1 + 0x234) & 0x18000) != 0) {
          return (u8)(0);
        }
        if ((char)uVar2 < '\0') {
          return (u8)(0);
        }
      }
      goto LAB_1802c8bbb;
    }
  }
  else {
LAB_1802c8bbb:
    cVar5 = (char)(((bool(*)(s64))ext::FUN_18023a660)((s64)(param_1)));
    if (((cVar5 != '\0') || (param_1[0x234] == 0)) || ((param_1[0x234] & 0x12a80U) != 0)) {
      uVar8 = (u64)(uVar9);
      if ((*(u32 *)(param_1 + 0x234) >> 0xd & 1) != 0) {
        if (*(char *)((s64)param_1 + 0x1724) == '\0') {
          *(u8 *)((s64)param_1 + 0x1724) = 0x1e;
          ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xbd, 0x21, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
        }
        if (*(char *)((s64)param_1 + 0x171a) == '\0') {
          *(u16 *)((s64)param_1 + 0x122a) = *(u16 *)((s64)param_1 + 0x122a) & 0xfff7
          ;
          *(u32 *)((s64)param_1 + 0xe34) = 0x102;
          *(u32 *)(param_1 + 0x2d6) = 0;
        }
        uVar8 = (u64)(((u64(*)(s64))ext::FUN_1802c9210)((s64)(param_1)));
        uVar8 = (u64)(uVar8 & 0xffffffff);
        cVar10 = (char)('\x01');
      }
      if ((*(u32 *)(param_1 + 0x234) >> 9 & 1) != 0) {
        if (*(char *)((s64)param_1 + 0x1724) == '\0') {
          *(u8 *)((s64)param_1 + 0x1724) = 0x1e;
          ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xbd, 0x1f, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
        }
        if (*(char *)((s64)param_1 + 0x171a) == '\0') {
          *(u16 *)((s64)param_1 + 0x122a) = *(u16 *)((s64)param_1 + 0x122a) & 0xfff7
          ;
          *(u32 *)((s64)param_1 + 0xe34) = 0x102;
          *(u32 *)(param_1 + 0x2d6) = 0;
        }
        uVar8 = (u64)(((u64(*)(s64))ext::FUN_1802c9210)((s64)(param_1)));
        uVar8 = (u64)(uVar8 & 0xffffffff);
        cVar10 = (char)('\x01');
      }
      if ((*(u32 *)(param_1 + 0x234) >> 0xb & 1) != 0) {
        if (*(char *)((s64)param_1 + 0x1724) == '\0') {
          *(u8 *)((s64)param_1 + 0x1724) = 0x1e;
          ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xbd, 0x20, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
        }
        if (*(char *)((s64)param_1 + 0x171a) == '\0') {
          *(u16 *)((s64)param_1 + 0x122a) = *(u16 *)((s64)param_1 + 0x122a) & 0xfff7
          ;
          *(u32 *)((s64)param_1 + 0xe34) = 0x102;
          *(u32 *)(param_1 + 0x2d6) = 0;
        }
        uVar8 = (u64)(((u64(*)(s64))ext::FUN_1802c9210)((s64)(param_1)));
        uVar8 = (u64)(uVar8 & 0xffffffff);
        cVar10 = (char)('\x01');
      }
      if ((*(u32 *)(param_1 + 0x234) >> 0x10 & 1) != 0) {
        if (*(char *)((s64)param_1 + 0x1724) == '\0') {
          *(u8 *)((s64)param_1 + 0x1724) = 0x1e;
          ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xbd, 0x22, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
        }
        if (*(char *)((s64)param_1 + 0x171a) == '\0') {
          *(u16 *)((s64)param_1 + 0x122a) = *(u16 *)((s64)param_1 + 0x122a) & 0xfff7
          ;
          *(u32 *)((s64)param_1 + 0xe34) = 0x102;
          *(u32 *)(param_1 + 0x2d6) = 0;
        }
        uVar8 = (u64)(((u64(*)(s64))ext::FUN_1802c9210)((s64)(param_1)));
        uVar8 = (u64)(uVar8 & 0xffffffff);
        cVar10 = (char)('\x01');
      }
      if ((*(u8 *)(param_1 + 0x234) & 0x80) != 0) {
        if (*(char *)((s64)param_1 + 0x171a) == '\0') {
          *(u16 *)((s64)param_1 + 0x122a) = *(u16 *)((s64)param_1 + 0x122a) & 0xfff7
          ;
          *(u32 *)((s64)param_1 + 0xe34) = 0x102;
          *(u32 *)(param_1 + 0x2d6) = 0;
        }
        uVar8 = (u64)(((u64(*)(s64))ext::FUN_1802c9210)((s64)(param_1)));
        uVar8 = (u64)(uVar8 & 0xffffffff);
        cVar10 = (char)('\x01');
      }
      cVar5 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x235)));
      if (cVar5 != '\0') {
        *(u32 *)(param_1 + 0x1cd) = 0;
        *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) & 0xff7f;
        if ((int)param_1[0x1d1] == 0x211) {
          if (((char)param_1[0x2e6] == '\0') || ((char)param_1[0x2e8] != '\0')) {
            ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_38), (u64)((d2cVec *)param_1[0x15]));
            local_38[0].y = local_38[0].y + 40.0f;
            ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0, 0x51, 0, (u64)(local_38), 1.0f, 0xffffffff);
          }
          else {
            uVar2 = (u64)(param_1[0x234]);
            lVar4 = (s64)(*param_1);
            if ((uVar2 & 1) == 0) {
              uVar9 = (u64)(0x12);
            }
            if ((uVar2 & 2) != 0) {
              uVar9 = (u64)(1);
            }
            if ((uVar2 & 4) != 0) {
              uVar9 = (u64)(2);
            }
            uVar7 = (u32)(((int(*)(u64, int, float))ext::FUN_180238e90)((u64)(param_1), (int)((int)uVar9), (float)(*(float *)((s64)param_1 + uVar9 * 4 + 0x10d4))));
            (**(code **)(lVar4 + 0xe8))(param_1,uVar7,0);
          }
        }
        else {
          uVar2 = (u64)(param_1[0x234]);
          lVar4 = (s64)(*param_1);
          if ((uVar2 & 1) == 0) {
            uVar9 = (u64)(0x12);
          }
          if ((uVar2 & 2) != 0) {
            uVar9 = (u64)(1);
          }
          if ((uVar2 & 4) != 0) {
            uVar9 = (u64)(2);
          }
          uVar7 = (u32)(((int(*)(u64, int, float))ext::FUN_180238e90)((u64)(param_1), (int)((int)uVar9), (float)(*(float *)((s64)param_1 + uVar9 * 4 + 0x10d4))));
          (**(code **)(lVar4 + 0xe8))(param_1,uVar7,0);
          if ((char)param_1[0x2e6] == '\0') {
            fVar11 = (float)(1.0f);
            if ((*(char *)((s64)param_1 + 0xe34) == '\x02') &&
               (*(char *)((s64)param_1 + 0xe35) == '\x02')) {
              fVar11 = (float)(9999.0f);
            }
            fVar1 = (float)(*(float *)(param_1 + 0x2e7));
            *(float *)(param_1 + 0x2e7) = fVar1 - fVar11;
            if (*(char *)((s64)param_1 + 0x171a) == '\0') {
              if (0.0f <= fVar1 - fVar11) goto LAB_1802c8f39;
              ((u64(*)(s64))ext::FUN_1802c95b0)((s64)((s64)param_1));
            }
          }
          else if (*(int *)((s64)param_1 + 0xe44) < 1) {
            *(u8 *)((s64)param_1 + 0xe35) = 3;
          }
          else if (*(char *)((s64)param_1 + 0x171a) == '\0') {
LAB_1802c8f39:
            ((u64(*)(s64))ext::FUN_1802c94b0)((s64)((s64)param_1));
          }
        }
      }
      uVar9 = (u64)(uVar8);
      if ((*(u32 *)(param_1 + 0x234) & 0x3000) != 0) {
        if (*(char *)((s64)param_1 + 0x1724) == '\0') {
          *(u8 *)((s64)param_1 + 0x1724) = 0x1e;
          ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xbd, 0x21, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
        }
        uVar9 = (u64)(((u64(*)(s64))ext::FUN_1802c9210)((s64)(param_1)));
        uVar9 = (u64)(uVar9 & 0xffffffff);
        if (*(char *)((s64)param_1 + 0x171a) == '\0') {
          *(u16 *)((s64)param_1 + 0x122a) = *(u16 *)((s64)param_1 + 0x122a) & 0xfff7
          ;
          *(u32 *)((s64)param_1 + 0xe34) = 2;
          if ((int)param_1[0x1d1] - 0x265U < 3) {
            *(u32 *)((s64)param_1 + 0x115c) = 0x3f800000;
          }
        }
        cVar10 = (char)('\x01');
      }
      if ((*(u32 *)(param_1 + 0x234) & 0x300) != 0) {
        if (*(char *)((s64)param_1 + 0x1724) == '\0') {
          *(u8 *)((s64)param_1 + 0x1724) = 0x1e;
          ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xbd, 0x1f, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
        }
        if (*(char *)((s64)param_1 + 0x171a) == '\0') {
          *(u16 *)((s64)param_1 + 0x122a) = *(u16 *)((s64)param_1 + 0x122a) & 0xfff7
          ;
          *(u32 *)((s64)param_1 + 0xe34) = 2;
          if ((int)param_1[0x1d1] - 0x265U < 3) {
            *(u32 *)((s64)param_1 + 0x115c) = 0x3f800000;
          }
        }
        uVar9 = (u64)(((u64(*)(s64))ext::FUN_1802c9210)((s64)(param_1)));
        uVar9 = (u64)(uVar9 & 0xffffffff);
        cVar10 = (char)('\x01');
      }
      if ((*(u32 *)(param_1 + 0x234) & 0xc00) != 0) {
        if (*(char *)((s64)param_1 + 0x1724) == '\0') {
          *(u8 *)((s64)param_1 + 0x1724) = 0x1e;
          ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xbd, 0x20, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
        }
        if (*(char *)((s64)param_1 + 0x171a) == '\0') {
          *(u16 *)((s64)param_1 + 0x122a) = *(u16 *)((s64)param_1 + 0x122a) & 0xfff7
          ;
          *(u32 *)((s64)param_1 + 0xe34) = 2;
          if ((int)param_1[0x1d1] - 0x265U < 3) {
            *(u32 *)((s64)param_1 + 0x115c) = 0x3f800000;
          }
        }
        uVar9 = (u64)(((u64(*)(s64))ext::FUN_1802c9210)((s64)(param_1)));
        uVar9 = (u64)(uVar9 & 0xffffffff);
        cVar10 = (char)('\x01');
      }
      if ((*(u32 *)(param_1 + 0x234) & 0x18000) == 0) {
        if (cVar10 != '\x01') {
          return (u8)(cVar10);
        }
      }
      else {
        if (*(char *)((s64)param_1 + 0x1724) == '\0') {
          *(u8 *)((s64)param_1 + 0x1724) = 0x1e;
          ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xbd, 0x22, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
        }
        if (*(char *)((s64)param_1 + 0x171a) == '\0') {
          *(u16 *)((s64)param_1 + 0x122a) = *(u16 *)((s64)param_1 + 0x122a) & 0xfff7
          ;
          *(u32 *)((s64)param_1 + 0xe34) = 2;
          if ((int)param_1[0x1d1] - 0x265U < 3) {
            *(u32 *)((s64)param_1 + 0x115c) = 0x3f800000;
          }
        }
        uVar9 = (u64)(((u64(*)(s64))ext::FUN_1802c9210)((s64)(param_1)));
        uVar9 = (u64)(uVar9 & 0xffffffff);
      }
      goto LAB_1802c91c1;
    }
  }
  pfVar3 = (float *)((float *)param_1[0x15]);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(*pfVar3), (float)(pfVar3[1] + 20.0f), (float)(pfVar3[2]), (float)(1.0f));
  ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(2, 0x1e, 0, (u64)(local_38), 1.0f, 0xffffffff);
LAB_1802c91c1:
  (**(code **)(*param_1 + 0xe8))(param_1,uVar9,0);
  (**(code **)(*param_1 + 0xf0))(param_1);
  return (u8)(1);
}

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180671248[]; void FUN_18013f2e0(); }
// FUNCTION: MAIN 0x1802c9300
extern "C" void FUN_1802c9300(s64 param_1, u8 *param_2, float param_3, float param_4)
{
  float fVar1;
  float fVar2;
  d2cVec local_38 [3];
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(param_2), (u64)(local_38), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)(local_38), (u64)(local_38));
  fVar1 = (float)(asinf(local_38[0].y));
  fVar1 = (float)(fVar1 + *(float *)(param_1 + 0xb0));
  fVar2 = (float)(-param_3);
  if ((-param_3 <= fVar1) && (fVar2 = param_3, fVar1 <= param_3)) {
    fVar2 = (float)(fVar1);
  }
  fVar2 = (float)(*(float *)(param_1 + 0xb0) - fVar2);
  *(float *)(param_1 + 0xb0) = fVar2;
  fVar1 = (float)(-1.0471976f);
  if ((-1.0471976f <= fVar2) && (fVar1 = 1.0471976f, fVar2 <= 1.0471976f)) {
    fVar1 = (float)(fVar2);
  }
  *(float *)(param_1 + 0xb0) = fVar1;
  fVar2 = (float)(atan2f(local_38[0].x,local_38[0].z));
  fVar1 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 - *(float *)(param_1 + 0xb4))));
  fVar2 = (float)(-param_4);
  if ((-param_4 <= fVar1) && (fVar2 = param_4, fVar1 <= param_4)) {
    fVar2 = (float)(fVar1);
  }
  fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 + *(float *)(param_1 + 0xb4))));
  *(float *)(param_1 + 0xb4) = fVar2;
  return;
}

namespace ext { void FUN_1801bd580(); }
// FUNCTION: MAIN 0x1802c9a70
extern "C" void FUN_1802c9a70(s64 param_1, char param_2)
{
  float fVar1;
  if ((((param_2 != '\0') ||
       ((*(char *)(param_1 + 0xe34) == '\x01' &&
        (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
         (*(char *)(param_1 + 0xe35) == '\x02')))))) &&
      ((*(int *)(param_1 + 0xe88) != 0x211 ||
       ((*(char *)(param_1 + 0x1730) != '\0' && (*(char *)(param_1 + 0x1740) == '\0')))))) &&
     (((*(char *)(param_1 + 0x1730) == '\0' &&
       ((*(int *)(param_1 + 0xe88) != 0x266 || (fVar1 = ((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)), 0.5f <= fVar1)))) &&
      (*(int *)(param_1 + 0xe88) != 0x265)))) {
    *(u32 *)(param_1 + 0xe34) = 0x1101;
    *(u16 *)(param_1 + 0x122a) = *(u16 *)(param_1 + 0x122a) & 0xfff7;
  }
  return;
}

// FUNCTION: MAIN 0x1802c9d90
extern "C" float FUN_1802c9d90(s64 param_1, char param_2)
{
  float xin_XMM0_Da;
  xin_XMM0_Da = (float)(0);
  if ((((param_2 != '\0') ||
       ((*(char *)(param_1 + 0xe34) == '\x01' &&
        (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
         (*(char *)(param_1 + 0xe35) == '\x02')))))) &&
      ((*(int *)(param_1 + 0xe88) != 0x211 ||
       ((xin_XMM0_Da = (float)*(int *)(param_1 + 0x1020) * 0.8f,
        (float)*(int *)(param_1 + 0xe44) <= xin_XMM0_Da && (*(char *)(param_1 + 0x1730) == '\0'))))))
     && (1 < *(int *)(param_1 + 0xe88) - 0x266U)) {
    *(u32 *)(param_1 + 0xe34) = 0x1401;
    *(u16 *)(param_1 + 0x122a) = *(u16 *)(param_1 + 0x122a) & 0xfff7;
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { void FUN_1801bd580(); }
// FUNCTION: MAIN 0x1802c9fd0
extern "C" void FUN_1802c9fd0(s64 param_1, char param_2)
{
  float fVar1;
  if ((((param_2 != '\0') ||
       ((*(char *)(param_1 + 0xe34) == '\x01' &&
        (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
         (*(char *)(param_1 + 0xe35) == '\x02')))))) &&
      ((*(int *)(param_1 + 0xe88) != 0x211 || (*(char *)(param_1 + 0x1730) == '\0')))) &&
     ((*(int *)(param_1 + 0xe88) != 0x266 || (fVar1 = ((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)), 0.9f <= fVar1)))) {
    *(u32 *)(param_1 + 0xe34) = 0x401;
    *(u16 *)(param_1 + 0x122a) = *(u16 *)(param_1 + 0x122a) & 0xfff7;
  }
  return;
}

namespace ext { void FUN_1801bd580(); }
// FUNCTION: MAIN 0x1802ca100
extern "C" void FUN_1802ca100(s64 param_1, char param_2)
{
  float fVar1;
  if ((((param_2 != '\0') ||
       ((*(char *)(param_1 + 0xe34) == '\x01' &&
        (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
         (*(char *)(param_1 + 0xe35) == '\x02')))))) &&
      ((*(int *)(param_1 + 0xe88) != 0x211 || (*(char *)(param_1 + 0x1730) == '\0')))) &&
     ((*(int *)(param_1 + 0xe88) != 0x266 || (fVar1 = ((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)), 0.3f <= fVar1)))) {
    *(u32 *)(param_1 + 0xe34) = 0x501;
    *(u16 *)(param_1 + 0x122a) = *(u16 *)(param_1 + 0x122a) & 0xfff7;
  }
  return;
}

namespace ext { void FUN_1801bd580(); }
// FUNCTION: MAIN 0x1802ca190
extern "C" void FUN_1802ca190(s64 param_1, char param_2)
{
  float fVar1;
  if ((((param_2 != '\0') ||
       ((*(char *)(param_1 + 0xe34) == '\x01' &&
        (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
         (*(char *)(param_1 + 0xe35) == '\x02')))))) &&
      ((*(int *)(param_1 + 0xe88) != 0x211 || (*(char *)(param_1 + 0x1730) == '\0')))) &&
     ((*(int *)(param_1 + 0xe88) != 0x266 || (fVar1 = ((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)), 0.3f <= fVar1)))) {
    *(u32 *)(param_1 + 0xe34) = 0x601;
    *(u16 *)(param_1 + 0x122a) = *(u16 *)(param_1 + 0x122a) & 0xfff7;
  }
  return;
}

namespace ext { extern u8 DAT_180670da0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1802ca3d0
extern "C" void FUN_1802ca3d0(s64 param_1, char param_2)
{
  D2Buf<56> d2fr_38_b;
  s64 lVar1;
  d2cVec *pcVar2;
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_38_b.w);
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_38_b.w + 16);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_38_b.w + 32);
  if ((param_2 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
       (*(char *)(param_1 + 0xe35) == '\x02')))))) {
    if (1 < *(int *)(param_1 + 0xe88) - 0x266U) {
      *(u32 *)(param_1 + 0xe34) = 1;
      *(u16 *)(param_1 + 0x122a) = *(u16 *)(param_1 + 0x122a) & 0xfff7;
      return;
    }
    lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    pcVar2 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar1 + 0xa8)), (u64)(&local_28), (u64)(*(d2cVec **)(param_1 + 0xa8))));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670da0))((u64)(*(d2cVec **)(lVar1 + 0xa8)), (u64)(&local_38), (u64)(pcVar2));
    pcVar2 = (d2cVec *)((d2cVec *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_28), (u64)(&local_38)));
    if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x01')) {
      *(u32 *)(param_1 + 0xe34) = 0x101;
      *(u16 *)(param_1 + 0x122a) = *(u16 *)(param_1 + 0x122a) & 0xfff7;
    }
    pcVar2 = (d2cVec *)((d2cVec *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_18), (u64)(pcVar2)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x16d0)), (u64)(pcVar2));
    *(u32 *)(param_1 + 0x16e0) = 0x3d567750;
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; }
// FUNCTION: MAIN 0x1802ca540
extern "C" void FUN_1802ca540(s64 param_1, u8 *param_2, float param_3_f, char param_4)
{
  u8 *pcVar1;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  if ((param_4 != '\0') ||
     ((*(char *)(param_1 + 0xe34) == '\x01' &&
      (((*(char *)(param_1 + 0xe35) == '\0' || (*(char *)(param_1 + 0xe35) == '\x01')) ||
       (*(char *)(param_1 + 0xe35) == '\x02')))))) {
    if ((*(char *)(param_1 + 0xe34) != '\x01') || (*(char *)(param_1 + 0xe35) != '\x01')) {
      *(u32 *)(param_1 + 0xe34) = 0x101;
      *(u16 *)(param_1 + 0x122a) = *(u16 *)(param_1 + 0x122a) & 0xfff7;
    }
    pcVar1 = (u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(param_2)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x16d0)), (u64)(pcVar1));
    *(float *)(param_1 + 0x16e0) = param_3_f;
  }
  return;
}
