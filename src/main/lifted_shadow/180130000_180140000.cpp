// Lifted shadows of hand-written functions (tools/lift_shadow.py): linked by hlink --shadow only.
#include "auto/lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext {  }

// SHADOW: MAIN 0x180132ab0
extern "C" __declspec(safebuffers) void FUN_180132ab0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = 0; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rcx = M64((rcx + 0x20));
  rax = (s64)(s8)(u8)rdx;
  rax = (rax + rax * 8);
  rdx = M64((rcx + rax * 8 + 0x40));
  rax = (s64)(s32)(u32)r8;
  rcx = rax * (u64)0x38ull;
  rax = (u32)(M8((rcx + rdx)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
}
LIFT_STUB(FUN_180132ab0)
