#include "auto/d2auto.h"
// Readable source of cCockSgWalletGauge: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_18079ba00[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807ab210[]; void FUN_1801b4950(); void FUN_1801b4a00(); void FUN_1801b54e0(); void FUN_180433650(); void FUN_180496f50(); }
// FUNCTION: MAIN 0x1804065d0
extern "C" void FUN_1804065d0(s64 param_1)
{
  int iVar1;
  int iVar2;
  u32 uVar3;
  s64 lVar4;
  s64 lVar5;
  char cVar6;
  float fVar7;
  lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 2));
  iVar1 = (int)(((u32(*)(u64))ext::FUN_180433650)((u64)((*(u8 **)ext::DAT_1807a90b8) + 0x3d0)));
  iVar2 = (int)(1);
  *(u8 *)(lVar4 + 0x7f) = 0;
  if (1 < iVar1) {
    cVar6 = (char)('\0');
    do {
      cVar6 = (char)(cVar6 + '\x01');
      iVar2 = (int)(iVar2 * 10);
    } while (iVar2 < iVar1);
    *(char *)(lVar4 + 0x7f) = cVar6;
  }
  *(float *)(lVar4 + 0x5c) = (float)(int)*(char *)(lVar4 + 0x7f) * *(float *)(param_1 + 0x84);
  for (iVar2 = ((u32(*)(u64))ext::FUN_180496f50)((u64)((*(u8 **)ext::DAT_1807ab210))); 0 < iVar2; iVar2 = iVar2 / 10) {
  }
  if (*(char *)(lVar4 + 0x7f) < '\x04') {
    iVar2 = (int)(0);
  }
  else {
    iVar2 = (int)(*(char *)(lVar4 + 0x7f) + -3);
  }
  *(float *)(param_1 + 0x78) = (float)iVar2 * *(float *)(param_1 + 0x84);
  lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 1));
  lVar5 = (s64)(((u8 *(*)(u64, s64))ext::FUN_1801b4950)((u64)(param_1 + 8), (s64)(lVar4)));
  *(float *)(lVar4 + 0x20) = *(float *)(lVar5 + 8) - *(float *)(param_1 + 0x78);
  fVar7 = (float)(sinf(*(float *)(param_1 + 0x7c)));
  *(float *)(lVar4 + 0x34) = fVar7 * 0.3f;
  *(u32 *)(lVar4 + 0x54) = *(u32 *)(param_1 + 0x70);
  *(u32 *)(lVar4 + 0x58) = *(u32 *)(param_1 + 0x74);
  lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 0));
  lVar5 = (s64)(((u8 *(*)(u64, s64))ext::FUN_1801b4950)((u64)(param_1 + 8), (s64)(lVar4)));
  *(float *)(lVar4 + 0x5c) = *(float *)(lVar5 + 0x14) + *(float *)(param_1 + 0x78);
  if ((*(u8 **)ext::DAT_18079ba00)[0x2d] == '\0') {
    *(float *)(lVar4 + 0x54) = *(float *)(param_1 + 0x50) + *(float *)(param_1 + 0x48);
    *(float *)(lVar4 + 0x58) = *(float *)(param_1 + 0x54) + *(float *)(param_1 + 0x4c);
  }
  lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 8), 2));
  uVar3 = (u32)(((u32(*)(u64))ext::FUN_180496f50)((u64)((*(u8 **)ext::DAT_1807ab210))));
  *(u32 *)(lVar4 + 0x74) = uVar3;
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 8));
  return;
}
