#include "auto/d2auto.h"
// Readable source of em01: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// NONMATCHING: Byte test encoding and store scheduling differ
// FUNCTION: MAIN 0x18024aa60
extern "C" void FUN_18024aa60(s64 param_1)
{
  volatile u8 &step = *(volatile u8 *)(param_1 + 0x14aa);
  if ((*(char *)(param_1 + 0x12b8) != '\0') && (step != 0)) {
    *(u32 *)(param_1 + 0xe34) = 0x1c01;
    *(u8 *)(param_1 + 0x14aa) = (step - 1U) & 1;
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 0x1b01;
  *(u8 *)(param_1 + 0x14aa) = *(char *)(param_1 + 0x14aa) - 1U & 1;
  return;
}

namespace ext { extern unsigned char DAT_1809c2180[]; unsigned char FUN_1801bd480(); void FUN_18024aa60(long long); }
// FUNCTION: MAIN 0x18024bba0
extern "C" void FUN_18024bba0(long long param_1)
{
  if (*(short *)(param_1 + 0xe3c) <= 0) {
    if (*(unsigned char *)(param_1 + 0x10a3) < 2) {
      *(unsigned int *)(param_1 + 0xe34) = 0x1901;
    }
    else if ((ext::FUN_1801bd480() & 1) != 0) {
      *(unsigned int *)(param_1 + 0xe34) = 0x1601;
    }
    else {
      unsigned char b = ext::FUN_1801bd480();
      *(unsigned short *)(param_1 + 0xe34) = 0x1801;
      *(unsigned char *)(param_1 + 0xe37) = 0;
      *(unsigned char *)(param_1 + 0xe36) = (b & 1) * 2;
    }
    if (*(char *)(param_1 + 0x10a2) != '\0') {
      if (*ext::DAT_1809c2180 == 0 && *(unsigned char *)(param_1 + 0x10a3) < 2) {
        ext::FUN_18024aa60(param_1);
        return;
      }
      unsigned char c = ext::FUN_1801bd480();
      *(unsigned short *)(param_1 + 0xe3c) = ((int)c & 0x1f) + 0x1e;
    }
  }
}

namespace ext { extern unsigned char DAT_180670668[]; unsigned char FUN_1801bd480(); void FUN_18023a2e0(long long, float); bool FUN_180239420(long long); void FUN_18024c7d0(long long); void FUN_1802da3d0(long long); unsigned long long FUN_1804ba080(long long, long long, unsigned long long, int, float, float, unsigned short); }
// NONMATCHING: layout of the 0xe36 state switch / tail (2 bytes)
// FUNCTION: MAIN 0x18024be70
extern "C" void FUN_18024be70(long long param_1)
{
  ext::FUN_18024c7d0(param_1);
  *(unsigned int *)(param_1 + 0xe54) = 0;
  switch (*(unsigned char *)(param_1 + 0xe36)) {
  case 0: {
    unsigned int *p = *(unsigned int **)(param_1 + 0xe80);
    ext::FUN_1804ba080(param_1, (long long)p + *(long long *)((unsigned long long)p[*p] + 0x348 + (long long)p), *(long long *)((unsigned long long)p[*p] + 0x3f0 + (long long)p) + (long long)p, 0x10, 1.0f, 0.0f, 0);
    *(unsigned int *)(param_1 + 0x12a8) = 0x42b40000;
    *(unsigned char *)(param_1 + 0x14c4) = 0;
    *(unsigned char *)(param_1 + 0xe36) += 1;
  }
  case 1:
    ext::FUN_18023a2e0(param_1, 0.10471976f);
    if (ext::FUN_180239420(param_1)) {
      if ((ext::FUN_1801bd480() & 1) == 0) {
        unsigned char b = ext::FUN_1801bd480();
        *(unsigned short *)(param_1 + 0xe34) = 0x1801;
        *(unsigned char *)(param_1 + 0xe37) = 0;
        *(unsigned char *)(param_1 + 0xe36) = (b & 1) * 2;
      } else {
        *(unsigned int *)(param_1 + 0xe34) = 0x1601;
      }
    }
  }
  ((void (*)(long long, float))*(void **)ext::DAT_180670668)(param_1 + 0xec0, 2.0f);
  ext::FUN_1802da3d0(param_1);
}
