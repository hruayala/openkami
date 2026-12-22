#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 1801c0000_1801d0000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801433c0(); void FUN_18014ab00(); }
// FUNCTION: MAIN 0x1801c30d0
extern "C" void FUN_1801c30d0(char *param_1, char *param_2, u64 param_3)
{
  char cVar1;
  int status;
  char *pcVar3;
  if (*param_1 != '\0') {
    *param_1 = '\0';
    *(u32*)(param_1 + 4) = 0x806d6d6d;
    *(u32*)(param_1 + 0x10) = 0;
    if (param_1[0x14] != '\0') {
      *param_1 = '\x01';
      *(u64*)(param_1 + 4) = 0xffffffff8002b404ull;
      return;
    }
    param_1[0x14] = '\x01';
    param_1[0x1c] = '\0';
    pcVar3 = (char *)(param_2);
    do {
      cVar1 = (char)(*pcVar3);
      pcVar3[(s64)(param_1 + (0x1c - (s64)param_2))] = cVar1;
      pcVar3 = (char *)(pcVar3 + 1);
    } while (cVar1 != '\0');
    if (*(s64 *)(param_1 + 0x70) != 0) {
      status = (((int(*)(s64, char *, u32, u64, u32))ext::FUN_1801433c0)((s64)(*(s64 *)(param_1 + 0x70)), (char *)(param_1 + 0x1c), 0x2b6ec0, (u64)(param_3), 0));
      if (status <= -1) {
        if ((param_1[0x14] == '\0') && (param_1[0x15] == '\0')) {
          ((u64(*)(u64))ext::FUN_18014ab00)(0x11);
        }
        *param_1 = '\x01';
        *(u32*)(param_1 + 4) = 0x8002b408;
      }
    }
  }
  return;
}

namespace ext { void FUN_1801434d0(); void FUN_18014ab00(); }
// FUNCTION: MAIN 0x1801c3180
extern "C" void FUN_1801c3180(char *param_1, char *param_2, u64 param_3, u8 param_4, u8 param_5)
{
  char cVar1;
  int status;
  char *pcVar3;
  if (*param_1 != '\0') {
    *param_1 = '\0';
    *(u32*)(param_1 + 4) = 0x806d6d6d;
    *(u32*)(param_1 + 0x10) = 0;
    if (param_1[0x14] != '\0') {
      *param_1 = '\x01';
      *(u64*)(param_1 + 4) = 0xffffffff8002b404ull;
      return;
    }
    param_1[0x14] = '\x01';
    param_1[0x1c] = '\0';
    pcVar3 = (char *)(param_2);
    do {
      cVar1 = (char)(*pcVar3);
      pcVar3[(s64)(param_1 + (0x1c - (s64)param_2))] = cVar1;
      pcVar3 = (char *)(pcVar3 + 1);
    } while (cVar1 != '\0');
    if (*(s64 *)(param_1 + 0x70) != 0) {
      status = (((int(*)(s64, char *, u32, u64, u8, u8, u32))ext::FUN_1801434d0)((s64)(*(s64 *)(param_1 + 0x70)), (char *)(param_1 + 0x1c), 0x2b6ec0, (u64)(param_3), (u8)(param_4), (u8)(param_5), 0));
      if (status <= -1) {
        if ((param_1[0x14] == '\0') && (param_1[0x15] == '\0')) {
          ((u64(*)(u64))ext::FUN_18014ab00)(0x11);
        }
        *param_1 = '\x01';
        *(u32*)(param_1 + 4) = 0x8002b408;
      }
    }
  }
  return;
}

namespace ext { extern u32 DAT_180b6b2a8; }
// NONMATCHING: The first compare-exchange sets the sign bit with OR instead of BTS
// FUNCTION: MAIN 0x1801c4e60
extern "C" void FUN_1801c4e60(s64 param_1)
{
  *(u32 *)(param_1 + 0xa4) = ext::DAT_180b6b2a8;
  D2_LOCKCAS2_OR(ext::DAT_180b6b2a8, 0x80000000);
  D2_LOCKCAS2_OR(ext::DAT_180b6b2a8, 0x40000000);
  D2_LOCKCAS2_OR(ext::DAT_180b6b2a8, 0x20000000);
  D2_LOCKCAS2_OR(ext::DAT_180b6b2a8, 0x10000000);
  D2_LOCKCAS2_OR(ext::DAT_180b6b2a8, 0x8000000);
  D2_LOCKCAS2_OR(ext::DAT_180b6b2a8, 0x4000000);
  D2_LOCKCAS2_OR(ext::DAT_180b6b2a8, 0x1000000);
  D2_LOCKCAS2_OR(ext::DAT_180b6b2a8, 0x200000);
  return;
}

namespace ext { void FUN_1801b4a00(); void FUN_1801b5380(); void FUN_1801b61a0(); }
// NONMATCHING: The conditional move is inverted and the float stores use different registers
// FUNCTION: MAIN 0x1801c9070
extern "C" void FUN_1801c9070(u32 *param_1, int param_2, int param_3)
{
  int iVar1;
  s64 lVar2;
  if (*(char *)(param_1 + 1) == '\0') {
    ((u64(*)(u64 *, u32, u32))ext::FUN_1801b5380)((u64 *)(param_1 + 2), 1, 2);
    ((u64(*)(s64, char))ext::FUN_1801b61a0)((s64)((s64)(param_1 + 2)), '\x01');
    *(u8 *)(param_1 + 1) = 1;
    *param_1 = 0;
    iVar1 = (int)(700);
    if (param_2 < 0x100) {
      iVar1 = (int)(-0xbc);
    }
    param_1[0x12] = 10;
    *(float*)(param_1 + 0xf) = (float)param_2;
    *(float*)(param_1 + 0xe) = (float)iVar1;
    *(float*)(param_1 + 0x10) = (float)iVar1;
    *(float*)(param_1 + 0x11) = (float)param_3;
    lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 2), 2));
    *(float*)(param_1 + 0x13) = *(float *)(lVar2 + 0x5c) / (float)(int)*(char *)(lVar2 + 0x7f);
  }
  return;
}

namespace ext { extern u8 DAT_180679940[]; extern u8 DAT_18079bef8[]; extern u8 DAT_180b6b238[]; void FUN_1801b1770(); void FUN_1801cf100(); }
// FUNCTION: MAIN 0x1801c92c0
extern "C" void FUN_1801c92c0(s64 param_1)
{
  u64 uVar1;
  uVar1 = (u64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)((*(u64*)ext::DAT_180b6b238)), (s64)(((u8 *)ext::DAT_180679940)), 0));
  *(u64 *)((*(u8 **)ext::DAT_18079bef8) + 8) = uVar1;
  *(u16 *)(param_1 + 0x2e8) = 0;
  *(u8 *)(param_1 + 0x2ea) = 0;
  ((u64(*)(u16 *, s64, s64, u16, u16))ext::FUN_1801cf100)((u16 *)((u16 *)(param_1 + 0x28)), 0, (s64)(param_1 + 0x178), 0, 0);
  ((u64(*)(u16 *, s64, s64, u16, u16))ext::FUN_1801cf100)((u16 *)((u16 *)(param_1 + 0x178)), 0, 0, 0, 0);
  *(u64 *)(param_1 + 0x18) = 0;
  *(u16 *)(param_1 + 0x2c8) = 1;
  *(u16 **)(param_1 + 0x20) = (u16 *)(param_1 + 0x28);
  *(u8 *)(param_1 + 0x350) = 0;
  *(u32 *)(param_1 + 0x354) = 0;
  *(u64 *)(param_1 + 0x358) = 0;
  *(u8 *)(param_1 + 0x360) = 0;
  *(u32 *)(param_1 + 0x364) = 0;
  *(u64 *)(param_1 + 0x368) = 0;
  *(u8 *)(param_1 + 0x370) = 0;
  *(u32 *)(param_1 + 0x374) = 0;
  *(u64 *)(param_1 + 0x378) = 0;
  *(u8 *)(param_1 + 0x380) = 0;
  *(u32 *)(param_1 + 900) = 0;
  *(u64 *)(param_1 + 0x388) = 0;
  return;
}

namespace ext { extern u8 DAT_1807a8b30[]; void FUN_1803dbf20(); }
// FUNCTION: MAIN 0x1801cbcd0
extern "C" float FUN_1801cbcd0(s64 param_1, s64 param_2)
{
  u16 uVar1;
  u32 uVar2;
  s64 lVar3;
  u16 *puVar4;
  float fVar5;
  uVar1 = (u16)(*(u16 *)(param_2 + 4));
  lVar3 = (s64)(0);
  fVar5 = (float)(0.0f);
  if ((u64)uVar1 != 0) {
    puVar4 = (u16 *)((u16 *)(param_2 + 6));
    do {
      uVar2 = (u32)(((u32(*)(s64, u16))ext::FUN_1803dbf20)((s64)((*(u8 **)ext::DAT_1807a8b30)), (u16)(*puVar4)));
      lVar3 = (s64)(lVar3 + 1);
      puVar4 = (u16 *)(puVar4 + 1);
      fVar5 = fVar5 + *(float *)(param_1 + 0x5c) * *(float *)(param_1 + 0x4c) +
                      *(float *)(param_1 + 0x5c) * (float)(int)(short)uVar2;
    } while (lVar3 < (s64)(u64)uVar1);
  }
  return (float)(fVar5 - *(float *)(param_1 + 0x5c) * *(float *)(param_1 + 0x4c));
}

namespace ext { u16 FUN_1801c9610(u16 *); u16 FUN_1801c9740(u16); }
// NONMATCHING: store/load scheduling of the three header stores
// FUNCTION: MAIN 0x1801ceea0
extern "C" void FUN_1801ceea0(s64 param_1)
{
  u16 *p = *(u16 **)(param_1 + 0xb0);
  *(u16 **)(param_1 + 0xc0) = p;
  *(u32 *)(param_1 + 200) = *(u32 *)(param_1 + 0xb8);
  *(u8 *)(param_1 + 0x57) = 0;
  *(u32 *)(param_1 + 0xb8) += ext::FUN_1801c9610(*(u16 **)(param_1 + 0xb0));
  *(u16 **)(param_1 + 0xb0) += ext::FUN_1801c9740(**(u16 **)(param_1 + 0xb0));
}
