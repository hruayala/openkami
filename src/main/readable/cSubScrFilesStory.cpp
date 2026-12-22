#include "auto/d2auto.h"
#include "game/layout/cSubScrFilesStory.h"
// Readable source of cSubScrFilesStory: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180417df0(); }
// FUNCTION: MAIN 0x180418140
extern "C" void FUN_180418140(s64 param_1, u64 param_2)
{
  ((u64 *(*)(u64 *, u64))ext::FUN_180417df0)((u64 *)(param_1 + -0x60), (u64)(param_2));
  return;
}

namespace ext { extern u8 DAT_180b205f8[]; }
// FUNCTION: MAIN 0x1804219b0
extern "C" u8 FUN_1804219b0()
{
  u32 uVar1;
  u64 uVar2;
  uVar2 = (u64)(0);
  do {
    if (((((u32 *)ext::DAT_180b205f8))[uVar2 >> 5] & 0x80000000U >> ((u8)uVar2 & 0x1f)) != 0) {
      return (u8)((1));
    }
    uVar1 = (u32)((int)uVar2 + 1);
    uVar2 = (u64)((u64)uVar1);
  } while ((int)uVar1 < 0x1e);
  return (u8)((u64)(u32)(uVar1 >> 8) << 8);
}

namespace ext { extern u8 DAT_180b205f8[]; extern u8 DAT_180b205fc[]; }
// FUNCTION: MAIN 0x1804219f0
extern "C" u8 FUN_1804219f0()
{
  u64 uVar1;
  u32 uVar2;
  uVar1 = (u64)(0);
  while( true ) {
    uVar2 = (u32)(0x80000000 >> ((u8)uVar1 & 0x1f));
    if ((((((u32 *)ext::DAT_180b205f8))[uVar1 >> 5] & uVar2) != 0) &&
       (((((u32 *)ext::DAT_180b205fc))[uVar1 >> 5] & uVar2) == 0)) break;
    uVar2 = (u32)((int)uVar1 + 1);
    uVar1 = (u64)((u64)uVar2);
    if (0x1d < (int)uVar2) {
      return (u8)((u64)(u32)(uVar2 >> 8) << 8);
    }
  }
  return (u8)((1));
}

namespace ext { extern u8 DAT_180b205fc[]; }
// FUNCTION: MAIN 0x180421a90
extern "C" void FUN_180421a90(layout::cSubScrFilesStory *self, u64 param_2)
{
  u32 *puVar1;
  u32 uVar2;
  u32 uVar3;
  puVar1 = (u32 *)((u32 *)&(*(u64*)ext::DAT_180b205fc) + ((param_2 & 0xffffffff) >> 5));
  do {
    uVar2 = (u32)(*puVar1);
  } while (!D2_CAS(&(*puVar1), 0x80000000U >> ((u8)param_2 & 0x1f) | uVar2, uVar2));
  return;
}
