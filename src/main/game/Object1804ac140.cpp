#include "auto/d2auto.h"

namespace ext { void FUN_1804aaa70(); void FUN_1804ac200(); }
extern "C" void FUN_1804ac140(s64 param_1);

// NONMATCHING: State dispatch and constant-argument setup retain different operations.
// FUNCTION: MAIN 0x1804ac140
extern "C" void FUN_1804ac140(s64 param_1)
{
  char cVar1;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    cVar1 = (char)(((bool(*)(s64, short, u64, short, u32))ext::FUN_1804aaa70)((s64)(param_1), 1, 2, 5, 10));
    if (cVar1 != '\0') {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
  }
  else if (*(char *)(param_1 + 0xe36) == '\x01') {
    ((u64(*)(s64))ext::FUN_1804ac200)((s64)(param_1));
    return;
  }
  return;
}
