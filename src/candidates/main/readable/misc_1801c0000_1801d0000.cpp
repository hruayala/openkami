// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_1801c0000_1801d0000.cpp. Not built.

// CANDIDATE: MAIN 0x1801c2ae0
extern "C" u64 FUN_1801c2ae0(u64 param_1)
{
  u64 uVar1;
  uVar1 = (u64)((u64)(s32)((*(u32*)ext::DAT_18079beb4) >> 8));
  if (((*(u32*)ext::DAT_18079beb4) < 0x36) &&
     ((0x20000570000000U >> ((s64)(int)(*(u32*)ext::DAT_18079beb4) & 0x3fU) & 1) != 0)) {
    return (u64)(CONCAT71(uVar1,1));
  }
  return (u64)((u64)uVar1 << 8);
}

