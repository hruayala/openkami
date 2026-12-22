#include "auto/d2auto.h"
// Readable source of uta4: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18055f120(); }
// NONMATCHING: Loop argument adds zero extension before decrementing
// FUNCTION: MAIN 0x18055f0a0
extern "C" void FUN_18055f0a0(s64 param_1)
{
  u16 sVar1;
  sVar1 = 4;
  do {
    ((void(*)(s64, int))ext::FUN_18055f120)(param_1, (int)sVar1 - 1);
    sVar1 += (u16)0xffff;
  } while (sVar1 != 0);
  return;
}
