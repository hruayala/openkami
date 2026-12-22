#include "auto/d2auto.h"
// Readable source of cKiType008: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806a4640[]; void FUN_1801be100(); void FUN_180206860(); }
// FUNCTION: MAIN 0x180366be0
extern "C" u64 * FUN_180366be0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806a4640);
  ((u64(*)(u64 *))ext::FUN_180206860)(param_1);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11b0);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_18067a448[]; void FUN_1801b1760(); void FUN_18020aa10(); void FUN_18020cf90(); void FUN_1803ddf80(); void FUN_18045ae60(); }
// FUNCTION: MAIN 0x180366d10
extern "C" void FUN_180366d10(s64 param_1)
{
  u64 uVar1;
  u64 uVar2;
  *(u8 *)(param_1 + 0x1155) = 8;
  if (*(int *)(param_1 + 0xe38) != 0) {
    uVar1 = (u64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    uVar2 = (u64)(((s64(*)(s64, u32))ext::FUN_18020aa10)((s64)(param_1), (u32)((*(u32 *)(param_1 + 0xe38) & 7) + 0xb)));
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(uVar1), (u64)(uVar2));
  }
  if (*(int *)(param_1 + 0xe88) == 0xb15) {
    uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1760)((u32 *)(*(u64 *)(param_1 + 0xe80)), (s64)(((u8 *)ext::DAT_18067a448)), 0));
    uVar1 = (u64)(((u64 *(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(uVar1), (u64)(param_1 + 0x50), 2, (s64 *)(param_1), (u64)(*(u64 *)(param_1 + 0xd90))));
    *(u64 *)(param_1 + 0x1070) = uVar1;
  }
  return;
}
