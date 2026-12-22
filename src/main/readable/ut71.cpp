#include "auto/d2auto.h"
// Readable source of ut71: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1805b0b20(); void FUN_1805b0be0(); void FUN_1805b0c80(); void FUN_1805b0d40(); void FUN_1805b0de0(); void FUN_1805b0e60(); void FUN_1805b0f20(); }
// FUNCTION: MAIN 0x1805b0a60
extern "C" void FUN_1805b0a60(s64 param_1)
{
  char cVar1;
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 == '\0') {
    cVar1 = (char)(*(char *)(param_1 + 0xe36));
    switch ((u8)cVar1) {
    case '\0':
      ((u64(*)(s64))ext::FUN_1805b0c80)((s64)(param_1));
      return;
      break;
    case '\x01':
      ((u64(*)(s64))ext::FUN_1805b0d40)((s64)(param_1));
      return;
      break;
    case '\x02':
      ((u64(*)(s64))ext::FUN_1805b0b20)((s64)(param_1));
      return;
      break;
    case '\x03':
      ((u64(*)(s64))ext::FUN_1805b0be0)((s64)(param_1));
      return;
      break;
    }
  }
  else {
    switch ((u8)cVar1) {
    case '\x01':
      ((u64(*)(s64))ext::FUN_1805b0de0)((s64)(param_1));
      return;
      break;
    case '\x02':
      ((u64(*)(s64))ext::FUN_1805b0e60)((s64)(param_1));
      return;
      break;
    case '\x03':
      ((u64(*)(s64))ext::FUN_1805b0f20)((s64)(param_1));
      return;
      break;
    }
  }
  return;
}
