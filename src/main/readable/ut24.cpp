#include "auto/d2auto.h"
// Readable source of ut24: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806b9b48[]; void FUN_1801ba340(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18057a090
extern "C" u64 * FUN_18057a090(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806b9b48);
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x224));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x210));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11c0);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020c9d0(); void FUN_18057a1d0(); }
// FUNCTION: MAIN 0x18057a110
extern "C" void FUN_18057a110(s64 param_1)
{
  if (D2Bit((*(u32*)ext::DAT_180b6b2a0), 0xe)) {
    return;
  }
  if ((*(u32 *)(param_1 + 0xe30) & 0x1000) == 0) {
    if (D2Bit((*(u32*)ext::DAT_180b6b2ac), 0x1d)) {
      if (((*(u8 **)ext::DAT_1807a9c20)[0x22] != '\0') && ((*(u8 **)ext::DAT_1807a9c20)[0x25] != '\0')) {
        *(u32 *)(param_1 + 0xd2c) = 0x3f800000;
        return;
      }
      *(u32 *)(param_1 + 0xd2c) = 0;
      return;
    }
    *(u32 *)(param_1 + 0xd2c) = 0x3f800000;
  }
  if (*(char *)(param_1 + 0xe34) == '\x01') {
    ((u64(*)(s64))ext::FUN_18057a1d0)((s64)(param_1));
  }
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1030)), (u64)(*(u8 **)(param_1 + 0xa8)));
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  return;
}
