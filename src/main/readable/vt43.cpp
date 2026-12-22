#include "auto/d2auto.h"
// Readable source of vt43: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18020cf90(); void FUN_18020e320(); void FUN_1803ddf80(); }
// FUNCTION: MAIN 0x180372e70
extern "C" void FUN_180372e70(u8 *param_1)
{
  s64 xo_RAX;
  ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(param_1 + 0x11b0)), (u64)(param_1), 0xff, '\n', '\n', 1, 0, 0, 0, '\x14');
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x100;
  if (((u8)*(u32 *)(param_1 + 0xe38) & 0x3f) == 1) {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) & 0xfffffffb;
    ((u64(*)(s64, u64))ext::FUN_1803ddf80)((s64)(xo_RAX), (u64)((u8 *)
                  ((u64)*(u32 *)(*(s64 *)(param_1 + 0xe80) + 0x34) + *(s64 *)(param_1 + 0xe80))));
    return;
  }
  return;
}
