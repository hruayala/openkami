// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180400000_180410000_fix.cpp. Not built.

// CANDIDATE: MAIN 0x180404840
extern "C" void FUN_180404840(u64 param_1, char param_2)
{
  u32 *puVar1;
  int iVar2;
  int iVar3;
  s64 lVar4;
  lVar4 = (D2_TYPEOF(lVar4))((s64)(0));
  if ((*(u64*)ext::DAT_1809c6c18) == 0) {
    iVar3 = (D2_TYPEOF(iVar3))((int)(0));
  }
  else {
    iVar3 = (D2_TYPEOF(iVar3))((int)((int)((*(u64 **)ext::DAT_1809c6c18)[1] - *(*(u64 **)ext::DAT_1809c6c18) >> 3)));
  }
  if (param_2 == '\0') {
    if (0 < iVar3) {
      do {
        iVar2 = (D2_TYPEOF(iVar2))((int)((**(code **)(**(s64 **)(*(*(u64 **)ext::DAT_1809c6c18) + lVar4 * 8) + 0x60))(*(s64 **)(*(*(u64 **)ext::DAT_1809c6c18) + lVar4 * 8))));
        if (iVar2 != 0x334) {
          puVar1 = (D2_TYPEOF(puVar1))((u32 *)((u32 *)(*(s64 *)(*(*(u64 **)ext::DAT_1809c6c18) + lVar4 * 8) + 0xd40)));
          *puVar1 = *puVar1 & 0xffff7fff;
        }
        lVar4 = (D2_TYPEOF(lVar4))((s64)(lVar4 + 1));
      } while (lVar4 < iVar3);
    }
  }
  else if (0 < iVar3) {
    do {
      iVar2 = (D2_TYPEOF(iVar2))((int)((**(code **)(**(s64 **)(*(*(u64 **)ext::DAT_1809c6c18) + lVar4 * 8) + 0x60))(*(s64 **)(*(*(u64 **)ext::DAT_1809c6c18) + lVar4 * 8))));
      if (iVar2 != 0x334) {
        puVar1 = (D2_TYPEOF(puVar1))((u32 *)((u32 *)(*(s64 *)(*(*(u64 **)ext::DAT_1809c6c18) + lVar4 * 8) + 0xd40)));
        *puVar1 = *puVar1 | 0x8000;
      }
      lVar4 = (D2_TYPEOF(lVar4))((s64)(lVar4 + 1));
    } while (lVar4 < iVar3);
  }
  return;
}

