#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/espBase.h"
// Readable source of espBase: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

extern "C" u32 FUN_18018ff60(s64 *param_1);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180670e00[]; extern u8 DAT_180671350[]; void FUN_18013f2e0(); void FUN_180140560(); void FUN_18018c850(); }
// FUNCTION: MAIN 0x180191110
extern "C" void FUN_180191110(layout::espBase *self)
{
  D2Buf<152> d2fr_98_b;
  char cVar1;
  s64 lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float &local_98 = *(float *)((u8 *)d2fr_98_b.w);
  float &local_94 = *(float *)((u8 *)d2fr_98_b.w + 4);
  float &local_90 = *(float *)((u8 *)d2fr_98_b.w + 8);
  u8 *const local_88 = (u8 *)((u8 *)d2fr_98_b.w + 16);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(self->m_160 * F6RStep()), (float)(self->m_164 * F6RStep()), (float)(self->m_168 * F6RStep()), (float)(1.0f));   // F6: position += velocity * s
  ((u64(*)(s64, u64))ext::FUN_18018c850)((s64)(((s64)self)), (u64)(&local_98));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((u8 *)&local_98), (u64)(local_88));
  lVar2 = (s64)(self->m_138);
  if ((*(u32 *)(lVar2 + 4) >> 0x15 & 1) != 0) {
    fVar4 = (float)(local_98);
    fVar5 = (float)(local_94);
    if ((*(u32 *)(lVar2 + 4) >> 0x14 & 1) == 0) {
      fVar4 = (float)(sinf(self->m_288));
      fVar4 = (float)(local_98 - fVar4 * *(float *)(lVar2 + 0x2a4) * self->m_294);
      local_98 = (float)(fVar4);
      fVar5 = (float)(cosf(self->m_28c));
      fVar5 = (float)(local_94 - fVar5 * *(float *)(lVar2 + 0x2a8) * self->m_294);
      local_94 = (float)(fVar5);
      fVar6 = (float)(cosf(self->m_290));
      local_90 = (float)(local_90 - fVar6 * *(float *)(lVar2 + 0x2ac) * self->m_294);
    }
    fVar3 = (float)(local_90);
    fVar7 = (float)((float)(int)*(short *)(lVar2 + 0x2b6) * 0.001f * F6RStep() + self->m_294);   // F6: radius growth * s
    self->m_294 = fVar7;
    fVar7 = (float)(F6RPow((float)(int)*(char *)(lVar2 + 0x2b5) * 0.001f + 1.0f) * fVar7);   // F6: radius factor ^s
    self->m_294 = fVar7;
    fVar9 = (float)(F6RPow((float)(int)*(char *)(lVar2 + 0x2b4) * 0.001f + 1.0f) * self->m_298);   // F6: rate factor ^s
    self->m_298 = fVar9;
    fVar8 = (float)((float)(int)*(char *)(lVar2 + 0x2b0) * (fVar9 * F6RStep()) + self->m_288);   // F6: phase += rate * s
    self->m_288 = fVar8;
    fVar10 = (float)((float)(int)*(char *)(lVar2 + 0x2b1) * (fVar9 * F6RStep()) + self->m_28c);   // F6: phase += rate * s
    self->m_28c = fVar10;
    cVar1 = (char)(*(char *)(lVar2 + 0x2b2));
    fVar6 = (float)(self->m_290);
    fVar8 = (float)((float)((float(*)(float))ext::FUN_18013f2e0)((float)(fVar8)));
    self->m_288 = fVar8;
    fVar10 = (float)((float)((float(*)(float))ext::FUN_18013f2e0)((float)(fVar10)));
    self->m_28c = fVar10;
    fVar6 = (float)((float)((float(*)(float))ext::FUN_18013f2e0)((float)((float)(int)cVar1 * (fVar9 * F6RStep()) + fVar6)));   // F6: phase += rate * s
    self->m_290 = fVar6;
    fVar8 = (float)(sinf(fVar8));
    local_98 = (float)(fVar4 + fVar8 * *(float *)(lVar2 + 0x2a4) * fVar7);
    fVar4 = (float)(cosf(fVar10));
    local_94 = (float)(fVar5 + fVar4 * *(float *)(lVar2 + 0x2a8) * fVar7);
    fVar4 = (float)(cosf(fVar6));
    local_90 = (float)(fVar3 + fVar4 * *(float *)(lVar2 + 0x2ac) * fVar7);
  }
  ((u64(*)(s64, u64))ext::FUN_180140560)((s64)(((s64)self)), (u64)((u8 *)&local_98));
  return;
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_18089d03a[]; extern u8 DAT_180978dd0[]; extern u8 DAT_180978e50[]; extern u8 DAT_180978ed0[]; void FUN_18018c980(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180191480
extern "C" u8 FUN_180191480(u8 *param_1, int param_2, short param_3, float param_4)
{
  D2Buf<88> d2fr_58_b;
  s64 lVar1;
  u64 uVar2;
  u8 *pcVar3;
  u64 xin_XO_RAX;
  u32 uVar4;
  short *psVar5;
  u64 uVar6;
  float fVar7;
  u8 *const local_58 = (u8 *)((u8 *)d2fr_58_b.w);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_58_b.w + 16);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_58_b.w + 32);
  xin_XO_RAX = (u64)(0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_58));
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_48), (float)(*(float *)(lVar1 + 0x80)), (float)(*(float *)(lVar1 + 0x84)), (float)(*(float *)(lVar1 + 0x88)), (float)(1.0f));
  uVar6 = (u64)(0);
  psVar5 = (short *)(((u8 *)ext::DAT_18089d03a));
  do {
    uVar2 = (u64)(uVar6 >> 5);
    uVar4 = (u32)(0x80000000 >> ((u8)uVar6 & 0x1f));
    if ((((((((u32 *)ext::DAT_180978dd0))[uVar2] & uVar4) != 0) && (((((u32 *)ext::DAT_180978e50))[uVar2] & uVar4) == 0)) && (((((u32 *)ext::DAT_180978ed0))[uVar2] & uVar4) == 0)) && ((uVar2 = *(u64 *)(psVar5 + -0x99), *(short *)(uVar2 + 0x28c) != param_2 && (param_3 == *psVar5)))) {
      pcVar3 = (u8 *)((u8 *)((u32 *(*)(s64, u32 *))ext::FUN_18018c980)((s64)(psVar5 + -0x135), (u32 *)(local_38)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_58), (u64)(pcVar3));
      fVar7 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)(local_58), (u64)(local_48)));
      uVar2 = (u64)(xin_XO_RAX);
      if (fVar7 < param_4) {
        pcVar3 = (u8 *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(param_1), (u64)(local_58)));
        return (u8)((1));
      }
    }
    uVar4 = (u32)((int)uVar6 + 1);
    uVar6 = (u64)((u64)uVar4);
    psVar5 = (short *)(psVar5 + 0x1b8);
  } while ((int)uVar4 < 0x400);
  return (u8)(uVar2 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_1809cf521[]; }
// FUNCTION: MAIN 0x1801923b0
extern "C" void FUN_1801923b0(s64 param_1, int *param_2, int *param_3)
{
  char cVar1;
  int iVar2;
  u32 uVar3;
  *param_2 = 4;
  if (((*(u8 *)(param_1 + 0x153) & 1) == 0) || (*(char *)(param_1 + 0x111) == '\x06')) {
    *param_2 = 5;
    switch(*(u8 *)(param_1 + 0x111)) {
    case 0:
      *param_3 = 7;
      break;
    case 1:
      *param_3 = 6;
      break;
    case 3:
      *param_2 = 7;
      *param_3 = 0x10;
      break;
    case 4:
      *param_2 = 7;
      *param_3 = 4;
      break;
    case 5:
      *param_2 = 8;
      *param_3 = 1;
      break;
    case 6:
      *param_2 = 5;
    case 2:
      *param_3 = 5;
      break;
    case 0xfe:
      *param_3 = 9;
      break;
    case 0xff:
      *param_3 = 8;
    }
    if ((*(char *)(param_1 + 0x111) < '\x03') && (*(int *)(param_1 + 0x130) != 0)) {
      *param_2 = *(int *)(param_1 + 0x130) + 10;
      (*(u8*)ext::DAT_1809cf521) = (*(u8*)ext::DAT_1809cf521) | (u8)(1 << (*(u32 *)(param_1 + 0x130) & 0x1f));
      *param_3 = *(char *)(param_1 + 0x111) + 3;
    }
  }
  else {
    iVar2 = (int)(0x3fc);
    if (*param_3 < 0x3fc) {
      if (*param_3 < 1) {
        *param_3 = 1;
      }
    }
    else {
      uVar3 = (u32)(*(u32 *)(*(s64 *)(param_1 + 0x138) + 4));
      if ((uVar3 >> 8 & 1) == 0) {
        if ((uVar3 >> 7 & 1) != 0) {
          iVar2 = (int)(0x3fa);
        }
        *param_3 = iVar2;
      }
      else {
        *param_3 = 0x3fb;
      }
    }
  }
  uVar3 = (u32)(*(u32 *)(param_1 + 0x150) >> 0xf);
  if ((*(u32 *)(param_1 + 0x150) >> 0xe & 1) == 0) {
    if ((uVar3 & 1) != 0) {
      *param_2 = 3;
      *param_3 = 5;
    }
  }
  else {
    *param_2 = 3;
    if ((uVar3 & 1) == 0) {
      *param_3 = 2;
    }
    else {
      *param_3 = 1;
    }
  }
  cVar1 = (char)(*(char *)(param_1 + 0x111));
  if ('\x02' < cVar1) {
    if (cVar1 == '\x03') {
      *param_2 = 7;
      *param_3 = 0x10;
    }
    else if (cVar1 == '\x04') {
      *param_2 = 7;
      *param_3 = (F6RStep() != 1.0f && *(short *)(param_1 + 0x268) == 2 && *(u16 *)(param_1 + 0x26a) == 0x5c) ? 5 : 4;   // F6: keep 1-frame brush shadow (2,0x5c) behind priority-4 hover swirls (2,0x5d) on every 60 Hz tick (matching 30 Hz draw order; avoids alternating slot-order Z-flip flicker over ground)
    }
  }
  if (*param_2 == 4) {
    if (*(int *)(param_1 + 0x130) != 0) {
      *param_2 = *(int *)(param_1 + 0x130) + 10;
      (*(u8*)ext::DAT_1809cf521) = (*(u8*)ext::DAT_1809cf521) | (u8)(1 << (*(u32 *)(param_1 + 0x130) & 0x1f));
      return;
    }
  }
  else if (2 < *param_2 - 0xbU) {
    *(u32 *)(param_1 + 0x130) = 0;
  }
  return;
}

// FUNCTION: MAIN 0x1801925d0
extern "C" float FUN_1801925d0(s64 param_1, int param_2)
{
  float fVar1;
  u32 uVar2;
  u32 uVar3;
  float fVar4;
  uVar2 = (u32)(0);
  do {
    uVar3 = (u32)(uVar2 + 1);
    fVar4 = (float)(*(float *)(param_1 + 0x188 + (u64)uVar3 * 8));
    if (param_2 <= (int)((float)(int)*(short *)(param_1 + 0x266) * fVar4)) {
      fVar1 = (float)(*(float *)(param_1 + 0x188 + (u64)uVar2 * 8));
      fVar4 = (float)(((float)param_2 / (float)(int)*(short *)(param_1 + 0x266) - fVar1) / (fVar4 - fVar1));
      return (float)((1.0f - fVar4) * *(float *)(param_1 + 0x18c + (u64)uVar2 * 8) +
             fVar4 * *(float *)(param_1 + 0x18c + (u64)(uVar2 + 1) * 8));
    }
    uVar2 = (u32)(uVar3);
  } while (uVar3 < 3);
  return (float)(1.0f);
}
