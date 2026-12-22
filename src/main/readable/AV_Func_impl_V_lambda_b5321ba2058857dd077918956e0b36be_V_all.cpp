#include "auto/d2auto.h"
// Readable source of .?AV?$_Func_impl@V<lambda_b5321ba2058857dd077918956e0b36be>@@V?$allocator@H@std@@XPEAURemoteStorageFileReadAsyncComplete_t@@_N@std@@: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

// FUNCTION: MAIN 0x18014ff30
extern "C" void FUN_18014ff30(s64 param_1, s64 *param_2, char *param_3)
{
  u64 *puVar1;
  u64 *puVar2;
  u64 uVar3;
  puVar1 = (u64 *)((u64 *)*param_2);
  if (*param_3 != '\0') {
    **(u32 **)(param_1 + 8) = 0x8002b407;
    **(u64 **)(param_1 + 0x10) = 0;
    return;
  }
  puVar2 = (u64 *)(*(u64 **)(param_1 + 0x10));
  uVar3 = (u64)((u64)*(u32 *)(puVar1 + 2));
  if (*puVar2 < uVar3) {
    uVar3 = (u64)(*puVar2);
  }
  *puVar2 = uVar3;
  (**(code **)(*(s64 *)**(u64 **)(param_1 + 0x18) + 0x20))
            ((s64 *)**(u64 **)(param_1 + 0x18),*puVar1,**(u64 **)(param_1 + 0x20)
             ,**(u32 **)(param_1 + 0x10));
  **(u32 **)(param_1 + 8) = 0;
  return;
}
