#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180310000_180320000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180af7ee0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_180198670(); void FUN_1801989f0(); void FUN_1803effb0(); }
// FUNCTION: MAIN 0x180310000
extern "C" void FUN_180310000(s64 param_1)
{
  u64 uVar1;
  u8 bVar2;
  u8 bVar3;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  bVar2 = (u8)(0);
  if (((*(u32*)ext::DAT_180b6b2ac) >> 10 & 1) == 0) {
    bVar2 = (u8)(~(u8)((*(u32*)ext::DAT_180b6b2ac) >> 0x1e) & 1);
  }
  bVar3 = (u8)(0);
  if (((*(u32*)ext::DAT_180b6b2bc) >> 0x1e & 1) == 0) {
    bVar3 = (u8)(bVar2);
  }
  bVar2 = (u8)(0);
  if (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) == 0) {
    bVar2 = (u8)(bVar3);
  }
  uVar1 = (u64)(((u64(*)(s64 *, u32))ext::FUN_1803effb0)((s64 *)(((u8 *)ext::DAT_180af7ee0)), (u32)((u32)*(u8 *)(param_1 + 0x1075))));
  if (((char)uVar1 == '\0') || (bVar2 == 0)) {
    if (*(char *)(param_1 + 0x1074) != '\0') {
      ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), -1, 2);
      *(u8 *)(param_1 + 0x1074) = 0;
    }
  }
  else if (*(char *)(param_1 + 0x1074) == '\0') {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 0x61, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
    *(u8 *)(param_1 + 0x1074) = 1;
    return;
  }
  return;
}

namespace ext { void FUN_1801bd6d0(); }
// FUNCTION: MAIN 0x1803100e0
extern "C" int FUN_1803100e0(s64 param_1, u32 param_2)
{
  float fVar1;
  float fVar2;
  u32 uVar3;
  u64 uVar4;
  u8 auStack_88 [32];
  float local_68 [20];
  u64 local_18;
  local_68[0] = 221.0f;
  local_68[1] = 85.0f;
  local_68[2] = 94.0f;
  local_68[3] = 94.0f;
  local_68[4] = 221.0f;
  local_68[5] = 85.0f;
  local_68[6] = 85.0f;
  local_68[7] = 94.0f;
  local_68[8] = 221.0f;
  local_68[9] = 221.0f;
  local_68[10] = 221.0f;
  local_68[0xb] = 85.0f;
  local_68[0xc] = 85.0f;
  local_68[0xd] = 221.0f;
  local_68[0xe] = 221.0f;
  local_68[0xf] = 221.0f;
  local_68[0x10] = 85.0f;
  local_68[0x11] = 221.0f;
  *(u32 *)(param_1 + 0x1070) = param_2;
  uVar3 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
  uVar4 = (u64)((u64)(uVar3 % 6));
  fVar1 = (float)(local_68[uVar4 * 3 + 2]);
  *(float *)(param_1 + 0xd20) = local_68[uVar4 * 3] / 255.0f;
  fVar2 = (float)(local_68[uVar4 * 3 + 1]);
  *(float *)(param_1 + 0xd28) = fVar1 / 255.0f;
  *(float *)(param_1 + 0xd24) = fVar2 / 255.0f;
  return (int)(uVar3 * -0x55555555);
}

namespace ext { extern u8 DAT_180b6b308[]; void FUN_1801989f0(); void FUN_18048f0d0(); }
// FUNCTION: MAIN 0x180311fa0
extern "C" void FUN_180311fa0(s64 param_1)
{
  u8 bVar1;
  float local_res10 [2];
  u32 local_res18 [4];
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  ((u64(*)(s64, u32 *, u32 *))ext::FUN_18048f0d0)((s64)((*(u64*)ext::DAT_180b6b308)), (u32 *)(local_res18), (u32 *)(local_res10));
  if (((local_res10[0] < *(float *)((*(u64*)ext::DAT_180b6b308) + 0xec) ||
        local_res10[0] == *(float *)((*(u64*)ext::DAT_180b6b308) + 0xec)) && (*(int *)(param_1 + 0x1318) - 3U < 4)
      ) && (bVar1 = *(u8 *)(param_1 + 0x131d), *(u8 *)(param_1 + 0x131d) = bVar1 + 1, 10 < bVar1
           )) {
    *(u8 *)(param_1 + 0x131d) = 0;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(1, 4, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
  }
  return;
}

namespace ext { extern u8 DAT_1809c5250[]; void FUN_18030fa40(); void FUN_180314090(); }
// FUNCTION: MAIN 0x180312b20
extern "C" void FUN_180312b20(s64 param_1, s64 param_2)
{
  u32 uVar1;
  u32 uVar2;
  ((u64(*)(char *, char, char))ext::FUN_180314090)((char *)(((u8 *)ext::DAT_1809c5250)), (char)(*(char *)(param_1 + 0xe38)), '\x01');
  *(s64 *)(param_1 + 0x1310) = param_2;
  *(u32 *)(param_1 + 0x1318) = *(u32 *)(param_2 + 0xb4);
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11e8), 0x8000);
  ((u64(*)(s64))ext::FUN_18030fa40)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1809c5230[]; void FUN_180189430(); void FUN_180313170(); }
// FUNCTION: MAIN 0x180313710
extern "C" u64 FUN_180313710(s64 param_1)
{
  u16 uVar1;
  u64 uVar2;
  u64 uVar3;
  uVar2 = (u64)(0xdfff);
  *(u16 *)(param_1 + 2) = *(u16 *)(param_1 + 2) & 0xdfff;
  uVar1 = (u16)(*(u16 *)(param_1 + 0x6c));
  if (uVar1 != 0) {
    uVar2 = (u64)((u64)uVar1);
    *(u16 *)(param_1 + 0x6c) = uVar1 - 1;
    if (uVar1 != 0) goto LAB_180313770;
  }
  if ((*(int *)(param_1 + 0x38) == 1) && ((*(u8 *)(param_1 + 2) & 0x80) == 0)) {
    uVar2 = (u64)(((u64(*)(char *))ext::FUN_180313170)((char *)(param_1)));
    if ((char)uVar2 != '\0') {
      uVar3 = (u64)(((u64(*)(s64, u32, u64))ext::FUN_180189430)((s64)(((u8 *)ext::DAT_1809c5230)), (u32)(*(u32 *)(param_1 + 0x70)), 0));
      if ((char)uVar3 != '\0') {
        *(u32 *)(param_1 + 100) = 2;
        *(u16 *)(param_1 + 2) = *(u16 *)(param_1 + 2) | 0x800;
        return (u64)(0x801);
      }
      uVar2 = (u64)(0);
      *(u16 *)(param_1 + 0x6c) = 8;
    }
  }
LAB_180313770:
  return (u64)(uVar2 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_1809c5230[]; void FUN_180189170(); void FUN_180312bb0(); void FUN_180312cf0(); void FUN_180313170(); }
// FUNCTION: MAIN 0x180313790
extern "C" u8 FUN_180313790(s64 param_1)
{
  char cVar1;
  u64 uVar2;
  u64 uVar3;
  u64 xo_RAX;
  if ((*(int *)(param_1 + 0x38) == 1) && ((*(u8 *)(param_1 + 2) & 0x80) == 0)) {
    uVar2 = (u64)(((u64(*)(char *))ext::FUN_180313170)((char *)(param_1)));
    if ((char)uVar2 != '\0') {
      uVar3 = (u64)(((u64(*)(u32 *, u32))ext::FUN_180189170)((u32 *)(((u8 *)ext::DAT_1809c5230)), (u32)(*(u32 *)(param_1 + 0x70))));
      if ((char)uVar3 == '\0') goto LAB_1803137e4;
      cVar1 = (char)(((bool(*)(char *))ext::FUN_180312cf0)((char *)(param_1)));
      if (cVar1 != '\0') {
        *(u32 *)(param_1 + 100) = 3;
        return (u8)((1));
      }
    }
  }
  xo_RAX = (u64)(((u64(*)(s64))ext::FUN_180312bb0)((s64)(param_1)));
  uVar3 = (u64)(xo_RAX);
LAB_1803137e4:
  return (u8)(uVar3 & 0xffffffffffffff00);
}

// FUNCTION: MAIN 0x180314fe0
extern "C" u8 FUN_180314fe0(s64 param_1)
{
  int iVar1;
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  if (*(char *)(param_1 + 0xe34) == '\x05') {
    iVar1 = (int)(*(int *)(param_1 + 0x1320));
    xin_RAX = (u64)((u64)iVar1);
    switch(iVar1) {
    case 5:
    case 6:
    case 7:
      return (u8)((1));
    }
  }
  return (u8)(xin_RAX & 0xffffffffffffff00);
}

namespace ext { void FUN_18020e290(); }
// FUNCTION: MAIN 0x180315070
extern "C" float FUN_180315070(s64 *param_1)
{
  int iVar1;
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  xin_XMM0_Da = (float)(0);
  if (((int)param_1[0x264] - 4U & 0xfffffffd) != 0) {
    iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
    if ((iVar1 != 0x4b8) && ((int)param_1[0x264] == 0xd)) {
      xo_XMM0_Da = (float)(((float(*)(s64, float, float))ext::FUN_18020e290)((s64)((s64)param_1), (float)(0.0f), (float)(0.20943952f)));
      return (float)(xo_XMM0_Da);
    }
    if (*(char *)((s64)param_1 + 0x1324) == '\0') {
      *(u32 *)((s64)param_1 + 0xb4) = 0xbfc90fdb;
      return (float)(-1.5707964f);
    }
    xin_XMM0_Da = (float)(1.5707964f);
    *(u32 *)((s64)param_1 + 0xb4) = 0x3fc90fdb;
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_1808909c0[]; void FUN_1801690c0(); void FUN_180169ec0(); }
// FUNCTION: MAIN 0x180315190
extern "C" u8 FUN_180315190(u64 param_1, int param_2, u8 *param_3)
{
  D2Buf<88> d2fr_58_b;
  int iVar1;
  u64 uVar2;
  u8 *pcVar3;
  u8 *const local_58 = (u8 *)((u8 *)d2fr_58_b.w);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_58_b.w + 16);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_58_b.w + 32);
  u8 *const local_28 = (u8 *)((u8 *)d2fr_58_b.w + 48);
  u8 *const local_18 = (u8 *)((u8 *)d2fr_58_b.w + 64);
  iVar1 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
  uVar2 = (u64)((iVar1));
  if (iVar1 == param_2) {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_48));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_38));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_18));
    uVar2 = (u64)(((u64(*)(s64, u32 *, int, s64))ext::FUN_1801690c0)((s64)(((u8 *)ext::DAT_1808909c0)), (u32 *)(local_58), 0xffffffff, 0));
    if ((int)uVar2 == 2) {
      pcVar3 = (u8 *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(param_3), (u64)(local_38)));
      return (u8)((1));
    }
  }
  return (u8)(uVar2 & 0xffffffffffffff00);
}

namespace ext { void FUN_180315810(); void FUN_180315990(); }
// FUNCTION: MAIN 0x1803157c0
extern "C" u8 FUN_1803157c0(s64 param_1)
{
  char cVar1;
  if (*(char *)(param_1 + 0x1327) != '\0') {
    return (u8)(0);
  }
  cVar1 = (char)(((u64(*)(s64))ext::FUN_180315810)(param_1));
  if ((cVar1 == '\0') && (cVar1 = ((u64(*)(s64))ext::FUN_180315990)((s64)(param_1)), cVar1 == '\0')) {
    return (u8)(0);
  }
  *(u32 *)(param_1 + 0xe34) = 5;
  *(u32 *)(param_1 + 0x1320) = 8;
  return (u8)(1);
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_18013f2e0(); void FUN_180168cf0(); }
// FUNCTION: MAIN 0x180315bc0
extern "C" u8 FUN_180315bc0(s64 param_1)
{
  float fVar1;
  u32 uVar2;
  if (1 < (u8)(*(char *)(param_1 + 0x1234) - 7U)) {
    return (u8)(0);
  }
  fVar1 = (float)(((float(*)(s64, int))ext::FUN_180168cf0)((s64)(((u8 *)ext::DAT_1808909c0)), 0xffffffff));
  fVar1 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar1)));
  *(bool *)(param_1 + 0x1324) = 0.0f <= fVar1;
  if (0.0f <= fVar1) {
    uVar2 = (u32)(0x3fc90fdb);
  }
  else {
    uVar2 = (u32)(0xbfc90fdb);
  }
  *(u32 *)(param_1 + 0xb4) = uVar2;
  *(u32 *)(param_1 + 0xe34) = 5;
  *(u32 *)(param_1 + 0x1320) = 0xb;
  return (u8)((1));
}

namespace ext { void FUN_18030f230(); }
// FUNCTION: MAIN 0x180315c40
extern "C" float FUN_180315c40(s64 param_1)
{
  u32 uVar1;
  char xo_AL;
  u32 uVar2;
  xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x81, 5, (float)(1.0f), 0.0f, 0));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 5;
    *(u32 *)(param_1 + 0x1320) = 3;
  }
  *(float *)(param_1 + 0xec4) = *(float *)(param_1 + 0xec4) * 0.5f;
  if (71.0f < *(float *)(param_1 + 0xf48) || *(float *)(param_1 + 0xf48) == 71.0f) {
    *(u8 *)(param_1 + 0xe36) = 1;
    return (float)(71.0f);
  }
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x80000);
  return (float)(71.0f);
}

namespace ext { void FUN_18030f230(); }
// FUNCTION: MAIN 0x180315cf0
extern "C" float FUN_180315cf0(s64 param_1)
{
  u32 uVar1;
  char xo_AL;
  u32 uVar2;
  xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x8a, 5, (float)(1.0f), 0.0f, 0));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 5;
    *(u32 *)(param_1 + 0x1320) = 0;
  }
  if (36.0f < *(float *)(param_1 + 0xf48) || *(float *)(param_1 + 0xf48) == 36.0f) {
    *(u8 *)(param_1 + 0xe36) = 1;
    return (float)(36.0f);
  }
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x80000);
  return (float)(36.0f);
}

namespace ext { void FUN_180170830(); void FUN_1801989f0(); void FUN_18030f230(); }
// FUNCTION: MAIN 0x180316260
extern "C" void FUN_180316260(s64 param_1)
{
  char cVar1;
  char xo_AL;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(*(u32 *)(param_1 + 0x11e0)), 0x15, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0x80)), 0xffffffffffffffff);
    ((u64(*)(u32))ext::FUN_180170830)(0xc0001);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(*(u32 *)(param_1 + 0x11e0)), 0x16, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0x80)), 0xffffffffffffffff);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    else if (cVar1 != '\x03') {
      return;
    }
    ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x89, 0, (float)(1.0f), 0.0f, 0);
    return;
  }
  xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x83, 5, (float)(1.0f), 0.0f, 0));
  if (xo_AL != '\0') {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  return;
}

namespace ext { void FUN_18030f230(); void FUN_180315d90(); }
// FUNCTION: MAIN 0x1803163e0
extern "C" void FUN_1803163e0(s64 param_1)
{
  u32 uVar1;
  char cVar2;
  u32 uVar3;
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x40000);
  switch (*(u8 *)(param_1 + 0xe36)) {
  case '\0':
    *(u8 *)(param_1 + 0xe36) += 1;
    *(bool *)(param_1 + 0x1324) = *(char *)(param_1 + 0x1324) == '\0';
    break;
  case '\x01':
    break;
  default:
    return;
    break;
  }
  cVar2 = (char)(((u8(*)(s64))ext::FUN_180315d90)((s64)(param_1)));
  if (cVar2 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 5;
    *(u32 *)(param_1 + 0x1320) = 5;
  }
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x80, 5, (float)(1.0), 0.0f, 0);
  return;
}

namespace ext { void FUN_18013f2e0(); void FUN_180170830(); void FUN_1801989f0(); void FUN_18030f230(); }
// FUNCTION: MAIN 0x180316490
extern "C" void FUN_180316490(s64 param_1)
{
  char cVar1;
  char xo_AL;
  char xo_AL_00;
  float fVar2;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    ((u64(*)(u32))ext::FUN_180170830)(0xc0002);
    if ((*(u8 *)(param_1 + 0xf90) & 0x80) == 0) {
      *(u8 *)(param_1 + 0xe37) = 1;
    }
    else {
      fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0xf8c) - *(float *)(param_1 + 0xb4))));
      if ((1.5707964f < fVar2) || (fVar2 < -1.5707964f)) {
        *(bool *)(param_1 + 0x1324) = *(char *)(param_1 + 0x1324) == '\0';
      }
      *(u8 *)(param_1 + 0xe37) = 0;
    }
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(*(u32 *)(param_1 + 0x11e0)), 1, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0x80)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x1326) = 1;
    *(u16 *)(param_1 + 0xe3c) = 0;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x87, 0, (float)(1.0f), 0.0f, 0);
      *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + 1;
      if (*(short *)(param_1 + 0xe3c) < 0xb5) {
        return;
      }
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      return;
    }
    if (cVar1 != '\x03') {
      return;
    }
    xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x88, 0, (float)(1.0f), 0.0f, 0));
    if (xo_AL == '\0') {
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 5;
    *(u32 *)(param_1 + 0x1320) = 4;
    return;
  }
  xo_AL_00 = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x86, 5, (float)(1.0f), 0.0f, 0));
  if (xo_AL_00 != '\0') {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  if (*(char *)(param_1 + 0xe37) != '\0') {
    *(float *)(param_1 + 0xec8) = *(float *)(param_1 + 0xec8) * 3.5f;
  }
  return;
}

namespace ext { void FUN_18030f230(); }
// FUNCTION: MAIN 0x180316690
extern "C" float FUN_180316690(s64 param_1)
{
  u32 uVar1;
  char xo_AL;
  u32 uVar2;
  xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x81, 5, (float)(1.0f), 0.0f, 0));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 5;
    *(u32 *)(param_1 + 0x1320) = 3;
  }
  *(float *)(param_1 + 0xec4) = *(float *)(param_1 + 0xec4) * 0.5f;
  if (71.0f < *(float *)(param_1 + 0xf48) || *(float *)(param_1 + 0xf48) == 71.0f) {
    *(u8 *)(param_1 + 0xe36) = 1;
    return (float)(71.0f);
  }
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x80000);
  return (float)(71.0f);
}

namespace ext { void FUN_18030f230(); }
// FUNCTION: MAIN 0x1803167f0
extern "C" void FUN_1803167f0(s64 param_1)
{
  int iVar1;
  iVar1 = (int)(0x11);
  if (*(short *)(param_1 + 0x1328) == 0) {
    iVar1 = (int)(0x10);
  }
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), (int)(iVar1), 5, (float)(1.0f), 0.0f, 0);
  return;
}

namespace ext { extern u8 DAT_180670668[]; void FUN_18030f230(); }
// FUNCTION: MAIN 0x180316830
extern "C" float FUN_180316830(s64 param_1)
{
  u32 uVar1;
  char xo_AL;
  u32 uVar2;
  xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x85, 5, (float)(1.0f), 0.0f, 0));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 5;
    *(u32 *)(param_1 + 0x1320) = 0;
  }
  ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((d2cVec *)(param_1 + 0xec0)), (float)(2.0f));
  if (28.0f < *(float *)(param_1 + 0xf48) || *(float *)(param_1 + 0xf48) == 28.0f) {
    *(u8 *)(param_1 + 0xe36) = 1;
    return (float)(28.0f);
  }
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11ec), 0x80000);
  return (float)(28.0f);
}

namespace ext { void FUN_1803156d0(); void FUN_180315710(); void FUN_180315780(); void FUN_180315bc0(); }
// FUNCTION: MAIN 0x180316aa0
extern "C" void FUN_180316aa0(s64 param_1)
{
  char cVar1;
  u64 uVar2;
  uVar2 = (u64)(((u64(*)(s64))ext::FUN_180315bc0)((s64)(param_1)));
  if ((char)uVar2 == '\0') {
    uVar2 = (u64)(((u64(*)(s64))ext::FUN_180315710)((s64)(param_1)));
    if (((char)uVar2 == '\0') && (*(char *)(param_1 + 0xe36) == '\x02')) {
      if (*(float *)(param_1 + 0xe54) == 0.0f) {
        cVar1 = (char)(((u8(*)(s64))ext::FUN_180315780)((s64)(param_1)));
        if (cVar1 == '\0') {
          ((u64(*)(s64))ext::FUN_1803156d0)((s64)(param_1));
          return;
        }
      }
      else {
        *(u32 *)(param_1 + 0xe34) = 5;
        *(u32 *)(param_1 + 0x1320) = 2;
      }
    }
  }
  else if (D2Bit((u32)(*(u32 *)(param_1 + 0x11f8)), 0x1e) != 0) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) =
         *(float *)(*(s64 *)(param_1 + 0xa8) + 4) - 1.0f;
    return;
  }
  return;
}

namespace ext { void FUN_180315810(); void FUN_180315990(); void FUN_180315bc0(); }
// FUNCTION: MAIN 0x180316b40
extern "C" void FUN_180316b40(s64 param_1)
{
  char cVar1;
  if (*(float *)(param_1 + 0xe54) != 0.0f) {
    *(u32 *)(param_1 + 0xe34) = 5;
    *(u32 *)(param_1 + 0x1320) = 2;
    return;
  }
  if ((*(char *)(param_1 + 0x1327) == '\0') &&
     ((cVar1 = ((u64(*)(s64))ext::FUN_180315810)(param_1), cVar1 != '\0' || (cVar1 = ((u64(*)(s64))ext::FUN_180315990)((s64)(param_1)), cVar1 != '\0'))))
  {
    *(u32 *)(param_1 + 0xe34) = 5;
    *(u32 *)(param_1 + 0x1320) = 8;
    return;
  }
  ((u64(*)(s64))ext::FUN_180315bc0)((s64)(param_1));
  return;
}

namespace ext { void FUN_1803152f0(); }
// FUNCTION: MAIN 0x180316bc0
extern "C" void FUN_180316bc0(s64 param_1)
{
  if (*(char *)(param_1 + 0x132c) == '\0') {
    ((u64(*)(s64))ext::FUN_1803152f0)((s64)(param_1));
  }
  return;
}

namespace ext { void FUN_1803152f0(); void FUN_180315810(); void FUN_180315990(); void FUN_180315bc0(); }
// FUNCTION: MAIN 0x180316be0
extern "C" void FUN_180316be0(s64 param_1)
{
  char cVar1;
  if (*(char *)(param_1 + 0x1327) == '\0') {
    cVar1 = (char)(((u64(*)(s64))ext::FUN_180315810)(param_1));
    if (cVar1 == '\0') {
      cVar1 = (char)(((u64(*)(s64))ext::FUN_180315990)((s64)(param_1)));
      if (cVar1 == '\0') goto LAB_180316c21;
    }
    *(u32 *)(param_1 + 0xe34) = 5;
    *(u32 *)(param_1 + 0x1320) = 8;
    return;
  }
LAB_180316c21:
  if (*(char *)(param_1 + 0x132c) == '\0') {
    ((u64(*)(s64))ext::FUN_1803152f0)((s64)(param_1));
  }
  ((u64(*)(s64))ext::FUN_180315bc0)((s64)(param_1));
  return;
}

namespace ext { void FUN_1803152f0(); void FUN_180315640(); }
// FUNCTION: MAIN 0x180316c40
extern "C" void FUN_180316c40(s64 param_1)
{
  char cVar1;
  if ((*(u32 *)(param_1 + 0x1010) & 0x4000) == 0) {
    *(u32 *)(param_1 + 0xe34) = 5;
    *(u32 *)(param_1 + 0x1320) = 7;
    return;
  }
  cVar1 = (char)(((u8(*)(s64))ext::FUN_180315640)((s64)(param_1)));
  if ((cVar1 == '\0') && (*(char *)(param_1 + 0x132c) == '\0')) {
    ((u64(*)(s64))ext::FUN_1803152f0)((s64)(param_1));
  }
  return;
}

namespace ext { void FUN_180315810(); void FUN_180315990(); void FUN_180315bc0(); }
// FUNCTION: MAIN 0x180316d10
extern "C" void FUN_180316d10(s64 param_1)
{
  char cVar1;
  if ((((*(u32 *)(param_1 + 0x1010) >> 0xe & 1) == 0) && ((*(u32 *)(param_1 + 0x1010) & 4) != 0))
     && (*(float *)(param_1 + 0xe54) == 0.0f)) {
    *(u32 *)(param_1 + 0x1320) = 1;
    *(u32 *)(param_1 + 0xe34) = 5;
    return;
  }
  if (*(float *)(param_1 + 0xe54) != 0.0f) {
    *(u32 *)(param_1 + 0x1320) = 2;
    *(u32 *)(param_1 + 0xe34) = 5;
    return;
  }
  if ((*(char *)(param_1 + 0x1327) == '\0') &&
     ((cVar1 = ((u64(*)(s64))ext::FUN_180315810)(param_1), cVar1 != '\0' || (cVar1 = ((u64(*)(s64))ext::FUN_180315990)((s64)(param_1)), cVar1 != '\0'))))
  {
    *(u32 *)(param_1 + 0xe34) = 5;
    *(u32 *)(param_1 + 0x1320) = 8;
    return;
  }
  ((u64(*)(s64))ext::FUN_180315bc0)((s64)(param_1));
  return;
}

namespace ext { void FUN_180315270(); void FUN_1803152f0(); void FUN_1803156d0(); void FUN_180315710(); void FUN_180315780(); void FUN_180315810(); void FUN_180315990(); }
// FUNCTION: MAIN 0x180316e90
extern "C" void FUN_180316e90(s64 param_1)
{
  char cVar1;
  u64 uVar2;
  if (*(char *)(param_1 + 0x1327) == '\0') {
    uVar2 = (u64)(((u64(*)(s64))ext::FUN_180315810)((s64)(param_1)));
    if ((char)uVar2 == '\0') {
      uVar2 = (u64)(((u64(*)(s64))ext::FUN_180315990)((s64)(param_1)));
      if ((char)uVar2 == '\0') goto LAB_180316ed1;
    }
    *(u32 *)(param_1 + 0xe34) = 5;
    *(u32 *)(param_1 + 0x1320) = 8;
    return;
  }
LAB_180316ed1:
  if (*(char *)(param_1 + 0x132c) == '\0') {
    ((u64(*)(s64))ext::FUN_1803152f0)((s64)(param_1));
  }
  uVar2 = (u64)(((u64(*)(s64))ext::FUN_180315710)((s64)(param_1)));
  if ((char)uVar2 == '\0') {
    if (D2Bit((u32)(*(u32 *)(param_1 + 0x11f8)), 0x1e) != 0) {
      *(u32 *)(param_1 + 0xe34) = 5;
      *(u32 *)(param_1 + 0x1320) = 2;
      return;
    }
    if (*(char *)(param_1 + 0xe36) != '\0') {
      cVar1 = (char)(((u8(*)(s64))ext::FUN_180315270)((s64)(param_1)));
      if (cVar1 == '\0') {
        cVar1 = (char)(((u8(*)(s64))ext::FUN_180315780)((s64)(param_1)));
        if (cVar1 == '\0') {
          ((u64(*)(s64))ext::FUN_1803156d0)((s64)(param_1));
          return;
        }
      }
    }
  }
  return;
}

namespace ext { void FUN_18013f2e0(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x180317080
extern "C" float FUN_180317080(s64 *param_1, float *param_2, float *param_3, float param_4, float param_5)
{
  s64 lVar1;
  s64 xo_RAX;
  float fVar2;
  float fVar3;
  float _Y;
  float _X;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(*param_1), 4));
  lVar1 = (s64)(param_1[4]);
  _Y = (float)(*(float *)(lVar1 + 0x80) - *(float *)(xo_RAX + 0x80));
  fVar3 = (float)(*(float *)(lVar1 + 0x84) - *(float *)(xo_RAX + 0x84));
  _X = (float)(*(float *)(lVar1 + 0x88) - *(float *)(xo_RAX + 0x88));
  fVar2 = (float)(fVar3 * fVar3 + _Y * _Y + _X * _X);
  if (250000.0f < fVar2) {
    *param_2 = 0.0f;
    *param_3 = 0.0f;
  }
  else {
    fVar2 = (float)(sqrtf(_X * _X + _Y * _Y));
    fVar2 = (float)(atan2f(-fVar3,fVar2));
    *param_2 = fVar2;
    fVar2 = (float)(atan2f(_Y,_X));
    *param_3 = fVar2 - *(float *)(*param_1 + 0xb4);
    fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*param_2)));
    *param_2 = fVar2;
    fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*param_3)));
    *param_3 = fVar2;
    if ((*(char *)((s64)param_1 + 9) < '\x01') || (*(float *)(param_1 + 3) <= 0.0f)) {
      if ((*(char *)((s64)param_1 + 9) < '\0') && ((*(float *)(param_1 + 3) <= 0.0f && *(float *)(param_1 + 3) != 0.0f && (2.6179938f < fVar2)))
         ) {
        *param_3 = -2.6179938f;
      }
    }
    else if (fVar2 < -2.6179938f) {
      *param_3 = 2.6179938f;
    }
    fVar2 = (float)(*param_2);
    fVar3 = (float)(-param_4);
    if ((-param_4 <= fVar2) && (fVar3 = param_4, fVar2 <= param_4)) {
      fVar3 = (float)(fVar2);
    }
    *param_2 = fVar3;
    fVar3 = (float)(*param_3);
    fVar2 = (float)(-param_5);
    if ((-param_5 <= fVar3) && (fVar2 = param_5, fVar3 <= param_5)) {
      fVar2 = (float)(fVar3);
    }
    *param_3 = fVar2;
  }
  return (float)(fVar2);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b6a9b0[]; void FUN_1801989f0(); void FUN_180437a60(); void FUN_1804af380(); }
// FUNCTION: MAIN 0x1803172f0
extern "C" void FUN_1803172f0(s64 *param_1)
{
  D2Buf<136> d2fr_88_b;
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  u64 uVar4;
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
  u32 * &local_10 = *(u32 * *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff6c = (u32)(0);
  uVar4 = (u64)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
  uVar4 = (u64)(((u64(*)(s64 *, u32, int))ext::FUN_180437a60)((s64 *)(((u8 *)ext::DAT_180b321c0)), (u32)((u32)*(u8 *)(*param_1 + 0xe38)), (int)((int)uVar4)));
  if ((char)uVar4 != '\0') {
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
    lVar2 = (s64)(*param_1);
    local_18 = (u32)(0);
    local_14 = (u8)(0);
    local_10 = (u32 *)((u32 *)(lVar2 + 0x11c0));
    *(s64 *)(lVar2 + 0x11d0) = lVar2;
    *local_10 = 0xcdcdcdcd;
    local_12 = (u16)(*(u16 *)((s64)param_1 + 0x14));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 0x74, (s64)(*param_1), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff6c,0x10)), 0xffffffffffffffff);
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 2), 0x80000000);
    D2_LOCKCAS2_OR(*(u32 *)(param_1 + 2), 0x40000000);
  }
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 2), 0x10000000);
  return;
}

// FUNCTION: MAIN 0x180317a50
extern "C" void FUN_180317a50(s64 param_1, u64 param_2, char param_3)
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  puVar1 = (u32 *)((u32 *)(param_1 + 0x10 + ((param_2 & 0xffffffff) >> 5) * 4));
  if (param_3 == '\0') {
    do {
      uVar2 = (u32)(*puVar1);
    } while (!D2_CAS(&(*puVar1), ~(0x80000000U >> ((u8)param_2 & 0x1f)) & uVar2, uVar2));
    return;
  }
  do {
    uVar2 = (u32)(*puVar1);
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)param_2 & 0x1f) | uVar2, uVar2));
  return;
}

// FUNCTION: MAIN 0x180317ac0
extern "C" void FUN_180317ac0(u64 *param_1, u64 param_2)
{
  *param_1 = param_2;
  *(u16 *)(param_1 + 1) = 0xff00;
  *(u8 *)((s64)param_1 + 0xb) = 0xff;
  *(u32 *)((s64)param_1 + 0xc) = 0;
  return;
}

namespace ext { void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_1804ac290(); }
// FUNCTION: MAIN 0x180317b30
extern "C" void FUN_180317b30(s64 *param_1, s64 param_2, u16 param_3)
{
  char cVar1;
  s64 lVar2;
  if (param_2 == 0) {
    param_1[4] = 0;
    *(u16 *)((s64)param_1 + 0x14) = 0;
  }
  else {
    lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    cVar1 = (char)('\a');
    if (param_2 != lVar2) {
      cVar1 = (char)(*(char *)(param_2 + 0x1019));
    }
    lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_2), (int)((int)cVar1)));
    param_1[4] = lVar2;
    *(u16 *)((s64)param_1 + 0x14) = param_3;
  }
  if (*(s64 *)(*param_1 + 0x1218) != 0) {
    ((u64(*)(s64, s64, u16))ext::FUN_1804ac290)((s64)(*(s64 *)(*param_1 + 0x1218)), (s64)(param_2), (u16)(param_3));
  }
  return;
}

namespace ext { extern u8 DAT_180b20830[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b2ac[]; void FUN_180134f50(); void FUN_1801989f0(); void FUN_180199500(); void FUN_180317a50(); void FUN_180437a60(); void FUN_18044e3c0(); void FUN_1804af380(); }
// FUNCTION: MAIN 0x180317e10
extern "C" void FUN_180317e10(s64 *param_1)
{
  D2Buf<136> d2fr_88_b;
  u32 uVar1;
  s64 lVar2;
  char cVar3;
  u32 uVar4;
  u64 uVar5;
  u32 uVar6;
  u32 in_stack_ffffffffffffff5c;
  u8 *const local_88 = (u8 *)((u8 *)d2fr_88_b.w);
  u16 &local_12 = *(u16 *)((u8 *)d2fr_88_b.w + 118);
  u32 * &local_10 = *(u32 * *)((u8 *)d2fr_88_b.w + 120);
  in_stack_ffffffffffffff5c = (u32)(0);
  uVar5 = (u64)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
  uVar5 = (u64)(((u64(*)(s64 *, u32, int))ext::FUN_180437a60)((s64 *)(((u8 *)ext::DAT_180b321c0)), (u32)((u32)*(u8 *)(*param_1 + 0xe38)), (int)((int)uVar5)));
  cVar3 = (char)((char)uVar5);
  if ((char)param_1[1] != '\0') {
    if ((int)param_1[2] < 0) {
      uVar6 = (u32)(-(u32)(cVar3 != '\0') & 0x74);
    }
    else {
      uVar6 = (u32)(-(u32)(cVar3 != '\0') & 0x73);
    }
    ((u64(*)(s64, u64, char))ext::FUN_180317a50)((s64)((s64)param_1), 0, (char)(cVar3));
    if (uVar6 != 0) {
      if ((*(u32 *)(param_1 + 2) >> 0x1e & 1) != 0) {
        return;
      }
      ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
      lVar2 = (s64)(*param_1);
      local_10 = (u32 *)((u32 *)(lVar2 + 0x11c0));
      *(s64 *)(lVar2 + 0x11d0) = lVar2;
      *local_10 = 0xcdcdcdcd;
      local_12 = (u16)(*(u16 *)((s64)param_1 + 0x14));
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, (int)(uVar6), (s64)(*param_1), (s64)(local_88), (u64)(CONCAT44(in_stack_ffffffffffffff5c,0x10)), 0xffffffffffffffff);
      D2_LOCKCAS2_OR(*(u32 *)(param_1 + 2), 0x40000000);
      if (uVar6 != 0x73) {
        return;
      }
      if (((*(u32*)ext::DAT_180b6b2ac) >> 0x19 & 1) != 0) {
        return;
      }
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0x97, (u64)(*param_1), 0, 0xf, 0);
      return;
    }
  }
  if ((*(u32 *)(param_1 + 2) >> 0x1e & 1) != 0) {
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(*param_1), 0x10, 2, 5);
    D2_LOCKCAS2_AND(*(u32 *)(param_1 + 2), 0xbfffffff);
  }
  return;
}

namespace ext { extern u8 DAT_1807a13c0[]; extern u8 DAT_1807a13c4[]; extern u8 DAT_180b205c0[]; void FUN_18020cf90(); void FUN_18031d0d0(); }
// FUNCTION: MAIN 0x18031d350
extern "C" void FUN_18031d350(s64 param_1, u32 param_2)
{
  u32 uVar1;
  s64 xo_RAX;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(*(int *)(((u8 *)ext::DAT_1807a13c0) + (s64)(int)param_2 * 0xc))));
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x488) & 0x20000000) != 0) {
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
  }
  uVar1 = (u32)(*(u32 *)(((u8 *)ext::DAT_1807a13c4) + (s64)(int)param_2 * 0xc));
  if (((uVar1 != 0xffffffff) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x35c + ((u64)((uVar1 & 0xffff) >> 5) + (u64)(uVar1 >> 0x10) * 8) * 4) & 0x80000000U >> ((u8)(uVar1 & 0xffff) & 0x1f)) != 0)) && ((*(u8 *)(param_1 + 0x14e2) & (u8)(1 << ((u8)param_2 & 0x1f))) == 0)) {
    ((u64(*)(s64, u32))ext::FUN_18031d0d0)((s64)(param_1), (u32)(param_2));
  }
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_18020cfd0(); void FUN_180212270(); void FUN_180212390(); }
// FUNCTION: MAIN 0x18031d420
extern "C" void FUN_18031d420(s64 param_1)
{
  s64 xo_RAX;
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
    *(short *)(param_1 + 0x14e0) = *(short *)(param_1 + 0x14e0) + 1;
    if (0xef < *(u16 *)(param_1 + 0x14e0)) {
      *(u16 *)(param_1 + 0x14e0) = 0;
    }
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x16));
    *(float *)(xo_RAX + 0xb8) =
         ((float)*(u16 *)(param_1 + 0x14e0) * 6.2831855f) / 240.0f - 3.1415927f;
    ((u64(*)(s64))ext::FUN_180212270)((s64)(xo_RAX));
    ((u64(*)(s64, u32))ext::FUN_180212390)((s64)(xo_RAX), (u32)(*(u32 *)(param_1 + 0xd40)));
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_1802dbac0(); void FUN_1803062d0(); void FUN_18031e390(); void FUN_18031e400(); void FUN_18031e4b0(); void FUN_18031e500(); }
// FUNCTION: MAIN 0x18031e2c0
extern "C" void FUN_18031e2c0(s64 *param_1)
{
  float fVar1;
  char cVar2;
  s64 lVar3;
  fVar1 = (float)(*(float *)(param_1 + 0x29f));
  *(float *)(param_1 + 0x29f) = fVar1 + 0.2f;
  if (1.0f < fVar1 + 0.2f) {
    *(u32 *)(param_1 + 0x29f) = 0x3f800000;
  }
  ((u64(*)(s64 *))ext::FUN_1803062d0)((s64 *)(param_1));
  (**(code **)(*param_1 + 0xd8))(param_1,6);
  cVar2 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar2 == '\0') {
    ((u64(*)(s64 *))ext::FUN_18031e4b0)((s64 *)(param_1));
  }
  else if (cVar2 == '\x01') {
    ((u64(*)(s64))ext::FUN_18031e400)((s64)((s64)param_1));
  }
  else if (cVar2 == '\x02') {
    ((u64(*)(s64))ext::FUN_18031e500)((s64)((s64)param_1));
  }
  else if (cVar2 == '\x03') {
    ((u64(*)(s64 *))ext::FUN_18031e390)((s64 *)(param_1));
  }
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)param_1[0x15]), (u64)(*(u8 **)(lVar3 + 0xa8)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x16)), (u64)((u8 *)(lVar3 + 0xb0)));
  return;
}

namespace ext { void FUN_1801bd6d0(); void FUN_180307840(); void FUN_18030f0b0(); }
// FUNCTION: MAIN 0x18031e400
extern "C" void FUN_18031e400(s64 param_1)
{
  char xo_AL;
  u32 uVar1;
  int iVar2;
  if (*(char *)(param_1 + 0xe37) != '\0') {
    if (*(char *)(param_1 + 0xe37) != '\x01') {
      return;
    }
    goto LAB_18031e482;
  }
  uVar1 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
  if (uVar1 == (uVar1 / 3) * 3) {
    iVar2 = (int)(0x83);
LAB_18031e458:
    ((u64(*)(s64, int, u32, float, float, u16))ext::FUN_18030f0b0)((s64)(param_1), (int)(iVar2), 5, (float)(1.0f), 0.0f, 0);
  }
  else {
    if (uVar1 % 3 == 1) {
      iVar2 = (int)(0x84);
      goto LAB_18031e458;
    }
    if (uVar1 % 3 == 2) {
      iVar2 = (int)(0x85);
      goto LAB_18031e458;
    }
  }
  *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
LAB_18031e482:
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180307840)((s64)(param_1)));
  if ((xo_AL != '\0') && (*(int *)(param_1 + 0x11fc) < 0)) {
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_1807a1428[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; void FUN_18044a160(); }
// FUNCTION: MAIN 0x18031f0a0
extern "C" void FUN_18031f0a0(s64 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  *(char *)(param_1 + 0x1311) = *(char *)(param_1 + 0x1311) + '\x01';
  if (*(u8 *)(param_1 + 0x1311) != 0x10) {
    *(u8 *)(param_1 + 0xe35) =
         (((u8 *)ext::DAT_1807a1428))[(u64)*(u8 *)(param_1 + 0x1311) * 0x10];
    *(u8 *)(param_1 + 0xe34) = 5;
    *(u16 *)(param_1 + 0xe36) = 0;
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 0x605;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0x75c), 4);
  ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0xb, 0);
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_18030f230(); void FUN_18031f0a0(); }
// FUNCTION: MAIN 0x18031f160
extern "C" void FUN_18031f160(s64 param_1)
{
  char xo_AL;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x42d, 3, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x83, 5, (float)(1.0f), 0.0f, 0));
  if (xo_AL != '\0') {
    ((u64(*)(s64))ext::FUN_18031f0a0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_1807a1428[]; extern u8 DAT_1809c5250[]; void FUN_18030fa40(); void FUN_180314090(); }
// FUNCTION: MAIN 0x18031f330
extern "C" void FUN_18031f330(s64 param_1)
{
  u32 uVar1;
  u32 uVar2;
  ((u64(*)(char *, char, char))ext::FUN_180314090)((char *)(((u8 *)ext::DAT_1809c5250)), (char)(*(char *)(param_1 + 0xe38)), '\x01');
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x11e8), 0x8000);
  ((u64(*)(s64))ext::FUN_18030fa40)((s64)(param_1));
  *(u8 *)(param_1 + 0x1311) = 0;
  *(u8 *)(param_1 + 0xe35) = (*(u8*)ext::DAT_1807a1428);
  *(u8 *)(param_1 + 0xe34) = 5;
  *(u16 *)(param_1 + 0xe36) = 0;
  return;
}
