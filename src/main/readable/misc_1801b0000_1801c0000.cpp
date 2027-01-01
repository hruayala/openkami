#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 1801b0000_1801c0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671188[]; extern u8 DAT_180671190[]; extern u8 DAT_180671388[]; extern u8 DAT_1809a9d10[]; void FUN_1801b0560(); void FUN_18065d6f4(); }
// FUNCTION: MAIN 0x1801b0f60
extern "C" u32 FUN_1801b0f60(s64 param_1, s64 param_2)
{
  s64 *plVar1;
  int *piVar2;
  void *pvVar3;
  s64 *plVar4;
  s64 lVar5;
  u32 uVar6;
  u32 uVar7;
  D2Buf<16> local_res18_b; u8 *const local_res18 = (u8 *)local_res18_b.w;
  uVar7 = (u32)(0);
  plVar4 = (s64 *)((s64 *)(param_1 + 0x1308));
  for (plVar1 = plVar4; plVar1 != (s64 *)(param_1 + 0x1488); plVar1 = plVar1 + 3) {
    if (*plVar1 == 0) goto LAB_1801b0fd2;
  }
  do {
    piVar2 = (int *)((int *)((u32 *(*)(s64, u32 *))ext::FUN_1801b0560)((s64)(param_1), (u32 *)(local_res18)));
  } while (*piVar2 == 0);
LAB_1801b0fd2:
  uVar6 = (u32)(0xffffffff);
  ((u64(*)(u64))(*(void **)ext::DAT_180671190))((u64)(*(u64 *)(param_1 + 0x1300)));
  while (*plVar4 != 0) {
    uVar7 = (u32)(uVar7 + 1);
    plVar4 = (s64 *)(plVar4 + 3);
    if (0xf < uVar7) goto LAB_1801b10ad;
  }
  lVar5 = (s64)((s64)(int)uVar7);
  *(u64 *)(param_1 + 0x1310 + lVar5 * 0x18) = 0;
  *(u64 *)(param_1 + 0x1318 + lVar5 * 0x18) = 0;
  *(s64 *)(param_1 + 0x1308 + lVar5 * 0x18) = param_2;
  pvVar3 = (void *)(((u64(*)(u64, u32, u64))(*(void **)ext::DAT_180671388))((u64)((u64)*(u32 *)(param_2 + 0x18)), 0x10, (u64)((u8 *)&(*(u64*)ext::DAT_1809a9d10))));
  lVar5 = (s64)(param_1 + lVar5 * 0x18);
  *(void **)(lVar5 + 0x1310) = pvVar3;
  if (pvVar3 == (void *)0x0) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671188))((u64)(*(u64 *)(param_1 + 0x1300)));
    do {
      piVar2 = (int *)((int *)((u32 *(*)(s64, u32 *))ext::FUN_1801b0560)((s64)(param_1), (u32 *)(local_res18)));
    } while (*piVar2 == 0);
    ((u64(*)(u64))(*(void **)ext::DAT_180671190))((u64)(*(u64 *)(param_1 + 0x1300)));
    pvVar3 = (void *)(((u64(*)(u64, u32, u64))(*(void **)ext::DAT_180671388))((u64)((u64)*(u32 *)(param_2 + 0x18)), 0x10, (u64)((u8 *)&(*(u64*)ext::DAT_1809a9d10))));
    *(void **)(lVar5 + 0x1310) = pvVar3;
  }
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6f4)((u64)(*(void **)(lVar5 + 0x1310)), (u64)(*(void **)(param_2 + 0x28)), (u64)((u64)*(u32 *)(param_2 + 0x18)))
  ;
  *(u32 *)(lVar5 + 0x131c) = 1;
  uVar6 = (u32)(uVar7);
LAB_1801b10ad:
  ((u64(*)(u64))(*(void **)ext::DAT_180671188))((u64)(*(u64 *)(param_1 + 0x1300)));
  return (u32)(uVar6);
}

namespace ext { void FUN_1801b4860(); void FUN_1801b8c20(); }
// F6 (frame test: all recordings, both images): the 2D sprite animator (FUN_1801b54e0 runs these per sprite)
// advanced its key counters +0x88/+0x8a/+0x8c/+0x8e by one per call, so HUD and menu sprite animations ran twice as
// fast at 60 Hz. Capcom's own 60 Hz gate of the same animator (FUN_1801b2a50, counter +0x86) counts only on the ticks
// whose parity matches the layout's phase byte +0x2f; the four counters now use that gate too.
#if defined(OPENKAMI_F6) || defined(__clang__)
namespace ext { extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac45[]; }
// Capcom's 60 Hz parity gate (+0x2f) at s = 0.5; any other rate (M3): a 30 Hz instant starts in this tick (AC46)
#define F6_SPRITE_TICK(layout) ((*(u8*)ext::DAT_180b6ac45) != '\x01' || \
    ((*(volatile float *)ext::DAT_180b6ac38) == 0.5f ? \
     (((u8)(*(u32*)ext::DAT_180b6ac20) & 1) == *(u8 *)((u64)(layout) + 0x2f)) : \
     (*(volatile u8 *)(ext::DAT_180b6ac20 + 0x26) != 0)))
// F6 (2b A8 + O5a + O5b): Menu layouts whose 2D sprite keyframe evaluators (0x1801b4740, 0x1801b47c0, 0x1801b8c20..cb0)
// already double keyframe times at AC45 == 1 / s == 0.5 (Capcom sets AC45 = 1 in 0x180415b30). Gating +0x88..+0x8e on
// F6_SPRITE_TICK made these menus slide/fade at half speed with 30 Hz stepping:
//   - Tome section (Queue 2b): cSubScrFiles slot 8 + sub-screens 9..12, 14..18, 28, 31
//   - Items / Equip Weapons menu (O5a): cSubScrItem slot 4
//   - Remaining Fan Menu tabs (O5b): cSubScrStatus slot 5, cSubScrFude slot 6, cSubScrMap slot 7
//   - Shops (O5b): cItemShop slot 3, cSkillShop slot 20, cKibaShop slot 29
//   - Title screen (P2a): cTitle slot 2 (0x1805ff830 sets AC45 = 1 at 60 Hz)
//   - Battle / Boss result screen (P2b): cCockBattleResult slots 32, 34 (keeps stamp animations in sync with 0x1803f7610 timeline)
//   - Presents / Gallery & Title Options (P2c): cGalleryEmaki / TitleOptions slot 26 (0x1806097b0 sets AC45 = 1)
// All other 2D UI (HUD slot 1, loading scroll, Astral Pouch, minigames) remains untouched.
static __forceinline bool F6IsSmooth60MenuLayout(u64 layout)
{
  u32 slot = *(u32 *)(layout + 0x28);
  return (slot >= 2u && slot <= 12u) || (slot >= 14u && slot <= 18u) || slot == 20u || slot == 26u || slot == 28u || slot == 29u || slot == 31u || slot == 32u || slot == 34u;
}
#define F6_SPRITE_KEY_TICK(layout) \
  (((*(u8*)ext::DAT_180b6ac45) == '\x01' && (*(volatile float *)ext::DAT_180b6ac38) == 0.5f && \
    F6IsSmooth60MenuLayout((u64)(layout))) ? 1 : F6_SPRITE_TICK(layout))
#else
#define F6_SPRITE_TICK(layout) 1
#define F6_SPRITE_KEY_TICK(layout) 1
#endif

// FUNCTION: MAIN 0x1801b2530
extern "C" void FUN_1801b2530(u64 param_1, s64 param_2)
{
  short sVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u32 uVar5;
  float fVar6;
  float fVar7;
  lVar3 = (s64)(*(s64 *)(param_2 + 0x18));
  if ((((lVar3 != 0) && (sVar1 = *(short *)(lVar3 + 0x278), 1 < sVar1)) &&
      ((*(u32 *)(param_2 + 0xa8) >> 0x15 & 1) != 0)) &&
     ((*(u32 *)(param_2 + 0xa8) >> 10 & 1) == 0)) {
    if (F6_SPRITE_KEY_TICK(param_1))
      *(short *)(param_2 + 0x8e) = *(short *)(param_2 + 0x8e) + 1;
    uVar4 = (u32)(((int(*)(s64))ext::FUN_1801b8c20)((s64)(lVar3)));
    if (((int)(short)uVar4 < (int)(u32)*(u16 *)(param_2 + 0x8e)) &&
       (*(u16 *)(param_2 + 0x8e) = 0, (*(u8 *)(lVar3 + 6) & 1) == 0)) {
      D2_LOCKCAS2_OR(*(u32 *)(param_2 + 0xa8), 0x400);
    }
    else if (*(char *)(lVar3 + 100) == '\0') {
      fVar6 = (float)((float(*)(u64, short, u32, s64))ext::FUN_1801b4860)((u64)(param_1), (short)((short)((s64)(u64)*(u16 *)(param_2 + 0x8e)
                                                  % (s64)((short)uVar4 + 1))), (u32)((int)sVar1), (s64)(lVar3 + 0x27c));
      fVar7 = (float)(1.0f - fVar6);
      *(char *)(param_2 + 0x38) =
           (char)(s64)
                 ((float)*(u8 *)(lVar3 + 0x2dc) * fVar6 + (float)*(u8 *)(lVar3 + 0x50) * fVar7);
      *(char *)(param_2 + 0x39) =
           (char)(s64)
                 ((float)*(u8 *)(lVar3 + 0x2dd) * fVar6 + (float)*(u8 *)(lVar3 + 0x51) * fVar7);
      *(char *)(param_2 + 0x3a) =
           (char)(s64)
                 ((float)*(u8 *)(lVar3 + 0x2de) * fVar6 + (float)*(u8 *)(lVar3 + 0x52) * fVar7);
      *(char *)(param_2 + 0x3b) =
           (char)(s64)
                 ((float)*(u8 *)(lVar3 + 0x2df) * fVar6 + (float)*(u8 *)(lVar3 + 0x53) * fVar7);
    }
  }
  return;
}

namespace ext { void FUN_1801b4440(); void FUN_1801b4b40(); void FUN_1801b8c50(); }
// FUNCTION: MAIN 0x1801b26e0
extern "C" float FUN_1801b26e0(u64 param_1, s64 *param_2)
{
  u32 uVar1;
  s64 lVar2;
  u16 uVar3;
  char cVar4;
  u32 uVar5;
  u32 uVar6;
  float xin_XMM0_Da;
  float xin_XO_XMM0_Da;
  float xin_XO_XMM0_Da_00;
  float xin_XO_XMM0_Da_01;
  float local_res10 [2];
  float local_res18 [2];
  u64 uVar7;
  xin_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da_00 = (float)(0);
  xin_XO_XMM0_Da_01 = (float)(0);
  lVar2 = (s64)(*param_2);
  if ((((lVar2 != 0) && (1 < *(short *)(lVar2 + 0x6c))) && (1 < *(short *)(lVar2 + 0x6e))) && (((*(u32 *)(param_2 + 0x15) >> 0x18 & 1) != 0 && ((*(u32 *)(param_2 + 0x15) >> 0xd & 1) == 0)
      ))) {
    if (F6_SPRITE_KEY_TICK(param_1))
      *(short *)(param_2 + 0x11) = (short)param_2[0x11] + 1;
    uVar5 = (u32)(((int(*)(s64))ext::FUN_1801b8c50)((s64)(lVar2)));
    if (((int)(short)uVar5 < (int)(u32)*(u16 *)(param_2 + 0x11)) && (*(u16 *)(param_2 + 0x11) = 0, (*(u32 *)(lVar2 + 4) >> 0x13 & 1) == 0)) {
      D2_LOCKCAS2_OR(*(u32 *)(param_2 + 0x15), 0x2000);
      return (float)(xin_XO_XMM0_Da);
    }
    xin_XMM0_Da = (float)(xin_XO_XMM0_Da);
    if (*(char *)(lVar2 + 0x5d) == '\0') {
      uVar3 = (u16)
              ((s64)(u64)*(u16 *)(param_2 + 0x11) % (s64)((short)uVar5 + 1));
      if (*(char *)(lVar2 + 0x67) == '\0') {
        uVar7 = (u64)(((s64(*)(u64, u32 *, u32 *, u16, s64 *))ext::FUN_1801b4440)((u64)(param_1), (u32 *)(local_res10), (u32 *)(local_res18), (u16)(uVar3), (s64 *)(param_2)));
        cVar4 = (char)((char)uVar7);
        xin_XMM0_Da = (float)(xin_XO_XMM0_Da_01);
      }
      else {
        if (*(char *)(lVar2 + 0x67) != '\x01') {
          return (float)(xin_XO_XMM0_Da);
        }
        uVar7 = (u64)(((s64(*)(u64, float *, float *, u16, s64 *))ext::FUN_1801b4b40)((u64)(param_1), (float *)(local_res10), (float *)(local_res18), (u16)(uVar3), (s64 *)(param_2)));
        cVar4 = (char)((char)uVar7);
        xin_XMM0_Da = (float)(xin_XO_XMM0_Da_00);
      }
      if (cVar4 != '\0') {
        if (param_2[0x13] != 0) {
          local_res10[0] = local_res10[0] - 256.0f;
        }
        *(float *)(param_2 + 4) = local_res10[0];
        if (param_2[0x13] != 0) {
          local_res18[0] = local_res18[0] - 224.0f;
        }
        *(float *)((s64)param_2 + 0x24) = local_res18[0];
        xin_XMM0_Da = (float)(local_res18[0]);
      }
    }
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { void FUN_1801b4860(); void FUN_1801b8c80(); }
// FUNCTION: MAIN 0x1801b2840
extern "C" void FUN_1801b2840(u64 param_1, s64 param_2)
{
  short sVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u32 uVar5;
  float fVar6;
  lVar3 = (s64)(*(s64 *)(param_2 + 0x10));
  if ((((lVar3 != 0) && (sVar1 = *(short *)(lVar3 + 0x214), 1 < sVar1)) &&
      ((*(u32 *)(param_2 + 0xa8) >> 0x16 & 1) != 0)) &&
     ((*(u32 *)(param_2 + 0xa8) >> 0xb & 1) == 0)) {
    if (F6_SPRITE_KEY_TICK(param_1))
      *(short *)(param_2 + 0x8c) = *(short *)(param_2 + 0x8c) + 1;
    uVar4 = (u32)(((int(*)(s64))ext::FUN_1801b8c80)((s64)(lVar3)));
    if (((int)(short)uVar4 < (int)(u32)*(u16 *)(param_2 + 0x8c)) &&
       (*(u16 *)(param_2 + 0x8c) = 0, (*(u32 *)(lVar3 + 4) >> 0x11 & 1) == 0)) {
      D2_LOCKCAS2_OR(*(u32 *)(param_2 + 0xa8), 0x800);
    }
    else if (*(char *)(lVar3 + 0x5f) == '\0') {
      fVar6 = (float)((float(*)(u64, short, u32, s64))ext::FUN_1801b4860)((u64)(param_1), (short)((short)((s64)(u64)*(u16 *)(param_2 + 0x8c)
                                                  % (s64)((short)uVar4 + 1))), (u32)((int)sVar1), (s64)(lVar3 + 0x218));
      *(float *)(param_2 + 0x34) = fVar6 * 360.0f * 0.017453292f;
    }
  }
  return;
}

namespace ext { void FUN_1801b4860(); void FUN_1801b8cb0(); }
// FUNCTION: MAIN 0x1801b2940
extern "C" void FUN_1801b2940(u64 param_1, s64 param_2)
{
  short sVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u32 uVar5;
  lVar3 = (s64)(*(s64 *)(param_2 + 8));
  if ((((lVar3 != 0) && (sVar1 = *(short *)(lVar3 + 0x1b0), 1 < sVar1)) &&
      ((*(u32 *)(param_2 + 0xa8) >> 0x17 & 1) != 0)) &&
     ((*(u32 *)(param_2 + 0xa8) >> 0xc & 1) == 0)) {
    if (F6_SPRITE_KEY_TICK(param_1))
      *(short *)(param_2 + 0x8a) = *(short *)(param_2 + 0x8a) + 1;
    uVar4 = (u32)(((int(*)(s64))ext::FUN_1801b8cb0)((s64)(lVar3)));
    if (((int)(short)uVar4 < (int)(u32)*(u16 *)(param_2 + 0x8a)) &&
       (*(u16 *)(param_2 + 0x8a) = 0, (*(u32 *)(lVar3 + 4) >> 0x12 & 1) == 0)) {
      D2_LOCKCAS2_OR(*(u32 *)(param_2 + 0xa8), 0x1000);
    }
    else if (*(char *)(lVar3 + 0x5e) == '\0') {
      uVar4 = d2_fbits(((float(*)(u64, short, u32, s64))ext::FUN_1801b4860)((u64)(param_1), (short)((short)((s64)(u64)*(u16 *)(param_2 + 0x8a) %
                                           (s64)((short)uVar4 + 1))), (u32)((int)sVar1), (s64)(lVar3 + 0x1b4)));
      if ((*(u32 *)(param_2 + 0xa8) >> 4 & 1) == 0) {
        *(u32 *)(param_2 + 0x2c) = uVar4;
      }
      if ((*(u32 *)(param_2 + 0xa8) >> 3 & 1) == 0) {
        *(u32 *)(param_2 + 0x30) = uVar4;
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac45[]; void FUN_1801b2410(); }
// FUNCTION: MAIN 0x1801b2a50
extern "C" float FUN_1801b2a50(s64 param_1, s64 param_2)
{
  char cVar1;
  char cVar2;
  s64 lVar3;
  int iVar4;
  int iVar5;
  u32 uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  float xin_XMM0_Da;
  float fVar10;
  float xo_XMM0_Da;
  xin_XMM0_Da = (float)(0);
  lVar3 = (s64)(*(s64 *)(param_2 + 0x90));
  if (lVar3 == 0) {
    return (float)(xin_XMM0_Da);
  }
  if ((*(u32 *)(param_2 + 0xa8) >> 0x19 & 1) == 0) {
    return (float)(xin_XMM0_Da);
  }
  if ((*(u32 *)(param_2 + 0xa8) >> 0xe & 1) != 0) {
    return (float)(xin_XMM0_Da);
  }
  if ((*(u8 *)(lVar3 + 0x6a) < 2) && (*(u8 *)(lVar3 + 0x6b) < 2)) {
    return (float)(xin_XMM0_Da);
  }
  if (*(char *)(lVar3 + 0x5c) != '\0') {
    return (float)(xin_XMM0_Da);
  }
  if (F6_SPRITE_TICK(param_1)) {   // F6 M3: Capcom's parity gate at s = 0.5, 30 Hz instants at other rates
    *(char *)(param_2 + 0x86) = *(char *)(param_2 + 0x86) + '\x01';
  }
  iVar7 = (int)((u32)*(u8 *)(lVar3 + 0x6b) * (u32)*(u8 *)(lVar3 + 0x6a));
  if (*(u8 *)(param_2 + 0x86) <= *(u8 *)(lVar3 + 0x69)) {
    return (float)(xin_XMM0_Da);
  }
  cVar1 = (char)(*(char *)(param_2 + 0x87));
  iVar8 = (int)((int)cVar1);
  *(u8 *)(param_2 + 0x86) = 0;
  iVar5 = (int)(iVar8);
  if (iVar7 <= iVar8) {
    iVar5 = (int)((iVar7 * 2 - iVar8) + -2);
  }
  cVar2 = (char)(*(char *)(lVar3 + 0x68));
  iVar4 = (int)(iVar8);
  if ((cVar2 != '\0') && (iVar4 = iVar5, cVar2 != '\x01')) {
    if (cVar2 == '\x02') {
      iVar4 = (int)((iVar7 - iVar8) + -1);
    }
    else {
      iVar4 = (int)(0);
      if (cVar2 == '\x03') {
        iVar4 = (int)((iVar7 - iVar5) + -1);
      }
    }
  }
  iVar5 = (int)(iVar4 % (int)(u32)*(u8 *)(lVar3 + 0x6a));
  iVar4 = (int)(iVar4 / (int)(u32)*(u8 *)(lVar3 + 0x6b));
  *(float *)(param_2 + 100) = (float)iVar5 / (float)*(u8 *)(lVar3 + 0x6a);
  *(float *)(param_2 + 0x6c) = (float)(iVar5 + 1) / (float)*(u8 *)(lVar3 + 0x6a);
  *(float *)(param_2 + 0x68) = (float)iVar4 / (float)*(u8 *)(lVar3 + 0x6b);
  fVar10 = (float)((float)*(u8 *)(lVar3 + 0x6b));
  *(float *)(param_2 + 0x70) = (float)(iVar4 + 1) / fVar10;
  cVar2 = (char)(*(char *)(lVar3 + 0x68));
  uVar6 = (u32)(*(u32 *)(lVar3 + 4) >> 0x14);
  if (cVar2 == '\0') {
LAB_1801b2c14:
    *(char *)(param_2 + 0x87) = cVar1 + '\x01';
    if ((char)(cVar1 + '\x01') < iVar7) {
      return (float)(fVar10);
    }
    bVar9 = (bool)((uVar6 & 1) == 0);
  }
  else {
    if (cVar2 != '\x01') {
      if (cVar2 == '\x02') goto LAB_1801b2c14;
      if (cVar2 != '\x03') {
        return (float)(fVar10);
      }
    }
    *(char *)(param_2 + 0x87) = cVar1 + '\x01';
    if ((int)(char)(cVar1 + '\x01') < iVar7 * 2 + -1) {
      return (float)(fVar10);
    }
    bVar9 = (bool)((bool)((u8)uVar6 & 1 ^ 1));
  }
  *(u8 *)(param_2 + 0x87) = 0;
  xo_XMM0_Da = (float)(((float(*)(s64, u64, char))ext::FUN_1801b2410)((s64)(param_2 + 0xa8), 0x11, (char)(bVar9)));
  return (float)(xo_XMM0_Da);
}

namespace ext { extern u8 DAT_18079ba20[]; extern u8 DAT_18079ba28[]; void FUN_1801b3070(); void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x1801b2fb0
extern "C" void FUN_1801b2fb0(s64 *param_1, s64 param_2, u32 param_3)
{
  u32 uVar1;
  s64 lVar2;
  u64 uVar3;
  *param_1 = param_2;
  uVar3 = (u64)((u64)param_3);
  if (*(u8 **)(*(u8 **)ext::DAT_18079ba20) == (*(u8 **)ext::DAT_18079ba28)) {
    ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)((void *)param_1[1]), 0, (u64)((s64)(int)param_3 * 200));
  }
  if (0 < (int)param_3) {
    lVar2 = (s64)(0);
    do {
      if (*(u8 **)(*(u8 **)ext::DAT_18079ba20) == (*(u8 **)ext::DAT_18079ba28)) {
        uVar1 = (u32)(*(u32 *)(param_2 + 4));
        while ((uVar1 >> 9 & 1) != 0) {
          uVar1 = (u32)(*(u32 *)(param_2 + 0x2ec));
          param_2 = (s64)(param_2 + 0x2e8);
        }
      }
      ((u64(*)(u64, s64, s64 *))ext::FUN_1801b3070)((u64)(param_1), (s64)(param_2), (s64 *)((s64 *)(param_1[1] + lVar2)));
      lVar2 = (s64)(lVar2 + 200);
      param_2 = (s64)(param_2 + 0x2e8);
      uVar3 = (u64)(uVar3 - 1);
    } while (uVar3 != 0);
  }
  return;
}

namespace ext { extern u8 DAT_1809a6c00[]; extern u8 DAT_1809a6ef0[]; }
// FUNCTION: MAIN 0x1801b31d0
extern "C" void FUN_1801b31d0(s64 param_1, u8 param_2, u8 param_3)
{
  u8 bVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u8 *puVar5;
  u64 *puVar6;
  u64 *puVar7;
  u64 *puVar8;
  lVar3 = (D2_TYPEOF(lVar3))((s64)(*(s64 *)(param_1 + 8)));
  if ((((lVar3 == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar7 = (u64 *)((u64)bVar1 * 200 + lVar3), -1 < *(int *)(puVar7 + 0x15))) {
    puVar7 = (D2_TYPEOF(puVar7))((u64 *)(((u8 *)ext::DAT_1809a6ef0)));
  }
  puVar8 = (D2_TYPEOF(puVar8))((u64 *)(((u8 *)ext::DAT_1809a6ef0)));
  if (((lVar3 == 0) ||
      (bVar1 = *(u8 *)((u64)param_3 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
     ((*(int *)(param_1 + 0x20) <= (int)(u32)bVar1 ||
      ((puVar6 = (u64 *)((u64)bVar1 * 200 + lVar3), -1 < *(int *)(puVar6 + 0x15) ||
       (puVar8 = puVar6, puVar6 != 0)))))) {
    puVar5 = (D2_TYPEOF(puVar5))((u8 *)(((u8 *)ext::DAT_1809a6c00)));
    if ((u8 *)puVar8[0x12] != 0) {
      puVar5 = (D2_TYPEOF(puVar5))((u8 *)((u8 *)puVar8[0x12]));
    }
  }
  else {
    puVar5 = (D2_TYPEOF(puVar5))((u8 *)(((u8 *)ext::DAT_1809a6c00)));
  }
  puVar7[3] = (D2_TYPEOF(puVar7[3]))(puVar5);
  D2_LOCKCAS2_OR(*(u32 *)(puVar7 + 0x15), 0x200000);
  D2_LOCKCAS2_AND(*(u32 *)(puVar7 + 0x15), 0xfffffbff);
  *(u16 *)((s64)puVar7 + 0x8e) = (D2_TYPEOF(*(u16 *)((s64)puVar7 + 0x8e)))(0);
  return;
}

namespace ext { extern u8 DAT_1809a6c00[]; extern u8 DAT_1809a6ef0[]; }
// FUNCTION: MAIN 0x1801b3410
extern "C" void FUN_1801b3410(s64 param_1, u8 param_2, u8 param_3)
{
  u8 bVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u8 *puVar5;
  u64 *puVar6;
  u64 *puVar7;
  u64 *puVar8;
  lVar3 = (D2_TYPEOF(lVar3))((s64)(*(s64 *)(param_1 + 8)));
  if ((((lVar3 == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar7 = (u64 *)((u64)bVar1 * 200 + lVar3), -1 < *(int *)(puVar7 + 0x15))) {
    puVar7 = (D2_TYPEOF(puVar7))((u64 *)(((u8 *)ext::DAT_1809a6ef0)));
  }
  puVar8 = (D2_TYPEOF(puVar8))((u64 *)(((u8 *)ext::DAT_1809a6ef0)));
  if (((lVar3 == 0) ||
      (bVar1 = *(u8 *)((u64)param_3 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
     ((*(int *)(param_1 + 0x20) <= (int)(u32)bVar1 ||
      ((puVar6 = (u64 *)((u64)bVar1 * 200 + lVar3), -1 < *(int *)(puVar6 + 0x15) ||
       (puVar8 = puVar6, puVar6 != 0)))))) {
    puVar5 = (D2_TYPEOF(puVar5))((u8 *)(((u8 *)ext::DAT_1809a6c00)));
    if ((u8 *)puVar8[0x12] != 0) {
      puVar5 = (D2_TYPEOF(puVar5))((u8 *)((u8 *)puVar8[0x12]));
    }
  }
  else {
    puVar5 = (D2_TYPEOF(puVar5))((u8 *)(((u8 *)ext::DAT_1809a6c00)));
  }
  puVar7[2] = (D2_TYPEOF(puVar7[2]))(puVar5);
  D2_LOCKCAS2_OR(*(u32 *)(puVar7 + 0x15), 0x400000);
  D2_LOCKCAS2_AND(*(u32 *)(puVar7 + 0x15), 0xfffff7ff);
  *(u16 *)((s64)puVar7 + 0x8c) = (D2_TYPEOF(*(u16 *)((s64)puVar7 + 0x8c)))(0);
  return;
}

namespace ext { extern u8 DAT_1809a6c00[]; extern u8 DAT_1809a6ef0[]; }
// FUNCTION: MAIN 0x1801b3530
extern "C" void FUN_1801b3530(s64 param_1, u8 param_2, u8 param_3)
{
  u8 bVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u8 *puVar5;
  u64 *puVar6;
  u64 *puVar7;
  u64 *puVar8;
  lVar3 = (D2_TYPEOF(lVar3))((s64)(*(s64 *)(param_1 + 8)));
  if ((((lVar3 == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar7 = (u64 *)((u64)bVar1 * 200 + lVar3), -1 < *(int *)(puVar7 + 0x15))) {
    puVar7 = (D2_TYPEOF(puVar7))((u64 *)(((u8 *)ext::DAT_1809a6ef0)));
  }
  puVar8 = (D2_TYPEOF(puVar8))((u64 *)(((u8 *)ext::DAT_1809a6ef0)));
  if (((lVar3 == 0) ||
      (bVar1 = *(u8 *)((u64)param_3 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
     ((*(int *)(param_1 + 0x20) <= (int)(u32)bVar1 ||
      ((puVar6 = (u64 *)((u64)bVar1 * 200 + lVar3), -1 < *(int *)(puVar6 + 0x15) ||
       (puVar8 = puVar6, puVar6 != 0)))))) {
    puVar5 = (D2_TYPEOF(puVar5))((u8 *)(((u8 *)ext::DAT_1809a6c00)));
    if ((u8 *)puVar8[0x12] != 0) {
      puVar5 = (D2_TYPEOF(puVar5))((u8 *)((u8 *)puVar8[0x12]));
    }
  }
  else {
    puVar5 = (D2_TYPEOF(puVar5))((u8 *)(((u8 *)ext::DAT_1809a6c00)));
  }
  puVar7[1] = (D2_TYPEOF(puVar7[1]))(puVar5);
  D2_LOCKCAS2_OR(*(u32 *)(puVar7 + 0x15), 0x800000);
  D2_LOCKCAS2_AND(*(u32 *)(puVar7 + 0x15), 0xffffefff);
  *(u16 *)((s64)puVar7 + 0x8a) = (D2_TYPEOF(*(u16 *)((s64)puVar7 + 0x8a)))(0);
  return;
}

namespace ext { extern u8 DAT_1809a6ef0[]; extern u8 DAT_1809a6f28[]; }
// FUNCTION: MAIN 0x1801b3650
extern "C" void FUN_1801b3650(s64 param_1, u8 param_2, u8 param_3)
{
  u8 bVar1;
  s64 lVar2;
  u64 *puVar3;
  lVar2 = (s64)(*(s64 *)(param_1 + 8));
  if ((((lVar2 == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar3 = (u64 *)((u64)bVar1 * 200 + lVar2), -1 < *(int *)(puVar3 + 0x15))) {
    puVar3 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  if (((lVar2 != 0) &&
      (bVar1 = *(u8 *)((u64)param_3 + *(s64 *)(param_1 + 0x18)), bVar1 != 0xff)) &&
     (((int)(u32)bVar1 < *(int *)(param_1 + 0x20) &&
      (*(int *)((u64)bVar1 * 200 + 0xa8 + lVar2) < 0)))) {
    *(u32 *)(puVar3 + 7) = *(u32 *)((u64)bVar1 * 200 + 0x38 + lVar2);
    return;
  }
  *(u32 *)(puVar3 + 7) = (*(u64*)ext::DAT_1809a6f28);
  return;
}

namespace ext { extern u8 DAT_180af7588[]; extern u8 DAT_180af758c[]; }
// FUNCTION: MAIN 0x1801b4340
extern "C" u32 * FUN_1801b4340(u64 param_1, u32 *param_2, s64 param_3)
{
  switch(*(u8 *)(*(s64 *)(param_3 + 0x90) + 0x2e0)) {
  case 1:
    *param_2 = (*(u32*)ext::DAT_180af758c);
    return (u32 *)(param_2);
  case 2:
    *param_2 = *param_2 & 0xfffff88c;
    *param_2 = *param_2 | 0x8c;
    return (u32 *)(param_2);
  case 3:
    *param_2 = *param_2 & 0xfffff8c4;
    *param_2 = *param_2 | 0xc4;
    return (u32 *)(param_2);
  case 4:
    *param_2 = *param_2 & 0xfffff8c5;
    *param_2 = *param_2 | 0xc5;
    return (u32 *)(param_2);
  case 5:
    *param_2 = *param_2 & 0xfffff889;
    *param_2 = *param_2 | 0x89;
    return (u32 *)(param_2);
  case 6:
    *param_2 = *param_2 & 0xfffffa09;
    *param_2 = *param_2 | 0x209;
    return (u32 *)(param_2);
  case 7:
    *param_2 = *param_2 & 0xfffffa81;
    *param_2 = *param_2 | 0x281;
    return (u32 *)(param_2);
  case 8:
    *param_2 = *param_2 & 0xfffff88b;
    *param_2 = *param_2 | 0x8b;
    return (u32 *)(param_2);
  case 9:
    *param_2 = *param_2 & 0xfffff8a4;
    *param_2 = *param_2 | 0xa4;
    return (u32 *)(param_2);
  case 10:
    *param_2 = *param_2 & 0xfffffa0b;
    *param_2 = *param_2 | 0x20b;
    return (u32 *)(param_2);
  default:
    *param_2 = (*(u32*)ext::DAT_180af7588);
    return (u32 *)(param_2);
  }
}

namespace ext { extern u8 DAT_1809a6c00[]; extern u8 DAT_1809a6ef0[]; void FUN_1801b4860(); void FUN_1801b8c20(); }
// FUNCTION: MAIN 0x1801b45a0
extern "C" s64 FUN_1801b45a0(s64 param_1, u8 param_2, u32 *param_3)
{
  u8 bVar1;
  short sVar2;
  u32 uVar3;
  s64 lVar4;
  u64 *puVar5;
  u8 *puVar6;
  float fVar7;
  float fVar8;
  u32 local_res10;
  if ((((*(s64 *)(param_1 + 8) == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar5 = (u64 *)((u64)bVar1 * 200 + *(s64 *)(param_1 + 8)),
     -1 < *(int *)(puVar5 + 0x15))) {
    puVar5 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  else if (puVar5 == (u64 *)0x0) {
    puVar6 = (u8 *)(((u8 *)ext::DAT_1809a6c00));
    goto LAB_1801b4620;
  }
  puVar6 = (u8 *)(((u8 *)ext::DAT_1809a6c00));
  if ((u8 *)puVar5[0x12] != (u8 *)0x0) {
    puVar6 = (u8 *)((u8 *)puVar5[0x12]);
  }
LAB_1801b4620:
  sVar2 = (short)(*(short *)(puVar6 + 0x278));
  if (sVar2 < 2) {
    uVar3 = (u32)(*(u32 *)(puVar5 + 7));
    *param_3 = uVar3;
    lVar4 = (s64)((u64)(u32)((u32)uVar3 >> 8) << 8);
  }
  else {
    uVar3 = (u32)(((int(*)(s64))ext::FUN_1801b8c20)((s64)(puVar6)));
    fVar7 = (float)(((float(*)(u64, short, u32, s64))ext::FUN_1801b4860)((u64)(param_1), (short)((short)uVar3), (u32)((int)sVar2), (s64)(puVar6 + 0x27c)));
    fVar8 = (float)(1.0f - fVar7);
    local_res10 = CONCAT13((char)(s64)
                                 ((float)(u8)puVar6[0x2df] * fVar7 +
                                 (float)(u8)puVar6[0x53] * fVar8),
                           CONCAT12((char)(s64)
                                          ((float)(u8)puVar6[0x2de] * fVar7 +
                                          (float)(u8)puVar6[0x52] * fVar8),
                                    CONCAT11((char)(s64)
                                                   ((float)(u8)puVar6[0x2dd] * fVar7 +
                                                   (float)(u8)puVar6[0x51] * fVar8),
                                             (char)(s64)
                                                   ((float)(u8)puVar6[0x2dc] * fVar7 +
                                                   (float)(u8)puVar6[0x50] * fVar8))));
    *param_3 = local_res10;
    lVar4 = (s64)(CONCAT71((u64)(u32)((u32)local_res10 >> 8),1));
  }
  return (s64)(lVar4);
}

namespace ext { extern u8 DAT_180b6ac45[]; }
// FUNCTION: MAIN 0x1801b4740
extern "C" u32 FUN_1801b4740(u64 param_1, short param_2, int param_3, s64 param_4)
{
  int iVar1;
  s64 lVar2;
  short *psVar3;
  int iVar4;
  if (param_3 != 0) {
    iVar4 = (int)((F6R60()) + 1);   // F6 M3: keyframe times x 2 only at s = 0.5
    if (*(short *)(param_4 + 8) * iVar4 <= (int)param_2) {
      iVar1 = (int)(1);
      lVar2 = (s64)(1);
      if (1 < (s64)param_3) {
        psVar3 = (short *)((short *)(param_4 + 0x14));
        while (*psVar3 * iVar4 < (int)param_2) {
          iVar1 = (int)(iVar1 + 1);
          lVar2 = (s64)(lVar2 + 1);
          psVar3 = (short *)(psVar3 + 6);
          if (param_3 <= lVar2) {
            return (u32)(iVar1);
          }
        }
        iVar1 = (int)(iVar1 + -1);
      }
      return (u32)(iVar1);
    }
  }
  return (u32)(0xffffffff);
}

namespace ext { extern u8 DAT_1809a6c00[]; extern u8 DAT_1809a6ef0[]; }
// FUNCTION: MAIN 0x1801b48e0
extern "C" u8 * FUN_1801b48e0(s64 param_1, u8 param_2)
{
  u8 bVar1;
  u8 *puVar2;
  u64 *puVar3;
  if ((((*(s64 *)(param_1 + 8) == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar3 = (u64 *)((u64)bVar1 * 200 + *(s64 *)(param_1 + 8)),
     -1 < *(int *)(puVar3 + 0x15))) {
    puVar3 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  else if (puVar3 == (u64 *)0x0) {
    return (u8 *)(&(*(u64*)ext::DAT_1809a6c00));
  }
  puVar2 = (u8 *)(((u8 *)ext::DAT_1809a6c00));
  if ((u8 *)puVar3[0x12] != (u8 *)0x0) {
    puVar2 = (u8 *)((u8 *)puVar3[0x12]);
  }
  return (u8 *)(puVar2);
}

namespace ext { extern u8 DAT_1809a6ef0[]; }
// FUNCTION: MAIN 0x1801b4a00
extern "C" u64 * FUN_1801b4a00(s64 param_1, int param_2)
{
  u8 bVar1;
  u64 *puVar2;
  if ((((*(s64 *)(param_1 + 8) == 0) ||
       (bVar1 = *(u8 *)((s64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar2 = (u64 *)((u64)bVar1 * 200 + *(s64 *)(param_1 + 8)),
     -1 < *(int *)(puVar2 + 0x15))) {
    puVar2 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  return (u64 *)(puVar2);
}

namespace ext { extern u8 DAT_1809a6ef0[]; }
// FUNCTION: MAIN 0x1801b4a50
extern "C" u64 * FUN_1801b4a50(s64 param_1, int param_2)
{
  u8 bVar1;
  u64 *puVar2;
  if ((((*(s64 *)(param_1 + 8) == 0) ||
       (bVar1 = *(u8 *)((s64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar2 = (u64 *)((u64)bVar1 * 200 + *(s64 *)(param_1 + 8)),
     -1 < *(int *)(puVar2 + 0x15))) {
    puVar2 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  return (u64 *)(puVar2);
}

namespace ext { extern u8 DAT_1809a6ef0[]; }
// FUNCTION: MAIN 0x1801b4af0
extern "C" u64 * FUN_1801b4af0(s64 param_1, u32 param_2)
{
  u64 uVar1;
  u8 *pbVar2;
  u64 uVar3;
  uVar1 = (u64)(0);
  if (0 < *(int *)(param_1 + 0x20)) {
    pbVar2 = (u8 *)((u8 *)(*(s64 *)(param_1 + 8) + 0x81));
    uVar3 = (u64)(uVar1);
    do {
      if (*pbVar2 == param_2) {
        return (u64 *)((u64 *)((s64)(int)uVar3 * 200 + *(s64 *)(param_1 + 8)));
      }
      uVar3 = (u64)((u64)((int)uVar3 + 1));
      uVar1 = (u64)(uVar1 + 1);
      pbVar2 = (u8 *)(pbVar2 + 200);
    } while ((s64)uVar1 < (s64)*(int *)(param_1 + 0x20));
  }
  return (u64 *)(&(*(u64*)ext::DAT_1809a6ef0));
}

namespace ext { void FUN_1801b4860(); }
// FUNCTION: MAIN 0x1801b4b40
extern "C" s64 FUN_1801b4b40(u64 param_1, float *param_2, float *param_3, u16 param_4, s64 *param_5)
{
  short sVar1;
  s64 lVar2;
  u64 uVar4;
  s64 lVar3;
  int iVar5;
  s64 lVar6;
  float fVar7;
  float fVar8;
  lVar2 = (s64)(*param_5);
  uVar4 = (u64)((u64)((u64)param_5 >> 8));
  if (lVar2 == 0) {
    return (s64)((u64)uVar4 << 8);
  }
  sVar1 = (short)(*(short *)(lVar2 + 0x6e));
  if (sVar1 < 4) {
    lVar3 = (s64)((u64)uVar4 << 8);
  }
  else {
    fVar7 = (float)((float)((float(*)(u64, short, u32, s64))ext::FUN_1801b4860)((u64)(param_1), (short)(param_4), (u32)((int)*(short *)(lVar2 + 0x6c)), (s64)(lVar2 + 0x70)));
    fVar7 = (float)(fVar7 * (float)(sVar1 + -3));
    fVar8 = (float)(floorf(fVar7));
    fVar7 = (float)(fVar7 - fVar8);
    iVar5 = (int)((int)fVar8 + 1);
    lVar6 = (s64)((s64)((int)fVar8 + 2));
    fVar8 = (float)(*(float *)(lVar2 + 0x130 + (s64)iVar5 * 8));
    *param_2 = (*(float *)(lVar2 + 0x130 + lVar6 * 8) - fVar8) * fVar7 + fVar8;
    fVar8 = (float)(*(float *)(lVar2 + 0x134 + (s64)iVar5 * 8));
    lVar3 = (s64)(CONCAT71((s64)(s32)((u32)iVar5 >> 8),1));
    *param_3 = (*(float *)(lVar2 + 0x134 + lVar6 * 8) - fVar8) * fVar7 + fVar8;
  }
  return (s64)(lVar3);
}

namespace ext { extern u8 DAT_1809a6c00[]; extern u8 DAT_1809a6ef0[]; void FUN_1801b4440(); void FUN_1801b4860(); void FUN_1801b8c50(); }
// FUNCTION: MAIN 0x1801b4c40
extern "C" u64 FUN_1801b4c40(s64 param_1, u64 param_2, float *param_3, float *param_4)
{
  u8 bVar1;
  short sVar2;
  s64 lVar3;
  u64 uVar4;
  u32 uVar5;
  u8 *puVar6;
  u64 uVar7;
  int iVar8;
  s64 lVar9;
  s64 *plVar10;
  u8 *puVar11;
  float fVar12;
  float fVar13;
  float local_res8 [2];
  float local_res10 [2];
  if (((*(s64 *)(param_1 + 8) == 0) ||
      (bVar1 = *(u8 *)((u64)(u8)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff))
     || (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) {
LAB_1801b4c9e:
    plVar10 = (s64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  else {
    plVar10 = (s64 *)((s64 *)((u64)bVar1 * 200 + *(s64 *)(param_1 + 8)));
    puVar6 = (u8 *)((u8 *)0x0);
    if (-1 < (int)plVar10[0x15]) goto LAB_1801b4c9e;
    if (plVar10 == (s64 *)0x0) {
      puVar11 = (u8 *)(((u8 *)ext::DAT_1809a6c00));
      goto LAB_1801b4cba;
    }
  }
  puVar6 = (u8 *)((u8 *)plVar10[0x12]);
  puVar11 = (u8 *)(((u8 *)ext::DAT_1809a6c00));
  if (puVar6 != (u8 *)0x0) {
    puVar11 = (u8 *)(puVar6);
  }
LAB_1801b4cba:
  if ((*(short *)(puVar11 + 0x6c) < 2) || (*(short *)(puVar11 + 0x6e) < 2)) {
    return (u64)((u64)puVar6 & 0xffffffffffffff00);
  }
  uVar5 = (u32)(((int(*)(s64))ext::FUN_1801b8c50)((s64)(puVar11)));
  uVar4 = (u64)((uVar5) >> 8);
  if (puVar11[0x67] == '\0') {
    uVar7 = (u64)(((s64(*)(u64, u32 *, u32 *, u16, s64 *))ext::FUN_1801b4440)((u64)(param_1), (u32 *)(local_res8), (u32 *)(local_res10), (u16)((short)uVar5), (s64 *)(plVar10)));
    if ((char)uVar7 == '\0') {
      return (u64)(uVar7);
    }
  }
  else {
    if (puVar11[0x67] != '\x01') {
      return (u64)(uVar4 << 8);
    }
    lVar3 = (s64)(*plVar10);
    if ((lVar3 == 0) || (sVar2 = *(short *)(lVar3 + 0x6e), sVar2 < 4)) {
      return (u64)(uVar4 << 8);
    }
    fVar12 = (float)((float)((float(*)(u64, short, u32, s64))ext::FUN_1801b4860)((u64)(param_1), (short)((short)uVar5), (u32)((int)*(short *)(lVar3 + 0x6c)), (s64)(lVar3 + 0x70)));
    fVar12 = (float)(fVar12 * (float)(sVar2 + -3));
    fVar13 = (float)(floorf(fVar12));
    fVar12 = (float)(fVar12 - fVar13);
    iVar8 = (int)((int)fVar13 + 1);
    lVar9 = (s64)((s64)((int)fVar13 + 2));
    local_res8[0] = *(float *)(lVar3 + 0x130 + (s64)iVar8 * 8);
    local_res10[0] = *(float *)(lVar3 + 0x134 + (s64)iVar8 * 8);
    uVar7 = (u64)(CONCAT71((s64)(s32)((u32)iVar8 >> 8),1));
    local_res8[0] = (*(float *)(lVar3 + 0x130 + lVar9 * 8) - local_res8[0]) * fVar12 + local_res8[0]
    ;
    local_res10[0] =
         (*(float *)(lVar3 + 0x134 + lVar9 * 8) - local_res10[0]) * fVar12 + local_res10[0];
  }
  if (plVar10[0x13] != 0) {
    local_res8[0] = local_res8[0] - 256.0f;
  }
  *param_3 = local_res8[0];
  if (plVar10[0x13] != 0) {
    local_res10[0] = local_res10[0] - 224.0f;
  }
  *param_4 = local_res10[0];
  return (u64)(uVar7);
}

namespace ext { extern u8 DAT_1809a6c00[]; extern u8 DAT_1809a6ef0[]; void FUN_1801b4860(); void FUN_1801b8c80(); }
// FUNCTION: MAIN 0x1801b4e20
extern "C" bool FUN_1801b4e20(s64 param_1, u8 param_2, float *param_3)
{
  u8 bVar1;
  short sVar2;
  u32 uVar3;
  u64 *puVar4;
  u8 *puVar5;
  float fVar6;
  if ((((*(s64 *)(param_1 + 8) == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar4 = (u64 *)((u64)bVar1 * 200 + *(s64 *)(param_1 + 8)),
     -1 < *(int *)(puVar4 + 0x15))) {
    puVar4 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  else if (puVar4 == (u64 *)0x0) {
    puVar5 = (u8 *)(((u8 *)ext::DAT_1809a6c00));
    goto LAB_1801b4ea0;
  }
  puVar5 = (u8 *)(((u8 *)ext::DAT_1809a6c00));
  if ((u8 *)puVar4[0x12] != (u8 *)0x0) {
    puVar5 = (u8 *)((u8 *)puVar4[0x12]);
  }
LAB_1801b4ea0:
  sVar2 = (short)(*(short *)(puVar5 + 0x214));
  if (1 < sVar2) {
    uVar3 = (u32)(((int(*)(s64))ext::FUN_1801b8c80)((s64)(puVar5)));
    fVar6 = (float)(((float(*)(u64, short, u32, s64))ext::FUN_1801b4860)((u64)(param_1), (short)((short)uVar3), (u32)((int)sVar2), (s64)(puVar5 + 0x218)));
    *param_3 = fVar6 * 360.0f;
  }
  else {
    *param_3 = *(float *)((s64)puVar4 + 0x34);
  }
  return (bool)(1 < sVar2);
}

namespace ext { extern u8 DAT_1809a6c00[]; extern u8 DAT_1809a6ef0[]; void FUN_1801b4860(); void FUN_1801b8cb0(); }
// FUNCTION: MAIN 0x1801b4f00
extern "C" s64 FUN_1801b4f00(s64 param_1, u64 param_2, float *param_3, float *param_4)
{
  u8 bVar1;
  short sVar2;
  u32 uVar3;
  u32 uVar4;
  s64 lVar5;
  u64 *puVar6;
  u8 *puVar7;
  float fVar8;
  if ((((*(s64 *)(param_1 + 8) == 0) ||
       (bVar1 = *(u8 *)((u64)(u8)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff))
      || (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar6 = (u64 *)((u64)bVar1 * 200 + *(s64 *)(param_1 + 8)),
     -1 < *(int *)(puVar6 + 0x15))) {
    puVar6 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  else if (puVar6 == (u64 *)0x0) {
    puVar7 = (u8 *)(((u8 *)ext::DAT_1809a6c00));
    goto LAB_1801b4f86;
  }
  puVar7 = (u8 *)(((u8 *)ext::DAT_1809a6c00));
  if ((u8 *)puVar6[0x12] != (u8 *)0x0) {
    puVar7 = (u8 *)((u8 *)puVar6[0x12]);
  }
LAB_1801b4f86:
  sVar2 = (short)(*(short *)(puVar7 + 0x1b0));
  if (sVar2 < 2) {
    *param_3 = *(float *)((s64)puVar6 + 0x2c);
    fVar8 = (float)(*(float *)(puVar6 + 6));
    *param_4 = fVar8;
    lVar5 = (s64)((u64)(u32)((u32)fVar8 >> 8) << 8);
  }
  else {
    uVar4 = (u32)(((int(*)(s64))ext::FUN_1801b8cb0)((s64)(puVar7)));
    fVar8 = (float)(((float(*)(u64, short, u32, s64))ext::FUN_1801b4860)((u64)(param_1), (short)((short)uVar4), (u32)((int)sVar2), (s64)(puVar7 + 0x1b4)));
    if ((*(u32 *)(puVar6 + 0x15) >> 4 & 1) == 0) {
      *param_3 = fVar8;
    }
    uVar3 = (u32)(*(u32 *)(puVar6 + 0x15));
    if ((uVar3 >> 3 & 1) == 0) {
      *param_4 = fVar8;
    }
    lVar5 = (s64)(CONCAT71((u64)(u32)(uVar3 >> 0xb),1));
  }
  return (s64)(lVar5);
}

namespace ext { extern u8 DAT_1807a8bd8[]; extern u8 DAT_1807a8be4[]; extern u8 DAT_180af7574[]; extern u8 DAT_180af7578[]; }
// FUNCTION: MAIN 0x1801b5000
extern "C" u32 * FUN_1801b5000(u64 param_1, u32 *param_2, s64 param_3)
{
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  uVar3 = (u32)((*(u32*)ext::DAT_180af7574));
  uVar1 = (u32)(*(u32 *)(param_3 + 0xa8));
  uVar2 = (u32)((*(u32*)ext::DAT_1807a8bd8));
  if (D2Bit((u32)(uVar1), 5) != 0) {
    uVar2 = (u32)((*(u32*)ext::DAT_1807a8be4));
  }
  param_2[1] = uVar2;
  if (D2Bit((u32)(uVar1), 2) != 0) {
    uVar3 = (u32)((*(u32*)ext::DAT_180af7578));
  }
  *param_2 = uVar3;
  return (u32 *)(param_2);
}

// FUNCTION: MAIN 0x1801b50e0
extern "C" void FUN_1801b50e0(u64 param_1, s64 param_2)
{
  u32 uVar1;
  u32 uVar2;
  if ((*(u8 *)(*(s64 *)(param_2 + 0x90) + 7) & 1) == 0) {
    D2_LOCKCAS2_AND(*(u32 *)(param_2 + 0xa8), 0xfeffffff);
  }
  else {
    D2_LOCKCAS2_OR(*(u32 *)(param_2 + 0xa8), 0x1000000);
  }
  D2_LOCKCAS2_AND(*(u32 *)(param_2 + 0xa8), 0xffffdfff);
  *(u16 *)(param_2 + 0x88) = 0;
  return;
}

namespace ext { extern u8 DAT_18079ba20[]; void FUN_1801b8650(); }
// FUNCTION: MAIN 0x1801b55a0
extern "C" u64 FUN_1801b55a0(u64 *param_1)
{
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  if (param_1[1] != 0) {
    *(u8 *)((s64)param_1 + 0x2e) = 0;
    ((u64(*)(s64, s64, int, int))ext::FUN_1801b8650)((s64)(*(u64 *)(*(u8 **)ext::DAT_18079ba20)), (s64)(param_1[1]), (int)(*(u32 *)(param_1 + 5)), (int)(*(u32 *)((s64)param_1 + 0x24)));
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return (u64)(1);
  }
  return (u64)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_1809a6c00[]; extern u8 DAT_1809a6ef0[]; void FUN_1801b3070(); }
// FUNCTION: MAIN 0x1801b56d0
extern "C" void FUN_1801b56d0(s64 param_1, u8 param_2)
{
  u8 bVar1;
  u8 *puVar2;
  s64 *plVar3;
  if ((((*(s64 *)(param_1 + 8) == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (plVar3 = (s64 *)(*(s64 *)(param_1 + 8) + (u64)bVar1 * 200),
     -1 < (int)plVar3[0x15])) {
    plVar3 = (s64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  else if (plVar3 == (s64 *)0x0) {
    return;
  }
  puVar2 = (u8 *)(((u8 *)ext::DAT_1809a6c00));
  if ((u8 *)plVar3[0x12] != (u8 *)0x0) {
    puVar2 = (u8 *)((u8 *)plVar3[0x12]);
  }
  ((u64(*)(u64, s64, s64 *))ext::FUN_1801b3070)((u64)(param_1), (s64)((s64)puVar2), (s64 *)(plVar3));
  return;
}

namespace ext { extern u8 DAT_1809a6c00[]; extern u8 DAT_1809a6ef0[]; }
// FUNCTION: MAIN 0x1801b5780
extern "C" void FUN_1801b5780(s64 param_1, u8 param_2)
{
  u8 bVar1;
  u32 uVar2;
  u32 uVar3;
  u64 *puVar4;
  u8 *puVar5;
  if ((((*(s64 *)(param_1 + 8) == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar4 = (u64 *)((u64)bVar1 * 200 + *(s64 *)(param_1 + 8)),
     -1 < *(int *)(puVar4 + 0x15))) {
    puVar4 = (D2_TYPEOF(puVar4))((u64 *)(((u8 *)ext::DAT_1809a6ef0)));
  }
  else if (puVar4 == 0) {
    puVar5 = (D2_TYPEOF(puVar5))((u8 *)(((u8 *)ext::DAT_1809a6c00)));
    goto LAB_1801b57e9;
  }
  puVar5 = (D2_TYPEOF(puVar5))((u8 *)(((u8 *)ext::DAT_1809a6c00)));
  if ((u8 *)puVar4[0x12] != 0) {
    puVar5 = (D2_TYPEOF(puVar5))((u8 *)((u8 *)puVar4[0x12]));
  }
LAB_1801b57e9:
  puVar4[3] = (D2_TYPEOF(puVar4[3]))(puVar5);
  *(u16 *)((s64)puVar4 + 0x8e) = (D2_TYPEOF(*(u16 *)((s64)puVar4 + 0x8e)))(0);
  *(u32 *)(puVar4 + 7) = (D2_TYPEOF(*(u32 *)(puVar4 + 7)))(*(u32 *)(puVar5 + 0x50));
  D2_LOCKCAS2_AND(*(u32 *)(puVar4 + 0x15), 0xffdfffff);
  D2_LOCKCAS2_AND(*(u32 *)(puVar4 + 0x15), 0xfffffbff);
  return;
}

namespace ext { extern u8 DAT_1809a6c00[]; extern u8 DAT_1809a6ef0[]; }
// FUNCTION: MAIN 0x1801b5950
extern "C" void FUN_1801b5950(s64 param_1, u8 param_2)
{
  u8 bVar1;
  u32 uVar2;
  u32 uVar3;
  u8 *puVar4;
  u64 *puVar5;
  if ((((*(s64 *)(param_1 + 8) == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar5 = (u64 *)((u64)bVar1 * 200 + *(s64 *)(param_1 + 8)),
     -1 < *(int *)(puVar5 + 0x15))) {
    puVar5 = (D2_TYPEOF(puVar5))((u64 *)(((u8 *)ext::DAT_1809a6ef0)));
  }
  else if (puVar5 == 0) {
    puVar4 = (D2_TYPEOF(puVar4))((u8 *)(((u8 *)ext::DAT_1809a6c00)));
    goto LAB_1801b59ba;
  }
  puVar4 = (D2_TYPEOF(puVar4))((u8 *)(((u8 *)ext::DAT_1809a6c00)));
  if ((u8 *)puVar5[0x12] != 0) {
    puVar4 = (D2_TYPEOF(puVar4))((u8 *)((u8 *)puVar5[0x12]));
  }
LAB_1801b59ba:
  puVar5[2] = (D2_TYPEOF(puVar5[2]))(puVar4);
  *(u16 *)((s64)puVar5 + 0x8c) = (D2_TYPEOF(*(u16 *)((s64)puVar5 + 0x8c)))(0);
  *(u32 *)((s64)puVar5 + 0x34) = (D2_TYPEOF(*(u32 *)((s64)puVar5 + 0x34)))(*(u32 *)(puVar4 + 0x24));
  D2_LOCKCAS2_AND(*(u32 *)(puVar5 + 0x15), 0xffbfffff);
  D2_LOCKCAS2_AND(*(u32 *)(puVar5 + 0x15), 0xfffff7ff);
  return;
}

namespace ext { extern u8 DAT_1809a6c00[]; extern u8 DAT_1809a6ef0[]; }
// FUNCTION: MAIN 0x1801b5a30
extern "C" void FUN_1801b5a30(s64 param_1, u8 param_2)
{
  u8 bVar1;
  u32 uVar2;
  u32 uVar3;
  u8 *puVar4;
  u64 *puVar5;
  if ((((*(s64 *)(param_1 + 8) == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar5 = (u64 *)((u64)bVar1 * 200 + *(s64 *)(param_1 + 8)),
     -1 < *(int *)(puVar5 + 0x15))) {
    puVar5 = (D2_TYPEOF(puVar5))((u64 *)(((u8 *)ext::DAT_1809a6ef0)));
  }
  else if (puVar5 == 0) {
    puVar4 = (D2_TYPEOF(puVar4))((u8 *)(((u8 *)ext::DAT_1809a6c00)));
    goto LAB_1801b5a9a;
  }
  puVar4 = (D2_TYPEOF(puVar4))((u8 *)(((u8 *)ext::DAT_1809a6c00)));
  if ((u8 *)puVar5[0x12] != 0) {
    puVar4 = (D2_TYPEOF(puVar4))((u8 *)((u8 *)puVar5[0x12]));
  }
LAB_1801b5a9a:
  puVar5[1] = (D2_TYPEOF(puVar5[1]))(puVar4);
  *(u16 *)((s64)puVar5 + 0x8a) = (D2_TYPEOF(*(u16 *)((s64)puVar5 + 0x8a)))(0);
  *(u32 *)((s64)puVar5 + 0x2c) = (D2_TYPEOF(*(u32 *)((s64)puVar5 + 0x2c)))(*(u32 *)(puVar4 + 0x28));
  *(u32 *)(puVar5 + 6) = (D2_TYPEOF(*(u32 *)(puVar5 + 6)))(*(u32 *)(puVar4 + 0x2c));
  D2_LOCKCAS2_AND(*(u32 *)(puVar5 + 0x15), 0xff7fffff);
  D2_LOCKCAS2_AND(*(u32 *)(puVar5 + 0x15), 0xffffefff);
  return;
}

namespace ext { extern u8 DAT_1809a6c00[]; extern u8 DAT_1809a6ef0[]; }
// FUNCTION: MAIN 0x1801b5b10
extern "C" void FUN_1801b5b10(s64 param_1, u8 param_2)
{
  u8 bVar1;
  u32 uVar2;
  u32 uVar3;
  u8 *puVar4;
  u64 *puVar5;
  if ((((*(s64 *)(param_1 + 8) == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar5 = (u64 *)((u64)bVar1 * 200 + *(s64 *)(param_1 + 8)),
     -1 < *(int *)(puVar5 + 0x15))) {
    puVar5 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  else if (puVar5 == (u64 *)0x0) {
    puVar4 = (u8 *)(((u8 *)ext::DAT_1809a6c00));
    goto LAB_1801b5b7a;
  }
  puVar4 = (u8 *)(((u8 *)ext::DAT_1809a6c00));
  if ((u8 *)puVar5[0x12] != (u8 *)0x0) {
    puVar4 = (u8 *)((u8 *)puVar5[0x12]);
  }
LAB_1801b5b7a:
  *(u32 *)(puVar5 + 7) = *(u32 *)(puVar4 + 0x50);
  *(u16 *)((s64)puVar5 + 0x8e) = 0;
  D2_LOCKCAS2_AND(*(u32 *)(puVar5 + 0x15), 0xfffffbff);
  return;
}

namespace ext { extern u8 DAT_1809a6c00[]; extern u8 DAT_1809a6ef0[]; }
// FUNCTION: MAIN 0x1801b5bc0
extern "C" void FUN_1801b5bc0(s64 param_1, u8 param_2)
{
  u8 bVar1;
  u32 uVar2;
  u32 uVar3;
  u8 *puVar4;
  u64 *puVar5;
  if ((((*(s64 *)(param_1 + 8) == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar5 = (u64 *)((u64)bVar1 * 200 + *(s64 *)(param_1 + 8)),
     -1 < *(int *)(puVar5 + 0x15))) {
    puVar5 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  else if (puVar5 == (u64 *)0x0) {
    puVar4 = (u8 *)(((u8 *)ext::DAT_1809a6c00));
    goto LAB_1801b5c2a;
  }
  puVar4 = (u8 *)(((u8 *)ext::DAT_1809a6c00));
  if ((u8 *)puVar5[0x12] != (u8 *)0x0) {
    puVar4 = (u8 *)((u8 *)puVar5[0x12]);
  }
LAB_1801b5c2a:
  *(u32 *)(puVar5 + 4) = *(u32 *)(puVar4 + 8);
  *(u32 *)((s64)puVar5 + 0x24) = *(u32 *)(puVar4 + 0xc);
  *(u32 *)(puVar5 + 5) = *(u32 *)(puVar4 + 0x10);
  *(u16 *)(puVar5 + 0x11) = 0;
  D2_LOCKCAS2_AND(*(u32 *)(puVar5 + 0x15), 0xffffdfff);
  return;
}

namespace ext { extern u8 DAT_1809a6c00[]; extern u8 DAT_1809a6ef0[]; }
// FUNCTION: MAIN 0x1801b5d20
extern "C" void FUN_1801b5d20(s64 param_1, u8 param_2)
{
  u8 bVar1;
  u32 uVar2;
  u32 uVar3;
  u8 *puVar4;
  u64 *puVar5;
  if ((((*(s64 *)(param_1 + 8) == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar5 = (u64 *)((u64)bVar1 * 200 + *(s64 *)(param_1 + 8)),
     -1 < *(int *)(puVar5 + 0x15))) {
    puVar5 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  else if (puVar5 == (u64 *)0x0) {
    puVar4 = (u8 *)(((u8 *)ext::DAT_1809a6c00));
    goto LAB_1801b5d8a;
  }
  puVar4 = (u8 *)(((u8 *)ext::DAT_1809a6c00));
  if ((u8 *)puVar5[0x12] != (u8 *)0x0) {
    puVar4 = (u8 *)((u8 *)puVar5[0x12]);
  }
LAB_1801b5d8a:
  *(u32 *)((s64)puVar5 + 0x2c) = *(u32 *)(puVar4 + 0x28);
  *(u32 *)(puVar5 + 6) = *(u32 *)(puVar4 + 0x2c);
  *(u16 *)((s64)puVar5 + 0x8a) = 0;
  D2_LOCKCAS2_AND(*(u32 *)(puVar5 + 0x15), 0xffffefff);
  return;
}

namespace ext { extern u8 DAT_1809a6c00[]; extern u8 DAT_1809a6ef0[]; }
// FUNCTION: MAIN 0x1801b5e60
extern "C" void FUN_1801b5e60(s64 param_1, u8 param_2)
{
  u8 bVar1;
  u64 *puVar2;
  u8 *puVar3;
  if ((((*(s64 *)(param_1 + 8) == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar2 = (u64 *)((u64)bVar1 * 200 + *(s64 *)(param_1 + 8)),
     -1 < *(int *)(puVar2 + 0x15))) {
    puVar2 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  else if (puVar2 == (u64 *)0x0) {
    puVar3 = (u8 *)(((u8 *)ext::DAT_1809a6c00));
    goto LAB_1801b5ec9;
  }
  puVar3 = (u8 *)(((u8 *)ext::DAT_1809a6c00));
  if ((u8 *)puVar2[0x12] != (u8 *)0x0) {
    puVar3 = (u8 *)((u8 *)puVar2[0x12]);
  }
LAB_1801b5ec9:
  *(u8 *)((s64)puVar2 + 0x7c) = puVar3[0x55];
  *(u8 *)((s64)puVar2 + 0x7d) = puVar3[0x56];
  puVar2[0x14] = 0;
  *(u16 *)((s64)puVar2 + 0x86) = 0;
  return;
}

namespace ext { extern u8 DAT_1809a6ef0[]; void FUN_1801b6340(); }
// FUNCTION: MAIN 0x1801b63b0
extern "C" void FUN_1801b63b0(s64 param_1, u8 param_2, char param_3)
{
  u8 bVar1;
  u64 *puVar2;
  if ((((*(s64 *)(param_1 + 8) == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar2 = (u64 *)((u64)bVar1 * 200 + *(s64 *)(param_1 + 8)),
     -1 < *(int *)(puVar2 + 0x15))) {
    puVar2 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  ((u64(*)(s64, s64, char))ext::FUN_1801b6340)((s64)(param_1), (s64)((s64)puVar2), (char)(param_3));
  return;
}

namespace ext { extern u8 DAT_1809a6c00[]; extern u8 DAT_1809a6ef0[]; void FUN_1801b4860(); void FUN_1801b8c20(); }
// FUNCTION: MAIN 0x1801b6580
extern "C" u64 FUN_1801b6580(s64 param_1, u64 param_2, u16 param_3)
{
  u8 bVar1;
  short sVar2;
  u32 uVar3;
  u8 *puVar4;
  u64 uVar5;
  s64 lVar6;
  u8 *puVar7;
  u64 *puVar8;
  float fVar9;
  float fVar10;
  if (((*(s64 *)(param_1 + 8) == 0) ||
      (bVar1 = *(u8 *)((u64)(u8)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff))
     || (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) {
LAB_1801b65ea:
    puVar8 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  else {
    puVar8 = (u64 *)((u64 *)((u64)bVar1 * 200 + *(s64 *)(param_1 + 8)));
    puVar4 = (u8 *)((u8 *)0x0);
    if (-1 < *(int *)(puVar8 + 0x15)) goto LAB_1801b65ea;
    if (puVar8 == (u64 *)0x0) {
      puVar7 = (u8 *)(((u8 *)ext::DAT_1809a6c00));
      goto LAB_1801b6606;
    }
  }
  puVar4 = (u8 *)((u8 *)puVar8[0x12]);
  puVar7 = (u8 *)(((u8 *)ext::DAT_1809a6c00));
  if (puVar4 != (u8 *)0x0) {
    puVar7 = (u8 *)(puVar4);
  }
LAB_1801b6606:
  sVar2 = (short)(*(short *)(puVar7 + 0x278));
  if (sVar2 < 2) {
    uVar5 = (u64)((u64)puVar4 & 0xffffffffffffff00);
  }
  else {
    uVar3 = (u32)(((int(*)(s64))ext::FUN_1801b8c20)((s64)(puVar7)));
    if ((param_3 == 0xffff) || ((int)(short)(u16)uVar3 < (int)(u32)param_3)) {
      param_3 = (u16)((u16)uVar3);
    }
    fVar9 = (float)(((float(*)(u64, short, u32, s64))ext::FUN_1801b4860)((u64)(param_1), (short)(param_3), (u32)((int)sVar2), (s64)(puVar7 + 0x27c)));
    fVar10 = (float)(1.0f - fVar9);
    *(char *)(puVar8 + 7) =
         (char)(s64)((float)(u8)puVar7[0x2dc] * fVar9 + (float)(u8)puVar7[0x50] * fVar10);
    *(char *)((s64)puVar8 + 0x39) =
         (char)(s64)((float)(u8)puVar7[0x2dd] * fVar9 + (float)(u8)puVar7[0x51] * fVar10);
    *(char *)((s64)puVar8 + 0x3a) =
         (char)(s64)((float)(u8)puVar7[0x2de] * fVar9 + (float)(u8)puVar7[0x52] * fVar10);
    lVar6 = (s64)((s64)((float)(u8)puVar7[0x2df] * fVar9 + (float)(u8)puVar7[0x53] * fVar10));
    *(char *)((s64)puVar8 + 0x3b) = (char)lVar6;
    uVar5 = (u64)(CONCAT71((s64)((u64)lVar6 >> 8),1));
  }
  return (u64)(uVar5);
}

namespace ext { extern u8 DAT_1809a6c00[]; extern u8 DAT_1809a6ef0[]; void FUN_1801b4860(); void FUN_1801b8c80(); }
// FUNCTION: MAIN 0x1801b6970
extern "C" bool FUN_1801b6970(s64 param_1, u64 param_2)
{
  u8 bVar1;
  short sVar2;
  u32 uVar3;
  u64 *puVar4;
  u8 *puVar5;
  float fVar6;
  if ((((*(s64 *)(param_1 + 8) == 0) ||
       (bVar1 = *(u8 *)((u64)(u8)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff))
      || (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar4 = (u64 *)((u64)bVar1 * 200 + *(s64 *)(param_1 + 8)),
     -1 < *(int *)(puVar4 + 0x15))) {
    puVar4 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  else if (puVar4 == (u64 *)0x0) {
    puVar5 = (u8 *)(((u8 *)ext::DAT_1809a6c00));
    goto LAB_1801b69ec;
  }
  puVar5 = (u8 *)(((u8 *)ext::DAT_1809a6c00));
  if ((u8 *)puVar4[0x12] != (u8 *)0x0) {
    puVar5 = (u8 *)((u8 *)puVar4[0x12]);
  }
LAB_1801b69ec:
  sVar2 = (short)(*(short *)(puVar5 + 0x214));
  if (1 < sVar2) {
    uVar3 = (u32)(((int(*)(s64))ext::FUN_1801b8c80)((s64)(puVar5)));
    fVar6 = (float)(((float(*)(u64, short, u32, s64))ext::FUN_1801b4860)((u64)(param_1), (short)((short)uVar3), (u32)((int)sVar2), (s64)(puVar5 + 0x218)));
    *(float *)((s64)puVar4 + 0x34) = fVar6 * 360.0f;
  }
  return (bool)(1 < sVar2);
}

namespace ext { extern u8 DAT_1809a6c00[]; extern u8 DAT_1809a6ef0[]; void FUN_1801b4860(); void FUN_1801b8cb0(); }
// FUNCTION: MAIN 0x1801b6a40
extern "C" u64 FUN_1801b6a40(s64 param_1, u64 param_2, u16 param_3)
{
  u8 bVar1;
  short sVar2;
  u32 uVar3;
  u8 *puVar4;
  u64 uVar5;
  u64 *puVar6;
  u8 *puVar7;
  float fVar8;
  if (((*(s64 *)(param_1 + 8) == 0) ||
      (bVar1 = *(u8 *)((u64)(u8)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff))
     || (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) {
LAB_1801b6aaa:
    puVar6 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  else {
    puVar6 = (u64 *)((u64 *)((u64)bVar1 * 200 + *(s64 *)(param_1 + 8)));
    puVar4 = (u8 *)((u8 *)0x0);
    if (-1 < *(int *)(puVar6 + 0x15)) goto LAB_1801b6aaa;
    if (puVar6 == (u64 *)0x0) {
      puVar7 = (u8 *)(((u8 *)ext::DAT_1809a6c00));
      goto LAB_1801b6ac6;
    }
  }
  puVar4 = (u8 *)((u8 *)puVar6[0x12]);
  puVar7 = (u8 *)(((u8 *)ext::DAT_1809a6c00));
  if (puVar4 != (u8 *)0x0) {
    puVar7 = (u8 *)(puVar4);
  }
LAB_1801b6ac6:
  sVar2 = (short)(*(short *)(puVar7 + 0x1b0));
  if (sVar2 < 2) {
    uVar5 = (u64)((u64)puVar4 & 0xffffffffffffff00);
  }
  else {
    uVar3 = (u32)(((int(*)(s64))ext::FUN_1801b8cb0)((s64)(puVar7)));
    if ((param_3 == 0xffff) || ((int)(short)(u16)uVar3 < (int)(u32)param_3)) {
      param_3 = (u16)((u16)uVar3);
    }
    fVar8 = (float)(((float(*)(u64, short, u32, s64))ext::FUN_1801b4860)((u64)(param_1), (short)(param_3), (u32)((int)sVar2), (s64)(puVar7 + 0x1b4)));
    if ((*(u32 *)(puVar6 + 0x15) >> 4 & 1) == 0) {
      *(float *)((s64)puVar6 + 0x2c) = fVar8;
    }
    if ((*(u32 *)(puVar6 + 0x15) >> 3 & 1) == 0) {
      *(float *)(puVar6 + 6) = fVar8;
    }
    uVar5 = (u64)(CONCAT71((u64)(u32)(*(u32 *)(puVar6 + 0x15) >> 0xb),1));
  }
  return (u64)(uVar5);
}

namespace ext { extern u8 DAT_1809a6f28[]; }
// FUNCTION: MAIN 0x1801b6b50
extern "C" void FUN_1801b6b50(s64 param_1, u8 param_2, u32 param_3)
{
  u8 bVar1;
  s64 lVar2;
  lVar2 = (s64)(*(s64 *)(param_1 + 8));
  if ((((lVar2 != 0) &&
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 != 0xff)) &&
      ((int)(u32)bVar1 < *(int *)(param_1 + 0x20))) &&
     (*(int *)((u64)bVar1 * 200 + 0xa8 + lVar2) < 0)) {
    *(u32 *)((u64)bVar1 * 200 + 0x38 + lVar2) = param_3;
    return;
  }
  (*(u32*)ext::DAT_1809a6f28) = param_3;
  return;
}

namespace ext { extern u8 DAT_1809a6ef0[]; }
// FUNCTION: MAIN 0x1801b6ba0
extern "C" u8 FUN_1801b6ba0(s64 param_1, u8 param_2, u8 param_3, char param_4)
{
  u8 bVar1;
  s64 lVar2;
  u64 uVar3;
  u64 *puVar4;
  u64 *puVar5;
  u64 *puVar6;
  lVar2 = (s64)(*(s64 *)(param_1 + 8));
  if ((((lVar2 == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar4 = (u64 *)((u64)bVar1 * 200 + lVar2), -1 < *(int *)(puVar4 + 0x15))) {
    puVar4 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  puVar6 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  if (((lVar2 != 0) &&
      (bVar1 = *(u8 *)((u64)param_3 + *(s64 *)(param_1 + 0x18)), bVar1 != 0xff)) &&
     (((int)(u32)bVar1 < *(int *)(param_1 + 0x20) &&
      (puVar5 = (u64 *)((u64)bVar1 * 200 + lVar2), *(int *)(puVar5 + 0x15) < 0)))) {
    puVar6 = (u64 *)(puVar5);
  }
  if (*(u8 *)((s64)puVar6 + 0x82) < *(u8 *)((s64)puVar4 + 0x81)) {
    *(u8 *)((s64)puVar4 + 0x82) = *(u8 *)((s64)puVar6 + 0x82);
    puVar4[0x13] = puVar6[0x13];
    *(u32 *)(puVar4 + 4) = *(u32 *)(puVar6 + 4);
    *(u32 *)((s64)puVar4 + 0x24) = *(u32 *)((s64)puVar6 + 0x24);
    uVar3 = (u64)((u64)*(u32 *)(puVar6 + 5));
    *(u32 *)(puVar4 + 5) = *(u32 *)(puVar6 + 5);
    if (((param_4 != 'x') && (*(char *)(puVar4 + 0x10) == '\a')) &&
       (uVar3 = 0, (u8)(*(char *)((s64)puVar4 + 0x7e) + 4U) < 9)) {
      *(char *)((s64)puVar4 + 0x7e) = param_4;
    }
    return (u8)((1));
  }
  return (u8)(0);
}

namespace ext { extern u8 DAT_1809a6f68[]; }
// FUNCTION: MAIN 0x1801b6ca0
extern "C" void FUN_1801b6ca0(s64 param_1, u8 param_2, u16 param_3)
{
  u8 bVar1;
  s64 lVar2;
  lVar2 = (s64)(*(s64 *)(param_1 + 8));
  if ((((lVar2 != 0) &&
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 != 0xff)) &&
      ((int)(u32)bVar1 < *(int *)(param_1 + 0x20))) &&
     (*(int *)((u64)bVar1 * 200 + 0xa8 + lVar2) < 0)) {
    *(u16 *)((u64)bVar1 * 200 + 0x78 + lVar2) = param_3;
    return;
  }
  (*(u16*)ext::DAT_1809a6f68) = param_3;
  return;
}

namespace ext { extern u8 DAT_1809a6f64[]; }
// FUNCTION: MAIN 0x1801b6cf0
extern "C" void FUN_1801b6cf0(s64 param_1, u8 param_2, u32 param_3)
{
  u8 bVar1;
  s64 lVar2;
  lVar2 = (s64)(*(s64 *)(param_1 + 8));
  if ((((lVar2 != 0) &&
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 != 0xff)) &&
      ((int)(u32)bVar1 < *(int *)(param_1 + 0x20))) &&
     (*(int *)((u64)bVar1 * 200 + 0xa8 + lVar2) < 0)) {
    *(u32 *)((u64)bVar1 * 200 + 0x74 + lVar2) = param_3;
    return;
  }
  (*(u32*)ext::DAT_1809a6f64) = param_3;
  return;
}

namespace ext { extern u8 DAT_1809a6f24[]; }
// FUNCTION: MAIN 0x1801b6ed0
extern "C" void FUN_1801b6ed0(s64 param_1, u8 param_2, float param_3)
{
  u8 bVar1;
  s64 lVar2;
  lVar2 = (s64)(*(s64 *)(param_1 + 8));
  if ((((lVar2 != 0) &&
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 != 0xff)) &&
      ((int)(u32)bVar1 < *(int *)(param_1 + 0x20))) &&
     (*(int *)((u64)bVar1 * 200 + 0xa8 + lVar2) < 0)) {
    *(float *)((u64)bVar1 * 200 + 0x34 + lVar2) = param_3;
    return;
  }
  (*(float*)ext::DAT_1809a6f24) = param_3;
  return;
}

namespace ext { extern u8 DAT_1809a6f20[]; }
// FUNCTION: MAIN 0x1801b7010
extern "C" void FUN_1801b7010(s64 param_1, u8 param_2, float param_3)
{
  u8 bVar1;
  s64 lVar2;
  lVar2 = (s64)(*(s64 *)(param_1 + 8));
  if ((((lVar2 != 0) &&
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 != 0xff)) &&
      ((int)(u32)bVar1 < *(int *)(param_1 + 0x20))) &&
     (*(int *)((u64)bVar1 * 200 + 0xa8 + lVar2) < 0)) {
    *(float *)((u64)bVar1 * 200 + 0x30 + lVar2) = param_3;
    return;
  }
  (*(float*)ext::DAT_1809a6f20) = param_3;
  return;
}

namespace ext { extern u8 DAT_1809a6f4c[]; }
// FUNCTION: MAIN 0x1801b7150
extern "C" void FUN_1801b7150(s64 param_1, u8 param_2, float param_3)
{
  u8 bVar1;
  s64 lVar2;
  lVar2 = (s64)(*(s64 *)(param_1 + 8));
  if ((((lVar2 != 0) &&
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 != 0xff)) &&
      ((int)(u32)bVar1 < *(int *)(param_1 + 0x20))) &&
     (*(int *)((u64)bVar1 * 200 + 0xa8 + lVar2) < 0)) {
    *(float *)((u64)bVar1 * 200 + 0x5c + lVar2) = param_3;
    return;
  }
  (*(float*)ext::DAT_1809a6f4c) = param_3;
  return;
}

namespace ext { extern u8 DAT_1809a6f90[]; }
// FUNCTION: MAIN 0x1801b71a0
extern "C" void FUN_1801b71a0(s64 param_1, u8 param_2, u64 param_3)
{
  u8 bVar1;
  s64 lVar2;
  lVar2 = (s64)(*(s64 *)(param_1 + 8));
  if ((((lVar2 != 0) &&
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 != 0xff)) &&
      ((int)(u32)bVar1 < *(int *)(param_1 + 0x20))) &&
     (*(int *)((u64)bVar1 * 200 + 0xa8 + lVar2) < 0)) {
    *(u64 *)((u64)bVar1 * 200 + 0xa0 + lVar2) = param_3;
    return;
  }
  (*(u64*)ext::DAT_1809a6f90) = param_3;
  return;
}

namespace ext { extern u8 DAT_180679034[]; extern u8 DAT_18079ba20[]; extern u8 DAT_18079ba28[]; void FUN_1801b2fb0(); void FUN_1801b7310(); void FUN_1801b8590(); }
// FUNCTION: MAIN 0x1801b7500
extern "C" u8 FUN_1801b7500(s64 *param_1, s64 param_2)
{
  s64 lVar1;
  u32 uVar2;
  s64 lVar4;
  u64 uVar5;
  u64 uVar6;
  u64 uVar7;
  u8 *puVar3;
  uVar7 = (u64)(0);
  uVar5 = (u64)(uVar7);
  do {
    uVar6 = (u64)(uVar5 + 1);
    if (*(char *)(param_2 + uVar5) != (((u8 *)ext::DAT_180679034))[uVar5]) {
      return (u8)(0);
    }
    uVar5 = (u64)(uVar6);
  } while (uVar6 != 4);
  uVar2 = (u32)(*(u32 *)(param_2 + 4));
  *(u32 *)(param_1 + 4) = 0;
  lVar1 = (s64)(param_2 + 0x10);
  param_1[3] = (u64)uVar2 * 0x2e8 + lVar1;
  if (*(u8 **)(*(u8 **)ext::DAT_18079ba20) == (*(u8 **)ext::DAT_18079ba28)) {
    puVar3 = (u8 *)((*(u8 **)ext::DAT_18079ba28));
    if (*(int *)(param_2 + 4) != 0) {
      do {
        uVar2 = (u32)(*(u32 *)(uVar7 * 0x2e8 + 4 + lVar1) >> 9);
        puVar3 = (u8 *)((u8 *)(u64)uVar2);
        if ((uVar2 & 1) == 0) {
          *(int *)(param_1 + 4) = (int)param_1[4] + 1;
        }
        uVar2 = (u32)((int)uVar7 + 1);
        uVar7 = (u64)((u64)uVar2);
      } while (uVar2 < *(u32 *)(param_2 + 4));
    }
  }
  else {
    puVar3 = (u8 *)((u8 *)(u64)*(u32 *)(param_2 + 4));
    *(u32 *)(param_1 + 4) = *(u32 *)(param_2 + 4);
  }
  if ((int)param_1[4] == 0) {
LAB_1801b75c7:
    return (u8)((u64)puVar3 & 0xffffffffffffff00);
  }
  if (param_1[1] == 0) {
    lVar4 = (s64)(((u64(*)(s64, int, u32, u32))ext::FUN_1801b8590)((s64)(*(u64 *)(*(u8 **)ext::DAT_18079ba20)), (int)((int)param_1[4]), (u32)((int)param_1[5]), (u32)(*(u32 *)((s64)param_1 + 0x24))));
    param_1[1] = lVar4;
    puVar3 = (u8 *)((u8 *)0x0);
    if (lVar4 == 0) goto LAB_1801b75c7;
  }
  ((u64(*)(s64 *, s64, u32))ext::FUN_1801b2fb0)((s64 *)(param_1), (s64)(lVar1), (u32)(*(u32 *)(param_1 + 4)));
  ((u64(*)(s64))ext::FUN_1801b7310)((s64)((s64)param_1));
  return (u8)((1));
}

namespace ext { extern u8 DAT_1809a6ef0[]; }
// FUNCTION: MAIN 0x1801b7bb0
extern "C" void FUN_1801b7bb0(s64 param_1, u8 param_2)
{
  u8 bVar1;
  u32 uVar2;
  u32 uVar3;
  u64 *puVar4;
  if ((((*(s64 *)(param_1 + 8) == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar4 = (u64 *)((u64)bVar1 * 200 + *(s64 *)(param_1 + 8)),
     -1 < *(int *)(puVar4 + 0x15))) {
    puVar4 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  D2_LOCKCAS2_OR(*(u32 *)(puVar4 + 0x15), 0x200000);
  D2_LOCKCAS2_AND(*(u32 *)(puVar4 + 0x15), 0xfffffbff);
  return;
}

namespace ext { extern u8 DAT_1809a6ef0[]; }
// FUNCTION: MAIN 0x1801b7c50
extern "C" void FUN_1801b7c50(s64 param_1, u8 param_2)
{
  u8 bVar1;
  u32 uVar2;
  u32 uVar3;
  u64 *puVar4;
  if ((((*(s64 *)(param_1 + 8) == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar4 = (u64 *)((u64)bVar1 * 200 + *(s64 *)(param_1 + 8)),
     -1 < *(int *)(puVar4 + 0x15))) {
    puVar4 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  D2_LOCKCAS2_OR(*(u32 *)(puVar4 + 0x15), 0x1000000);
  D2_LOCKCAS2_AND(*(u32 *)(puVar4 + 0x15), 0xffffdfff);
  return;
}

namespace ext { extern u8 DAT_1809a6ef0[]; }
// FUNCTION: MAIN 0x1801b7cf0
extern "C" void FUN_1801b7cf0(s64 param_1, u8 param_2)
{
  u8 bVar1;
  u32 uVar2;
  u32 uVar3;
  u64 *puVar4;
  if ((((*(s64 *)(param_1 + 8) == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar4 = (u64 *)((u64)bVar1 * 200 + *(s64 *)(param_1 + 8)),
     -1 < *(int *)(puVar4 + 0x15))) {
    puVar4 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  D2_LOCKCAS2_OR(*(u32 *)(puVar4 + 0x15), 0x400000);
  D2_LOCKCAS2_AND(*(u32 *)(puVar4 + 0x15), 0xfffff7ff);
  return;
}

namespace ext { extern u8 DAT_1809a6ef0[]; }
// FUNCTION: MAIN 0x1801b7d90
extern "C" void FUN_1801b7d90(s64 param_1, u8 param_2)
{
  u8 bVar1;
  u32 uVar2;
  u32 uVar3;
  u64 *puVar4;
  if ((((*(s64 *)(param_1 + 8) == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar4 = (u64 *)((u64)bVar1 * 200 + *(s64 *)(param_1 + 8)),
     -1 < *(int *)(puVar4 + 0x15))) {
    puVar4 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  D2_LOCKCAS2_OR(*(u32 *)(puVar4 + 0x15), 0x800000);
  D2_LOCKCAS2_AND(*(u32 *)(puVar4 + 0x15), 0xffffefff);
  return;
}

namespace ext { extern u8 DAT_1809a6ef0[]; }
// FUNCTION: MAIN 0x1801b7e30
extern "C" void FUN_1801b7e30(s64 param_1, u8 param_2)
{
  u8 bVar1;
  u32 uVar2;
  u32 uVar3;
  u64 *puVar4;
  if ((((*(s64 *)(param_1 + 8) == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar4 = (u64 *)((u64)bVar1 * 200 + *(s64 *)(param_1 + 8)),
     -1 < *(int *)(puVar4 + 0x15))) {
    puVar4 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  D2_LOCKCAS2_OR(*(u32 *)(puVar4 + 0x15), 0x2000000);
  return;
}

namespace ext { extern u8 DAT_1809a6ef0[]; }
// FUNCTION: MAIN 0x1801b8030
extern "C" void FUN_1801b8030(s64 param_1, u8 param_2)
{
  u8 bVar1;
  u32 uVar2;
  u32 uVar3;
  u64 *puVar4;
  if ((((*(s64 *)(param_1 + 8) == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar4 = (u64 *)((u64)bVar1 * 200 + *(s64 *)(param_1 + 8)),
     -1 < *(int *)(puVar4 + 0x15))) {
    puVar4 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  D2_LOCKCAS2_AND(*(u32 *)(puVar4 + 0x15), 0xffdfffff);
  return;
}

namespace ext { extern u8 DAT_1809a6ef0[]; }
// FUNCTION: MAIN 0x1801b80a0
extern "C" void FUN_1801b80a0(s64 param_1, u8 param_2)
{
  u8 bVar1;
  u32 uVar2;
  u32 uVar3;
  u64 *puVar4;
  if ((((*(s64 *)(param_1 + 8) == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar4 = (u64 *)((u64)bVar1 * 200 + *(s64 *)(param_1 + 8)),
     -1 < *(int *)(puVar4 + 0x15))) {
    puVar4 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  D2_LOCKCAS2_AND(*(u32 *)(puVar4 + 0x15), 0xfeffffff);
  return;
}

namespace ext { extern u8 DAT_1809a6ef0[]; }
// FUNCTION: MAIN 0x1801b8110
extern "C" void FUN_1801b8110(s64 param_1, u8 param_2)
{
  u8 bVar1;
  u32 uVar2;
  u32 uVar3;
  u64 *puVar4;
  if ((((*(s64 *)(param_1 + 8) == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar4 = (u64 *)((u64)bVar1 * 200 + *(s64 *)(param_1 + 8)),
     -1 < *(int *)(puVar4 + 0x15))) {
    puVar4 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  D2_LOCKCAS2_AND(*(u32 *)(puVar4 + 0x15), 0xffbfffff);
  return;
}

namespace ext { extern u8 DAT_1809a6ef0[]; }
// FUNCTION: MAIN 0x1801b8180
extern "C" void FUN_1801b8180(s64 param_1, u8 param_2)
{
  u8 bVar1;
  u32 uVar2;
  u32 uVar3;
  u64 *puVar4;
  if ((((*(s64 *)(param_1 + 8) == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar4 = (u64 *)((u64)bVar1 * 200 + *(s64 *)(param_1 + 8)),
     -1 < *(int *)(puVar4 + 0x15))) {
    puVar4 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  D2_LOCKCAS2_AND(*(u32 *)(puVar4 + 0x15), 0xff7fffff);
  return;
}

namespace ext { extern u8 DAT_1809a6ef0[]; }
// FUNCTION: MAIN 0x1801b81f0
extern "C" void FUN_1801b81f0(s64 param_1, u8 param_2)
{
  u8 bVar1;
  u32 uVar2;
  u32 uVar3;
  u64 *puVar4;
  if ((((*(s64 *)(param_1 + 8) == 0) ||
       (bVar1 = *(u8 *)((u64)param_2 + *(s64 *)(param_1 + 0x18)), bVar1 == 0xff)) ||
      (*(int *)(param_1 + 0x20) <= (int)(u32)bVar1)) ||
     (puVar4 = (u64 *)((u64)bVar1 * 200 + *(s64 *)(param_1 + 8)),
     -1 < *(int *)(puVar4 + 0x15))) {
    puVar4 = (u64 *)(((u8 *)ext::DAT_1809a6ef0));
  }
  D2_LOCKCAS2_AND(*(u32 *)(puVar4 + 0x15), 0xfdffffff);
  return;
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_18067211c[]; void FUN_1801b1770(); void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x1801b87f0
extern "C" void FUN_1801b87f0(s64 param_1, u64 param_2)
{
  u64 uVar1;
  char *pcVar2;
  s64 lVar3;
  pcVar2 = (char *)((char *)(param_1 + 0x2c2));
  lVar3 = (s64)(100);
  do {
    if (*pcVar2 != '\0') {
      ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)(*(void **)(pcVar2 + -10)));
      pcVar2[-10] = '\0';
      pcVar2[-9] = '\0';
      pcVar2[-8] = '\0';
      pcVar2[-7] = '\0';
      pcVar2[-6] = '\0';
      pcVar2[-5] = '\0';
      pcVar2[-4] = '\0';
      pcVar2[-3] = '\0';
      *pcVar2 = '\0';
    }
    pcVar2 = (char *)(pcVar2 + 0x18);
    lVar3 = (s64)(lVar3 + -1);
  } while (lVar3 != 0);
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)((void *)(param_1 + 0x2b0)), 0, 0x960);
  *(u32 *)(param_1 + 0xc10) = 0;
  uVar1 = (u64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(param_2), (s64)(((u8 *)ext::DAT_18067211c)), 0));
  *(u64 *)(param_1 + 0x10) = uVar1;
  uVar1 = (u64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(param_2), (s64)(((u8 *)ext::DAT_18067211c)), 1));
  *(u64 *)(param_1 + 0x18) = uVar1;
  return;
}

namespace ext { void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x1801b8960
extern "C" void * FUN_1801b8960(void *param_1)
{
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(param_1), 0, 0x2e8);
  *(u8 *)((s64)param_1 + 0x80) = 7;
  *(u16 *)((s64)param_1 + 0x7a) = 10;
  *(u32 *)((s64)param_1 + 0xc0) = 0;
  *(u32 *)((s64)param_1 + 0x38) = 0x80808080;
  *(u32 *)((s64)param_1 + 0x70) = 0x3f800000;
  *(u32 *)((s64)param_1 + 0x6c) = 0x3f800000;
  *(u32 *)((s64)param_1 + 0x2c) = 0x3f800000;
  *(u64 *)((s64)param_1 + 0xb8) = 6;
  return (void *)(param_1);
}

// FUNCTION: MAIN 0x1801b89c0
extern "C" void FUN_1801b89c0(s64 param_1, s64 param_2)
{
  u32 uVar1;
  u32 uVar2;
  *(u16 *)(param_1 + 0x8e) = *(u16 *)(param_2 + 0x8e);
  *(u64 *)(param_1 + 0x18) = *(u64 *)(param_2 + 0x18);
  if (D2Bit((u32)(*(u32 *)(param_2 + 0xa8)), 0x15) == 0) {
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0xa8), 0xffdfffff);
  }
  else {
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0xa8), 0x200000);
  }
  if (D2Bit((u32)(*(u32 *)(param_2 + 0xa8)), 10) == 0) {
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0xa8), 0xfffffbff);
    return;
  }
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0xa8), 0x400);
  return;
}

// FUNCTION: MAIN 0x1801b8a90
extern "C" void FUN_1801b8a90(s64 param_1, s64 param_2)
{
  u32 uVar1;
  u32 uVar2;
  *(u16 *)(param_1 + 0x8a) = *(u16 *)(param_2 + 0x8a);
  *(u64 *)(param_1 + 8) = *(u64 *)(param_2 + 8);
  if (D2Bit((u32)(*(u32 *)(param_2 + 0xa8)), 0x17) == 0) {
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0xa8), 0xff7fffff);
  }
  else {
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0xa8), 0x800000);
  }
  if (D2Bit((u32)(*(u32 *)(param_2 + 0xa8)), 0xc) == 0) {
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0xa8), 0xffffefff);
  }
  else {
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0xa8), 0x1000);
  }
  if (D2Bit((u32)(*(u32 *)(param_2 + 0xa8)), 4) == 0) {
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0xa8), 0xffffffef);
  }
  else {
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0xa8), 0x10);
  }
  if (D2Bit((u32)(*(u32 *)(param_2 + 0xa8)), 3) == 0) {
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0xa8), 0xfffffff7);
    return;
  }
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0xa8), 8);
  return;
}

namespace ext { void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x1801b8d90
extern "C" void FUN_1801b8d90(void *param_1)
{
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(param_1), 0, 0x2e8);
  *(u8 *)((s64)param_1 + 0x80) = 7;
  *(u16 *)((s64)param_1 + 0x7a) = 10;
  *(u32 *)((s64)param_1 + 0xc0) = 0;
  *(u32 *)((s64)param_1 + 0x38) = 0x80808080;
  *(u32 *)((s64)param_1 + 0x70) = 0x3f800000;
  *(u32 *)((s64)param_1 + 0x6c) = 0x3f800000;
  *(u32 *)((s64)param_1 + 0x2c) = 0x3f800000;
  *(u64 *)((s64)param_1 + 0xb8) = 6;
  return;
}

namespace ext { extern u8 DAT_180679290[]; extern u8 DAT_180679294[]; extern u8 DAT_180b205c0[]; void FUN_180436750(); void FUN_1804368e0(); }
// FUNCTION: MAIN 0x1801b9030
extern "C" void FUN_1801b9030(u64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  u32 *puVar3;
  u32 uVar4;
  uVar2 = (u32)(0);
  puVar3 = (u32 *)(((u8 *)ext::DAT_180679290));
  uVar4 = (u32)(0);
  do {
    uVar1 = (u32)(*puVar3);
    if ((uVar1 == 0) ||
       ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                  ((u64)((uVar1 & 0xffff) >> 5) + (u64)(uVar1 >> 0x10) * 8) * 4) &
        0x80000000U >> ((u8)(uVar1 & 0xffff) & 0x1f)) != 0)) {
      ((u64(*)(s64 *, u32))ext::FUN_1804368e0)((s64 *)(((u8 *)ext::DAT_180b205c0)), (u32)(uVar4));
    }
    uVar4 = (u32)(uVar4 + 1);
    puVar3 = (u32 *)(puVar3 + 2);
  } while (uVar4 < 0x15);
  puVar3 = (u32 *)(((u8 *)ext::DAT_180679294));
  do {
    uVar4 = (u32)(*puVar3 & 0xffff);
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                  ((u64)(uVar4 >> 5) + (u64)(*puVar3 >> 0x10) * 8) * 4) &
        0x80000000U >> ((u8)uVar4 & 0x1f)) != 0) {
      ((u64(*)(s64 *, u32))ext::FUN_180436750)((s64 *)(((u8 *)ext::DAT_180b205c0)), (u32)(uVar2));
    }
    uVar2 = (u32)(uVar2 + 1);
    puVar3 = (u32 *)(puVar3 + 2);
  } while (uVar2 < 0x15);
  return;
}

namespace ext { extern u8 DAT_18079ba30[]; extern u8 DAT_18079ba32[]; extern u8 DAT_180b205c0[]; }
// FUNCTION: MAIN 0x1801b92c0
extern "C" u64 FUN_1801b92c0(u64 param_1, int param_2)
{
  short sVar1;
  u32 uVar2;
  u8 *puVar3;
  int iVar4;
  int iVar5;
  puVar3 = (u8 *)(((u8 *)ext::DAT_18079ba30));
  iVar4 = (int)(0);
  sVar1 = (short)((*(u16*)ext::DAT_18079ba32));
  while( true ) {
    if (sVar1 == -1) {
      return (u64)(0);
    }
    uVar2 = (u32)(*(u32 *)(puVar3 + 4));
    iVar5 = (int)(iVar4);
    if ((((uVar2 != 0xffffffff) &&
         ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                    ((u64)((uVar2 & 0xffff) >> 5) + (u64)(uVar2 >> 0x10) * 8) * 4) &
          0x80000000U >> ((u8)(uVar2 & 0xffff) & 0x1f)) != 0)) &&
        ((uVar2 = *(u32 *)(puVar3 + 8), uVar2 == 0xffffffff ||
         ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c +
                    ((u64)((uVar2 & 0xffff) >> 5) + (u64)(uVar2 >> 0x10) * 8) * 4) &
          0x80000000U >> ((u8)(uVar2 & 0xffff) & 0x1f)) == 0)))) &&
       (iVar5 = iVar4 + 1, iVar4 == param_2)) break;
    sVar1 = (short)(*(short *)(puVar3 + 0xe));
    puVar3 = (u8 *)(puVar3 + 0xc);
    iVar4 = (int)(iVar5);
  }
  return (u64)(puVar3);
}

// FUNCTION: MAIN 0x1801b94e0
extern "C" float FUN_1801b94e0(u8 *param_1, float *param_2, float param_3, float param_4, float param_5, char param_6)
{
  float xin_XMM0_Da;
  float fVar1;
  float fVar2;
  xin_XMM0_Da = (float)(0);
  *param_1 = 1;
  param_1[1] = param_6;
  *(u16 *)(param_1 + 2) = 0;
  if (param_6 == '\x01') {
    fVar1 = (float)(param_3 * 0.5f);
    *(float *)(param_1 + 4) = param_2[1];
    fVar2 = (float)(param_4 * 0.5f);
    *(float *)(param_1 + 8) = param_5;
    *(float *)(param_1 + 0xc) = fVar1;
    *(float *)(param_1 + 0x10) = *param_2 - fVar1;
    *(float *)(param_1 + 0x14) = param_2[2] - fVar2;
    *(float *)(param_1 + 0x18) = *param_2 - fVar1;
    *(float *)(param_1 + 0x1c) = fVar2 + param_2[2];
    *(float *)(param_1 + 0x20) = fVar1 + *param_2;
    *(float *)(param_1 + 0x24) = fVar2 + param_2[2];
    *(float *)(param_1 + 0x28) = fVar1 + *param_2;
    xin_XMM0_Da = (float)(param_2[2] - fVar2);
    *(float *)(param_1 + 0x2c) = xin_XMM0_Da;
  }
  else if (param_6 == '\x02') {
    *(float *)(param_1 + 0x10) = *param_2;
    *(float *)(param_1 + 0x14) = param_2[2];
    fVar1 = (float)(param_2[1]);
    *(float *)(param_1 + 8) = param_5;
    *(float *)(param_1 + 0xc) = param_3 * 0.5f;
    *(float *)(param_1 + 4) = fVar1;
    *(u64 *)(param_1 + 0x18) = 0;
    *(u64 *)(param_1 + 0x20) = 0;
    *(u64 *)(param_1 + 0x28) = 0;
    return (float)(param_5);
  }
  return (float)(xin_XMM0_Da);
}

// FUNCTION: MAIN 0x1801b97e0
extern "C" short * FUN_1801b97e0(short *param_1, short *param_2)
{
  short sVar1;
  short sVar2;
  short sVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  fVar10 = (float)((float)((int)*param_1 - (int)param_1[3]));
  fVar4 = (float)((float)((int)*param_2 - (int)param_2[3]));
  if (fVar4 <= fVar10) {
    fVar10 = (float)(fVar4);
  }
  fVar5 = (float)((float)((int)param_2[1] - (int)param_2[4]));
  fVar9 = (float)((float)((int)param_1[4] + (int)param_1[1]));
  fVar4 = (float)((float)((int)param_1[1] - (int)param_1[4]));
  if (fVar5 <= fVar4) {
    fVar4 = (float)(fVar5);
  }
  fVar5 = (float)((float)((int)param_2[1] + (int)param_2[4]));
  if (fVar9 <= fVar5) {
    fVar9 = (float)(fVar5);
  }
  fVar6 = (float)((float)((int)param_2[2] - (int)param_2[5]));
  fVar8 = (float)((float)((int)param_1[5] + (int)param_1[2]));
  fVar5 = (float)((float)((int)param_1[2] - (int)param_1[5]));
  if (fVar6 <= fVar5) {
    fVar5 = (float)(fVar6);
  }
  fVar6 = (float)((float)((int)param_2[2] + (int)param_2[5]));
  if (fVar8 <= fVar6) {
    fVar8 = (float)(fVar6);
  }
  fVar7 = (float)((float)((int)*param_2 + (int)param_2[3]));
  fVar6 = (float)((float)((int)*param_1 + (int)param_1[3]));
  if (fVar6 <= fVar7) {
    fVar6 = (float)(fVar7);
  }
  sVar3 = (short)((short)(int)((fVar9 - fVar4) * 0.5f));
  param_1[4] = sVar3;
  sVar2 = (short)((short)(int)((fVar8 - fVar5) * 0.5f));
  param_1[5] = sVar2;
  sVar1 = (short)((short)(int)((fVar6 - fVar10) * 0.5f));
  param_1[3] = sVar1;
  *param_1 = (short)(int)((float)(int)sVar1 + fVar10);
  param_1[1] = (short)(int)((float)(int)sVar3 + fVar4);
  param_1[2] = (short)(int)((float)(int)sVar2 + fVar5);
  return (short *)(param_1);
}

namespace ext { extern u8 DAT_180670d88[]; extern u8 DAT_180670de0[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671180[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180b661e0[]; }
// FUNCTION: MAIN 0x1801b9e50
extern "C" bool FUN_1801b9e50(short *param_1, u8 *param_2, float param_3)
{
  D2Buf<360> d2fr_168_b;
  d2cVec *pcVar1;
  s64 lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  u8 auStackY_198 [32];
  d2cVec &local_168 = *(d2cVec *)((u8 *)d2fr_168_b.w);
  u8 *const local_158 = (u8 *)((u8 *)d2fr_168_b.w + 16);
  u32 &local_128 = *(u32 *)((u8 *)d2fr_168_b.w + 64);
  u64 &local_124 = *(u64 *)((u8 *)d2fr_168_b.w + 68);
  d2cVec &local_118 = *(d2cVec *)((u8 *)d2fr_168_b.w + 80);
  d2cVec &local_108 = *(d2cVec *)((u8 *)d2fr_168_b.w + 96);
  d2cVec &local_f8 = *(d2cVec *)((u8 *)d2fr_168_b.w + 112);
  d2cVec &local_e8 = *(d2cVec *)((u8 *)d2fr_168_b.w + 128);
  d2cVec &local_d8 = *(d2cVec *)((u8 *)d2fr_168_b.w + 144);
  d2cVec &local_c8 = *(d2cVec *)((u8 *)d2fr_168_b.w + 160);
  d2cVec &local_b8 = *(d2cVec *)((u8 *)d2fr_168_b.w + 176);
  d2cVec &local_a8 = *(d2cVec *)((u8 *)d2fr_168_b.w + 192);
  d2cVec &local_98 = *(d2cVec *)((u8 *)d2fr_168_b.w + 208);
  u64 &local_88 = *(u64 *)((u8 *)d2fr_168_b.w + 224);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_168), (float)((float)(int)*param_1), (float)((float)(int)param_1[1]), (float)((float)(int)param_1[2]), (float)(1.0f));
  pcVar1 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(&local_168), (u64)(&local_118), (u64)(param_2)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_168), (u64)(pcVar1));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)(local_158), (u64)(param_2));
  local_124 = (u64)(0);
  local_128 = (u32)(0);
  fVar7 = (float)((float)(int)param_1[3]);
  fVar4 = (float)(-fVar7);
  fVar6 = (float)((float)(int)param_1[4]);
  fVar5 = (float)((float)(int)param_1[5]);
  fVar3 = (float)(-fVar5);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_108), (float)(fVar4), (float)(fVar6), (float)(fVar3), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_f8), (float)(fVar7), (float)(fVar6), (float)(fVar3), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_e8), (float)(fVar4), (float)(fVar6), (float)(fVar5), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_d8), (float)(fVar7), (float)(fVar6), (float)(fVar5), (float)(1.0f));
  fVar6 = (float)(-fVar6);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_c8), (float)(fVar4), (float)(fVar6), (float)(fVar3), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_b8), (float)(fVar7), (float)(fVar6), (float)(fVar3), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_a8), (float)(fVar4), (float)(fVar6), (float)(fVar5), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_98), (float)(fVar7), (float)(fVar6), (float)(fVar5), (float)(1.0f));
  pcVar1 = (d2cVec *)(&local_108);
  lVar2 = (s64)(8);
  do {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)(pcVar1), (u64)(local_158));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(pcVar1), (u64)(&local_168));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(pcVar1), (u64)((u8 *)&(*(u64*)ext::DAT_180b661e0)), (u64)(pcVar1));
    pcVar1 = (d2cVec *)(pcVar1 + 1);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  if (local_108.w <= local_f8.w) {
    local_f8.w = local_108.w;
  }
  if (local_f8.w <= local_e8.w) {
    local_e8.w = local_f8.w;
  }
  if (local_e8.w <= local_d8.w) {
    local_d8.w = local_e8.w;
  }
  if (local_d8.w <= local_c8.w) {
    local_c8.w = local_d8.w;
  }
  if (local_c8.w <= local_b8.w) {
    local_b8.w = local_c8.w;
  }
  if (local_b8.w <= local_a8.w) {
    local_a8.w = local_b8.w;
  }
  if (local_a8.w <= local_98.w) {
    local_98.w = local_a8.w;
  }
  return (bool)(local_98.w <= param_3);
}

// FUNCTION: MAIN 0x1801ba290
extern "C" float FUN_1801ba290(u16 *param_1, float param_2, float param_3, float param_4, float param_5, float param_6, float param_7)
{
  short sVar1;
  short sVar2;
  short sVar3;
  float fVar4;
  sVar1 = (short)((short)(int)((param_3 - param_2) * 0.5f));
  param_1[3] = sVar1;
  sVar3 = (short)((short)(int)((param_5 - param_4) * 0.5f));
  param_1[4] = sVar3;
  sVar2 = (short)((short)(int)((param_7 - param_6) * 0.5f));
  param_1[5] = sVar2;
  *param_1 = (short)(int)((float)(int)sVar1 + param_2);
  param_1[1] = (short)(int)((float)(int)sVar3 + param_4);
  fVar4 = (float)((float)(int)sVar2 + param_6);
  param_1[2] = (short)(int)fVar4;
  return (float)(fVar4);
}

// FUNCTION: MAIN 0x1801bb040
extern "C" float FUN_1801bb040(float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  fVar1 = (float)(param_1[2]);
  fVar2 = (float)(*param_1);
  fVar3 = (float)(param_1[1]);
  fVar10 = (float)(sqrtf(fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1));
  fVar4 = (float)(param_1[5]);
  fVar5 = (float)(param_1[4]);
  fVar6 = (float)(param_1[6]);
  fVar10 = (float)(1.0f / fVar10);
  fVar11 = (float)(sqrtf(fVar5 * fVar5 + fVar4 * fVar4 + fVar6 * fVar6));
  fVar7 = (float)(param_1[9]);
  fVar8 = (float)(param_1[8]);
  fVar9 = (float)(param_1[10]);
  fVar11 = (float)(1.0f / fVar11);
  fVar12 = (float)(sqrtf(fVar8 * fVar8 + fVar7 * fVar7 + fVar9 * fVar9));
  fVar12 = (float)(1.0f / fVar12);
  param_1[8] = fVar8 * fVar12;
  param_1[9] = fVar7 * fVar12;
  param_1[10] = fVar9 * fVar12;
  param_1[4] = fVar5 * fVar11;
  param_1[6] = fVar6 * fVar11;
  *param_1 = fVar2 * fVar10;
  param_1[1] = fVar3 * fVar10;
  param_1[2] = fVar1 * fVar10;
  param_1[5] = fVar4 * fVar11;
  return (float)(fVar1 * fVar10);
}

namespace ext { extern u8 DAT_180670c58[]; extern u8 DAT_180670d80[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; }
// FUNCTION: MAIN 0x1801bb200
extern "C" void FUN_1801bb200(u8 *param_1, u8 *param_2, float param_3)
{
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(param_2), (u64)(param_1 + 0x30));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670c58))((u64)(local_28), (u64)(param_2), (float)(param_3));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)(param_2), (u64)(local_28), (u64)(param_1 + 0x20));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670c58))((u64)(local_28), (u64)(param_2), (float)(param_3));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)(param_2), (u64)(local_28), (u64)(param_1 + 0x10));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670c58))((u64)(local_28), (u64)(param_2), (float)(param_3));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)(param_2), (u64)(local_28), (u64)(param_1));
  *(u32 *)(param_2 + 0xc) = 0x3f800000;
  return;
}

namespace ext { extern u8 DAT_180671370[]; }
// FUNCTION: MAIN 0x1801bb690
extern "C" u8 * FUN_1801bb690(u8 *param_1, u8 *param_2, float *param_3, float *param_4, float param_5)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  fVar1 = (float)(param_5 * param_5);
  fVar4 = (float)(fVar1 * param_5);
  fVar3 = (float)(fVar1 * 3.0f - (fVar4 + fVar4));
  fVar5 = (float)((fVar4 - fVar1) * 0.0f);
  fVar2 = (float)(((fVar4 + fVar4) - fVar1 * 3.0f) + 1.0f);
  fVar1 = (float)((((fVar4 - fVar1) - fVar1) + param_5) * 0.0f);
  *(float *)param_2 = fVar2 * *param_3 + fVar3 * *param_4 + fVar1 + fVar5;
  *(float *)(param_2 + 4) = fVar3 * param_4[1] + fVar2 * param_3[1] + fVar1 + fVar5;
  *(float *)(param_2 + 8) = fVar3 * param_4[2] + fVar2 * param_3[2] + fVar1 + fVar5;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(param_1), (u64)(param_2));
  return (u8 *)(param_1);
}

// FUNCTION: MAIN 0x1801bb900
extern "C" int * FUN_1801bb900(int *param_1, int *param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  iVar2 = (int)(*param_2);
  piVar1 = (int *)(param_2 + 1);
  iVar3 = (int)(*piVar1);
  iVar4 = (int)(param_2[2]);
  param_1[0] = 0;
  param_1[1] = 0;
  piVar7 = (int *)(param_2);
  if (iVar2 < iVar3) {
    piVar7 = (int *)(piVar1);
  }
  param_1[2] = 0;
  piVar8 = (int *)(param_2);
  if (iVar2 < iVar4) {
    piVar8 = (int *)(param_2 + 2);
  }
  if (*piVar7 < *piVar8) {
    if (iVar2 < iVar4) {
      param_2 = (int *)(param_2 + 2);
    }
  }
  else if (iVar2 < iVar3) {
    param_2 = (int *)(piVar1);
  }
  iVar5 = (int)(*param_2);
  iVar6 = (int)(iVar3);
  if (iVar2 < iVar3) {
    iVar6 = (int)(iVar2);
  }
  iVar10 = (int)(iVar4);
  if (iVar2 < iVar4) {
    iVar10 = (int)(iVar2);
  }
  iVar9 = (int)(iVar4);
  if (iVar6 < iVar10) {
    iVar9 = (int)(iVar3);
  }
  if (iVar2 < iVar9) {
    iVar9 = (int)(iVar2);
  }
  iVar6 = (int)((iVar9 + iVar5) / 2);
  param_1[1] = iVar6;
  if (iVar5 == iVar9) {
    *param_1 = 0;
    param_1[2] = 0;
    return (int *)(param_1);
  }
  iVar10 = (int)(iVar5 - iVar9);
  if (iVar6 < param_3 / 2) {
    iVar6 = (int)((iVar10 * param_3) / (iVar9 + iVar5));
  }
  else {
    iVar6 = (int)((iVar10 * param_3) / (param_3 * 2 - iVar10));
  }
  param_1[2] = iVar6;
  if (iVar2 == iVar5) {
    iVar10 = (int)(((iVar3 - iVar2) * 0x3c) / iVar10);
  }
  else if (iVar3 == iVar5) {
    iVar10 = (int)(((iVar4 - iVar2) * 0x3c) / iVar10 + 0x78);
  }
  else {
    iVar10 = (int)(((iVar2 - iVar3) * 0x3c) / iVar10 + 0xf0);
  }
  *param_1 = iVar10;
  if (iVar10 < 0) {
    iVar10 = (int)(iVar10 + 0x168);
  }
  else {
    if (iVar10 < 0x168) goto LAB_1801bba2f;
    iVar10 = (int)(iVar10 + -0x168);
  }
  *param_1 = iVar10;
LAB_1801bba2f:
  *param_1 = (*param_1 * param_3) / 0x168;
  return (int *)(param_1);
}

namespace ext { extern u8 DAT_180671350[]; void FUN_1801bbea0(); }
// FUNCTION: MAIN 0x1801bbc30
extern "C" u8 FUN_1801bbc30(int *param_1, int *param_2, u16 *param_3)
{
  D2Buf<48> d2fr_f8_b;
  D2Buf<48> d2fr_c8_b;
  u16 uVar1;
  int iVar2;
  char cVar3;
  u32 uVar4;
  u32 uVar5;
  float fVar6;
  u8 auStackY_138 [32];
  __declspec(align(16)) u8 local_108[16];
  u8 *const local_f8 = (u8 *)((u8 *)d2fr_f8_b.w);
  u8 *const local_e8 = (u8 *)((u8 *)d2fr_f8_b.w + 16);
  u8 *const local_d8 = (u8 *)((u8 *)d2fr_f8_b.w + 32);
  u8 *const local_c8 = (u8 *)((u8 *)d2fr_c8_b.w);
  u8 *const local_b8 = (u8 *)((u8 *)d2fr_c8_b.w + 16);
  u8 *const local_a8 = (u8 *)((u8 *)d2fr_c8_b.w + 32);
  u64 local_98;
  fVar6 = (float)((float)*(int *)param_3 * 0.5f);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_108), (float)((float)*param_1), (float)((float)*param_2), (float)(0.0f), (float)(1.0f));
  uVar1 = (u16)(*param_3);
  iVar2 = (int)(*(int *)param_3);
  uVar4 = (u32)((u32)(s64)-fVar6 & 0xffff);
  uVar5 = (u32)((u32)(s64)(fVar6 * -1.7320508f) & 0xffff);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_f8), (float)((float)uVar4), (float)((float)uVar5), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_e8), (float)((float)-*(int *)param_3), (float)(0.0f), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_d8), (float)((float)uVar4), (float)(fVar6 * 1.7320508f), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_c8), (float)(fVar6), (float)((float)uVar5), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_b8), (float)(fVar6), (float)(fVar6 * 1.7320508f), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_a8), (float)((float)*(int *)param_3), (float)(0.0f), (float)(0.0f), (float)(1.0f));
  if (((((*param_1 < (int)uVar4) || ((int)(uVar1 + uVar4) < *param_1)) || (*param_2 < (int)uVar5))
      || ((int)(((u32)(s64)((float)iVar2 * 1.7320508f) & 0xffff) + uVar5) < *param_2)) &&
     (cVar3 = ((u8(*)(u64, u64))ext::FUN_1801bbea0)((u64)(local_f8), (u64)(local_108)), cVar3 == '\0')) {
    cVar3 = (char)(((u8(*)(u64, u64))ext::FUN_1801bbea0)((u64)(local_c8), (u64)(local_108)));
    return (u8)(cVar3 != '\0');
  }
  return (u8)(1);
}

namespace ext { extern u8 DAT_180670d80[]; extern u8 DAT_180670dd0[]; extern u8 DAT_180671378[]; void FUN_1801bd620(); void FUN_1801bd6d0(); }
// FUNCTION: MAIN 0x1801bc2e0
extern "C" u8 * FUN_1801bc2e0(u8 *param_1, u8 *param_2, float param_3, int param_4)
{
  u64 uVar1;
  float fVar2;
  float fVar3;
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(param_1));
  fVar2 = (float)((float)((float(*)(float, float))ext::FUN_1801bd620)(-3.1415927410125732f, 3.1415927410125732f));
  fVar3 = (float)(cosf(fVar2));
  *(float *)param_1 = fVar3;
  fVar2 = (float)(sinf(fVar2));
  *(float *)(param_1 + 8) = fVar2;
  fVar2 = (float)((float)((float(*)(float, float))ext::FUN_1801bd620)(0.0f, (float)(param_3)));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670dd0))((u64)(param_1), (u64)(param_1), (float)(fVar2));
  fVar2 = (float)(cosf(((fVar2 * 3.1415927f) / param_3) * 0.5f));
  fVar2 = (float)(fVar2 * param_3 + *(float *)(param_1 + 4));
  *(float *)(param_1 + 4) = fVar2;
  if (param_4 == 0) {
    uVar1 = (u64)(((u64(*)())ext::FUN_1801bd6d0)());
    if ((uVar1 & 1) == 0) goto LAB_1801bc3ab;
    fVar2 = (float)(*(float *)(param_1 + 4));
  }
  else if (param_4 != 2) goto LAB_1801bc3ab;
  *(float *)(param_1 + 4) = fVar2 * -1.0f;
LAB_1801bc3ab:
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)(param_1), (u64)(param_1), (u64)(param_2));
  return (u8 *)(param_1);
}

namespace ext { void FUN_1801bc5b0(); }
// FUNCTION: MAIN 0x1801bc700
extern "C" float FUN_1801bc700()
{
  u32 uVar1;
  uVar1 = (u32)(((u64(*)())ext::FUN_1801bc5b0)());
  return (float)((float)uVar1 * 2.3283064e-10f);
}

namespace ext { extern u8 DAT_18079bea0[]; extern u8 DAT_1809a7c80[]; }
// FUNCTION: MAIN 0x1801bc880
extern "C" void FUN_1801bc880(u32 param_1)
{
  s64 lVar1;
  int iVar2;
  (*(u32*)ext::DAT_18079bea0) = 1;
  (*(u32*)ext::DAT_1809a7c80) = param_1;
  do {
    lVar1 = (s64)((s64)(*(u32*)ext::DAT_18079bea0));
    iVar2 = ((u32)((*(u32*)((u8*)ext::DAT_1809a7c80 + ((*(u32*)ext::DAT_18079bea0) + -1) * 4)) >> 0x1e ^
            *(u32*)((u8*)ext::DAT_1809a7c80 + ((*(u32*)ext::DAT_18079bea0) + -1) * 4))) * 0x6c078965 + (*(u32*)ext::DAT_18079bea0);
    (*(u32*)ext::DAT_18079bea0) = (*(u32*)ext::DAT_18079bea0) + 1;
    (*(u32*)((u8*)ext::DAT_1809a7c80 + lVar1 * 4)) = iVar2;
  } while ((*(u32*)ext::DAT_18079bea0) < 0x270);
  return;
}

namespace ext { extern u8 DAT_180670700[]; extern u8 DAT_1806710e0[]; extern u8 DAT_180671378[]; }
// FUNCTION: MAIN 0x1801bc8e0
extern "C" float FUN_1801bc8e0(float *param_1, u8 *param_2, char param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  d2cVec local_98;
  d2cVec local_88;
  d2cVec local_78;
  d2cVec local_68 [6];
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806710e0))((u64)(&local_98), (u64)(param_2 + 0x20));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806710e0))((u64)(&local_88), (u64)(param_2 + 0x10));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806710e0))((u64)(&local_78), (u64)(param_2));
  fVar1 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670700))((u64)(&local_98)));
  fVar2 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670700))((u64)(&local_88)));
  fVar3 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670700))((u64)(&local_78)));
  if (param_3 == '\x01') {
    fVar4 = (float)(atan2f(-(*(float *)(param_2 + 0x24) / fVar1),*(float *)(param_2 + 0x14) / fVar2));
    fVar1 = (float)(atan2f(-(*(float *)(param_2 + 8) / fVar3),*(float *)param_2 / fVar3));
    fVar3 = (float)(*(float *)(param_2 + 4) / fVar3);
  }
  else {
    if (param_3 == '\x02') {
      fVar4 = (float)(*(float *)(param_2 + 0x18) / fVar2);
      if (-1.0f < fVar4) {
        if (fVar4 < 1.0f) {
          fVar4 = (float)(asinf(fVar4));
        }
        else {
          fVar4 = (float)(1.5707964f);
        }
      }
      else {
        fVar4 = (float)(-1.5707964f);
      }
      fVar1 = (float)(atan2f(-(*(float *)(param_2 + 8) / fVar3),*(float *)(param_2 + 0x28) / fVar1));
      fVar2 = (float)(atan2f(-(*(float *)(param_2 + 0x10) / fVar2),*(float *)(param_2 + 0x14) / fVar2));
      goto LAB_1801bcc7d;
    }
    if (param_3 != '\x03') {
      if (param_3 == '\x04') {
        fVar4 = (float)(-(*(float *)(param_2 + 0x24) / fVar1));
        if (-1.0f < fVar4) {
          if (fVar4 < 1.0f) {
            fVar4 = (float)(asinf(fVar4));
          }
          else {
            fVar4 = (float)(1.5707964f);
          }
        }
        else {
          fVar4 = (float)(-1.5707964f);
        }
        fVar1 = (float)(atan2f(*(float *)(param_2 + 0x20) / fVar1,*(float *)(param_2 + 0x28) / fVar1));
        fVar2 = (float)(atan2f(*(float *)(param_2 + 4) / fVar3,*(float *)(param_2 + 0x14) / fVar2));
      }
      else if (param_3 == '\x05') {
        fVar4 = (float)(atan2f(-(*(float *)(param_2 + 0x24) / fVar1),*(float *)(param_2 + 0x28) / fVar1));
        fVar1 = (float)(*(float *)(param_2 + 0x20) / fVar1);
        if (-1.0f < fVar1) {
          if (fVar1 < 1.0f) {
            fVar1 = (float)(asinf(fVar1));
          }
          else {
            fVar1 = (float)(1.5707964f);
          }
        }
        else {
          fVar1 = (float)(-1.5707964f);
        }
        fVar2 = (float)(atan2f(-(*(float *)(param_2 + 0x10) / fVar2),*(float *)param_2 / fVar3));
      }
      else {
        fVar4 = (float)(atan2f(*(float *)(param_2 + 0x18) / fVar2,*(float *)(param_2 + 0x28) / fVar1));
        fVar1 = (float)(-(*(float *)(param_2 + 8) / fVar3));
        if (-1.0f < fVar1) {
          if (fVar1 < 1.0f) {
            fVar1 = (float)(asinf(fVar1));
          }
          else {
            fVar1 = (float)(1.5707964f);
          }
        }
        else {
          fVar1 = (float)(-1.5707964f);
        }
        fVar2 = (float)(atan2f(*(float *)(param_2 + 4) / fVar3,*(float *)param_2 / fVar3));
      }
      goto LAB_1801bcc7d;
    }
    fVar4 = (float)(atan2f(*(float *)(param_2 + 0x18) / fVar2,*(float *)(param_2 + 0x14) / fVar2));
    fVar1 = (float)(atan2f(*(float *)(param_2 + 0x20) / fVar1,*(float *)param_2 / fVar3));
    fVar3 = (float)(-(*(float *)(param_2 + 0x10) / fVar2));
  }
  if (-1.0f < fVar3) {
    if (fVar3 < 1.0f) {
      fVar2 = (float)(asinf(fVar3));
    }
    else {
      fVar2 = (float)(1.5707964f);
    }
  }
  else {
    fVar2 = (float)(-1.5707964f);
  }
LAB_1801bcc7d:
  *param_1 = fVar4;
  param_1[1] = fVar1;
  param_1[2] = fVar2;
  param_1[3] = 1.0f;
  return (float)(fVar2);
}

// FUNCTION: MAIN 0x1801bcf20
extern "C" void FUN_1801bcf20(float *param_1, float param_2)
{
  float fVar1;
  float fVar2;
  fVar1 = (float)(sinf(param_2));
  fVar2 = (float)(cosf(param_2));
  param_1[4] = fVar1;
  param_1[1] = -fVar1;
  *param_1 = fVar2;
  param_1[5] = fVar2;
  param_1[2] = 0.0f;
  param_1[3] = 0.0f;
  param_1[6] = 0.0f;
  param_1[7] = 0.0f;
  param_1[8] = 0.0f;
  param_1[9] = 0.0f;
  param_1[10] = 1.0f;
  param_1[0xb] = 0.0f;
  param_1[0xc] = 0.0f;
  param_1[0xd] = 0.0f;
  param_1[0xe] = 0.0f;
  param_1[0xf] = 0.0f;
  return;
}

namespace ext { extern u8 DAT_180670800[]; extern u8 DAT_180670808[]; extern u8 DAT_180670810[]; extern u8 DAT_180670818[]; extern u8 DAT_180670d90[]; }
// FUNCTION: MAIN 0x1801bcfa0
extern "C" void FUN_1801bcfa0(u8 *param_1, u8 *param_2, u8 param_3)
{
  ((u64(*)(u64))(*(void **)ext::DAT_180670d90))((u64)(param_1));
  switch(param_3) {
  case 0:
    if (*(float *)param_2 != 0.0f) {
      ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670800))((u64)(param_1), (u64)(param_1), (float)(*(float *)param_2));
    }
    if (*(float *)(param_2 + 4) != 0.0f) {
      ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670808))((u64)(param_1), (u64)(param_1), (float)(*(float *)(param_2 + 4)));
    }
    if (*(float *)(param_2 + 8) != 0.0f) {
      ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670810))((u64)(param_1), (u64)(param_1), (float)(*(float *)(param_2 + 8)));
      return;
    }
    break;
  case 1:
    ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670800))((u64)(param_1), (u64)(param_1), (float)(*(float *)param_2));
    ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670810))((u64)(param_1), (u64)(param_1), (float)(*(float *)(param_2 + 8)));
    goto LAB_1801bd068;
  case 2:
    ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670808))((u64)(param_1), (u64)(param_1), (float)(*(float *)(param_2 + 4)));
    ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670800))((u64)(param_1), (u64)(param_1), (float)(*(float *)param_2));
    ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670810))((u64)(param_1), (u64)(param_1), (float)(*(float *)(param_2 + 8)));
    return;
  case 3:
    ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670808))((u64)(param_1), (u64)(param_1), (float)(*(float *)(param_2 + 4)));
    ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670810))((u64)(param_1), (u64)(param_1), (float)(*(float *)(param_2 + 8)));
    ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670800))((u64)(param_1), (u64)(param_1), (float)(*(float *)param_2));
    return;
  case 4:
    ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670810))((u64)(param_1), (u64)(param_1), (float)(*(float *)(param_2 + 8)));
    ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670800))((u64)(param_1), (u64)(param_1), (float)(*(float *)param_2));
LAB_1801bd068:
    ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670808))((u64)(param_1), (u64)(param_1), (float)(*(float *)(param_2 + 4)));
    return;
  case 5:
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670818))((u64)(param_1), (u64)(param_1), (u64)(param_2));
  }
  return;
}

namespace ext { extern u8 DAT_180670d90[]; }
// FUNCTION: MAIN 0x1801bd160
extern "C" void FUN_1801bd160(u8 *param_1, float param_2, float param_3)
{
  ((u64(*)(u64))(*(void **)ext::DAT_180670d90))((u64)(param_1));
  *(float *)param_1 = param_2;
  *(float *)(param_1 + 0x14) = param_3;
  *(u64 *)(param_1 + 4) = 0;
  *(u64 *)(param_1 + 0xc) = 0;
  *(u64 *)(param_1 + 0x18) = 0;
  *(u64 *)(param_1 + 0x20) = 0;
  *(u64 *)(param_1 + 0x28) = 0x3f800000;
  *(u64 *)(param_1 + 0x30) = 0;
  *(u64 *)(param_1 + 0x38) = 0;
  return;
}

// FUNCTION: MAIN 0x1801bd1c0
extern "C" void FUN_1801bd1c0(u64 *param_1, float param_2_f, float param_3_f)
{
  *(float *)(param_1 + 4) = param_2_f;
  param_1[1] = 0;
  *(u32 *)(param_1 + 2) = 0;
  *(u32 *)((s64)param_1 + 0x1c) = 0;
  *(float *)((s64)param_1 + 0x24) = param_3_f;
  *param_1 = 0x3f800000;
  *(u64 *)((s64)param_1 + 0x14) = 0x3f800000;
  param_1[5] = 0x3f800000;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}

namespace ext { extern u8 DAT_180671178[]; }
// FUNCTION: MAIN 0x1801bd2d0
extern "C" void FUN_1801bd2d0(u8 *param_1, u8 *param_2, u32 *param_3)
{
  D2Buf<72> d2fr_48_b;
  u64 &local_48 = *(u64 *)((u8 *)d2fr_48_b.w);
  u64 &uStack_40 = *(u64 *)((u8 *)d2fr_48_b.w + 8);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_48_b.w + 16);
  u64 &uStack_30 = *(u64 *)((u8 *)d2fr_48_b.w + 24);
  u64 &local_28 = *(u64 *)((u8 *)d2fr_48_b.w + 32);
  u64 &uStack_20 = *(u64 *)((u8 *)d2fr_48_b.w + 40);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_48_b.w + 48);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_48_b.w + 52);
  u32 &local_10 = *(u32 *)((u8 *)d2fr_48_b.w + 56);
  u32 &local_c = *(u32 *)((u8 *)d2fr_48_b.w + 60);
  local_48 = (u64)(0x3f800000);
  uStack_40 = (u64)(0);
  local_28 = (u64)(0);
  uStack_20 = (u64)(0x3f800000);
  local_14 = (u32)(param_3[1]);
  local_38 = (u64)(0x3f80000000000000);
  uStack_30 = (u64)(0);
  local_18 = (u32)(*param_3);
  local_10 = (u32)(param_3[2]);
  local_c = (u32)(0x3f800000);
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671178))((u64)(param_1), (u64)(param_2), (u64)((u8 *)&local_48));
  return;
}

namespace ext { extern u8 DAT_180b6ac10[]; }
// FUNCTION: MAIN 0x1801bd480
// The game's random number: returns the new state (the original's eax; 956 call sites read it). Declared void
// before 2026-11-14, which only worked because MSVC left the value in eax (clang-cl did not: L2 difftest).
extern "C" u32 FUN_1801bd480()
{
  const u32 v = ((u16)((short)(*(u32*)ext::DAT_180b6ac10) * 5) & 0xff) * 0x100 +
                (u32)((u16)((short)(*(u32*)ext::DAT_180b6ac10) * 5) >> 8);
  (*(u32*)ext::DAT_180b6ac10) = v;
  return v;
}

// FUNCTION: MAIN 0x1801bd710
extern "C" float FUN_1801bd710(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  fVar4 = (float)(*param_2);
  fVar1 = (float)(sinf(fVar4 * 0.5f));
  fVar5 = (float)(param_2[1]);
  fVar2 = (float)(sinf(fVar5 * 0.5f));
  fVar6 = (float)(param_2[2]);
  fVar3 = (float)(sinf(fVar6 * 0.5f));
  fVar4 = (float)(cosf(fVar4 * 0.5f));
  fVar5 = (float)(cosf(fVar5 * 0.5f));
  fVar6 = (float)(cosf(fVar6 * 0.5f));
  fVar7 = (float)(fVar2 * fVar1 * fVar6);
  *param_1 = fVar5 * fVar1 * fVar6 - fVar4 * fVar2 * fVar3;
  param_1[1] = fVar4 * fVar2 * fVar6 + fVar5 * fVar1 * fVar3;
  param_1[3] = fVar5 * fVar4 * fVar6 + fVar2 * fVar1 * fVar3;
  param_1[2] = fVar5 * fVar4 * fVar3 - fVar7;
  return (float)(fVar7);
}

// FUNCTION: MAIN 0x1801bdde0
extern "C" float FUN_1801bdde0(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  fVar1 = (float)(*param_2);
  fVar2 = fVar1 * fVar1 + param_2[1] * param_2[1] + param_2[2] * param_2[2] +
          param_2[3] * param_2[3];
  *param_1 = fVar1 / fVar2;
  param_1[1] = param_2[1] / fVar2;
  param_1[2] = param_2[2] / fVar2;
  fVar1 = (float)(param_2[3]);
  param_1[3] = fVar1 / fVar2;
  return (float)(fVar1 / fVar2);
}

namespace ext { extern u8 DAT_180671380[]; }
// FUNCTION: MAIN 0x1801be0c0
extern "C" void FUN_1801be0c0(void *param_1)
{
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806707f0[]; extern u8 DAT_180671160[]; }
// FUNCTION: MAIN 0x1801be0e0
extern "C" void FUN_1801be0e0(void *param_1)
{
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806707f0))((u64)(param_1), (u64)((u8 *)(*(u64*)ext::DAT_180671160)));
  return;
}

namespace ext { extern u8 DAT_180671380[]; }
// FUNCTION: MAIN 0x1801be100
extern "C" void FUN_1801be100(void *param_1)
{
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671380[]; }
// FUNCTION: MAIN 0x1801be1a0
extern "C" void FUN_1801be1a0(void *param_1)
{
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1806707f0[]; extern u8 DAT_180671160[]; }
// FUNCTION: MAIN 0x1801be1c0
extern "C" void FUN_1801be1c0(void *param_1)
{
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806707f0))((u64)(param_1), (u64)((u8 *)(*(u64*)ext::DAT_180671160)));
  return;
}

namespace ext { extern u8 DAT_180671380[]; }
// FUNCTION: MAIN 0x1801be1e0
extern "C" void FUN_1801be1e0(void *param_1)
{
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)(param_1));
  return;
}

// FUNCTION: MAIN 0x1801be670
extern "C" void FUN_1801be670(s64 param_1, int param_2)
{
  u32 uVar1;
  if (param_2 == -5) {
    *(u8 *)(param_1 + 0x282) = 1;
    *(u32 *)(param_1 + 0x208) = 0x13;
    return;
  }
  if (param_2 == -4) {
    *(u32 *)(param_1 + 0x208) = 1;
    return;
  }
  if (param_2 == -3) {
    *(u32 *)(param_1 + 0x208) = 6;
    return;
  }
  if (param_2 != -2) {
    uVar1 = (param_2 != -1) ? ((u32)(0x10)) : ((u32)(2));
    *(u32 *)(param_1 + 0x208) = uVar1;
    return;
  }
  *(u32 *)(param_1 + 0x208) = 0xf;
  return;
}

namespace ext { extern u8 DAT_180b6ac44[]; void FUN_1801beca0(); void FUN_1801c4b10(); }
// FUNCTION: MAIN 0x1801be6d0
extern "C" void FUN_1801be6d0(s64 param_1)
{
  if (*(int *)(param_1 + 0x1fc) == 0) {
    ((u64(*)(s64))ext::FUN_1801c4b10)((s64)(param_1));
    *(u32 *)(param_1 + 0x94) = 0x24;
    *(u8 *)(param_1 + 0x18) = 0;
  }
  ((u64(*)(s64))ext::FUN_1801beca0)((s64)(param_1));
  if (*(int *)(param_1 + 0x1fc) == 2) {
    if (*(char *)(param_1 + 0x18) != '\0') {
      *(u64 *)(param_1 + 0x1f8) = 3;
      *(u32 *)(param_1 + 0x6c) = (u32)((*(u8*)ext::DAT_180b6ac44) >> 1);
      return;
    }
    *(u64 *)(param_1 + 0x1f8) = 0;
    *(u32 *)(param_1 + 0x6c) = (u32)((*(u8*)ext::DAT_180b6ac44) >> 1);
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac44[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; extern u8 DAT_180b6b2b0[]; void FUN_18044a160(); }
// FUNCTION: MAIN 0x1801beb90
extern "C" void FUN_1801beb90(s64 param_1)
{
  D2Buf<16> d2lb_48_b;
  D2Buf<16> d2lb_38_b;
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  bool bVar1;
  u64 &local_48 = *(u64 *)((u8 *)d2lb_48_b.w);
  u64 &local_40 = *(u64 *)((u8 *)d2lb_48_b.w + 8);
  u64 &local_38 = *(u64 *)((u8 *)d2lb_38_b.w);
  u64 &local_30 = *(u64 *)((u8 *)d2lb_38_b.w + 8);
  u64 &local_28 = *(u64 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u64 &local_18 = *(u64 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  if (*(int *)(param_1 + 0x1fc) == 0) {
    *(u32 *)(param_1 + 0x200) = 0x96;
    ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x50, 0);
    *(u32 *)(param_1 + 0x1fc) = 1;
    *(u32 *)(param_1 + 0x6c) = (u32)((*(u8*)ext::DAT_180b6ac44) >> 1);
  }
  else if ((*(int *)(param_1 + 0x1fc) == 1) && (((*(u32*)ext::DAT_180b6b2b0) >> 0x13 & 1) == 0)) {
    if (*(int *)(param_1 + 0x200) != 0) {
      if (*(int *)(param_1 + 0x200) < 0x8c) {
        d2_lbe_bit<2>((void *)((u8 *)&local_28), (u64)(0x54));
        d2_lbe_bit<2>((void *)((u8 *)&local_48), (u64)(0x4b));
        d2_lbe_bit<2>((void *)((u8 *)&local_38), (u64)(0x4a));
        local_18 = (u64)((local_28 | local_48 | local_38) & (*(u64*)ext::DAT_180b6ad20));
        local_10 = (u64)((local_20 | local_40 | local_30) & (*(u64*)ext::DAT_180b6ad28));
        bVar1 = (bool)(d2_lbv_bool((u8 *)&local_18));
        if (bVar1) goto LAB_1801bec5b;
      }
      *(int *)(param_1 + 0x200) = *(int *)(param_1 + 0x200) + -1;
      return;
    }
LAB_1801bec5b:
    *(u8 *)(param_1 + 8) = 1;
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1809a9e90[]; extern u8 DAT_180b6ac44[]; void FUN_180143100(); void FUN_1801432f0(); void FUN_1801be520(); void FUN_1801c2c90(); void FUN_1801c3180(); void FUN_1801c4b10(); void FUN_1801c5630(); void FUN_1801c56d0(); }
// FUNCTION: MAIN 0x1801bf490
extern "C" void FUN_1801bf490(s64 param_1)
{
  D2Buf<296> d2fr_128_b;
  int iVar1;
  u64 uVar2;
  u8 auStack_158 [32];
  u32 &local_128 = *(u32 *)((u8 *)d2fr_128_b.w);
  u32 &local_124 = *(u32 *)((u8 *)d2fr_128_b.w + 4);
  u16 &local_120 = *(u16 *)((u8 *)d2fr_128_b.w + 8);
  u64 &local_11e = *(u64 *)((u8 *)d2fr_128_b.w + 10);
  u64 &local_116 = *(u64 *)((u8 *)d2fr_128_b.w + 18);
  u64 &local_10e = *(u64 *)((u8 *)d2fr_128_b.w + 26);
  u64 &local_106 = *(u64 *)((u8 *)d2fr_128_b.w + 34);
  u64 &local_fe = *(u64 *)((u8 *)d2fr_128_b.w + 42);
  u64 &local_f6 = *(u64 *)((u8 *)d2fr_128_b.w + 50);
  u64 &local_ee = *(u64 *)((u8 *)d2fr_128_b.w + 58);
  u16 &local_e6 = *(u16 *)((u8 *)d2fr_128_b.w + 66);
  s64 &local_e0 = *(s64 *)((u8 *)d2fr_128_b.w + 72);
  u64 &local_d8 = *(u64 *)((u8 *)d2fr_128_b.w + 80);
  u32 &local_d0 = *(u32 *)((u8 *)d2fr_128_b.w + 88);
  u32 &local_cc = *(u32 *)((u8 *)d2fr_128_b.w + 92);
  u16 &local_c8 = *(u16 *)((u8 *)d2fr_128_b.w + 96);
  u64 &local_c6 = *(u64 *)((u8 *)d2fr_128_b.w + 98);
  u64 &local_be = *(u64 *)((u8 *)d2fr_128_b.w + 106);
  u64 &local_b6 = *(u64 *)((u8 *)d2fr_128_b.w + 114);
  u64 &local_ae = *(u64 *)((u8 *)d2fr_128_b.w + 122);
  u64 &local_a6 = *(u64 *)((u8 *)d2fr_128_b.w + 130);
  u64 &local_9e = *(u64 *)((u8 *)d2fr_128_b.w + 138);
  u64 &local_96 = *(u64 *)((u8 *)d2fr_128_b.w + 146);
  u16 &local_8e = *(u16 *)((u8 *)d2fr_128_b.w + 154);
  void * &local_88 = *(void * *)((u8 *)d2fr_128_b.w + 160);
  u64 &local_80 = *(u64 *)((u8 *)d2fr_128_b.w + 168);
  u32 &local_78 = *(u32 *)((u8 *)d2fr_128_b.w + 176);
  u64 &local_74 = *(u64 *)((u8 *)d2fr_128_b.w + 180);
  u64 &local_6c = *(u64 *)((u8 *)d2fr_128_b.w + 188);
  u64 &local_64 = *(u64 *)((u8 *)d2fr_128_b.w + 196);
  u64 &local_5c = *(u64 *)((u8 *)d2fr_128_b.w + 204);
  u64 &local_54 = *(u64 *)((u8 *)d2fr_128_b.w + 212);
  u64 &local_4c = *(u64 *)((u8 *)d2fr_128_b.w + 220);
  u64 &local_44 = *(u64 *)((u8 *)d2fr_128_b.w + 228);
  u64 &local_3c = *(u64 *)((u8 *)d2fr_128_b.w + 236);
  u64 &local_30 = *(u64 *)((u8 *)d2fr_128_b.w + 248);
  u64 &local_28 = *(u64 *)((u8 *)d2fr_128_b.w + 256);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_128_b.w + 272);
  *(int *)(param_1 + 0x200) = *(int *)(param_1 + 0x200) + -1;
  iVar1 = (int)(*(int *)(param_1 + 0x1fc));
  if (iVar1 == 0) {
    ((u64(*)(s64))ext::FUN_1801c4b10)((s64)(param_1));
    *(u32 *)(param_1 + 0x94) = 6;
    local_11e = (u64)(0);
    local_116 = (u64)(0);
    local_10e = (u64)(0);
    local_106 = (u64)(0);
    local_fe = (u64)(0);
    local_f6 = (u64)(0);
    local_ee = (u64)(0);
    local_e6 = (u16)(0);
    local_e0 = (s64)((s64)(*(int *)(param_1 + 0xd4) + *(int *)(param_1 + 0xd0)) * 0x172a0);
    local_120 = (u16)(0x49);
    local_c8 = (u16)(0x49);
    local_88 = (void *)(*(void **)(param_1 + 0x220));
    local_c6 = (u64)(0);
    local_be = (u64)(0);
    local_b6 = (u64)(0);
    local_ae = (u64)(0);
    local_a6 = (u64)(0);
    local_9e = (u64)(0);
    local_96 = (u64)(0);
    local_8e = (u16)(0);
    local_74 = (u64)(0);
    local_6c = (u64)(0);
    local_64 = (u64)(0);
    local_5c = (u64)(0);
    local_54 = (u64)(0);
    local_4c = (u64)(0);
    local_44 = (u64)(0);
    local_3c = (u64)(0);
    local_128 = (u32)(9);
    local_124 = (u32)(0x4d414b4f);
    local_d8 = (u64)(0);
    local_d0 = (u32)(0xb);
    local_cc = (u32)(0x4d414b4f);
    local_80 = (u64)(0x172a0);
    local_78 = (u32)(0xd);
    local_30 = (u64)(0);
    local_28 = (u64)(0);
    ((u64(*)(u64, void *))ext::FUN_1801c56d0)((u64)(param_1), (void *)(local_88));
    ((u64(*)(s64, u32, s64))ext::FUN_1801432f0)((s64)(param_1 + 0x260), 3, (s64)(&local_128));
    *(u32 *)(param_1 + 0x1fc) = 1;
LAB_1801bf6c3:
    *(u32 *)(param_1 + 0x6c) = (u32)((*(u8*)ext::DAT_180b6ac44) >> 1);
    return;
  }
  if (iVar1 == 1) {
    ((u64(*)(char *, char *, u64, u8, u8))ext::FUN_1801c3180)((char *)(((u8 *)ext::DAT_1809a9e90)), (char *)("OKAMI"), (u64)(param_1 + 0x260), 0, 0);
    *(u32 *)(param_1 + 0x1fc) = 2;
    goto LAB_1801bf6c3;
  }
  if (iVar1 != 2) {
    return;
  }
  uVar2 = (u64)(((u64(*)(s64))ext::FUN_1801be520)((s64)(param_1)));
  if ((int)uVar2 == 0) {
    return;
  }
  ((u64(*)(s64))ext::FUN_1801c2c90)((s64)((u64)(((u8 *)ext::DAT_1809a9e90))));
  iVar1 = (int)(*(int *)(param_1 + 0x208));
  if (iVar1 == 0) {
    ((u64(*)(s64, int))ext::FUN_1801c5630)((s64)(param_1), (int)(*(int *)(param_1 + 0xd4) + *(int *)(param_1 + 0xd0)));
    *(u64 *)(param_1 + 0x1f8) = 4;
    goto LAB_1801bf55e;
  }
  if (iVar1 == 5) {
    *(u32 *)(param_1 + 0x208) = 10;
  }
  else {
    if (iVar1 == 6) {
      *(u64 *)(param_1 + 0x1f8) = 2;
      goto LAB_1801bf55e;
    }
    if (iVar1 == 0x13) {
      *(u64 *)(param_1 + 0x1f8) = 0x14;
      goto LAB_1801bf55e;
    }
  }
  *(u64 *)(param_1 + 0x1f8) = 0xf;
LAB_1801bf55e:
  *(u32 *)(param_1 + 0x6c) = (u32)((*(u8*)ext::DAT_180b6ac44) >> 1);
  ((u64(*)(s64))ext::FUN_180143100)((s64)(param_1 + 0x260));
  return;
}

namespace ext { extern u8 DAT_180b6b2b0[]; }
// FUNCTION: MAIN 0x1801bfee0
extern "C" void FUN_1801bfee0(s64 *param_1)
{
  char cVar1;
  u32 uVar2;
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0x400000);
  cVar1 = (char)((**(code **)(*param_1 + 8))(param_1));
  uVar2 = (u32)(2);
  if (cVar1 != '\0') {
    uVar2 = (u32)(0);
  }
  *(u32 *)((s64)param_1 + 0x204) = uVar2;
  return;
}
