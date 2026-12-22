#include "auto/d2auto.h"


// FUNCTION: MAIN 0x18041e380
extern "C" u8 FUN_18041e380(s64 param_1)
{
  char cVar1;
  cVar1 = (char)(((u8(*)(s64))(*(void***)(param_1 + 0x68))[2])(param_1 + 0x68));
  if (cVar1 != '\0') {
    return (u8)(1);
  }
  cVar1 = (char)(((u8(*)(s64))(*(void***)(param_1 + 0x1d0))[2])(param_1 + 0x1d0));
  return (u8)(cVar1 != '\0');
}
