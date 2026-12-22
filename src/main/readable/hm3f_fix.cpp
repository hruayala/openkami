#include "auto/d2auto.h"
// Readable source of hm3f: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { long long FUN_18020cf90(long long, int); }
// NONMATCHING: range test emitted as sub/cmp 2 instead of add/cmp 1; pointer chain layout
// FUNCTION: MAIN 0x1803282c0
extern "C" void FUN_1803282c0(long long param_1)
{
  long long r = ext::FUN_18020cf90(param_1, 1);
  long long lVar1 = *(long long *)(param_1 + 0xf38);
  int s = *(int *)(param_1 + 0x1258);
  if (s == 0x103 || s == 0x104) {
    *(unsigned int *)(r + 0x5c) = 0;
    return;
  }
  unsigned int *p = *(unsigned int **)(param_1 + 0xe80);
  unsigned long long u = p[*p];
  if (lVar1 != *(long long *)(u + 0xb0 + (long long)p) + (long long)p && lVar1 != *(long long *)(u + 0x2a8 + (long long)p) + (long long)p && lVar1 != *(long long *)(u + 0x2b8 + (long long)p) + (long long)p && lVar1 != *(long long *)(u + 0x2c8 + (long long)p) + (long long)p && lVar1 != *(long long *)(u + 0x328 + (long long)p) + (long long)p) {
    *(unsigned int *)(r + 0x5c) = 0x3f800000;
    return;
  }
  *(unsigned int *)(r + 0x5c) = 0;
}
