#include "auto/d2auto.h"

extern "C" u8 FUN_180155ba0(s64 param_1, short param_2);

// NONMATCHING: mode tests use word loads and the two search loops have different block ordering.
// FUNCTION: MAIN 0x180155ba0
extern "C" u8 FUN_180155ba0(s64 param_1, short param_2)
{
  char cVar1;
  if (*(short *)(param_1 + 0x8c) == 0) {
    cVar1 = (char)('\0');
    do {
      if (*(short *)(param_1 + 0x96 + (s64)cVar1 * 2) == param_2) {
        return (u8)(cVar1);
      }
      cVar1 = (char)(cVar1 + '\x01');
    } while (cVar1 < '\x11');
  }
  else if (*(short *)(param_1 + 0x8c) == 1) {
    cVar1 = (char)('\0');
    do {
      if (*(short *)(param_1 + 0xb8 + (s64)cVar1 * 2) == param_2) {
        return (u8)(cVar1);
      }
      cVar1 = (char)(cVar1 + '\x01');
    } while (cVar1 < '\x06');
    return (u8)(0xff);
  }
  return (u8)(0xff);
}
