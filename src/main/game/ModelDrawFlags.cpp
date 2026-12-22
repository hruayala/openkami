#include "auto/d2auto.h"


extern "C" u8 FUN_1804836e0(s64 param_1, u16 param_2);

// NONMATCHING: Null-arm and masked-word test compile to different operations.
// FUNCTION: MAIN 0x1804836e0
extern "C" u8 FUN_1804836e0(s64 param_1, u16 param_2)
{
  if (*(s64 *)(param_1 + 0x48) == 0) {
    return (u8)(0);
  }
  return (u8)((*(u16 *)(*(s64 *)(param_1 + 0x48) + 0x16) & param_2) != 0);
}
