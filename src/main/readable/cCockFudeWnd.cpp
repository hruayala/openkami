#include "auto/d2auto.h"
// Readable source of cCockFudeWnd: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1809c8be0[]; void FUN_1803d9160(); void FUN_1803fca40(); void FUN_1803fcb00(); }
// FUNCTION: MAIN 0x1803fc9f0
extern "C" void FUN_1803fc9f0(s64 param_1)
{
  char cVar1;
  cVar1 = (char)(*(char *)(param_1 + 0x61));
  if (cVar1 == '\0') {
    ((u64(*)(s64))ext::FUN_1803d9160)((s64)((u64)(((u8 *)ext::DAT_1809c8be0))));
    *(char *)(param_1 + 0x61) = *(char *)(param_1 + 0x61) + '\x01';
  }
  else {
    if (cVar1 == '\x01') {
      ((u64(*)(s64))ext::FUN_1803fcb00)((s64)(param_1));
      return;
    }
    if (cVar1 == '\x02') {
      ((u64(*)(s64))ext::FUN_1803fca40)((s64)(param_1));
      return;
    }
  }
  return;
}
