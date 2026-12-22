#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 180130000_180140000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// FUNCTION: MAIN 0x1801325a0
extern "C" u16 FUN_1801325a0(s64 param_1, char param_2, u8 param_3, char param_4)
{
  s64 lVar1;
  if (param_4 == '\0') {
    lVar1 = *(s64 *)
             (*(s64 *)(*(s64 *)(param_1 + 0x20) + 0x40 + (s64)param_2 * 0x48) + 8 +
             (u64)param_3 * 0x38);
    if (lVar1 != 0) {
      return (u16)(*(u16 *)(lVar1 + 4));
    }
  }
  else if (param_4 == '\x01') {
    lVar1 = (s64)(*(s64 *)(*(s64 *)(param_1 + 0x20) + (s64)param_2 * 0x48 + 0x40));
    if ((*(u8 *)(lVar1 + (u64)param_3 * 0x38) & 1) == 0) {
      lVar1 = (s64)(*(s64 *)(lVar1 + 0x10 + (u64)param_3 * 0x38));
      if (lVar1 != 0) {
        return (u16)(*(u16 *)(lVar1 + 4));
      }
      return (u16)(0);
    }
  }
  return (u16)(0);
}

// FUNCTION: MAIN 0x180132ad0
extern "C" void FUN_180132ad0(u64 param_1, s64 param_2, int param_3, s64 param_4)
{
  s64 lVar1;
  s64 *plVar2;
  u16 uVar3;
  s64 lVar4;
  int iVar5;
  int iVar6;
  u8 uVar7;
  int iVar8;
  if (0 < param_3) {
    iVar6 = (int)(-1);
    plVar2 = (s64 *)((s64 *)(param_2 + 0x10));
    iVar5 = (int)(-1);
    iVar8 = (int)(0);
    do {
      if (plVar2[-1] != 0) {
        plVar2[-1] = plVar2[-1] + param_4;
      }
      uVar7 = (u8)((u8)iVar8);
      if (*plVar2 != 0) {
        *(u8 *)(plVar2 + 1) = uVar7;
        *plVar2 = *plVar2 + param_4;
        *(u8 *)((s64)plVar2 + 9) = uVar7;
        uVar3 = (u16)(0);
        if (plVar2[-1] != 0) {
          uVar3 = (u16)(*(u16 *)(plVar2[-1] + 4));
        }
        *(u16 *)((s64)plVar2 + 10) = uVar3;
        iVar6 = (int)(iVar8);
      }
      if ((*(u8 *)(plVar2 + -2) & 1) != 0) {
        lVar1 = (s64)(plVar2[-1]);
        if ((lVar1 == 0) &&
           (lVar4 = (s64)(iVar8 + -1) * 0x38 + param_2, *(s64 *)(lVar4 + 0x10) != 0)) {
          *(u8 *)(plVar2 + 1) = *(u8 *)(lVar4 + 0x18);
          *plVar2 = *(s64 *)(lVar4 + 0x10);
          *(u8 *)((s64)plVar2 + 9) = *(u8 *)(lVar4 + 0x19);
          uVar3 = (u16)(*(u16 *)(lVar4 + 0x1a));
        }
        else {
          *(char *)(plVar2 + 1) = (char)iVar6;
          *plVar2 = *(s64 *)((s64)iVar6 * 0x38 + 0x10 + param_2);
          *(u8 *)((s64)plVar2 + 9) = uVar7;
          if (lVar1 == 0) {
            uVar3 = (u16)(0);
          }
          else {
            uVar3 = (u16)(*(u16 *)(lVar1 + 4));
          }
        }
        *(u16 *)((s64)plVar2 + 10) = uVar3;
      }
      if (plVar2[2] != 0) {
        plVar2[2] = plVar2[2] + param_4;
      }
      if (plVar2[3] != 0) {
        *(u8 *)(plVar2 + 4) = uVar7;
        plVar2[3] = plVar2[3] + param_4;
        *(u8 *)((s64)plVar2 + 0x21) = uVar7;
        uVar3 = (u16)(0);
        if (plVar2[2] != 0) {
          uVar3 = (u16)(*(u16 *)(plVar2[2] + 4));
        }
        *(u16 *)((s64)plVar2 + 0x22) = uVar3;
        iVar5 = (int)(iVar8);
      }
      if ((*(u8 *)(plVar2 + -2) & 2) != 0) {
        lVar1 = (s64)(plVar2[2]);
        if ((lVar1 == 0) &&
           (lVar4 = (s64)(iVar8 + -1) * 0x38 + param_2, *(s64 *)(lVar4 + 0x28) != 0)) {
          *(u8 *)(plVar2 + 4) = *(u8 *)(lVar4 + 0x30);
          plVar2[3] = *(s64 *)(lVar4 + 0x28);
          *(u8 *)((s64)plVar2 + 0x21) = *(u8 *)(lVar4 + 0x31);
          uVar3 = (u16)(*(u16 *)(lVar4 + 0x32));
        }
        else {
          *(char *)(plVar2 + 4) = (char)iVar5;
          plVar2[3] = *(s64 *)((s64)iVar5 * 0x38 + 0x28 + param_2);
          *(u8 *)((s64)plVar2 + 0x21) = uVar7;
          if (lVar1 == 0) {
            uVar3 = (u16)(0);
          }
          else {
            uVar3 = (u16)(*(u16 *)(lVar1 + 4));
          }
        }
        *(u16 *)((s64)plVar2 + 0x22) = uVar3;
      }
      iVar8 = (int)(iVar8 + 1);
      plVar2 = (s64 *)(plVar2 + 7);
    } while (iVar8 < param_3);
  }
  return;
}

namespace ext { void FUN_18035a780(); }
// FUNCTION: MAIN 0x180133790
extern "C" void FUN_180133790(s64 param_1)
{
  s64 lVar1;
  int iVar2;
  s64 lVar3;
  iVar2 = (int)(0);
  if (0 < *(int *)(param_1 + 4)) {
    lVar3 = (s64)(0);
    do {
      lVar1 = (s64)(*(s64 *)(param_1 + 0x20));
      if ((*(u8 *)(lVar1 + 0x38 + lVar3) & 1) == 0) {
        if ((*(u8 *)(*(s64 *)(lVar1 + lVar3) + 0xe30) & 0x10) == 0) {
          *(u32 *)(*(s64 *)(lVar1 + lVar3) + 0xe34) = 1;
        }
      }
      else {
        ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(*(s64 **)(lVar1 + lVar3)));
      }
      iVar2 = (int)(iVar2 + 1);
      lVar3 = (s64)(lVar3 + 0x48);
    } while (iVar2 < *(int *)(param_1 + 4));
  }
  return;
}

namespace ext { extern u8 DAT_1807e57f0[]; extern u8 DAT_1809c6c18[]; }
// FUNCTION: MAIN 0x180133900
extern "C" void FUN_180133900(u64 param_1)
{
  s64 lVar1;
  s64 *plVar2;
  if ((((*(u32*)ext::DAT_1807e57f0) >> 0x1e & 1) == 0) &&
     (plVar2 = (s64 *)*(*(u64 **)ext::DAT_1809c6c18), plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1])) {
    do {
      lVar1 = (s64)(*plVar2);
      plVar2 = (s64 *)(plVar2 + 1);
      *(u32 *)(lVar1 + 0xd40) = *(u32 *)(lVar1 + 0xd40) & 0xffff7fff;
    } while (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]);
  }
  return;
}

// FUNCTION: MAIN 0x180133b60
extern "C" u64 FUN_180133b60(s64 param_1, u8 param_2, u8 param_3, float param_4)
{
  if (((*(u16 *)(param_1 + 0xe) == (u16)param_2) &&
      ((int)*(char *)(param_1 + 0xd) == (u32)param_3)) && (*(float *)(param_1 + 0x14) == param_4))
  {
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x180134360
extern "C" void FUN_180134360(s64 *param_1)
{
  s64 lVar1;
  int iVar2;
  u32 uVar3;
  iVar2 = (int)(0);
  uVar3 = (u32)((u32)*(u8 *)(*param_1 + 0xd76));
  if (param_1[4] == 0) {
    if (uVar3 != 0) {
      do {
        lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(*param_1), (int)(iVar2)));
        iVar2 = (int)(iVar2 + 1);
        *(u32 *)(lVar1 + 0x110) = *(u32 *)(lVar1 + 0x110) | 0x40;
      } while (iVar2 < (int)uVar3);
    }
  }
  else if (uVar3 != 0) {
    do {
      lVar1 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(*param_1), (int)(iVar2)));
      iVar2 = (int)(iVar2 + 1);
      *(u32 *)(lVar1 + 0x110) = *(u32 *)(lVar1 + 0x110) | 0x20;
    } while (iVar2 < (int)uVar3);
    return;
  }
  return;
}

// FUNCTION: MAIN 0x180134cd0
// u32: the original zero-extends its result and callers read eax (L2 voidcheck narrow, 2026-11-14)
extern "C" u32 FUN_180134cd0(s64 param_1, int param_2)
{
  s64 lVar1;
  lVar1 = (s64)(*(s64 *)(*(s64 *)(param_1 + 0x18) + 8 + (s64)param_2 * 0x18));
  if (lVar1 != 0) {
    return (u16)(*(u16 *)(lVar1 + 4));
  }
  return (u16)(0);
}

// FUNCTION: MAIN 0x180134d20
extern "C" u64 FUN_180134d20(s64 param_1, u8 param_2, float param_3)
{
  if ((*(u16 *)(param_1 + 2) == (u16)param_2) && (*(float *)(param_1 + 8) == param_3)) {
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; }
// FUNCTION: MAIN 0x180134f50
extern "C" u8 * FUN_180134f50(u8 *param_1)
{
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(param_1), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(param_1 + 0x10));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(param_1 + 0x20));
  *(u32 *)(param_1 + 0x30) = 0x3f800000;
  *(u32 *)(param_1 + 0x34) = 0x3f800000;
  *(u32 *)(param_1 + 0x38) = 0x3f800000;
  *(u32 *)(param_1 + 0x3c) = 0x3f800000;
  *(u32 *)(param_1 + 0x48) = 0;
  *(u64 *)(param_1 + 0x50) = 0;
  *(u64 *)(param_1 + 0x40) = 0x3f800000;
  *(u32 *)(param_1 + 0x4c) = 0xff0000ff;
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(param_1 + 0x60));
  *(u32 *)(param_1 + 0x70) = 0;
  param_1[0x74] = (u8)0x0;
  *(u16 *)(param_1 + 0x76) = 0;
  *(u64 *)(param_1 + 0x78) = 0;
  return (u8 *)(param_1);
}

namespace ext { extern u8 DAT_180b65f18[]; extern u8 DAT_180b6b2ac[]; void FUN_180135050(); void FUN_1801983e0(); }
// FUNCTION: MAIN 0x180134ff0
extern "C" void FUN_180134ff0(s64 param_1)
{
  ((u64(*)(s64, char *))ext::FUN_180135050)((s64)(param_1), (char *)("EFFECT"));
  if ((((*(u32*)ext::DAT_180b65f18) & 1) == 0) && (((*(u32*)ext::DAT_180b65f18) >> 1 & 1) == 0)) {
    ((u64(*)())ext::FUN_1801983e0)();
  }
  if (((*(u32*)ext::DAT_180b65f18) >> 9 & 1) != 0) {
    ((u64(*)())ext::FUN_1801983e0)();
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x10000);
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2a0[]; }
// FUNCTION: MAIN 0x180135400
extern "C" void FUN_180135400(u64 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  puVar1 = (u32 *)((u32 *)&(*(u64*)ext::DAT_180b6b2a0) + ((param_1 & 0xffffffff) >> 5));
  do {
    uVar2 = (u32)(*puVar1);
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)param_1 & 0x1f) | uVar2, uVar2));
  return;
}

namespace ext { extern u8 DAT_1807e57f0[]; void FUN_1801355c0(); void FUN_180135620(); void FUN_180135690(); void FUN_180135780(); void FUN_180135a80(); void FUN_180135b00(); void FUN_180135fe0(); }
// FUNCTION: MAIN 0x1801354d0
extern "C" s64 FUN_1801354d0(s64 param_1)
{
  char cVar1;
  int iVar2;
  u64 uVar3;
  (*(u32*)ext::DAT_1807e57f0) = (*(u32*)ext::DAT_1807e57f0) & 0xcfffffff;
  iVar2 = (int)(*(int *)(param_1 + 0x14));
  if ((iVar2 != 0) && ((iVar2 == 1 || (iVar2 == 2)))) {
    return (s64)((u64)(u32)((*(u32*)ext::DAT_1807e57f0) >> 8) << 8);
  }
  ((u64(*)(s64))ext::FUN_180135b00)((s64)(param_1));
  ((u64(*)(s64))ext::FUN_180135a80)((s64)(param_1));
  if ((*(u32 *)(param_1 + 0x30) >> 6 & 1) != 0) {
    *(u32 *)(param_1 + 0x30) = *(u32 *)(param_1 + 0x30) & 0xffffffbf;
    uVar3 = (u64)(((u64(*)(s64))ext::FUN_180135fe0)((s64)(param_1)));
    return (s64)(uVar3);
  }
  *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x1c) + F6RStep();   // F6: cutscene/feeding timeline advances by s (1.0 at 30 Hz, 0.5 at 60 Hz)
  cVar1 = (char)(*(char *)(*(s64 *)(param_1 + 8) + (s64)*(int *)(param_1 + 0x18) * 0x10));
  if (cVar1 == '\0') {
    ((u64(*)(s64))ext::FUN_180135690)((s64)(param_1));
  }
  else {
    if (cVar1 == '\x01') {
      ((u64(*)(s64))ext::FUN_180135620)((s64)(param_1));
      uVar3 = (u64)(((u64(*)(s64))ext::FUN_180135fe0)((s64)(param_1)));
      return (s64)(uVar3);
    }
    if (cVar1 == '\x02') {
      ((u64(*)(s64))ext::FUN_180135780)((s64)(param_1));
      uVar3 = (u64)(((u64(*)(s64))ext::FUN_180135fe0)((s64)(param_1)));
      return (s64)(uVar3);
    }
    if (cVar1 == '\x03') {
      ((u64(*)(s64))ext::FUN_1801355c0)((s64)(param_1));
      uVar3 = (u64)(((u64(*)(s64))ext::FUN_180135fe0)((s64)(param_1)));
      return (s64)(uVar3);
    }
  }
  uVar3 = (u64)(((u64(*)(s64))ext::FUN_180135fe0)((s64)(param_1)));
  return (s64)(uVar3);
}

namespace ext { extern u8 DAT_1807e5e40[]; void FUN_1801365e0(); void FUN_1801382b0(); }
// FUNCTION: MAIN 0x1801355c0
extern "C" void FUN_1801355c0(s64 param_1)
{
  u8 bVar1;
  char cVar2;
  cVar2 = (char)(((u64(*)(short *))ext::FUN_1801382b0)((short *)(((u8 *)ext::DAT_1807e5e40))));
  if (cVar2 != '\0') {
    if ((*(u8 *)(*(s64 *)(param_1 + 8) + 5 + (s64)*(int *)(param_1 + 0x18) * 0x10) & 2)
        == 0) {
      bVar1 = (u8)(*(u8 *)(*(s64 *)(param_1 + 8) + 1 + (s64)*(int *)(param_1 + 0x18) * 0x10));
      if (bVar1 == 0xff) {
        ((u64(*)(u64, u64))ext::FUN_1801365e0)((u64)(param_1), 0);
        return;
      }
      *(u32 *)(param_1 + 0x20) = (u32)bVar1;
      *(u32 *)(param_1 + 0x24) = 0;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807e5e40[]; void FUN_180135800(); void FUN_1801365e0(); void FUN_1801382b0(); }
// FUNCTION: MAIN 0x180135620
extern "C" void FUN_180135620(s64 param_1)
{
  u8 bVar1;
  char cVar2;
  cVar2 = (char)(((u64(*)(short *))ext::FUN_1801382b0)((short *)(((u8 *)ext::DAT_1807e5e40))));
  if (cVar2 != '\0') {
    cVar2 = (char)(((bool(*)(s64))ext::FUN_180135800)((s64)(param_1)));
    if (cVar2 != '\0') {
      if ((*(u8 *)(*(s64 *)(param_1 + 8) + 5 + (s64)*(int *)(param_1 + 0x18) * 0x10) & 2
          ) == 0) {
        bVar1 = (u8)(*(u8 *)(*(s64 *)(param_1 + 8) + 1 + (s64)*(int *)(param_1 + 0x18) * 0x10
                         ));
        if (bVar1 == 0xff) {
          ((u64(*)(u64, u64))ext::FUN_1801365e0)((u64)(param_1), 0);
          return;
        }
        *(u32 *)(param_1 + 0x20) = (u32)bVar1;
        *(u32 *)(param_1 + 0x24) = 0;
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807e4f00[]; extern u8 DAT_1807e4f20[]; extern u8 DAT_1807e5778[]; extern u8 DAT_1807e5780[]; extern u8 DAT_1807e5e44[]; void FUN_180132670(); void FUN_1801326e0(); void FUN_180134b10(); void FUN_1801384a0(); }
// FUNCTION: MAIN 0x180135800
extern "C" bool FUN_180135800(s64 param_1)
{
  char cVar1;
  s64 lVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  u32 uVar6;
  s64 lVar7;
  float fVar8;
  lVar2 = (s64)(*(s64 *)(param_1 + 8));
  lVar7 = (s64)((s64)*(int *)(param_1 + 0x18) * 0x10);
  if ((*(u8 *)(lVar7 + 5 + lVar2) & 1) == 0) {
    return (bool)(true);
  }
  cVar3 = (char)(((u64(*)(u64, u64, u64))ext::FUN_1801384a0)((u64)(((u8 *)ext::DAT_1807e5e44)), (u64)(*(u16 *)(lVar7 + 2 + lVar2)), (u64)(*(u8 *)(lVar7 + 4 + lVar2))));
  fVar8 = (float)((*(float*)ext::DAT_1807e5780));
  if (cVar3 == -2) {
    return (bool)(true);
  }
  if (cVar3 == -1) {
    uVar6 = (u32)(((u16(*)(s64, int))ext::FUN_180134b10)((s64)(((u8 *)ext::DAT_1807e5778)), (int)(*(u32 *)(param_1 + 0x18))));
  }
  else {
    sVar4 = (short)(((u16(*)(s64, char, int))ext::FUN_1801326e0)((s64)(((u8 *)ext::DAT_1807e4f00)), (char)(cVar3), (int)(*(u32 *)(param_1 + 0x18))));
    sVar5 = (short)(((u16(*)(s64, char, int))ext::FUN_180132670)((s64)(((u8 *)ext::DAT_1807e4f00)), (char)(cVar3), (int)(*(u32 *)(param_1 + 0x18))));
    cVar1 = (char)(*(char *)((*(u64*)ext::DAT_1807e4f20) + 0xd + (s64)cVar3 * 0x48));
    if (cVar1 == -1) {
      return (bool)(true);
    }
    if ((sVar5 != 0) && (cVar1 != '\x01')) {
      return (bool)(false);
    }
    fVar8 = (float)(*(float *)((*(u64*)ext::DAT_1807e4f20) + 0x14 + (s64)cVar3 * 0x48));
    if (sVar5 != 0) {
      sVar4 = (short)(sVar5);
    }
    uVar6 = (u32)((u32)sVar4);
  }
  return (bool)((float)uVar6 - 1.0f <= fVar8);
}

namespace ext { extern u8 DAT_1807a9c20[]; extern u8 DAT_1807e5e40[]; void FUN_1801381e0(); void FUN_180439e90(); }
// FUNCTION: MAIN 0x180135a80
extern "C" void FUN_180135a80(s64 param_1)
{
  int iVar1;
  *(u32 *)(param_1 + 0x30) = *(u32 *)(param_1 + 0x30) & 0xfffffeff;
  if (((*(u32 *)(param_1 + 0x30) >> 7 & 1) != 0) && ((*(u8 **)ext::DAT_1807a9c20)[0x24] != '\0')) {
    ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
    iVar1 = (int)(*(int *)(param_1 + 0x14));
    if ((iVar1 == 0) || (((iVar1 != 1 && (iVar1 != 2)) && (iVar1 != 3)))) {
      *(u32 *)(param_1 + 0x30) = *(u32 *)(param_1 + 0x30) | 0x40;
      *(u32 *)(param_1 + 0x20) = *(u32 *)(param_1 + 0x34);
      *(u32 *)(param_1 + 0x24) = 0;
    }
    ((u64(*)(u32 *, short))ext::FUN_1801381e0)((u32 *)((u32 *)&(*(u64*)ext::DAT_1807e5e40)), -1);
    *(u32 *)(param_1 + 0x30) = *(u32 *)(param_1 + 0x30) & 0xffffff7f | 0x100;
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_1801366e0(); }
// FUNCTION: MAIN 0x180135f50
extern "C" void FUN_180135f50(s64 param_1)
{
  int iVar1;
  iVar1 = (int)(*(int *)(param_1 + 0x14));
  if ((iVar1 == 0) || (((iVar1 != 1 && (iVar1 != 2)) && (iVar1 != 3)))) {
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xff7fffff);
  }
  *(u32 *)(param_1 + 0x18) = 0xffffffff;
  *(u64 *)(param_1 + 0x20) = 0;
  *(u32 *)(param_1 + 0x1c) = 0xbf800000;
  *(u32 *)(param_1 + 0x34) = 0xff;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0xfffffffd);
  ((u64(*)(s64))ext::FUN_1801366e0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1807a9c20[]; extern u8 DAT_1809ced58[]; extern u8 DAT_180b65f18[]; void FUN_1803e2b50(); }
// FUNCTION: MAIN 0x180135fe0
extern "C" u8 FUN_180135fe0(s64 param_1)
{
  int iVar1;
  u32 uVar2;
  u8 uVar3;
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  iVar1 = (int)(*(int *)(param_1 + 0x14));
  if ((iVar1 == 0) || (((iVar1 != 1 && (iVar1 != 2)) && (iVar1 != 3)))) {
    uVar2 = (u32)(*(u32 *)(param_1 + 0x30));
    xin_RAX = (u64)((u64)(uVar2 >> 1));
    if ((uVar2 >> 1 & 1) != 0) {
      if ((uVar2 >> 2 & 1) == 0) {
        return (u8)(CONCAT71((u64)(u32)(uVar2 >> 9),1));
      }
      if (((*(u32*)ext::DAT_180b65f18) >> 0xc & 1) != 0) {
        uVar3 = (u8)(((u8(*)(s64))ext::FUN_1803e2b50)((s64)(((u8 *)ext::DAT_1809ced58))));
        return (u8)((uVar3) >> 2 & 0x3fffff01);
      }
      return (u8)(((*(u8 **)ext::DAT_1807a9c20)[0x24] != '\0'));
    }
  }
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_1807a9040[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_180404770(); }
// FUNCTION: MAIN 0x1801364a0
extern "C" void FUN_1801364a0(s64 param_1)
{
  int iVar1;
  iVar1 = (int)(*(int *)(param_1 + 0x14));
  if ((iVar1 != 0) && (((iVar1 == 1 || (iVar1 == 2)) || (iVar1 == 3)))) {
    return;
  }
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0xbfffffff);
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xfdffffff);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x80);
  ((u64(*)(s64, int, int))ext::FUN_180404770)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 8, 1);
  return;
}

namespace ext { extern u8 DAT_1807a9c20[]; extern u8 DAT_1809ced58[]; extern u8 DAT_180b65f18[]; void FUN_1803e2a90(); void FUN_180439e90(); }
// FUNCTION: MAIN 0x180136540
extern "C" void FUN_180136540(s64 param_1)
{
  int iVar1;
  iVar1 = (int)(*(int *)(param_1 + 0x14));
  if ((((iVar1 == 0) || (((iVar1 != 1 && (iVar1 != 2)) && (iVar1 != 3)))) &&
      ((((*(u32 *)(param_1 + 0x30) >> 2 & 1) != 0 && (((*(u32*)ext::DAT_180b65f18) >> 6 & 1) == 0)) &&
       (((*(u32*)ext::DAT_180b65f18) >> 5 & 1) == 0)))) && (((*(u32*)ext::DAT_180b65f18) >> 9 & 1) == 0)) {
    if (((*(u32*)ext::DAT_180b65f18) >> 0xc & 1) != 0) {
      ((u64(*)(u32 *, u8, u8, int, u32, u32, short))ext::FUN_1803e2a90)((u32 *)((u32 *)&(*(u64*)ext::DAT_1809ced58)), 0, 8, 0, 0x80ffffff, 0xffffff, 0x1e);
      return;
    }
    ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a9c20[]; extern u8 DAT_1809ced58[]; extern u8 DAT_180b65f18[]; extern u8 DAT_180b6acc4[]; void FUN_1803e2a90(); void FUN_180439d60(); }
// FUNCTION: MAIN 0x1801365e0
extern "C" void FUN_1801365e0(s64 param_1, char param_2)
{
  int iVar1;
  short sVar2;
  iVar1 = (int)(*(int *)(param_1 + 0x14));
  if (((iVar1 == 0) || (((iVar1 != 1 && (iVar1 != 2)) && (iVar1 != 3)))) &&
     ((*(u32 *)(param_1 + 0x30) >> 1 & 1) == 0)) {
    if (param_2 != '\0') {
      *(u32 *)(param_1 + 0x30) = *(u32 *)(param_1 + 0x30) | 0x20;
    }
    if (((*(u32*)ext::DAT_180b65f18) >> 6 & 1) != 0) {
      D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0x100);
    }
    *(u32 *)(param_1 + 0x30) = *(u32 *)(param_1 + 0x30) | 2;
    if ((((*(u32*)ext::DAT_180b65f18) >> 4 & 1) == 0) || (param_2 != '\0')) {
      *(u32 *)(param_1 + 0x30) = *(u32 *)(param_1 + 0x30) | 4;
      if (((*(u32*)ext::DAT_180b65f18) >> 0xc & 1) == 0) {
        ((u64(*)(s64))ext::FUN_180439d60)((s64)((*(u8 **)ext::DAT_1807a9c20)));
        return;
      }
      if (((*(u32*)ext::DAT_180b65f18) >> 0xd & 1) == 0) {
        sVar2 = (short)(0x1e);
      }
      else {
        sVar2 = (short)(5);
      }
      ((u64(*)(u32 *, u8, u8, int, u32, u32, short))ext::FUN_1803e2a90)((u32 *)((u32 *)&(*(u64*)ext::DAT_1809ced58)), 0, 10, 0, 0xffffff, 0x80ffffff, (short)(sVar2));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a9c08[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1809ced58[]; extern u8 DAT_180b65f18[]; void FUN_1803e2a90(); void FUN_180437110(); void FUN_180439e90(); }
// FUNCTION: MAIN 0x1801366e0
extern "C" void FUN_1801366e0(s64 param_1)
{
  int iVar1;
  u32 uVar2;
  iVar1 = (int)(*(int *)(param_1 + 0x14));
  if ((iVar1 == 0) || (((iVar1 != 1 && (iVar1 != 2)) && (iVar1 != 3)))) {
    if (((*(u32*)ext::DAT_180b65f18) >> 3 & 1) != 0) {
      ((u64(*)(u64))ext::FUN_180437110)((u64)((*(u8 **)ext::DAT_1807a9c08)));
    }
    if (((((*(u32*)ext::DAT_180b65f18) >> 1 & 1) == 0) && (((*(u32*)ext::DAT_180b65f18) & 1) == 0)) &&
       (((*(u32*)ext::DAT_180b65f18) >> 9 & 1) == 0)) {
      if (((*(u32*)ext::DAT_180b65f18) >> 10 & 1) == 0) {
        if (((*(u32*)ext::DAT_180b65f18) >> 0xb & 1) == 0) {
          ((u64(*)(s64))ext::FUN_180439e90)((s64)((*(u8 **)ext::DAT_1807a9c20)));
          return;
        }
        uVar2 = (u32)(0x80ffffff);
      }
      else {
        uVar2 = (u32)(0x80000000);
      }
      ((u64(*)(u32 *, u8, u8, int, u32, u32, short))ext::FUN_1803e2a90)((u32 *)((u32 *)&(*(u64*)ext::DAT_1809ced58)), 0, 8, 0, (u32)(uVar2), 0xffffff, 0x1e);
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; }
// FUNCTION: MAIN 0x1801367d0
extern "C" void FUN_1801367d0(s64 param_1)
{
  int iVar1;
  iVar1 = (int)(*(int *)(param_1 + 0x14));
  if ((iVar1 == 0) || (((iVar1 != 1 && (iVar1 != 2)) && (iVar1 != 3)))) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x40000000);
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x2000000);
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffff7f);
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_180135400(); }
// FUNCTION: MAIN 0x180136880
extern "C" float FUN_180136880(s64 param_1)
{
  u32 uVar1;
  int iVar2;
  s64 lVar3;
  s64 lVar4;
  float fVar5;
  uVar1 = (u32)(*(u32 *)(param_1 + 0x30));
  if (((uVar1 >> 9 & 1) != 0) || ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1a & 1) != 0 && ((uVar1 >> 4 & 1) == 0)))) {
    *(u32 *)(param_1 + 0x20) = *(u32 *)(param_1 + 0x18);
    *(u32 *)(param_1 + 0x24) = *(u32 *)(param_1 + 0x1c);
  }
  if ((*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x20)) &&
     (*(float *)(param_1 + 0x1c) == *(float *)(param_1 + 0x24))) {
    iVar2 = (int)(*(int *)(param_1 + 0x14));
    if (((iVar2 != 0) && ((iVar2 == 1 || (iVar2 == 2)))) && ((uVar1 >> 0x1e & 1) == 0)) {
      ((u64(*)(u64))ext::FUN_180135400)(10);
      ((u64(*)(u64))ext::FUN_180135400)(0x11);
    }
    *(u32 *)(param_1 + 0x30) = *(u32 *)(param_1 + 0x30) & 0xfffffffe;
  }
  else {
    iVar2 = (int)(*(int *)(param_1 + 0x14));
    if ((iVar2 != 0) && (((iVar2 == 1 || (iVar2 == 2)) && ((uVar1 >> 0x1e & 1) == 0)))) {
      D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffdfffff);
      D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0xffffbfff);
    }
    *(u32 *)(param_1 + 0x30) = *(u32 *)(param_1 + 0x30) | 1;
#if defined(OPENKAMI_F6) || defined(__clang__)
    // F6: on fractional 60 Hz half-ticks (.5), clear the "new integer frame" flag so cutscene sound,
    // effect, and one-shot rumble cues (0x180139fd0, 0x1801350f0, 0x18013b130) fire once at exact 30 Hz instants.
    if (F6RStep() != 1.0f) {
      float fNext_ = *(float *)(param_1 + 0x24);
      if (fNext_ != (float)(int)fNext_) {
        *(u32 *)(param_1 + 0x30) = *(u32 *)(param_1 + 0x30) & 0xfffffffe;
      }
    }
#endif
  }
  fVar5 = (float)(*(float *)(param_1 + 0x24));
  iVar2 = (int)(*(int *)(param_1 + 0x14));
  *(float *)(param_1 + 0x1c) = fVar5;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x20);
  if ((iVar2 == 0) || ((iVar2 != 1 && (iVar2 != 2)))) {
    fVar5 = (float)(fVar5 + F6RStep());   // F6: segment length reaches exact integer at final half-tick (9.5 + 0.5 = 10.0)
    *(float *)(*(s64 *)(param_1 + 8) + 8 + (s64)*(int *)(param_1 + 0x20) * 0x10) = fVar5;
    iVar2 = (int)(*(int *)(param_1 + 0x18));
    if (iVar2 != *(int *)(param_1 + 0x10) + -1) {
      *(u32 *)(*(s64 *)(param_1 + 8) + 0xc + (s64)(iVar2 + 1) * 0x10) =
           *(u32 *)(*(s64 *)(param_1 + 8) + 0xc + (s64)iVar2 * 0x10);
      lVar3 = (s64)(*(s64 *)(param_1 + 8));
      lVar4 = (s64)((s64)(*(int *)(param_1 + 0x18) + 1));
      fVar5 = *(float *)(lVar3 + 8 + (s64)*(int *)(param_1 + 0x18) * 0x10) +
              *(float *)(lVar3 + 0xc + lVar4 * 0x10);
      *(float *)(lVar3 + 0xc + lVar4 * 0x10) = fVar5;
    }
  }
  return (float)(fVar5);
}

namespace ext { extern u8 DAT_1807e57f0[]; extern u8 DAT_1809ced58[]; extern u8 DAT_180b65f18[]; void FUN_1803e2a70(); void FUN_1803e2a80(); void FUN_1803e2a90(); }
// FUNCTION: MAIN 0x180136f50
extern "C" void FUN_180136f50(s64 param_1, u32 param_2, u32 param_3, u32 param_4, u8 param_5)
{
  u32 uVar1;
  if ((((*(u32*)ext::DAT_180b65f18) >> 0xc & 1) == 0) || (((*(u32*)ext::DAT_1807e57f0) >> 1 & 1) == 0)) {
    if (param_5 == 0) {
      if (*(char *)(param_1 + 0x20) != '\0') {
        ((u64(*)(s64))ext::FUN_1803e2a70)((s64)((u64)(((u8 *)ext::DAT_1809ced58))));
        *(u8 *)(param_1 + 0x20) = 0;
        return;
      }
    }
    else {
      uVar1 = (u32)((((u32)param_5 << 8 | param_4 & 0xff) << 8 | param_3 & 0xff) << 8 | param_2 & 0xff);
      ((u64(*)(u32 *, u8, u8, int, u32, u32, short))ext::FUN_1803e2a90)((u32 *)((u32 *)&(*(u64*)ext::DAT_1809ced58)), 0, 10, 0, (u32)(uVar1), (u32)(uVar1), 0);
      ((u64(*)(s64, u32, u32))ext::FUN_1803e2a80)((s64)((u64)(((u8 *)ext::DAT_1809ced58))), 7, 0x12);
      *(u8 *)(param_1 + 0x20) = 1;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1809c8c00[]; void FUN_180137a70(); void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x1801379b0
extern "C" float FUN_1801379b0(s64 param_1)
{
  float fVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u64 uVar5;
  u64 *puVar6;
  u64 *puVar7;
  u64 *puVar8;
  s64 lVar9;
  u64 *puVar10;
  ((u64(*)(s64, char *))ext::FUN_180137a70)((s64)(param_1), (char *)("FILTER"));
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)((void *)(param_1 + 0x20)), 0, 0x2e8);
  lVar9 = (s64)(5);
  puVar6 = (u64 *)(((u8 *)ext::DAT_1809c8c00));
  puVar7 = (u64 *)((u64 *)(param_1 + 0x30));
  do {
    puVar10 = (u64 *)(puVar7);
    puVar8 = (u64 *)(puVar6);
    uVar5 = (u64)(puVar8[1]);
    *puVar10 = *puVar8;
    puVar10[1] = uVar5;
    uVar5 = (u64)(puVar8[3]);
    puVar10[2] = puVar8[2];
    puVar10[3] = uVar5;
    uVar5 = (u64)(puVar8[5]);
    puVar10[4] = puVar8[4];
    puVar10[5] = uVar5;
    uVar5 = (u64)(puVar8[7]);
    puVar10[6] = puVar8[6];
    puVar10[7] = uVar5;
    uVar5 = (u64)(puVar8[9]);
    puVar10[8] = puVar8[8];
    puVar10[9] = uVar5;
    uVar5 = (u64)(puVar8[0xb]);
    puVar10[10] = puVar8[10];
    puVar10[0xb] = uVar5;
    uVar5 = (u64)(puVar8[0xd]);
    puVar10[0xc] = puVar8[0xc];
    puVar10[0xd] = uVar5;
    uVar5 = (u64)(puVar8[0xf]);
    puVar10[0xe] = puVar8[0xe];
    puVar10[0xf] = uVar5;
    lVar9 = (s64)(lVar9 + -1);
    puVar6 = (u64 *)(puVar8 + 0x10);
    puVar7 = (u64 *)(puVar10 + 0x10);
  } while (lVar9 != 0);
  uVar5 = (u64)(puVar8[0x11]);
  puVar10[0x10] = puVar8[0x10];
  puVar10[0x11] = uVar5;
  uVar5 = (u64)(puVar8[0x13]);
  puVar10[0x12] = puVar8[0x12];
  puVar10[0x13] = uVar5;
  uVar5 = (u64)(puVar8[0x15]);
  puVar10[0x14] = puVar8[0x14];
  puVar10[0x15] = uVar5;
  uVar5 = (u64)(puVar8[0x17]);
  puVar10[0x16] = puVar8[0x16];
  puVar10[0x17] = uVar5;
  fVar1 = (float)(*(float *)(puVar8 + 0x18));
  uVar2 = (u32)(*(u32 *)((s64)puVar8 + 0xc4));
  uVar3 = (u32)(*(u32 *)(puVar8 + 0x19));
  uVar4 = (u32)(*(u32 *)((s64)puVar8 + 0xcc));
  *(float *)(puVar10 + 0x18) = fVar1;
  *(u32 *)((s64)puVar10 + 0xc4) = uVar2;
  *(u32 *)(puVar10 + 0x19) = uVar3;
  *(u32 *)((s64)puVar10 + 0xcc) = uVar4;
  puVar10[0x1a] = puVar8[0x1a];
  return (float)(fVar1);
}

namespace ext { extern u8 DAT_1809c8c00[]; void FUN_1801373c0(); void FUN_1801377b0(); void FUN_1801378b0(); void FUN_180137d00(); }
// FUNCTION: MAIN 0x180137b20
extern "C" float FUN_180137b20(s64 param_1)
{
  float fVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u64 uVar5;
  u64 *puVar6;
  u64 *puVar7;
  u64 *puVar8;
  u64 *puVar9;
  s64 lVar10;
  float xo_XMM0_Da;
  puVar6 = (u64 *)((u64 *)((s64(*)(s64, int))ext::FUN_1801378b0)((s64)(param_1), 0xffffffff));
  puVar7 = (u64 *)((u64 *)((s64(*)(s64, int))ext::FUN_1801377b0)((s64)(param_1), 0xffffffff));
  if (((puVar6 != (u64 *)0x0) || (puVar6 = (u64 *)(param_1 + 0x20), puVar6 != (u64 *)0x0)) && ((*(u8 *)(puVar6 + 1) & 2) != 0)) {
    ((float(*)(s64, s64))ext::FUN_1801373c0)((s64)(param_1), (s64)((s64)puVar6));
  }
  if ((puVar7 != (u64 *)0x0) && ((*(u8 *)(puVar7 + 1) & 2) != 0)) {
    ((float(*)(s64, s64))ext::FUN_1801373c0)((s64)(param_1), (s64)((s64)puVar7));
  }
  if ((((*(u8 *)(puVar6 + 1) & 1) != 0) && (puVar7 != (u64 *)0x0)) && (puVar6 != puVar7)) {
    xo_XMM0_Da = (float)(((float(*)(s64, u64 *, s64))ext::FUN_180137d00)((s64)(param_1), (u64 *)(puVar6), (s64)((s64)puVar7)));
    return (float)(xo_XMM0_Da);
  }
  lVar10 = (s64)(5);
  puVar7 = (u64 *)(((u8 *)ext::DAT_1809c8c00));
  puVar6 = (u64 *)(puVar6 + 2);
  do {
    puVar9 = (u64 *)(puVar6);
    puVar8 = (u64 *)(puVar7);
    uVar5 = (u64)(puVar9[1]);
    *puVar8 = *puVar9;
    puVar8[1] = uVar5;
    uVar5 = (u64)(puVar9[3]);
    puVar8[2] = puVar9[2];
    puVar8[3] = uVar5;
    uVar5 = (u64)(puVar9[5]);
    puVar8[4] = puVar9[4];
    puVar8[5] = uVar5;
    uVar5 = (u64)(puVar9[7]);
    puVar8[6] = puVar9[6];
    puVar8[7] = uVar5;
    uVar5 = (u64)(puVar9[9]);
    puVar8[8] = puVar9[8];
    puVar8[9] = uVar5;
    uVar5 = (u64)(puVar9[0xb]);
    puVar8[10] = puVar9[10];
    puVar8[0xb] = uVar5;
    uVar5 = (u64)(puVar9[0xd]);
    puVar8[0xc] = puVar9[0xc];
    puVar8[0xd] = uVar5;
    uVar5 = (u64)(puVar9[0xf]);
    puVar8[0xe] = puVar9[0xe];
    puVar8[0xf] = uVar5;
    lVar10 = (s64)(lVar10 + -1);
    puVar7 = (u64 *)(puVar8 + 0x10);
    puVar6 = (u64 *)(puVar9 + 0x10);
  } while (lVar10 != 0);
  uVar5 = (u64)(puVar9[0x11]);
  puVar8[0x10] = puVar9[0x10];
  puVar8[0x11] = uVar5;
  uVar5 = (u64)(puVar9[0x13]);
  puVar8[0x12] = puVar9[0x12];
  puVar8[0x13] = uVar5;
  uVar5 = (u64)(puVar9[0x15]);
  puVar8[0x14] = puVar9[0x14];
  puVar8[0x15] = uVar5;
  uVar5 = (u64)(puVar9[0x17]);
  puVar8[0x16] = puVar9[0x16];
  puVar8[0x17] = uVar5;
  fVar1 = (float)(*(float *)(puVar9 + 0x18));
  uVar2 = (u32)(*(u32 *)((s64)puVar9 + 0xc4));
  uVar3 = (u32)(*(u32 *)(puVar9 + 0x19));
  uVar4 = (u32)(*(u32 *)((s64)puVar9 + 0xcc));
  *(float *)(puVar8 + 0x18) = fVar1;
  *(u32 *)((s64)puVar8 + 0xc4) = uVar2;
  *(u32 *)(puVar8 + 0x19) = uVar3;
  *(u32 *)((s64)puVar8 + 0xcc) = uVar4;
  puVar8[0x1a] = puVar9[0x1a];
  return (float)(fVar1);
}

namespace ext { extern u8 DAT_1809c8c00[]; extern u8 DAT_180b65f18[]; }
// FUNCTION: MAIN 0x1801380d0
extern "C" float FUN_1801380d0(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u64 uVar4;
  u64 *puVar5;
  u64 *puVar6;
  u64 *puVar7;
  u64 *puVar8;
  s64 lVar9;
  float xin_XMM0_Da;
  xin_XMM0_Da = (float)(0);
  if (((*(u32*)ext::DAT_180b65f18) >> 8 & 1) == 0) {
    lVar9 = (s64)(5);
    puVar5 = (u64 *)(((u8 *)ext::DAT_1809c8c00));
    puVar6 = (u64 *)((u64 *)(param_1 + 0x30));
    do {
      puVar8 = (u64 *)(puVar6);
      puVar7 = (u64 *)(puVar5);
      uVar4 = (u64)(puVar8[1]);
      *puVar7 = *puVar8;
      puVar7[1] = uVar4;
      uVar4 = (u64)(puVar8[3]);
      puVar7[2] = puVar8[2];
      puVar7[3] = uVar4;
      uVar4 = (u64)(puVar8[5]);
      puVar7[4] = puVar8[4];
      puVar7[5] = uVar4;
      uVar4 = (u64)(puVar8[7]);
      puVar7[6] = puVar8[6];
      puVar7[7] = uVar4;
      uVar4 = (u64)(puVar8[9]);
      puVar7[8] = puVar8[8];
      puVar7[9] = uVar4;
      uVar4 = (u64)(puVar8[0xb]);
      puVar7[10] = puVar8[10];
      puVar7[0xb] = uVar4;
      uVar4 = (u64)(puVar8[0xd]);
      puVar7[0xc] = puVar8[0xc];
      puVar7[0xd] = uVar4;
      uVar4 = (u64)(puVar8[0xf]);
      puVar7[0xe] = puVar8[0xe];
      puVar7[0xf] = uVar4;
      lVar9 = (s64)(lVar9 + -1);
      puVar5 = (u64 *)(puVar7 + 0x10);
      puVar6 = (u64 *)(puVar8 + 0x10);
    } while (lVar9 != 0);
    uVar4 = (u64)(puVar8[0x11]);
    puVar7[0x10] = puVar8[0x10];
    puVar7[0x11] = uVar4;
    uVar4 = (u64)(puVar8[0x13]);
    puVar7[0x12] = puVar8[0x12];
    puVar7[0x13] = uVar4;
    uVar4 = (u64)(puVar8[0x15]);
    puVar7[0x14] = puVar8[0x14];
    puVar7[0x15] = uVar4;
    uVar4 = (u64)(puVar8[0x17]);
    puVar7[0x16] = puVar8[0x16];
    puVar7[0x17] = uVar4;
    xin_XMM0_Da = (float)(*(float *)(puVar8 + 0x18));
    uVar1 = (u32)(*(u32 *)((s64)puVar8 + 0xc4));
    uVar2 = (u32)(*(u32 *)(puVar8 + 0x19));
    uVar3 = (u32)(*(u32 *)((s64)puVar8 + 0xcc));
    *(float *)(puVar7 + 0x18) = xin_XMM0_Da;
    *(u32 *)((s64)puVar7 + 0xc4) = uVar1;
    *(u32 *)(puVar7 + 0x19) = uVar2;
    *(u32 *)((s64)puVar7 + 0xcc) = uVar3;
    puVar7[0x1a] = puVar8[0x1a];
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807e57c0[]; void FUN_180135c00(); void FUN_1801c86d0(); }
// FUNCTION: MAIN 0x180138330
extern "C" void FUN_180138330(u16 *param_1, u16 param_2)
{
  char cVar1;
  u16 uVar2;
  cVar1 = (char)(((u8(*)(s64))ext::FUN_180135c00)((s64)(((u8 *)ext::DAT_1807e57c0))));
  if (cVar1 == '\0') {
    *param_1 = param_2;
    uVar2 = (u16)(((u16(*)(s64, u16, u64, char, u16))ext::FUN_1801c86d0)((s64)((*(u8 **)ext::DAT_18079bef8)), (u16)(param_2), 0, 0, 0));
    param_1[1] = uVar2;
  }
  return;
}

namespace ext { extern u8 DAT_180b699f0[]; extern u8 DAT_180b699f4[]; extern u8 DAT_180b699f8[]; extern u8 DAT_180b699fc[]; void FUN_180138830(); }
// FUNCTION: MAIN 0x1801387d0
extern "C" float FUN_1801387d0(s64 param_1)
{
  float fVar1;
  ((u64(*)(s64, char *))ext::FUN_180138830)((s64)(param_1), (char *)("OBJLIGHT"));
  *(u64 *)(param_1 + 0x20) = 0;
  *(u64 *)(param_1 + 0x28) = 0;
  *(u64 *)(param_1 + 0x30) = 0;
  *(u32 *)(param_1 + 0x38) = 0;
  *(float *)(param_1 + 0x2c) = (*(float*)ext::DAT_180b699f0);
  *(float *)(param_1 + 0x30) = (*(float*)ext::DAT_180b699f4);
  fVar1 = (float)((*(float*)ext::DAT_180b699f8));
  *(float *)(param_1 + 0x34) = (*(float*)ext::DAT_180b699f8);
  *(float *)(param_1 + 0x38) = (*(float*)ext::DAT_180b699fc);
  return (float)(fVar1);
}

namespace ext { extern u8 DAT_180af75a0[]; extern u8 DAT_180b65f18[]; void FUN_180138b60(); void FUN_180138d90(); void FUN_1802db900(); void FUN_1802ddd40(); void FUN_1802dddb0(); void FUN_1803ef360(); }
// FUNCTION: MAIN 0x180138cc0
extern "C" float FUN_180138cc0(s64 param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  u64 uVar4;
  s64 lVar5;
  float *pfVar6;
  float xo_XMM0_Da;
  float fVar7;
  xo_XMM0_Da = (float)(((float(*)(s64, char *))ext::FUN_180138d90)((s64)(param_1), (char *)("SCRLAYER")));
  pfVar6 = (float *)((float *)(param_1 + 0x40));
  *(u64 *)(param_1 + 0x20) = 0;
  *(u64 *)(param_1 + 0x28) = 0;
  *(u64 *)(param_1 + 0x30) = 0;
  *(u64 *)(param_1 + 0x38) = 0;
  pfVar6[0] = 0.0f;
  pfVar6[1] = 0.0f;
  *(u64 *)(param_1 + 0x48) = 0;
  *(u64 *)(param_1 + 0x50) = 0;
  *(u64 *)(param_1 + 0x58) = 0;
  *(u64 *)(param_1 + 0x60) = 0;
  *(u64 *)(param_1 + 0x68) = 0;
  *(u64 *)(param_1 + 0x70) = 0;
  *(u64 *)(param_1 + 0x78) = 0;
  fVar7 = (float)(xo_XMM0_Da);
  if (((*(u32*)ext::DAT_180b65f18) >> 9 & 1) == 0) {
    ((u64(*)(s64))ext::FUN_1802db900)((s64)(param_1 + 0x60));
    ((u64(*)(s64))ext::FUN_1802dddb0)((s64)((s64)pfVar6));
    lVar5 = (s64)(((s64(*)(s64, int))ext::FUN_180138b60)((s64)(param_1), 0xffffffff));
    if (lVar5 != 0) {
      pfVar6 = (float *)((float *)(lVar5 + 8));
    }
    {   // lock word: clear bit 31 with an integer CAS (a float CAS converted values and spun forever: New Game hang)
      u32 uLock;
      do {
        uLock = *(volatile u32 *)pfVar6;
      } while (!D2_CAS(pfVar6, uLock & 0x7fffffff, uLock));
    }
    ((u64(*)(s64))ext::FUN_1802ddd40)((s64)((s64)pfVar6));
    ((u64(*)(s64, u64))ext::FUN_1803ef360)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), (u64)(pfVar6));
    fVar7 = (float)(*pfVar6);
    fVar1 = (float)(pfVar6[1]);
    fVar2 = (float)(pfVar6[2]);
    fVar3 = (float)(pfVar6[3]);
    *(float *)(param_1 + 0x20) = fVar7;
    *(float *)(param_1 + 0x24) = fVar1;
    *(float *)(param_1 + 0x28) = fVar2;
    *(float *)(param_1 + 0x2c) = fVar3;
    uVar4 = (u64)(*(u64 *)(pfVar6 + 6));
    *(u64 *)(param_1 + 0x30) = *(u64 *)(pfVar6 + 4);
    *(u64 *)(param_1 + 0x38) = uVar4;
  }
  return (float)(fVar7);
}

namespace ext { extern u8 DAT_180b69b30[]; extern u8 DAT_180b69b34[]; extern u8 DAT_180b69b38[]; extern u8 DAT_180b69b3c[]; extern u8 DAT_180b69b50[]; extern u8 DAT_180b69b54[]; extern u8 DAT_180b69b58[]; extern u8 DAT_180b69b5c[]; extern u8 DAT_180b69b60[]; extern u8 DAT_180b69b61[]; extern u8 DAT_180b69b62[]; extern u8 DAT_180b69b63[]; extern u8 DAT_180b69b64[]; extern u8 DAT_180b69b65[]; extern u8 DAT_180b69b66[]; extern u8 DAT_180b69b67[]; extern u8 DAT_180b69b68[]; extern u8 DAT_180b69b69[]; extern u8 DAT_180b69b6a[]; extern u8 DAT_180b69b6b[]; extern u8 DAT_180b69b6c[]; extern u8 DAT_180b69b6d[]; extern u8 DAT_180b69b6e[]; extern u8 DAT_180b69b6f[]; extern u8 DAT_180b69b70[]; extern u8 DAT_180b69b74[]; extern u8 DAT_180b69b78[]; extern u8 DAT_180b69b7c[]; extern u8 DAT_180b69b80[]; extern u8 DAT_180b69b84[]; extern u8 DAT_180b69b88[]; extern u8 DAT_180b69b89[]; extern u8 DAT_180b69b8a[]; extern u8 DAT_180b69b8b[]; extern u8 DAT_180b69b8c[]; extern u8 DAT_180b69b90[]; }
// FUNCTION: MAIN 0x180139030
extern "C" void FUN_180139030(u64 param_1, s64 param_2, int param_3)
{
  int iVar1;
  s64 lVar2;
  iVar1 = (int)(0x1f);
  if (param_3 < 0x20) {
    iVar1 = (int)(param_3);
  }
  lVar2 = (s64)((s64)iVar1 * 0x70);
  *(u32 *)(param_2 + 0xc) = *(u32 *)(((u8 *)ext::DAT_180b69b30) + lVar2);
  *(u32 *)(param_2 + 0x10) = *(u32 *)(((u8 *)ext::DAT_180b69b34) + lVar2);
  *(u32 *)(param_2 + 0x14) = *(u32 *)(((u8 *)ext::DAT_180b69b38) + lVar2);
  *(u32 *)(param_2 + 0x18) = *(u32 *)(((u8 *)ext::DAT_180b69b3c) + lVar2);
  *(u32 *)(param_2 + 0x1c) = *(u32 *)(((u8 *)ext::DAT_180b69b50) + lVar2);
  *(u32 *)(param_2 + 0x20) = *(u32 *)(((u8 *)ext::DAT_180b69b54) + lVar2);
  *(u32 *)(param_2 + 0x24) = *(u32 *)(((u8 *)ext::DAT_180b69b58) + lVar2);
  *(u32 *)(param_2 + 0x28) = *(u32 *)(((u8 *)ext::DAT_180b69b5c) + lVar2);
  *(u8 *)(param_2 + 0x2c) = (((u8 *)ext::DAT_180b69b60))[lVar2];
  *(u8 *)(param_2 + 0x2d) = (((u8 *)ext::DAT_180b69b61))[lVar2];
  *(u8 *)(param_2 + 0x2e) = (((u8 *)ext::DAT_180b69b62))[lVar2];
  *(u8 *)(param_2 + 0x2f) = (((u8 *)ext::DAT_180b69b63))[lVar2];
  *(u8 *)(param_2 + 0x30) = (((u8 *)ext::DAT_180b69b64))[lVar2];
  *(u8 *)(param_2 + 0x31) = (((u8 *)ext::DAT_180b69b65))[lVar2];
  *(u8 *)(param_2 + 0x32) = (((u8 *)ext::DAT_180b69b66))[lVar2];
  *(u8 *)(param_2 + 0x33) = (((u8 *)ext::DAT_180b69b67))[lVar2];
  *(u8 *)(param_2 + 0x34) = (((u8 *)ext::DAT_180b69b88))[lVar2];
  *(u8 *)(param_2 + 0x35) = (((u8 *)ext::DAT_180b69b89))[lVar2];
  *(u8 *)(param_2 + 0x36) = (((u8 *)ext::DAT_180b69b8a))[lVar2];
  *(u8 *)(param_2 + 0x37) = (((u8 *)ext::DAT_180b69b8b))[lVar2];
  *(u8 *)(param_2 + 0x38) = (((u8 *)ext::DAT_180b69b68))[lVar2];
  *(u8 *)(param_2 + 0x39) = (((u8 *)ext::DAT_180b69b69))[lVar2];
  *(u8 *)(param_2 + 0x3a) = (((u8 *)ext::DAT_180b69b6a))[lVar2];
  *(u8 *)(param_2 + 0x3b) = (((u8 *)ext::DAT_180b69b6b))[lVar2];
  *(u8 *)(param_2 + 0x3c) = (((u8 *)ext::DAT_180b69b6c))[lVar2];
  *(u8 *)(param_2 + 0x3d) = (((u8 *)ext::DAT_180b69b6d))[lVar2];
  *(u8 *)(param_2 + 0x3e) = (((u8 *)ext::DAT_180b69b6e))[lVar2];
  *(u8 *)(param_2 + 0x3f) = (((u8 *)ext::DAT_180b69b6f))[lVar2];
  *(u32 *)(param_2 + 0x40) = *(u32 *)(((u8 *)ext::DAT_180b69b70) + lVar2);
  *(u32 *)(param_2 + 0x44) = *(u32 *)(((u8 *)ext::DAT_180b69b74) + lVar2);
  *(u32 *)(param_2 + 0x48) = *(u32 *)(((u8 *)ext::DAT_180b69b8c) + lVar2);
  *(u32 *)(param_2 + 0x4c) = *(u32 *)(((u8 *)ext::DAT_180b69b90) + lVar2);
  *(u32 *)(param_2 + 0x50) = *(u32 *)(((u8 *)ext::DAT_180b69b78) + lVar2);
  *(u32 *)(param_2 + 0x54) = *(u32 *)(((u8 *)ext::DAT_180b69b7c) + lVar2);
  *(u32 *)(param_2 + 0x58) = *(u32 *)(((u8 *)ext::DAT_180b69b80) + lVar2);
  *(u32 *)(param_2 + 0x5c) = *(u32 *)(((u8 *)ext::DAT_180b69b84) + lVar2);
  return;
}

namespace ext { extern u8 DAT_180b699b0[]; extern u8 DAT_180b699b1[]; extern u8 DAT_180b699b2[]; extern u8 DAT_180b699b3[]; extern u8 DAT_180b699b4[]; extern u8 DAT_180b699b5[]; extern u8 DAT_180b699b6[]; extern u8 DAT_180b699b7[]; extern u8 DAT_180b699b8[]; extern u8 DAT_180b699b9[]; extern u8 DAT_180b699ba[]; extern u8 DAT_180b699bb[]; extern u8 DAT_180b699bc[]; extern u8 DAT_180b699bd[]; extern u8 DAT_180b699be[]; extern u8 DAT_180b699bf[]; extern u8 DAT_180b699c0[]; extern u8 DAT_180b699c4[]; extern u8 DAT_180b699c8[]; extern u8 DAT_180b699cc[]; extern u8 DAT_180b699d0[]; extern u8 DAT_180b699d4[]; extern u8 DAT_180b699e0[]; extern u8 DAT_180b699e4[]; extern u8 DAT_180b699e8[]; extern u8 DAT_180b699ec[]; extern u8 DAT_180b69a00[]; extern u8 DAT_180b69a04[]; extern u8 DAT_180b69a08[]; extern u8 DAT_180b69a0c[]; extern u8 DAT_180b69a10[]; extern u8 DAT_180b69a11[]; extern u8 DAT_180b69a12[]; extern u8 DAT_180b69a13[]; extern u8 DAT_180b69a14[]; extern u8 DAT_180b69a18[]; }
// FUNCTION: MAIN 0x180139800
extern "C" float FUN_180139800(u64 param_1, s64 param_2)
{
  (*(float*)ext::DAT_180b699e0) = *(float *)(param_2 + 0xc);
  (*(float*)ext::DAT_180b699e4) = *(float *)(param_2 + 0x10);
  (*(float*)ext::DAT_180b699e8) = *(float *)(param_2 + 0x14);
  (*(u32*)ext::DAT_180b699ec) = 0x3f800000;
  (*(float*)ext::DAT_180b69a00) = *(float *)(param_2 + 0x1c);
  (*(float*)ext::DAT_180b69a04) = *(float *)(param_2 + 0x20);
  (*(float*)ext::DAT_180b69a08) = *(float *)(param_2 + 0x24);
  (*(u32*)ext::DAT_180b69a0c) = 0x3f800000;
  (*(u8*)ext::DAT_180b699b0) = *(u8 *)(param_2 + 0x2c);
  (*(u8*)ext::DAT_180b699b1) = *(u8 *)(param_2 + 0x2d);
  (*(u8*)ext::DAT_180b699b2) = *(u8 *)(param_2 + 0x2e);
  (*(u8*)ext::DAT_180b699b3) = *(u8 *)(param_2 + 0x2f);
  (*(u8*)ext::DAT_180b699b4) = *(u8 *)(param_2 + 0x30);
  (*(u8*)ext::DAT_180b699b5) = *(u8 *)(param_2 + 0x31);
  (*(u8*)ext::DAT_180b699b6) = *(u8 *)(param_2 + 0x32);
  (*(u8*)ext::DAT_180b699b7) = *(u8 *)(param_2 + 0x33);
  (*(u8*)ext::DAT_180b69a10) = *(u8 *)(param_2 + 0x34);
  (*(u8*)ext::DAT_180b69a11) = *(u8 *)(param_2 + 0x35);
  (*(u8*)ext::DAT_180b69a12) = *(u8 *)(param_2 + 0x36);
  (*(u8*)ext::DAT_180b69a13) = *(u8 *)(param_2 + 0x37);
  (*(u8*)ext::DAT_180b699b8) = *(u8 *)(param_2 + 0x38);
  (*(u8*)ext::DAT_180b699b9) = *(u8 *)(param_2 + 0x39);
  (*(u8*)ext::DAT_180b699ba) = *(u8 *)(param_2 + 0x3a);
  (*(u8*)ext::DAT_180b699bb) = *(u8 *)(param_2 + 0x3b);
  (*(u8*)ext::DAT_180b699bc) = *(u8 *)(param_2 + 0x3c);
  (*(u8*)ext::DAT_180b699bd) = *(u8 *)(param_2 + 0x3d);
  (*(u8*)ext::DAT_180b699be) = *(u8 *)(param_2 + 0x3e);
  (*(u8*)ext::DAT_180b699bf) = *(u8 *)(param_2 + 0x3f);
  (*(float*)ext::DAT_180b699c0) = *(float *)(param_2 + 0x40);
  (*(float*)ext::DAT_180b699c4) = *(float *)(param_2 + 0x44);
  (*(float*)ext::DAT_180b69a14) = *(float *)(param_2 + 0x48);
  (*(float*)ext::DAT_180b69a18) = *(float *)(param_2 + 0x4c);
  (*(float*)ext::DAT_180b699c8) = *(float *)(param_2 + 0x50);
  (*(float*)ext::DAT_180b699cc) = *(float *)(param_2 + 0x54);
  (*(float*)ext::DAT_180b699d0) = *(float *)(param_2 + 0x58);
  (*(float*)ext::DAT_180b699d4) = *(float *)(param_2 + 0x5c);
  return (float)(*(float *)(param_2 + 0x58));
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807e57d0[]; extern u8 DAT_1807e5e44[]; void FUN_180138380(); void FUN_1803f3110(); }
// FUNCTION: MAIN 0x18013a520
extern "C" void FUN_18013a520(u64 param_1, u16 *param_2)
{
  D2Buf<56> d2fr_38_b;
  char cVar1;
  bool bVar2;
  short xo_AX;
  int iVar3;
  short sVar4;
  u8 auStack_58 [32];
  char *const local_38 = (char *)((u8 *)d2fr_38_b.w);
  u64 &local_28 = *(u64 *)((u8 *)d2fr_38_b.w + 16);
  if ((*(s32*)ext::DAT_1807e57d0) <= (int)(u32)*(u8 *)((s64)param_2 + 3)) {
    sVar4 = (short)(0);
    bVar2 = (bool)(true);
    iVar3 = (int)((*(s32*)ext::DAT_1807e57d0) + -1);
    cVar1 = (char)(*(char *)((s64)param_2 + 5));
    while ((-1 < iVar3 && (xo_AX = ((u64(*)(u64, char, u8, u8))ext::FUN_180138380)((u64)(((u8 *)ext::DAT_1807e5e44)), (char)(cVar1), (u8)((u8)iVar3), (u8)(bVar2)), sVar4 = xo_AX,xo_AX == 0))) {
      bVar2 = (bool)(!bVar2);
      if (bVar2) {
        iVar3 = (int)(iVar3 + -1);
      }
    }
    ((u64(*)(u64, char *, u64))ext::FUN_1803f3110)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (char *)(local_38), (u64)((u64)(u16)*param_2));
    param_2[3] = sVar4 + -1;
    *(bool *)(param_2 + 2) = bVar2;
    *(u8 *)((s64)param_2 + 3) = (u8)iVar3;
  }
  return;
}

namespace ext { extern u8 DAT_1807e5e44[]; void FUN_180138500(); }
// FUNCTION: MAIN 0x18013a760
// Returns what the original leaves in rax: the result of the call it ends with (callers read it; L2 voidcheck)
extern "C" u64 FUN_18013a760(u64 param_1, s64 param_2)
{
  return ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180138500)((u64)(((u8 *)ext::DAT_1807e5e44)), (u64)(*(u8 *)(param_2 + 5)), (u64)(*(u8 *)(param_2 + 3)), (u64)(*(u8 *)(param_2 + 4)), (u64)(*(u16 *)(param_2 + 6)));
}

namespace ext { extern u8 DAT_180b6b0a0[]; extern u8 DAT_180b6b0a8[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; }
// FUNCTION: MAIN 0x18013a7d0
extern "C" u8 FUN_18013a7d0(char *param_1, char param_2)
{
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  bool bVar1;
  u64 uVar2;
  u8 local_res10;
  u64 &local_28 = *(u64 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u64 &local_18 = *(u64 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  d2_lbe_bit<2>((void *)((u8 *)&local_28), (u64)(0x6a));
  if (param_2 != '\0') {
    d2_lbe_bit<2>((void *)((u8 *)&local_18), (u64)(0x6c));
    local_28 = (u64)(local_28 | local_18);
    local_20 = (u64)(local_20 | local_10);
  }
  param_1[2] = '\b';
  if (*param_1 == '\0') {
    d2_lbe_and<1>((void *)((u8 *)&local_18), (const void *)(((u8 *)ext::DAT_180b6b0d0)), (const void *)(&local_28));
    local_10 = (u64)((*(u64*)ext::DAT_180b6b0d8) & local_20);
    bVar1 = (bool)(d2_lbv_bool((u8 *)&local_18));
    uVar2 = (u64)(0);
    if (bVar1) {
      param_1[0] = '\x01';
      param_1[1] = '\0';
      param_1[3] = '\0';
      param_1[4] = '\0';
      return (u8)((u64)0 << 8);
    }
    goto LAB_18013a909;
  }
  local_18 = (u64)((*(u64*)ext::DAT_180b6b0a0) & local_28);
  local_10 = (u64)((*(u64*)ext::DAT_180b6b0a8) & local_20);
  bVar1 = (bool)(d2_lbv_bool((u8 *)&local_18));
  if (bVar1) {
    if (param_1[1] == '\0') goto LAB_18013a8d3;
    param_1[3] = param_1[3] + '\x01';
    param_1[4] = '\0';
  }
  else {
    param_1[1] = '\x01';
    param_1[3] = '\0';
LAB_18013a8d3:
    param_1[4] = param_1[4] + '\x01';
  }
  if (param_1[3] != '\0') {
    *param_1 = '\0';
    param_1[2] = '\0';
    param_1[3] = '\0';
    param_1[4] = '\0';
    return (u8)((1));
  }
  uVar2 = (u64)(0);
  if (0x95 < (u8)param_1[4]) {
    *param_1 = '\0';
    param_1[2] = '\0';
    param_1[3] = '\0';
    param_1[4] = '\0';
  }
LAB_18013a909:
  return (u8)((u64)uVar2 << 8);
}

namespace ext { extern u8 DAT_1807e4f00[]; extern u8 DAT_1807e4f20[]; void FUN_180132710(); void FUN_180132750(); }
// FUNCTION: MAIN 0x18013ad40
extern "C" void FUN_18013ad40(u64 param_1, char param_2, s64 param_3, s64 param_4)
{
  u8 bVar1;
  u8 bVar2;
  s64 lVar3;
  float fVar4;
  float fVar5;
  u64 uVar6;
  fVar4 = (float)(((float(*)(s64, char, u8, u8, u32))ext::FUN_180132750)((s64)(((u8 *)ext::DAT_1807e4f00)), (char)(param_2), (u8)(*(u8 *)(param_3 + 3)), (u8)(*(u8 *)(param_3 + 4)), (u32)((float)(int)*(short *)(param_3 + 6))));
  fVar5 = (float)(((float(*)(s64, char, u8, u8, u32))ext::FUN_180132750)((s64)(((u8 *)ext::DAT_1807e4f00)), (char)(param_2), (u8)(*(u8 *)(param_4 + 3)), (u8)(*(u8 *)(param_4 + 4)), (u32)((float)(int)*(short *)(param_4 + 6))));
  uVar6 = (u64)(((u64(*)(s64, char))ext::FUN_180132710)((s64)(((u8 *)ext::DAT_1807e4f00)), (char)(param_2)));
  bVar1 = (u8)(*(u8 *)(param_4 + 10));
  bVar2 = (u8)(*(u8 *)(param_3 + 10));
  fVar4 = (float)((fVar5 - (float)uVar6) / (fVar5 - fVar4));
  lVar3 = (s64)(*(s64 *)((*(u64*)ext::DAT_1807e4f20) + (s64)param_2 * 0x48));
  *(u8 *)(lVar3 + 0xd7c) = 0;
  *(char *)(lVar3 + 0xd7b) = (char)(s64)((1.0f - fVar4) * (float)bVar1 + (float)bVar2 * fVar4);
  return;
}

namespace ext { extern u8 DAT_180671c90[]; }
// FUNCTION: MAIN 0x18013b680
extern "C" u64 * FUN_18013b680(u64 *param_1)
{
  *param_1 = ((u64)ext::DAT_180671c90);
  *(u32 *)(param_1 + 1) = 0;
  *(u8 *)(param_1 + 2) = 0;
  *(u16 *)((s64)param_1 + 0x1c) = 0;
  *(u32 *)(param_1 + 4) = 0;
  *(u32 *)(param_1 + 5) = 0;
  *(u64 *)((s64)param_1 + 0x14) = 0xffffffffffffffff;
  *(u32 *)((s64)param_1 + 0xc) = 1;
  *(u32 *)((s64)param_1 + 0x24) = 0xffffffff;
  *(u8 *)((s64)param_1 + 0x34) = 0;
  *(u16 *)(param_1 + 8) = 0;
  *(u32 *)((s64)param_1 + 0x44) = 0;
  *(u32 *)((s64)param_1 + 0x4c) = 0;
  param_1[7] = 0xffffffffffffffff;
  *(u32 *)(param_1 + 6) = 1;
  *(u32 *)((s64)param_1 + 0x2c) = 1;
  *(u32 *)(param_1 + 9) = 0xffffffff;
  *(u8 *)(param_1 + 0xb) = 0;
  *(u16 *)((s64)param_1 + 100) = 0;
  *(u32 *)(param_1 + 0xd) = 0;
  *(u32 *)(param_1 + 0xe) = 0;
  *(u64 *)((s64)param_1 + 0x5c) = 0xffffffffffffffff;
  *(u32 *)((s64)param_1 + 0x54) = 1;
  *(u32 *)(param_1 + 10) = 2;
  *(u32 *)((s64)param_1 + 0x6c) = 0xffffffff;
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1807e6080[]; }
// FUNCTION: MAIN 0x18013b800
extern "C" void FUN_18013b800(s64 param_1)
{
  int iVar1;
  if (((*(int *)(param_1 + 4) - 1U & 0xfffffffd) != 0) && (*(int *)(param_1 + 0xc) != -1)) {
    *(u16 *)(param_1 + 0x14) = 0;
    *(u64 *)(param_1 + 0xc) = 0xffffffffffffffff;
    *(u32 *)(param_1 + 4) = 3;
    *(u8 *)(param_1 + 8) = 1;
    *(u32 *)(param_1 + 0x18) = 0x78;
    *(u32 *)(param_1 + 0x1c) = 0xffffffff;
    iVar1 = (int)(*(int *)(param_1 + 0x20));
    *(u32 *)(param_1 + 0x20) = 0;
    if (iVar1 != 0) {
      (*(u32*)ext::DAT_1807e6080) = iVar1;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671320[]; }
// FUNCTION: MAIN 0x18013b860
extern "C" void FUN_18013b860(s64 param_1)
{
  ((u64(*)())(*(void **)ext::DAT_180671320))();
  *(u64 *)(param_1 + 0x14) = 0xffffffffffffffff;
  *(u32 *)(param_1 + 8) = 0;
  *(u8 *)(param_1 + 0x10) = 0;
  *(u16 *)(param_1 + 0x1c) = 0;
  *(u32 *)(param_1 + 0x20) = 0;
  *(u32 *)(param_1 + 0x28) = 0;
  *(u32 *)(param_1 + 0xc) = 1;
  *(u32 *)(param_1 + 0x24) = 0xffffffff;
  *(u64 *)(param_1 + 0x38) = 0xffffffffffffffff;
  *(u32 *)(param_1 + 0x30) = 1;
  *(u32 *)(param_1 + 0x2c) = 1;
  *(u8 *)(param_1 + 0x34) = 0;
  *(u16 *)(param_1 + 0x40) = 0;
  *(u32 *)(param_1 + 0x44) = 0;
  *(u32 *)(param_1 + 0x48) = 0xffffffff;
  *(u32 *)(param_1 + 0x4c) = 0;
  *(u64 *)(param_1 + 0x5c) = 0xffffffffffffffff;
  *(u32 *)(param_1 + 0x54) = 1;
  *(u32 *)(param_1 + 0x50) = 2;
  *(u8 *)(param_1 + 0x58) = 0;
  *(u16 *)(param_1 + 100) = 0;
  *(u32 *)(param_1 + 0x68) = 0;
  *(u32 *)(param_1 + 0x6c) = 0xffffffff;
  *(u32 *)(param_1 + 0x70) = 0;
  return;
}

namespace ext { void FUN_18013ba70(); }
// FUNCTION: MAIN 0x18013be10
extern "C" void FUN_18013be10(s64 param_1)
{
  int *piVar1;
  s64 lVar2;
  piVar1 = (int *)((int *)(param_1 + 0xc));
  lVar2 = (s64)(3);
  do {
    if (0 < piVar1[5]) {
      piVar1[5] = piVar1[5] + -1;
    }
    if ((char)piVar1[1] == '\0') {
      if (*piVar1 == 2) {
        *piVar1 = 4;
      }
      else if (*piVar1 == 3) {
        *piVar1 = 1;
      }
    }
    piVar1 = (int *)(piVar1 + 9);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  ((u64(*)(s64))ext::FUN_18013ba70)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1807e60a0[]; extern u8 DAT_1807e60a8[]; extern u8 DAT_1807e60b0[]; extern u8 DAT_1807e60b8[]; extern u8 DAT_180b6acf4[]; }
// FUNCTION: MAIN 0x18013c8e0
extern "C" void FUN_18013c8e0(u8 *this_, bool param_1)
{
  D2Buf<24> d2fr_18_b;
  s32 JVar1;
  u64 &local_18 = *(u64 *)((u8 *)d2fr_18_b.w);
  u64 &uStack_10 = *(u64 *)((u8 *)d2fr_18_b.w + 8);
                    /* 0x13c8e0  233  ?setupKeyAssignDecide@hxPadAssign@hx@@AEAAX_N@Z */
  if ((*(u32*)ext::DAT_180b6acf4) == 0) {
    d2_lbe_bit<2>((void *)((u8 *)&local_18), (u64)(0x15));
    JVar1 = (s32)(0x16);
  }
  else {
    d2_lbe_bit<2>((void *)((u8 *)&local_18), (u64)(0x16));
    JVar1 = (s32)(0x15);
  }
  (*(u64*)ext::DAT_1807e60a0) = local_18;
  (*(u64*)ext::DAT_1807e60a8) = uStack_10;
  d2_lbe_bit<2>((void *)((u8 *)&local_18), (u64)(JVar1));
  (*(u64*)ext::DAT_1807e60b0) = local_18;
  (*(u64*)ext::DAT_1807e60b8) = uStack_10;
  if (param_1) {
    d2_lbe_bit<2>((void *)((u8 *)&local_18), (u64)(0x11));
    (*(u64*)ext::DAT_1807e60a0) = (*(u64*)ext::DAT_1807e60a0) | local_18;
    (*(u64*)ext::DAT_1807e60a8) = (*(u64*)ext::DAT_1807e60a8) | uStack_10;
  }
  return;
}

namespace ext { extern u8 DAT_1806712d8[]; extern u8 DAT_1806712f0[]; extern u8 DAT_1807e60a0[]; extern u8 DAT_1807e60b0[]; extern u8 DAT_1807e60c0[]; extern u8 DAT_1807e60d0[]; extern u8 DAT_1807e60e0[]; extern u8 DAT_1807e60f0[]; extern u8 DAT_1807e6100[]; extern u8 DAT_1807e6110[]; extern u8 DAT_1807e6120[]; extern u8 DAT_1807e6130[]; extern u8 DAT_1807e6140[]; extern u8 DAT_1807e6150[]; extern u8 DAT_1807e6158[]; extern u8 DAT_1807e6160[]; extern u8 DAT_1807e6170[]; extern u8 DAT_1807e6180[]; extern u8 DAT_1807e6190[]; extern u8 DAT_1807e61a0[]; extern u8 DAT_1807e61b0[]; extern u8 DAT_1807e61c0[]; extern u8 DAT_1807e61d0[]; extern u8 DAT_1807e61e0[]; extern u8 DAT_1807e61f0[]; extern u8 DAT_1807e6200[]; extern u8 DAT_1807e6210[]; extern u8 DAT_1807e6220[]; extern u8 DAT_1807e6230[]; extern u8 DAT_1807e6240[]; extern u8 DAT_1807e6250[]; extern u8 DAT_1807e6260[]; extern u8 DAT_1807e6270[]; extern u8 DAT_1807e6280[]; extern u8 DAT_1807e6290[]; extern u8 DAT_1807e6320[]; extern u8 DAT_1807e6330[]; extern u8 DAT_1807e6340[]; extern u8 DAT_1807e6350[]; extern u8 DAT_1807e6360[]; extern u8 DAT_1807e6370[]; extern u8 DAT_1807e6380[]; extern u8 DAT_1807e6390[]; extern u8 DAT_1807e6430[]; extern u8 DAT_1807e6440[]; extern u8 DAT_1807e6450[]; extern u8 DAT_1807e6460[]; extern u8 DAT_1807e6480[]; extern u8 DAT_1807e6490[]; extern u8 DAT_1807e64e0[]; extern u8 DAT_1807e64f0[]; extern u8 DAT_1807e6500[]; extern u8 DAT_1807e6510[]; extern u8 DAT_1807e6520[]; extern u8 DAT_1807e6530[]; extern u8 DAT_1807e6540[]; extern u8 DAT_1807e6550[]; extern u8 DAT_1807e6560[]; extern u8 DAT_1807e6570[]; extern u8 DAT_1807e6580[]; extern u8 DAT_1807e6590[]; extern u8 DAT_1807e65a0[]; extern u8 DAT_1807e65b0[]; extern u8 DAT_1807e65c0[]; extern u8 DAT_1807e65d0[]; extern u8 DAT_1807e65e0[]; extern u8 DAT_1807e65f0[]; extern u8 DAT_1807e6600[]; extern u8 DAT_1807e6610[]; extern u8 DAT_1807e6620[]; extern u8 DAT_1807e6630[]; extern u8 DAT_1807e6640[]; extern u8 DAT_1807e6650[]; extern u8 DAT_1807e6660[]; extern u8 DAT_1807e6670[]; extern u8 DAT_1807e6680[]; extern u8 DAT_1807e6690[]; extern u8 DAT_1807e66a0[]; extern u8 DAT_1807e66b0[]; extern u8 DAT_1807e66c0[]; extern u8 DAT_1807e66d0[]; extern u8 DAT_1807e66e0[]; extern u8 DAT_1807e66f0[]; extern u8 DAT_1807e66f8[]; extern u8 DAT_1807e6700[]; extern u8 DAT_1807e6708[]; extern u8 DAT_1807e6710[]; extern u8 DAT_1807e6718[]; extern u8 DAT_1807e6720[]; extern u8 DAT_1807e6728[]; extern u8 DAT_1807e6730[]; extern u8 DAT_1807e6738[]; extern u8 DAT_1807e6740[]; extern u8 DAT_1807e6748[]; extern u8 DAT_1807e6750[]; extern u8 DAT_1807e6758[]; extern u8 DAT_1807e6760[]; extern u8 DAT_1807e6768[]; extern u8 DAT_1807e6770[]; extern u8 DAT_1807e6778[]; extern u8 DAT_1807e6780[]; extern u8 DAT_1807e6788[]; extern u8 DAT_1807e6790[]; extern u8 DAT_1807e6798[]; extern u8 DAT_1807e67a0[]; extern u8 DAT_1807e67a8[]; extern u8 DAT_1807e67b0[]; extern u8 DAT_1807e67b8[]; extern u8 DAT_1807e67c0[]; extern u8 DAT_1807e67c8[]; extern u8 DAT_1807e67d0[]; extern u8 DAT_1807e67d8[]; extern u8 DAT_1807e67e0[]; extern u8 DAT_1807e67e8[]; extern u8 DAT_1807e6800[]; extern u8 DAT_1807e6808[]; extern u8 DAT_1807e6810[]; extern u8 DAT_1807e6818[]; extern u8 DAT_1807e6820[]; extern u8 DAT_1807e6828[]; extern u8 DAT_1807e6830[]; extern u8 DAT_1807e6838[]; extern u8 DAT_1807e6840[]; extern u8 DAT_1807e6848[]; extern u8 DAT_1807e6850[]; extern u8 DAT_1807e6858[]; extern u8 DAT_1807e6860[]; extern u8 DAT_1807e6868[]; extern u8 DAT_1807e6870[]; extern u8 DAT_1807e6878[]; extern u8 DAT_1807e6880[]; extern u8 DAT_1807e6888[]; extern u8 DAT_1807e6890[]; extern u8 DAT_1807e6898[]; extern u8 DAT_1807e68a0[]; extern u8 DAT_1807e68a8[]; extern u8 DAT_1807e68b0[]; extern u8 DAT_1807e68b8[]; extern u8 DAT_1807e68c0[]; extern u8 DAT_1807e68c8[]; extern u8 DAT_1807e68d0[]; extern u8 DAT_1807e68d8[]; extern u8 DAT_1807e68e0[]; extern u8 DAT_1807e68e8[]; extern u8 DAT_1807e68f0[]; extern u8 DAT_1807e68f8[]; extern u8 DAT_1807e6900[]; extern u8 DAT_1807e6908[]; extern u8 DAT_1807e6910[]; extern u8 DAT_1807e6918[]; extern u8 DAT_1807e6920[]; extern u8 DAT_1807e6928[]; extern u8 DAT_1807e6930[]; extern u8 DAT_1807e6938[]; extern u8 DAT_1807e6940[]; extern u8 DAT_1807e6948[]; extern u8 DAT_1807e6950[]; extern u8 DAT_1807e6958[]; extern u8 DAT_1807e6960[]; extern u8 DAT_1807e6968[]; extern u8 DAT_1807e6970[]; extern u8 DAT_1807e6978[]; extern u8 DAT_1807e6980[]; extern u8 DAT_1807e6988[]; extern u8 DAT_1807e6990[]; extern u8 DAT_1807e6998[]; extern u8 DAT_1807e69a0[]; extern u8 DAT_1807e69a8[]; }
// FUNCTION: MAIN 0x18013d3b0
extern "C" void FUN_18013d3b0(u8 *this_)
{
  D2Buf<16> d2lb_138_b;
  D2Buf<16> d2lb_128_b;
  D2Buf<16> d2lb_118_b;
  D2Buf<16> d2lb_e8_b;
  D2Buf<16> d2lb_98_b;
  D2Buf<16> d2lb_88_b;
  D2Buf<16> d2lb_78_b;
  D2Buf<16> d2lb_68_b;
  D2Buf<16> d2lb_58_b;
  D2Buf<16> d2lb_48_b;
  D2Buf<16> d2lb_38_b;
  u8 local_res10;
  u64 &local_138 = *(u64 *)((u8 *)d2lb_138_b.w);
  u64 &local_130 = *(u64 *)((u8 *)d2lb_138_b.w + 8);
  u8 *const local_128 = (u8 *)((u8 *)d2lb_128_b.w);
  u64 &local_120 = *(u64 *)((u8 *)d2lb_128_b.w + 8);
  u8 *const local_118 = (u8 *)((u8 *)d2lb_118_b.w);
  u64 &local_110 = *(u64 *)((u8 *)d2lb_118_b.w + 8);
  D2Buf<16> local_108_b; u8 *const local_108 = (u8 *)local_108_b.w;
  D2Buf<16> local_f8_b; u8 *const local_f8 = (u8 *)local_f8_b.w;
  u8 *const local_e8 = (u8 *)((u8 *)d2lb_e8_b.w);
  u64 &local_e0 = *(u64 *)((u8 *)d2lb_e8_b.w + 8);
  D2Buf<16> local_d8_b; u8 *const local_d8 = (u8 *)local_d8_b.w;
  u64 local_d0;
  D2Buf<16> local_c8_b; u8 *const local_c8 = (u8 *)local_c8_b.w;
  u64 local_c0;
  D2Buf<16> local_b8_b; u8 *const local_b8 = (u8 *)local_b8_b.w;
  u64 local_b0;
  D2Buf<16> local_a8_b; u8 *const local_a8 = (u8 *)local_a8_b.w;
  u64 local_a0;
  u8 *const local_98 = (u8 *)((u8 *)d2lb_98_b.w);
  u64 &local_90 = *(u64 *)((u8 *)d2lb_98_b.w + 8);
  u64 &local_88 = *(u64 *)((u8 *)d2lb_88_b.w);
  u64 &local_80 = *(u64 *)((u8 *)d2lb_88_b.w + 8);
  u64 &local_78 = *(u64 *)((u8 *)d2lb_78_b.w);
  u64 &local_70 = *(u64 *)((u8 *)d2lb_78_b.w + 8);
  u64 &local_68 = *(u64 *)((u8 *)d2lb_68_b.w);
  u64 &local_60 = *(u64 *)((u8 *)d2lb_68_b.w + 8);
  u64 &local_58 = *(u64 *)((u8 *)d2lb_58_b.w);
  u64 &local_50 = *(u64 *)((u8 *)d2lb_58_b.w + 8);
  u64 &local_48 = *(u64 *)((u8 *)d2lb_48_b.w);
  u64 &local_40 = *(u64 *)((u8 *)d2lb_48_b.w + 8);
  u64 &local_38 = *(u64 *)((u8 *)d2lb_38_b.w);
  u64 &local_30 = *(u64 *)((u8 *)d2lb_38_b.w + 8);
  u64 local_28 [2];
  u64 local_18 [2];
                    /* 0x13d3b0  236  ?setupKeyBind@hxPadAssign@hx@@AEAAXXZ */
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6220)), (u64)((u8 *)&local_138));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(1));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6230)), (u64)((u8 *)&local_138));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(2));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6240)), (u64)((u8 *)&local_138));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(3));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6250)), (u64)((u8 *)&local_138));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(4));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6260)), (u64)((u8 *)&local_138));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(5));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6270)), (u64)((u8 *)&local_138));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(6));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6280)), (u64)((u8 *)&local_138));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(7));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6290)), (u64)((u8 *)&local_138));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x10));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6320)), (u64)((u8 *)&local_138));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x11));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6330)), (u64)((u8 *)&local_138));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x12));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6340)), (u64)((u8 *)&local_138));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x13));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6350)), (u64)((u8 *)&local_138));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x14));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6360)), (u64)((u8 *)&local_138));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x15));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6370)), (u64)((u8 *)&local_138));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x16));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6380)), (u64)((u8 *)&local_138));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x17));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6390)), (u64)((u8 *)&local_138));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x21));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6430)), (u64)((u8 *)&local_138));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x22));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6440)), (u64)((u8 *)&local_138));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x23));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6450)), (u64)((u8 *)&local_138));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x24));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6460)), (u64)((u8 *)&local_138));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x12));
  d2_lbe_bit<2>((void *)(local_128), (u64)(0x26));
  d2_lbe_or<2>((void *)(local_118), (const void *)(local_128), (const void *)(&local_138));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6480)), (u64)((u8 *)local_118));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x13));
  d2_lbe_bit<2>((void *)(local_128), (u64)(0x27));
  d2_lbe_or<2>((void *)(local_118), (const void *)(local_128), (const void *)(&local_138));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6490)), (u64)((u8 *)local_118));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x14));
  d2_lbe_bit<2>((void *)(local_128), (u64)(0x2c));
  d2_lbe_or<2>((void *)(local_118), (const void *)(local_128), (const void *)(&local_138));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e64e0)), (u64)((u8 *)local_118));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x16));
  d2_lbe_bit<2>((void *)(local_128), (u64)(0x2d));
  d2_lbe_or<2>((void *)(local_118), (const void *)(local_128), (const void *)(&local_138));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e64f0)), (u64)((u8 *)local_118));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x17));
  d2_lbe_bit<2>((void *)(local_128), (u64)(0x2e));
  d2_lbe_or<2>((void *)(local_118), (const void *)(local_128), (const void *)(&local_138));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6500)), (u64)((u8 *)local_118));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x15));
  d2_lbe_bit<2>((void *)(local_128), (u64)(0x2f));
  d2_lbe_or<2>((void *)(local_118), (const void *)(local_128), (const void *)(&local_138));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6510)), (u64)((u8 *)local_118));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x12));
  d2_lbe_bit<2>((void *)(local_128), (u64)(0x30));
  d2_lbe_or<2>((void *)(local_118), (const void *)(local_128), (const void *)(&local_138));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6520)), (u64)((u8 *)local_118));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x31));
  d2_lbe_or<2>((void *)((u8 *)local_128), (const void *)(&local_138), (const void *)(((u8 *)ext::DAT_1807e61a0)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6530)), (u64)((u8 *)local_128));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x32));
  d2_lbe_or<2>((void *)((u8 *)local_128), (const void *)(&local_138), (const void *)(((u8 *)ext::DAT_1807e6180)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6540)), (u64)((u8 *)local_128));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x33));
  d2_lbe_or<2>((void *)((u8 *)local_128), (const void *)(&local_138), (const void *)(((u8 *)ext::DAT_1807e61e0)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6550)), (u64)((u8 *)local_128));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x34));
  d2_lbe_or<2>((void *)((u8 *)local_128), (const void *)(&local_138), (const void *)(((u8 *)ext::DAT_1807e61f0)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6560)), (u64)((u8 *)local_128));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x35));
  d2_lbe_or<2>((void *)((u8 *)local_128), (const void *)(&local_138), (const void *)(((u8 *)ext::DAT_1807e61b0)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6570)), (u64)((u8 *)local_128));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x36));
  d2_lbe_or<2>((void *)((u8 *)local_128), (const void *)(&local_138), (const void *)(((u8 *)ext::DAT_1807e6190)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6580)), (u64)((u8 *)local_128));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x37));
  d2_lbe_or<2>((void *)((u8 *)local_128), (const void *)(&local_138), (const void *)(((u8 *)ext::DAT_1807e6100)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6590)), (u64)((u8 *)local_128));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x38));
  d2_lbe_or<2>((void *)((u8 *)local_128), (const void *)(&local_138), (const void *)(((u8 *)ext::DAT_1807e6200)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e65a0)), (u64)((u8 *)local_128));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x39));
  d2_lbe_or<2>((void *)((u8 *)local_128), (const void *)(&local_138), (const void *)(((u8 *)ext::DAT_1807e6170)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e65b0)), (u64)((u8 *)local_128));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x3a));
  d2_lbe_or<2>((void *)((u8 *)local_128), (const void *)(&local_138), (const void *)(((u8 *)ext::DAT_1807e6140)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e65c0)), (u64)((u8 *)local_128));
  d2_lbe_bit<2>((void *)(local_128), (u64)(0x3c));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x3b));
  d2_lbe_or<2>((void *)(local_118), (const void *)(&local_138), (const void *)(((u8 *)ext::DAT_1807e60d0)));
  d2_lbe_or<2>((void *)(local_108), (const void *)(local_118), (const void *)(local_128));
  d2_lbe_or<2>((void *)(local_f8), (const void *)(local_108), (const void *)(((u8 *)ext::DAT_1807e60e0)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e65d0)), (u64)((u8 *)local_f8));
  d2_lbe_bit<2>((void *)((u8 *)local_f8), (u64)(0x3c));
  d2_lbe_or<2>((void *)(local_108), (const void *)(local_f8), (const void *)(((u8 *)ext::DAT_1807e60e0)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e65e0)), (u64)((u8 *)local_108));
  d2_lbe_bit<2>((void *)((u8 *)local_f8), (u64)(0x3d));
  d2_lbe_or<2>((void *)(local_108), (const void *)(local_f8), (const void *)(((u8 *)ext::DAT_1807e60f0)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e65f0)), (u64)((u8 *)local_108));
  d2_lbe_bit<2>((void *)((u8 *)&local_138), (u64)(0x15));
  d2_lbe_bit<2>((void *)((u8 *)local_f8), (u64)(0x16));
  d2_lbe_bit<2>((void *)((u8 *)local_108), (u64)(0x3e));
  d2_lbe_or<2>((void *)((u8 *)local_128), (const void *)(local_108), (const void *)(local_f8));
  d2_lbe_or<2>((void *)(local_118), (const void *)(local_128), (const void *)(&local_138));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6600)), (u64)((u8 *)local_118));
  d2_lbe_bit<2>((void *)((u8 *)local_f8), (u64)(0x3f));
  d2_lbe_or<2>((void *)(local_108), (const void *)(local_f8), (const void *)(((u8 *)ext::DAT_1807e6120)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6610)), (u64)((u8 *)local_108));
  d2_lbe_bit<2>((void *)((u8 *)local_f8), (u64)(0x40));
  d2_lbe_or<2>((void *)(local_108), (const void *)(local_f8), (const void *)(((u8 *)ext::DAT_1807e6130)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6620)), (u64)((u8 *)local_108));
  d2_lbe_bit<2>((void *)((u8 *)local_f8), (u64)(0x41));
  d2_lbe_or<2>((void *)(local_108), (const void *)(local_f8), (const void *)(((u8 *)ext::DAT_1807e6110)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6630)), (u64)((u8 *)local_108));
  d2_lbe_bit<2>((void *)((u8 *)local_f8), (u64)(3));
  d2_lbe_bit<2>((void *)((u8 *)local_108), (u64)(0x42));
  d2_lbe_or<2>((void *)((u8 *)&local_138), (const void *)(local_108), (const void *)(local_f8));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6640)), (u64)((u8 *)&local_138));
  d2_lbe_bit<2>((void *)((u8 *)local_f8), (u64)(0x43));
  d2_lbe_or<2>((void *)(local_108), (const void *)(local_f8), (const void *)(((u8 *)ext::DAT_1807e6210)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6650)), (u64)((u8 *)local_108));
  d2_lbe_bit<2>((void *)((u8 *)local_f8), (u64)(0x44));
  d2_lbe_or<2>((void *)(local_108), (const void *)(local_f8), (const void *)(((u8 *)ext::DAT_1807e6160)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6660)), (u64)((u8 *)local_108));
  d2_lbe_bit<2>((void *)((u8 *)local_f8), (u64)(0x45));
  d2_lbe_or<2>((void *)(local_108), (const void *)(local_f8), (const void *)(((u8 *)ext::DAT_1807e60a0)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6670)), (u64)((u8 *)local_108));
  d2_lbe_bit<2>((void *)((u8 *)local_f8), (u64)(0x12));
  d2_lbe_bit<2>((void *)((u8 *)local_108), (u64)(0x46));
  d2_lbe_or<2>((void *)((u8 *)&local_138), (const void *)(local_108), (const void *)(local_f8));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6680)), (u64)((u8 *)&local_138));
  d2_lbe_bit<2>((void *)((u8 *)local_f8), (u64)(0x47));
  d2_lbe_or<2>((void *)(local_108), (const void *)(local_f8), (const void *)(((u8 *)ext::DAT_1807e61c0)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6690)), (u64)((u8 *)local_108));
  d2_lbe_bit<2>((void *)((u8 *)local_f8), (u64)(0x48));
  d2_lbe_or<2>((void *)(local_108), (const void *)(local_f8), (const void *)(((u8 *)ext::DAT_1807e60c0)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e66a0)), (u64)((u8 *)local_108));
  d2_lbe_bit<2>((void *)((u8 *)local_f8), (u64)(0x49));
  d2_lbe_or<2>((void *)(local_108), (const void *)(local_f8), (const void *)(((u8 *)ext::DAT_1807e61d0)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e66b0)), (u64)((u8 *)local_108));
  d2_lbe_bit<2>((void *)((u8 *)local_f8), (u64)(0x4a));
  d2_lbe_or<2>((void *)(local_108), (const void *)(local_f8), (const void *)(((u8 *)ext::DAT_1807e60a0)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e66c0)), (u64)((u8 *)local_108));
  d2_lbe_bit<2>((void *)((u8 *)local_f8), (u64)(0x4b));
  d2_lbe_or<2>((void *)(local_108), (const void *)(local_f8), (const void *)(((u8 *)ext::DAT_1807e60b0)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e66d0)), (u64)((u8 *)local_108));
  d2_lbe_bit<2>((void *)((u8 *)local_f8), (u64)(4));
  d2_lbe_bit<2>((void *)((u8 *)local_108), (u64)(0x4c));
  d2_lbe_or<2>((void *)((u8 *)&local_138), (const void *)(local_108), (const void *)(local_f8));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712d8))((u64)((u8 *)&(*(u64*)ext::DAT_1807e66e0)), (u64)((u8 *)&local_138));
  d2_lbe_bit<2>((void *)((u8 *)local_f8), (u64)(6));
  d2_lbe_bit<2>((void *)((u8 *)local_108), (u64)(0x4d));
  d2_lbe_or<2>((void *)(local_118), (const void *)(local_108), (const void *)(local_f8));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e66f0)), (u64)((u8 *)local_118));
  (*(u64*)ext::DAT_1807e66f8) = local_110;
  d2_lbe_bit<2>((void *)((u8 *)local_f8), (u64)(7));
  d2_lbe_bit<2>((void *)((u8 *)local_108), (u64)(0x4e));
  d2_lbe_or<2>((void *)(local_118), (const void *)(local_108), (const void *)(local_f8));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6700)), (u64)((u8 *)local_118));
  (*(u64*)ext::DAT_1807e6708) = local_110;
  d2_lbe_bit<1>((void *)((u8 *)local_118), (u64)(5));
  local_110 = (u64)(0);
  d2_lbe_bit<1>((void *)((u8 *)local_128), (u64)(0x4f));
  local_120 = (u64)(0x8000);
  d2_lbe_or<2>((void *)((u8 *)&local_138), (const void *)(local_128), (const void *)(local_118));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6710)), (u64)((u8 *)&local_138));
  (*(u64*)ext::DAT_1807e6718) = local_130;
  d2_lbe_bit<1>((void *)((u8 *)&local_138), (u64)(0x12));
  local_130 = (u64)(0);
  d2_lbe_bit<1>((void *)((u8 *)local_128), (u64)(0x50));
  local_120 = (u64)(0x10000);
  d2_lbe_or<2>((void *)(local_118), (const void *)(local_128), (const void *)(&local_138));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6720)), (u64)((u8 *)local_118));
  (*(u64*)ext::DAT_1807e6728) = local_110;
  d2_lbe_bit<1>((void *)((u8 *)&local_138), (u64)(0x13));
  local_130 = (u64)(0);
  d2_lbe_bit<1>((void *)((u8 *)local_128), (u64)(0x51));
  local_120 = (u64)(0x20000);
  d2_lbe_or<2>((void *)(local_118), (const void *)(local_128), (const void *)(&local_138));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6730)), (u64)((u8 *)local_118));
  (*(u64*)ext::DAT_1807e6738) = local_110;
  d2_lbe_bit<1>((void *)((u8 *)&local_138), (u64)(0x15));
  local_130 = (u64)(0);
  d2_lbe_bit<1>((void *)((u8 *)local_128), (u64)(0x52));
  local_120 = (u64)(0x40000);
  d2_lbe_or<2>((void *)(local_118), (const void *)(local_128), (const void *)(&local_138));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6740)), (u64)((u8 *)local_118));
  (*(u64*)ext::DAT_1807e6748) = local_110;
  d2_lbe_bit<1>((void *)((u8 *)&local_138), (u64)(0));
  local_130 = (u64)(0);
  d2_lbe_bit<1>((void *)((u8 *)local_128), (u64)(0x53));
  local_120 = (u64)(0x80000);
  d2_lbe_or<2>((void *)(local_118), (const void *)(local_128), (const void *)(&local_138));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6750)), (u64)((u8 *)local_118));
  (*(u64*)ext::DAT_1807e6758) = local_110;
  d2_lbe_bit<1>((void *)((u8 *)&local_138), (u64)(3));
  local_130 = (u64)(0);
  d2_lbe_bit<1>((void *)((u8 *)local_128), (u64)(0x54));
  local_120 = (u64)(0x100000);
  d2_lbe_or<2>((void *)(local_118), (const void *)(local_128), (const void *)(&local_138));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6760)), (u64)((u8 *)local_118));
  (*(u64*)ext::DAT_1807e6768) = local_110;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6770)), (u64)((u8 *)&(*(u64*)ext::DAT_1807e6150)));
  (*(u64*)ext::DAT_1807e6778) = (*(u64*)ext::DAT_1807e6158);
  d2_lbe_bit<1>((void *)((u8 *)&local_138), (u64)(0));
  local_130 = (u64)(0);
  d2_lbe_bit<1>((void *)((u8 *)local_128), (u64)(0x56));
  local_120 = (u64)(0x400000);
  d2_lbe_or<2>((void *)(local_118), (const void *)(local_128), (const void *)(&local_138));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6780)), (u64)((u8 *)local_118));
  (*(u64*)ext::DAT_1807e6788) = local_110;
  d2_lbe_bit<1>((void *)((u8 *)&local_138), (u64)(3));
  local_130 = (u64)(0);
  d2_lbe_bit<1>((void *)((u8 *)local_128), (u64)(0x57));
  local_120 = (u64)(0x800000);
  d2_lbe_or<2>((void *)(local_118), (const void *)(local_128), (const void *)(&local_138));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6790)), (u64)((u8 *)local_118));
  (*(u64*)ext::DAT_1807e6798) = local_110;
  local_138 = (u64)(0);
  local_130 = (u64)(0);
  d2_lbe_bit<1>((void *)((u8 *)local_128), (u64)(0x58));
  local_120 = (u64)(0x1000000);
  d2_lbe_or<2>((void *)(local_118), (const void *)(local_128), (const void *)(&local_138));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e67a0)), (u64)((u8 *)local_118));
  (*(u64*)ext::DAT_1807e67a8) = local_110;
  local_138 = (u64)(0);
  local_130 = (u64)(0);
  d2_lbe_bit<1>((void *)((u8 *)local_128), (u64)(0x59));
  local_120 = (u64)(0x2000000);
  d2_lbe_or<2>((void *)((u8 *)local_118), (const void *)(local_128), (const void *)(&local_138));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e67b0)), (u64)((u8 *)local_118));
  (*(u64*)ext::DAT_1807e67b8) = local_110;
  local_138 = (u64)(0);
  local_130 = (u64)(0);
  d2_lbe_bit<1>((void *)((u8 *)local_128), (u64)(0x5a));
  local_120 = (u64)(0x4000000);
  d2_lbe_or<2>((void *)((u8 *)local_118), (const void *)(local_128), (const void *)(&local_138));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e67c0)), (u64)((u8 *)local_118));
  (*(u64*)ext::DAT_1807e67c8) = local_110;
  local_138 = (u64)(0);
  local_130 = (u64)(0);
  d2_lbe_bit<1>((void *)((u8 *)local_128), (u64)(0x5b));
  local_120 = (u64)(0x8000000);
  d2_lbe_or<2>((void *)((u8 *)local_118), (const void *)(local_128), (const void *)(&local_138));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e67d0)), (u64)((u8 *)local_118));
  (*(u64*)ext::DAT_1807e67d8) = local_110;
  local_138 = (u64)(0);
  local_130 = (u64)(0);
  d2_lbe_bit<1>((void *)((u8 *)local_128), (u64)(0x5c));
  local_120 = (u64)(0x10000000);
  d2_lbe_or<2>((void *)((u8 *)local_118), (const void *)(local_128), (const void *)(&local_138));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e67e0)), (u64)((u8 *)local_118));
  (*(u64*)ext::DAT_1807e67e8) = local_110;
  d2_lbe_bit<1>((void *)((u8 *)&local_138), (u64)(0x39));
  local_130 = (u64)(0);
  d2_lbe_or<2>((void *)(local_128), (const void *)(&local_138), (const void *)(((u8 *)ext::DAT_1807e6170)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6800)), (u64)((u8 *)local_128));
  (*(u64*)ext::DAT_1807e6808) = local_120;
  d2_lbe_bit<1>((void *)((u8 *)&local_138), (u64)(0x32));
  local_130 = (u64)(0);
  d2_lbe_or<2>((void *)(local_128), (const void *)(&local_138), (const void *)(((u8 *)ext::DAT_1807e6180)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6810)), (u64)((u8 *)local_128));
  (*(u64*)ext::DAT_1807e6818) = local_120;
  d2_lbe_bit<1>((void *)((u8 *)&local_138), (u64)(0x36));
  local_130 = (u64)(0);
  d2_lbe_or<2>((void *)(local_128), (const void *)(&local_138), (const void *)(((u8 *)ext::DAT_1807e6190)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6820)), (u64)((u8 *)local_128));
  (*(u64*)ext::DAT_1807e6828) = local_120;
  d2_lbe_bit<1>((void *)((u8 *)&local_138), (u64)(0x31));
  local_130 = (u64)(0);
  d2_lbe_or<2>((void *)(local_128), (const void *)(&local_138), (const void *)(((u8 *)ext::DAT_1807e61a0)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6830)), (u64)((u8 *)local_128));
  (*(u64*)ext::DAT_1807e6838) = local_120;
  d2_lbe_bit<1>((void *)((u8 *)&local_138), (u64)(0x35));
  local_130 = (u64)(0);
  d2_lbe_or<2>((void *)(local_128), (const void *)(&local_138), (const void *)(((u8 *)ext::DAT_1807e61b0)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6840)), (u64)((u8 *)local_128));
  (*(u64*)ext::DAT_1807e6848) = local_120;
  d2_lbe_bit<1>((void *)((u8 *)&local_138), (u64)(0x47));
  local_130 = (u64)(0x80);
  d2_lbe_or<2>((void *)(local_128), (const void *)(&local_138), (const void *)(((u8 *)ext::DAT_1807e61c0)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6850)), (u64)((u8 *)local_128));
  (*(u64*)ext::DAT_1807e6858) = local_120;
  d2_lbe_bit<1>((void *)((u8 *)&local_138), (u64)(0x33));
  local_130 = (u64)(0);
  d2_lbe_or<2>((void *)(local_128), (const void *)(&local_138), (const void *)(((u8 *)ext::DAT_1807e61e0)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6860)), (u64)((u8 *)local_128));
  (*(u64*)ext::DAT_1807e6868) = local_120;
  d2_lbe_bit<1>((void *)((u8 *)&local_138), (u64)(0x34));
  local_130 = (u64)(0);
  d2_lbe_or<2>((void *)(local_128), (const void *)(&local_138), (const void *)(((u8 *)ext::DAT_1807e61f0)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6870)), (u64)((u8 *)local_128));
  (*(u64*)ext::DAT_1807e6878) = local_120;
  d2_lbe_bit<1>((void *)((u8 *)&local_138), (u64)(0x38));
  local_130 = (u64)(0);
  d2_lbe_or<2>((void *)(local_128), (const void *)(&local_138), (const void *)(((u8 *)ext::DAT_1807e6200)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6880)), (u64)((u8 *)local_128));
  (*(u64*)ext::DAT_1807e6888) = local_120;
  d2_lbe_bit<1>((void *)((u8 *)&local_138), (u64)(0x43));
  local_130 = (u64)(8);
  d2_lbe_or<2>((void *)(local_128), (const void *)(&local_138), (const void *)(((u8 *)ext::DAT_1807e6210)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6890)), (u64)((u8 *)local_128));
  (*(u64*)ext::DAT_1807e6898) = local_120;
  local_138 = (u64)(0);
  local_130 = (u64)(0);
  d2_lbe_bit<1>((void *)((u8 *)local_128), (u64)(0x58));
  local_120 = (u64)(0x1000000);
  d2_lbe_or<2>((void *)((u8 *)local_118), (const void *)(local_128), (const void *)(&local_138));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e68a0)), (u64)((u8 *)local_118));
  (*(u64*)ext::DAT_1807e68a8) = local_110;
  d2_lbe_bit<1>((void *)((u8 *)&local_138), (u64)(0));
  local_130 = (u64)(0);
  d2_lbe_bit<1>((void *)((u8 *)local_128), (u64)(0x56));
  local_120 = (u64)(0x400000);
  d2_lbe_or<2>((void *)((u8 *)local_118), (const void *)(local_128), (const void *)(&local_138));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e68b0)), (u64)((u8 *)local_118));
  (*(u64*)ext::DAT_1807e68b8) = local_110;
  d2_lbe_bit<1>((void *)((u8 *)&local_138), (u64)(3));
  local_130 = (u64)(0);
  d2_lbe_bit<1>((void *)((u8 *)local_128), (u64)(0x57));
  local_120 = (u64)(0x800000);
  d2_lbe_or<2>((void *)((u8 *)local_118), (const void *)(local_128), (const void *)(&local_138));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e68c0)), (u64)((u8 *)local_118));
  (*(u64*)ext::DAT_1807e68c8) = local_110;
  d2_lbe_bit<1>((void *)(local_e8), (u64)(0x4a));
  local_e0 = (u64)(0x400);
  d2_lbe_or<2>((void *)((u8 *)&local_138), (const void *)(local_e8), (const void *)(((u8 *)ext::DAT_1807e60a0)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e68d0)), (u64)((u8 *)&local_138));
  (*(u64*)ext::DAT_1807e68d8) = local_130;
  d2_lbe_bit<1>((void *)(local_98), (u64)(0x4b));
  local_90 = (u64)(0x800);
  d2_lbe_or<2>((void *)((u8 *)local_e8), (const void *)(local_98), (const void *)(((u8 *)ext::DAT_1807e60b0)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e68e0)), (u64)((u8 *)local_e8));
  (*(u64*)ext::DAT_1807e68e8) = local_e0;
  d2_lbe_bit<1>((void *)(local_d8), (u64)(0x14));
  local_d0 = (u64)(0);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e68f0)), (u64)((u8 *)local_d8));
  (*(u64*)ext::DAT_1807e68f8) = local_d0;
  d2_lbe_bit<1>((void *)(local_c8), (u64)(0x16));
  local_c0 = (u64)(0);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6900)), (u64)((u8 *)local_c8));
  (*(u64*)ext::DAT_1807e6908) = local_c0;
  d2_lbe_bit<1>((void *)(local_b8), (u64)(0x17));
  local_b0 = (u64)(0);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6910)), (u64)((u8 *)local_b8));
  (*(u64*)ext::DAT_1807e6918) = local_b0;
  d2_lbe_bit<1>((void *)(local_a8), (u64)(0x15));
  local_a0 = (u64)(0);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806712f0))((u64)((u8 *)&(*(u64*)ext::DAT_1807e6920)), (u64)((u8 *)local_a8));
  (*(u64*)ext::DAT_1807e6928) = local_a0;
  d2_lbe_bit<1>((void *)((u8 *)local_28), (u64)(0x12));
  (*(u64*)ext::DAT_1807e6930) = local_28[0];
  (*(u64*)ext::DAT_1807e6938) = 0;
  d2_lbe_bit<1>((void *)((u8 *)local_18), (u64)(0x10));
  (*(u64*)ext::DAT_1807e6940) = local_18[0];
  (*(u64*)ext::DAT_1807e6948) = 0;
  d2_lbe_bit<2>((void *)((u8 *)&local_88), (u64)(1));
  (*(u64*)ext::DAT_1807e6950) = local_88;
  (*(u64*)ext::DAT_1807e6958) = local_80;
  d2_lbe_bit<2>((void *)((u8 *)&local_78), (u64)(3));
  (*(u64*)ext::DAT_1807e6960) = local_78;
  (*(u64*)ext::DAT_1807e6968) = local_70;
  d2_lbe_bit<2>((void *)((u8 *)&local_68), (u64)(0x13));
  (*(u64*)ext::DAT_1807e6970) = local_68;
  (*(u64*)ext::DAT_1807e6978) = local_60;
  d2_lbe_bit<2>((void *)((u8 *)&local_58), (u64)(0x11));
  (*(u64*)ext::DAT_1807e6980) = local_58;
  (*(u64*)ext::DAT_1807e6988) = local_50;
  d2_lbe_bit<2>((void *)((u8 *)&local_48), (u64)(2));
  (*(u64*)ext::DAT_1807e6990) = local_48;
  (*(u64*)ext::DAT_1807e6998) = local_40;
  d2_lbe_bit<2>((void *)((u8 *)&local_38), (u64)(0));
  (*(u64*)ext::DAT_1807e69a0) = local_38;
  (*(u64*)ext::DAT_1807e69a8) = local_30;
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180671cd0[]; void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x18013f1f0
extern "C" u64 * FUN_18013f1f0(u64 *param_1)
{
  *(u32 *)(param_1 + 2) = 0xffffffff;
  *(u8 *)(param_1 + 0x15) = 0;
  *param_1 = ((u64)ext::DAT_180671cd0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x48)));
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)((void *)((s64)param_1 + 0x14)), 0, 0x94);
  *(u32 *)((s64)param_1 + 0x24) = 0x7f007f;
  *(u32 *)(param_1 + 4) = 0x7f007f;
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(param_1 + 0x16), 0, 0x1d0);
  *(u64 *)((s64)param_1 + 0x22c) = 0;
  *(u64 *)((s64)param_1 + 0x224) = 0;
  *(u32 *)(param_1 + 0x44) = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  return (u64 *)(param_1);
}

// FUNCTION: MAIN 0x18013f2c0
extern "C" u64 FUN_18013f2c0(char param_1)
{
  u64 uVar1;
  uVar1 = (u64)((u64)(u8)(0x7fU - param_1));
  if ((char)(0x7fU - param_1) < -0x7f) {
    uVar1 = (u64)(0xffffff81);
  }
  return (u64)(uVar1);
}

// FUNCTION: MAIN 0x18013f3b0
extern "C" void FUN_18013f3b0(char *param_1, char *param_2, char param_3, char param_4)
{
  char cVar1;
  cVar1 = (char)('\0');
  if (0x7e < (u8)(param_3 + 0x3fU)) {
    cVar1 = (char)(param_3);
  }
  *param_1 = cVar1;
  cVar1 = (char)('\0');
  if (0x7e < (u8)(param_4 + 0x3fU)) {
    cVar1 = (char)(param_4);
  }
  *param_2 = cVar1;
  if (*param_1 == '\0') {
    if (cVar1 == '\0') {
      return;
    }
  }
  else if (cVar1 == '\0') {
    *param_2 = param_4;
    return;
  }
  cVar1 = (char)(*param_1);
  if (*param_1 == '\0') {
    cVar1 = (char)(param_3);
  }
  *param_1 = cVar1;
  return;
}
