#include "auto/d2auto.h"
#include "game/layout/pl03.h"
#include "game/F6Hand.h"
// Readable source of pl03: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180166f40(); void FUN_1803a50a0(); void FUN_1803a51f0(); void FUN_1803a5b50(); }
// FUNCTION: MAIN 0x1803a5020
extern "C" void FUN_1803a5020(s64 param_1)
{
  char cVar1;
  if (((*(char *)(param_1 + 0xe35) != '\0') && (*(char *)(param_1 + 0xe35) == '\x01')) &&
     (*(char *)(param_1 + 0xe36) != '\0')) {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1070), 0);
  }
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 == '\0') {
    ((u64(*)(s64))ext::FUN_1803a50a0)((s64)(param_1));
    return;
  }
  if (cVar1 == '\x01') {
    ((u64(*)(s64))ext::FUN_1803a51f0)((s64)(param_1));
    return;
  }
  if (cVar1 == '\x02') {
    ((u64(*)(s64))ext::FUN_1803a5b50)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180670d88[]; extern u8 DAT_180671360[]; extern u8 DAT_1808909c0[]; void FUN_180167000(); void FUN_180169a40(); void FUN_180169fb0(); void FUN_18020cfd0(); void FUN_1802dbac0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803a50a0
extern "C" void FUN_1803a50a0(s64 param_1)
{
  u32 *puVar1;
  u16 uVar2;
  s64 lVar3;
  u64 uVar4;
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)(*(u8 **)(lVar3 + 0xa8)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0xb0)), (u64)((u8 *)(lVar3 + 0xb0)));
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800;
  lVar3 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar3), 1));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x50)), (u64)((u8 *)(lVar3 + 0x50)));
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u8 *)(param_1 + 0xe36) = 1;
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x38 + (s64)puVar1)), 0, 0, 1.0f, 0.0f, 0);
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_1803a5167;
  ((u64(*)(u64))ext::FUN_1804b9c80)((u64)(param_1));
LAB_1803a5167:
  uVar4 = (u64)(((u64(*)(u64))ext::FUN_180167000)((u64)(param_1 + 0x1070)));
  if ((uVar4 >> 0x18 & 1) != 0) {
    *(u32 *)(param_1 + 0xe34) = 0x101;
    uVar2 = (u16)(((int(*)(u64, u64))ext::FUN_180169a40)((u64)(((u8 *)ext::DAT_1808909c0)), (u64)(param_1 + 0x10e0)));
    *(u16 *)(param_1 + 0x20e0) = uVar2;
    lVar3 = (s64)(((u64(*)(s64, int))ext::FUN_180169fb0)((s64)(((u8 *)ext::DAT_1808909c0)), 1));
    *(s64 *)(param_1 + 0x2100) = lVar3;
    *(u64 *)(param_1 + 0x20e8) = 0;
    if (lVar3 != 0) {
      *(u64 *)(param_1 + 0x20e8) = *(u64 *)(lVar3 + 0x20);
    }
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6b2ac[]; void FUN_1801989f0(); void FUN_1802dbac0(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x1803a5b50
extern "C" void FUN_1803a5b50(s64 param_1)
{
  s64 lVar1;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)(*(u8 **)(lVar1 + 0xa8)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0xb0)), (u64)((u8 *)(lVar1 + 0xb0)));
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_1803a5bd1;
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  if ((*(char *)(lVar1 + 0xe34) != '\x01') || (*(char *)(lVar1 + 0xe35) != 'K')) {
    *(u32 *)(param_1 + 0xe34) = 1;
  }
LAB_1803a5bd1:
  if (F6H_EVERY(0xf, ((u8)(*(u8*)ext::DAT_180b6ac20) & 0xf) == 0) && (!D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1d))) {   // F6: every 16 30 Hz frames
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(7, 0x3b, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
  }
  return;
}
