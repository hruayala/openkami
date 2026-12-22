#include "auto/d2auto.h"
// Readable source of cCockMoney: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_18079ba00[]; extern u8 DAT_1807a90b8[]; void FUN_1801b4950(); void FUN_1801b4a00(); void FUN_1801b54e0(); void FUN_180433650(); }
// FUNCTION: MAIN 0x180402d50
extern "C" void FUN_180402d50(s64 param_1)
{
  int iVar1;
  s64 lVar2;
  s64 lVar3;
  char cVar4;
  int iVar5;
  float fVar6;
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 2));
  iVar1 = (int)(((u32(*)(u64))ext::FUN_180433650)((u64)((*(u8 **)ext::DAT_1807a90b8) + 0x3d0)));
  iVar5 = (int)(1);
  *(u8 *)(lVar2 + 0x7f) = 0;
  if (1 < iVar1) {
    cVar4 = (char)('\0');
    do {
      cVar4 = (char)(cVar4 + '\x01');
      iVar5 = (int)(iVar5 * 10);
    } while (iVar5 < iVar1);
    *(char *)(lVar2 + 0x7f) = cVar4;
  }
  cVar4 = (char)(*(char *)(lVar2 + 0x7f));
  *(float *)(lVar2 + 0x5c) = (float)(int)cVar4 * *(float *)(param_1 + 0x84);
  for (iVar5 = *(int *)(param_1 + 0x6c); 0 < iVar5; iVar5 = iVar5 / 10) {
  }
  if (cVar4 < '\x04') {
    iVar5 = (int)(0);
  }
  else {
    iVar5 = (int)(cVar4 + -3);
  }
  *(float *)(param_1 + 0x78) = (float)iVar5 * *(float *)(param_1 + 0x84);
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 1));
  lVar3 = (s64)(((u8 *(*)(u64, s64))ext::FUN_1801b4950)((u64)(param_1 + 8), (s64)(lVar2)));
  *(float *)(lVar2 + 0x20) = *(float *)(lVar3 + 8) - *(float *)(param_1 + 0x78);
  fVar6 = (float)(sinf(*(float *)(param_1 + 0x7c)));
  *(float *)(lVar2 + 0x34) = fVar6 * 0.3f;
  *(u32 *)(lVar2 + 0x54) = *(u32 *)(param_1 + 0x70);
  *(u32 *)(lVar2 + 0x58) = *(u32 *)(param_1 + 0x74);
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 0));
  lVar3 = (s64)(((u8 *(*)(u64, s64))ext::FUN_1801b4950)((u64)(param_1 + 8), (s64)(lVar2)));
  *(float *)(lVar2 + 0x5c) = *(float *)(lVar3 + 0x14) + *(float *)(param_1 + 0x78);
  if ((*(u8 **)ext::DAT_18079ba00)[0x2d] == '\0') {
    *(float *)(lVar2 + 0x54) = *(float *)(param_1 + 0x50) + *(float *)(param_1 + 0x48);
    *(float *)(lVar2 + 0x58) = *(float *)(param_1 + 0x54) + *(float *)(param_1 + 0x4c);
  }
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 2));
  *(u32 *)(lVar2 + 0x74) = *(u32 *)(param_1 + 0x6c);
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 8));
  return;
}
