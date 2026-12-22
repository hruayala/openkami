#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180180000_180190000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_18079a4b0[]; extern u8 DAT_180b4dff0[]; void FUN_180188bf0(); void FUN_1801afed0(); void FUN_18044d8a0(); }
// NONMATCHING: state timer: counter tests compile to cmp/cmp-mem instead of movzx/test; same family as 0x18018a170
// FUNCTION: MAIN 0x180188520
extern "C" void FUN_180188520(u32 *param_1, char param_2)
{
  if (*(short *)(param_1 + 1) == 0) {
    if (param_2 == '\x01') {
      *(u16 *)((s64)param_1 + 6) = 0;
    }
    else if (0 < *(short *)((s64)param_1 + 6)) {
      *(short *)((s64)param_1 + 6) = *(short *)((s64)param_1 + 6) + -1;
    }
    if (*(short *)((s64)param_1 + 6) == 0) {
      if ((*(u8 *)(param_1 + 2) & 1) != 0) {
        param_1[2] = param_1[2] & 0xfffffffe;
      }
      ((u64(*)(s64 *, int))ext::FUN_1801afed0)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (int)(param_1[8]));
      param_1[8] = 0;
      if (-1 < (int)param_1[10]) {
        ((u64(*)(s64, int))ext::FUN_18044d8a0)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), (int)(param_1[10]));
      }
      ((u64(*)(u32 *))ext::FUN_180188bf0)((u32 *)(param_1));
    }
    return;
  }
  *param_1 = 3;
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044de40(); }
// FUNCTION: MAIN 0x18018a170
extern "C" void FUN_18018a170(u32 *param_1, char param_2)
{
  if (param_2 != '\0') {
    *(u16 *)(param_1 + 1) = 0;
  }
  if (0 < *(short *)(param_1 + 1)) {
    *(short *)(param_1 + 1) = *(short *)(param_1 + 1) + -1;
  }
  if (*(short *)(param_1 + 1) == 0) {
    *param_1 = 4;
    if (-1 < (int)param_1[10]) {
      param_1[2] = param_1[2] | 4;
      ((u64(*)(s64, int))ext::FUN_18044de40)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), (int)(param_1[10]));
    }
    *param_1 = 5;
    return;
  }
  *param_1 = 3;
  return;
}

namespace ext { extern u8 DAT_180672238[]; void FUN_1801be140(); }
// NONMATCHING: strlen loop and copy loop scheduling (nop padding/operand order); likely an inlined string class
// FUNCTION: MAIN 0x18018a2f0
extern "C" u32 * FUN_18018a2f0(u32 *param_1, s64 param_2)
{
  char cVar1;
  s64 lVar2;
  s64 xo_RAX;
  s64 lVar3;
  char *pcVar4;
  lVar2 = (s64)(-1);
  *param_1 = 0xffffffff;
  *(u8 **)(param_1 + 2) = ((u8 *)ext::DAT_180672238);
  pcVar4 = (char *)(*(char **)(param_2 + 8));
  lVar3 = (s64)(-1);
  do {
    lVar3 = (s64)(lVar3 + 1);
  } while (pcVar4[lVar3] != '\0');
  if ((int)lVar3 != 0) {
    do {
      lVar2 = (s64)(lVar2 + 1);
    } while (pcVar4[lVar2] != '\0');
    xo_RAX = (s64)(((u64(*)(u64))ext::FUN_1801be140)((u64)((s64)((int)lVar2 + 1))));
    lVar2 = (s64)(xo_RAX - (s64)pcVar4);
    do {
      cVar1 = (char)(*pcVar4);
      pcVar4[lVar2] = cVar1;
      pcVar4 = (char *)(pcVar4 + 1);
    } while (cVar1 != '\0');
    *(s64 *)(param_1 + 2) = xo_RAX;
  }
  return (u32 *)(param_1);
}

namespace ext { extern u8 DAT_180672238[]; void FUN_18018a2f0(); void FUN_18018a730(); void FUN_1801be140(); void FUN_1801be190(); }
// FUNCTION: MAIN 0x18018a520
extern "C" u64 FUN_18018a520(s64 param_1, u64 param_2, u64 param_3)
{
  D2Buf<24> d2fr_18_b;
  char cVar1;
  s64 lVar2;
  u8 *xo_RAX;
  u64 uVar3;
  s64 lVar4;
  char *pcVar5;
  u32 *const local_18 = (u32 *)((u8 *)d2fr_18_b.w);
  u8 * &local_10 = *(u8 * *)((u8 *)d2fr_18_b.w + 8);
  lVar2 = (s64)(-1);
  local_18[0] = 0xffffffff;
  local_10 = (u8 *)(((u8 *)ext::DAT_180672238));
  pcVar5 = (char *)(*(char **)(param_1 + 8));
  lVar4 = (s64)(-1);
  do {
    lVar4 = (s64)(lVar4 + 1);
  } while (pcVar5[lVar4] != '\0');
  if ((int)lVar4 != 0) {
    do {
      lVar2 = (s64)(lVar2 + 1);
    } while (pcVar5[lVar2] != '\0');
    xo_RAX = (u8 *)(((u64(*)(u64))ext::FUN_1801be140)((u64)((s64)((int)lVar2 + 1))));
    lVar2 = (s64)((s64)xo_RAX - (s64)pcVar5);
    do {
      cVar1 = (char)(*pcVar5);
      pcVar5[lVar2] = cVar1;
      pcVar5 = (char *)(pcVar5 + 1);
      local_10 = (u8 *)(xo_RAX);
    } while (cVar1 != '\0');
  }
  uVar3 = (u64)(((s64(*)(s64, s64))ext::FUN_18018a730)((s64)(local_18), (s64)(param_3)));
  ((u32 *(*)(u32 *, s64))ext::FUN_18018a2f0)((u32 *)(param_2), (s64)(uVar3));
  if (local_10 != ((u8 *)ext::DAT_180672238)) {
    ((u64(*)(u64))ext::FUN_1801be190)((u64)(local_10));
  }
  return (u64)(param_2);
}

namespace ext { extern u8 DAT_180672238[]; void FUN_1801be140(); void FUN_1801be190(); }
// NONMATCHING: String-copy loop addresses and register allocation differ
// FUNCTION: MAIN 0x18018a730
extern "C" s64 FUN_18018a730(s64 param_1, s64 param_2)
{
  char cVar1;
  s64 lVar2;
  char *xo_RAX;
  s64 xo_RAX_00;
  s64 lVar3;
  char *pcVar4;
  s64 lVar5;
  char *pcVar6;
  lVar5 = (s64)(-1);
  lVar2 = (s64)(-1);
  do {
    lVar2 = (s64)(lVar2 + 1);
  } while (*(char *)(*(s64 *)(param_1 + 8) + lVar2) != '\0');
  lVar3 = (s64)(-1);
  do {
    lVar3 = (s64)(lVar3 + 1);
  } while (*(char *)(*(s64 *)(param_2 + 8) + lVar3) != '\0');
  xo_RAX = (char *)(((u64(*)(u64))ext::FUN_1801be140)((u64)((s64)((int)lVar2 + (int)lVar3 + 1))));
  pcVar4 = (char *)(*(char **)(param_1 + 8));
  pcVar6 = (char *)(xo_RAX);
  do {
    cVar1 = (char)(*pcVar4);
    pcVar4 = (char *)(pcVar4 + 1);
    *pcVar6 = cVar1;
    pcVar6 = (char *)(pcVar6 + 1);
  } while (cVar1 != '\0');
  pcVar4 = (char *)(xo_RAX + -1);
  do {
    pcVar6 = (char *)(pcVar4 + 1);
    pcVar4 = (char *)(pcVar4 + 1);
  } while (*pcVar6 != '\0');
  lVar3 = (s64)(*(s64 *)(param_2 + 8));
  lVar2 = (s64)(0);
  do {
    cVar1 = (char)(*(char *)(lVar3 + lVar2));
    pcVar4[lVar2] = cVar1;
    lVar2 = (s64)(lVar2 + 1);
  } while (cVar1 != '\0');
  if (*(u8 **)(param_1 + 8) != ((u8 *)ext::DAT_180672238)) {
    ((u64(*)(u64))ext::FUN_1801be190)((u64)(*(u8 **)(param_1 + 8)));
    *(u8 **)(param_1 + 8) = ((u8 *)ext::DAT_180672238);
  }
  do {
    lVar2 = (s64)(lVar5 + 1);
    lVar5 = (s64)(lVar5 + 1);
  } while (xo_RAX[lVar2] != '\0');
  xo_RAX_00 = (s64)(((u64(*)(u64))ext::FUN_1801be140)((u64)((s64)((int)lVar5 + 1))));
  pcVar4 = (char *)(xo_RAX);
  do {
    cVar1 = (char)(*pcVar4);
    pcVar4[xo_RAX_00 - (s64)xo_RAX] = cVar1;
    pcVar4 = (char *)(pcVar4 + 1);
  } while (cVar1 != '\0');
  *(s64 *)(param_1 + 8) = xo_RAX_00;
  ((u64(*)(u64))ext::FUN_1801be190)((u64)(xo_RAX));
  return (s64)(param_1);
}

namespace ext { extern u8 DAT_180672238[]; void FUN_1801be140(); void FUN_1801be190(); void FUN_18065d6f4(); }
// NONMATCHING: Register allocation differs across the allocation and copy sequence
// FUNCTION: MAIN 0x18018a930
extern "C" void FUN_18018a930(s64 param_1, int param_2, char param_3)
{
  char cVar1;
  char *_Dst;
  s64 xo_RAX;
  char *pcVar2;
  s64 lVar3;
  s64 lVar5;
  u64 _Size;
  s64 lVar4;
  lVar5 = (s64)(-1);
  _Size = (u64)((u64)param_2);
  lVar3 = (s64)(-1);
  do {
    lVar4 = (s64)(lVar3);
    lVar3 = (s64)(lVar4 + 1);
  } while (*(char *)(*(s64 *)(param_1 + 8) + lVar3) != '\0');
  _Dst = (char*)((u64(*)(u64))ext::FUN_1801be140)((u64)(s64)((int)lVar3 + 2));
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6f4)((u64)(_Dst), (u64)(*(void **)(param_1 + 8)), (u64)(_Size));
  _Dst[_Size] = param_3;
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6f4)((u64)(_Dst + _Size + 1), (u64)((void *)(*(s64 *)(param_1 + 8) + _Size)), (u64)((s64)((int)lVar3 - param_2)));
  _Dst[(s64)(int)lVar3 + 1] = '\0';
  if (*(u8 **)(param_1 + 8) != ((u8 *)ext::DAT_180672238)) {
    ((u64(*)(u64))ext::FUN_1801be190)((u64)(*(u8 **)(param_1 + 8)));
    *(u8 **)(param_1 + 8) = ((u8 *)ext::DAT_180672238);
  }
  do {
    lVar3 = (s64)(lVar5 + 1);
    lVar5 = (s64)(lVar5 + 1);
  } while (_Dst[lVar3] != '\0');
  xo_RAX = (s64)(((u64(*)(u64))ext::FUN_1801be140)((u64)((s64)((int)lVar5 + 1))));
  pcVar2 = (char *)(_Dst);
  do {
    cVar1 = (char)(*pcVar2);
    pcVar2[xo_RAX - (s64)_Dst] = cVar1;
    pcVar2 = (char *)(pcVar2 + 1);
  } while (cVar1 != '\0');
  *(s64 *)(param_1 + 8) = xo_RAX;
  ((u64(*)(u64))ext::FUN_1801be190)((u64)(_Dst));
  return;
}

namespace ext { extern u8 DAT_1806705f8[]; extern u8 DAT_180672238[]; void FUN_1801be140(); void FUN_1801be190(); void FUN_18065d6e2(); }
// NONMATCHING: Signed length comparison is emitted with reversed operands and the opposite branch
// FUNCTION: MAIN 0x18018abe0
extern "C" void FUN_18018abe0(s64 param_1, int param_2)
{
  char cVar1;
  s64 lVar2;
  char *_Dest;
  s64 xo_RAX;
  char *pcVar3;
  u64 _Size;
  s64 lVar4;
  u64 uVar5;
  lVar4 = (s64)(-1);
  uVar5 = (u64)((u64)param_2);
  lVar2 = (s64)(-1);
  do {
    lVar2 = (s64)(lVar2 + 1);
  } while (*(char *)(*(s64 *)(param_1 + 8) + lVar2) != '\0');
  if ((int)lVar2 < (int)param_2) {
    uVar5 = (u64)(0xffffffffffffffff);
    do {
      uVar5 = (u64)(uVar5 + 1);
    } while (*(char *)(*(s64 *)(param_1 + 8) + uVar5) != '\0');
  }
  _Size = (u64)((u64)((int)uVar5 + 1));
  _Dest = (char*)((u64(*)(u64))ext::FUN_1801be140)(_Size);
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(_Dest), 0, (u64)(_Size));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806705f8))((u64)(_Dest), (u64)(*(char **)(param_1 + 8)), (u64)((s64)(int)uVar5));
  if (*(u8 **)(param_1 + 8) != ((u8 *)ext::DAT_180672238)) {
    ((u64(*)(u64))ext::FUN_1801be190)((u64)(*(u8 **)(param_1 + 8)));
    *(u8 **)(param_1 + 8) = ((u8 *)ext::DAT_180672238);
  }
  do {
    lVar2 = (s64)(lVar4 + 1);
    lVar4 = (s64)(lVar4 + 1);
  } while (_Dest[lVar2] != '\0');
  xo_RAX = (s64)(((u64(*)(u64))ext::FUN_1801be140)((u64)((s64)((int)lVar4 + 1))));
  pcVar3 = (char *)(_Dest);
  do {
    cVar1 = (char)(*pcVar3);
    pcVar3[xo_RAX - (s64)_Dest] = cVar1;
    pcVar3 = (char *)(pcVar3 + 1);
  } while (cVar1 != '\0');
  *(s64 *)(param_1 + 8) = xo_RAX;
  ((u64(*)(u64))ext::FUN_1801be190)((u64)(_Dest));
  return;
}

namespace ext { void FUN_1804b06c0(u64, u64, u64, u64, u32, u32, u64, u64 *); }
// NONMATCHING: prologue uses r11=rsp (variadic-style pass-through); args and call correct
// FUNCTION: MAIN 0x18018c3c0
extern "C" void FUN_18018c3c0(u64 a, u64 b, u64 c, u64 d, u32 e, u32 f, u64 g, u64 h)
{
  ext::FUN_1804b06c0(a, b, c, d, e, f, g, &h);
}

namespace ext { extern u8 DAT_180676140[]; void FUN_18018c520(); }
// NONMATCHING: Initialization stores are scheduled differently and word constants use a shared register
// FUNCTION: MAIN 0x18018d2d0
extern "C" u64 * FUN_18018d2d0(u64 *param_1)
{
  u32 uVar1;
  u32 uVar2;
  ((u64 *(*)(u64 *, u32, s64))ext::FUN_18018c520)((u64 *)(param_1), 0, 0);
  *(u32 *)(param_1 + 0x26) = 0;
  *param_1 = ((u64)ext::DAT_180676140);
  *(u32 *)((s64)param_1 + 0x1c4) = 0x3f800000;
  *(u32 *)(param_1 + 0x39) = 0x3f800000;
  *(u32 *)((s64)param_1 + 0x1cc) = 0x3f800000;
  *(u32 *)(param_1 + 0x3a) = 0x3f800000;
  *(u32 *)((s64)param_1 + 0x234) = 0x3f800000;
  *(u32 *)(param_1 + 0x47) = 0x3f800000;
  *(u32 *)((s64)param_1 + 0x23c) = 0x3f800000;
  *(u32 *)(param_1 + 0x48) = 0x3f800000;
  *(u32 *)((s64)param_1 + 0x24c) = 0x3f800000;
  *(u16 *)((s64)param_1 + 0x266) = 0xffff;
  *(u16 *)((s64)param_1 + 0x26c) = 0x101;
  *(u16 *)((s64)param_1 + 0x26f) = 0x101;
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x2a), 0x4000000);
  D2_LOCKCAS2_OR(*(u32 *)(param_1 + 0x2a), 0x2000000);
  return (u64 *)(param_1);
}
