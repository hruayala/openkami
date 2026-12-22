#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 1801d0000_1801e0000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a8b30[]; void FUN_1801cefa0(s64); void FUN_1803dbe90(); }
// FUNCTION: MAIN 0x1801d1190
extern "C" void FUN_1801d1190(s64 param_1)
{
  u8 bVar1; u32 fl;
  bVar1 = (u8)(((u8(*)(s64, u16))ext::FUN_1803dbe90)((s64)((*(u8 **)ext::DAT_1807a8b30)), (u16)(**(u16 **)(param_1 + 0xb0))));
  fl = *(u32 *)(param_1 + 0x20);
  if ((((u8)fl & 6) == 2) && ((bVar1 & 1) == 0)) {
    ext::FUN_1801cefa0((s64)(param_1));
    return;
  }
  *(u32 *)(param_1 + 0x20) = fl | 2;
  return;
}

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_180198670(); void FUN_1801c9610(); void FUN_1801c9740(); void FUN_1801cf640(); void FUN_18030f7f0(); }
// FUNCTION: MAIN 0x1801d1a30
extern "C" u64 FUN_1801d1a30(s64 param_1)
{
  s64 *plVar1;
  u16 uVar2;
  u32 uVar3;
  int iVar4;
  uVar3 = (u32)(((u32(*)(u16 *))ext::FUN_1801c9610)((u16 *)(*(u64 *)(param_1 + 0xb0))));
  iVar4 = (int)((uVar3 & 0xffff) + *(int *)(param_1 + 0xb8));
  uVar2 = (u16)(((u16(*)(u16))ext::FUN_1801c9740)((u16)(**(u16 **)(param_1 + 0xb0))));
  *(char *)(param_1 + 0x48) = *(char *)(param_1 + 0x48) + '\x01';
  *(u32 *)(param_1 + 0x20) = *(u32 *)(param_1 + 0x20) & 0xfffffff9;
  *(int *)(param_1 + 0x7c) = iVar4;
  *(int *)(param_1 + 0xa8) = iVar4;
  *(u64 *)(param_1 + 0x98) = (u64)uVar2 * 2 + *(s64 *)(param_1 + 0xb0);
  ((u64(*)(s64))ext::FUN_1801cf640)((s64)(param_1));
  if (((*(int *)(param_1 + 0x4c) != 1) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0)) &&
     (plVar1 = *(s64 **)(param_1 + 0x28), plVar1 != (s64 *)0x0)) {
    if ((*(u8 *)(plVar1 + 0x1c6) & 0x10) != 0) {
      ((u64(*)(s64, u32))ext::FUN_18030f7f0)((s64)((s64)plVar1), 0);
      return (u64)(0);
    }
    iVar4 = (int)((**(code **)(*plVar1 + 0x60))(plVar1));
    if (iVar4 == 0x102) {
      ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(*(s64 *)(param_1 + 0x28)), 0x80, 2);
    }
  }
  return (u64)(0);
}

namespace ext { s64 FUN_1801d3f90(s64, short *); u8 FUN_1803055a0(s64); void FUN_18030fbe0(s64, char); }
// NONMATCHING: state switch epilogue layout (return-1 path duplicated in original)
// FUNCTION: MAIN 0x1801d3bf0
extern "C" u64 FUN_1801d3bf0(s64 param_1)
{
  s64 lVar2;
  lVar2 = ext::FUN_1801d3f90(param_1, (short *)(*(s64 *)(param_1 + 0xb0) + 2));
  if (((lVar2 != 0) || (lVar2 = *(s64 *)(param_1 + 0x28), lVar2 != 0)) &&
     ((*(u8 *)(lVar2 + 0xe30) & 0x10) != 0)) {
    switch (*(u8 *)(param_1 + 0x57)) {
    case 0:
      ext::FUN_18030fbe0(lVar2, 1);
      *(u8 *)(param_1 + 0x57) += 1;
    case 1:
      if (!ext::FUN_1803055a0(lVar2)) {
        return 1;
      }
      break;
    default:
      return 1;
    }
  }
  return 0;
}

namespace ext { s64 FUN_1801d3f90(s64, short *); u8 FUN_1803055a0(s64); void FUN_18030fb60(s64, char); }
// NONMATCHING: state switch epilogue layout (return-1 path duplicated in original)
// FUNCTION: MAIN 0x1801d3c80
extern "C" u64 FUN_1801d3c80(s64 param_1)
{
  s64 lVar2;
  lVar2 = ext::FUN_1801d3f90(param_1, (short *)(*(s64 *)(param_1 + 0xb0) + 2));
  if (((lVar2 != 0) || (lVar2 = *(s64 *)(param_1 + 0x28), lVar2 != 0)) &&
     ((*(u8 *)(lVar2 + 0xe30) & 0x10) != 0)) {
    switch (*(u8 *)(param_1 + 0x57)) {
    case 0:
      ext::FUN_18030fb60(lVar2, 1);
      *(u8 *)(param_1 + 0x57) += 1;
    case 1:
      if (!ext::FUN_1803055a0(lVar2)) {
        return 1;
      }
      break;
    default:
      return 1;
    }
  }
  return 0;
}

namespace ext { extern float DAT_180671c08; u8 FUN_1801bd480(); u8 FUN_1804b9c80(s64); void FUN_1804ba080(s64, s64, s64, int, float, float, u16); }
// NONMATCHING: store scheduling of the final three state writes (constant-1 register reuse)
// FUNCTION: MAIN 0x1801d7d60
extern "C" void FUN_1801d7d60(s64 param_1)
{
  u32 *puVar1;
  switch (*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar1 = *(u32 **)(param_1 + 0xe80);
    ext::FUN_1804ba080(param_1, (s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xd8 + (s64)puVar1), *(s64 *)((u64)puVar1[*puVar1] + 0x170 + (s64)puVar1) + (s64)puVar1, 4, ext::DAT_180671c08, 0.0f, 0);
    *(u8 *)(param_1 + 0xe36) += 1;
  case 1:
    if (ext::FUN_1804b9c80(param_1)) {
      u8 al = ext::FUN_1801bd480();
      *(u16 *)(param_1 + 0xe34) = 1;
      *(u8 *)(param_1 + 0xe36) = al & 1;
      *(u8 *)(param_1 + 0xe37) = 0;
    }
  }
}
