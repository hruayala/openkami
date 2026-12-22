// Lifted shadows of hand-written functions (tools/lift_shadow.py): linked by hlink --shadow only.
#include "auto/lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_180b6ad40[]; extern u8 DAT_180b74400[]; void FUN_180602300(); }

// SHADOW: MAIN 0x180602210
extern "C" __declspec(safebuffers) void FUN_180602210_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rcx = 0, rdx = 0, r8 = 0, r9 = 0, rax = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = 0; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u8 a_ = (u8)rdx, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180602228;
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)0x1u);
  M8((rcx + 0x14)) = (u8)((u8)rdx);
  M8((rcx + 0x15)) = (u8)((u8)r8);
  M8((rcx + 0x16)) = (u8)((u8)r9);
  LIFT_RET
L_180602228:;
  { u8 a_ = (u8)rdx, b_ = (u8)0x14u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)(zf));
  M8((rcx + 0x14)) = (u8)((u8)rdx);
  M8((rcx + 0x15)) = (u8)((u8)r8);
  M8((rcx + 0x16)) = (u8)((u8)r9);
  LIFT_RET
}
LIFT_STUB(FUN_180602210)

// SHADOW: MAIN 0x180602d20
extern "C" __declspec(safebuffers) void FUN_180602d20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = 0; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rcx = (u64)ext::DAT_180b74400;
  { u64 v_ = LIFT_CALL(ext::FUN_180602300, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180602d20)
