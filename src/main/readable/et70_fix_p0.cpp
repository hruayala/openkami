#include "auto/d2auto.h"
// Readable source of et70: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern unsigned char DAT_180af7ef8[]; extern unsigned char DAT_180b6b2a0[]; void FUN_18020c9d0(long long); void FUN_1802f41d0(long long); }
// FUNCTION: MAIN 0x1802f40f0
extern "C" void FUN_1802f40f0(long long *param_1)
{
  unsigned int f = *(volatile unsigned int *)ext::DAT_180b6b2a0 >> 0x16;
  if ((f & 1) != 0) return;
  switch (*(unsigned char *)((long long)param_1 + 0xe34)) {
  case 1: ext::FUN_1802f41d0((long long)param_1); break;
  case 4: (**(void (**)(long long *))(*param_1 + 0x50))(param_1); break;
  case 5: (**(void (**)(long long *))(*param_1 + 0x78))(param_1); break;
  }
  long long lVar2 = *(long long *)ext::DAT_180af7ef8;
  if (lVar2 == 0) {
    *(unsigned int *)((long long)param_1 + 0xd2c) = 0;
    *(unsigned char *)(param_1 + 0x1af) = 0;
  } else {
    float fVar3 = *(float *)(param_1 + 0x20e) * *(float *)(lVar2 + 0xd2c);
    *(float *)((long long)param_1 + 0xd2c) = fVar3;
    char c = *(char *)(lVar2 + 0xd78);
    *(char *)(param_1 + 0x1af) = c;
    if (fVar3 != 0.0f && c != '\0') {
      *(unsigned int *)(param_1 + 0x1a8) &= 0xfffffffd;
      ext::FUN_18020c9d0((long long)param_1);
      return;
    }
  }
  *(unsigned int *)(param_1 + 0x1a8) |= 2;
  ext::FUN_18020c9d0((long long)param_1);
}
