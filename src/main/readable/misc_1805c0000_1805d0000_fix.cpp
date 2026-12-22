#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 1805c0000_1805d0000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1805c50f0[]; extern u8 DAT_1805c5100[]; extern u8 DAT_1805c5110[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_180b65ed0[]; void FUN_18020cf90(); void FUN_18020d150(); void FUN_180234320(); void FUN_18048bc40(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); }
// FUNCTION: MAIN 0x1805c5120
extern "C" void FUN_1805c5120()
{
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  int iVar1;
  s64 *plVar2;
  ((u64(*)(u64, u64))ext::FUN_18048c8c0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1805c50f0)));
  ((u64(*)(u64, u64))ext::FUN_18048c8e0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1805c5100)));
  ((u64(*)(u64, u64))ext::FUN_18048c8f0)((u64)(((u8 *)ext::DAT_180b65ed0)), (u64)(((u8 *)ext::DAT_1805c5110)));
  xo_RAX = (s64)(((u64(*)(u64, u16, u8))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe73, 0));
  *(u8 *)(xo_RAX + 0xd77) = 0x88;
  xo_RAX_00 = (s64)(((u64(*)(u64, u16, u8))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0xe74, 0));
  iVar1 = (int)(0);
  *(u32 *)(xo_RAX_00 + 0xd84) = 2;
  *(u16 *)(xo_RAX_00 + 0xd70) = 1;
  *(u32 *)(xo_RAX_00 + 0xd8c) = 0;
  xo_RAX_01 = (s64)(((u64(*)(u64, u16, u8))ext::FUN_18048bc40)((u64)(((u8 *)ext::DAT_180b65ed0)), 0x8e9, 0));
  ((u64(*)(s64, int))ext::FUN_180234320)((s64)(xo_RAX_01), 2);
  if (*(u8 *)(xo_RAX_00 + 0xd75) > 0) {
    do {
      xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(xo_RAX_00), (int)(iVar1)));
      iVar1 = (int)(iVar1 + 1);
      *(u32 *)(xo_RAX_02 + 0x70) = *(u32 *)(xo_RAX_02 + 0x70) | 0x800000;
    } while (iVar1 < (int)(u32)*(u8 *)(xo_RAX_00 + 0xd75));
  }
  ((u64(*)(s64))ext::FUN_18020d150)((s64)(xo_RAX));
  plVar2 = (s64 *)((s64 *)*(*(u64 **)ext::DAT_1809c6c18));
  if (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]) {
    do {
      iVar1 = (int)((**(code **)(*(s64 *)*plVar2 + 0x60))((s64 *)*plVar2));
      if (iVar1 == 0xb4b) {
        *(u32 *)(*plVar2 + 0xd40) = *(u32 *)(*plVar2 + 0xd40) | 0x8000;
      }
      plVar2 = (s64 *)(plVar2 + 1);
    } while (plVar2 != (s64 *)(*(u64 **)ext::DAT_1809c6c18)[1]);
  }
  return;
}
