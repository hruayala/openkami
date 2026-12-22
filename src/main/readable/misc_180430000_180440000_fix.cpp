#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180430000_180440000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_18079ba28[]; void FUN_1801b5380(); void FUN_1801b5a30(); void FUN_1801b8180(); void FUN_1801b8710(); }
// NONMATCHING: constant stores use immediates in the original; ours shares one register
// FUNCTION: MAIN 0x1804330c0
extern "C" void FUN_1804330c0(s64 param_1, u32 param_2, u32 param_3, u32 param_4, short param_5)
{
  u64 uVar1;
  *(u8 *)(param_1 + 0x30) = 0;
  ((u64(*)(u64 *, u32, u32))ext::FUN_1801b5380)((u64 *)(param_1), (u32)(param_2), (u32)(param_3));
  ((u64(*)(s64, u8))ext::FUN_1801b5a30)((s64)(param_1), 4);
  ((u64(*)(s64, u8))ext::FUN_1801b8180)((s64)(param_1), 4);
  *(volatile u16 *)(param_1 + 0x33) = 1;
  *(volatile u8 *)(param_1 + 0x4a) = 1;
  *(volatile u32 *)(param_1 + 0x38) = 0;
  uVar1 = (u64)(((u64(*)(s64, int, int))ext::FUN_1801b8710)((s64)((*(u8 **)ext::DAT_18079ba28)), (int)(param_2), (int)(param_4)));
  *(u64 *)(param_1 + 0x40) = uVar1;
  *(short *)(param_1 + 0x48) = param_5 + 0x2000;
  return;
}

namespace ext { extern u8 DAT_1807a9c00[]; extern u8 DAT_180b217c4[]; }
// NONMATCHING: Flag test and boolean return encodings differ.
// FUNCTION: MAIN 0x1804371f0
extern "C" bool FUN_1804371f0()
{
  if (((*(volatile u32*)ext::DAT_180b217c4 >> 0x12) & 1) == 0)
    return false;
  return *ext::DAT_1807a9c00 != 0;
}

namespace ext { void FUN_1801b2410(); }
// FUNCTION: MAIN 0x180437f20
extern "C" void FUN_180437f20(s64 *param_1, u32 param_2, int param_3, u8 param_4)
{
  typedef void (*Fn)(s64, u32, u8);
  Fn f = (Fn)ext::FUN_1801b2410;
  if (param_3 == -1) {
    f(*param_1 + 0xc4, param_2, param_4);
    f(*param_1 + 0xcc, param_2, param_4);
  }
  else if (param_3 == 1) {
    f(*param_1 + 0xc4, param_2, param_4);
  }
  else if (param_3 == 4) {
    f(*param_1 + 0xcc, param_2, param_4);
  }
}

namespace ext { extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; void FUN_1802dbac0(); void FUN_1803ceeb0(); }
// NONMATCHING: original keeps the constant 3 in edi across the call and stores 1 as immediates; register/scheduling only
// FUNCTION: MAIN 0x180439d60
extern "C" u8 FUN_180439d60(s64 param_1)
{
  u32 uVar1;
  s64 lVar2;
  *(u32 *)(param_1 + 0x2c) = (*(u32*)ext::DAT_180b6ac20);
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(s64, short))ext::FUN_1803ceeb0)((s64)(lVar2), 3);
  *(u16 *)(param_1 + 0x22) = 1;
  *(u8 *)(param_1 + 0x25) = 1;
  *(u8 *)(param_1 + 0x28) = 1;
  uVar1 = (u32)((*(u32*)ext::DAT_180b6b2ac));
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0x40000000);
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2ac), 0x80);
  *(u8 *)(param_1 + 0x29) = 0;
  return (u8)((1));
}

namespace ext { extern u8 DAT_180b4dfa0[]; extern u8 DAT_180b6b2b8[]; }
// NONMATCHING: CAS loop register allocation/scheduling (shift mask computed before the loop in the original)
// FUNCTION: MAIN 0x18043a950
extern "C" void FUN_18043a950(u8 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  puVar1 = (u32 *)((u32 *)(((u8 *)ext::DAT_180b4dfa0) + (u64)(param_1 >> 5) * 4));
  do {
    uVar2 = (u32)(*puVar1);
  } while (!D2_CAS(&(*puVar1), ~(0x80000000U >> (param_1 & 0x1f)) & uVar2, uVar2));
  if (param_1 == 0xf) {
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0xfffffbff);
  }
  return;
}

namespace ext { extern u8 DAT_180b4dfb0[]; }
// NONMATCHING: Uses a masked shift for the 64-bit bit test after the sentinel check.
// FUNCTION: MAIN 0x18043afe0
extern "C" bool FUN_18043afe0(u8 param_1)
{
  if (param_1 == 0xff)
    return false;
  return ((*(u64*)ext::DAT_180b4dfb0 >> (param_1 & 63)) & 1) != 0;
}

namespace ext { extern u8 DAT_180b4dfa0[]; extern u8 DAT_180b6b2b8[]; }
// NONMATCHING: CAS loop register allocation/scheduling (same as 0x18043a950 family)
// FUNCTION: MAIN 0x18043b460
extern "C" void FUN_18043b460(u8 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  puVar1 = (u32 *)((u32 *)(((u8 *)ext::DAT_180b4dfa0) + (u64)(param_1 >> 5) * 4));
  do {
    uVar2 = (u32)(*puVar1);
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> (param_1 & 0x1f) | uVar2, uVar2));
  if (param_1 == 0xf) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b8), 0x400);
  }
  return;
}
