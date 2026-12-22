#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180480000_180490000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; extern u8 DAT_180671370[]; }
// FUNCTION: MAIN 0x180481a10
extern "C" void FUN_180481a10(s64 param_1, u64 param_2, u64 param_3, u8 *param_4, float param_5, u16 param_6, char param_7)
{
  u8 *pcVar1;
  D2Buf<16> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  *(u32 *)(param_1 + 0x348) = 0;
  *(u64 *)(param_1 + 0x340) = param_2;
  *(u32 *)(param_1 + 0x2d4) = 0x3f800000;
  *(u64 *)(param_1 + 0x350) = param_3;
  if (param_4 == (u8 *)0x0) {
    pcVar1 = (u8 *)((u8 *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f)));
  }
  else {
    pcVar1 = (u8 *)((u8 *)((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)(param_4)));
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x360)), (u64)(pcVar1));
  *(u16 *)(param_1 + 0x290) = param_6;
  *(u16 *)(param_1 + 0x292) = param_6;
  *(u32 *)(param_1 + 0x394) = 0;
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(param_1 + 0x370)), (float)(0.0f), (float)(param_5), (float)(0.0f));
  *(u8 *)(param_1 + 0x338) = *(u8 *)(param_1 + 0x180);
  *(u8 *)(param_1 + 0x339) = *(u8 *)(param_1 + 0x181);
  *(u8 *)(param_1 + 0x33a) = *(u8 *)(param_1 + 0x182);
  *(u8 *)(param_1 + 0x33b) = *(u8 *)(param_1 + 0x183);
  *(u32 *)(param_1 + 0x180) = 2;
  if (param_7 != '\0') {
    *(u32 *)(param_1 + 0x394) = *(u32 *)(param_1 + 0x394) | 1;
  }
  return;
}

// NONMATCHING: Tests the sign bit using a signed word comparison and different branch layout.
// FUNCTION: MAIN 0x180483d70
extern "C" bool FUN_180483d70(s64 param_1)
{
  const u8* state = *(const u8**)(param_1 + 0x48);
  return state && (*(const u16*)(state + 0x16) & 0x8000) != 0;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b6a9b0[]; void FUN_1803ec750(); void FUN_1803ed7d0(); void FUN_1803edf40(); void FUN_1803ee060(); void FUN_180484f00(); void FUN_180484f60(); void FUN_1804866c0(); void FUN_180487e30(); void FUN_1804af380(); }
// FUNCTION: MAIN 0x180487ba0
extern "C" void FUN_180487ba0(s64 param_1, u32 *param_2)
{
  u8 uVar1;
  u64 uVar2;
  code *pcVar3;
  s64 lVar4;
  if (*(char *)(param_2 + 1) == '\0') {
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    ((u64(*)(s64, char))ext::FUN_1803edf40)((s64)(param_1 + 0x1098), '\0');
    *(u32 *)(param_1 + 0x11f0) = *param_2;
    return;
  }
  uVar2 = (u64)(((u64(*)(u64, u32))ext::FUN_1804af380)((u64)(((u8 *)ext::DAT_180b6a9b0)), (u32)((*(u32*)ext::DAT_180b20830))));
  if ((int)uVar2 == 1) {
    **(u32 **)(param_1 + 0xa8) = param_2[2];
    *(u32 *)(*(s64 *)(param_1 + 0xa8) + 4) = param_2[3];
    *(u32 *)(*(s64 *)(param_1 + 0xa8) + 8) = param_2[4];
    *(u32 *)(param_1 + 0xb4) = param_2[5];
    if (*(char *)(param_2 + 6) == -1) goto LAB_180487c82;
    ((u64(*)(s64, u32))ext::FUN_180487e30)((s64)(param_1), (u32)((int)*(char *)(param_2 + 6)));
    uVar1 = (u8)(*(u8 *)(param_2 + 6));
  }
  else {
    **(u32 **)(param_1 + 0xa8) = param_2[7];
    *(u32 *)(*(s64 *)(param_1 + 0xa8) + 4) = param_2[8];
    *(u32 *)(*(s64 *)(param_1 + 0xa8) + 8) = param_2[9];
    *(u32 *)(param_1 + 0xb4) = param_2[10];
    if (*(char *)(param_2 + 0xb) == -1) goto LAB_180487c82;
    ((u64(*)(s64, u32))ext::FUN_180487e30)((s64)(param_1), (u32)((int)*(char *)(param_2 + 0xb)));
    uVar1 = (u8)(*(u8 *)(param_2 + 0xb));
  }
  *(u8 *)(param_1 + 0x1090) = uVar1;
LAB_180487c82:
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1220)), (u64)(*(u8 **)(param_1 + 0xa8)));
  *(u32 *)(param_1 + 0x1210) = *(u32 *)(param_1 + 0xb4);
  if (*(char *)(param_2 + 1) == '\x02') {
    ((u64(*)(s64, char))ext::FUN_1803ee060)((s64)(param_1 + 0x1098), '\0');
    ((u64(*)(s64, u8, u8))ext::FUN_1803ec750)((s64)(param_1 + 0x1098), 0, 5);
    pcVar3 = (code *)(((u64)ext::FUN_180484f60));
    lVar4 = (s64)(param_1);
  }
  else {
    ((u64(*)(s64, char))ext::FUN_1803ee060)((s64)(param_1 + 0x1098), '\0');
    ((u64(*)(s64, u8, u8))ext::FUN_1803ec750)((s64)(param_1 + 0x1098), 0xc, 5);
    lVar4 = (s64)(0);
    pcVar3 = (code *)(((u64)ext::FUN_180484f00));
  }
  ((u64(*)(s64, u64, u64, u64, u64))ext::FUN_1803ed7d0)((s64)(param_1 + 0x1098), (u64)(pcVar3), (u64)(lVar4), (u64)(((u64)ext::FUN_1804866c0)), (u64)(param_1));
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffffffd;
  *(u32 *)(param_1 + 0x11f0) = *param_2;
  return;
}

namespace ext { extern u8 DAT_180b6b2b0[]; }
// NONMATCHING: Uses a register bit reset and store instead of a shifted mask and memory AND.
// FUNCTION: MAIN 0x18048a370
extern "C" void FUN_18048a370(u32* flags, u32 index)
{
    if ((*(volatile u32*)ext::DAT_180b6b2b0 >> 2) & 1)
        *flags &= ~(1u << (index & 31));
}

namespace ext { extern u8 DAT_180b6b2b0[]; void FUN_18013b900(); void FUN_18048afb0(); void FUN_18048b2e0(); void FUN_18048b430(); }
// FUNCTION: MAIN 0x18048a760
extern "C" void FUN_18048a760(u32 *param_1)
{
  u32 uVar1;
  ((u64(*)(u32 *))ext::FUN_18048b430)((u32 *)(param_1));
  uVar1 = (u32)(param_1[2]);
  if (uVar1 == 2) {
    uVar1 = (u32)(((u32(*)())ext::FUN_18013b900)());
    if ((uVar1 & 8) != 0) {
      param_1[0xc] = 0x271;
      goto LAB_18048a7ae;
    }
    uVar1 = (u32)((uVar1 & 0xff) >> 3 & 2 | 0x270);
  }
  else {
    if (uVar1 == 3) {
      param_1[0xc] = 0x26a;
      goto LAB_18048a7ae;
    }
    uVar1 = (u32)(uVar1 + 0x267);
  }
  param_1[0xc] = uVar1;
LAB_18048a7ae:
  if (((*(u32*)ext::DAT_180b6b2b0) >> 1 & 1) == 0) {
    D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0x2);
    ((u64(*)(u32 *))ext::FUN_18048afb0)((u32 *)(param_1));
    if ((((*param_1 != 0) || (param_1[2] != 0)) || (param_1[3] != 0)) &&
       ((((*(u32*)ext::DAT_180b6b2b0) >> 4 & 1) == 0 && ((*param_1 & 0x10e) != 0)))) {
      ((u64(*)())ext::FUN_18048b2e0)();
      return;
    }
  }
  else {
    param_1[5] = 2;
    param_1[6] = 0;
  }
  return;
}

// NONMATCHING: Uses a masked shift to test the bit instead of the original BT instruction.
// FUNCTION: MAIN 0x18048ae50
extern "C" bool FUN_18048ae50(u32 *param_1, u32 param_2)
{
  return ((*param_1 >> (param_2 & 31)) & 1) != 0;
}
