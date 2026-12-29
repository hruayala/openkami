#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of ut68: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180166fb0(); }
// FUNCTION: MAIN 0x180223430
extern "C" void FUN_180223430(s64 param_1)
{
  u16 uVar1;
  uVar1 = (u16)(*(u16 *)(param_1 + 0xe72));
  if ((uVar1 & 0x10) == 0) {
    if ((*(char *)(param_1 + 0xe76) != '\0') && (-1 < (char)uVar1)) {
      *(char *)(param_1 + 0xe76) = *(char *)(param_1 + 0xe76) - F6RN30();   // F6 (hit protection): in 30 Hz frames
      return;
    }
    if ((uVar1 & 0x40) == 0) {
      if ((*(u64 *)(param_1 + 0x10d0) & 0x7001) != 0) {
        *(u8 *)(param_1 + 0xe36) = 5;
        *(u16 *)(param_1 + 0xe3c) = 1;
      }
      if (((*(u64 *)(param_1 + 0x10d0) & 1) != 0) &&
         (((u64(*)(s64))ext::FUN_180166fb0)((s64)(param_1 + 0x1080)), *(char *)(param_1 + 0xe34) == '\x01')) {
        *(u8 *)(param_1 + 0xe36) = 5;
        *(u16 *)(param_1 + 0xe3c) = 0xf;
      }
      if (((char)*(u16 *)(param_1 + 0xe72) < '\0') &&
         (*(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xff7f,
         *(char *)(param_1 + 0xe34) == '\x01')) {
        *(u8 *)(param_1 + 0xe36) = 5;
        *(u16 *)(param_1 + 0xe3c) = 0xf;
      }
    }
  }
  return;
}
