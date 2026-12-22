// Trivial vtable constructors and destructors in main.dll (29 leaf functions previously unannotated).
// Closes the last 29 functions without source, so every game function of main.dll has source.
#include "auto/d2auto.h"

namespace ext {
extern u8 DAT_180671170[];
extern u8 DAT_180671bd0[];
extern u8 DAT_180671c80[];
extern u8 DAT_180672248[];
extern u8 DAT_180672f18[];
extern u8 DAT_180672f40[];
extern u8 DAT_180679bc0[];
extern u8 DAT_180679bd0[];
extern u8 DAT_1806af550[];
extern u8 DAT_1806af5a0[];
extern u8 DAT_1806b23a8[];
extern u8 DAT_1806b2ed0[];
extern u8 DAT_1806b42b8[];
extern u8 DAT_1806b42d8[];
extern u8 DAT_1806b5e68[];
extern u8 DAT_1806b7db0[];
extern u8 DAT_1806b7dd0[];
extern u8 DAT_1806bb020[];
extern u8 DAT_1806bb040[];
extern u8 DAT_1806bdf28[];
void FUN_180451240();
}

// FUNCTION: MAIN 0x18013b720
extern "C" void FUN_18013b720(u64 param_1)
{
  *(u64 *)param_1 = (u64)ext::DAT_180671c80;
}

// FUNCTION: MAIN 0x180141bc0
extern "C" void FUN_180141bc0(u64 param_1)
{
  *(u64 *)(param_1 + 8) = (u64)ext::DAT_180672248;
  ((void (*)(u64))(*(void **)ext::DAT_180671170))(param_1 + 0x18);
}

// FUNCTION: MAIN 0x18014d210
extern "C" u64 FUN_18014d210(u64 param_1)
{
  *(u64 *)param_1 = (u64)ext::DAT_180672f40;
  *(u32 *)(param_1 + 8) = 0;
  *(u64 *)(param_1 + 0x10) = 0;
  *(u32 *)(param_1 + 0x18) = 0;
  *(u8 *)(param_1 + 0x20) = 0;
  *(u64 *)(param_1 + 0x28) = 0;
  return param_1;
}

// FUNCTION: MAIN 0x18014d250
extern "C" void FUN_18014d250(u64 param_1)
{
  *(u64 *)param_1 = (u64)ext::DAT_180672f18;
}

// FUNCTION: MAIN 0x1801d4a70
extern "C" u64 FUN_1801d4a70(u64 param_1)
{
  *(u32 *)(param_1 + 8) = 0xffffffffu;
  *(u64 *)param_1 = (u64)ext::DAT_180679bd0;
  return param_1;
}

// FUNCTION: MAIN 0x1801d4ab0
extern "C" void FUN_1801d4ab0(u64 param_1)
{
  *(u64 *)param_1 = (u64)ext::DAT_180679bc0;
}

// FUNCTION: MAIN 0x1803ec6f0
extern "C" u64 FUN_1803ec6f0(u64 param_1)
{
  *(u32 *)(param_1 + 8) = 0;
  *(u64 *)param_1 = (u64)ext::DAT_1806af550;
  *(u8 *)(param_1 + 0xc) = 0;
  return param_1;
}

// FUNCTION: MAIN 0x1803ec710
extern "C" void FUN_1803ec710(u64 param_1)
{
  *(u64 *)param_1 = (u64)ext::DAT_180671bd0;
}

// FUNCTION: MAIN 0x1803ef4b0
extern "C" u64 FUN_1803ef4b0(u64 param_1)
{
  *(u32 *)(param_1 + 8) = 0;
  *(u64 *)param_1 = (u64)ext::DAT_1806af5a0;
  *(u8 *)(param_1 + 0xc) = 0;
  return param_1;
}

// FUNCTION: MAIN 0x1803ef4d0
extern "C" void FUN_1803ef4d0(u64 param_1)
{
  *(u64 *)param_1 = (u64)ext::DAT_180671bd0;
}

// FUNCTION: MAIN 0x180436fb0
extern "C" u64 FUN_180436fb0(u64 param_1)
{
  *(u32 *)(param_1 + 8) = 0;
  *(u64 *)param_1 = (u64)ext::DAT_1806b23a8;
  *(u8 *)(param_1 + 0xc) = 0;
  return param_1;
}

// FUNCTION: MAIN 0x180436fd0
extern "C" void FUN_180436fd0(u64 param_1)
{
  *(u64 *)param_1 = (u64)ext::DAT_180671bd0;
}

// FUNCTION: MAIN 0x180443570
extern "C" void FUN_180443570(u64 param_1)
{
  *(u64 *)param_1 = (u64)ext::DAT_1806b2ed0;
  ((void (*)(u64))ext::FUN_180451240)(param_1);
}

// FUNCTION: MAIN 0x1804b07a0
extern "C" u64 FUN_1804b07a0(u64 param_1)
{
  *(u32 *)(param_1 + 8) = 0;
  *(u64 *)param_1 = (u64)ext::DAT_1806b42d8;
  *(u8 *)(param_1 + 0xc) = 0;
  return param_1;
}

// FUNCTION: MAIN 0x1804b07c0
extern "C" u64 FUN_1804b07c0(u64 param_1)
{
  *(u32 *)(param_1 + 8) = 0;
  *(u64 *)param_1 = (u64)ext::DAT_1806b42b8;
  *(u8 *)(param_1 + 0xc) = 0;
  return param_1;
}

// FUNCTION: MAIN 0x1804b07e0
extern "C" void FUN_1804b07e0(u64 param_1)
{
  *(u64 *)param_1 = (u64)ext::DAT_180671bd0;
}

// FUNCTION: MAIN 0x1804b07f0
extern "C" void FUN_1804b07f0(u64 param_1)
{
  *(u64 *)param_1 = (u64)ext::DAT_180671bd0;
}

// FUNCTION: MAIN 0x1805010a0
extern "C" u64 FUN_1805010a0(u64 param_1)
{
  *(u32 *)(param_1 + 8) = 0;
  *(u64 *)param_1 = (u64)ext::DAT_1806b5e68;
  *(u8 *)(param_1 + 0xc) = 0;
  return param_1;
}

// FUNCTION: MAIN 0x1805010c0
extern "C" void FUN_1805010c0(u64 param_1)
{
  *(u64 *)param_1 = (u64)ext::DAT_180671bd0;
}

// FUNCTION: MAIN 0x18053cc80
extern "C" u64 FUN_18053cc80(u64 param_1)
{
  *(u32 *)(param_1 + 8) = 0;
  *(u64 *)param_1 = (u64)ext::DAT_1806b7db0;
  *(u8 *)(param_1 + 0xc) = 0;
  return param_1;
}

// FUNCTION: MAIN 0x18053cca0
extern "C" u64 FUN_18053cca0(u64 param_1)
{
  *(u32 *)(param_1 + 8) = 0;
  *(u64 *)param_1 = (u64)ext::DAT_1806b7dd0;
  *(u8 *)(param_1 + 0xc) = 0;
  return param_1;
}

// FUNCTION: MAIN 0x18053ccc0
extern "C" void FUN_18053ccc0(u64 param_1)
{
  *(u64 *)param_1 = (u64)ext::DAT_180671bd0;
}

// FUNCTION: MAIN 0x18053ccd0
extern "C" void FUN_18053ccd0(u64 param_1)
{
  *(u64 *)param_1 = (u64)ext::DAT_180671bd0;
}

// FUNCTION: MAIN 0x180599d20
extern "C" u64 FUN_180599d20(u64 param_1)
{
  *(u32 *)(param_1 + 8) = 0;
  *(u64 *)param_1 = (u64)ext::DAT_1806bb040;
  *(u8 *)(param_1 + 0xc) = 0;
  return param_1;
}

// FUNCTION: MAIN 0x180599d40
extern "C" u64 FUN_180599d40(u64 param_1)
{
  *(u32 *)(param_1 + 8) = 0;
  *(u64 *)param_1 = (u64)ext::DAT_1806bb020;
  *(u8 *)(param_1 + 0xc) = 0;
  return param_1;
}

// FUNCTION: MAIN 0x180599d60
extern "C" void FUN_180599d60(u64 param_1)
{
  *(u64 *)param_1 = (u64)ext::DAT_180671bd0;
}

// FUNCTION: MAIN 0x180599d70
extern "C" void FUN_180599d70(u64 param_1)
{
  *(u64 *)param_1 = (u64)ext::DAT_180671bd0;
}

// FUNCTION: MAIN 0x18063c2f0
extern "C" u64 FUN_18063c2f0(u64 param_1)
{
  *(u32 *)(param_1 + 8) = 0;
  *(u64 *)param_1 = (u64)ext::DAT_1806bdf28;
  *(u8 *)(param_1 + 0xc) = 0;
  return param_1;
}

// FUNCTION: MAIN 0x18063c310
extern "C" void FUN_18063c310(u64 param_1)
{
  *(u64 *)param_1 = (u64)ext::DAT_180671bd0;
}
