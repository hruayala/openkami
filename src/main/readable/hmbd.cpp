#include "auto/d2auto.h"
#include "game/layout/hmbd.h"
// Readable source of hmbd: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180af7ee0[]; void FUN_180320e50(); void FUN_1803f0850(); }
// FUNCTION: MAIN 0x1803352c0
extern "C" void FUN_1803352c0(s64 param_1)
{
  char cVar1;
  char cVar2;
  char cVar3;
  s64 lVar4;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if ((cVar1 == '\0') || (cVar1 == '\x01')) {
    lVar4 = (s64)(((u64(*)(s64 *, int))ext::FUN_1803f0850)((s64 *)(((u8 *)ext::DAT_180af7ee0)), 0x421));
    cVar3 = (char)('\0');
    if (lVar4 != 0) {
      cVar3 = (char)(((bool(*)(s64))ext::FUN_180320e50)((s64)(lVar4)));
      cVar3 = (char)(cVar3 != '\0');
    }
  }
  else if (cVar1 == '\x02') {
    lVar4 = (s64)(((u64(*)(s64 *, int))ext::FUN_1803f0850)((s64 *)(((u8 *)ext::DAT_180af7ee0)), 0x421));
    if (lVar4 == 0) {
      cVar3 = (char)('\x03');
    }
    else {
      cVar3 = (char)(((bool(*)(s64))ext::FUN_180320e50)((s64)(lVar4)));
      cVar3 = (char)((cVar3 == '\0') + '\x02');
    }
  }
  else {
    if (cVar1 != '\x03') goto LAB_18033539a;
    lVar4 = (s64)(((u64(*)(s64 *, int))ext::FUN_1803f0850)((s64 *)(((u8 *)ext::DAT_180af7ee0)), 0x421));
    if (lVar4 == 0) {
      cVar3 = (char)('\x03');
    }
    else {
      cVar2 = (char)(((bool(*)(s64))ext::FUN_180320e50)((s64)(lVar4)));
      cVar3 = (char)('\x03');
      if (cVar2 != '\0') {
        cVar3 = (char)('\x01');
      }
    }
  }
  *(char *)(param_1 + 0xe36) = cVar3;
LAB_18033539a:
  if (*(char *)(param_1 + 0xe36) != cVar1) {
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  return;
}
