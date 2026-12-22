#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 180460000_180470000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// FUNCTION: MAIN 0x180461950
extern "C" bool FUN_180461950(float *param_1, float *param_2, float *param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  fVar1 = (float)(*param_2);
  fVar2 = (float)(param_2[2]);
  fVar4 = (float)(*param_1 - fVar1);
  fVar3 = (float)(param_1[2] - fVar2);
  fVar5 = (float)(*param_4 - fVar1);
  fVar6 = (float)(param_4[2] - fVar2);
  if (((*param_3 - fVar1) * fVar3 <= (param_3[2] - fVar2) * fVar4) &&
     (fVar6 * fVar4 <= fVar5 * fVar3)) {
    return (bool)(((param_3[2] - fVar2) - fVar6) * (fVar4 - fVar5) <=
           (fVar3 - fVar6) * ((*param_3 - fVar1) - fVar5));
  }
  return (bool)((bool)0);
}

namespace ext { extern u8 DAT_180671360[]; }
// FUNCTION: MAIN 0x180461f60
extern "C" u8 FUN_180461f60(float *param_1, float *param_2, float *param_3, float param_4, float *param_5)
{
  u8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  fVar7 = (float)(*param_2);
  fVar8 = (float)(*param_1);
  fVar10 = (float)(param_4 * param_4);
  if ((fVar8 == fVar7) && (param_1[2] == param_2[2])) {
    uVar1 = (u8)(0);
  }
  else {
    fVar4 = (float)(*param_3 - fVar8);
    fVar9 = (float)(param_1[2]);
    fVar5 = (float)(param_3[2] - fVar9);
    if (fVar10 <= fVar4 * fVar4 + fVar5 * fVar5) {
      fVar2 = (float)(param_3[2] - param_2[2]);
      if (fVar10 <= fVar2 * fVar2 + (*param_3 - fVar7) * (*param_3 - fVar7)) {
        fVar7 = (float)(fVar7 - fVar8);
        fVar2 = (float)(param_2[2] - fVar9);
        if (fVar7 == 0.0f) {
          fVar6 = (float)(0.0f);
        }
        else {
          fVar6 = (float)(fVar4 / fVar7);
        }
        if (fVar2 == 0.0f) {
          fVar3 = (float)(0.0f);
        }
        else {
          fVar3 = (float)(fVar5 / fVar2);
        }
        if ((fVar7 != 0.0f) && (fVar2 != 0.0f)) {
          if (fVar4 < 0.0f) {
            fVar4 = (float)(fVar4 * -1.0f);
          }
          if (fVar5 < 0.0f) {
            fVar5 = (float)(fVar5 * -1.0f);
          }
          fVar6 = (float)(fVar7);
          if (fVar7 < 0.0f) {
            fVar6 = (float)(fVar7 * -1.0f);
          }
          fVar3 = (float)(fVar2);
          if (fVar2 < 0.0f) {
            fVar3 = (float)(fVar2 * -1.0f);
          }
          fVar3 = (float)((fVar5 + fVar4) / (fVar3 + fVar6));
          fVar6 = (float)(fVar3);
        }
        if ((((1.0f < fVar6) || (1.0f < fVar3)) || (fVar6 < 0.0f)) || (fVar3 < 0.0f)) {
          uVar1 = (u8)(0);
        }
        else {
          fVar9 = (float)(fVar2 * fVar3 + fVar9);
          fVar8 = (float)(fVar7 * fVar6 + fVar8);
          fVar4 = (float)(fVar9 - param_3[2]);
          fVar7 = (float)(fVar8 - *param_3);
          uVar1 = (u8)(fVar4 * fVar4 + fVar7 * fVar7 < fVar10);
          if ((bool)uVar1) {
            *param_5 = fVar8;
            fVar7 = (float)(param_3[1]);
            param_5[2] = fVar9;
            param_5[1] = fVar7;
            param_5[3] = 1.0f;
          }
        }
      }
      else {
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)param_5), (u64)((u8 *)param_2));
        uVar1 = (u8)(2);
      }
    }
    else {
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)param_5), (u64)((u8 *)param_1));
      uVar1 = (u8)(2);
    }
  }
  return (u8)(uVar1);
}

// FUNCTION: MAIN 0x180462180
extern "C" u64 FUN_180462180(float *param_1, float *param_2, float *param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  fVar9 = (float)(*param_4);
  fVar1 = (float)(*param_3);
  fVar2 = (float)(*param_1);
  fVar3 = (float)(*param_2);
  if (fVar2 <= fVar3) {
    if (fVar9 <= fVar1) {
      if (fVar3 < fVar9) {
        return (u64)(0);
      }
      if (fVar1 < fVar2) {
        return (u64)(0);
      }
    }
    else {
      if (fVar3 < fVar1) {
        return (u64)(0);
      }
      if (fVar9 < fVar2) {
        return (u64)(0);
      }
    }
  }
  else if (fVar9 <= fVar1) {
    if (fVar2 < fVar9) {
      return (u64)(0);
    }
    if (fVar1 < fVar3) {
      return (u64)(0);
    }
  }
  else if ((fVar2 < fVar1) || (fVar9 < fVar3)) {
    return (u64)(0);
  }
  fVar4 = (float)(param_1[2]);
  fVar5 = (float)(param_3[2]);
  fVar11 = (float)(param_4[2]);
  fVar6 = (float)(param_2[2]);
  if (fVar4 <= fVar6) {
    if (fVar11 <= fVar5) {
      if (fVar6 < fVar11) {
        return (u64)(0);
      }
      if (fVar5 < fVar4) {
        return (u64)(0);
      }
      goto LAB_180462278;
    }
    if (fVar6 < fVar5) {
      return (u64)(0);
    }
    bVar8 = (bool)(fVar4 == fVar11);
    bVar7 = (bool)(fVar4 < fVar11);
  }
  else if (fVar11 <= fVar5) {
    if (fVar4 < fVar11) {
      return (u64)(0);
    }
    bVar8 = (bool)(fVar6 == fVar5);
    bVar7 = (bool)(fVar6 < fVar5);
  }
  else {
    if (fVar4 < fVar5) {
      return (u64)(0);
    }
    bVar8 = (bool)(fVar6 == fVar11);
    bVar7 = (bool)(fVar6 < fVar11);
  }
  if (!bVar7 && !bVar8) {
    return (u64)(0);
  }
LAB_180462278:
  fVar10 = (float)((fVar11 - fVar5) * (fVar3 - fVar2) - (fVar9 - fVar1) * (fVar6 - fVar4));
  if (fVar10 != 0.0f) {
    fVar11 = (float)((fVar4 - fVar5) * (fVar9 - fVar1) - (fVar2 - fVar1) * (fVar11 - fVar5));
    fVar9 = (float)((fVar4 - fVar5) * (fVar3 - fVar2) - (fVar2 - fVar1) * (fVar6 - fVar4));
    if (((((0.0f < fVar10) && (0.0f <= fVar11)) && (fVar11 <= fVar10)) ||
        (((fVar10 < 0.0f && (fVar10 <= fVar11)) && (fVar11 <= 0.0f)))) &&
       ((((0.0f < fVar10 && (0.0f <= fVar9)) && (fVar9 <= fVar10)) ||
        (((fVar10 < 0.0f && (fVar10 <= fVar9)) && (fVar9 <= 0.0f)))))) {
      return (u64)(1);
    }
  }
  return (u64)(0);
}

// FUNCTION: MAIN 0x1804632d0
extern "C" float FUN_1804632d0(float *param_1, float *param_2, float *param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  fVar2 = (float)(*param_2 - *param_1);
  fVar3 = (float)(param_2[1] - param_1[1]);
  fVar4 = (float)(param_2[2] - param_1[2]);
  fVar5 = ((param_3[1] - param_1[1]) * fVar3 + (*param_3 - *param_1) * fVar2 +
          (param_3[2] - param_1[2]) * fVar4) / (fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4);
  fVar1 = (float)(fVar5 * fVar2 + *param_1);
  *param_4 = fVar1;
  param_4[1] = fVar5 * fVar3 + param_1[1];
  fVar2 = (float)(param_1[2]);
  param_4[3] = 1.0f;
  param_4[2] = fVar5 * fVar4 + fVar2;
  return (float)(fVar1);
}

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; void FUN_1802dbac0(); void FUN_18045c4c0(); }
// FUNCTION: MAIN 0x1804678e0
extern "C" void FUN_1804678e0(u64 param_1, float param_2, float param_3)
{
  D2Buf<136> d2fr_88_b;
  s64 lVar1;
  u64 uVar2;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u32 &local_84 = *(u32 *)((u8 *)d2fr_88_b.w + 4);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  float &local_74 = *(float *)((u8 *)d2fr_88_b.w + 20);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  float &local_64 = *(float *)((u8 *)d2fr_88_b.w + 36);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_88_b.w + 48);
  float &local_54 = *(float *)((u8 *)d2fr_88_b.w + 52);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_88_b.w + 64);
  float &local_44 = *(float *)((u8 *)d2fr_88_b.w + 68);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_88_b.w + 80);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_88));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_38));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_68), (u64)(*(u8 **)(lVar1 + 0xa8)));
  local_64 = (float)(local_64 + param_2);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_78), (u64)(*(u8 **)(lVar1 + 0xa8)));
  local_74 = (float)(local_74 + 5.0f);
  uVar2 = (u64)(((u64(*)(s64, u64, u64, u64, u32, u32 *))ext::FUN_18045c4c0)((s64)(param_1), (u64)(local_88), (u64)(local_68), (u64)(local_78), 0x20000, 0));
  if ((int)uVar2 != 0) {
    if (param_3 != 0.0f) {
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_48), (u64)(*(u8 **)(lVar1 + 0xa8)));
      local_44 = (float)(local_44 + param_3);
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_58), (u64)(*(u8 **)(lVar1 + 0xa8)));
      local_54 = (float)(local_54 + 5.0f);
      uVar2 = (u64)(((u64(*)(s64, u64, u64, u64, u32, u32 *))ext::FUN_18045c4c0)((s64)(param_1), (u64)(local_38), (u64)(local_48), (u64)(local_58), 0x20000, 0));
      if ((int)uVar2 == 0) {
        return;
      }
    }
    *(u32 *)(*(s64 *)(lVar1 + 0xa8) + 4) = local_84;
    *(u32 *)(lVar1 + 0x1034) = local_84;
  }
  return;
}

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; void FUN_1802dbac0(); void FUN_18045c240(); }
// FUNCTION: MAIN 0x180467a50
extern "C" void FUN_180467a50(u64 param_1, float param_2, float param_3)
{
  D2Buf<136> d2fr_88_b;
  s64 lVar1;
  u64 uVar2;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u32 &local_84 = *(u32 *)((u8 *)d2fr_88_b.w + 4);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  float &local_74 = *(float *)((u8 *)d2fr_88_b.w + 20);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  float &local_64 = *(float *)((u8 *)d2fr_88_b.w + 36);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_88_b.w + 48);
  float &local_54 = *(float *)((u8 *)d2fr_88_b.w + 52);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_88_b.w + 64);
  float &local_44 = *(float *)((u8 *)d2fr_88_b.w + 68);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_88_b.w + 80);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_88));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_38));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_68), (u64)(*(u8 **)(lVar1 + 0xa8)));
  local_64 = (float)(local_64 + param_2);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_78), (u64)(*(u8 **)(lVar1 + 0xa8)));
  local_74 = (float)(local_74 + 5.0f);
  uVar2 = (u64)(((u64(*)(s64, u64, u64, u64, u32, u32 *))ext::FUN_18045c240)((s64)(param_1), (u64)(local_88), (u64)(local_68), (u64)(local_78), 0x20000, 0));
  if ((int)uVar2 != 0) {
    if (param_3 != 0.0f) {
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_48), (u64)(*(u8 **)(lVar1 + 0xa8)));
      local_44 = (float)(local_44 + param_3);
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_58), (u64)(*(u8 **)(lVar1 + 0xa8)));
      local_54 = (float)(local_54 + 5.0f);
      uVar2 = (u64)(((u64(*)(s64, u64, u64, u64, u32, u32 *))ext::FUN_18045c240)((s64)(param_1), (u64)(local_38), (u64)(local_48), (u64)(local_58), 0x20000, 0));
      if ((int)uVar2 == 0) {
        return;
      }
    }
    *(u32 *)(*(s64 *)(lVar1 + 0xa8) + 4) = local_84;
    *(u32 *)(lVar1 + 0x1034) = local_84;
  }
  return;
}

namespace ext { extern u8 DAT_180b661e0[]; extern u8 DAT_180b66360[]; extern u8 DAT_180b6acc4[]; void FUN_18014ab00(); void FUN_18047f8c0(); void FUN_18047f8d0(); }
// FUNCTION: MAIN 0x180467ca0
extern "C" void FUN_180467ca0(char *param_1)
{
  char cVar1;
  if (param_1[1] == '\x01') {
    if ((param_1[2] == '\0') && ((*(u8*)ext::DAT_180b66360) != '\t')) {
      ((u64(*)(u64))ext::FUN_18014ab00)(0x15);
      param_1[1] = '\0';
      ((u64(*)(s64))ext::FUN_18047f8c0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
      ((u64(*)(s64))ext::FUN_18047f8d0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
    }
    if ((param_1[2] == '\x01') && ((*(u8*)ext::DAT_180b66360) != '\n')) {
      ((u64(*)(u64))ext::FUN_18014ab00)(0x15);
      param_1[1] = '\0';
      ((u64(*)(s64))ext::FUN_18047f8c0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
      ((u64(*)(s64))ext::FUN_18047f8d0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
    }
    cVar1 = (char)(*param_1);
    *param_1 = cVar1 + -1;
    if (cVar1 == '\0') {
      param_1[1] = '\0';
      D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6acc4), 0xfffffbff);
      ((u64(*)(s64))ext::FUN_18047f8c0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
      ((u64(*)(s64))ext::FUN_18047f8d0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807a8178[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6b124[]; }
// FUNCTION: MAIN 0x180468420
extern "C" float FUN_180468420(s64 param_1)
{
  float fVar1;
  float fVar2;
  if (((*(s32*)ext::DAT_180b6b124) < 1) && (-1 < (*(s32*)ext::DAT_180b6b124))) {
    *(float *)(param_1 + 0x3b4) =
         *(float *)(((u8 *)ext::DAT_1807a8178) + (s64)(int)((*(s8*)ext::DAT_180b6ac45) - 1) * 4) *
         *(float *)(param_1 + 0x3b4);
  }
  else {
    *(float *)(param_1 + 0x3b4) =
         *(float *)(param_1 + 0x3b4) - (float)(*(s32*)ext::DAT_180b6b124) * 0.0001f * (*(float*)ext::DAT_180b6ac38);
  }
  fVar1 = (float)(*(float *)(param_1 + 0x3b4));
  fVar2 = (float)(fVar1 * F6RPow(0.85f));  // F6: per-tick pitch speed, decay per 30 Hz frame
  *(float *)(param_1 + 0x3b4) = fVar2;
  *(float *)(param_1 + 0x3b0) = fVar1 + *(float *)(param_1 + 0x3b0);
  if (*(int *)(param_1 + 0x2fc) < 0) {
    *(float *)(param_1 + 0x3b4) = fVar2 * F6RPow(0.9f);  // F6: per-tick pitch speed, decay per 30 Hz frame
  }
  if (*(float *)(param_1 + 0x3b0) <= -1.0471976f && *(float *)(param_1 + 0x3b0) != -1.0471976f) {
    *(u32 *)(param_1 + 0x3b0) = 0xbf860a92;
    *(float *)(param_1 + 0x3b4) = *(float *)(param_1 + 0x3b4) * 0.4f;
  }
  fVar1 = (float)(*(float *)(param_1 + 0x3b0));
  if (0.87266463f < fVar1) {
    fVar1 = (float)(*(float *)(param_1 + 0x3b4) * 0.4f);
    *(u32 *)(param_1 + 0x3b0) = 0x3f5f66f3;
    *(float *)(param_1 + 0x3b4) = fVar1;
  }
  return (float)(fVar1);
}

namespace ext { extern u8 DAT_180671280[]; extern u8 DAT_1807a7c0c[]; extern u8 DAT_1807a8178[]; extern u8 DAT_1809c7cec[]; extern u8 DAT_1809c8714[]; extern u8 DAT_1809c8718[]; extern u8 DAT_1809c871c[]; extern u8 DAT_1809c8720[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6ad00[]; extern u8 DAT_180b6ad08[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6aea0[]; extern u8 DAT_180b6aea8[]; extern u8 DAT_180b6b120[]; extern u8 DAT_180b6b124[]; extern u8 DAT_180b6b2ac[]; void FUN_180182ce0(); void FUN_1802dbac0(); }
extern "C" float FUN_180468750(s64 param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180671280[]; extern u8 DAT_1807a7c0c[]; extern u8 DAT_1807a8178[]; extern u8 DAT_1809c7cec[]; extern u8 DAT_1809c8714[]; extern u8 DAT_1809c8718[]; extern u8 DAT_1809c871c[]; extern u8 DAT_1809c8720[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6ad00[]; extern u8 DAT_180b6ad08[]; extern u8 DAT_180b6aea0[]; extern u8 DAT_180b6aea8[]; extern u8 DAT_180b6b120[]; extern u8 DAT_180b6b124[]; extern u8 DAT_180b6b2ac[]; void FUN_180182ce0(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180468aa0
extern "C" void FUN_180468aa0(s64 param_1)
{
  D2Buf<16> d2lb_38_b;
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  bool bVar1;
  s64 lVar2;
  u8 *pcVar3;
  u8 local_res10;
  u64 &local_38 = *(u64 *)((u8 *)d2lb_38_b.w);
  u64 &local_30 = *(u64 *)((u8 *)d2lb_38_b.w + 8);
  u64 &local_28 = *(u64 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u64 &local_18 = *(u64 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (((*(s32*)ext::DAT_180b6b120) < 1) && (-1 < (*(s32*)ext::DAT_180b6b120))) {
    (*(float*)ext::DAT_1809c8718) =
         (*(float*)ext::DAT_1809c8718) * *(float *)(((u8 *)ext::DAT_1807a8178) + (s64)(int)((*(s8*)ext::DAT_180b6ac45) - 1) * 4);
  }
  else {
    (*(float*)ext::DAT_1809c8718) = (*(float*)ext::DAT_1809c8718) - (float)(*(s32*)ext::DAT_180b6b120) * 6.0000002e-05f * (*(float*)ext::DAT_180b6ac38);
  }
  if (((*(s32*)ext::DAT_180b6b124) < 1) && (-1 < (*(s32*)ext::DAT_180b6b124))) {
    (*(float*)ext::DAT_1809c8714) =
         (*(float*)ext::DAT_1809c8714) * *(float *)(((u8 *)ext::DAT_1807a8178) + (s64)(int)((*(s8*)ext::DAT_180b6ac45) - 1) * 4);
  }
  else {
    (*(float*)ext::DAT_1809c8714) = (*(float*)ext::DAT_1809c8714) - (float)(*(s32*)ext::DAT_180b6b124) * 6.0000002e-05f * (*(float*)ext::DAT_180b6ac38);
  }
  if (((*(s32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) {
    pcVar3 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    if (*(short *)(pcVar3 + 0x20c) == 1) {
      d2_lbe_bit<2>((void *)((u8 *)&local_18), (u64)(0x3f));
      d2_lbe_and<2>((void *)((u8 *)&local_28), (const void *)(((u8 *)ext::DAT_180b6ad00)), (const void *)(&local_18));
    }
    else {
      d2_lbe_bit<2>((void *)((u8 *)&local_38), (u64)(0x5c));
      d2_lbe_and<1>((void *)((u8 *)&local_28), (const void *)(((u8 *)ext::DAT_180b6aea0)), (const void *)(&local_38));
      local_20 = (u64)((*(u64*)ext::DAT_180b6aea8) & local_30);
    }
    bVar1 = (bool)(d2_lbv_bool((u8 *)&local_28));
    if (bVar1) {
      *(u16 *)(param_1 + 0x398) = 4;
      *(u32 *)(param_1 + 0x39c) = *(u32 *)(lVar2 + 0xb4);
    }
  }
  (*(float*)ext::DAT_1807a7c0c) = (*(float*)ext::DAT_1807a7c0c) + (*(float*)ext::DAT_1809c8720);
  (*(float*)ext::DAT_1809c8720) = (*(float*)ext::DAT_1809c8720) * 0.9f;
  if ((*(float*)ext::DAT_1809c7cec) < 2.0f) {
    (*(float*)ext::DAT_1809c871c) = (*(float*)ext::DAT_1809c871c) * 0.6f;
  }
  (*(float*)ext::DAT_1809c7cec) = (*(float*)ext::DAT_1809c7cec) + (*(float*)ext::DAT_1809c871c);
  if ((*(float*)ext::DAT_1809c7cec) < 1.0f) {
    (*(float*)ext::DAT_1809c7cec) = 1.0f;
  }
  (*(float*)ext::DAT_1809c871c) = (*(float*)ext::DAT_1809c871c) * 0.9f;
  d2_lbe_bit<2>((void *)((u8 *)&local_38), (u64)(0x11));
  d2_lbe_bit<2>((void *)((u8 *)&local_28), (u64)(0x10));
  local_10 = (u64)((local_20 | local_30) & (*(u64*)ext::DAT_180b6ad08));
  local_18 = (u64)((local_38 | local_28) & (*(u64*)ext::DAT_180b6ad00));
  bVar1 = (bool)(((bool(*)(u64))(*(void **)ext::DAT_180671280))((u64)((u8 *)&local_18)));
  if (bVar1) {
    (*(float*)ext::DAT_1809c871c) = (*(float*)ext::DAT_1809c871c) * 0.94f;
  }
  return;
}

namespace ext { extern u8 DAT_1809c8714[]; extern u8 DAT_1809c8718[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6b120[]; extern u8 DAT_180b6b124[]; }
// FUNCTION: MAIN 0x180468ff0
extern "C" float FUN_180468ff0(s64 param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  if (((*(s32*)ext::DAT_180b6b120) < 1) && (-1 < (*(s32*)ext::DAT_180b6b120))) {
    (*(float*)ext::DAT_1809c8714) = (*(float*)ext::DAT_1809c8714) * F6RPow(0.9f);  // F6: per-tick pan speed, decay per 30 Hz frame
    *(float *)(param_1 + 600) = *(float *)(param_1 + 600) * F6RPow(0.96f);  // F6: camera pan offset decay per 30 Hz frame
  }
  else {
    (*(float*)ext::DAT_1809c8714) = (*(float*)ext::DAT_1809c8714) - (float)(*(s32*)ext::DAT_180b6b120) * 0.03f * (*(float*)ext::DAT_180b6ac38);
  }
  if (((*(s32*)ext::DAT_180b6b124) < 1) && (-1 < (*(s32*)ext::DAT_180b6b124))) {
    (*(float*)ext::DAT_1809c8718) = (*(float*)ext::DAT_1809c8718) * F6RPow(0.9f);  // F6: per-tick pan speed, decay per 30 Hz frame
    *(float *)(param_1 + 0x25c) = *(float *)(param_1 + 0x25c) * F6RPow(0.96f);  // F6: camera pan offset decay per 30 Hz frame
  }
  else {
    (*(float*)ext::DAT_1809c8718) = (*(float*)ext::DAT_1809c8718) - (float)(*(s32*)ext::DAT_180b6b124) * 0.03f * (*(float*)ext::DAT_180b6ac38);
  }
  *(float *)(param_1 + 600) = (*(float*)ext::DAT_1809c8714) + *(float *)(param_1 + 600);
  *(float *)(param_1 + 0x25c) = (*(float*)ext::DAT_1809c8718) + *(float *)(param_1 + 0x25c);
  (*(float*)ext::DAT_1809c8714) = (*(float*)ext::DAT_1809c8714) * F6RPow(0.96f);  // F6: per-tick pan speed, decay per 30 Hz frame
  (*(float*)ext::DAT_1809c8718) = (*(float*)ext::DAT_1809c8718) * F6RPow(0.96f);  // F6: per-tick pan speed, decay per 30 Hz frame
  fVar1 = (float)(*(float *)(param_1 + 400) - *(float *)(param_1 + 0x1a0));
  fVar3 = (float)(*(float *)(param_1 + 0x194) - *(float *)(param_1 + 0x1a4));
  fVar2 = (float)(*(float *)(param_1 + 0x198) - *(float *)(param_1 + 0x1a8));
  fVar1 = (float)(sqrtf(fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2));
  fVar2 = (float)(fVar1 * -0.2f);
  if (*(float *)(param_1 + 600) <= fVar2 && fVar2 != *(float *)(param_1 + 600)) {
    *(float *)(param_1 + 600) = fVar2;
    (*(float*)ext::DAT_1809c8714) = (*(float*)ext::DAT_1809c8714) * 0.5f;
  }
  fVar2 = (float)(fVar1 * 0.2f);
  if (fVar2 < *(float *)(param_1 + 600)) {
    *(float *)(param_1 + 600) = fVar2;
    (*(float*)ext::DAT_1809c8714) = (*(float*)ext::DAT_1809c8714) * 0.5f;
  }
  fVar1 = (float)(fVar1 * -0.05f);
  if (*(float *)(param_1 + 0x25c) <= fVar1 && fVar1 != *(float *)(param_1 + 0x25c)) {
    *(float *)(param_1 + 0x25c) = fVar1;
    (*(float*)ext::DAT_1809c8718) = (*(float*)ext::DAT_1809c8718) * 0.5f;
  }
  fVar1 = (float)(*(float *)(param_1 + 0x25c));
  if (fVar2 < fVar1) {
    *(float *)(param_1 + 0x25c) = fVar2;
    fVar1 = (float)((*(float*)ext::DAT_1809c8718) * 0.5f);
    (*(float*)ext::DAT_1809c8718) = fVar1;
  }
  return (float)(fVar1);
}

namespace ext { extern u8 DAT_1807aa0ec[]; extern u8 DAT_1807aa0f0[]; extern u8 DAT_1809c8714[]; extern u8 DAT_1809c8718[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6b120[]; extern u8 DAT_180b6b124[]; }
// FUNCTION: MAIN 0x180469230
extern "C" float FUN_180469230(s64 param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  if (((*(s32*)ext::DAT_180b6b120) < 1) && (-1 < (*(s32*)ext::DAT_180b6b120))) {
    (*(float*)ext::DAT_1809c8714) = (*(float*)ext::DAT_1809c8714) * F6RPow(0.9f);  // F6: per-tick pan speed, decay per 30 Hz frame
    *(float *)(param_1 + 600) = *(float *)(param_1 + 600) * F6RPow(0.9f);  // F6: camera pan offset decay per 30 Hz frame
  }
  else {
    (*(float*)ext::DAT_1809c8714) = (*(float*)ext::DAT_1809c8714) - (float)(*(s32*)ext::DAT_180b6b120) * 0.03f * (*(float*)ext::DAT_180b6ac38) * (*(float*)ext::DAT_1807aa0ec);
  }
  if (((*(s32*)ext::DAT_180b6b124) < 1) && (-1 < (*(s32*)ext::DAT_180b6b124))) {
    (*(float*)ext::DAT_1809c8718) = (*(float*)ext::DAT_1809c8718) * F6RPow(0.9f);  // F6: per-tick pan speed, decay per 30 Hz frame
    *(float *)(param_1 + 0x25c) = *(float *)(param_1 + 0x25c) * F6RPow(0.9f);  // F6: camera pan offset decay per 30 Hz frame
  }
  else {
    (*(float*)ext::DAT_1809c8718) = (*(float*)ext::DAT_1809c8718) - (float)(*(s32*)ext::DAT_180b6b124) * 0.03f * (*(float*)ext::DAT_180b6ac38) * (*(float*)ext::DAT_1807aa0f0);
  }
  *(float *)(param_1 + 600) = (*(float*)ext::DAT_1809c8714) + *(float *)(param_1 + 600);
  *(float *)(param_1 + 0x25c) = (*(float*)ext::DAT_1809c8718) + *(float *)(param_1 + 0x25c);
  (*(float*)ext::DAT_1809c8718) = (*(float*)ext::DAT_1809c8718) * F6RPow(0.96f);  // F6: per-tick pan speed, decay per 30 Hz frame
  (*(float*)ext::DAT_1809c8714) = (*(float*)ext::DAT_1809c8714) * F6RPow(0.96f);  // F6: per-tick pan speed, decay per 30 Hz frame
  fVar1 = (float)(*(float *)(param_1 + 400) - *(float *)(param_1 + 0x1a0));
  fVar3 = (float)(*(float *)(param_1 + 0x194) - *(float *)(param_1 + 0x1a4));
  fVar2 = (float)(*(float *)(param_1 + 0x198) - *(float *)(param_1 + 0x1a8));
  fVar1 = (float)(sqrtf(fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2));
  fVar2 = (float)(fVar1 * -0.4f);
  if (*(float *)(param_1 + 600) <= fVar2 && fVar2 != *(float *)(param_1 + 600)) {
    *(float *)(param_1 + 600) = fVar2;
    (*(float*)ext::DAT_1809c8714) = (*(float*)ext::DAT_1809c8714) * 0.5f;
  }
  if (fVar1 * 0.4f < *(float *)(param_1 + 600)) {
    *(float *)(param_1 + 600) = fVar1 * 0.4f;
    (*(float*)ext::DAT_1809c8714) = (*(float*)ext::DAT_1809c8714) * 0.5f;
  }
  fVar2 = (float)(fVar1 * -0.1f);
  if (*(float *)(param_1 + 0x25c) <= fVar2 && fVar2 != *(float *)(param_1 + 0x25c)) {
    *(float *)(param_1 + 0x25c) = fVar2;
    (*(float*)ext::DAT_1809c8718) = (*(float*)ext::DAT_1809c8718) * 0.5f;
  }
  fVar2 = (float)(*(float *)(param_1 + 0x25c));
  if (fVar1 * 0.15f < fVar2) {
    *(float *)(param_1 + 0x25c) = fVar1 * 0.15f;
    fVar2 = (float)((*(float*)ext::DAT_1809c8718) * 0.5f);
    (*(float*)ext::DAT_1809c8718) = fVar2;
  }
  return (float)(fVar2);
}

namespace ext { extern u8 DAT_180670e00[]; extern u8 DAT_180671180[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_1809c8714[]; extern u8 DAT_1809c8718[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6b120[]; extern u8 DAT_180b6b124[]; void FUN_1801bcfa0(); }
extern "C" void FUN_180469490(s64 param_1, u8 *param_2, u8 *param_3);  // lifted (src/main/lifted); hand-written: src/candidates/main
