#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180440000_180450000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2bc[]; void FUN_1804451f0(); }
// NONMATCHING: Original emits an EH frame and different flag test encodings.
// FUNCTION: MAIN 0x180444c10
extern "C" u32 FUN_180444c10(s64 param_1, u16 param_2, u16 param_3, s64 *param_4, u32 param_5, u32 param_6, u32 param_7)
{
  u32 uVar2;
  u32 uVar3;
  u32 result;
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(s64 **)(param_1 + 0x40) = param_4;
    if (param_4 == (s64 *)0x0) {
      *(u32 *)(param_1 + 0x18) = 0;
      *(u64 *)(param_1 + 0x50) = 0;
      *(u32 *)(param_1 + 0x58) = 0;
      *(u32 *)(param_1 + 0x5c) = 0x3f800000;
    }
    else {
      uVar2 = (**(u32 (**)(s64*))(*param_4 + 0x60))(param_4);
      if (((uVar2 & 0xff00) == 0x500) && (((*(volatile u32*)ext::DAT_180b6b2a4) >> 3 & 1) != 0)) goto LAB_180444d03;
      if ((((*(volatile u32*)ext::DAT_180b6b2bc) >> 0x15 & 1) != 0) && ((*(u32 *)(param_4 + 0x1c6) & 0x100000) != 0)) {
        param_5 = (u32)(param_5 | 0x10000);
      }
      *(u32 *)(param_1 + 0x18) = 2;
      *(__m128*)(param_1 + 0x50) = **(const __m128**)(*(s64*)(param_1 + 0x40) + 0xa8);
      if ((*(u32 *)(param_4 + 0x1a8) & 0xe0000000) != 0) {
        *(u64 *)(param_1 + 0x40) = 0;
      }
    }
    uVar3 = (u32)(((u32(*)(s64 *, short, short, u32, u32, u32))ext::FUN_1804451f0)((s64 *)(param_1), (short)(param_2), (short)(param_3), (u32)(param_5), (u32)(param_6), (u32)(param_7)));
    result = uVar3;
  }
  else {
LAB_180444d03:
    result = 0;
  }
  return result;
}

namespace ext { extern u8 DAT_180b6b2b0[]; }
// NONMATCHING: Uses BT for the flag test and a different conditional branch.
// FUNCTION: MAIN 0x1804482b0
extern "C" bool FUN_1804482b0(s64 param_1)
{
  if (*(u8*)(param_1 + 0xc9c) == 1 && ((*(volatile u32*)ext::DAT_180b6b2b0 >> 19) & 1) == 0)
    return true;
  return false;
}

namespace ext { void FUN_1804435f0(); }
// NONMATCHING: bit 19 test: original shr/test al,1 on a register copy; ours bt
// FUNCTION: MAIN 0x1804495d0
extern "C" void FUN_1804495d0(s64 param_1, float param_2)
{
  u32 uVar1;
  s64 lVar2;
  for (lVar2 = *(s64 *)(param_1 + 0x20); lVar2 != 0; lVar2 = *(s64 *)(lVar2 + 0x360)) {
    if (*(int *)(lVar2 + 0x368) == 0x80) {
      uVar1 = *(volatile u32 *)(lVar2 + 0x374);
      u32 t = uVar1 >> 0x13;
      if ((t & 1) != 0) {
        uVar1 &= 0xfff7ffff;
        *(u32 *)(lVar2 + 0x374) = uVar1;
        if ((uVar1 & 0xfff0000) == 0 && *(int *)(lVar2 + 0x394) != 2) {
          ((u64(*)(s64, float))ext::FUN_1804435f0)((s64)(lVar2), (float)(param_2));
        }
      }
    }
  }
}

namespace ext { void FUN_18044fe60(); void FUN_18044fee0(); void FUN_180450230(); void FUN_180450270(); }
// FUNCTION: MAIN 0x180449990
extern "C" u8 FUN_180449990(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  s64 lVar3;
  u32 uVar4;
  cVar1 = (char)(((bool(*)(s64))ext::FUN_180450270)((s64)(*(s64 *)(param_1 + 0xa88) + 0x38)));
  if (cVar1 == '\0') {
    cVar1 = (char)(((bool(*)(s64))ext::FUN_180450230)((s64)(*(s64 *)(param_1 + 0xa88) + 0x38)));
    if (cVar1 == '\0') {
      return (u8)(0);
    }
    puVar2 = (u32 *)((u32 *)((u64(*)(s64))ext::FUN_18044fe60)((s64)(*(s64 *)(param_1 + 0xa88) + 0x38)));
    uVar4 = (u32)(0);
    if (*puVar2 > 0) {
      do {
        lVar3 = (s64)(((s64(*)(s64, int))ext::FUN_18044fee0)((s64)(*(s64 *)(param_1 + 0xa88) + 0x38), (int)(uVar4)));
        if ((lVar3 != 0) && (*(char *)(lVar3 + 0xb) != -0x80)) {
          *(u8 *)(lVar3 + 0x1c) = 1;
        }
        uVar4 = (u32)(uVar4 + 1);
      } while (uVar4 < *puVar2);
    }
  }
  return (u8)(1);
}

namespace ext { void FUN_180443cc0(); void FUN_180449ef0(); }
// FUNCTION: MAIN 0x18044a3e0
extern "C" void FUN_18044a3e0(s64 param_1, int param_2)
{
  s64 lVar1;
  lVar1 = (s64)(*(s64 *)(param_1 + 0x20));
  while( true ) {
    if (lVar1 == 0) {
      return;
    }
    if ((*(int *)(lVar1 + 0x368) == 0x80) && (*(int *)(lVar1 + 0x36c) == param_2)) break;
    lVar1 = (s64)(*(s64 *)(lVar1 + 0x360));
  }
  if ((*(u8 *)(lVar1 + 0x374) & 1) != 0) {
    ((u64(*)(s64))ext::FUN_180443cc0)((s64)(lVar1));
    return;
  }
  ((u64(*)(s64, int, float, float, float))ext::FUN_180449ef0)((s64)(param_1), (int)(param_2), (float)(10.0f), (float)(0.0f), (float)(-1.0f));
  return;
}

namespace ext { void FUN_18044c090(); void FUN_18044c470(); }
// NONMATCHING: load/store scheduling of the two field copies and operand order of the bit-19 flag reads
// FUNCTION: MAIN 0x18044aee0
extern "C" void FUN_18044aee0(s64 param_1)
{
  float fVar1;
  *(u32 *)(param_1 + 0xb48) = *(u32 *)(param_1 + 0xb48) & 0xffff7fff;
  *(u32 *)(param_1 + 0xa98) = *(u32 *)(param_1 + 0xa94);
  *(u32 *)(param_1 + 0xaa4) = *(u32 *)(param_1 + 0xa9c);
  *(u32 *)(param_1 + 0xaa8) = *(u32 *)(param_1 + 0xa9c);
  *(u32 *)(param_1 + 0xb4c) = 0;
  float ft = *(float *)(param_1 + 0xb34);
  u32 fu = *(u32 *)(param_1 + 0xb30);
  *(float *)(param_1 + 0xb04) = ft;
  *(u32 *)(param_1 + 0xad8) = fu;
  ((u64(*)(s64))ext::FUN_18044c470)((s64)(param_1));
  fVar1 = (float)(40.0f);
  if ((((u8)(*(u32 *)(param_1 + 0xb4c) >> 0x13) | (u8)(*(u32 *)(param_1 + 0xb48) >> 0x13)) & 1
      ) != 0) {
    fVar1 = (float)(10.0f);
  }
  ((u64(*)(s64, u32, float))ext::FUN_18044c090)((s64)(param_1), (u32)(*(u32 *)(param_1 + 0xaa4)), (float)(fVar1));
  return;
}

namespace ext { extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_1804437a0(); }
// NONMATCHING: Flag branch layout and conditional move polarity differ.
// FUNCTION: MAIN 0x18044c090
extern "C" void FUN_18044c090(s64 param_1, u32 param_2, float param_3)
{
  s64 lVar1;
  bool bVar2;
  u32 uVar3;
  u32 uVar4;
  if (((*(volatile u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) == 0) {
    if (((*(volatile u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
      if ((((u8)(*(u32 *)(param_1 + 0xb48) >> 0xe) | (u8)(*(u32 *)(param_1 + 0xb4c) >> 0xe)) &
          1) == 0) {
        if (((((u8)(*(u32 *)(param_1 + 0xb48) >> 0x12) |
              (u8)(*(u32 *)(param_1 + 0xb4c) >> 0x12)) & 1) == 0) &&
           (((*(volatile u32*)ext::DAT_180b6acc4) >> 2 & 1) == 0)) {
          bVar2 = (bool)(false);
        }
        else {
          bVar2 = (bool)(true);
        }
      }
      else {
        bVar2 = (bool)(false);
      }
    }
    else {
      bVar2 = (bool)(false);
    }
  }
  else {
    bVar2 = (bool)(false);
  }
  uVar3 = (u32)(0x200);
  if (!bVar2) {
    uVar3 = (u32)(param_2);
  }
  uVar4 = (u32)(*(u32 *)(param_1 + 0xa98) ^ uVar3);
  *(u32 *)(param_1 + 0xa94) = uVar3;
  if (uVar4 != 0) {
    for (lVar1 = *(s64 *)(param_1 + 0x20); lVar1 != 0; lVar1 = *(s64 *)(lVar1 + 0x360)) {
      if ((*(u32 *)(lVar1 + 0x378) & uVar4) != 0) {
        *(u32 *)(lVar1 + 0x374) = *(u32 *)(lVar1 + 0x374) | 4;
        *(float *)(lVar1 + 0x3b0) = param_3;
        ((u64(*)(s64))ext::FUN_1804437a0)((s64)(lVar1));
      }
    }
  }
  return;
}

// FUNCTION: MAIN 0x18044c880
extern "C" float FUN_18044c880(s64 param_1, s64 param_2)
{
  float fVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  float xin_XMM0_Da;
  xin_XMM0_Da = (float)(0);
  if ((*(u32 *)(param_2 + 0x70) & 8) != 0) {
    fVar1 = (float)(*(float *)(param_2 + 0x3c));
    uVar2 = (u32)(*(u32 *)(param_2 + 0x38));
    uVar3 = (u32)(*(u32 *)(param_2 + 0x34));
    uVar4 = (u32)(*(u32 *)(param_2 + 0x30));
    *(float *)(param_1 + 0xc94) = fVar1;
    *(u32 *)(param_1 + 0xc88) = uVar4;
    *(u32 *)(param_1 + 0xc8c) = uVar3;
    *(u32 *)(param_1 + 0xc90) = uVar2;
    return (float)(fVar1);
  }
  if ((*(u32 *)(param_2 + 0x70) & 4) != 0) {
    xin_XMM0_Da = (float)(*(float *)(param_2 + 0x3c));
    uVar2 = (u32)(*(u32 *)(param_2 + 0x34));
    uVar3 = (u32)(*(u32 *)(param_2 + 0x30));
    *(float *)(param_1 + 0xc94) = xin_XMM0_Da;
    *(u32 *)(param_1 + 0xc88) = uVar3;
    *(u32 *)(param_1 + 0xc8c) = uVar2;
    *(u32 *)(param_1 + 0xc90) = 0xffffffff;
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { u64 FUN_180444ba0(s64, u16, u16, u16, u16, u32, u32, u32); u64 FUN_180444d20(s64, u16, u16, u32*, u32, u32, u32); char FUN_1804482b0(s64); s64 FUN_18044fbf0(s64); bool FUN_180450240(s64); }
// FUNCTION: MAIN 0x18044e530
extern "C" u64 FUN_18044e530(s64 manager, int index, u16 id, u32* data, u32 arg5, u32 arg6, u32 arg7)
{
    if (ext::FUN_1804482b0(manager) == 1)
        return 0;
    if (!ext::FUN_180450240(index * s64(0x68) + *(s64*)(manager + 0xa80)))
        return 0;
    s64 target = ext::FUN_18044fbf0(manager);
    if (!target)
        return 0;
    if (data)
        return ext::FUN_180444d20(target, (u16)index, id, data, arg5, arg6, arg7);
    return ext::FUN_180444ba0(target, (u16)index, id, (u16)arg5, (u16)arg6, arg7, 0, 0);
}
