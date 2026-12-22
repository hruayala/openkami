#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of main.dll functions without a class, 180190000_1801a0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_18089cdd0[]; extern u8 DAT_180978dd0[]; extern u8 DAT_180978e50[]; extern u8 DAT_180978ed0[]; }
// FUNCTION: MAIN 0x180192a10
extern "C" void FUN_180192a10(u64 param_1, s64 param_2, int param_3)
{
  u64 uVar1;
  s64 *plVar2;
  u64 uVar3;
  u32 uVar4;
  plVar2 = (s64 *)(((u8 *)ext::DAT_18089cdd0));
  uVar3 = (u64)(0);
  do {
    uVar1 = (u64)(uVar3 >> 5);
    uVar4 = (u32)(0x80000000 >> ((u8)uVar3 & 0x1f));
    if ((((((((u32 *)ext::DAT_180978dd0))[uVar1] & uVar4) != 0) && (((((u32 *)ext::DAT_180978e50))[uVar1] & uVar4) == 0)) &&
        (((((u32 *)ext::DAT_180978ed0))[uVar1] & uVar4) == 0)) &&
       (((int)plVar2[0x24] == param_3 && (plVar2[0x23] == param_2)))) {
      (**(code **)(*plVar2 + 0x40))(plVar2,param_1);
    }
    uVar4 = (u32)((int)uVar3 + 1);
    uVar3 = (u64)((u64)uVar4);
    plVar2 = (s64 *)(plVar2 + 0x6e);
  } while ((int)uVar4 < 0x400);
  return;
}

namespace ext { extern u8 DAT_180677670[]; void FUN_180134f50(); void FUN_18018c520(); }
// FUNCTION: MAIN 0x1801932d0
extern "C" u64 * FUN_1801932d0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  ((u64 *(*)(u64, u64, u64, u64, u64))ext::FUN_18018c520)((u64)(param_1), 0, 0, (u64)(param_4), 0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_180677670);
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  *(u64 *)((s64)param_1 + 0x13c) = 0;
  *(u64 *)((s64)param_1 + 0x144) = 0;
  *(u64 *)((s64)param_1 + 0x14c) = 0;
  *(u64 *)((s64)param_1 + 0x154) = 0;
  *(u64 *)((s64)param_1 + 0x15c) = 0;
  *(u64 *)((s64)param_1 + 0x164) = 0;
  *(u64 *)((s64)param_1 + 0x16c) = 0;
  *(u64 *)((s64)param_1 + 0x174) = 0;
  *(u64 *)((s64)param_1 + 0x17c) = 0;
  *(u64 *)((s64)param_1 + 0x184) = 0;
  *(u64 *)((s64)param_1 + 0x18c) = 0;
  *(u64 *)((s64)param_1 + 0x194) = 0;
  *(u64 *)((s64)param_1 + 0x19c) = 0;
  *(u64 *)((s64)param_1 + 0x1a4) = 0;
  *(u16 *)((s64)param_1 + 0x1ae) = 0;
  *(u8 *)(param_1 + 0x36) = 0;
  ((u64(*)(u64))ext::FUN_180134f50)((u64)(param_1 + 0x38));
  param_1[0x32] = 0;
  *(u32 *)(param_1 + 0x33) = 0;
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1809790a4[]; extern u8 DAT_18099ff70[]; extern u8 DAT_18099ff90[]; extern u8 DAT_18099ffb0[]; }
// FUNCTION: MAIN 0x180193620
extern "C" void FUN_180193620()
{
  u32 uVar1;
  u64 uVar2;
  u32 *puVar3;
  u32 uVar4;
  u64 uVar5;
  uVar5 = (u64)(0);
  puVar3 = (u32 *)(((u8 *)ext::DAT_1809790a4));
  do {
    uVar2 = (u64)(uVar5 >> 5);
    uVar4 = (u32)(0x80000000 >> ((u8)uVar5 & 0x1f));
    if (((((((u32 *)ext::DAT_18099ff70))[uVar2] & uVar4) != 0) && (((((u32 *)ext::DAT_18099ff90))[uVar2] & uVar4) == 0)) &&
       (((((u32 *)ext::DAT_18099ffb0))[uVar2] & uVar4) == 0)) {
      D2_LOCKCAS2_OR(*puVar3, 0x40000000);
    }
    uVar4 = (u32)((int)uVar5 + 1);
    uVar5 = (u64)((u64)uVar4);
    puVar3 = (u32 *)(puVar3 + 0x9c);
  } while ((int)uVar4 < 0x100);
  return;
}

namespace ext { extern u8 DAT_18097911c[]; extern u8 DAT_18099ff70[]; extern u8 DAT_18099ff90[]; extern u8 DAT_18099ffb0[]; void FUN_18019a280(); }
// FUNCTION: MAIN 0x1801936a0
extern "C" void FUN_1801936a0()
{
  D2Buf<88> d2fr_58_b;
  u64 uVar1;
  u32 uVar2;
  short *psVar3;
  u64 uVar4;
  u8 auStack_78 [32];
  char *const local_58 = (char *)((u8 *)d2fr_58_b.w);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_58_b.w + 64);
  uVar4 = (u64)(0);
  psVar3 = (short *)(((u8 *)ext::DAT_18097911c));
  do {
    uVar1 = (u64)(uVar4 >> 5);
    uVar2 = (u32)(0x80000000 >> ((u8)uVar4 & 0x1f));
    if ((((((((u32 *)ext::DAT_18099ff70))[uVar1] & uVar2) != 0) && (((((u32 *)ext::DAT_18099ff90))[uVar1] & uVar2) == 0)) &&
        (((((u32 *)ext::DAT_18099ffb0))[uVar1] & uVar2) == 0)) &&
       (((*psVar3 == 1 && ((*(u8 *)(psVar3 + -0x3a) & 0x50) == 0)) && (psVar3[-2] == 0)))) {
      ((u64(*)(char *, u32))ext::FUN_18019a280)((char *)(local_58), 1);
    }
    uVar2 = (u32)((int)uVar4 + 1);
    uVar4 = (u64)((u64)uVar2);
    psVar3 = (short *)(psVar3 + 0x138);
  } while ((int)uVar2 < 0x100);
  return;
}

namespace ext { extern u8 DAT_1809790a0[]; extern u8 DAT_18099ff70[]; extern u8 DAT_18099ff90[]; extern u8 DAT_18099ffb0[]; }
// FUNCTION: MAIN 0x180193750
extern "C" void FUN_180193750(char param_1)
{
  u32 uVar1;
  bool bVar2;
  u64 uVar3;
  int *piVar4;
  u32 uVar5;
  u64 uVar6;
  piVar4 = (int *)(((u8 *)ext::DAT_1809790a0));
  uVar6 = (u64)(0);
  do {
    uVar3 = (u64)(uVar6 >> 5);
    uVar5 = (u32)(0x80000000 >> ((u8)uVar6 & 0x1f));
    if (((((((u32 *)ext::DAT_18099ff70))[uVar3] & uVar5) != 0) && (((((u32 *)ext::DAT_18099ff90))[uVar3] & uVar5) == 0)) &&
       (((((u32 *)ext::DAT_18099ffb0))[uVar3] & uVar5) == 0)) {
      if ((*(s64 *)(piVar4 + -2) == 0) && (*piVar4 - 0x2200U < 0x20)) {
        bVar2 = (bool)(true);
      }
      else {
        bVar2 = (bool)(false);
      }
      if (((param_1 == '\x01') && (bVar2)) || ((*(u8 *)(piVar4 + 2) & 0x10) == 0)) {
        do {
          uVar1 = (u32)(piVar4[1]);
        } while (!D2_CAS(&(piVar4[1]), uVar1 | 0x40000000, uVar1));
      }
    }
    uVar5 = (u32)((int)uVar6 + 1);
    uVar6 = (u64)((u64)uVar5);
    piVar4 = (int *)(piVar4 + 0x9c);
  } while ((int)uVar5 < 0x100);
  return;
}

namespace ext { extern u8 DAT_180978f70[]; extern u8 DAT_18099ff70[]; extern u8 DAT_18099ff90[]; extern u8 DAT_18099ffb0[]; }
// FUNCTION: MAIN 0x180193810
extern "C" int FUN_180193810(s64 param_1, int param_2, u16 param_3, u8 param_4)
{
  u32 uVar1;
  u32 uVar2;
  s64 *plVar3;
  int iVar4;
  u32 uVar5;
  iVar4 = (int)(0);
  plVar3 = (s64 *)(((u8 *)ext::DAT_180978f70));
  uVar5 = (u32)(0);
  do {
    uVar1 = (u32)(uVar5 >> 5);
    uVar2 = (u32)(0x80000000 >> ((u8)uVar5 & 0x1f));
    if ((((((((u32 *)ext::DAT_18099ff70))[uVar1] & uVar2) != 0) && (((((u32 *)ext::DAT_18099ff90))[uVar1] & uVar2) == 0)) &&
        (((((u32 *)ext::DAT_18099ffb0))[uVar1] & uVar2) == 0)) &&
       ((plVar3[0x25] == param_1 && ((int)plVar3[0x26] == param_2)))) {
      (**(code **)(*plVar3 + 0x20))(plVar3,param_3,param_4);
      iVar4 = (int)(iVar4 + 1);
    }
    uVar5 = (u32)(uVar5 + 1);
    plVar3 = (s64 *)(plVar3 + 0x4e);
  } while ((int)uVar5 < 0x100);
  return (int)(iVar4);
}

namespace ext { extern u8 DAT_1809790a0[]; extern u8 DAT_18099ff70[]; extern u8 DAT_18099ff90[]; extern u8 DAT_18099ffb0[]; }
// FUNCTION: MAIN 0x180193a50
extern "C" void FUN_180193a50(s64 param_1, int param_2)
{
  u32 uVar1;
  u64 uVar2;
  u32 uVar3;
  int *piVar4;
  u64 uVar5;
  piVar4 = (int *)(((u8 *)ext::DAT_1809790a0));
  uVar5 = (u64)(0);
  do {
    uVar2 = (u64)(uVar5 >> 5);
    uVar3 = (u32)(0x80000000 >> ((u8)uVar5 & 0x1f));
    if ((((((((u32 *)ext::DAT_18099ff70))[uVar2] & uVar3) != 0) && (((((u32 *)ext::DAT_18099ff90))[uVar2] & uVar3) == 0)) &&
        (((((u32 *)ext::DAT_18099ffb0))[uVar2] & uVar3) == 0)) &&
       ((*(s64 *)(piVar4 + -2) == param_1 && (*piVar4 == param_2)))) {
      do {
        uVar1 = (u32)(piVar4[1]);
      } while (!D2_CAS(&(piVar4[1]), uVar1 | 0x40000000, uVar1));
    }
    uVar3 = (u32)((int)uVar5 + 1);
    uVar5 = (u64)((u64)uVar3);
    piVar4 = (int *)(piVar4 + 0x9c);
  } while ((int)uVar3 < 0x100);
  return;
}

namespace ext { extern u8 DAT_1809790a8[]; extern u8 DAT_18099ff70[]; extern u8 DAT_18099ff90[]; extern u8 DAT_18099ffb0[]; }
// FUNCTION: MAIN 0x180193ae0
extern "C" void FUN_180193ae0(u32 param_1, char param_2)
{
  u32 uVar1;
  u64 uVar2;
  u32 uVar3;
  u32 *puVar4;
  u64 uVar5;
  puVar4 = (u32 *)((u32 *)&(*(u64*)ext::DAT_1809790a8));
  uVar5 = (u64)(0);
  do {
    uVar2 = (u64)(uVar5 >> 5);
    uVar3 = (u32)(0x80000000 >> ((u8)uVar5 & 0x1f));
    if (((((((u32 *)ext::DAT_18099ff70))[uVar2] & uVar3) != 0) && (((((u32 *)ext::DAT_18099ff90))[uVar2] & uVar3) == 0)) &&
       (((((u32 *)ext::DAT_18099ffb0))[uVar2] & uVar3) == 0)) {
      if (param_2 == '\x01') {
        if ((*puVar4 & param_1) != 0) {
LAB_180193b50:
          do {
            uVar1 = (u32)(puVar4[-1]);
          } while (!D2_CAS(&(puVar4[-1]), uVar1 | 0x40000000, uVar1));
        }
      }
      else if ((param_2 == '\0') && ((*puVar4 & param_1) == 0)) goto LAB_180193b50;
    }
    uVar3 = (u32)((int)uVar5 + 1);
    uVar5 = (u64)((u64)uVar3);
    puVar4 = (u32 *)(puVar4 + 0x9c);
    if (0xff < (int)uVar3) {
      return;
    }
  } while( true );
}

namespace ext { extern u8 DAT_18097911c[]; extern u8 DAT_18099ff70[]; extern u8 DAT_18099ff90[]; extern u8 DAT_18099ffb0[]; }
// FUNCTION: MAIN 0x180193b80
extern "C" void FUN_180193b80(int param_1, char param_2)
{
  u32 uVar1;
  u64 uVar2;
  u32 uVar3;
  short *psVar4;
  u64 uVar5;
  psVar4 = (short *)(((u8 *)ext::DAT_18097911c));
  uVar5 = (u64)(0);
  do {
    uVar2 = (u64)(uVar5 >> 5);
    uVar3 = (u32)(0x80000000 >> ((u8)uVar5 & 0x1f));
    if (((((((u32 *)ext::DAT_18099ff70))[uVar2] & uVar3) != 0) && (((((u32 *)ext::DAT_18099ff90))[uVar2] & uVar3) == 0)) &&
       (((((u32 *)ext::DAT_18099ffb0))[uVar2] & uVar3) == 0)) {
      if (param_2 == '\0') {
        if (*psVar4 == param_1) {
LAB_180193bf3:
          D2_LOCKCAS2_OR(*(u32 *)(psVar4 + -0x3c), 0x40000000);
        }
      }
      else if ((param_2 == '\x01') && (*psVar4 != param_1)) goto LAB_180193bf3;
    }
    uVar3 = (u32)((int)uVar5 + 1);
    uVar5 = (u64)((u64)uVar3);
    psVar4 = (short *)(psVar4 + 0x138);
    if (0xff < (int)uVar3) {
      return;
    }
  } while( true );
}

namespace ext { extern u8 DAT_1809790a4[]; extern u8 DAT_18099ff70[]; extern u8 DAT_18099ff90[]; extern u8 DAT_18099ffb0[]; }
// FUNCTION: MAIN 0x180193c30
extern "C" void FUN_180193c30()
{
  u32 uVar1;
  u64 uVar2;
  u32 *puVar3;
  u32 uVar4;
  u64 uVar5;
  uVar5 = (u64)(0);
  puVar3 = (u32 *)(((u8 *)ext::DAT_1809790a4));
  do {
    uVar2 = (u64)(uVar5 >> 5);
    uVar4 = (u32)(0x80000000 >> ((u8)uVar5 & 0x1f));
    if ((((((((u32 *)ext::DAT_18099ff70))[uVar2] & uVar4) != 0) && (((((u32 *)ext::DAT_18099ff90))[uVar2] & uVar4) == 0)) &&
        (((((u32 *)ext::DAT_18099ffb0))[uVar2] & uVar4) == 0)) && ((puVar3[1] & 2) != 0)) {
      D2_LOCKCAS2_OR(*puVar3, 0x40000000);
    }
    uVar4 = (u32)((int)uVar5 + 1);
    uVar5 = (u64)((u64)uVar4);
    puVar3 = (u32 *)(puVar3 + 0x9c);
  } while ((int)uVar4 < 0x100);
  return;
}

namespace ext { extern u8 DAT_180979090[]; extern u8 DAT_18099ff70[]; extern u8 DAT_18099ff90[]; extern u8 DAT_18099ffb0[]; }
// FUNCTION: MAIN 0x180194010
extern "C" void FUN_180194010()
{
  int *piVar1;
  u32 uVar2;
  u64 *puVar3;
  u32 uVar4;
  u32 uVar5;
  puVar3 = (u64 *)(((u8 *)ext::DAT_180979090));
  uVar5 = (u32)(0);
  do {
    uVar2 = (u32)(uVar5 >> 5);
    uVar4 = (u32)(0x80000000 >> ((u8)uVar5 & 0x1f));
    if ((((((((u32 *)ext::DAT_18099ff70))[uVar2] & uVar4) != 0) && (((((u32 *)ext::DAT_18099ffb0))[uVar2] & uVar4) == 0)) &&
        (((((u32 *)ext::DAT_18099ff90))[uVar2] & uVar4) == 0)) &&
       ((piVar1 = (int *)*puVar3, piVar1 != (int *)0x0 &&
        ((*piVar1 == -0x10101011 || (piVar1[0x350] < 0)))))) {
      *(u16 *)((s64)puVar3 + 0x8a) = 0;
      D2_LOCKCAS2_OR(*(u32 *)((s64)puVar3 + 0x14), 0x40000000);
    }
    uVar5 = (u32)(uVar5 + 1);
    puVar3 = (u64 *)(puVar3 + 0x4e);
  } while ((int)uVar5 < 0x100);
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; void FUN_1801bd6e0(); void FUN_18023b750(); }
// FUNCTION: MAIN 0x1801950d0
extern "C" u32 FUN_1801950d0(s64 param_1)
{
  u32 uVar1;
  u8 xo_AL;
  char cVar2;
  u32 uVar3;
  int iVar4;
  float fVar5;
  bool f6_cont_1f = false;
#if defined(OPENKAMI_F6) || defined(__clang__)
  if (F6RStep() != 1.0f) {
    // F6: Multi-frame effects age & expire only on 30 Hz instants (F6RTick30() in EspStep.cpp).
    // If a multi-frame emitter decrements +0x19c on mid-ticks (!F6RTick30()), its spawn phase can drift 1 tick
    // ahead of expiry (overlapping old+new glow halos = periodic 2x brightness pulse, e.g. lantern glow (1,29)
    // lim=8/per=8) or 1 tick behind (single-tick dip). Lock all non-1-frame emitters to F6RTick30() so spawns
    // and expiries stay in exact lockstep at 60 Hz, regardless of creation phase.
    // Only continuous 1..2-frame expiring emitters (lim in 1..2, no-expire bit 26 clear, period <= lim, no period
    // ramp) run every 60 Hz tick to match EspOneFrame's per-tick aging without 1/0 blackout flicker.
    s64 rec_ = *(s64 *)(param_1 + 0x110);
    if (rec_ != 0) {
      int ov_lim_ = *(int *)(param_1 + 0x204);
      short lim_ = ov_lim_ != 0 ? (short)ov_lim_ : *(short *)(rec_ + 0x0c);
      bool no_exp_ = ((*(u32 *)(rec_ + 4) >> 26) & 1u) != 0;
      // 2026-11-30: the emitter-clamped life (+0x244) counts too, and the period /
      // ramp no longer exclude: the Celestial Brush shadow dot (2,0x5c) fell out of the every-tick set and flickered
      // again; a 1-frame emitter with a long period keeps its real-time period below (reload scaled only if <= 2)
      u16 em_life_ = *(u16 *)(param_1 + 0x244);
      // Between two instants, the remaining life is the one of the last instant: the emitter must not change over to
      // every tick in the middle of a 30 Hz frame, while its older particles still wait for the next instant.
      float elapsed_ = *(float *)(param_1 + 0x248);
      if (!F6RTick30()) {
        bool slow_ = ((*(u32 *)(param_1 + 0x134) >> 0x19 & 1) != 0) && ((bool(*)(s64))ext::FUN_18023b750)((s64)(((u8 *)ext::DAT_1809c1f50)));
        elapsed_ -= slow_ ? 0.25f * F6RStep() : F6RStep();
      }
      int rem_life_ = em_life_ != 0 ? (int)em_life_ - (int)(short)(s64)elapsed_ : 0;
      bool ends_ = em_life_ != 0 && rem_life_ <= 2;
      f6_cont_1f = !no_exp_ && ((lim_ > 0 && lim_ <= 2) || ends_);
      // a burst of two-frame particles spawns once, on an instant (F6Esp.h)
      if (!ends_ && F6EstRecIsTwoFrameBurst((const u8 *)rec_, lim_))
        f6_cont_1f = false;
    }
    if (!f6_cont_1f && !F6RTick30()) {
      return (u32)(0);
    }
  }
#endif
  if ((float)(int)*(short *)(param_1 + 0x1a6) < *(float *)(param_1 + 0x1a0)) {
    if ((*(short *)(param_1 + 0x1a8) < 1) || (*(float *)(param_1 + 0x1a0) <= (float)(int)*(short *)(param_1 + 0x1a8))) {
      if (((*(u8 *)(*(s64 *)(param_1 + 0x110) + 2) & 1) == 0) || (xo_AL = ((u64(*)(int *))ext::FUN_1801bd6e0)((int *)((int *)(param_1 + 0x240))), 3 < (xo_AL & 7))) {
        float f6_dec = f6_cont_1f ? F6RStep() : 1.0f;
        if (((*(u32 *)(param_1 + 0x134) >> 0x19 & 1) == 0) || (cVar2 = ((bool(*)(s64))ext::FUN_18023b750)((s64)(((u8 *)ext::DAT_1809c1f50))), cVar2 == '\0')) {
          fVar5 = (float)(*(float *)(param_1 + 0x19c) - (f6_dec == 1.0f ? 1.0f : f6_dec));
        }
        else {
          fVar5 = (float)(*(float *)(param_1 + 0x19c) - (f6_dec == 1.0f ? 0.25f : 0.25f * f6_dec));
        }
        *(float *)(param_1 + 0x19c) = fVar5;
        if (fVar5 <= 0.0f) {
          iVar4 = (int)(0);
          fVar5 = (float)((float)*(u8 *)(*(s64 *)(param_1 + 0x110) + 0xbd));
          *(float *)(param_1 + 0x19c) = fVar5;
          cVar2 = (char)(*(char *)(*(s64 *)(param_1 + 0x110) + 0x137));
          if ((cVar2 != '\0') && (fVar5 = (float)(int)((*(float *)(param_1 + 0x1a0) /
                                   (float)(int)*(short *)(param_1 + 0x1a8)) * (float)(int)cVar2) + fVar5, *(float *)(param_1 + 0x19c) = fVar5, fVar5 < 0.0f)) {
            *(u32 *)(param_1 + 0x19c) = 0;
          }
          if (((*(u32 *)(param_1 + 0x134) >> 0x19 & 1) != 0) && (cVar2 = ((bool(*)(s64))ext::FUN_18023b750)((s64)(((u8 *)ext::DAT_1809c1f50))), cVar2 != '\0')) {
            *(float *)(param_1 + 0x19c) = *(float *)(param_1 + 0x19c) + 0.99f;
          }
          if (f6_cont_1f && F6RStep() != 1.0f) {
            float r_ = *(float *)(param_1 + 0x19c);
            float c_ = (float)(int)r_;
            if (c_ < r_)
              c_ += 1.0f;
            if (c_ < 1.0f)
              c_ = 1.0f;
            *(float *)(param_1 + 0x19c) = c_ <= 2.0f ? c_ * F6RStep() : c_;
          }
          cVar2 = (char)(*(char *)(*(s64 *)(param_1 + 0x110) + 0xbc));
          if ('\0' < cVar2) {
            iVar4 = (int)((int)cVar2);
          }
          return (u32)(iVar4);
        }
      }
    }
    else {
      D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x134), 0x40000000);
    }
  }
  return (u32)(0);
}

namespace ext { void FUN_18018dd80(); void FUN_180193810(); }
// FUNCTION: MAIN 0x180198430
extern "C" int FUN_180198430(s64 param_1, u64 param_2, u16 param_3, u8 param_4)
{
  int iVar1;
  int iVar2;
  if ((param_1 == 0) && ((int)param_2 == -1)) {
    iVar2 = (int)(0);
  }
  else {
    iVar1 = (int)(((int(*)(s64, int, u8, u8))ext::FUN_18018dd80)((s64)(param_1), (int)(param_2), (u8)((char)param_3), (u8)(param_4)));
    iVar2 = (int)(((int(*)(s64, int, u16, u8))ext::FUN_180193810)((s64)(param_1), (int)(param_2 & 0xffffffff), (u16)(param_3), (u8)(param_4)));
    iVar2 = (int)(iVar2 + iVar1);
  }
  return (int)(iVar2);
}

namespace ext { void FUN_18018df30(); void FUN_180193a50(); }
// FUNCTION: MAIN 0x180198670
extern "C" void FUN_180198670(s64 param_1, int param_2, int param_3)
{
  if ((param_1 != 0) || (param_2 != -1)) {
    if (param_3 != 0) {
      switch (param_3) {
      case 1:
        ((u64(*)(s64, int))ext::FUN_18018df30)((s64)(param_1), (int)(param_2));
        return;
        break;
      case 2:
        break;
      default:
        return;
        break;
      }
      ((u64(*)(s64, int))ext::FUN_18018df30)((s64)(param_1), (int)(param_2));
    }
    ((u64(*)(s64, int))ext::FUN_180193a50)((s64)(param_1), (int)(param_2));
  }
  return;
}

namespace ext { void FUN_18018dfe0(); void FUN_180193ae0(); }
// FUNCTION: MAIN 0x1801986d0
extern "C" void FUN_1801986d0(u32 param_1, int param_2)
{
  if (param_2 != 0) {
    switch (param_2) {
    case 1:
      ((u64(*)(u32))ext::FUN_18018dfe0)((u32)(param_1));
      return;
      break;
    case 2:
      break;
    default:
      return;
      break;
    }
    ((u64(*)(u32))ext::FUN_18018dfe0)((u32)(param_1));
  }
  ((u64(*)(u32, char))ext::FUN_180193ae0)((u32)(param_1), '\x01');
  return;
}

namespace ext { void FUN_18018e080(); void FUN_180193b80(); }
// FUNCTION: MAIN 0x180198710
extern "C" void FUN_180198710(int param_1, int param_2)
{
  if (param_2 != 0) {
    switch (param_2) {
    case 1:
      ((u64(*)(int))ext::FUN_18018e080)((int)(param_1));
      return;
      break;
    case 2:
      break;
    default:
      return;
      break;
    }
    ((u64(*)(int))ext::FUN_18018e080)((int)(param_1));
  }
  ((u64(*)(int, char))ext::FUN_180193b80)((int)(param_1), '\0');
  return;
}

namespace ext { void FUN_18018edf0(); void FUN_180193a50(); }
// FUNCTION: MAIN 0x180198750
extern "C" void FUN_180198750(s64 param_1, int param_2)
{
  int iVar1;
  u32 uVar2;
  uVar2 = (u32)(1 << ((u8)param_2 & 0x1f));
  if ((uVar2 & *(u32 *)(param_1 + 0x85c)) != 0) {
    iVar1 = (int)(param_2 + 0x2200);
    *(u32 *)(param_1 + 0x85c) = ~uVar2 & *(u32 *)(param_1 + 0x85c);
    if (iVar1 != -1) {
      ((u64(*)(s64, int, u8))ext::FUN_18018edf0)(0, (int)(iVar1), 10);
      ((u64(*)(s64, int))ext::FUN_180193a50)(0, (int)(iVar1));
      return;
    }
  }
  return;
}

namespace ext { void FUN_180198510(); void FUN_18019c530(); }
// FUNCTION: MAIN 0x1801987c0
extern "C" u64 FUN_1801987c0(s64 param_1, u32 param_2, s64 param_3, float param_4)
{
  char *pcVar1;
  s64 *plVar2;
  u64 uVar3;
  s64 *plVar4;
  u16 uVar5;
  u32 uVar6;
  s64 *plVar8;
  u64 uVar7;
  plVar4 = (s64 *)((s64 *)(param_1 + 0x4480));
  while (*(u16 *)(plVar4 + 4) < param_2) {
    plVar4 = (s64 *)((s64 *)plVar4[1]);
    if (plVar4 == (s64 *)0x0) {
      return (u64)(0xffffffff);
    }
  }
  uVar7 = (u64)(0);
  uVar5 = (u16)((u16)param_2);
  if (*(u16 *)(plVar4 + 4) == param_2) {
    plVar8 = (s64 *)(plVar4);
    if ((*plVar4 != 0) || (plVar4[1] != 0)) {
      if ((s64 *)plVar4[1] != (s64 *)0x0) {
        *(s64 *)plVar4[1] = *plVar4;
      }
      if (*plVar4 != 0) {
        *(s64 *)(*plVar4 + 8) = plVar4[1];
      }
      ((u64(*)(s64))ext::FUN_180198510)((s64)(param_1));
    }
  }
  else {
    pcVar1 = (char *)((char *)(param_1 + 0x10));
    uVar3 = (u64)(uVar7);
    while (*pcVar1 != '\0') {
      uVar6 = (u32)((int)uVar3 + 1);
      uVar3 = (u64)((u64)uVar6);
      pcVar1 = (char *)(pcVar1 + 0x28);
      if (0x1f < uVar6) {
        return (u64)(0xffffffff);
      }
    }
    plVar8 = (s64 *)((s64 *)(param_1 + uVar3 * 0x28));
    *(u8 *)(plVar8 + 2) = 1;
    if (plVar8 == (s64 *)0x0) {
      return (u64)(0xffffffff);
    }
    plVar8[3] = plVar4[3];
    *(u16 *)(plVar8 + 4) = uVar5;
    plVar4[3] = plVar4[3] + (u64)(param_2 & 0xffff) * 0x10;
    *(u16 *)(plVar4 + 4) = (short)plVar4[4] - uVar5;
  }
  plVar2 = (s64 *)((s64 *)(param_1 + 0x500));
  do {
    if (*plVar2 == 0) {
      *(s64 **)(param_1 + 0x500 + uVar7 * 8) = plVar8;
      if ((int)uVar7 != -1) {
        ((u64(*)(s64, s64, u16))ext::FUN_18019c530)((s64)((s64)plVar8), (s64)(param_3), (u16)(uVar5));
        *(u8 *)((s64)plVar8 + 0x11) = 1;
        *(float *)((s64)plVar8 + 0x24) = param_4 * 0.85f;
        return (u64)(uVar7);
      }
      break;
    }
    uVar6 = (u32)((int)uVar7 + 1);
    uVar7 = (u64)((u64)uVar6);
    plVar2 = (s64 *)(plVar2 + 1);
  } while (uVar6 < 0x20);
  if ((plVar8 != plVar4) && (*(short *)((s64)plVar8 + 0x12) == 0)) {
    *plVar8 = 0;
    plVar8[1] = 0;
    *(u32 *)(plVar8 + 2) = 0;
    *(u32 *)(plVar8 + 4) = 0;
    plVar8[3] = 0;
  }
  return (u64)(0xffffffff);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; void FUN_1801989f0(); }
// FUNCTION: MAIN 0x180198bb0
extern "C" void FUN_180198bb0(u32 param_1, u32 param_2, u64 param_3, s64 param_4, u32 param_5)
{
  D2Buf<136> d2fr_88_b;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_88_b.w + 48);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_88_b.w + 56);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_88_b.w + 76);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_88_b.w + 80);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_88_b.w + 96);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_88_b.w + 112);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_88_b.w + 116);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_88_b.w + 118);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  if (param_4 == 0) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
    local_58 = (u64)(0x3f8000003f800000);
    uStack_50 = (u64)(0x3f8000003f800000);
    local_48 = (u64)(0x3f800000);
    local_40 = (u32)(0);
    local_3c = (u32)(0xff0000ff);
    local_38 = (u64)(0);
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
    local_40 = (u32)(local_40 | 0x20);
    local_18 = (u32)(0);
    local_14 = (u8)(0);
    local_12 = (u16)(0);
    local_10 = (u64)(0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(param_1), (int)(param_2), (s64)(param_3), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,param_5)), 0xffffffffffffffff);
  }
  else {
    *(u32 *)(param_4 + 0x48) = *(u32 *)(param_4 + 0x48) | 0x20;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(param_1), (int)(param_2), (s64)(param_3), (s64)(param_4), (u64)(CONCAT44(in_stack_ffffffffffffff6c,param_5)), 0xffffffffffffffff);
  }
  return;
}

namespace ext { void FUN_18018edf0(); void FUN_180193a50(); }
// FUNCTION: MAIN 0x180199500
extern "C" void FUN_180199500(s64 param_1, int param_2, int param_3, u8 param_4)
{
  if ((param_1 != 0) || (param_2 != -1)) {
    if (param_3 != 0) {
      switch (param_3) {
      case 1:
        ((u64(*)(s64, int, u8))ext::FUN_18018edf0)((s64)(param_1), (int)(param_2), (u8)(param_4));
        return;
        break;
      case 2:
        break;
      default:
        return;
        break;
      }
      ((u64(*)(s64, int, u8))ext::FUN_18018edf0)((s64)(param_1), (int)(param_2), (u8)(param_4));
    }
    ((u64(*)(s64, int))ext::FUN_180193a50)((s64)(param_1), (int)(param_2));
  }
  return;
}

namespace ext { void FUN_18018eea0(); void FUN_180193ae0(); }
// FUNCTION: MAIN 0x180199560
extern "C" void FUN_180199560(u32 param_1, char param_2, u8 param_3, int param_4)
{
  if (param_4 != 0) {
    switch (param_4) {
    case 1:
      ((u64(*)(u32, char, u8))ext::FUN_18018eea0)((u32)(param_1), (char)(param_2), (u8)(param_3));
      return;
      break;
    case 2:
      break;
    default:
      return;
      break;
    }
    ((u64(*)(u32, char, u8))ext::FUN_18018eea0)((u32)(param_1), (char)(param_2), (u8)(param_3));
  }
  ((u64(*)(u32, char))ext::FUN_180193ae0)((u32)(param_1), (char)(param_2));
  return;
}

namespace ext { void FUN_18018f010(); void FUN_180193b80(); }
// FUNCTION: MAIN 0x1801995b0
extern "C" void FUN_1801995b0(int param_1, u32 param_2, int param_3, u8 param_4, char param_5)
{
  if (param_3 != 0) {
    switch (param_3) {
    case 1:
      ((u64(*)(int, u32, u8, char))ext::FUN_18018f010)((int)(param_1), (u32)(param_2), (u8)(param_4), (char)(param_5));
      return;
      break;
    case 2:
      break;
    default:
      return;
      break;
    }
    ((u64(*)(int, u32, u8, char))ext::FUN_18018f010)((int)(param_1), (u32)(param_2), (u8)(param_4), (char)(param_5));
  }
  ((u64(*)(int, char))ext::FUN_180193b80)((int)(param_1), (char)(param_5));
  return;
}

namespace ext { void FUN_18018ef60(); void FUN_180193b80(); }
// FUNCTION: MAIN 0x180199610
extern "C" void FUN_180199610(int param_1, int param_2, u8 param_3)
{
  if (param_2 != 0) {
    switch (param_2) {
    case 1:
      ((u64(*)(int, u8))ext::FUN_18018ef60)((int)(param_1), (u8)(param_3));
      return;
      break;
    case 2:
      break;
    default:
      return;
      break;
    }
    ((u64(*)(int, u8))ext::FUN_18018ef60)((int)(param_1), (u8)(param_3));
  }
  ((u64(*)(int, char))ext::FUN_180193b80)((int)(param_1), '\0');
  return;
}

namespace ext { void FUN_180199790(); }
// FUNCTION: MAIN 0x1801998f0
extern "C" u8 FUN_1801998f0(int *param_1, int param_2, u64 param_3)
{
  u32 uVar1;
  int *piVar3;
  u64 uVar4;
  int *piVar5;
  u64 uVar2;
  uVar4 = (u64)(0);
  uVar2 = (u64)(uVar4);
  piVar5 = (int *)(param_1);
  do {
    piVar3 = (int *)(param_1);
    if (*piVar5 == param_2) {
      piVar5 = (int *)(param_1 + uVar2 * 8);
      if (piVar5 != (int *)0x0) {
        piVar5[6] = piVar5[6] + 1;
        return (u8)((1));
      }
      break;
    }
    uVar1 = (u32)((int)uVar2 + 1);
    uVar2 = (u64)((u64)uVar1);
    piVar5 = (int *)(piVar5 + 8);
  } while (uVar1 < 0x40);
  do {
    if (*piVar3 == 5) {
      ((u64(*)(int *, int, u64))ext::FUN_180199790)((int *)(param_1 + uVar4 * 8), (int)(param_2), (u64)(param_3));
      return (u8)((1));
    }
    uVar1 = (u32)((int)uVar4 + 1);
    uVar4 = (u64)((u64)uVar1);
    piVar3 = (int *)(piVar3 + 8);
  } while (uVar1 < 0x40);
  return (u8)((u64)piVar3 & 0xffffffffffffff00);
}

namespace ext { void FUN_180199790(); }
// FUNCTION: MAIN 0x180199e50
extern "C" void FUN_180199e50(s64 param_1, int param_2, u64 param_3)
{
  int *piVar1;
  u32 uVar2;
  int *piVar4;
  u64 uVar5;
  int *piVar6;
  u64 uVar3;
  piVar1 = (int *)((int *)(param_1 + 0x38));
  uVar5 = (u64)(0);
  uVar3 = (u64)(uVar5);
  piVar6 = (int *)(piVar1);
  do {
    piVar4 = (int *)(piVar1);
    if (*piVar6 == param_2) {
      piVar6 = (int *)(piVar1 + uVar3 * 8);
      if (piVar6 != (int *)0x0) {
        piVar6[6] = piVar6[6] + 1;
        return;
      }
      break;
    }
    uVar2 = (u32)((int)uVar3 + 1);
    uVar3 = (u64)((u64)uVar2);
    piVar6 = (int *)(piVar6 + 8);
  } while (uVar2 < 0x40);
  do {
    if (*piVar4 == 5) {
      ((u64(*)(int *, int, u64))ext::FUN_180199790)((int *)(piVar1 + uVar5 * 8), (int)(param_2), (u64)(param_3));
      return;
    }
    uVar2 = (u32)((int)uVar5 + 1);
    uVar5 = (u64)((u64)uVar2);
    piVar4 = (int *)(piVar4 + 8);
  } while (uVar2 < 0x40);
  return;
}

namespace ext { extern u8 DAT_18079a398[]; }
// FUNCTION: MAIN 0x180199fb0
extern "C" u32 FUN_180199fb0(u32 param_1, int param_2)
{
  u64 uVar1;
  if ((*(u64*)ext::DAT_18079a398) == 0) {
    return (u32)(1);
  }
  uVar1 = (u64)(0);
  if (param_1 < *(u32 *)((*(u64*)ext::DAT_18079a398) + 4)) {
    uVar1 = (u64)((u64)param_1);
  }
  return (u32)(*(u8 *)((s64)param_2 + 0x10 +
                  (u64)*(u32 *)((*(u64*)ext::DAT_18079a398) + 0x10 + uVar1 * 4) + (*(u64*)ext::DAT_18079a398)) + 1);
}

namespace ext { extern u8 DAT_18067801c[]; void FUN_18019c180(); void FUN_1801b16c0(); void FUN_1801b1770(); }
// FUNCTION: MAIN 0x18019a120
extern "C" u64 FUN_18019a120(s64 param_1, int param_2, int param_3)
{
  u32 uVar1;
  u64 uVar2;
  s64 lVar4;
  u64 uVar5;
  int *piVar6;
  int iVar7;
  u64 uVar3;
  if (param_2 == 3) {
    uVar2 = (u64)(((u64(*)(s64, u32))ext::FUN_18019c180)((s64)(param_1), (u32)(param_3)));
    return (u64)(uVar2);
  }
  uVar5 = (u64)(0);
  uVar3 = (u64)(uVar5);
  piVar6 = (int *)((int *)(param_1 + 0x38));
  while (*piVar6 != param_2) {
    uVar1 = (u32)((int)uVar3 + 1);
    uVar3 = (u64)((u64)uVar1);
    piVar6 = (int *)(piVar6 + 8);
    if (0x3f < uVar1) {
      return (u64)(0);
    }
  }
  piVar6 = (int *)((int *)(param_1 + 0x38) + uVar3 * 8);
  if ((piVar6 != (int *)0x0) && (piVar6 = *(int **)(piVar6 + 2), piVar6 != (int *)0x0)) {
    iVar7 = (int)(*piVar6);
    lVar4 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(piVar6), (s64)(((u8 *)ext::DAT_18067801c)), 0));
    if (lVar4 != 0) {
      iVar7 = (int)(iVar7 + -1);
    }
    if (param_3 <= iVar7) {
      if (piVar6[param_3] != 0) {
        uVar5 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(piVar6), (u32)(param_3)));
      }
      return (u64)(uVar5);
    }
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_18079ba28[]; void FUN_1801b16c0(); void FUN_1801b8750(); }
// FUNCTION: MAIN 0x18019a1f0
extern "C" u64 FUN_18019a1f0(s64 param_1, int param_2, int param_3)
{
  u32 uVar1;
  u64 uVar2;
  u64 uVar4;
  int *piVar5;
  u64 uVar3;
  if (param_2 == 0x48) {
    uVar2 = (u64)(((s64(*)(s64, int, u32))ext::FUN_1801b8750)((s64)((*(u8 **)ext::DAT_18079ba28)), 1, (u32)(param_3)));
    return (u64)(uVar2);
  }
  uVar4 = (u64)(0);
  uVar3 = (u64)(uVar4);
  piVar5 = (int *)((int *)(param_1 + 0x38));
  while (*piVar5 != param_2) {
    uVar1 = (u32)((int)uVar3 + 1);
    uVar3 = (u64)((u64)uVar1);
    piVar5 = (int *)(piVar5 + 8);
    if (0x3f < uVar1) {
      return (u64)(0);
    }
  }
  piVar5 = (int *)((int *)(param_1 + 0x38) + uVar3 * 8);
  if (((piVar5 != (int *)0x0) && (piVar5 = *(int **)(piVar5 + 4), piVar5 != (int *)0x0)) &&
     (param_3 < *piVar5)) {
    if (piVar5[(s64)param_3 + 1] != 0) {
      uVar4 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(piVar5), (u32)(param_3 + 1)));
    }
    return (u64)(uVar4);
  }
  return (u64)(0);
}

// FUNCTION: MAIN 0x18019ab90
extern "C" u8 FUN_18019ab90(s64 param_1, u32 param_2, s64 *param_3)
{
  s64 lVar1;
  u32 uVar2;
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  *param_3 = 0;
  if (param_2 < *(u32 *)(param_1 + 4)) {
    xin_RAX = (u64)((u64)param_2);
    uVar2 = (u32)(*(u32 *)(param_1 + 0x10 + xin_RAX * 4));
    if (uVar2 != 0) {
      lVar1 = (s64)(param_1 + (u64)uVar2);
      *param_3 = lVar1;
      return (u8)((1));
    }
  }
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

// FUNCTION: MAIN 0x18019abc0
extern "C" u64 FUN_18019abc0(s64 param_1, u64 param_2, s64 *param_3, s64 *param_4, s64 *param_5)
{
  *param_3 = (u64)*(u32 *)(param_1 + 4) + param_1;
  *param_4 = (u64)*(u32 *)(param_1 + 8) + param_1;
  *param_5 = (u64)*(u32 *)(param_1 + 0xc) + param_1;
  return (u64)(1);
}

// FUNCTION: MAIN 0x18019acb0
extern "C" u8 FUN_18019acb0(s64 param_1, u32 param_2, u32 param_3, s64 *param_4)
{
  u32 uVar1;
  u64 xin_RAX;
  s64 lVar2;
  xin_RAX = (u64)(0);
  *param_4 = 0;
  if (param_2 < 0x40) {
    xin_RAX = (u64)((u64)param_2);
    lVar2 = (s64)(*(s64 *)(param_1 + xin_RAX * 8));
    if (lVar2 != 0) {
      *param_4 = 0;
      lVar2 = (s64)((u64)*(u32 *)(lVar2 + 0x10) + lVar2);
      if ((param_3 < *(u32 *)(lVar2 + 4)) && (*param_4 = 0, param_3 < *(u32 *)(lVar2 + 4))) {
        xin_RAX = (u64)((u64)param_3);
        uVar1 = (u32)(*(u32 *)(lVar2 + 0x10 + xin_RAX * 4));
        if (uVar1 != 0) {
          lVar2 = (s64)(lVar2 + (u64)uVar1);
          *param_4 = lVar2;
          return (u8)((1));
        }
      }
    }
  }
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

// FUNCTION: MAIN 0x18019c180
extern "C" u64 FUN_18019c180(s64 param_1, u32 param_2)
{
  u32 uVar1;
  u64 uVar2;
  s64 lVar3;
  u32 *puVar4;
  s64 lVar5;
  lVar3 = (s64)(*(s64 *)(param_1 + 0x838));
  if (lVar3 == 0) {
    return (u64)(0);
  }
  uVar2 = (u64)(0);
  lVar5 = (s64)((u64)*(u32 *)(lVar3 + 0x10) + lVar3);
  lVar3 = (s64)((u64)*(u32 *)(lVar3 + 0x14) + lVar3);
  if (*(u32 *)(lVar5 + 0x14) != 0) {
    puVar4 = (u32 *)((u32 *)(lVar5 + 0x20));
    do {
      if (*(u16 *)((u64)*puVar4 + 0x20 + lVar5) == param_2) {
        return (u64)(lVar3 + 0x20 + (u64)*(u32 *)(lVar3 + 0x20 + uVar2 * 4));
      }
      uVar1 = (u32)((int)uVar2 + 1);
      uVar2 = (u64)((u64)uVar1);
      puVar4 = (u32 *)(puVar4 + 1);
    } while (uVar1 < *(u32 *)(lVar5 + 0x14));
  }
  return (u64)(0);
}

// FUNCTION: MAIN 0x18019c370
extern "C" u8 FUN_18019c370(int *param_1)
{
  if (*param_1 == -0x32323233) {
    return (u8)(1);
  }
  return (u8)(0);
}

// FUNCTION: MAIN 0x18019c510
extern "C" void FUN_18019c510(s64 param_1, u64 param_2, u32 param_3, u32 param_4)
{
  param_2 = (u64)(param_2 & 0xffffffff);
  *(u8 *)(param_1 + 8 + param_2 * 0xc) = 1;
  *(u32 *)(param_1 + 0xc + param_2 * 0xc) = param_3;
  *(u32 *)(param_1 + 0x10 + param_2 * 0xc) = param_4;
  return;
}

namespace ext { extern u8 DAT_180671360[]; }
// FUNCTION: MAIN 0x18019c530
extern "C" void FUN_18019c530(s64 param_1, s64 param_2, u16 param_3)
{
  s64 lVar1;
  u64 uVar2;
  if (param_3 != 0) {
    lVar1 = (s64)(0);
    uVar2 = (u64)((u64)param_3);
    do {
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(*(s64 *)(param_1 + 0x18) + lVar1)), (u64)((u8 *)(lVar1 + param_2)));
      lVar1 = (s64)(lVar1 + 0x10);
      uVar2 = (u64)(uVar2 - 1);
    } while (uVar2 != 0);
  }
  return;
}

namespace ext { void FUN_180199660(); }
// FUNCTION: MAIN 0x18019c5c0
extern "C" int FUN_18019c5c0(s64 param_1, int param_2)
{
  s64 lVar1;
  short sVar2;
  s64 lVar3;
  if (param_2 < 0x20) {
    lVar1 = (s64)(param_1 + (s64)param_2 * 8);
    lVar3 = (s64)(*(s64 *)(lVar1 + 0x500));
    if (lVar3 != 0) {
      *(short *)(lVar3 + 0x12) = *(short *)(lVar3 + 0x12) + -1;
      sVar2 = (short)(*(short *)(lVar3 + 0x12));
      if ((-1 < sVar2) && (sVar2 == 0)) {
        ((u64(*)(s64, s64 *))ext::FUN_180199660)((s64)(param_1), (s64 *)(*(s64 **)(lVar1 + 0x500)));
        *(u64 *)(lVar1 + 0x500) = 0;
      }
      return (int)((int)sVar2);
    }
  }
  return (int)(0xffffffff);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18019c850
extern "C" void FUN_18019c850(u32 param_1, u32 param_2, u64 param_3, float param_4, float param_5, float param_6, u32 param_7, u32 param_8)
{
  D2Buf<152> d2fr_98_b;
  u32 in_stack_ffffffffffffff5c;
  d2cVec &local_98 = *(d2cVec *)((u8 *)d2fr_98_b.w);
  d2cVec &local_88 = *(d2cVec *)((u8 *)d2fr_98_b.w + 16);
  d2cVec &local_78 = *(d2cVec *)((u8 *)d2fr_98_b.w + 32);
  u64 &local_68 = *(u64 *)((u8 *)d2fr_98_b.w + 48);
  u64 &uStack_60 = *(u64 *)((u8 *)d2fr_98_b.w + 56);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_98_b.w + 64);
  u32 &local_50 = *(u32 *)((u8 *)d2fr_98_b.w + 72);
  u32 &local_4c = *(u32 *)((u8 *)d2fr_98_b.w + 76);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_98_b.w + 80);
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_98_b.w + 96);
  u32 &local_28 = *(u32 *)((u8 *)d2fr_98_b.w + 112);
  u8 &local_24 = *(u8 *)((u8 *)d2fr_98_b.w + 116);
  u16 &local_22 = *(u16 *)((u8 *)d2fr_98_b.w + 118);
  u64 &local_20 = *(u64 *)((u8 *)d2fr_98_b.w + 120);
  in_stack_ffffffffffffff5c = (u32)(0);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_98), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_88));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_78));
  local_68 = (u64)(0x3f8000003f800000);
  uStack_60 = (u64)(0x3f8000003f800000);
  local_58 = (u64)(0x3f800000);
  local_50 = (u32)(0);
  local_4c = (u32)(0xff0000ff);
  local_48 = (u64)(0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_38));
  local_78.y = param_5;
  local_58 = (u64)(CONCAT44((*(u32 *)((u8 *)&local_58 + 4)),param_7));
  local_78.z = param_6;
  local_28 = (u32)(0);
  local_24 = (u8)(0);
  local_22 = (u16)(0);
  local_20 = (u64)(0);
  local_78.x = param_4;
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(param_1), (int)(param_2), (s64)(param_3), (s64)(&local_98), (u64)(CONCAT44(in_stack_ffffffffffffff5c,param_8)), 0xffffffffffffffff);
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18019ca50
extern "C" u8 FUN_18019ca50(u8 *param_1, u16 param_2)
{
  D2Buf<136> d2fr_88_b;
  u64 uVar1;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_88_b.w + 48);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_88_b.w + 56);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_88_b.w + 76);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_88_b.w + 80);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_88_b.w + 96);
  u16 &local_18 = *(u16 *)((u8 *)d2fr_88_b.w + 112);
  u16 &local_16 = *(u16 *)((u8 *)d2fr_88_b.w + 114);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_88_b.w + 116);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_88_b.w + 118);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
  local_58 = (u64)(0x3f8000003f800000);
  uStack_50 = (u64)(0x3f8000003f800000);
  local_48 = (u64)(0x3f800000);
  local_40 = (u32)(0);
  local_3c = (u32)(0xff0000ff);
  local_38 = (u64)(0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  local_18 = (u16)(0);
  local_14 = (u8)(0);
  local_12 = (u16)(0);
  local_10 = (u64)(0);
  local_16 = (u16)(param_2);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_68), (u64)(param_1));
  uVar1 = (u64)(((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 0xdd, 0, (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,0xffffffff)), 0xffffffffffffffff));
  return (u8)((1));
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; void FUN_180198670(); void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18019cb50
extern "C" u8 FUN_18019cb50(u8 *param_1, u16 param_2)
{
  D2Buf<136> d2fr_88_b;
  u64 uVar1;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_88_b.w + 48);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_88_b.w + 56);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_88_b.w + 76);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_88_b.w + 80);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_88_b.w + 96);
  u16 &local_18 = *(u16 *)((u8 *)d2fr_88_b.w + 112);
  u16 &local_16 = *(u16 *)((u8 *)d2fr_88_b.w + 114);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_88_b.w + 116);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_88_b.w + 118);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  ((u64(*)(s64, int, int))ext::FUN_180198670)(0, 0x106, 2);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
  local_58 = (u64)(0x3f8000003f800000);
  uStack_50 = (u64)(0x3f8000003f800000);
  local_48 = (u64)(0x3f800000);
  local_40 = (u32)(0);
  local_3c = (u32)(0xff0000ff);
  local_38 = (u64)(0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  local_18 = (u16)(0);
  local_14 = (u8)(0);
  local_12 = (u16)(0);
  local_10 = (u64)(0);
  local_16 = (u16)(param_2);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_68), (u64)(param_1));
  uVar1 = (u64)(((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 0xe1, 0, (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,0x106)), 0xffffffffffffffff));
  return (u8)((1));
}

namespace ext { extern u8 DAT_180799b50[]; void FUN_1801989f0(); void FUN_18019a120(); }
// FUNCTION: MAIN 0x18019cd70
extern "C" void FUN_18019cd70(u32 param_1, u32 param_2, u64 param_3, u64 param_4, u32 param_5)
{
  s64 lVar1;
  lVar1 = (s64)(((u64(*)(s64, int, int))ext::FUN_18019a120)((s64)(((u8 *)ext::DAT_180799b50)), (int)(param_1), (int)(param_2)));
  if (lVar1 != 0) {
    ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)((u64)(param_1), (u64)(param_2), (u64)(param_3), (u64)(param_4), (u64)(param_5), 0xffffffffffffffff);
  }
  return;
}

namespace ext { extern u8 DAT_1806706b0[]; extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; void FUN_1801933d0(); void FUN_1801989f0(); void FUN_1801bc8e0(); }
// FUNCTION: MAIN 0x18019cde0
extern "C" void FUN_18019cde0(u32 param_1, u32 param_2, u64 param_3, s64 param_4, s64 param_5, u32 param_6)
{
  D2Buf<136> d2fr_88_b;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_88_b.w + 48);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_88_b.w + 56);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_88_b.w + 76);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_88_b.w + 80);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_88_b.w + 96);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_88_b.w + 112);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_88_b.w + 116);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_88_b.w + 118);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
  local_58 = (u64)(0x3f8000003f800000);
  uStack_50 = (u64)(0x3f8000003f800000);
  local_48 = (u64)(0x3f800000);
  local_40 = (u32)(0);
  local_3c = (u32)(0xff0000ff);
  local_38 = (u64)(0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  local_18 = (u32)(0);
  local_14 = (u8)(0);
  local_12 = (u16)(0);
  local_10 = (u64)(0);
  if (param_5 != 0) {
    ((s64(*)(s64, s64))ext::FUN_1801933d0)((s64)(local_88), (s64)(param_5));
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_1806706b0))((u64)(local_68), (u64)((u8 *)(param_4 + 0x30)));
  ((u64(*)(float *, u64, char))ext::FUN_1801bc8e0)((float *)((float *)local_78), (u64)((u8 *)param_4), '\0');
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(param_1), (int)(param_2), (s64)(param_3), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,param_6)), 0xffffffffffffffff);
  return;
}

namespace ext { extern u8 DAT_180b65ed0[]; void FUN_18048bc40(); }
// FUNCTION: MAIN 0x18019d050
// Returns what the original leaves in rax: the result of the call it ends with (callers read it; L2 voidcheck)
extern "C" u64 FUN_18019d050(u32 param_1)
{
  return ((u64(*)(u64, u64, u64))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(param_1 >> 0x10), (u64)(param_1 & 0xff));
}

namespace ext { void FUN_180134f50(); void FUN_180198430(); void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18019d310
extern "C" u8 FUN_18019d310(u64 param_1, u32 param_2, short param_3, u8 param_4)
{
  int iVar1;
  u64 uVar2;
  u32 in_stack_ffffffffffffff6c;
  D2Buf<0x80> local_88_b; u8 *const local_88 = (u8 *)local_88_b.w;   // the FUN_180134f50 block (0x80 bytes)
  short &local_18 = *(short *)(local_88 + 0x70);
  in_stack_ffffffffffffff6c = (u32)(0);
  iVar1 = (int)(((int(*)(s64, int, u16, u8))ext::FUN_180198430)((s64)(param_1), (int)(param_2), (u16)(param_3), (u8)(param_4)));
  uVar2 = (u64)((iVar1));
  if ((iVar1 == 0) && (param_3 != 0)) {
    ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
    local_18 = (short)(param_3);
    uVar2 = (u64)(((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 0x56, (s64)(param_1), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,param_2)), 0xffffffffffffffff));
  }
  return (u8)((1));
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18019d390
extern "C" u8 FUN_18019d390(u64 param_1, u16 param_2)
{
  D2Buf<136> d2fr_88_b;
  u64 uVar1;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_88_b.w + 48);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_88_b.w + 56);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_88_b.w + 76);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_88_b.w + 80);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_88_b.w + 96);
  u16 &local_18 = *(u16 *)((u8 *)d2fr_88_b.w + 112);
  u16 &local_16 = *(u16 *)((u8 *)d2fr_88_b.w + 114);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_88_b.w + 116);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_88_b.w + 118);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
  local_58 = (u64)(0x3f8000003f800000);
  uStack_50 = (u64)(0x3f8000003f800000);
  local_48 = (u64)(0x3f800000);
  local_40 = (u32)(0);
  local_3c = (u32)(0xff0000ff);
  local_38 = (u64)(0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  local_16 = (u16)(0);
  local_14 = (u8)(0);
  local_12 = (u16)(0);
  local_10 = (u64)(0);
  local_18 = (u16)(param_2);
  uVar1 = (u64)(((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 0x56, (s64)(param_1), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,0xffffffff)), 0xffffffffffffffff));
  return (u8)((1));
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; void FUN_180140560(); void FUN_18019d0f0(); }
// FUNCTION: MAIN 0x18019d480
extern "C" u64 FUN_18019d480(u8 *param_1, int param_2)
{
  D2Buf<136> d2fr_88_b;
  u64 uVar1;
  s64 lVar2;
  u32 uVar3;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_88_b.w + 48);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_88_b.w + 56);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_88_b.w + 76);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_88_b.w + 80);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_88_b.w + 96);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_88_b.w + 112);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_88_b.w + 116);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_88_b.w + 118);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_88_b.w + 120);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
  local_58 = (u64)(0x3f8000003f800000);
  uStack_50 = (u64)(0x3f8000003f800000);
  local_48 = (u64)(0x3f800000);
  local_40 = (u32)(0);
  local_3c = (u32)(0xff0000ff);
  local_38 = (u64)(0);
  uVar1 = (u64)(((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28)));
  local_18 = (u32)(0);
  local_14 = (u8)(0);
  local_12 = (u16)(0);
  local_10 = (u64)(0);
  local_40 = (u32)(0x10);
  if (param_2 == 0) {
    uVar3 = (u32)(0xfe);
  }
  else if (param_2 == 1) {
    uVar3 = (u32)(0xff);
  }
  else {
    if (param_2 != 2) goto LAB_18019d5ca;
    uVar3 = (u32)(0x100);
  }
  lVar2 = (s64)(((s64 *(*)(u32, u32, u32, u64, s64, s64, u32))ext::FUN_18019d0f0)(0, 0, (u32)(uVar3), 0, 0, (s64)(local_88), 0x1000));
  uVar1 = (u64)(0);
  if (lVar2 != 0) {
    ((u64(*)(s64, u64))ext::FUN_180140560)((s64)(lVar2), (u64)(param_1));
    *(u64 *)(lVar2 + 0x164) = 0;
    *(u16 *)(lVar2 + 0x2c2) = 1;
    *(u16 *)(lVar2 + 0x266) = 0xffff;
    *(u32 *)(lVar2 + 0x160) = 0;
    *(u64 *)(lVar2 + 0x174) = 0;
    *(u32 *)(lVar2 + 0x170) = 0;
    return (u64)(0xffffff01);
  }
LAB_18019d5ca:
  return (u64)(uVar1 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; void FUN_180198670(); void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18019d6e0
extern "C" u8 FUN_18019d6e0(u8 *param_1, u16 param_2)
{
  D2Buf<136> d2fr_88_b;
  u64 uVar1;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_88_b.w + 48);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_88_b.w + 56);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_88_b.w + 76);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_88_b.w + 80);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_88_b.w + 96);
  u16 &local_18 = *(u16 *)((u8 *)d2fr_88_b.w + 112);
  u16 &local_16 = *(u16 *)((u8 *)d2fr_88_b.w + 114);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_88_b.w + 116);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_88_b.w + 118);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  ((u64(*)(s64, int, int))ext::FUN_180198670)(0, 0x106, 2);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
  local_58 = (u64)(0x3f8000003f800000);
  uStack_50 = (u64)(0x3f8000003f800000);
  local_48 = (u64)(0x3f800000);
  local_40 = (u32)(0);
  local_3c = (u32)(0xff0000ff);
  local_38 = (u64)(0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  local_18 = (u16)(0);
  local_14 = (u8)(0);
  local_12 = (u16)(0);
  local_10 = (u64)(0);
  local_16 = (u16)(param_2);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_68), (u64)(param_1));
  uVar1 = (u64)(((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 0xde, 0, (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,0x106)), 0xffffffffffffffff));
  return (u8)((1));
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; void FUN_180198670(); void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18019d7f0
extern "C" u8 FUN_18019d7f0(u8 *param_1, u16 param_2)
{
  D2Buf<136> d2fr_88_b;
  u64 uVar1;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_88_b.w + 48);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_88_b.w + 56);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_88_b.w + 76);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_88_b.w + 80);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_88_b.w + 96);
  u16 &local_18 = *(u16 *)((u8 *)d2fr_88_b.w + 112);
  u16 &local_16 = *(u16 *)((u8 *)d2fr_88_b.w + 114);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_88_b.w + 116);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_88_b.w + 118);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  ((u64(*)(s64, int, int))ext::FUN_180198670)(0, 0x106, 2);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
  local_58 = (u64)(0x3f8000003f800000);
  uStack_50 = (u64)(0x3f8000003f800000);
  local_48 = (u64)(0x3f800000);
  local_40 = (u32)(0);
  local_3c = (u32)(0xff0000ff);
  local_38 = (u64)(0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  local_18 = (u16)(0);
  local_14 = (u8)(0);
  local_12 = (u16)(0);
  local_10 = (u64)(0);
  local_16 = (u16)(param_2);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_68), (u64)(param_1));
  uVar1 = (u64)(((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 0xdf, 0, (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,0x106)), 0xffffffffffffffff));
  return (u8)((1));
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; void FUN_180198670(); void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18019d900
extern "C" u8 FUN_18019d900(u8 *param_1, u16 param_2)
{
  D2Buf<136> d2fr_88_b;
  u64 uVar1;
  u32 in_stack_ffffffffffffff6c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_88_b.w + 16);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_88_b.w + 32);
  u64 &local_58 = *(u64 *)((u8 *)d2fr_88_b.w + 48);
  u64 &uStack_50 = *(u64 *)((u8 *)d2fr_88_b.w + 56);
  u64 &local_48 = *(u64 *)((u8 *)d2fr_88_b.w + 64);
  u32 &local_40 = *(u32 *)((u8 *)d2fr_88_b.w + 72);
  u32 &local_3c = *(u32 *)((u8 *)d2fr_88_b.w + 76);
  u64 &local_38 = *(u64 *)((u8 *)d2fr_88_b.w + 80);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_88_b.w + 96);
  u16 &local_18 = *(u16 *)((u8 *)d2fr_88_b.w + 112);
  u16 &local_16 = *(u16 *)((u8 *)d2fr_88_b.w + 114);
  u8 &local_14 = *(u8 *)((u8 *)d2fr_88_b.w + 116);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_88_b.w + 118);
  u64 &local_10 = *(u64 *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  ((u64(*)(s64, int, int))ext::FUN_180198670)(0, 0x106, 2);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(1.0f), (float)(1.0f), (float)(1.0f), (float)(1.0f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
  local_58 = (u64)(0x3f8000003f800000);
  uStack_50 = (u64)(0x3f8000003f800000);
  local_48 = (u64)(0x3f800000);
  local_40 = (u32)(0);
  local_3c = (u32)(0xff0000ff);
  local_38 = (u64)(0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
  local_18 = (u16)(0);
  local_14 = (u8)(0);
  local_12 = (u16)(0);
  local_10 = (u64)(0);
  local_16 = (u16)(param_2);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_68), (u64)(param_1));
  uVar1 = (u64)(((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 0xe0, 0, (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,0x106)), 0xffffffffffffffff));
  return (u8)((1));
}

namespace ext { void FUN_180192a10(); }
// FUNCTION: MAIN 0x18019db00
extern "C" void FUN_18019db00(u32 param_1, u32 param_2, u32 param_3, u32 param_4, u32 param_5, u64 param_6, u64 param_7, u64 param_8, u32 param_9)
{
  D2Buf<56> d2fr_38_b;
  u32 &local_38 = *(u32 *)((u8 *)d2fr_38_b.w);
  u32 &local_34 = *(u32 *)((u8 *)d2fr_38_b.w + 4);
  u32 &local_30 = *(u32 *)((u8 *)d2fr_38_b.w + 8);
  u32 &local_2c = *(u32 *)((u8 *)d2fr_38_b.w + 12);
  u32 &local_28 = *(u32 *)((u8 *)d2fr_38_b.w + 16);
  u64 &local_20 = *(u64 *)((u8 *)d2fr_38_b.w + 24);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_38_b.w + 32);
  local_28 = (u32)(param_5);
  local_20 = (u64)(param_6);
  local_18 = (u64)(param_7);
  local_38 = (u32)(param_1);
  local_34 = (u32)(param_2);
  local_30 = (u32)(param_3);
  local_2c = (u32)(param_4);
  ((u64(*)(u64, s64, int))ext::FUN_180192a10)((u64)(&local_38), (s64)(param_8), (int)(param_9));
  return;
}

namespace ext { void FUN_18019c730(); }
// FUNCTION: MAIN 0x18019db60
extern "C" u8 FUN_18019db60(u8 *param_1, u32 param_2, u64 param_3)
{
  u64 uVar1;
  u64 xo_RAX;
  u64 xo_RAX_00;
  u64 xo_RAX_01;
  u32 uVar2;
  u32 uVar3;
  uVar2 = (u32)(10);
  if (9 < param_2) {
    uVar2 = (u32)(param_2);
  }
  uVar3 = (u32)(0);
  uVar1 = (u64)((u64)uVar2 * 0xcccccccd & 0xffffffff);
  uVar2 = (u32)(uVar2 / 10);
  do {
    if (uVar2 < 100) goto joined_r0x00018019dbd6;
    uVar2 = (u32)(uVar2 - 100);
    xo_RAX = (u64)(((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0, 0x100, 0, (u64)(param_1), 1.0f, 0xffffffff));
    uVar3 = (u32)(uVar3 + 1);
    uVar1 = (u64)(xo_RAX);
  } while (uVar3 < 0x65);
  goto LAB_18019dc65;
joined_r0x00018019dc12:
  do {
    if (uVar2 == 0) {
      return (u8)((1));
    }
    uVar2 = (u32)(uVar2 - 1);
    xo_RAX_01 = (u64)(((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0, 0xfe, 0, (u64)(param_1), 1.0f, 0xffffffff));
    uVar3 = (u32)(uVar3 + 1);
    uVar1 = (u64)(xo_RAX_01);
  } while (uVar3 < 0x65);
  goto LAB_18019dc65;
  while( true ) {
    uVar2 = (u32)(uVar2 - 10);
    xo_RAX_00 = (u64)(((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0, 0xff, 0, (u64)(param_1), 1.0f, 0xffffffff));
    uVar3 = (u32)(uVar3 + 1);
    uVar1 = (u64)(xo_RAX_00);
    if (100 < uVar3) break;
joined_r0x00018019dbd6:
    if (uVar2 < 10) goto joined_r0x00018019dc12;
  }
LAB_18019dc65:
  return (u8)(uVar1 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806765c0[]; void FUN_18018d400(); }
namespace d2eh { struct B_18019fc90 { ~B_18019fc90() { ((void (*)(void *))ext::FUN_18018d400)(this); } }; struct D_18019fc90 : B_18019fc90 { ~D_18019fc90(); }; }
// FUNCTION: MAIN 0x18019fc90
d2eh::D_18019fc90::~D_18019fc90()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_1806765c0);
  if ((void *)param_1[0x5a] != (void *)0x0) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x5a]));
  }
  if ((void *)param_1[0x5b] != (void *)0x0) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x5b]));
  }
  if ((void *)param_1[0x5c] != (void *)0x0) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x5c]));
  }
  return;
}
