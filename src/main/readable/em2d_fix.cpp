#include "auto/d2auto.h"
// Readable source of em2d: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern unsigned char DAT_1809c1f50[]; void FUN_18023b0f0(long long, short); }
// NONMATCHING: store/register scheduling of the callback-reset block
// FUNCTION: MAIN 0x18027a340
extern "C" bool FUN_18027a340(long long param_1)
{
  struct Cb { void (*fn)(long long); int adj; };
  if (*(int *)(param_1 + 0xe44) <= 0) {
    *(unsigned short *)(param_1 + 0xe72) |= 0x210;
    ext::FUN_18023b0f0((long long)ext::DAT_1809c1f50, 0x3c);
    *(unsigned short *)(param_1 + 0x1242) &= 0xfff7;
    *(unsigned int *)(param_1 + 0xe34) = 3;
    Cb *cb = (Cb *)(param_1 + 0x11a8);
    if (cb->fn != 0) {
      cb->fn(cb->adj + param_1);
      Cb z = {0, 0};
      *cb = z;
    }
    *(unsigned short *)(param_1 + 0x1242) &= 0xfff7;
    *(unsigned short *)(param_1 + 0xe35) = 1;
    *(unsigned char *)(param_1 + 0xe37) = 0;
    return true;
  }
  return false;
}

namespace ext { void FUN_1802389f0(); void FUN_18027d7c0(); void FUN_18027d840(); void FUN_1802da3d0(); }
// FUNCTION: MAIN 0x18027c850
extern "C" void FUN_18027c850(s64 param_1)
{
  char cVar1;
  u32 uStack_c;
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 == '\0') {
    if (*(char *)(param_1 + 0xe36) == '\0') {
      ((u64(*)(s64))ext::FUN_1802389f0)((s64)(param_1));
      *(u8 *)(param_1 + 0xe36) = 1;
    }
  }
  else if (cVar1 == '\x01') {
    ((float(*)(s64))ext::FUN_18027d840)((s64)(param_1));
  }
  else if (cVar1 == '\x02') {
    ((u64(*)(s64))ext::FUN_18027d7c0)((s64)(param_1));
  }
  else {
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u32 *)(param_1 + 0xe34) = 1;
    if (*(code **)(param_1 + 0x11a8) != (code *)0x0) {
      (**(code **)(param_1 + 0x11a8))(*(int *)(param_1 + 0x11b0) + param_1);
      *(u64 *)(param_1 + 0x11a8) = 0;
      *(u64 *)(param_1 + 0x11b0) = (u64)uStack_c << 0x20;
    }
    *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
    *(u16 *)(param_1 + 0xe35) = 0;
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  if (*(char *)(param_1 + 0x24d0) == '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; void FUN_180166ef0(); void FUN_180166f40(); void FUN_18020c9d0(); }
// FUNCTION: MAIN 0x1802839a0
extern "C" void FUN_1802839a0(char *param_1, u32 param_2, short param_3, u8 *param_4, u8 *param_5, u8 *param_6, u32 param_7, char param_8)
{
  u32 uVar1;
  char *pcVar3;
  u64 uVar2;
  uVar2 = (u64)(0);
  pcVar3 = (char *)(param_1);
  do {
    if (*pcVar3 == '\0') {
      pcVar3 = (char *)(param_1 + uVar2 * 0x130);
      *(u32 *)(pcVar3 + 0x58) = param_2;
      pcVar3[0] = '\x01';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[0xc] = '\0';
      pcVar3[0xd] = '\0';
      pcVar3[0xe] = '\0';
      pcVar3[0xf] = '\0';
      *(float *)(pcVar3 + 8) = (float)(int)param_3;
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(pcVar3 + 0x10)), (u64)(param_4));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(pcVar3 + 0x20)), (u64)(param_5));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(pcVar3 + 0x30)), (u64)(param_6));
      *(u32 *)(pcVar3 + 0x40) = param_7;
      pcVar3[4] = param_8;
      pcVar3[0x50] = '\0';
      pcVar3[0x51] = '\0';
      pcVar3[0x52] = '\0';
      pcVar3[0x53] = '\0';
      pcVar3[0x54] = '\0';
      pcVar3[0x55] = '\0';
      pcVar3[0x56] = '\0';
      pcVar3[0x57] = '\0';
      pcVar3[0xa0] = '\0';
      pcVar3[0xa1] = '\0';
      pcVar3[0xa2] = '\0';
      pcVar3[0xa3] = '\0';
      pcVar3[0xa4] = '\0';
      pcVar3[0xa5] = '\0';
      pcVar3[0xa6] = '\0';
      pcVar3[0xa7] = '\0';
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(pcVar3 + 0x60), 0);
      ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)((s64)(pcVar3 + 0x60)), 0x7fffffff);
      ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)((s64)(pcVar3 + 0x60)), 0xfffdffff);
      ((u64(*)(s64, u32))ext::FUN_180166ef0)((s64)((s64)(pcVar3 + 0x60)), 0xfffeffff);
      *(u32 *)(*(s64 *)(pcVar3 + 0x48) + 0xb8) = 0;
      *(u32 *)(*(s64 *)(pcVar3 + 0x48) + 0xb4) = 0;
      *(u32 *)(*(s64 *)(pcVar3 + 0x48) + 0xb0) = 0;
      if (*(s64 *)(pcVar3 + 0x48) != 0) {
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(u8 **)(*(s64 *)(pcVar3 + 0x48) + 0xa8)), (u64)((u8 *)(pcVar3 + 0x10)));
        ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(*(s64 *)(pcVar3 + 0x48)));
      }
      return;
    }
    uVar1 = (u32)((int)uVar2 + 1);
    uVar2 = (u64)((u64)uVar1);
    pcVar3 = (char *)(pcVar3 + 0x130);
  } while (uVar1 < 0xf);
  return;
}

namespace ext { extern float DAT_18079fbe8, DAT_18079fbec; s64 FUN_18020cf90(s64, int); }
// NONMATCHING: Atlas wrap branches and register allocation differ
// FUNCTION: MAIN 0x180283ae0
extern "C" void FUN_180283ae0(u64 param_1, char param_2, u8 param_3)
{
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  int iVar1;
  int iVar2;
  int iVar3;
  u8 bVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  bVar4 = (u8)(param_3 + 1);
  iVar3 = (int)(0);
  iVar5 = (int)(0);
  if (param_2 == '\0') {
    if (bVar4 == 0xd) {
      bVar4 = (u8)(0);
    }
  }
  else if (param_2 == '\x01') {
    if (bVar4 == 6) {
      bVar4 = (u8)(0);
    }
  }
  else if ((param_2 == '\x02') && (bVar4 == 10)) {
    bVar4 = (u8)(0);
  }
  iVar1 = (int)(0);
  iVar2 = (int)(0);
  fVar7 = (float)((float)(param_3 & 7) * ext::DAT_18079fbe8);
  fVar8 = (float)((float)(param_3 >> 3) * ext::DAT_18079fbec);
  fVar6 = (float)((float)(bVar4 & 7) * ext::DAT_18079fbe8 - ext::DAT_18079fbe8);
  fVar9 = (float)((float)(bVar4 >> 3) * ext::DAT_18079fbec);
  if (param_2 == '\0') {
    iVar1 = (int)(6);
    iVar3 = (int)(5);
    iVar2 = (int)(0xe);
    iVar5 = (int)(0xb);
  }
  else if (param_2 == '\x01') {
    iVar1 = (int)(8);
    iVar3 = (int)(7);
    iVar2 = (int)(0xf);
    iVar5 = (int)(0xc);
  }
  else if (param_2 == '\x02') {
    iVar1 = (int)(10);
    iVar5 = (int)(0xd);
    iVar3 = (int)(9);
    iVar2 = (int)(0x10);
  }
  xo_RAX = ext::FUN_18020cf90((s64)param_1, iVar5);
  *(float *)(xo_RAX + 0x60) = fVar7;
  *(float *)(xo_RAX + 100) = fVar8;
  xo_RAX_00 = ext::FUN_18020cf90((s64)param_1, iVar1);
  *(float *)(xo_RAX_00 + 0x60) = fVar7;
  *(float *)(xo_RAX_00 + 100) = fVar8;
  xo_RAX_01 = ext::FUN_18020cf90((s64)param_1, iVar3);
  *(float *)(xo_RAX_01 + 0x60) = fVar6;
  *(float *)(xo_RAX_01 + 100) = fVar9;
  xo_RAX_02 = ext::FUN_18020cf90((s64)param_1, iVar2);
  *(float *)(xo_RAX_02 + 0x60) = fVar6;
  *(float *)(xo_RAX_02 + 100) = fVar9;
  return;
}

// FUNCTION: MAIN 0x180284070
extern "C" void FUN_180284070(s64 param_1)
{
  u32 uStack_c;
  *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
  *(u32 *)(param_1 + 0xe34) = 2;
  if (*(code **)(param_1 + 0x11a8) != (code *)0x0) {
    (**(code **)(param_1 + 0x11a8))(*(int *)(param_1 + 0x11b0) + param_1);
    *(u64 *)(param_1 + 0x11a8) = 0;
    *(u64 *)(param_1 + 0x11b0) = (u64)uStack_c << 0x20;
  }
  *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
  *(u16 *)(param_1 + 0xe35) = 2;
  *(u8 *)(param_1 + 0xe37) = 0;
  return;
}
