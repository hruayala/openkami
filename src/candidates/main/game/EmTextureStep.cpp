// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EmTextureStep.cpp. Not built.

// NONMATCHING: switch sharing and byte increment instruction selection differ.
// CANDIDATE: MAIN 0x1802736e0
extern "C" void FUN_1802736e0(s64 param_1)
{
  float fVar1;
  float fVar2;
  switch(*(u8 *)(param_1 + 0x1440)) {
  case 0:
  case 1:
    fVar2 = (float)(0.0f);
    fVar1 = (float)(0.0f);
    break;
  case 2:
  case 3:
    fVar2 = (float)(0.0f);
    goto LAB_18027375b;
  case 4:
  case 5:
    fVar2 = (float)(0.25f);
    fVar1 = (float)(0.0f);
    break;
  case 6:
  case 7:
    fVar2 = (float)(0.25f);
    goto LAB_18027375b;
  case 8:
  case 9:
    fVar2 = (float)(0.5f);
    fVar1 = (float)(0.0f);
    break;
  case 10:
  case 0xb:
    fVar1 = (float)(0.5f);
    fVar2 = (float)(0.5f);
    break;
  case 0xc:
  case 0xd:
    fVar2 = (float)(0.75f);
    fVar1 = (float)(0.0f);
    break;
  case 0xe:
  case 0xf:
    fVar2 = (float)(0.75f);
LAB_18027375b:
    fVar1 = (float)(0.5f);
    break;
  default:
    goto switchD_180273706_default;
  }
  ((u64(*)(u64, int, float, float))ext::FUN_180239dd0)((u64)(param_1), 0, (float)(fVar1), (float)(fVar2));
switchD_180273706_default:
  *(u8 *)(param_1 + 0x1440) = (u8)(*(u8 *)(param_1 + 0x1440) + 1) & 0xf;
  return;
}

