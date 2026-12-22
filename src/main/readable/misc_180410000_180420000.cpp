#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 180410000_180420000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a90b8[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807ab224[]; extern u8 DAT_180b205c0[]; void FUN_1801b36f0(); void FUN_1801b48e0(); void FUN_1801b4a00(); void FUN_1801b63b0(); void FUN_1801b6b50(); void FUN_1801b6cf0(); void FUN_1801b71a0(); void FUN_18040efe0(); void FUN_18040f220(); void FUN_18040f300(); void FUN_1804244c0(); void FUN_1804246b0(); void FUN_1804246d0(); void FUN_180424790(); void FUN_180436610(); void FUN_180436620(); void FUN_180436630(); void FUN_18043ae10(); void FUN_18043afe0(); void FUN_180496830(); void FUN_180496f80(); }
// FUNCTION: MAIN 0x180410090
extern "C" void FUN_180410090(s64 param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  u8 uVar6;
  short sVar7;
  int xo_EAX;
  int xo_EAX_00;
  u64 uVar8;
  s64 lVar9;
  s64 lVar10;
  int iVar11;
  u8 bVar12;
  int *piVar13;
  int iVar14;
  u32 uVar15;
  if (*(int *)(param_1 + 0x130) == 0) {
    ((u64(*)(s64))ext::FUN_18040f220)((s64)(param_1));
  }
  else {
    ((u64(*)(s64))ext::FUN_18040f300)((s64)(param_1));
  }
  *(u8 *)(param_1 + 0x128) = 0;
  iVar11 = (int)(0);
  piVar13 = (int *)((int *)(param_1 + 0x38));
  do {
    if (*piVar13 != 0) {
      *(char *)(param_1 + 0x128) = (char)iVar11 + '\x01';
    }
    iVar11 = (int)(iVar11 + 1);
    piVar13 = (int *)(piVar13 + 1);
  } while (iVar11 < 0x3c);
  iVar11 = (int)(0);
  do {
    iVar14 = (int)(*(int *)(param_1 + 0x38 + (s64)(*(char *)(param_1 + 0x129) + iVar11) * 4));
    uVar8 = (u64)(((u64(*)(u64, int))ext::FUN_1804244c0)((u64)(*(u64 *)((*(u8 **)ext::DAT_1807a90b8) + 0xf8)), (int)(iVar14)));
    cVar4 = (char)((char)iVar11);
    ((u64(*)(s64, u8, u64))ext::FUN_1801b71a0)((s64)(param_1 + 8), (u8)(cVar4 + 8), (u64)(uVar8));
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 8), (u8)(cVar4 + 0x46), (char)(iVar14 != 0));
    uVar15 = (u32)(0x80808080);
    if (*(int *)(param_1 + 0x130) == 0) {
      if (((((u32 *)ext::DAT_1807ab224))[(s64)iVar14 * 3] & 0x4000000) == 0) {
        uVar8 = (u64)(((u64(*)(u64, u32))ext::FUN_180496830)((u64)((*(u8 **)ext::DAT_1807ab210)), (u32)(iVar14)));
        uVar15 = (u32)(0x80808080);
        if ((char)uVar8 == '\0') {
          uVar15 = (u32)(0x38808080);
        }
      }
    }
    else if (*(int *)(param_1 + 0x130) == 2) {
      if (iVar14 - 0x10U < 0xf) {
        uVar8 = (u64)(((u64(*)(u64, u32))ext::FUN_1804246d0)((u64)(*(u64 *)((*(u8 **)ext::DAT_1807a90b8) + 0xf8)), (u32)(iVar14)));
        uVar8 = (u64)(((u64(*)(int))ext::FUN_18043ae10)((int)((int)uVar8)));
        uVar8 = (u64)(((u64(*)(u8))ext::FUN_18043afe0)((u8)((char)uVar8)));
        if ((char)uVar8 == '\0') goto LAB_1804101ba;
      }
      uVar15 = (u32)(0x38808080);
    }
LAB_1804101ba:
    ((u64(*)(s64, u8, u32))ext::FUN_1801b6b50)((s64)(param_1 + 8), (u8)(cVar4 + 0x46), (u32)(uVar15));
    if ((*(int *)(param_1 + 0x130) - 1U < 2) || (((((u32 *)ext::DAT_1807ab224))[(s64)iVar14 * 3] & 0x4000000) != 0)) {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 8), (u8)(cVar4 + 0x32), '\0');
    }
    else {
      sVar7 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), (int)(iVar14)));
      ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)(param_1 + 8), (u8)(cVar4 + 0x32), (u32)((int)sVar7));
    }
    iVar11 = (int)(iVar11 + 1);
  } while (iVar11 < 0x14);
  piVar13 = (int *)((int *)(param_1 + 0x38));
  iVar11 = (int)(0);
  iVar14 = (int)(0);
  do {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 8), (u8)((char)iVar14 + 0x21), '\0');
    iVar14 = (int)(iVar14 + 1);
  } while (iVar14 < 0xf);
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 8), 0x5f, '\0');
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 8), 0x60, '\0');
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 8), 0x61, '\0');
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 8), 0x62, '\0');
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 8), 99, '\0');
  if (*(int *)(param_1 + 0x130) - 1U < 2) {
    iVar14 = (int)(0);
    do {
      iVar5 = (int)(*(int *)(param_1 + 0x38 + (s64)(*(char *)(param_1 + 0x129) + iVar14) * 4));
      if (iVar5 != 0) {
        xo_EAX = (int)(((u64(*)(u64))ext::FUN_1804246b0)((u64)(*(u64 *)((*(u8 **)ext::DAT_1807a90b8) + 0xf8))));
        if (iVar5 == xo_EAX) {
          ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 8), 0x5f, '\x01');
          bVar12 = (u8)(0x5f);
LAB_18041039f:
          ((u64(*)(s64, u8, u8))ext::FUN_1801b36f0)((s64)(param_1 + 8), (u8)(bVar12), (u8)((char)iVar14 + 0x46));
        }
        else {
          xo_EAX_00 = (int)(((u64(*)(u64))ext::FUN_180424790)((u64)(*(u64 *)((*(u8 **)ext::DAT_1807a90b8) + 0xf8))));
          if (iVar5 == xo_EAX_00) {
            ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 8), 0x60, '\x01');
            bVar12 = (u8)(0x60);
            goto LAB_18041039f;
          }
          uVar6 = (u8)(((u8(*)(s64 *, u64))ext::FUN_180436610)((s64 *)(((u8 *)ext::DAT_180b205c0)), 0));
          if (iVar5 == (int)(uVar6)) {
            ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 8), 0x61, '\x01');
            bVar12 = (u8)(0x61);
            goto LAB_18041039f;
          }
          uVar6 = (u8)(((u8(*)(s64 *, u64))ext::FUN_180436620)((s64 *)(((u8 *)ext::DAT_180b205c0)), 0));
          if (iVar5 == (int)(uVar6)) {
            ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 8), 0x62, '\x01');
            bVar12 = (u8)(0x62);
            goto LAB_18041039f;
          }
          uVar6 = (u8)(((u8(*)(s64 *, u64))ext::FUN_180436630)((s64 *)(((u8 *)ext::DAT_180b205c0)), 0));
          if (iVar5 == (int)(uVar6)) {
            ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 8), 99, '\x01');
            bVar12 = (u8)(99);
            goto LAB_18041039f;
          }
        }
        if (iVar5 - 0x10U < 0xf) {
          uVar8 = (u64)(((u64(*)(u64, u32))ext::FUN_1804246d0)((u64)(*(u64 *)((*(u8 **)ext::DAT_1807a90b8) + 0xf8)), (u32)(iVar5)));
          uVar8 = (u64)(((u64(*)(int))ext::FUN_18043ae10)((int)((int)uVar8)));
          uVar8 = (u64)(((u64(*)(u8))ext::FUN_18043afe0)((u8)((char)uVar8)));
          if ((char)uVar8 != '\0') {
            ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 8), (u8)(((char)iVar5 - *(char *)(param_1 + 0x129)) + 0x11), '\x01');
          }
        }
      }
      iVar14 = (int)(iVar14 + 1);
    } while (iVar14 < 0x14);
  }
  if (*(int *)(param_1 + 0x130) == 0) {
    if ('\0' < *(char *)(param_1 + 0x128)) {
      do {
        if (((((u32 *)ext::DAT_1807ab224))[(s64)*piVar13 * 3] & 0x4000000) != 0) goto LAB_180410453;
        iVar11 = (int)(iVar11 + 1);
        piVar13 = (int *)(piVar13 + 1);
      } while (iVar11 < *(char *)(param_1 + 0x128));
    }
    iVar11 = (int)(-1);
  }
  else {
    iVar11 = (int)(((u32(*)(s64))ext::FUN_18040efe0)((s64)(param_1)));
  }
LAB_180410453:
  if ((*(char *)(param_1 + 0x129) < iVar11) && (iVar11 <= *(char *)(param_1 + 0x129) + 0xf)) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 8), 3, '\x01');
    lVar9 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 8), 0x4b));
    lVar10 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 8), 0x46));
    fVar1 = (float)(*(float *)(lVar9 + 0xc));
    fVar2 = (float)(*(float *)(lVar10 + 0xc));
    cVar4 = (char)(*(char *)(param_1 + 0x129));
    lVar9 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 8), 3));
    fVar3 = (float)(*(float *)(lVar9 + 0xc));
    lVar9 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 3));
    *(float *)(lVar9 + 0x24) = (float)(((iVar11 - cVar4) + -1) / 5) * (fVar1 - fVar2) + fVar3;
    return;
  }
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 8), 3, '\0');
  return;
}

namespace ext { extern u8 DAT_180b1eb98[]; void FUN_1801b48e0(); void FUN_1801b4a00(); void FUN_1801b4f00(); void FUN_1801b63b0(); void FUN_180412340(); }
// FUNCTION: MAIN 0x180410540
extern "C" float FUN_180410540(s64 *param_1)
{
  s64 *plVar1;
  u8 bVar2;
  u32 uVar3;
  u32 uVar4;
  s64 lVar5;
  s64 lVar6;
  s64 lVar7;
  s64 lVar8;
  s64 lVar9;
  u64 uVar10;
  int iVar11;
  float fVar12;
  plVar1 = (s64 *)(param_1 + 0xe);
  lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(plVar1), 0x17));
  lVar6 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(plVar1), 0x17));
  if (*(char *)((s64)param_1 + 0x53) == '\0') {
    (**(code **)(*param_1 + 0x38))
              (param_1,(int)*(char *)((s64)param_1 + 0xd2) +
                       (int)*(char *)((s64)param_1 + 0xd1));
    lVar8 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(plVar1), (int)(*(char *)((s64)param_1 + 0xd1) + 0x1a)));
    D2_LOCKCAS2_OR(*(u32 *)(lVar8 + 0xa8), 0x20000000);
    *(char *)((s64)param_1 + 0x53) = *(char *)((s64)param_1 + 0x53) + '\x01';
    lVar8 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(plVar1), (int)(*(char *)((s64)param_1 + 0xd1) + 0x31)));
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)plVar1), (u8)(*(char *)((s64)param_1 + 0xd1) + 0x31), '\0');
    uVar10 = (u64)(0);
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)plVar1), 0x17, '\x01');
    *(u32 *)(lVar5 + 0x20) = *(u32 *)(lVar8 + 0x20);
    *(u32 *)(lVar5 + 0x24) = *(u32 *)(lVar8 + 0x24);
    ((s64(*)(s64, u64, float *, float *))ext::FUN_1801b4f00)((s64)(plVar1), (u64)(CONCAT71((s64)((u64)uVar10 >> 8),0x12)), (float *)(lVar5 + 0x2c), (float *)(lVar5 + 0x30));
    lVar9 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(plVar1), 0x18));
    lVar7 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(plVar1), (int)(*(char *)((s64)param_1 + 0xd1) + 8)));
    *(u16 *)(lVar9 + 0x78) = *(u16 *)(lVar7 + 0x78);
    (*(float*)ext::DAT_180b1eb98) = *(float *)(lVar6 + 0xc) - *(float *)(lVar8 + 0x24);
    *(u8 *)(param_1 + 0x1a) = 0;
  }
  else if (*(char *)((s64)param_1 + 0x53) != '\x01') goto LAB_180410764;
  fVar12 = (float)(1.0f - (float)(int)(char)param_1[0x1a] * 0.05f);
  fVar12 = (float)(fVar12 * fVar12);
  lVar8 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(plVar1), 0x10));
  *(char *)(lVar8 + 0x3b) = (char)(s64)(fVar12 * 128.0f);
  lVar9 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(plVar1), 0x28));
  bVar2 = (u8)(*(u8 *)(lVar8 + 0x3b));
  *(u8 *)(lVar9 + 0x3b) = bVar2;
  if (bVar2 < 0x28) {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)plVar1), 0x29, '\0');
  }
  *(float *)(lVar5 + 0x24) = *(float *)(lVar6 + 0xc) - (*(float*)ext::DAT_180b1eb98) * fVar12;
  lVar8 = (s64)(param_1[0x1a]);
  *(char *)(param_1 + 0x1a) = (char)lVar8 + '\x01';
  if ((char)lVar8 == '\x14') {
    *(u32 *)(lVar5 + 0x24) = *(u32 *)(lVar6 + 0xc);
    *(u16 *)((s64)param_1 + 0x51) = 1;
    *(u8 *)((s64)param_1 + 0x53) = 0;
    ((u64(*)(s64, char))ext::FUN_180412340)((s64)((s64)(param_1 + 0x28)), '\0');
  }
LAB_180410764:
  iVar11 = (int)(1);
  do {
    lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(plVar1), (int)(iVar11 + 0x30)));
    iVar11 = (int)(iVar11 + 1);
    fVar12 = (float)(*(float *)(lVar5 + 0x24) + 50.0f);
    *(float *)(lVar5 + 0x24) = fVar12;
  } while (iVar11 < 6);
  return (float)(fVar12);
}

namespace ext { extern u8 DAT_180671158[]; extern u8 DAT_180671330[]; extern u8 DAT_180b6ac48[]; void FUN_180145350(); void FUN_180182ce0(); void FUN_1801b54e0(); void FUN_180410540(); void FUN_1804111d0(); void FUN_1804113a0(); void FUN_180411570(); void FUN_1804117e0(); void FUN_180411960(); void FUN_180411b80(); void FUN_180411c40(); void FUN_1804121d0(); }
// FUNCTION: MAIN 0x180410f40
extern "C" void FUN_180410f40(s64 *param_1)
{
  D2Buf<24> d2fr_18_b;
  s64 *plVar1;
  char cVar2;
  s32 MVar3;
  u8 *this_;
  u8 *pcVar4;
  u32 &local_18 = *(u32 *)((u8 *)d2fr_18_b.w);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_18_b.w + 4);
  s64 * &local_10 = *(s64 * *)((u8 *)d2fr_18_b.w + 8);
  if (*(char *)((s64)param_1 + 0x51) == '\0') {
    cVar2 = (char)(*(char *)((s64)param_1 + 0x52));
    if (cVar2 == '\0') {
      ((u64(*)(s64 *))ext::FUN_180411c40)((s64 *)(param_1));
    }
    else if (cVar2 == '\x01') {
      ((u64(*)(s64))ext::FUN_1804113a0)((s64)((s64)param_1));
    }
    else if (cVar2 == '\x02') {
      ((u64(*)(s64))ext::FUN_1804111d0)((s64)((s64)param_1));
    }
    else if (cVar2 == '\x03') {
      ((u64(*)(s64 *))ext::FUN_180410540)((s64 *)(param_1));
    }
    else if (cVar2 == '\x04') {
      ((u64(*)(s64))ext::FUN_180411570)((s64)((s64)param_1));
    }
  }
  else if (*(char *)((s64)param_1 + 0x51) == '\x01') {
    cVar2 = (char)(*(char *)((s64)param_1 + 0x52));
    if (cVar2 == '\0') {
      ((u64(*)(s64))ext::FUN_1804117e0)((s64)((s64)param_1));
    }
    else if (cVar2 == '\x01') {
      ((u64(*)(s64))ext::FUN_180411960)((s64)((s64)param_1));
    }
    else if (cVar2 == '\x02') {
      ((u64(*)(s64))ext::FUN_180411b80)((s64)((s64)param_1));
    }
  }
  plVar1 = (s64 *)(param_1 + 0xe);
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)((s64)plVar1));
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)((s64)(param_1 + 0x14)));
  ((u64(*)(s64, int))ext::FUN_1804121d0)((s64)((s64)(param_1 + 0x28)), (int)((int)*(char *)((s64)param_1 + 0xd2)));
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
  MVar3 = (s32)(((s32(*)(u64))(*(void **)ext::DAT_180671158))((u64)(this_)));
  if (*(s32 *)((s64)param_1 + 0xec) != MVar3) {
    local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_14 = (u32)((u32)*(u16 *)(pcVar4 + 0x20c));
    local_10 = (s64 *)(plVar1);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf0, 0x16);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf1, 0x20);
    *(s32 *)((s64)param_1 + 0xec) = MVar3;
  }
  pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  if (*(u32 *)(param_1 + 0x1d) != (u32)*(u16 *)(pcVar4 + 0x20c)) {
    local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_14 = (u32)((u32)*(u16 *)(pcVar4 + 0x20c));
    local_10 = (s64 *)(plVar1);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf0, 0x16);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf1, 0x20);
    pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    *(u32 *)(param_1 + 0x1d) = (u32)*(u16 *)(pcVar4 + 0x20c);
  }
  return;
}

namespace ext { extern u8 DAT_18079ba28[]; void FUN_1801b55a0(); void FUN_1803eb870(); void FUN_180412350(); void FUN_180417bf0(); void FUN_180432a70(); void FUN_180432f80(); }
// FUNCTION: MAIN 0x1804110f0
extern "C" void FUN_1804110f0(s64 param_1)
{
  int iVar1;
  u8 *puVar2;
  char cVar3;
  ((u64(*)(s64))ext::FUN_180432f80)((s64)(param_1 + 0xf0));
  do {
    cVar3 = (char)(((bool(*)(s64))ext::FUN_180432a70)((s64)(param_1 + 0xf0)));
  } while (cVar3 == '\0');
  ((u64(*)(s64))ext::FUN_1803eb870)((s64)(*(u64 *)(param_1 + 0xd8)));
  *(u64 *)(param_1 + 0xd8) = 0;
  ((u64(*)(u64 *))ext::FUN_180412350)((u64 *)(param_1 + 0x140));
  ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 0xa0));
  ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 0x70));
  puVar2 = (u8 *)((*(u8 **)ext::DAT_18079ba28));
  iVar1 = (int)(*(int *)(param_1 + 0x178));
  *(u64 *)((*(u8 **)ext::DAT_18079ba28) + (s64)iVar1 * 0x10) = 0;
  *(u64 *)(puVar2 + (s64)iVar1 * 0x10 + 8) = 0;
  ((u64(*)(s64))ext::FUN_180417bf0)((s64)(param_1));
  *(u32 *)(param_1 + 0x50) = 1;
  *(u8 *)(param_1 + 0x6c) = 1;
  return;
}

namespace ext { extern u8 DAT_1807a90b0[]; void FUN_1801b31d0(); void FUN_1801b3530(); void FUN_1801b48e0(); void FUN_1801b4a00(); void FUN_1801b5d20(); void FUN_1801b8180(); void FUN_1801b89c0(); void FUN_1801b8a90(); void FUN_180410830(); }
// FUNCTION: MAIN 0x1804111d0
extern "C" float FUN_1804111d0(s64 param_1)
{
  float fVar1;
  float fVar2;
  char cVar3;
  s64 lVar4;
  s64 lVar5;
  int iVar6;
  float xo_XMM0_Da;
  float fVar7;
  float xo_XMM0_Da_00;
  lVar4 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 0x70), 0x32));
  lVar5 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 0x70), 0x31));
  fVar1 = (float)(*(float *)(lVar4 + 0xc));
  fVar2 = (float)(*(float *)(lVar5 + 0xc));
  if (*(char *)(param_1 + 0x53) == '\0') {
    *(char *)(param_1 + 0xd0) = (char)(*(u8*)ext::DAT_1807a90b0);
    *(u8 *)(param_1 + 0x53) = 1;
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3530)((s64)(param_1 + 0x70), 0x36, 0x12);
    ((float(*)(s64, u8, u8))ext::FUN_1801b31d0)((s64)(param_1 + 0x70), 0x36, 0x12);
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3530)((s64)(param_1 + 0x70), 0x35, 0x13);
    xo_XMM0_Da = (float)(((float(*)(s64, u8, u8))ext::FUN_1801b31d0)((s64)(param_1 + 0x70), 0x35, 0x13));
  }
  else if (*(char *)(param_1 + 0x53) != '\x01') {
    return (float)(xo_XMM0_Da);
  }
  iVar6 = (int)(0);
  do {
    lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x70), (int)(iVar6 + 0x30)));
    fVar7 = (float)((float)(*(u8*)ext::DAT_1807a90b0));
    iVar6 = (int)(iVar6 + 1);
    *(float *)(lVar4 + 0x24) = *(float *)(lVar4 + 0x24) - (fVar1 - fVar2) / fVar7;
  } while (iVar6 < 7);
  cVar3 = (char)(*(char *)(param_1 + 0xd0));
  *(char *)(param_1 + 0xd0) = cVar3 + -1;
  if (cVar3 == '\0') {
    *(u16 *)(param_1 + 0x52) = 0;
    ((u64(*)(s64))ext::FUN_180410830)((s64)(param_1));
    lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x70), 0x35));
    lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x70), 0x34));
    ((u64(*)(s64, s64))ext::FUN_1801b8a90)((s64)(lVar5), (s64)(lVar4));
    lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x70), 0x35));
    lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x70), 0x34));
    ((u64(*)(s64, s64))ext::FUN_1801b89c0)((s64)(lVar5), (s64)(lVar4));
    lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x70), 0x36));
    lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x70), 0x35));
    ((u64(*)(s64, s64))ext::FUN_1801b8a90)((s64)(lVar5), (s64)(lVar4));
    lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x70), 0x36));
    lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x70), 0x35));
    ((u64(*)(s64, s64))ext::FUN_1801b89c0)((s64)(lVar5), (s64)(lVar4));
    ((u64(*)(s64, u8))ext::FUN_1801b5d20)((s64)(param_1 + 0x70), 0x36);
    xo_XMM0_Da_00 = (float)(((float(*)(s64, u8))ext::FUN_1801b8180)((s64)(param_1 + 0x70), 0x36));
    fVar7 = (float)(xo_XMM0_Da_00);
  }
  return (float)(fVar7);
}

namespace ext { extern u8 DAT_1807a90b0[]; void FUN_1801b31d0(); void FUN_1801b3530(); void FUN_1801b48e0(); void FUN_1801b4a00(); void FUN_1801b5d20(); void FUN_1801b8180(); void FUN_1801b89c0(); void FUN_1801b8a90(); void FUN_180410830(); }
// FUNCTION: MAIN 0x1804113a0
extern "C" float FUN_1804113a0(s64 param_1)
{
  float fVar1;
  float fVar2;
  char cVar3;
  s64 lVar4;
  s64 lVar5;
  int iVar6;
  float xo_XMM0_Da;
  float fVar7;
  float xo_XMM0_Da_00;
  lVar4 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 0x70), 0x32));
  lVar5 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 0x70), 0x31));
  fVar1 = (float)(*(float *)(lVar4 + 0xc));
  fVar2 = (float)(*(float *)(lVar5 + 0xc));
  if (*(char *)(param_1 + 0x53) == '\0') {
    *(char *)(param_1 + 0xd0) = (char)(*(u8*)ext::DAT_1807a90b0);
    *(u8 *)(param_1 + 0x53) = 1;
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3530)((s64)(param_1 + 0x70), 0x30, 0x12);
    ((float(*)(s64, u8, u8))ext::FUN_1801b31d0)((s64)(param_1 + 0x70), 0x30, 0x12);
    ((u64(*)(s64, u8, u8))ext::FUN_1801b3530)((s64)(param_1 + 0x70), 0x31, 0x13);
    xo_XMM0_Da = (float)(((float(*)(s64, u8, u8))ext::FUN_1801b31d0)((s64)(param_1 + 0x70), 0x31, 0x13));
  }
  else if (*(char *)(param_1 + 0x53) != '\x01') {
    return (float)(xo_XMM0_Da);
  }
  iVar6 = (int)(0);
  do {
    lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x70), (int)(iVar6 + 0x30)));
    fVar7 = (float)((float)(*(u8*)ext::DAT_1807a90b0));
    iVar6 = (int)(iVar6 + 1);
    *(float *)(lVar4 + 0x24) = (fVar1 - fVar2) / fVar7 + *(float *)(lVar4 + 0x24);
  } while (iVar6 < 7);
  cVar3 = (char)(*(char *)(param_1 + 0xd0));
  *(char *)(param_1 + 0xd0) = cVar3 + -1;
  if (cVar3 == '\0') {
    *(u16 *)(param_1 + 0x52) = 0;
    ((u64(*)(s64))ext::FUN_180410830)((s64)(param_1));
    lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x70), 0x31));
    lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x70), 0x32));
    ((u64(*)(s64, s64))ext::FUN_1801b8a90)((s64)(lVar5), (s64)(lVar4));
    lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x70), 0x31));
    lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x70), 0x32));
    ((u64(*)(s64, s64))ext::FUN_1801b89c0)((s64)(lVar5), (s64)(lVar4));
    lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x70), 0x30));
    lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x70), 0x31));
    ((u64(*)(s64, s64))ext::FUN_1801b8a90)((s64)(lVar5), (s64)(lVar4));
    lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x70), 0x30));
    lVar5 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x70), 0x31));
    ((u64(*)(s64, s64))ext::FUN_1801b89c0)((s64)(lVar5), (s64)(lVar4));
    ((u64(*)(s64, u8))ext::FUN_1801b5d20)((s64)(param_1 + 0x70), 0x30);
    xo_XMM0_Da_00 = (float)(((float(*)(s64, u8))ext::FUN_1801b8180)((s64)(param_1 + 0x70), 0x30));
    fVar7 = (float)(xo_XMM0_Da_00);
  }
  return (float)(fVar7);
}

namespace ext { void FUN_1801b3970(); void FUN_1801b48e0(); void FUN_1801b4a00(); void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x180411fe0
extern "C" void FUN_180411fe0(s64 *param_1, int param_2, u32 param_3)
{
  char cVar1;
  s64 lVar2;
  s64 lVar3;
  u8 bVar4;
  s64 *plVar5;
  cVar1 = (char)((**(code **)(*param_1 + 0x30))(param_1,param_3));
  bVar4 = (u8)((u8)param_2);
  if (cVar1 == '\0') {
    plVar5 = (s64 *)(param_1 + 0xe);
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)plVar5), (u8)(bVar4), '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)plVar5), (u8)(bVar4 + 0x20), '\x01');
    lVar2 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(plVar5), 0x19));
    lVar3 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(plVar5), (int)(param_2 + 0x19)));
    *(u8 *)(lVar3 + 0x7d) = *(u8 *)(lVar2 + 0x56);
  }
  else {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)(param_1 + 0xe)), (u8)(bVar4), '\x01');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)(param_1 + 0xe)), (u8)(bVar4 + 0x20), '\0');
    cVar1 = (char)((**(code **)(*param_1 + 0x40))(param_1,param_3));
    if (cVar1 == '\0') {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)(param_1 + 0xe)), (u8)(bVar4 + 0x19), '\x01');
      ((u64(*)(s64, u8, u8))ext::FUN_1801b3970)((s64)((s64)(param_1 + 0xe)), (u8)(bVar4 + 0x19), 0x27);
    }
  }
  return;
}

namespace ext { void FUN_1801b48e0(); void FUN_1801b4a00(); void FUN_1801b5380(); }
// FUNCTION: MAIN 0x1804120c0
extern "C" float FUN_1804120c0(s64 param_1, u32 param_2, int param_3, u16 param_4, int param_5)
{
  short sVar1;
  s64 lVar2;
  s64 lVar3;
  s64 lVar4;
  s64 lVar5;
  float fVar6;
  ((u64(*)(u64 *, u32, u32))ext::FUN_1801b5380)((u64 *)(param_1), (u32)(param_2), 7);
  *(short *)(param_1 + 0x30) = (short)param_3;
  *(u16 *)(param_1 + 0x32) = param_4;
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1), 1));
  lVar3 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1), 2));
  lVar4 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1), 4));
  lVar5 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1), 3));
  fVar6 = (float)(*(float *)(lVar3 + 0x18) - (*(float *)(lVar4 + 0x18) + *(float *)(lVar5 + 0x18)));
  *(float *)(lVar2 + 0x30) =
       ((fVar6 / (float)param_3) * (float)(int)*(short *)(param_1 + 0x32)) /
       *(float *)(lVar3 + 0x18);
  lVar4 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1), 3));
  sVar1 = (short)(*(short *)(param_1 + 0x32));
  *(float *)(lVar2 + 0x24) =
       (fVar6 / (float)(int)sVar1) * (float)param_5 + *(float *)(lVar3 + 0xc) +
       *(float *)(lVar4 + 0x18);
  return (float)((float)(int)sVar1);
}

namespace ext { void FUN_1801b48e0(); void FUN_1801b4a00(); void FUN_1801b54e0(); }
// FUNCTION: MAIN 0x1804121d0
extern "C" void FUN_1804121d0(s64 param_1, int param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  u32 uVar4;
  u32 uVar5;
  s64 lVar6;
  s64 lVar7;
  s64 lVar8;
  s64 lVar9;
  lVar6 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1), 1));
  lVar7 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1), 2));
  lVar8 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1), 4));
  lVar9 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1), 3));
  fVar1 = (float)(*(float *)(lVar8 + 0x18));
  fVar2 = (float)(*(float *)(lVar7 + 0x18));
  fVar3 = (float)(*(float *)(lVar9 + 0x18));
  lVar8 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1), 3));
  *(float *)(lVar6 + 0x24) =
       ((fVar2 - (fVar1 + fVar3)) / (float)(int)*(short *)(param_1 + 0x30)) * (float)param_2 +
       *(float *)(lVar7 + 0xc) + *(float *)(lVar8 + 0x18);
  lVar6 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1), 0));
  if ((*(u32 *)(lVar6 + 0xa8) >> 0x1d & 1) == 0) {
    lVar6 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1), 3));
    D2_LOCKCAS2_AND(*(u32 *)(lVar6 + 0xa8), 0xdfffffff);
    lVar6 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1), 4));
    D2_LOCKCAS2_AND(*(u32 *)(lVar6 + 0xa8), 0xdfffffff);
  }
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1806b07c0[]; extern u8 DAT_1806b07f8[]; extern u8 DAT_180b1f240[]; extern u8 DAT_180b1f510[]; void FUN_1801b23e0(); void FUN_180412580(); void FUN_180417ba0(); }
// FUNCTION: MAIN 0x1804123f0
extern "C" s64 FUN_1804123f0(s64 param_1)
{
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x38));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x70)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0xb0)));
  *(u32 *)(param_1 + 0xf0) = 0;
  *(u8 **)(param_1 + 0xf8) = ((u8 *)ext::DAT_180b1f240);
  ((u64 *(*)(u64 *))ext::FUN_180417ba0)((u64 *)((u64 *)(param_1 + 0x100)));
  *(u64 *)(param_1 + 0x100) = ((u64)ext::DAT_1806b07c0);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x160));
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x1b0));
  ((u64 *(*)(u64 *))ext::FUN_180417ba0)((u64 *)((u64 *)(param_1 + 0x218)));
  *(u64 *)(param_1 + 0x218) = ((u64)ext::DAT_1806b07f8);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x2e0));
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x310));
  ((u64 *(*)(u64 *))ext::FUN_180412580)((u64 *)(param_1 + 0x3d0));
  *(u8 **)(param_1 + 0x698) = ((u8 *)ext::DAT_180b1f510);
  return (s64)(param_1);
}

namespace ext { extern u8 DAT_180679520[]; extern u8 DAT_180679550[]; extern u8 DAT_1806b0500[]; extern u8 DAT_1806b0510[]; void FUN_1801b23e0(); void FUN_180417ba0(); }
namespace d2eh { struct B_1804124e0 { B_1804124e0() { ((void (*)(void *))ext::FUN_180417ba0)(this); } ~B_1804124e0(); }; struct D_1804124e0 : B_1804124e0 { D_1804124e0(); }; }
// FUNCTION: MAIN 0x1804124e0
d2eh::D_1804124e0::D_1804124e0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b0510);
  param_1[0x13] = ((u64)ext::DAT_1806b0500);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x14));
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x3b));
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x41));
  param_1[0x47] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x48));
  param_1[0x47] = ((u64)ext::DAT_180679550);
}

namespace ext { extern u8 DAT_180679520[]; extern u8 DAT_180679550[]; extern u8 DAT_180679580[]; extern u8 DAT_1806b0830[]; extern u8 DAT_1806b0860[]; extern u8 DAT_1806b0890[]; void FUN_1801b23e0(); void FUN_180417ba0(); }
namespace d2eh { struct B_180412580 { B_180412580() { ((void (*)(void *))ext::FUN_180417ba0)(this); } ~B_180412580(); }; struct D_180412580 : B_180412580 { D_180412580(); }; }
// FUNCTION: MAIN 0x180412580
d2eh::D_180412580::D_180412580()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806b0890);
  param_1[0xc] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0xd));
  param_1[0xc] = ((u64)ext::DAT_180679550);
  param_1[0x1d] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x1e));
  param_1[0x1d] = ((u64)ext::DAT_180679580);
  param_1[0x2f] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x30));
  param_1[0x2f] = ((u64)ext::DAT_1806b0830);
  param_1[0x3f] = ((u64)ext::DAT_180679520);
  ((u64 *(*)(u64 *))ext::FUN_1801b23e0)((u64 *)(param_1 + 0x40));
  param_1[0x3f] = ((u64)ext::DAT_1806b0860);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; void FUN_1802da050(); }
// FUNCTION: MAIN 0x180412be0
extern "C" void FUN_180412be0(u64 *param_1)
{
  D2Buf<72> d2fr_48_b;
  u64 uVar1;
  u64 uVar2;
  u8 *pcVar3;
  u8 *const local_48 = (u8 *)((u8 *)d2fr_48_b.w);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_48_b.w + 16);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_48));
  uVar1 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x352, (u64)(local_48), (s64)(local_48), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
  param_1[1] = uVar1;
  uVar1 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x353, (u64)(local_48), (s64)(local_48), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
  param_1[2] = uVar1;
  uVar1 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x354, (u64)(local_48), (s64)(local_48), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
  param_1[3] = uVar1;
  uVar1 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x355, (u64)(local_48), (s64)(local_48), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
  param_1[4] = uVar1;
  uVar1 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x357, (u64)(local_48), (s64)(local_48), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
  param_1[5] = uVar1;
  uVar1 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x356, (u64)(local_48), (s64)(local_48), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
  param_1[6] = uVar1;
  uVar1 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x351, (u64)(local_48), (s64)(local_48), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
  *param_1 = uVar1;
  uVar1 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x334, (u64)(local_48), (s64)(local_48), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
  uVar2 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x335, (u64)(local_48), (s64)(local_48), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
  pcVar3 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(-180.0f), (float)(-235.0f), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1[1] + 0xa0)), (u64)(pcVar3));
  pcVar3 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(-105.0f), (float)(-235.0f), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1[2] + 0xa0)), (u64)(pcVar3));
  pcVar3 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(-35.0f), (float)(-235.0f), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1[3] + 0xa0)), (u64)(pcVar3));
  pcVar3 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(35.0f), (float)(-235.0f), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1[5] + 0xa0)), (u64)(pcVar3));
  pcVar3 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(105.0f), (float)(-235.0f), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1[4] + 0xa0)), (u64)(pcVar3));
  pcVar3 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(180.0f), (float)(-235.0f), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1[6] + 0xa0)), (u64)(pcVar3));
  param_1[0x5a] = uVar1;
  param_1[0x5b] = uVar2;
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_18079ba28[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180b6b2b4[]; void FUN_1801b86d0(); void FUN_1803e0260(); void FUN_1803e10f0(); void FUN_1803e1130(); void FUN_1803e22d0(); void FUN_1803e5a80(); void FUN_1803e6040(); }
// FUNCTION: MAIN 0x180413060
extern "C" void FUN_180413060(s64 param_1)
{
  D2Buf<328> d2fr_148_b;
  u64 uVar1;
  s64 lVar2;
  u8 *this_;
  u8 auStackY_1c8 [32];
  u32 uVar3;
  u8 *const local_148 = (u8 *)((u8 *)d2fr_148_b.w);
  u32 &local_124 = *(u32 *)((u8 *)d2fr_148_b.w + 36);
  u32 &local_120 = *(u32 *)((u8 *)d2fr_148_b.w + 40);
  u32 &local_11c = *(u32 *)((u8 *)d2fr_148_b.w + 44);
  u32 &local_114 = *(u32 *)((u8 *)d2fr_148_b.w + 52);
  u32 &local_110 = *(u32 *)((u8 *)d2fr_148_b.w + 56);
  u16 &local_10c = *(u16 *)((u8 *)d2fr_148_b.w + 60);
  u32 &local_108 = *(u32 *)((u8 *)d2fr_148_b.w + 64);
  u32 &local_104 = *(u32 *)((u8 *)d2fr_148_b.w + 68);
  u32 &local_100 = *(u32 *)((u8 *)d2fr_148_b.w + 72);
  u8 *const local_f8 = (u8 *)((u8 *)d2fr_148_b.w + 80);
  float &local_e8 = *(float *)((u8 *)d2fr_148_b.w + 96);
  u8 *const local_d8 = (u8 *)(((u8 *)d2fr_148_b.w + 112));
  float *const local_b8 = (float *)(((u8 *)d2fr_148_b.w + 112) + 32);
  float &local_a8 = *(float *)(((u8 *)d2fr_148_b.w + 112) + 48);
  u32 &uStack_a4 = *(u32 *)(((u8 *)d2fr_148_b.w + 112) + 52);
  u32 &uStack_a0 = *(u32 *)(((u8 *)d2fr_148_b.w + 112) + 56);
  u32 &uStack_9c = *(u32 *)(((u8 *)d2fr_148_b.w + 112) + 60);
  float &local_88 = *(float *)(((u8 *)d2fr_148_b.w + 112) + 80);
  u32 &uStack_84 = *(u32 *)(((u8 *)d2fr_148_b.w + 112) + 84);
  u32 &uStack_80 = *(u32 *)(((u8 *)d2fr_148_b.w + 112) + 88);
  u32 &uStack_7c = *(u32 *)(((u8 *)d2fr_148_b.w + 112) + 92);
  u64 &local_78 = *(u64 *)(((u8 *)d2fr_148_b.w + 112) + 96);
  local_d8[0] = 0x2c;
  local_d8[1] = 0x88;
  local_d8[2] = 0x54;
  local_d8[3] = 0x40;
  local_d8[4] = 0x2c;
  local_d8[5] = 0x88;
  local_d8[6] = 0x54;
  local_d8[7] = 0;
  local_d8[8] = 0x2c;
  local_d8[9] = 0x88;
  local_d8[10] = 0x54;
  local_d8[0xb] = 0x40;
  local_d8[0xc] = 0x2c;
  local_d8[0xd] = 0x88;
  local_d8[0xe] = 0x54;
  local_d8[0xf] = 0;
  local_d8[0x10] = 0xde;
  local_d8[0x11] = 0x5e;
  local_d8[0x12] = 0x1f;
  local_d8[0x13] = 0;
  local_d8[0x14] = 0xde;
  local_d8[0x15] = 0x5e;
  local_d8[0x16] = 0x1f;
  local_d8[0x17] = 0x40;
  local_d8[0x18] = 0xde;
  local_d8[0x19] = 0x5e;
  local_d8[0x1a] = 0x1f;
  local_d8[0x1b] = 0;
  local_d8[0x1c] = 0xde;
  local_d8[0x1d] = 0x5e;
  local_d8[0x1e] = 0x1f;
  local_d8[0x1f] = 0x40;
  uVar1 = (u64)(((s64(*)(s64, u32))ext::FUN_1801b86d0)((s64)((*(u8 **)ext::DAT_18079ba28)), 0xb));
  local_104 = (u32)(1);
  local_10c = (u16)(0);
  local_110 = (u32)(0);
  local_108 = (u32)(0);
  local_100 = (u32)(1);
  ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)local_148));
  local_114 = (u32)(0xf);
  ((u64(*)(s64, float, float, float, float, u8 *))ext::FUN_1803e1130)((s64)((s64)local_148), (float)(*(float *)(param_1 + 0x8c) - 85.0f), (float)(-32.0f), (float)(682.0f), (float)(140.0f), (u8 *)(local_d8));
  ((u64(*)(s64, float, float, float, float, u8 *))ext::FUN_1803e1130)((s64)((s64)local_148), (float)(*(float *)(param_1 + 0x8c) - 85.0f), (float)(340.0f), (float)(682.0f), (float)(140.0f), (u8 *)(local_d8 + 0x10));
  local_11c = (u32)(0x3f4ccccd);
  lVar2 = (s64)(2);
  local_120 = (u32)(0x3f4ccccd);
  this_ = (u8 *)(local_f8);
  local_124 = (u32)(0x3f4ccccd);
  do {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(this_));
    this_ = (u8 *)(this_ + 0x10);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  ((u64(*)(s64, float *, u64, float, float, float, float, float, u32, u32, u32, u32, u32, float, int))ext::FUN_1803e22d0)((s64)((s64)local_148), (float *)(local_b8), (u64)(uVar1), (float)(*(float *)(param_1 + 0x8c) + 256.0f), (float)(224.0f), (float)(682.0f), (float)(480.0f), (float)(0.0f), 0x3c23d70a, 0x3c23d70a, 0x40c00000, 0x40a00000, 0x80808080, (float)(1.0f), 0);
  uStack_a4 = (u32)(uStack_84);
  uStack_a0 = (u32)(uStack_80);
  uStack_9c = (u32)(uStack_7c);
  local_a8 = (float)(local_88 + -8.0f);
  ((u64(*)(u64, u64, u64 *))ext::FUN_1803e5a80)((u64)(((u8 *)ext::DAT_1809cf240)), (u64)(local_f8), (u64 *)((u64 *)local_b8));
  ((u64(*)(s64, float, float))ext::FUN_1803e6040)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (float)(local_e8), (float)(1.0f));
  if (((*(u32*)ext::DAT_180b6b2b4) >> 0x1c & 1) == 0) {
    if ((*(char *)(param_1 + 0x98) == '\x02') || (*(int *)(param_1 + 0x84) < 0)) {
      if (*(int *)(param_1 + 0xdc) != 2) {
        return;
      }
      ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)local_148));
      local_114 = (u32)(10);
      uVar3 = (u32)(0x38181818);
    }
    else {
      ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)local_148));
      local_114 = (u32)(3);
      uVar3 = (u32)(0x50101010);
    }
    ((u64(*)(s64, float, float, float, float, u32))ext::FUN_1803e10f0)((s64)((s64)local_148), (float)(256.0f), (float)(224.0f), (float)(682.0f), (float)(480.0f), (u32)(uVar3));
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; }
// FUNCTION: MAIN 0x180413500
extern "C" void FUN_180413500(s64 param_1)
{
  u8 *pcVar1;
  D2Buf<48> local_38_b; u8 *const local_38 = (u8 *)local_38_b.w;
  pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(-180.0f), (float)(-176.0f), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(*(s64 *)(param_1 + 8) + 0xa0)), (u64)(pcVar1));
  pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(-105.0f), (float)(-176.0f), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(*(s64 *)(param_1 + 0x10) + 0xa0)), (u64)(pcVar1));
  pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(-35.0f), (float)(-176.0f), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(*(s64 *)(param_1 + 0x18) + 0xa0)), (u64)(pcVar1));
  pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(35.0f), (float)(-176.0f), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(*(s64 *)(param_1 + 0x28) + 0xa0)), (u64)(pcVar1));
  pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(105.0f), (float)(-176.0f), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(*(s64 *)(param_1 + 0x20) + 0xa0)), (u64)(pcVar1));
  pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(180.0f), (float)(-176.0f), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(*(s64 *)(param_1 + 0x30) + 0xa0)), (u64)(pcVar1));
  return;
}

// FUNCTION: MAIN 0x180413ae0
extern "C" u8 FUN_180413ae0(s64 param_1)
{
  char cVar1;
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  cVar1 = (char)(*(char *)(param_1 + 0x9c));
  if (cVar1 == '\0') {
    xin_RAX = (u64)(*(u64 *)(param_1 + 0xf8));
  }
  else {
    if (cVar1 == '\x01') {
      xin_RAX = (u64)(0);
      if ((*(u32 *)(param_1 + 0x41c) >> 0x1e & 1) != 0) {
        return (u8)(1);
      }
      goto LAB_180413b4e;
    }
    if (cVar1 == '\x02') {
      xin_RAX = (u64)(0);
      if ((*(u32 *)(param_1 + 0x14c) >> 0x1e & 1) != 0) {
        return (u8)(1);
      }
      goto LAB_180413b4e;
    }
    if (cVar1 != '\x03') {
      if ((cVar1 == '\x04') &&
         (xin_RAX = 0, ((u8)((u32)*(u32 *)(param_1 + 0x264) >> 0x1e) & 1) != 0)) {
        return (u8)(1);
      }
      goto LAB_180413b4e;
    }
    xin_RAX = (u64)(*(u64 *)(param_1 + 0x698));
  }
  if ((*(u32 *)(xin_RAX + 0x4c) >> 0x1e & 1) != 0) {
    return (u8)((1));
  }
LAB_180413b4e:
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_18079ba00[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807aa148[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; void FUN_1801b1a20(); void FUN_1801b54e0(); void FUN_1802dbac0(); void FUN_1803ceeb0(); void FUN_1803ee6f0(); void FUN_180413f70(); void FUN_1804154a0(); void FUN_180415540(); void FUN_1804158a0(); void FUN_180415a60(); void FUN_180415e40(); void FUN_180424980(); void FUN_18042e410(); void FUN_180431720(); void FUN_18043b4e0(); void FUN_18043b540(); void FUN_18048ae40(); }
// FUNCTION: MAIN 0x180413cc0
extern "C" void FUN_180413cc0(s64 param_1)
{
  short *psVar1;
  u32 uVar2;
  char cVar3;
  u16 uVar4;
  u32 uVar5;
  u64 uVar6;
  s64 lVar7;
  D2Buf<8> local_res8_b; u8 *const local_res8 = (u8 *)local_res8_b.w;
  D2Buf<8> local_res10_b; u8 *const local_res10 = (u8 *)local_res10_b.w;
  D2Buf<16> local_res18_b; u8 *const local_res18 = (u8 *)local_res18_b.w;
  d2cVec local_28;
  cVar3 = (char)(((u8(*)(u64, u32))ext::FUN_180424980)((u64)(*(u64 *)(param_1 + 0xf8)), 7));
  if (cVar3 != '\0') {
    *(u16 *)(param_1 + 0xd4) = 1;
    uVar4 = (u16)(((u16(*)())ext::FUN_18043b4e0)());
    ((u64(*)(u16))ext::FUN_18043b540)((u16)(uVar4));
  }
  uVar6 = (u64)(((u64(*)(u64))ext::FUN_1801b1a20)((u64)((*(u8 **)ext::DAT_18079ba00))));
  if ((char)uVar6 != '\0') {
    psVar1 = (short *)((short *)(param_1 + 0xd4));
    *psVar1 = *psVar1 + -1;
    if (*psVar1 < 0) {
      *(u16 *)(param_1 + 0xd4) = 0;
    }
  }
  cVar3 = (char)(((u8(*)(u64))ext::FUN_18042e410)((u64)(param_1 + 0x218)));
  if (((cVar3 == '\0') && (((*(u32*)ext::DAT_180b6b2ac) >> 0x19 & 1) == 0)) && (((*(u32*)ext::DAT_180b6b2ac) & 0x40000080) == 0)
     ) {
    lVar7 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_28), (float)(*(float *)(lVar7 + 0x80)), (float)(*(float *)(lVar7 + 0x84)), (float)(*(float *)(lVar7 + 0x88)), (float)(1.0f));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x70)), (u64)(&local_28));
  }
  uVar6 = (u64)(((u64(*)(s64, int *, u32 *, u32 *))ext::FUN_1803ee6f0)((s64)(((u8 *)ext::DAT_180af75a0)), (int *)(local_res18), (u32 *)(local_res10), (u32 *)(local_res8)));
  if ((char)uVar6 != '\0') {
    ((u64(*)(s64))ext::FUN_180431720)((s64)(param_1 + 0x218));
  }
  if ((((*(u32*)ext::DAT_180b6b2a4) >> 0x11 & 1) == 0) && (((*(u32*)ext::DAT_180b6b2b0) >> 0x13 & 1) == 0)) {
    if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1b & 1) != 0) {
      (**(code **)(*(s64 *)((*(u8 **)ext::DAT_1807a9040) + 0x98) + 0x18))((s64 *)((*(u8 **)ext::DAT_1807a9040) + 0x98));
    }
    psVar1 = (short *)((short *)(param_1 + 0xa2));
    *psVar1 = *psVar1 + -1;
    if (*psVar1 < 0) {
      *(u16 *)(param_1 + 0xa2) = 0;
    }
    if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1b & 1) == 0) && (uVar6 = ((u64(*)(s64))ext::FUN_180415e40)((s64)(param_1)), (char)uVar6 != '\0'))
    {
      lVar7 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      ((u64(*)(s64, short))ext::FUN_1803ceeb0)((s64)(lVar7), 0);
      *(u32 *)(param_1 + 0x98) = 0;
      *(u8 *)(param_1 + 0x9c) = 0;
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x8000000);
      D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x84), 0x80000000);
      *(u32 *)(*(s64 *)(param_1 + 0xf8) + 0x48) = 0;
    }
    if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1b & 1) == 0) {
      *(u8 *)(param_1 + 0xcc) = 0;
      *(u8 *)(param_1 + 200) = *(u8 *)(param_1 + 200) & ~*(u8 *)(param_1 + 0xc9);
      *(u8 *)(param_1 + 0xc9) = *(u8 *)(param_1 + 200);
    }
    else {
      cVar3 = (char)(((bool(*)(u8 *))ext::FUN_18048ae40)((u8 *)((*(u8 **)ext::DAT_1807aa148))));
      if (cVar3 == '\0') {
        cVar3 = (char)(*(char *)(param_1 + 0x98));
        if (cVar3 == '\0') {
          ((u64(*)(s64))ext::FUN_180415540)((s64)(param_1));
LAB_180413f20:
          ((u64(*)(s64))ext::FUN_180415a60)((s64)(param_1));
          ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 0x38));
          return;
        }
        if (cVar3 == '\x01') goto LAB_180413f20;
        if (cVar3 == '\x02') {
          ((u64(*)(s64))ext::FUN_180413f70)((s64)(param_1));
          ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 0x38));
          return;
        }
        if (cVar3 == '\x03') {
          ((u64(*)(s64))ext::FUN_1804158a0)((s64)(param_1));
          ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 0x38));
          return;
        }
        if (cVar3 == '\x04') {
          ((u64(*)(s64 *))ext::FUN_1804154a0)((s64 *)((s64 *)param_1));
          ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 0x38));
          return;
        }
      }
    }
    ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 0x38));
  }
  return;
}

namespace ext { extern u8 DAT_1809ced58[]; extern u8 DAT_180b6b2b0[]; void FUN_18014a360(); void FUN_1803e2b50(); }
// FUNCTION: MAIN 0x180414080
extern "C" float FUN_180414080(s64 param_1)
{
  short *psVar1;
  char cVar2;
  u8 bVar3;
  float xin_XMM0_Da;
  float fVar4;
  float xo_XMM0_Da;
  float xin_XO_XMM0_Da_00;
  float xin_XO_XMM0_Da_01;
  float fVar5;
  xin_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da_00 = (float)(0);
  xin_XO_XMM0_Da_01 = (float)(0);
  cVar2 = (char)(*(char *)(param_1 + 0x9a));
  if (((*(u32*)ext::DAT_180b6b2b0) >> 0x1d & 1) == 0) {
    if (cVar2 == '\0') {
      if ((*(char *)(param_1 + 0xcd) != '\0') && (*(int *)(param_1 + 0xd0) == 6)) {
        *(u8 *)(param_1 + 0xcc) = 1;
      }
      *(u8 *)(param_1 + 0x9b) = 0;
      *(u8 *)(param_1 + 0x9a) = 1;
    }
    else if (cVar2 != '\x01') {
      return (float)(xin_XMM0_Da);
    }
    fVar5 = (float)(*(float *)(param_1 + 0x90) * F6RPow(1.5f));   // F6: smooth 60 FPS item-use close slide
    fVar4 = (float)(*(float *)(param_1 + 0x8c) - fVar5 * F6RStep());
    *(float *)(param_1 + 0x90) = fVar5;
    *(float *)(param_1 + 0x8c) = fVar4;
    if (-512.0f < fVar4) {
      *(char *)(param_1 + 0x99) = *(char *)(param_1 + 0x99) + '\x01';
      *(u16 *)(param_1 + 0x9a) = 0;
      return (float)(fVar4);
    }
  }
  else {
    if (cVar2 == '\0') {
      if ((*(char *)(param_1 + 0xcd) != '\0') && (*(int *)(param_1 + 0xd0) == 6)) {
        *(u8 *)(param_1 + 0xcc) = 1;
      }
      *(u8 *)(param_1 + 0x9b) = 0;
      *(u8 *)(param_1 + 0x9a) = 1;
    }
    else if (cVar2 != '\x01') {
      if (cVar2 != '\x02') {
        return (float)(xin_XMM0_Da);
      }
      if (!F6RTick30()) {   // F6: 15-frame item-use post-fade wait counts 30 Hz frames
        return (float)(xin_XMM0_Da);
      }
      psVar1 = (short *)((short *)(param_1 + 0xa6));
      *psVar1 = *psVar1 + -1;
      if (-1 < *psVar1) {
        return (float)(xin_XMM0_Da);
      }
      *(u16 *)(param_1 + 0xa6) = 0;
      xo_XMM0_Da = (float)(((float(*)(u64))ext::FUN_18014a360)(0x22));
      *(char *)(param_1 + 0x99) = *(char *)(param_1 + 0x99) + '\x01';
      *(u16 *)(param_1 + 0x9a) = 0;
      return (float)(xo_XMM0_Da);
    }
    bVar3 = (u8)(((u8(*)(s64))ext::FUN_1803e2b50)((s64)(((u8 *)ext::DAT_1809ced58))));
    fVar4 = (float)(xin_XO_XMM0_Da_00);
    if (((bVar3 & 1) != 0) && (bVar3 = ((u8(*)(s64))ext::FUN_1803e2b50)((s64)(((u8 *)ext::DAT_1809ced58))), fVar4 = xin_XO_XMM0_Da_01, (bVar3 & 4) == 0)) {
      return (float)(xin_XO_XMM0_Da_01);
    }
    *(char *)(param_1 + 0x9a) = *(char *)(param_1 + 0x9a) + '\x01';
    *(u16 *)(param_1 + 0xa6) = 0xf;
    *(u8 *)(param_1 + 0x9b) = 0;
  }
  return (float)(fVar4);
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18020cf80(); void FUN_1802dbac0(); void FUN_1802df1f0(); void FUN_1802df2e0(); void FUN_1803cfee0(); void FUN_18043abc0(); void FUN_18043b000(); void FUN_18044e2c0(); void FUN_18044e2e0(); void FUN_18044e300(); void FUN_18044e310(); void FUN_18048a260(); }
// FUNCTION: MAIN 0x1804141e0
extern "C" void FUN_1804141e0(s64 param_1)
{
  char cVar1;
  u8 bVar2;
  char xo_AL;
  s64 lVar3;
  u64 uVar4;
  cVar1 = (char)(((u8(*)())ext::FUN_18043abc0)());
  if (*(char *)(param_1 + 0xd8) == cVar1) {
    *(char *)(param_1 + 0x99) = *(char *)(param_1 + 0x99) + '\x01';
    *(u16 *)(param_1 + 0x9a) = 0;
    return;
  }
  bVar2 = (u8)(((u8(*)())ext::FUN_18043abc0)());
  ((u8(*)(u64))ext::FUN_18048a260)((u64)(param_1));
  cVar1 = (char)(*(char *)(param_1 + 0x9a));
  if (cVar1 == '\0') {
    lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(s64))ext::FUN_18020cf80)((s64)(lVar3));
    ((u64(*)(s64))ext::FUN_18044e300)((s64)(((u8 *)ext::DAT_180b4dff0)));
  }
  else if (cVar1 == '\x01') {
    xo_AL = (char)(((u64(*)(s64))ext::FUN_18044e310)((s64)((u64)(((u8 *)ext::DAT_180b4dff0)))));
    if (xo_AL == '\0') {
      return;
    }
    ((u64(*)(s64, u32))ext::FUN_18044e2e0)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), (u32)((u32)bVar2));
  }
  else if (cVar1 == '\x02') {
    cVar1 = (char)(((u8(*)(s64))ext::FUN_18044e2c0)((s64)(((u8 *)ext::DAT_180b4dff0))));
    if (cVar1 == '\0') {
      return;
    }
  }
  else {
    if (cVar1 != '\x03') {
      if (cVar1 != '\x04') {
        return;
      }
      cVar1 = (char)(((bool(*)())ext::FUN_1802df1f0)());
      if (cVar1 == '\0') {
        return;
      }
      lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      ((u64(*)(s64))ext::FUN_1803cfee0)((s64)(lVar3));
      *(char *)(param_1 + 0x99) = *(char *)(param_1 + 0x99) + '\x01';
      *(u16 *)(param_1 + 0x9a) = 0;
      *(u32 *)(param_1 + 0xf0) = 0;
      return;
    }
    uVar4 = (u64)(((u64(*)(u8))ext::FUN_1802df2e0)((u8)(bVar2)));
    if ((char)uVar4 == '\0') {
      return;
    }
    ((u64(*)(u8))ext::FUN_18043b000)((u8)(bVar2));
    *(u32 *)(param_1 + 0xf0) = 1;
  }
  *(char *)(param_1 + 0x9a) = *(char *)(param_1 + 0x9a) + '\x01';
  *(u8 *)(param_1 + 0x9b) = 0;
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1802de5c0(); void FUN_1802de600(); void FUN_1802df350(); void FUN_1802df430(); void FUN_1802df8a0(); void FUN_1802dfb30(); void FUN_18043aae0(); void FUN_18043abe0(); void FUN_18043ad10(); void FUN_18043b5d0(); void FUN_18044f800(); void FUN_18044f820(); void FUN_18044f850(); void FUN_18044f860(); void FUN_18044fb30(); void FUN_18044fb50(); void FUN_18044fb70(); void FUN_18044fb80(); }
// FUNCTION: MAIN 0x180414320
extern "C" void FUN_180414320(s64 param_1)
{
  u8 uVar1;
  char cVar2;
  char xo_AL;
  char xo_AL_00;
  char cVar3;
  int iVar4;
  int iVar5;
  u64 uVar6;
  bool bVar7;
  bool bVar8;
  uVar1 = (u8)(((u8(*)())ext::FUN_18043abe0)());
  iVar4 = (int)(((u32(*)(u8))ext::FUN_18043aae0)((u8)(uVar1)));
  uVar1 = (u8)(((u8(*)(u64, u64))ext::FUN_18043b5d0)(0, 0));
  iVar5 = (int)(((u32(*)(u8))ext::FUN_18043ad10)((u8)(uVar1)));
  cVar2 = (char)(((u8(*)())ext::FUN_18043abe0)());
  bVar7 = (bool)(*(char *)(param_1 + 0xd6) == cVar2);
  cVar2 = (char)(((u8(*)(u64, u64))ext::FUN_18043b5d0)(0, 0));
  bVar8 = (bool)(*(char *)(param_1 + 0xd7) == cVar2);
  if ((bVar7) && (bVar8)) {
    *(char *)(param_1 + 0x99) = *(char *)(param_1 + 0x99) + '\x01';
    *(u16 *)(param_1 + 0x9a) = 0;
    return;
  }
  cVar3 = (char)('\x01');
  cVar2 = (char)('\x01');
  switch(*(u8 *)(param_1 + 0x9a)) {
  case 0:
    if (!bVar7) {
      ((u64(*)())ext::FUN_1802de5c0)();
      ((u64(*)(s64))ext::FUN_18044fb70)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))));
    }
    if ((!bVar8) && (((u64(*)())ext::FUN_1802de600)(), iVar5 != 0xffff)) {
      ((u64(*)(s64))ext::FUN_18044f850)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))));
      *(char *)(param_1 + 0x9a) = *(char *)(param_1 + 0x9a) + '\x01';
      *(u8 *)(param_1 + 0x9b) = 0;
      return;
    }
    goto LAB_180414539;
  case 1:
    if (!bVar7) {
      uVar6 = (u64)(((u64(*)(u32))ext::FUN_1802df350)((u32)(iVar4)));
      cVar3 = (char)((char)uVar6);
    }
    if (!bVar8) {
      uVar6 = (u64)(((u64(*)(int))ext::FUN_1802df430)((int)(iVar5)));
      cVar2 = (char)((char)uVar6);
    }
    break;
  case 2:
    cVar3 = (char)('\x01');
    if (!bVar7) {
      xo_AL = (char)(((u64(*)(s64))ext::FUN_18044fb80)((s64)((u64)(((u8 *)ext::DAT_180b4dff0)))));
      cVar3 = (char)('\x01');
      if (xo_AL == '\0') {
        cVar3 = (char)('\0');
      }
    }
    if ((iVar5 != 0xffff) && (!bVar8)) {
      xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_18044f860)((s64)((u64)(((u8 *)ext::DAT_180b4dff0)))));
      cVar2 = (char)('\x01');
      if (xo_AL_00 == '\0') {
        cVar2 = (char)('\0');
      }
    }
    if (cVar3 == '\0') {
      return;
    }
    if (cVar2 == '\0') {
      return;
    }
    if (!bVar7) {
      ((u64(*)(s64, int))ext::FUN_18044fb50)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), (int)(iVar4));
    }
    if ((!bVar8) && (iVar5 != 0xffff)) {
      ((u64(*)(s64, int))ext::FUN_18044f820)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), (int)(iVar5));
      *(char *)(param_1 + 0x9a) = *(char *)(param_1 + 0x9a) + '\x01';
      *(u8 *)(param_1 + 0x9b) = 0;
      return;
    }
    goto LAB_180414539;
  case 3:
    if (!bVar7) {
      cVar3 = (char)(((u8(*)(s64))ext::FUN_18044fb30)((s64)(((u8 *)ext::DAT_180b4dff0))));
    }
    if ((!bVar8) && (iVar5 != 0xffff)) {
      cVar2 = (char)(((u8(*)(s64))ext::FUN_18044f800)((s64)(((u8 *)ext::DAT_180b4dff0))));
    }
    break;
  case 4:
    if (!bVar7) {
      uVar6 = (u64)(((u64(*)(int))ext::FUN_1802df8a0)((int)(iVar4)));
      cVar3 = (char)((char)uVar6);
    }
    if (!bVar8) {
      uVar6 = (u64)(((u64(*)(int))ext::FUN_1802dfb30)((int)(iVar5)));
      cVar2 = (char)((char)uVar6);
    }
    break;
  case 5:
    *(char *)(param_1 + 0x99) = *(char *)(param_1 + 0x99) + '\x01';
    *(u16 *)(param_1 + 0x9a) = 0;
  default:
    goto switchD_1804143c6_default;
  }
  if ((cVar3 != '\0') && (cVar2 != '\0')) {
LAB_180414539:
    *(char *)(param_1 + 0x9a) = *(char *)(param_1 + 0x9a) + '\x01';
    *(u8 *)(param_1 + 0x9b) = 0;
  }
switchD_1804143c6_default:
  return;
}

namespace ext { extern u8 DAT_180670850[]; extern u8 DAT_18079ba00[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1809a8c40[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b6ad40[]; extern u8 DAT_180b6b2ac[]; void FUN_18019d0d0(); void FUN_1801b1fb0(); void FUN_1801b55a0(); void FUN_1802dbac0(); void FUN_1803aeb50(); void FUN_180413370(); void FUN_180439df0(); void FUN_180439e90(); void FUN_18048c6e0(); void FUN_18048cc50(); void FUN_180495000(); }
// FUNCTION: MAIN 0x180414590
extern "C" void FUN_180414590(s64 param_1)
{
  u64 uVar1;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0xf7ffffff);
  *(u32 *)(param_1 + 0x84) = 0;
  *(u32 *)(param_1 + 0x94) = 0;
  (*(u8*)ext::DAT_180b6ad40) = 0;
  *(u32 *)(param_1 + 0x98) = 0;
  ((u64(*)(int *))ext::FUN_1801b1fb0)((int *)((int *)(*(u8 **)ext::DAT_18079ba00)));
  if (D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1d)) {
    ((u64(*)(u64, char))ext::FUN_18048cc50)((u64)(((u8 *)ext::DAT_180b65ed0)), '\0');
  }
  if (*(char *)(param_1 + 199) != '\0') {
    uVar1 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(s64))ext::FUN_1803aeb50)((s64)(uVar1));
    ((u64(*)(u64, int))ext::FUN_180495000)((u64)(((u8 *)ext::DAT_180b65f60)), 0);
    ((u64(*)(s64))ext::FUN_18048c6e0)((s64)((u64)(((u8 *)ext::DAT_180b65ed0))));
    ((u64(*)(s64 *))ext::FUN_180439df0)((s64 *)((s64 *)(*(u8 **)ext::DAT_1807a9c20)));
    ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
  }
  ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 0x38));
  ((u64(*)(u64))(*(void **)ext::DAT_180670850))((u64)((u8 *)&(*(u64*)ext::DAT_1809a8c40)));
  ((u64(*)())ext::FUN_18019d0d0)();
  ((u64(*)(s64))ext::FUN_180413370)((s64)(param_1));
  *(u64 *)(param_1 + 0xe0) = 0;
  return;
}

namespace ext { void FUN_180412b60(); void FUN_1804199e0(); void FUN_1804236f0(); void FUN_180425e90(); void FUN_180431980(); void FUN_180435950(); }
// FUNCTION: MAIN 0x1804154a0
extern "C" void FUN_1804154a0(s64 *param_1)
{
  char cVar1;
  cVar1 = (char)(*(char *)((s64)param_1 + 0x9c));
  if (cVar1 == '\0') {
    ((u64(*)(s64))ext::FUN_180425e90)((s64)(param_1[0x1f]));
  }
  else if (cVar1 == '\x01') {
    ((u64(*)(s64))ext::FUN_180435950)((s64)((s64)(param_1 + 0x7a)));
  }
  else if (cVar1 == '\x02') {
    ((u64(*)(s64))ext::FUN_1804236f0)((s64)((s64)(param_1 + 0x20)));
  }
  else if (cVar1 == '\x03') {
    ((u64(*)(s64))ext::FUN_1804199e0)((s64)(param_1[0xd3]));
  }
  else if (cVar1 == '\x04') {
    ((u64(*)(s64))ext::FUN_180431980)((s64)((s64)(param_1 + 0x43)));
  }
  *(u8 *)((s64)param_1 + 0x9c) = *(u8 *)((s64)param_1 + 0x9f);
  *(u32 *)(param_1 + 0x11) = 0x3fc90fdb;
  ((u64(*)(s64 *))ext::FUN_180412b60)((s64 *)(param_1));
  *(u32 *)(param_1 + 0x13) = 3;
  return;
}

namespace ext { extern u8 DAT_180670850[]; extern u8 DAT_180671158[]; extern u8 DAT_180671330[]; extern u8 DAT_18079ba00[]; extern u8 DAT_1809a8c40[]; extern u8 DAT_1809ced58[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6ad40[]; extern u8 DAT_180b6b2ac[]; void FUN_180145350(); void FUN_180182ce0(); void FUN_180198670(); void FUN_1801b2020(); void FUN_1801b4a00(); void FUN_1801b5360(); void FUN_1801b5380(); void FUN_1801b5f10(); void FUN_1801b61a0(); void FUN_1801b63b0(); void FUN_1802ef0e0(); void FUN_1802ef540(); void FUN_1802ef9a0(); void FUN_1802efe00(); void FUN_1802f0260(); void FUN_1802f06c0(); void FUN_1803e2a70(); void FUN_18042ba10(); void FUN_18043abc0(); void FUN_18043abe0(); void FUN_18043b5d0(); void FUN_18044f210(); void FUN_18048cc50(); }
// FUNCTION: MAIN 0x180415540
extern "C" void FUN_180415540(s64 param_1)
{
  D2Buf<24> d2fr_18_b;
  u64 *puVar1;
  u32 uVar2;
  u8 uVar3;
  u32 uVar4;
  s32 MVar5;
  u8 *pcVar6;
  u8 *this_;
  s64 lVar7;
  int iVar8;
  u32 &local_18 = *(u32 *)((u8 *)d2fr_18_b.w);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_18_b.w + 4);
  u64 * &local_10 = *(u64 * *)((u8 *)d2fr_18_b.w + 8);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x8000000);
  ((u64(*)(int *))ext::FUN_1801b2020)((int *)((int *)(*(u8 **)ext::DAT_18079ba00)));
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) != 0) {
    ((u64(*)(u64, char))ext::FUN_18048cc50)((u64)(((u8 *)ext::DAT_180b65ed0)), '\x01');
  }
  *(u16 *)(param_1 + 0x9e) = 1;
  *(u16 *)(param_1 + 0xa4) = 0;
  *(u32 *)(param_1 + 0x88) = 0;
  *(u32 *)(param_1 + 0x90) = 0;
  *(u8 *)(param_1 + 0xcd) = 0;
  *(u8 *)(param_1 + 0x9d) = 0;
  *(u32 *)(param_1 + 0xc4) = 0;
  *(u32 *)(param_1 + 0x8c) = 0xc4008000;
  (*(u8*)ext::DAT_180b6ad40) = 1;
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x84), 0x80000000);
  ((u64(*)(s64))ext::FUN_18042ba10)((s64)(param_1 + 0x218));
  ((u64(*)(s64))ext::FUN_1803e2a70)((s64)((u64)(((u8 *)ext::DAT_1809ced58))));
  (**(code **)(**(s64 **)(param_1 + 0xf8) + 0x18))(*(s64 **)(param_1 + 0xf8));
  (**(code **)(*(s64 *)(param_1 + 0x100) + 0x18))((s64 *)(param_1 + 0x100));
  (**(code **)(*(s64 *)(param_1 + 0x218) + 0x18))(param_1 + 0x218);
  (**(code **)(*(s64 *)(param_1 + 0x3d0) + 0x18))((s64 *)(param_1 + 0x3d0));
  (**(code **)(**(s64 **)(param_1 + 0x698) + 0x18))(*(s64 **)(param_1 + 0x698));
  ((u64(*)(u64))(*(void **)ext::DAT_180670850))((u64)((u8 *)&(*(u64*)ext::DAT_1809a8c40)));
  puVar1 = (u64 *)((u64 *)(param_1 + 0x38));
  ((u64(*)(u64 *))ext::FUN_1801b5360)((u64 *)(puVar1));
  ((u64(*)(u64 *, u32, u32))ext::FUN_1801b5380)((u64 *)(puVar1), 1, 0x17);
  pcVar6 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  if (*(short *)(pcVar6 + 0x20c) == 1) {
    ((u64(*)(s64, char))ext::FUN_1801b61a0)((s64)((s64)puVar1), '\x01');
  }
  else {
    iVar8 = (int)(0);
    do {
      lVar7 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(puVar1), (int)(iVar8)));
      D2_LOCKCAS2_AND(*(u32 *)(lVar7 + 0xa8), 0xdfffffff);
      iVar8 = (int)(iVar8 + 1);
    } while (iVar8 < 2);
  }
  ((u64(*)(s64, int, int))ext::FUN_180198670)(0, 0x2501, 2);
  ((u64(*)(s64, int, int))ext::FUN_180198670)(0, 0x2502, 2);
  ((u64(*)(s64, int, short, u16))ext::FUN_18044f210)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0, 0xd0, 0xc);
  uVar3 = (u8)(((u8(*)())ext::FUN_18043abe0)());
  *(u8 *)(param_1 + 0xd6) = uVar3;
  uVar3 = (u8)(((u8(*)())ext::FUN_18043b5d0)());
  *(u8 *)(param_1 + 0xd7) = uVar3;
  uVar3 = (u8)(((u8(*)())ext::FUN_18043abc0)());
  *(u8 *)(param_1 + 0xd8) = uVar3;
  local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
  pcVar6 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  local_14 = (u32)((u32)*(u16 *)(pcVar6 + 0x20c));
  local_10 = (u64 *)(puVar1);
  ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 6, 0x11);
  ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 3, 0x12);
  ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf0, 0x16);
  ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf1, 0x20);
  pcVar6 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  *(u32 *)(param_1 + 0xe8) = (u32)*(u16 *)(pcVar6 + 0x20c);
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
  MVar5 = (s32)(((s32(*)(u64))(*(void **)ext::DAT_180671158))((u64)(this_)));
  *(s32 *)(param_1 + 0xec) = MVar5;
  *(u32 *)(param_1 + 0x98) = 1;
  *(u32 *)(param_1 + 0xdc) = 0;
  ((u64(*)(s64, char))ext::FUN_1802ef0e0)((s64)(*(s64 *)(param_1 + 8)), '\0');
  ((u64(*)(s64, char))ext::FUN_1802ef540)((s64)(*(s64 *)(param_1 + 0x10)), '\0');
  ((u64(*)(s64, char))ext::FUN_1802ef9a0)((s64)(*(s64 *)(param_1 + 0x18)), '\0');
  ((u64(*)(s64, char))ext::FUN_1802efe00)((s64)(*(s64 *)(param_1 + 0x20)), '\0');
  ((u64(*)(s64, char))ext::FUN_1802f0260)((s64)(*(s64 *)(param_1 + 0x30)), '\0');
  ((u64(*)(s64, char))ext::FUN_1802f06c0)((s64)(*(s64 *)(param_1 + 0x28)), '\0');
  ((u64(*)(s64, u8, short))ext::FUN_1801b5f10)((s64)((s64)puVar1), 7, 0xb);
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)((s64)puVar1), 1, '\0');
  if (*(char *)(param_1 + 0x9c) == '\x04') {
    iVar8 = (int)(2);
    do {
      lVar7 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(puVar1), (int)(iVar8)));
      iVar8 = (int)(iVar8 + 1);
      *(u16 *)(lVar7 + 0x7a) = 2;
    } while (iVar8 < 8);
  }
  return;
}

namespace ext { extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; void FUN_1804127f0(); void FUN_180415b30(); void FUN_180415c50(); void FUN_180415d20(); }
// FUNCTION: MAIN 0x180415a60
extern "C" void FUN_180415a60(s64 param_1)
{
  D2Buf<16> d2lb_38_b;
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  char cVar1;
  bool bVar2;
  u64 &local_38 = *(u64 *)((u8 *)d2lb_38_b.w);
  u64 &local_30 = *(u64 *)((u8 *)d2lb_38_b.w + 8);
  u64 &local_28 = *(u64 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u64 &local_18 = *(u64 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  cVar1 = (char)(*(char *)(param_1 + 0x99));
  if (cVar1 == '\0') {
    ((u64(*)(s64 *))ext::FUN_180415c50)((s64 *)((s64 *)param_1));
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      ((u64(*)(s64))ext::FUN_180415d20)((s64)(param_1));
    }
    goto LAB_180415a98;
  }
  ((u64(*)(s64))ext::FUN_180415b30)((s64)(param_1));
LAB_180415a98:
  ((u64(*)(s64))ext::FUN_1804127f0)((s64)(param_1));
  if ((*(char *)(param_1 + 0x99) != '\0') && ((*(u32 *)(param_1 + 0x84) >> 0x1e & 1) == 0)) {
    d2_lbe_bit<2>((void *)((u8 *)&local_28), (u64)(0x4b));
    d2_lbe_bit<2>((void *)((u8 *)&local_38), (u64)(0x42));
    local_18 = (u64)((*(u64*)ext::DAT_180b6ad20) & (local_38 | local_28));
    local_10 = (u64)((*(u64*)ext::DAT_180b6ad28) & (local_30 | local_20));
    bVar2 = (bool)(d2_lbv_bool((u8 *)&local_18));
    if (bVar2) {
      *(u32 *)(param_1 + 0x98) = 2;
    }
  }
  return;
}

namespace ext { extern u8 DAT_18079ba00[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_1801b1c70(); }
// FUNCTION: MAIN 0x180415e40
extern "C" u8 FUN_180415e40(s64 param_1)
{
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  char cVar1;
  bool bVar2;
  u64 xin_RAX;
  u64 &local_28 = *(u64 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u64 &local_18 = *(u64 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  xin_RAX = (u64)(0);
  if (*(short *)(param_1 + 0xa2) < 1) {
    cVar1 = (char)(((u8(*)(u64))ext::FUN_1801b1c70)((u64)((*(u8 **)ext::DAT_18079ba00))));
    xin_RAX = (u64)((cVar1));
    if ((cVar1 != '\0') &&
       (((*(u32 *)(param_1 + 0x84) >> 0x1e & 1) != 0 ||
        (((xin_RAX = 0, ((*(u32*)ext::DAT_180b6b2a0) >> 0x19 & 1) == 0 && (((*(u32*)ext::DAT_180b6b2a0) & 0x1000000) == 0)) &&
         (xin_RAX = 0, ((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0)))))) {
      d2_lbe_bit<2>((void *)((u8 *)&local_28), (u64)(0x74));
      local_18 = (u64)((*(u64*)ext::DAT_180b6b0d0) & local_28);
      local_10 = (u64)((*(u64*)ext::DAT_180b6b0d8) & local_20);
      bVar2 = (bool)(d2_lbv_bool((u8 *)&local_18));
      xin_RAX = (u64)((bVar2));
      if (!bVar2) {
        d2_lbe_bit<2>((void *)((u8 *)&local_18), (u64)(0x42));
        local_28 = (u64)((*(u64*)ext::DAT_180b6ad20) & local_18);
        local_20 = (u64)((*(u64*)ext::DAT_180b6ad28) & local_10);
        bVar2 = (bool)(d2_lbv_bool((u8 *)&local_28));
        xin_RAX = (u64)((bVar2));
        if (!bVar2) goto LAB_180415e53;
      }
      return (u8)((1));
    }
  }
LAB_180415e53:
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; }
// FUNCTION: MAIN 0x1804166e0
extern "C" void FUN_1804166e0(s64 param_1, float param_2)
{
  u8 *pcVar1;
  D2Buf<48> local_38_b; u8 *const local_38 = (u8 *)local_38_b.w;
  pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(-180.0f), (float)(param_2), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(*(s64 *)(param_1 + 8) + 0xa0)), (u64)(pcVar1));
  pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(-105.0f), (float)(param_2), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(*(s64 *)(param_1 + 0x10) + 0xa0)), (u64)(pcVar1));
  pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(-35.0f), (float)(param_2), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(*(s64 *)(param_1 + 0x18) + 0xa0)), (u64)(pcVar1));
  pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(35.0f), (float)(param_2), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(*(s64 *)(param_1 + 0x28) + 0xa0)), (u64)(pcVar1));
  pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(105.0f), (float)(param_2), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(*(s64 *)(param_1 + 0x20) + 0xa0)), (u64)(pcVar1));
  pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(180.0f), (float)(param_2), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(*(s64 *)(param_1 + 0x30) + 0xa0)), (u64)(pcVar1));
  return;
}

namespace ext { void FUN_1802eef30(); void FUN_1802ef390(); void FUN_1802ef7f0(); void FUN_1802efc50(); void FUN_1802f00b0(); void FUN_1802f0510(); }
// FUNCTION: MAIN 0x180417280
extern "C" u8 FUN_180417280(s64 param_1, u32 param_2)
{
  u64 xin_RAX;
  u64 xo_RAX_04;
  xin_RAX = (u64)(0);
  if ((((*(s64 *)(param_1 + 8) != 0) && (*(s64 *)(param_1 + 0x10) != 0)) && (*(s64 *)(param_1 + 0x18) != 0)) && (((*(s64 *)(param_1 + 0x20) != 0 && (*(s64 *)(param_1 + 0x30) != 0)) && (*(s64 *)(param_1 + 0x28) != 0)))) {
    switch(param_2) {
    case 0:
      ((u64(*)(s64, int))ext::FUN_1802eef30)((s64)(*(s64 *)(param_1 + 8)), 2);
      return (u8)((1));
    case 1:
      ((u64(*)(s64, int))ext::FUN_1802ef390)((s64)(*(s64 *)(param_1 + 0x10)), 2);
      return (u8)((1));
    case 2:
      ((u64(*)(s64, int))ext::FUN_1802ef7f0)((s64)(*(s64 *)(param_1 + 0x18)), 2);
      return (u8)((1));
    case 3:
      ((u64(*)(s64, int))ext::FUN_1802f0510)((s64)(*(s64 *)(param_1 + 0x28)), 2);
      return (u8)((1));
    case 4:
      ((u64(*)(s64, int))ext::FUN_1802efc50)((s64)(*(s64 *)(param_1 + 0x20)), 2);
      return (u8)((1));
    case 5:
      xo_RAX_04 = (u64)(((u64(*)(s64, int))ext::FUN_1802f00b0)((s64)(*(s64 *)(param_1 + 0x30)), 2));
      xin_RAX = (u64)(xo_RAX_04);
    }
    return (u8)((1));
  }
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { void FUN_1802eef30(); void FUN_1802ef390(); void FUN_1802ef7f0(); void FUN_1802efc50(); void FUN_1802f00b0(); void FUN_1802f0510(); }
// FUNCTION: MAIN 0x180417440
extern "C" u8 FUN_180417440(s64 *param_1, u32 param_2)
{
  u64 xin_RAX;
  u64 xo_RAX_04;
  xin_RAX = (u64)(0);
  if ((((*param_1 != 0) && (param_1[1] != 0)) && (param_1[2] != 0)) && (((param_1[3] != 0 && (param_1[4] != 0)) && ((param_1[6] != 0 && (param_1[5] != 0)))))) {
    switch(param_2) {
    case 0:
      ((u64(*)(s64, int))ext::FUN_1802eef30)((s64)(param_1[1]), 1);
      return (u8)((1));
    case 1:
      ((u64(*)(s64, int))ext::FUN_1802ef390)((s64)(param_1[2]), 1);
      return (u8)((1));
    case 2:
      ((u64(*)(s64, int))ext::FUN_1802ef7f0)((s64)(param_1[3]), 1);
      return (u8)((1));
    case 3:
      ((u64(*)(s64, int))ext::FUN_1802f0510)((s64)(param_1[5]), 1);
      return (u8)((1));
    case 4:
      ((u64(*)(s64, int))ext::FUN_1802efc50)((s64)(param_1[4]), 1);
      return (u8)((1));
    case 5:
      xo_RAX_04 = (u64)(((u64(*)(s64, int))ext::FUN_1802f00b0)((s64)(param_1[6]), 1));
      xin_RAX = (u64)(xo_RAX_04);
    }
    return (u8)((1));
  }
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_1802dbac0(); void FUN_1803ceeb0(); }
// FUNCTION: MAIN 0x180417570
extern "C" void FUN_180417570(s64 param_1, int param_2, u32 param_3)
{
  u32 uVar1;
  u32 uVar2;
  s64 lVar3;
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(s64, short))ext::FUN_1803ceeb0)((s64)(lVar3), 0);
  *(u32 *)(param_1 + 0x98) = 0;
  *(char *)(param_1 + 0x9c) = (char)param_2;
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x8000000);
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x84), 0x80000000);
  if (param_2 == 1) {
    *(u32 *)(param_1 + 0x418) = param_3;
  }
  else if (param_2 == 2) {
    *(u32 *)(param_1 + 0x148) = param_3;
  }
  else if (param_2 == 3) {
    *(u32 *)(*(s64 *)(param_1 + 0x698) + 0x48) = param_3;
  }
  else if (param_2 == 4) {
    *(u32 *)(param_1 + 0x260) = param_3;
  }
  else {
    *(u32 *)(*(s64 *)(param_1 + 0xf8) + 0x48) = param_3;
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180b6b2ac[]; void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180417650
extern "C" void FUN_180417650(s64 param_1, int param_2, u32 param_3, u64 param_4)
{
  u32 uVar1;
  u32 uVar2;
  s64 lVar3;
  d2cVec local_18;
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1b & 1) == 0) {
    *(u32 *)(param_1 + 0x98) = 0;
    *(char *)(param_1 + 0x9c) = (char)param_2;
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x8000000);
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x84), 0x80000000);
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x84), 0x40000000);
    if (param_2 != 1) {
      if (param_2 == 2) {
        *(u32 *)(param_1 + 0x148) = param_3;
        return;
      }
      if (param_2 != 3) {
        if (param_2 != 4) {
          *(u32 *)(*(s64 *)(param_1 + 0xf8) + 0x48) = param_3;
          return;
        }
        lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
        ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_18), (float)(*(float *)(lVar3 + 0x80)), (float)(*(float *)(lVar3 + 0x84)), (float)(*(float *)(lVar3 + 0x88)), (float)(1.0f));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x70)), (u64)(&local_18));
        *(u32 *)(param_1 + 0x260) = param_3;
        return;
      }
      *(u32 *)(*(s64 *)(param_1 + 0x698) + 0x48) = param_3;
      return;
    }
    *(u32 *)(param_1 + 0x418) = param_3;
  }
  return;
}

namespace ext { extern u8 DAT_1807a90b8[]; extern u8 DAT_180b6b2ac[]; }
// FUNCTION: MAIN 0x180417870
extern "C" void FUN_180417870(s64 param_1, u64 param_2)
{
  u32 uVar1;
  u8 *puVar2;
  u32 uVar3;
  puVar2 = (u8 *)((*(u8 **)ext::DAT_1807a90b8));
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1b & 1) == 0) {
    *(u32 *)((*(u8 **)ext::DAT_1807a90b8) + 0x98) = 0;
    puVar2[0x9c] = 0;
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x8000000);
    D2_LOCKCAS2_OR(*(u32 *)(puVar2 + 0x84), 0x80000000);
    D2_LOCKCAS2_OR(*(u32 *)(puVar2 + 0x84), 0x40000000);
    *(u32 *)(*(s64 *)(puVar2 + 0xf8) + 0x48) = 1;
    *(u64 *)(param_1 + 0xe0) = param_2;
    return;
  }
  *(u64 *)(param_1 + 0xe0) = param_2;
  return;
}

namespace ext { extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; void FUN_1801b8260(); void FUN_180413060(); }
// FUNCTION: MAIN 0x180417ad0
extern "C" void FUN_180417ad0(s64 param_1)
{
  char cVar1;
  s64 *plVar2;
  if (((*(u32*)ext::DAT_180b6b2a4) >> 0x11 & 1) != 0) {
    return;
  }
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1b & 1) == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x9e) != '\0') {
    if ((*(u32 *)(param_1 + 0x84) >> 0x1e & 1) == 0) {
      ((u64(*)(s64))ext::FUN_1801b8260)((s64)(param_1 + 0x38));
    }
    if ((*(char *)(param_1 + 0x98) - 2U & 0xfd) != 0) {
      cVar1 = (char)(*(char *)(param_1 + 0x9c));
      if (cVar1 == '\0') {
        plVar2 = (s64 *)(*(s64 **)(param_1 + 0xf8));
      }
      else if (cVar1 == '\x01') {
        plVar2 = (s64 *)((s64 *)(param_1 + 0x3d0));
      }
      else if (cVar1 == '\x02') {
        plVar2 = (s64 *)((s64 *)(param_1 + 0x100));
      }
      else if (cVar1 == '\x03') {
        plVar2 = (s64 *)(*(s64 **)(param_1 + 0x698));
      }
      else {
        if (cVar1 != '\x04') goto LAB_180417b77;
        plVar2 = (s64 *)((s64 *)(param_1 + 0x218));
      }
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
  }
LAB_180417b77:
  if (*(char *)(param_1 + 0x98) == '\0') {
    return;
  }
  ((u64(*)(s64))ext::FUN_180413060)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180792020[]; extern u8 DAT_18079a4b0[]; extern u8 DAT_180b1f5f0[]; void FUN_180140bf0(); void FUN_1801afed0(); void FUN_180417c90(); }
// FUNCTION: MAIN 0x180417bf0
extern "C" void FUN_180417bf0(s64 param_1)
{
  u64 uVar1;
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar1 = (u64)(((u64(*)(s64))ext::FUN_180417c90)((s64)(param_1)));
    if ((char)uVar1 == '\0') {
      ((u64(*)(s64 *, int))ext::FUN_1801afed0)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (int)(*(u32 *)(param_1 + 0x10)));
    }
    *(u32 *)(param_1 + 0x10) = 0;
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)(*(void **)(param_1 + 8)));
    *(u64 *)(param_1 + 8) = 0;
    (*(s32*)ext::DAT_180b1f5f0) = (*(s32*)ext::DAT_180b1f5f0) + -1;
    if ((*(s32*)ext::DAT_180b1f5f0) < 1) {
      ((u64(*)(s64, int))ext::FUN_180140bf0)((s64)((u64)(((u8 *)ext::DAT_180792020))), 3);
      (*(s32*)ext::DAT_180b1f5f0) = 0;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b20618[]; extern u8 DAT_180b6ac28[]; }
// FUNCTION: MAIN 0x180419ab0
extern "C" void FUN_180419ab0(u64 param_1, u32 param_2)
{
  s64 lVar1;
  u8 bVar2;
  u32 uVar3;
  u8 bVar4;
  u32 *puVar5;
  u32 uVar6;
  s64 lVar7;
  puVar5 = (u32 *)((*(u32 **)ext::DAT_180b6ac28));
  if (param_2 != 0) {
    lVar1 = *(s64 *)((u64)(*(u32 **)ext::DAT_180b6ac28)[*(*(u32 **)ext::DAT_180b6ac28)] + 0x40 + (s64)(*(u32 **)ext::DAT_180b6ac28))
            + ((u64)param_2 + 0xc) * 4;
    lVar7 = (s64)(0);
    do {
      if (*(char *)((s64)puVar5 + lVar7 * 2 + lVar1 + 1) != '\0') {
        bVar2 = (u8)(*(u8 *)((s64)puVar5 + lVar7 * 2 + lVar1));
        bVar4 = (u8)(bVar2 >> 5);
        do {
          uVar3 = (u32)((((u32 *)ext::DAT_180b20618))[bVar4]);
        } while (!D2_CAS(&((((u32 *)ext::DAT_180b20618))[bVar4]), 0x80000000U >> (bVar2 & 0x1f) | uVar3, uVar3));
      }
      lVar7 = (s64)(lVar7 + 1);
    } while (lVar7 < 2);
  }
  return;
}

namespace ext { void FUN_1801b4a00(); }
// FUNCTION: MAIN 0x18041aa90
extern "C" void FUN_18041aa90(s64 param_1, char param_2)
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  s64 lVar4;
  lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x10), 0x30));
  puVar1 = (u32 *)((u32 *)(lVar4 + 0xa8));
  if (param_2 != '\0') {
    D2_LOCKCAS2_AND(*puVar1, 0xdfffffff);
    return;
  }
  D2_LOCKCAS2_OR(*puVar1, 0x20000000);
  return;
}

namespace ext { void FUN_1801b3650(); void FUN_1801b3830(); void FUN_1801b8030(); void FUN_1801b8180(); }
// FUNCTION: MAIN 0x18041dc50
extern "C" void FUN_18041dc50(s64 param_1, char param_2, char param_3, int param_4)
{
  u8 bVar1;
  s64 lVar2;
  bVar1 = (u8)(param_2 * '\x05' + '\x01' + param_3);
  lVar2 = (s64)(param_1 + 0x40);
  if (param_4 == 0) {
    lVar2 = (s64)(param_1 + 0x10);
  }
  ((u64(*)(s64, u8))ext::FUN_1801b8180)((s64)(lVar2), (u8)(bVar1));
  ((u64(*)(s64, u8))ext::FUN_1801b8030)((s64)(lVar2), (u8)(bVar1));
  ((u64(*)(s64, u8, u8))ext::FUN_1801b3650)((s64)(lVar2), (u8)(bVar1), 0x2f);
  ((u64(*)(s64, u8, u8))ext::FUN_1801b3830)((s64)(lVar2), (u8)(bVar1), 0x2f);
  return;
}

namespace ext { extern u8 DAT_180b20420[]; extern u8 DAT_180b217e0[]; void FUN_1801b16c0(); void FUN_1801b4a00(); }
// FUNCTION: MAIN 0x18041dcc0
extern "C" void FUN_18041dcc0(u64 *param_1, u64 param_2, int param_3)
{
  u8 bVar1;
  u32 uVar2;
  u32 uVar3;
  s64 lVar4;
  u64 uVar5;
  s64 lVar6;
  u8 *pbVar7;
  int iVar8;
  s64 lVar9;
  iVar8 = (int)(1);
  pbVar7 = (u8 *)(((u8 *)ext::DAT_180b20420) + param_3);
  lVar9 = (s64)(0x14);
  do {
    lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_2), (int)(iVar8 + 0x14)));
    bVar1 = (u8)(*pbVar7);
    if (bVar1 == 0xff) {
      lVar6 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_2), (int)(iVar8)));
      D2_LOCKCAS2_OR(*(u32 *)(lVar6 + 0xa8), 0x20000000);
      D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0xa8), 0x20000000);
    }
    else {
      uVar3 = (u32)((u32)bVar1);
      if (((((u32 *)ext::DAT_180b217e0))[bVar1 >> 5] & 0x80000000U >> (bVar1 & 0x1f)) == 0) {
        uVar3 = (u32)(0x47);
      }
      uVar5 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*param_1), (u32)(uVar3 + 1)));
      *(u64 *)(lVar4 + 0xa0) = uVar5;
      D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0xa8), 0xdfffffff);
      lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_2), (int)(iVar8)));
      D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0xa8), 0xdfffffff);
    }
    iVar8 = (int)(iVar8 + 1);
    pbVar7 = (u8 *)(pbVar7 + 1);
    lVar9 = (s64)(lVar9 + -1);
  } while (lVar9 != 0);
  return;
}

namespace ext { void FUN_1801b48e0(); void FUN_1801b4a00(); void FUN_1801b54e0(); void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x18041ee90
extern "C" void FUN_18041ee90(s64 param_1)
{
  float fVar1;
  float fVar2;
  int iVar3;
  s64 lVar4;
  s64 lVar5;
  lVar4 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 0x18), 6));
  lVar5 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 0x18), 5));
  fVar1 = (float)(*(float *)(lVar4 + 0xc));
  fVar2 = (float)(*(float *)(lVar5 + 0xc));
  if (*(char *)(param_1 + 0x51) == '\0') {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 5, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 7, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 8, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0x11, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0x13, '\0');
    *(char *)(param_1 + 0x51) = *(char *)(param_1 + 0x51) + '\x01';
    *(u32 *)(param_1 + 0x334) = 0xf;
  }
  else if (*(char *)(param_1 + 0x51) == '\x01') {
    lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x18), 6));
    *(float *)(lVar4 + 0x24) = *(float *)(lVar4 + 0x24) - (fVar1 - fVar2) / 15.0f;
    iVar3 = (int)(*(int *)(param_1 + 0x334));
    *(int *)(param_1 + 0x334) = iVar3 + -1;
    if (iVar3 == 0) {
      *(u32 *)(param_1 + 0x50) = 3;
    }
  }
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 0x18));
  return;
}

namespace ext { void FUN_1801b54e0(); void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x18041efb0
extern "C" void FUN_18041efb0(s64 param_1)
{
  if (*(char *)(param_1 + 0x51) == '\0') {
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 6, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 7, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 8, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0x11, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0, '\0');
    ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x18), 0x12, '\0');
    *(char *)(param_1 + 0x51) = *(char *)(param_1 + 0x51) + '\x01';
  }
  else if (*(char *)(param_1 + 0x51) == '\x01') {
    *(u32 *)(param_1 + 0x50) = 4;
    ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 0x18));
    return;
  }
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 0x18));
  return;
}
