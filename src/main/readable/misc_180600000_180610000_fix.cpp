#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180600000_180610000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b308[]; extern u8 DAT_180b6b2d0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1804561d0(); void FUN_18048ef60(); }
// NONMATCHING: register allocation of the CAS loop temporaries differs
// FUNCTION: MAIN 0x180609e00
extern "C" void FUN_180609e00()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u16 uVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  uVar5 = (u16)(0x101b);
  if ((*(u32 *)(lVar3 + 0xbbc) & 0x10000000) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xbbc), 0x10000000);
    uVar5 = (u16)(0x101a);
  }
  else if ((*(u32 *)(lVar3 + 0x364) & 0x40000000) != 0) {
    uVar5 = (u16)(0x101e);
  }
  ((u64(*)(u64, u16, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar5), 0, 0, *(u64*)ext::DAT_180b6b2d0);
  ((u64(*)(s64))ext::FUN_18048ef60)((s64)((*(u64*)ext::DAT_180b6b308)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0');
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x2000000);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b308[]; extern u8 DAT_180b6b2d0[]; void FUN_1803f35f0(); void FUN_1803f48d0(); void FUN_1804561d0(); void FUN_18048ef60(); }
// NONMATCHING: register allocation of the CAS loop temporaries differs
// FUNCTION: MAIN 0x180609f40
extern "C" void FUN_180609f40()
{
  u32 *puVar1;
  u32 uVar2;
  s64 lVar3;
  u32 uVar4;
  u16 uVar5;
  lVar3 = (s64)((*(u64*)ext::DAT_180b205c0));
  uVar5 = (u16)(0x1011);
  if ((*(u32 *)(lVar3 + 0xbbc) & 0x20000000) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)(lVar3 + 0xbbc), 0x20000000);
    uVar5 = (u16)(0x100f);
  }
  else if ((*(u32 *)(lVar3 + 0x364) & 0x40000000) != 0) {
    uVar5 = (u16)(0x1015);
  }
  ((u64(*)(u64, u16, u64, u64, u64))ext::FUN_1803f35f0)((u64)((*(u8 **)ext::DAT_1807a8cb0)), (u16)(uVar5), 0, 0, *(u64*)ext::DAT_180b6b2d0);
  ((u64(*)(s64))ext::FUN_18048ef60)((s64)((*(u64*)ext::DAT_180b6b308)));
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\0');
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2a0), 0x2000000);
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}
