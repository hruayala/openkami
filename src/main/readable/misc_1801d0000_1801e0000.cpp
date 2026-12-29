#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/F6Hand.h"
// Readable source of main.dll functions without a class, 1801d0000_1801e0000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_18079bef8[]; void FUN_1801c8630(); void FUN_1801d05d0(); void FUN_18030f9e0(); }
// FUNCTION: MAIN 0x1801d04a0
extern "C" float FUN_1801d04a0(s64 param_1)
{
  char cVar1;
  s64 *plVar2;
  u32 uVar3;
  float xin_XMM0_Da;
  float fVar4;
  float xo_XMM0_Da;
  float fVar5;
  xin_XMM0_Da = (float)(0);
  cVar1 = (char)(*(char *)(param_1 + 0x19));
  if (cVar1 == '\0') {
    if (((*(int *)(param_1 + 0x4c) != 1) && (plVar2 = *(s64 **)(param_1 + 0x28), plVar2 != (s64 *)0x0)) && ((*(u8 *)(plVar2 + 0x1c6) & 0x10) != 0)) {
      ((u64(*)(s64 *))ext::FUN_18030f9e0)((s64 *)(plVar2));
    }
    ((u64(*)(u64))ext::FUN_1801c8630)((u64)((*(u8 **)ext::DAT_18079bef8)));
    *(u32 *)(param_1 + 0x20) = *(u32 *)(param_1 + 0x20) & 0xffffffef;
    *(char *)(param_1 + 0x19) = *(char *)(param_1 + 0x19) + '\x01';
    *(u32 *)(param_1 + 0x1c) = 0;
    *(u8 *)(param_1 + 0x57) = 0;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      return (float)(xin_XMM0_Da);
    }
    goto LAB_1801d055b;
  }
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  uVar3 = (u32)(6 - *(int *)(param_1 + 0x1c));
  fVar4 = (float)((float)(uVar3 * uVar3) / 36.0f);
  *(float *)(param_1 + 0xdc) = fVar4;
  fVar5 = (float)(((float)uVar3 / 6.0f + (float)uVar3 / 6.0f) - fVar4);
  *(float *)(param_1 + 0xd4) = fVar5;
  *(float *)(param_1 + 0xd8) = fVar5;
  if (*(int *)(param_1 + 0x1c) != 6) {
    return (float)(fVar4);
  }
  *(char *)(param_1 + 0x19) = *(char *)(param_1 + 0x19) + '\x01';
LAB_1801d055b:
  xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_1801d05d0)((s64)(param_1)));
  return (float)(xo_XMM0_Da);
}

namespace ext { void FUN_1801c8630(); void FUN_18030f9e0(); }
// FUNCTION: MAIN 0x1801d0680
extern "C" void FUN_1801d0680(s64 param_1)
{
  s64 *plVar1;
  if (((*(int *)(param_1 + 0x4c) != 1) &&
      (plVar1 = *(s64 **)(param_1 + 0x28), plVar1 != (s64 *)0x0)) &&
     ((*(u8 *)(plVar1 + 0x1c6) & 0x10) != 0)) {
    ((u64(*)(s64 *))ext::FUN_18030f9e0)((s64 *)(plVar1));
  }
  ((u64(*)(u64))ext::FUN_1801c8630)((u64)(param_1));
  *(u32 *)(param_1 + 0x20) = *(u32 *)(param_1 + 0x20) & 0xffffffef;
  *(u32 *)(param_1 + 0x1c) = 0;
  *(u8 *)(param_1 + 0x57) = 0;
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_180b6ad00[]; extern u8 DAT_180b6ad08[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6b2ac[]; void FUN_1801d0f20(); void FUN_1801d49a0(); void FUN_18030f820(); }
// FUNCTION: MAIN 0x1801d0df0
extern "C" void FUN_1801d0df0(s64 param_1)
{
  D2Buf<16> d2lb_28_b;
  D2Buf<16> d2lb_18_b;
  s64 *plVar1;
  bool bVar2;
  int iVar3;
  u8 local_res8;
  u64 &local_28 = *(u64 *)((u8 *)d2lb_28_b.w);
  u64 &local_20 = *(u64 *)((u8 *)d2lb_28_b.w + 8);
  u64 &local_18 = *(u64 *)((u8 *)d2lb_18_b.w);
  u64 &local_10 = *(u64 *)((u8 *)d2lb_18_b.w + 8);
  if (*(char *)(param_1 + 0x19) == '\0') {
    if (((*(int *)(param_1 + 0x4c) != 1) &&
        (plVar1 = *(s64 **)(param_1 + 0x28), plVar1 != (s64 *)0x0)) &&
       ((*(u8 *)(plVar1 + 0x1c6) & 0x10) != 0)) {
      ((u64(*)(s64 *))ext::FUN_18030f820)((s64 *)(plVar1));
    }
    *(char *)(param_1 + 0x19) = *(char *)(param_1 + 0x19) + '\x01';
  }
  iVar3 = (int)(short)(int)((float)(int)*(short *)((*(u8 **)ext::DAT_18079bef8) + 0x2ca) *
                           *(float *)(param_1 + 0x80));
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
    d2_lbe_bit<1>((void *)((u8 *)&local_28), (u64)(0x49));
    local_20 = (u64)(0x200);
    d2_lbe_and<2>((void *)((u8 *)&local_18), (const void *)(((u8 *)ext::DAT_180b6ad20)), (const void *)(&local_28));
    bVar2 = (bool)(d2_lbv_bool((u8 *)&local_18));
    if (bVar2) {
      *(u32 *)(param_1 + 0x20) = *(u32 *)(param_1 + 0x20) | 1;
    }
  }
  if (*(int *)(param_1 + 0x4c) != 0) goto LAB_1801d0efb;
  if ((*(u8 *)(param_1 + 0x20) & 1) == 0) {
    if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) != 0) goto LAB_1801d0efb;
    d2_lbe_bit<2>((void *)((u8 *)&local_28), (u64)(0x48));
    local_18 = (u64)((*(u64*)ext::DAT_180b6ad00) & local_28);
    local_10 = (u64)((*(u64*)ext::DAT_180b6ad08) & local_20);
    bVar2 = (bool)(d2_lbv_bool((u8 *)&local_18));
    if (!bVar2) goto LAB_1801d0efb;
  }
  iVar3 = (int)(iVar3 * 10);
LAB_1801d0efb:
#if defined(OPENKAMI_F6) || defined(__clang__)
  if (!F6HS1())   // F6 M3 (A5 / A6): the text clock gets iVar3 per 30 Hz frame, split over the ticks by time
    iVar3 = (int)F6CSplit((long long)iVar3);
#endif
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + iVar3;
  ((u64(*)(s64))ext::FUN_1801d0f20)((s64)(param_1));
  if (*(char *)(param_1 + 0x18) == '\x02') {
    ((u64(*)(s64))ext::FUN_1801d49a0)((s64)(param_1));
  }
  return;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_180b6b2ac[]; void FUN_180198670(); void FUN_1801c8b10(); void FUN_1801cf640(); void FUN_1801cffb0(); void FUN_18030f7f0(); }
// FUNCTION: MAIN 0x1801d1780
extern "C" u64 FUN_1801d1780(s64 param_1)
{
  s64 *plVar1;
  char cVar2;
  int iVar3;
  u64 uVar4;
  cVar2 = (char)(((u8(*)(s64))ext::FUN_1801c8b10)((s64)((*(u8 **)ext::DAT_18079bef8))));
  if (cVar2 != '\0') {
    uVar4 = (u64)(((u64(*)(u64, u16 *, u16))ext::FUN_1801cffb0)((u64)(param_1), (u16 *)(*(u64 *)(param_1 + 0xb0)), 0x8000));
    if ((char)uVar4 != '\0') goto LAB_1801d17ba;
  }
  ((u64(*)(s64))ext::FUN_1801cf640)((s64)(param_1));
LAB_1801d17ba:
  *(u32 *)(param_1 + 0x20) = *(u32 *)(param_1 + 0x20) & 0xfffffff9;
  if (((*(int *)(param_1 + 0x4c) != 1) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0)) &&
     (plVar1 = *(s64 **)(param_1 + 0x28), plVar1 != (s64 *)0x0)) {
    if ((*(u8 *)(plVar1 + 0x1c6) & 0x10) != 0) {
      ((u64(*)(s64, u32))ext::FUN_18030f7f0)((s64)((s64)plVar1), 0);
      *(u32 *)(param_1 + 0x18) = 6;
      return (u64)(2);
    }
    iVar3 = (int)((**(code **)(*plVar1 + 0x60))(plVar1));
    if (iVar3 == 0x102) {
      ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(*(s64 *)(param_1 + 0x28)), 0x80, 2);
    }
  }
  *(u32 *)(param_1 + 0x18) = 6;
  return (u64)(2);
}

namespace ext { extern u8 DAT_180b65ed0[]; void FUN_18048bbf0(); }
// Returns 0/1 in all of eax (setbe dl; mov eax, edx): the interpreter 0x1801d2130 tail-jumps here and its callers read eax.
// FUNCTION: MAIN 0x1801d1830
extern "C" u32 FUN_1801d1830(s64 param_1)
{
  u32 uVar1;
  uVar1 = (u32)(((u32(*)(u64))ext::FUN_18048bbf0)((u64)(((u8 *)ext::DAT_180b65ed0))));
  if (uVar1 < *(u8 *)(param_1 + 0x42)) {
    return 0;
  }
  uVar1 = (u32)(((u32(*)(u64))ext::FUN_18048bbf0)((u64)(((u8 *)ext::DAT_180b65ed0))));
  return uVar1 <= *(u8 *)(param_1 + 0x56) ? 1u : 0u;
}

namespace ext { void FUN_1801989f0(); void FUN_1801d3f90(); }
// FUNCTION: MAIN 0x1801d1880
extern "C" u64 FUN_1801d1880(s64 param_1)
{
  u16 uVar1;
  int iVar2;
  s64 lVar3;
  u64 uVar4;
  u64 uVar5;
  lVar3 = (s64)(*(s64 *)(param_1 + 0xb0));
  uVar1 = (u16)(*(u16 *)(lVar3 + 6));
  uVar4 = (u64)(((s64(*)(u64, short *))ext::FUN_1801d3f90)((u64)(param_1), (short *)(lVar3 + 8)));
  iVar2 = (int)(*(int *)(lVar3 + 2));
  if (iVar2 == 0x434f5245) {
LAB_1801d18ea:
    uVar5 = (u64)(0);
  }
  else {
    if (iVar2 != 0x524f4f4d) {
      if (iVar2 == 0x636f7265) goto LAB_1801d18ea;
      if (iVar2 != 0x726f6f6d) {
        if (iVar2 == 0x45524f43) goto LAB_1801d18ea;
        if (iVar2 != 0x4d4f4f52) {
          if (iVar2 == 0x65726f63) goto LAB_1801d18ea;
          if (iVar2 != 0x6d6f6f72) {
            return (u64)(0);
          }
        }
      }
    }
    uVar5 = (u64)(1);
  }
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)((u64)(uVar5), (u64)(uVar1 + 1), (u64)(uVar4), 0, 0xffffffff, 0xffffffffffffffff);
  return (u64)(0);
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_1803f2f30(); void FUN_18044a160(); void FUN_18048c800(); void FUN_180496f10(); }
// FUNCTION: MAIN 0x1801d1920
extern "C" u64 FUN_1801d1920(s64 param_1)
{
  u32 uVar1;
  u32 xo_EAX;
  u64 uVar2;
  if (!D2Bit((*(u32*)ext::DAT_180b6b2bc), 0x1d)) {
    uVar1 = (u32)(((int(*)(u64, char *))ext::FUN_1803f2f30)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (char *)(*(s64 *)(param_1 + 0xb0) + 2)));
    if (uVar1 == 0x215) {
      uVar1 = (u32)(0x102);
    }
    if (D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1d)) {
      xo_EAX = (u32)(((u64(*)(u64, u32))ext::FUN_18048c800)((u64)(((u8 *)ext::DAT_180b65ed0)), (u32)(uVar1)));
      uVar1 = (u32)(xo_EAX);
    }
    if (uVar1 == 0xffff) {
      uVar1 = (u32)(*(u32 *)((*(u8 **)ext::DAT_18079bef8) + 0x2e4));
    }
    uVar2 = (u64)(((u64(*)(u64, int))ext::FUN_180496f10)((u64)((*(u8 **)ext::DAT_1807ab210)), (int)(uVar1 & 0xff)));
    ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), (int)((int)uVar2), 0);
    *(u16 *)(param_1 + 0x46) = 0x1e;
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803f2f30(); void FUN_18048c800(); }
// Returns 0 in eax like the original (xor eax, eax): 0x1801d2130 tail-jumps here and 0x1801d2060 advances the text only
// on 0; void left clang's leftover rax: endless loop after picking up an item (2026-11-16).
// FUNCTION: MAIN 0x1801d2c00
extern "C" u32 FUN_1801d2c00(s64 param_1)
{
  int iVar1;
  int xo_EAX;
  iVar1 = (int)(((int(*)(u64, char *))ext::FUN_1803f2f30)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (char *)(*(s64 *)(param_1 + 0xb0) + 2)));
  if (iVar1 == 0x215) {
    iVar1 = (int)(0x102);
  }
  if (D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1d)) {
    xo_EAX = (int)(((u64(*)(u64, u32))ext::FUN_18048c800)((u64)(((u8 *)ext::DAT_180b65ed0)), (u32)(iVar1)));
    iVar1 = (int)(xo_EAX);
  }
  if (iVar1 == 0xffff) {
    iVar1 = (int)(*(int *)((*(u8 **)ext::DAT_18079bef8) + 0x2e4));
  }
  else {
    *(int *)((*(u8 **)ext::DAT_18079bef8) + 0x2e4) = iVar1;
  }
  *(u8 *)(param_1 + 0x84) = 2;
  *(u32 *)(param_1 + 0x20) = *(u32 *)(param_1 + 0x20) & 0xffefffff;
  *(u64 *)(param_1 + 0x28) = 0;
  *(u32 *)(param_1 + 0xd0) = 0;
  *(u8 *)(param_1 + 0xe0) = 5;
  *(short *)(param_1 + 0x54) = (short)iVar1;
  return 0;
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803f2f30(); void FUN_18048c800(); }
// Returns 0 in eax like the original (xor eax, eax): read through the interpreter 0x1801d2130 (tail jump), see 0x1801d2c00.
// FUNCTION: MAIN 0x1801d2ca0
extern "C" u32 FUN_1801d2ca0(s64 param_1)
{
  int iVar1;
  int xo_EAX;
  iVar1 = (int)(((int(*)(u64, char *))ext::FUN_1803f2f30)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (char *)(*(s64 *)(param_1 + 0xb0) + 2)));
  if (iVar1 == 0x215) {
    iVar1 = (int)(0x102);
  }
  if (D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1d)) {
    xo_EAX = (int)(((u64(*)(u64, u32))ext::FUN_18048c800)((u64)(((u8 *)ext::DAT_180b65ed0)), (u32)(iVar1)));
    iVar1 = (int)(xo_EAX);
  }
  if (iVar1 == 0xffff) {
    iVar1 = (int)(*(int *)((*(u8 **)ext::DAT_18079bef8) + 0x2e4));
  }
  else {
    *(int *)((*(u8 **)ext::DAT_18079bef8) + 0x2e4) = iVar1;
  }
  *(u8 *)(param_1 + 0x84) = 2;
  *(u32 *)(param_1 + 0x20) = *(u32 *)(param_1 + 0x20) & 0xffefffff;
  *(u64 *)(param_1 + 0x28) = 0;
  *(u32 *)(param_1 + 0xd0) = 0;
  *(u8 *)(param_1 + 0xe0) = 2;
  *(short *)(param_1 + 0x54) = (short)iVar1;
  return 0;
}

namespace ext { extern u8 DAT_180679b78[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b6b2ac[]; void FUN_1803f2f30(); void FUN_18048bbf0(); void FUN_18048c800(); void FUN_18048c890(); }
// FUNCTION: MAIN 0x1801d2d70
extern "C" u64 FUN_1801d2d70(s64 param_1)
{
  u8 uVar1;
  int iVar2;
  int xo_EAX;
  u32 uVar3;
  s64 lVar4;
  s64 lVar5;
  char *pcVar6;
  lVar4 = (s64)(0);
  pcVar6 = (char *)((char *)(*(s64 *)(param_1 + 0xb0) + 2));
  iVar2 = (int)(0);
  if (*pcVar6 != '\0') {
    do {
      lVar5 = (s64)(lVar4 + 1);
      if (pcVar6[lVar4] != (((u8 *)ext::DAT_180679b78))[lVar4]) {
        iVar2 = (int)(((int(*)(u64, char *))ext::FUN_1803f2f30)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (char *)(pcVar6)));
        if (iVar2 == 0x215) {
          iVar2 = (int)(0x102);
        }
        if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) != 0) {
          xo_EAX = (int)(((u64(*)(u64, u32))ext::FUN_18048c800)((u64)(((u8 *)ext::DAT_180b65ed0)), (u32)(iVar2)));
          iVar2 = (int)(xo_EAX);
        }
        if (iVar2 == 0xffff) {
          iVar2 = (int)(0);
        }
        goto LAB_1801d2dff;
      }
      lVar4 = (s64)(lVar5);
    } while (lVar5 != 4);
    iVar2 = (int)(0xffff);
  }
LAB_1801d2dff:
  lVar4 = (s64)(*(s64 *)(param_1 + 0xb0));
  uVar1 = (u8)(*(u8 *)(lVar4 + 6));
  if (*(short *)(lVar4 + 8) == 0xff) {
    uVar3 = (u32)(((u32(*)(u64))ext::FUN_18048bbf0)((u64)(((u8 *)ext::DAT_180b65ed0))));
  }
  else {
    uVar3 = (u32)((u32)*(u16 *)(lVar4 + 2));
  }
  ((u64(*)(u64, int, u32, u8))ext::FUN_18048c890)((u64)(((u8 *)ext::DAT_180b65ed0)), (int)(uVar3 & 0xffff), (u32)(iVar2), (u8)(uVar1));
  return (u64)(0);
}

namespace ext { extern u8 DAT_180b321c0[]; void FUN_1801cfda0(); void FUN_180437f20(); }
// FUNCTION: MAIN 0x1801d31d0
extern "C" u64 FUN_1801d31d0(s64 param_1)
{
  short sVar1;
  u64 uVar2;
  int iVar3;
  uVar2 = (u64)(((u64(*)(u64, short *))ext::FUN_1801cfda0)((u64)(param_1), (short *)(*(s64 *)(param_1 + 0xb0) + 2)));
  if ((int)uVar2 != -1) {
    sVar1 = (short)(*(short *)(*(s64 *)(param_1 + 0xb0) + 6));
    if (sVar1 == 0) {
      iVar3 = (int)(1);
    }
    else if (sVar1 == 1) {
      iVar3 = (int)(4);
    }
    else {
      iVar3 = (int)(-1);
      if (sVar1 == 2) {
        iVar3 = (int)(-1);
      }
    }
    ((u64(*)(s64 *, u64, int, char))ext::FUN_180437f20)((s64 *)(((u8 *)ext::DAT_180b321c0)), (u64)(uVar2 & 0xffffffff), (int)(iVar3), '\x01');
  }
  return (u64)(0);
}

namespace ext { void FUN_1801d3f90(); void FUN_1801d43a0(); }
// FUNCTION: MAIN 0x1801d3390
extern "C" u64 FUN_1801d3390(s64 param_1)
{
  u64 uVar1;
  if (*(int *)(param_1 + 0x4c) == 0) {
    uVar1 = (u64)(((s64(*)(u64, short *))ext::FUN_1801d3f90)((u64)(param_1), (short *)(*(s64 *)(param_1 + 0xb0) + 2)));
    ((u64(*)(u64, u64, u16))ext::FUN_1801d43a0)((u64)(param_1), (u64)(uVar1), (u16)(*(u16 *)(*(s64 *)(param_1 + 0xb0) + 6)));
  }
  return (u64)(0);
}

namespace ext { void FUN_1801d3f90(); void FUN_1801d42b0(); }
// FUNCTION: MAIN 0x1801d33d0
extern "C" u64 FUN_1801d33d0(s64 param_1)
{
  s64 lVar1;
  if (*(int *)(param_1 + 0x4c) == 0) {
    lVar1 = (s64)(((u64(*)(u64, short *))ext::FUN_1801d3f90)((u64)(param_1), (short *)(*(s64 *)(param_1 + 0xb0) + 2)));
    ((u64(*)(s64, s64, u16, float))ext::FUN_1801d42b0)((s64)(param_1), (s64)(lVar1), (u16)(*(u16 *)(*(s64 *)(param_1 + 0xb0) + 6)), (float)((float)(int)*(short *)(*(s64 *)(param_1 + 0xb0) + 8) * 0.017453292f));
  }
  return (u64)(0);
}

namespace ext { void FUN_1801d40d0(); void FUN_1802dbac0(); void FUN_1803cf060(); }
// FUNCTION: MAIN 0x1801d36b0
extern "C" u64 FUN_1801d36b0(s64 param_1)
{
  s64 *plVar1;
  u32 *puVar2;
  u64 uVar3;
  if (*(int *)(param_1 + 0x4c) == 0) {
    plVar1 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
    puVar2 = (u32 *)((u32 *)(**(code **)(*plVar1 + 0x70))(plVar1));
    uVar3 = (u64)(((u64(*)(s64, int, s64, s64))ext::FUN_1801d40d0)((s64)(param_1), 1, (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x3f8 + (s64)puVar2) +
                          (s64)puVar2), (s64)(plVar1)));
    if ((char)uVar3 != '\0') {
      ((u64(*)(s64))ext::FUN_1803cf060)((s64)((s64)plVar1));
    }
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_1802dbac0(); void FUN_1803aeb50(); void FUN_1803f33a0(); }
// Returns 0/1 in all of eax (xor esi; setne sil; mov eax, esi): read through the interpreter 0x1801d2130 (tail jump).
// FUNCTION: MAIN 0x1801d3950
extern "C" u32 FUN_1801d3950(s64 param_1)
{
  char cVar1;
  s64 *plVar2;
  u32 *puVar3;
  plVar2 = (s64 *)((s64 *)((u64(*)())ext::FUN_1802dbac0)());
  if (*(char *)(param_1 + 0x57) == '\0') {
    *(u32 *)((s64)plVar2 + 0xe34) = 0x104;
    puVar3 = (u32 *)((u32 *)(**(code **)(*plVar2 + 0x70))(plVar2));
    plVar2[0x1e7] =
         (s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x208 + (s64)puVar3);
    (**(code **)(*plVar2 + 0x70))(plVar2);
    plVar2[0x1e8] = 0;
    *(u32 *)(plVar2 + 0x1ea) = 5;
    *(u32 *)(plVar2 + 0x1e9) = 0;
    *(u16 *)((s64)plVar2 + 0xf4c) = 0;
    *(u32 *)((s64)plVar2 + 0xf54) = 0x3f800000;
    *(u32 *)(param_1 + 0x20) = *(u32 *)(param_1 + 0x20) | 0x20000;
    *(char *)(param_1 + 0x57) = *(char *)(param_1 + 0x57) + '\x01';
  }
  else if (*(char *)(param_1 + 0x57) == '\x01') {
    cVar1 = (char)(((bool(*)(u64, s64))ext::FUN_1803f33a0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (s64)(plVar2)));
    if (cVar1 != '\0') {
      *(u32 *)(param_1 + 0x20) = *(u32 *)(param_1 + 0x20) & 0xfffdffff;
      ((u64(*)(s64))ext::FUN_1803aeb50)((s64)(plVar2));
      *(u8 *)(param_1 + 0x57) = 0xff;
    }
  }
  return *(char *)(param_1 + 0x57) != -1 ? 1u : 0u;
}

namespace ext { void FUN_1801d3f90(); }
// FUNCTION: MAIN 0x1801d3db0
extern "C" u64 FUN_1801d3db0(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  s64 lVar3;
  lVar3 = (s64)(((u64(*)(u64, short *))ext::FUN_1801d3f90)((u64)(param_1), (short *)(*(s64 *)(param_1 + 0xb0) + 2)));
  if (((lVar3 != 0) || (lVar3 = *(s64 *)(param_1 + 0x28), lVar3 != 0)) &&
     ((*(u8 *)(lVar3 + 0xe30) & 0x10) != 0)) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x11f4), 0x40000);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180b321c0[]; void FUN_1801cfda0(); void FUN_180437f20(); }
// FUNCTION: MAIN 0x1801d3e20
extern "C" u64 FUN_1801d3e20(s64 param_1)
{
  short sVar1;
  u64 uVar2;
  int iVar3;
  uVar2 = (u64)(((u64(*)(u64, short *))ext::FUN_1801cfda0)((u64)(param_1), (short *)(*(s64 *)(param_1 + 0xb0) + 2)));
  if ((int)uVar2 != -1) {
    sVar1 = (short)(*(short *)(*(s64 *)(param_1 + 0xb0) + 6));
    if (sVar1 == 0) {
      iVar3 = (int)(1);
    }
    else if (sVar1 == 1) {
      iVar3 = (int)(4);
    }
    else {
      iVar3 = (int)(-1);
      if (sVar1 == 2) {
        iVar3 = (int)(-1);
      }
    }
    ((u64(*)(s64 *, u64, int, char))ext::FUN_180437f20)((s64 *)(((u8 *)ext::DAT_180b321c0)), (u64)(uVar2 & 0xffffffff), (int)(iVar3), '\0');
  }
  return (u64)(0);
}

// FUNCTION: MAIN 0x1801d3f30
extern "C" u64 FUN_1801d3f30(s64 param_1)
{
  if (*(s64 *)(param_1 + 8) != 0) {
    *(u64 *)(*(s64 *)(param_1 + 8) + 0x10) = *(u64 *)(param_1 + 0x10);
  }
  if (*(s64 *)(param_1 + 0x10) != 0) {
    *(u64 *)(*(s64 *)(param_1 + 0x10) + 8) = *(u64 *)(param_1 + 8);
    return (u64)(*(u64 *)(param_1 + 0x10));
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_18079bef8[]; extern u8 DAT_1809c16b0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2ac[]; void FUN_1801c88e0(); void FUN_1801cf700(); }
// FUNCTION: MAIN 0x1801d40d0
extern "C" u64 FUN_1801d40d0(s64 param_1, int param_2, s64 param_3, s64 param_4)
{
  u64 uVar1;
  u64 uVar2;
  u64 uVar3;
  u64 uVar4;
  u64 *puVar5;
  u64 *xin_RAX;
  u64 uVar6;
  u64 *puVar7;
  u64 *puVar8;
  s64 lVar9;
  xin_RAX = (u64 *)(0);
  if ((((*(int *)(param_1 + 0xf4) == param_2) && (*(s64 *)(param_1 + 0x100) == param_3)) &&
      (*(s64 *)(param_1 + 0x108) == param_4)) ||
     (xin_RAX = (u64 *)0x0, ((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) != 0)) {
    uVar6 = (u64)((u64)xin_RAX & 0xffffffffffffff00);
  }
  else {
    if (param_2 == 0) {
      if (*(int *)(param_1 + 0xf8) == 1) {
        D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0xfffffffd);
        *(u32 *)(param_1 + 0xf8) = 0;
      }
      if (*(int *)(param_1 + 0xf8) == 2) {
        ((u64(*)(s64))ext::FUN_1801c88e0)((s64)((s64)(*(u8 **)ext::DAT_18079bef8)));
        *(u32 *)(param_1 + 0xf8) = 0;
      }
      ((u64(*)(s64))ext::FUN_1801cf700)((s64)(param_1));
      if (*(int *)(param_1 + 0xf8) == 4) {
        *(u32 *)(param_1 + 0xf8) = 0;
      }
      lVar9 = (s64)(9);
      xin_RAX = (u64 *)((u64 *)&(*(u64*)ext::DAT_180b661e0));
      puVar5 = (u64 *)((u64 *)&(*(u64*)ext::DAT_1809c16b0));
      do {
        puVar8 = (u64 *)(puVar5);
        puVar7 = (u64 *)(xin_RAX);
        uVar1 = (u64)(puVar8[1]);
        uVar2 = (u64)(puVar8[2]);
        uVar3 = (u64)(puVar8[3]);
        *puVar7 = *puVar8;
        puVar7[1] = uVar1;
        uVar1 = (u64)(puVar8[4]);
        uVar4 = (u64)(puVar8[5]);
        puVar7[2] = uVar2;
        puVar7[3] = uVar3;
        uVar2 = (u64)(puVar8[6]);
        uVar3 = (u64)(puVar8[7]);
        puVar7[4] = uVar1;
        puVar7[5] = uVar4;
        uVar1 = (u64)(puVar8[8]);
        uVar4 = (u64)(puVar8[9]);
        puVar7[6] = uVar2;
        puVar7[7] = uVar3;
        uVar2 = (u64)(puVar8[10]);
        uVar3 = (u64)(puVar8[0xb]);
        puVar7[8] = uVar1;
        puVar7[9] = uVar4;
        uVar1 = (u64)(puVar8[0xc]);
        uVar4 = (u64)(puVar8[0xd]);
        puVar7[10] = uVar2;
        puVar7[0xb] = uVar3;
        uVar2 = (u64)(puVar8[0xe]);
        uVar3 = (u64)(puVar8[0xf]);
        puVar7[0xc] = uVar1;
        puVar7[0xd] = uVar4;
        xin_RAX = (u64 *)(puVar7 + 0x10);
        puVar7[0xe] = uVar2;
        puVar7[0xf] = uVar3;
        lVar9 = (s64)(lVar9 + -1);
        puVar5 = (u64 *)(puVar8 + 0x10);
      } while (lVar9 != 0);
      uVar1 = (u64)(puVar8[0x11]);
      *xin_RAX = puVar8[0x10];
      puVar7[0x11] = uVar1;
    }
    else if (*(int *)(param_1 + 0xf4) == 0) {
      lVar9 = (s64)(9);
      xin_RAX = (u64 *)((u64 *)&(*(u64*)ext::DAT_180b661e0));
      puVar5 = (u64 *)((u64 *)&(*(u64*)ext::DAT_1809c16b0));
      do {
        puVar8 = (u64 *)(puVar5);
        puVar7 = (u64 *)(xin_RAX);
        uVar1 = (u64)(puVar7[1]);
        uVar2 = (u64)(puVar7[2]);
        uVar3 = (u64)(puVar7[3]);
        *puVar8 = *puVar7;
        puVar8[1] = uVar1;
        uVar1 = (u64)(puVar7[4]);
        uVar4 = (u64)(puVar7[5]);
        puVar8[2] = uVar2;
        puVar8[3] = uVar3;
        uVar2 = (u64)(puVar7[6]);
        uVar3 = (u64)(puVar7[7]);
        puVar8[4] = uVar1;
        puVar8[5] = uVar4;
        uVar1 = (u64)(puVar7[8]);
        uVar4 = (u64)(puVar7[9]);
        puVar8[6] = uVar2;
        puVar8[7] = uVar3;
        uVar2 = (u64)(puVar7[10]);
        uVar3 = (u64)(puVar7[0xb]);
        puVar8[8] = uVar1;
        puVar8[9] = uVar4;
        uVar1 = (u64)(puVar7[0xc]);
        uVar4 = (u64)(puVar7[0xd]);
        puVar8[10] = uVar2;
        puVar8[0xb] = uVar3;
        uVar2 = (u64)(puVar7[0xe]);
        uVar3 = (u64)(puVar7[0xf]);
        xin_RAX = (u64 *)(puVar7 + 0x10);
        puVar8[0xc] = uVar1;
        puVar8[0xd] = uVar4;
        puVar8[0xe] = uVar2;
        puVar8[0xf] = uVar3;
        lVar9 = (s64)(lVar9 + -1);
        puVar5 = (u64 *)(puVar8 + 0x10);
      } while (lVar9 != 0);
      uVar1 = (u64)(puVar7[0x11]);
      puVar8[0x10] = *xin_RAX;
      puVar8[0x11] = uVar1;
    }
    *(s64 *)(param_1 + 0x100) = param_3;
    uVar6 = (u64)(CONCAT71((s64)((u64)xin_RAX >> 8),1));
    *(int *)(param_1 + 0xf4) = param_2;
    *(s64 *)(param_1 + 0x108) = param_4;
  }
  return (u64)(uVar6);
}

namespace ext { extern u8 DAT_180af8070[]; extern u8 DAT_180b661e0[]; void FUN_1801d40d0(); void FUN_180481a10(); }
// FUNCTION: MAIN 0x1801d42b0
extern "C" void FUN_1801d42b0(s64 param_1, s64 param_2, u16 param_3, float param_4)
{
  u64 uVar1;
  u64 uVar2;
  uVar1 = (u64)(*(u64 *)(((u8 *)ext::DAT_180af8070) + (u64)param_3 * 8));
  uVar2 = (u64)(((u64(*)(s64, int, s64, s64))ext::FUN_1801d40d0)((s64)(param_1), 3, (s64)(uVar1), (s64)(param_2)));
  if ((char)uVar2 != '\0') {
    *(s64 *)(param_1 + 0x118) = param_2;
    *(u32 *)(param_1 + 0x110) = *(u32 *)(param_2 + 0xb4);
    *(float *)(param_2 + 0xb4) = param_4;
    if ((*(u8 *)(param_2 + 0xe30) & 0x10) != 0) {
      *(u8 *)(param_2 + 0x12b6) = 7;
    }
    ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), 0, (u64)(*(u8 **)(param_2 + 0xa8)), (float)(param_4), 0, '\0');
  }
  return;
}

namespace ext { extern u8 DAT_180af8070[]; extern u8 DAT_180b661e0[]; void FUN_1801d40d0(); void FUN_180481a10(); }
// FUNCTION: MAIN 0x1801d43a0
extern "C" void FUN_1801d43a0(u64 param_1, u64 param_2, u16 param_3)
{
  u64 uVar1;
  u64 uVar2;
  uVar1 = (u64)(*(u64 *)(((u8 *)ext::DAT_180af8070) + (u64)param_3 * 8));
  uVar2 = (u64)(((u64(*)(s64, int, s64, s64))ext::FUN_1801d40d0)((s64)(param_1), 2, (s64)(uVar1), (s64)(param_2)));
  if ((char)uVar2 != '\0') {
    ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(uVar1), (u64)(param_2), (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  }
  return;
}

namespace ext { extern u8 DAT_180af7ee0[]; void FUN_1801cf130(); void FUN_1802dbac0(); void FUN_1803f0810(); }
// FUNCTION: MAIN 0x1801d44f0
extern "C" void FUN_1801d44f0(s64 param_1, u16 param_2, u8 param_3, s64 param_4)
{
  u64 uVar1;
  *(u32 *)(param_1 + 0x20) = *(u32 *)(param_1 + 0x20) | 0x2000;
  ((u64(*)(s64 *))ext::FUN_1803f0810)((s64 *)((s64 *)&(*(u64*)ext::DAT_180af7ee0)));
  *(s64 *)(param_1 + 0x28) = param_4;
  if ((((param_4 != 0) && (*(int *)(param_1 + 0x4c) != 1)) &&
      ((*(u8 *)(param_4 + 0xe30) & 0x10) != 0)) && (*(s64 *)(param_4 + 0x12e0) == 0)) {
    uVar1 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
    if ((*(u8 *)(param_4 + 0x11e8) & 1) == 0) {
      *(u64 *)(param_4 + 0x12e0) = uVar1;
    }
  }
  *(u32 *)(param_1 + 0x38) = 0xffffffff;
  *(u64 *)(param_1 + 0x30) = 0;
  *(u8 *)(param_1 + 0x42) = 0;
  *(u8 *)(param_1 + 0x56) = 0;
  *(u8 *)(param_1 + 0x45) = 0;
  *(u8 *)(param_1 + 0xee) = 0;
  *(u16 *)(param_1 + 0x46) = 0;
  *(u8 *)(param_1 + 0x44) = param_3;
  *(u8 *)(param_1 + 0x48) = 0xff;
  *(u32 *)(param_1 + 0xf0) = 0x3f800000;
  ((u64(*)(s64, u16))ext::FUN_1801cf130)((s64)(param_1), (u16)(param_2));
  *(u32 *)(param_1 + 0x18) = 0;
  return;
}

namespace ext { extern u8 DAT_180b661e0[]; void FUN_1801b19e0(); void FUN_1801d40d0(); void FUN_180481a10(); }
// FUNCTION: MAIN 0x1801d4610
extern "C" void FUN_1801d4610(u64 param_1, u64 param_2)
{
  u64 xo_RAX;
  u64 uVar1;
  xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801b19e0)((u64)(param_2)));
  uVar1 = (u64)(((u64(*)(s64, int, s64, s64))ext::FUN_1801d40d0)((s64)(param_1), 4, (s64)(xo_RAX), 0));
  if ((char)uVar1 != '\0') {
    ((u64(*)(s64, u64, u64, u64, float, u16, char))ext::FUN_180481a10)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), (u64)(xo_RAX), 0, (u64)((u8 *)0x0), (float)(0.0f), 0, '\0');
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_1801bd480(); void FUN_1801bd590(); void FUN_18020e210(); void FUN_1802dbac0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801d7990
extern "C" void FUN_1801d7990(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  u8 xo_AL;
  u8 xo_AL_00;
  s64 lVar3;
  u64 uVar4;
  u8 *pcVar5;
  float fVar6;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    fVar6 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar1 = (u32)(puVar2[*puVar2]);
    xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar1 + 0x70 + (s64)puVar2) + (s64)puVar2), (u64)(*(s64 *)((u64)uVar1 + 0x118 + (s64)puVar2) + (s64)puVar2), 4, (float)(fVar6 * 0.3f + 1.0f), (float)((float)(xo_AL & 3)), 0);
    if (lVar3 == 0) {
      pcVar5 = (u8 *)((u8 *)(param_1 + 0x1110));
    }
    else {
      pcVar5 = (u8 *)(*(u8 **)(lVar3 + 0xa8));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1160)), (u64)(pcVar5));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)((u8 *)(param_1 + 0x1160)), (float)(F6RK(0.13962634f)));   // F6: turn limit per 30 Hz frame
  uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar4 != '\0') {
    xo_AL_00 = (u8)(((u64(*)())ext::FUN_1801bd480)());
    *(u16 *)(param_1 + 0xe34) = 1;
    *(u8 *)(param_1 + 0xe36) = xo_AL_00 & 1;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_1801bd590(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801d7ad0
extern "C" void FUN_1801d7ad0(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  u8 xo_AL;
  u8 xo_AL_00;
  u8 xo_AL_01;
  u64 uVar3;
  float fVar4;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    fVar4 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar1 = (u32)(puVar2[*puVar2]);
    xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar1 + 0xc0 + (s64)puVar2) + (s64)puVar2), (u64)(*(s64 *)((u64)uVar1 + 0x160 + (s64)puVar2) + (s64)puVar2), 4, (float)(fVar4 * 0.3f + 1.0f), (float)((float)(xo_AL & 3)), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar3 != '\0') {
    xo_AL_00 = (u8)(((u64(*)())ext::FUN_1801bd480)());
    if (0x9f < xo_AL_00) {
      *(u32 *)(param_1 + 0xe34) = 0x201;
      return;
    }
    if (0x3f < xo_AL_00) {
      *(u32 *)(param_1 + 0xe34) = 0x101;
      return;
    }
    xo_AL_01 = (u8)(((u64(*)())ext::FUN_1801bd480)());
    *(u16 *)(param_1 + 0xe34) = 1;
    *(u8 *)(param_1 + 0xe36) = xo_AL_01 & 1;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_1801bd590(); void FUN_1804b9b70(); }
// FUNCTION: MAIN 0x1801d7f50
extern "C" void FUN_1801d7f50(s64 param_1)
{
  u32 *puVar1;
  u8 xo_AL;
  float fVar2;
  u32 in_stack_ffffffffffffffd4;
  in_stack_ffffffffffffffd4 = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
    fVar2 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    ((u64(*)(s64, s64, s64, u64, float, float, u16))ext::FUN_1804b9b70)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x30 + (s64)puVar1) + (s64)puVar1), 0, 0, (float)(fVar2 * 0.3f + 1.0f), (float)(CONCAT44(in_stack_ffffffffffffffd4,(float)(xo_AL & 0xf))), 0);
  }
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801d7ff0
extern "C" void FUN_1801d7ff0(s64 param_1)
{
  short *psVar1;
  u32 uVar2;
  u32 *puVar3;
  u8 xo_AL;
  u8 xo_AL_00;
  u64 uVar4;
  float fVar5;
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    fVar5 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = (u32)(puVar3[*puVar3]);
    xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar2 + 0xa0 + (s64)puVar3) + (s64)puVar3), (u64)(*(s64 *)((u64)uVar2 + 0x148 + (s64)puVar3) + (s64)puVar3), 4, (float)(fVar5 * 0.3f + 1.0f), (float)((float)(xo_AL & 3)), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 1:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      return;
    }
    break;
  case 2:
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    xo_AL_00 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)puVar3[*puVar3] + 200 + (s64)puVar3) + (s64)puVar3), 0, 0, (float)(1.0f), (float)((float)(xo_AL_00 & 3)), 0);
    fVar5 = (float)((float)((float(*)(u64))ext::FUN_1801bd580)((u64)(param_1)));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(short *)(param_1 + 0xe3c) = (short)(int)(fVar5 * 10.0f + 10.0f);
  case 3:
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    psVar1 = (short *)((short *)(param_1 + 0xe3c));
    *psVar1 = *psVar1 - F6RN30();   // F6: 30 Hz frame timer
    if (F6RN30() != 0 && *psVar1 == 0) {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      return;
    }
    break;
  case 4:
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0xd0 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x168 + (s64)puVar3) + (s64)puVar3), 0, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 5:
    uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar4 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x201;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_1801bd480(); void FUN_1801bd590(); void FUN_1801d56d0(); void FUN_1801d5770(); void FUN_18020e210(); void FUN_1802dbac0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801d8200
extern "C" float FUN_1801d8200(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  u8 xo_AL;
  u8 xo_AL_00;
  u8 xo_AL_01;
  s64 lVar3;
  u64 uVar4;
  d2cVec *pcVar5;
  float xo_XMM0_Da;
  float fVar6;
  float xo_XMM0_Da_00;
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(char *)(param_1 + 0xe36) == '\0') {
    fVar6 = (float)(((float(*)())ext::FUN_1801bd590)());
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar1 = (u32)(puVar2[*puVar2]);
    xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar1 + 0x68 + (s64)puVar2) + (s64)puVar2), (u64)(*(s64 *)((u64)uVar1 + 0x110 + (s64)puVar2) + (s64)puVar2), 4, (float)(fVar6 * 0.3f + 1.0f), (float)((float)(xo_AL & 3)), 0);
    xo_AL_00 = (u8)(((u64(*)())ext::FUN_1801bd480)());
    xo_XMM0_Da = (float)(((float(*)(s64, u8, u8))ext::FUN_1801d56d0)((s64)(param_1), 1, (u8)(xo_AL_00 & 1)));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(xo_XMM0_Da);
  }
  uVar4 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if ((char)uVar4 == '\0') {
    if ((23.0f <= *(float *)(param_1 + 0xf48)) && (*(char *)(param_1 + 0xe37) == '\0')) {
      ((u64(*)(s64))ext::FUN_1801d5770)((s64)(param_1));
      *(u8 *)(param_1 + 0xe37) = 1;
    }
  }
  else {
    xo_AL_01 = (u8)(((u64(*)())ext::FUN_1801bd480)());
    *(u16 *)(param_1 + 0xe34) = 1;
    *(u8 *)(param_1 + 0xe36) = xo_AL_01 & 1;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  fVar6 = (float)(20.0f);
  if (*(float *)(param_1 + 0xf48) <= 20.0f) {
    if (lVar3 == 0) {
      pcVar5 = (d2cVec *)((d2cVec *)(param_1 + 0x1110));
    }
    else {
      pcVar5 = (d2cVec *)(*(d2cVec **)(lVar3 + 0xa8));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1160)), (u64)(pcVar5));
    xo_XMM0_Da_00 = (float)(((float(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)((d2cVec *)(param_1 + 0x1160)), (float)(F6RK(0.13962634f))));   // F6: turn limit per 30 Hz frame
    fVar6 = (float)(xo_XMM0_Da_00);
  }
  return (float)(fVar6);
}

namespace ext { void FUN_1801bd480(); void FUN_1801bd590(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801d83a0
extern "C" void FUN_1801d83a0(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  u8 xo_AL;
  u8 xo_AL_00;
  s64 lVar3;
  s64 lVar4;
  float fVar5;
  fVar5 = (float)(((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
  fVar5 = (float)(fVar5 * 0.3f + 1.0f);
  if (*(char *)(param_1 + 0xe37) != '\0') goto LAB_1801d851c;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2)), 0, 10, (float)(fVar5), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) & 0xffffffdf;
LAB_1801d8503:
    xo_AL_00 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    *(u16 *)(param_1 + 0xe3c) = xo_AL_00 + 0x5a;
  }
  else {
    if (cVar1 != '\x01') {
      if (cVar1 == '\x02') {
        puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
        lVar4 = (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0xe8 + (s64)puVar2) + (s64)puVar2);
        lVar3 = (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x28 + (s64)puVar2));
      }
      else {
        if (cVar1 != '\x03') goto LAB_1801d851c;
        puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
        lVar4 = (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0xe0 + (s64)puVar2) + (s64)puVar2);
        lVar3 = (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x20 + (s64)puVar2));
      }
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar3), (u64)(lVar4), 10, (float)(fVar5), (float)(0.0f), 0);
      *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x20;
      goto LAB_1801d8503;
    }
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xa8 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x150 + (s64)puVar2) + (s64)puVar2), 10, (float)(fVar5), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x20;
    xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    *(u16 *)(param_1 + 0xe3c) = (xo_AL & 0x1f) + 0x5a;
  }
  *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
LAB_1801d851c:
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) - F6RN30();   // F6: 30 Hz frame timer
  if (*(short *)(param_1 + 0xe3c) < 1) {
    if (*(char *)(param_1 + 0xe36) == '\x03') {
      *(u32 *)(param_1 + 0xe34) = 0x201;
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 0x101;
  }
  return;
}

namespace ext { extern u8 DAT_180670db8[]; extern u8 DAT_180671248[]; void FUN_1801bd480(); void FUN_1801bd590(); void FUN_18020e210(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801d8560
extern "C" void FUN_1801d8560(s64 param_1)
{
  u32 *puVar1;
  u8 xo_AL;
  u8 xo_AL_00;
  d2cVec *this_;
  float fVar2;
  d2cVec local_18;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    fVar2 = (float)(((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    *(u32 *)(param_1 + 0xe14) = *(u32 *)(param_1 + 0x1114);
    *(float *)(param_1 + 0xe10) = fVar2 * 20.0f + *(float *)(param_1 + 0x1110);
    fVar2 = (float)(((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(float *)(param_1 + 0xe18) = fVar2 * 20.0f + *(float *)(param_1 + 0x1118);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x38 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0xf0 + (s64)puVar1) + (s64)puVar1), 10, (float)(1.0f), (float)(0.0f), 0);
    xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u16 *)(param_1 + 0xe3c) = xo_AL + 0x5a;
  }
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)((d2cVec *)(param_1 + 0xe10)), (float)(F6RK(0.034906585f)));   // F6: turn limit per 30 Hz frame
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  this_ = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)(param_1 + 0xe10)), (u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8))));
  fVar2 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(this_)));
  if (fVar2 < 5.0f) {
    *(u16 *)(param_1 + 0xe3c) = 1;
  }
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) - F6RN30();   // F6: 30 Hz frame timer
  if (*(short *)(param_1 + 0xe3c) < 1) {
    xo_AL_00 = (u8)(((u64(*)())ext::FUN_1801bd480)());
    *(u16 *)(param_1 + 0xe34) = 1;
    *(u8 *)(param_1 + 0xe36) = xo_AL_00 & 3;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_1801bd590(); }
// FUNCTION: MAIN 0x1801dc560
extern "C" void FUN_1801dc560(s64 param_1)
{
  u8 bVar1;
  float fVar2;
  if (*(short *)(param_1 + 0xe3c) == 0) {
    fVar2 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    *(float *)(param_1 + 0xe10) = fVar2 * 160.0f + *(float *)(param_1 + 0x1110);
    fVar2 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    *(float *)(param_1 + 0xe14) = fVar2 * 160.0f + *(float *)(param_1 + 0x1114);
    fVar2 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    *(float *)(param_1 + 0xe18) = fVar2 * 160.0f + *(float *)(param_1 + 0x1118);
    bVar1 = (u8)(((u64(*)())ext::FUN_1801bd480)());
    *(u16 *)(param_1 + 0xe3c) = bVar1 + 0x5a;
    return;
  }
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) - F6RN30();   // F6: retarget timer in 30 Hz frames
  return;
}

namespace ext { extern u8 DAT_180670e00[]; extern u8 DAT_180671350[]; void FUN_1801bd590(); void FUN_1801bde90(); void FUN_1801dc560(); void FUN_18020e210(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801dc600
extern "C" float FUN_1801dc600(s64 param_1)
{
  u32 *puVar1;
  float fVar2;
  float fVar3;
  d2cVec local_38 [3];
  if (*(char *)(param_1 + 0xe36) == '\0') {
    fVar2 = (float)(((float(*)())ext::FUN_1801bd590)());
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x38 + (s64)puVar1) +
                  (s64)puVar1), 10, (float)(fVar2 * 0.3f + 1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  ((u64(*)(s64))ext::FUN_1801dc560)((s64)(param_1));
  fVar3 = (*(float *)(param_1 + 0xf54) * 4.5f - *(float *)(param_1 + 0xe48)) * F6RAppr(0.1f) +   // F6: approach per 30 Hz frame
          *(float *)(param_1 + 0xe48);
  *(float *)(param_1 + 0xe48) = fVar3;
  fVar2 = (*(float *)(param_1 + 0xf54) * -0.29999998f - *(float *)(param_1 + 0xe4c)) * F6RAppr(0.1f) +
          *(float *)(param_1 + 0xe4c);
  *(float *)(param_1 + 0xe4c) = fVar2;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(0.0f), (float)(F6RK(fVar2)), (float)(F6RK(fVar3)), (float)(1.0f));   // F6: displacement per tick
  ((u64(*)(u64, u64, float))ext::FUN_1801bde90)((u64)(local_38), (u64)(local_38), (float)(*(float *)(param_1 + 0xb4)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(local_38));
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)((d2cVec *)(param_1 + 0xe10)), (float)(F6RK(0.034906585f)));   // F6: turn 2 deg per 30 Hz frame
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) - *(float *)(param_1 + 0x1114) < 30.0f) {
    *(u32 *)(param_1 + 0xe34) = 1;
  }
  return (float)(30.0f);
}

namespace ext { extern u8 DAT_180670e00[]; extern u8 DAT_180671350[]; void FUN_1801bd480(); void FUN_1801bd590(); void FUN_1801bde90(); void FUN_1801dc560(); void FUN_18020e210(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1801dc780
extern "C" void FUN_1801dc780(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  u64 uVar3;
  u64 xo_RAX;
  float fVar4;
  float fVar5;
  float fVar6;
  d2cVec local_48 [4];
  ((u64(*)(s64))ext::FUN_1801dc560)((s64)(param_1));
  fVar4 = (float)(*(float *)(param_1 + 0xf54));
  fVar6 = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4) - *(float *)(param_1 + 0x1114));
  if (30.0f <= fVar6) {
    if (10.0f <= fVar6) {
      fVar5 = (float)(fVar4 * 3.0f);
      fVar4 = (float)(fVar4 * 1.1999999f);
    }
    else {
      fVar5 = (float)(fVar4 * 2.1000001f);
      fVar4 = (float)(fVar4 * 1.8f);
    }
  }
  else {
    fVar5 = (float)(fVar4 * 1.1999999f);
    fVar4 = (float)(fVar4 * 3.0f);
  }
  fVar5 = (float)((fVar5 - *(float *)(param_1 + 0xe48)) * F6RAppr(0.1f) + *(float *)(param_1 + 0xe48));   // F6: approach per 30 Hz frame
  *(float *)(param_1 + 0xe48) = fVar5;
  fVar4 = (float)((fVar4 - *(float *)(param_1 + 0xe4c)) * F6RAppr(0.1f) + *(float *)(param_1 + 0xe4c));
  *(float *)(param_1 + 0xe4c) = fVar4;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_48), (float)(0.0f), (float)(F6RK(fVar4)), (float)(F6RK(fVar5)), (float)(1.0f));   // F6: displacement per tick
  ((u64(*)(u64, u64, float))ext::FUN_1801bde90)((u64)(local_48), (u64)(local_48), (float)(*(float *)(param_1 + 0xb4)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(local_48));
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)((d2cVec *)(param_1 + 0xe10)), (float)(F6RK(0.06981317f)));   // F6: turn 4 deg per 30 Hz frame
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    fVar4 = (float)(((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x20 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x40 + (s64)puVar2) + (s64)puVar2), 10, (float)(fVar4 * 0.3f + 1.0f), (float)(0.0f), 0);
    xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    if ((xo_RAX & 1) != 0) {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      if (cVar1 != '\x03') {
        return;
      }
      fVar4 = (float)(((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x20 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x40 + (s64)puVar2) + (s64)puVar2), 10, (float)(fVar4 * 0.3f + 1.0f), (float)(0.0f), 0);
      *(u8 *)(param_1 + 0xe36) = 1;
      return;
    }
    uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar3 != '\0') {
      *(u8 *)(param_1 + 0xe36) = 3;
    }
    if (*(float *)(param_1 + 0xf48) < 40.0f) {
      return;
    }
    if (41.0f < *(float *)(param_1 + 0xf48)) {
      return;
    }
    *(u8 *)(param_1 + 0xe36) = 3;
    return;
  }
  uVar3 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
  if (((char)uVar3 != '\0') && (*(u8 *)(param_1 + 0xe36) = 0, 50.0f < fVar6)) {
    *(u32 *)(param_1 + 0xe34) = 0x101;
  }
  return;
}
