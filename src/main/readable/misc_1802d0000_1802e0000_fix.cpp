#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 1802d0000_1802e0000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180239100(long long, int, unsigned short); bool FUN_180239420(long long); unsigned long long FUN_1804ba080(long long, long long, unsigned long long, int, float, float, unsigned short); }
// NONMATCHING: scheduling of the setup block (2 bytes)
// FUNCTION: MAIN 0x1802d0000
extern "C" void FUN_1802d0000(long long param_1)
{
  *(unsigned int *)(param_1 + 0x1240) |= 2;
  switch (*(unsigned char *)(param_1 + 0xe36)) {
  case 0: {
    unsigned int *p = *(unsigned int **)(param_1 + 0xe80);
    unsigned long long u = p[*p];
    long long a, b;
    if ((*(unsigned char *)(param_1 + 0x1240) & 1) == 0) {
      a = *(long long *)(u + 0x400 + (long long)p);
      b = *(long long *)(u + 0x1b0 + (long long)p);
    } else {
      a = *(long long *)(u + 0x450 + (long long)p);
      b = *(long long *)(u + 0x200 + (long long)p);
    }
    ext::FUN_1804ba080(param_1, (long long)p + b, a + (long long)p, 2, 1.0f, 0.0f, 0);
    *(char *)(param_1 + 0xe36) += 1;
    *(unsigned char *)(param_1 + 0x10c1) = 0;
  }
  case 1:
    ext::FUN_180239100(param_1, 1, 2);
    float f = *(float *)(param_1 + 0x1270) - *(float *)(param_1 + 0x1080);
    *(float *)(param_1 + 0x1270) = f;
    if (f <= 0.0f) *(unsigned int *)(param_1 + 0x1270) = 0;
    if (ext::FUN_180239420(param_1)) *(unsigned int *)(param_1 + 0xe34) = 0x40202;
  }
}

namespace ext { extern u8 DAT_180670df0[]; extern u8 DAT_180671350[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180b4dff0[]; void FUN_18020cfd0(); void FUN_1802da050(); void FUN_18044ea00(); }
// FUNCTION: MAIN 0x1802d46d0
extern "C" void FUN_1802d46d0(s64 param_1)
{
  s64 xo_RAX;
  s64 lVar1;
  D2Buf<16> local_48_b; u8 *const local_48 = (u8 *)local_48_b.w;
  D2Buf<16> local_38_b; u8 *const local_38 = (u8 *)local_38_b.w;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_48));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(0.0f), (float)(0.0f), (float)(18.0f), (float)(1.0f));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)((u8 *)(param_1 + 0xb0)));
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 8));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(local_48), (u64)((u8 *)(xo_RAX + 0x50)), (u64)(local_38));
  lVar1 = (s64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x647, (u64)(local_48), (s64)(local_28), 5, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
  if (lVar1 != 0) {
    *(s64 *)(lVar1 + 0x1070) = param_1;
    *(u8 *)(lVar1 + 0x10e5) = *(u8 *)(param_1 + 0xe37);
  }
  ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x82, (s64)(param_1), 0, 0);
  *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
  return;
}

namespace ext { void FUN_180238df0(s64 *, int, int); int FUN_180238f20(s64, int); void FUN_18023a660(); s64 FUN_1802dbac0(); short FUN_1803ce0d0(s64); }
// NONMATCHING: Default selection and boolean return use different conditional instructions
// FUNCTION: MAIN 0x1802d9f00
extern "C" bool FUN_1802d9f00(u64 *param_1, s64 *param_2)
{
  u64 uVar1;
  s64 lVar2;
  char cVar3;
  s64 player;
  int iVar5;
  player = ext::FUN_1802dbac0();
  uVar1 = (u64)(*param_1);
  iVar5 = (int)(0);
  if ((uVar1 & 1) == 0) {
    iVar5 = (int)(0x12);
  }
  if ((uVar1 & 2) != 0) {
    iVar5 = (int)(1);
  }
  if ((uVar1 & 4) != 0) {
    iVar5 = (int)(2);
  }
  if ((uVar1 >> 0xc & 1) != 0) {
    iVar5 = (int)(9);
  }
  if ((uVar1 >> 0xd & 1) != 0) {
    iVar5 = (int)(10);
  }
  if ((uVar1 >> 10 & 1) != 0) {
    iVar5 = (int)(0xb);
  }
  if ((uVar1 >> 0xb & 1) != 0) {
    iVar5 = (int)(0xc);
  }
  if ((uVar1 >> 0xf & 1) != 0) {
    iVar5 = (int)(0xd);
  }
  if ((uVar1 >> 0x10 & 1) != 0) {
    iVar5 = (int)(0xe);
  }
  if ((uVar1 >> 8 & 1) != 0) {
    iVar5 = (int)(5);
  }
  if ((uVar1 >> 9 & 1) != 0) {
    iVar5 = (int)(6);
  }
  if ((uVar1 & 0x70) != 0) {
    iVar5 = (int)(7);
  }
  if ((uVar1 & 0x80) != 0) {
    iVar5 = (int)(8);
  }
  cVar3 = (char)(((bool(*)(s64))ext::FUN_18023a660)((s64)(param_2)));
  if (((cVar3 != '\0') && (iVar5 - 6U <= 8)) && ((iVar5 - 6U & 1) == 0)) {
    ext::FUN_180238df0(param_2, 1, 0x1e);
  }
  if (iVar5 != 0x12) {
    lVar2 = (s64)(*param_2);
    int group = ext::FUN_1803ce0d0(player);
    int action = ext::FUN_180238f20((s64)param_2, iVar5);
    (**(void (**)(s64 *, int, int))(lVar2 + 0xe8))(param_2, action, group);
  }
  return (bool)(iVar5 != 0x12);
}
