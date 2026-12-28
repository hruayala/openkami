#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_18035c4f8[]; extern u8 DAT_18035d0b8[]; extern u8 DAT_18035d510[]; extern u8 DAT_18035df38[]; extern u8 DAT_18035e270[]; extern u8 DAT_18035f8dc[]; extern u8 DAT_180670248[]; extern u8 DAT_180670340[]; extern u8 DAT_1806709e8[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670db0[]; extern u8 DAT_180670df0[]; extern u8 DAT_180671178[]; extern u8 DAT_180671350[]; extern u8 DAT_180671358[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; extern u8 DAT_180671380[]; extern u8 DAT_180671388[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e30[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e88[]; extern u8 DAT_180672928[]; extern u8 DAT_180672930[]; extern u8 DAT_180672950[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_1806747b0[]; extern u8 DAT_180674f58[]; extern u8 DAT_180674f60[]; extern u8 DAT_1806753ec[]; extern u8 DAT_1806757f4[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a8c[]; extern u8 DAT_180675c40[]; extern u8 DAT_1806775f0[]; extern u8 DAT_180678890[]; extern u8 DAT_180678894[]; extern u8 DAT_180679960[]; extern u8 DAT_1806799b4[]; extern u8 DAT_180679c30[]; extern u8 DAT_180679c70[]; extern u8 DAT_180679c74[]; extern u8 DAT_180679ca4[]; extern u8 DAT_180679eec[]; extern u8 DAT_18067a158[]; extern u8 DAT_18067ae2c[]; extern u8 DAT_18067ef20[]; extern u8 DAT_1806944a0[]; extern u8 DAT_180695c68[]; extern u8 DAT_18069a1e0[]; extern u8 DAT_18069a790[]; extern u8 DAT_1806a36e0[]; extern u8 DAT_1806a3810[]; extern u8 DAT_1806a3820[]; extern u8 DAT_180799b00[]; extern u8 DAT_1807a17b0[]; extern u8 DAT_1807a7b50[]; extern u8 DAT_1807a8be4[]; extern u8 DAT_180899fb0[]; extern u8 DAT_18089bad0[]; extern u8 DAT_1809a8c40[]; extern u8 DAT_1809a93c0[]; extern u8 DAT_1809a9550[]; extern u8 DAT_1809a96e0[]; extern u8 DAT_1809a9870[]; extern u8 DAT_1809a9a00[]; extern u8 DAT_1809c5230[]; extern u8 DAT_1809c6a80[]; extern u8 DAT_1809c6a90[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_1809c6c20[]; extern u8 DAT_1809c6da8[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_1809c8970[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af7574[]; extern u8 DAT_180af757c[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65f50[]; extern u8 DAT_180b65f58[]; extern u8 DAT_180b66360[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b66390[]; extern u8 DAT_180b66394[]; extern u8 DAT_180b663c8[]; extern u8 DAT_180b663cc[]; extern u8 DAT_180b663d0[]; extern u8 DAT_180b663d4[]; extern u8 DAT_180b663d8[]; extern u8 DAT_180b6a940[]; extern u8 DAT_180b6a944[]; extern u8 DAT_180b6a948[]; extern u8 DAT_180b6a94c[]; extern u8 DAT_180b6a950[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b241[]; extern u8 DAT_180b6b274[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a8[]; extern u8 DAT_180b6b2ac[]; void FUN_18013f2e0(); void FUN_180166eb0(); void FUN_180167110(); void FUN_180188c50(); void FUN_180189650(); void FUN_1801989f0(); void FUN_1801b1550(); void FUN_1801b9980(); void FUN_1801b9ab0(); void FUN_1801ba340(); void FUN_1801baf70(); void FUN_1801bce70(); void FUN_1801bcf20(); void FUN_1801bd1c0(); void FUN_1801bd590(); void FUN_1801be100(); void FUN_180202860(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020e2f0(); void FUN_18020e490(); void FUN_18020e580(); void FUN_1802115d0(); void FUN_1802117f0(); void FUN_180212140(); void FUN_180212600(); void FUN_180238680(); void FUN_18023f270(); void FUN_18024a9c0(); void FUN_18024e6b0(); void FUN_18024f020(); void FUN_1802dbac0(); void FUN_1802dc3b0(); void FUN_1802de0a0(); void FUN_180344c30(); void FUN_18034a230(); void FUN_1803569d0(); void FUN_180356a00(); void FUN_180356ae0(); void FUN_1803599d0(); void FUN_180359d60(); void FUN_18035a170(); void FUN_18035a440(); void FUN_18035a5c0(); void FUN_18035a780(); void FUN_18035a820(); void FUN_18035ab50(); void FUN_18035ac10(); void FUN_18035ae10(); void FUN_18035b0c0(); void FUN_18035c290(); void FUN_18035c3e0(); void FUN_18035c440(); void FUN_18035c490(); void FUN_18035c520(); void FUN_18035c790(); void FUN_18035cac0(); void FUN_18035cc30(); void FUN_18035d0e0(); void FUN_18035d540(); void FUN_18035d5b0(); void FUN_18035db40(); void FUN_180363bf0(); void FUN_180365190(); void FUN_180365d40(); void FUN_1803694d0(); void FUN_18036b580(); void FUN_18036d3c0(); void FUN_18036d3f0(); void FUN_1803708f0(); void FUN_180376340(); void FUN_1803d3330(); void FUN_1803d3610(); void FUN_1803d3620(); void FUN_1803d3630(); void FUN_1803d3640(); void FUN_1803dc7e0(); void FUN_1803de280(); void FUN_1803de3a0(); void FUN_1803de580(); void FUN_1803de5b0(); void FUN_1803e3620(); void FUN_1803e3790(); void FUN_1803e37e0(); void FUN_1803e3890(); void FUN_1803e5f50(); void FUN_1803eb7a0(); void FUN_1803ee990(); void FUN_18044e470(); void FUN_18044e530(); void FUN_180497640(); void FUN_18065d74e(); void FUN_18065d78a(); }

// FUNCTION: MAIN 0x1803504d0
extern "C" __declspec(safebuffers) void FUN_1803504d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180365190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803504f6;
  rdx = (u32)((u32)0x11b0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803504f6:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803504d0)

// FUNCTION: MAIN 0x180350510
extern "C" __declspec(safebuffers) void FUN_180350510_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18036b580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180350536;
  rdx = (u32)((u32)0x11b0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180350536:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180350510)

// FUNCTION: MAIN 0x180350830
extern "C" __declspec(safebuffers) void FUN_180350830_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rbx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rcx);
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  rbx = rcx;
  M64((rsp + 0x48)) = (u64)(rcx);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180350873;
  { u64 v_ = LIFT_CALL(ext::FUN_18036d3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_18069a1e0;
  M64((rbx)) = (u64)(rax);
  rcx = (rbx + 0x11c0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rbx;
  goto L_180350875;
L_180350873:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_180350875:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180350830)

// FUNCTION: MAIN 0x180350a40
extern "C" __declspec(safebuffers) void FUN_180350a40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180202860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180350a66;
  rdx = (u32)((u32)0x1230u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180350a66:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180350a40)

// FUNCTION: MAIN 0x180350e60
extern "C" __declspec(safebuffers) void FUN_180350e60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180350e86;
  rdx = (u32)((u32)0x10c0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180350e86:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180350e60)

// FUNCTION: MAIN 0x180351240
extern "C" __declspec(safebuffers) void FUN_180351240_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = (u64)ext::DAT_1806944a0;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180351270;
  rdx = (u32)((u32)0x1090u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180351270:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180351240)

// FUNCTION: MAIN 0x180351280
extern "C" __declspec(safebuffers) void FUN_180351280_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803512a6;
  rdx = (u32)((u32)0x1070u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803512a6:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180351280)

// FUNCTION: MAIN 0x180351360
extern "C" __declspec(safebuffers) void FUN_180351360_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180365d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180351386;
  rdx = (u32)((u32)0x11b0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180351386:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180351360)

// FUNCTION: MAIN 0x1803513a0
extern "C" __declspec(safebuffers) void FUN_1803513a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803694d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803513c6;
  rdx = (u32)((u32)0x11b0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803513c6:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803513a0)

// FUNCTION: MAIN 0x1803518f0
extern "C" __declspec(safebuffers) void FUN_1803518f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180365d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180351916;
  rdx = (u32)((u32)0x11b0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180351916:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803518f0)

// FUNCTION: MAIN 0x180351c20
extern "C" __declspec(safebuffers) void FUN_180351c20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180351c46;
  rdx = (u32)((u32)0x1080u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180351c46:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180351c20)

// FUNCTION: MAIN 0x180351cf0
extern "C" __declspec(safebuffers) void FUN_180351cf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180365d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180351d16;
  rdx = (u32)((u32)0x11b0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180351d16:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180351cf0)

// FUNCTION: MAIN 0x180351dc0
extern "C" __declspec(safebuffers) void FUN_180351dc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180202860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180351de6;
  rdx = (u32)((u32)0x1240u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180351de6:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180351dc0)

// FUNCTION: MAIN 0x180351f10
extern "C" __declspec(safebuffers) void FUN_180351f10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18024a9c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180351f36;
  rdx = (u32)((u32)0x14d0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180351f36:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180351f10)

// FUNCTION: MAIN 0x180352180
extern "C" __declspec(safebuffers) void FUN_180352180_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = (u64)ext::DAT_180695c68;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803521b0;
  rdx = (u32)((u32)0x1070u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803521b0:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180352180)

// FUNCTION: MAIN 0x1803523d0
extern "C" __declspec(safebuffers) void FUN_1803523d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180202860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803523f6;
  rdx = (u32)((u32)0x1230u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803523f6:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803523d0)

// FUNCTION: MAIN 0x1803528f0
extern "C" __declspec(safebuffers) void FUN_1803528f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180202860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180352916;
  rdx = (u32)((u32)0x1230u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180352916:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803528f0)

// FUNCTION: MAIN 0x1803530c0
extern "C" __declspec(safebuffers) void FUN_1803530c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180202860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803530e6;
  rdx = (u32)((u32)0x1230u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803530e6:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803530c0)

// FUNCTION: MAIN 0x180353700
extern "C" __declspec(safebuffers) void FUN_180353700_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18024e6b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180353726;
  rdx = (u32)((u32)0x14c0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180353726:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180353700)

// FUNCTION: MAIN 0x180353830
extern "C" __declspec(safebuffers) void FUN_180353830_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180353856;
  rdx = (u32)((u32)0x1090u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180353856:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180353830)

// FUNCTION: MAIN 0x180353c00
extern "C" __declspec(safebuffers) void FUN_180353c00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180353c26;
  rdx = (u32)((u32)0x14c0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180353c26:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180353c00)

// FUNCTION: MAIN 0x180353ce0
extern "C" __declspec(safebuffers) void FUN_180353ce0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180353d06;
  rdx = (u32)((u32)0x1080u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180353d06:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180353ce0)

// FUNCTION: MAIN 0x1803541c0
extern "C" __declspec(safebuffers) void FUN_1803541c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18024a9c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803541e6;
  rdx = (u32)((u32)0x14d0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803541e6:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803541c0)

// FUNCTION: MAIN 0x180354520
extern "C" __declspec(safebuffers) void FUN_180354520_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180202860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180354546;
  rdx = (u32)((u32)0x1250u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180354546:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180354520)

// FUNCTION: MAIN 0x180354660
extern "C" __declspec(safebuffers) void FUN_180354660_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180354686;
  rdx = (u32)((u32)0x11b0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180354686:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180354660)

// FUNCTION: MAIN 0x1803546a0
extern "C" __declspec(safebuffers) void FUN_1803546a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180202860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803546c6;
  rdx = (u32)((u32)0x1230u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803546c6:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803546a0)

// FUNCTION: MAIN 0x180354780
extern "C" __declspec(safebuffers) void FUN_180354780_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18024f020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803547a6;
  rdx = (u32)((u32)0x14d0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803547a6:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180354780)

// FUNCTION: MAIN 0x180354d20
extern "C" __declspec(safebuffers) void FUN_180354d20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180363bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180354d46;
  rdx = (u32)((u32)0x11b0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180354d46:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180354d20)

// FUNCTION: MAIN 0x180354d60
extern "C" __declspec(safebuffers) void FUN_180354d60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180354d86;
  rdx = (u32)((u32)0x1070u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180354d86:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180354d60)

// FUNCTION: MAIN 0x1803552c0
extern "C" __declspec(safebuffers) void FUN_1803552c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18036d3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803552e6;
  rdx = (u32)((u32)0x11d0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803552e6:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803552c0)

// FUNCTION: MAIN 0x1803555a0
extern "C" __declspec(safebuffers) void FUN_1803555a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803555c6;
  rdx = (u32)((u32)0x1080u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803555c6:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803555a0)

// FUNCTION: MAIN 0x180355b00
extern "C" __declspec(safebuffers) void FUN_180355b00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180355b26;
  rdx = (u32)((u32)0x1070u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180355b26:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180355b00)

// FUNCTION: MAIN 0x180355b40
extern "C" __declspec(safebuffers) void FUN_180355b40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = (u64)ext::DAT_18069a790;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803708f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180355b70;
  rdx = (u32)((u32)0x1240u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180355b70:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180355b40)

// FUNCTION: MAIN 0x180355b80
extern "C" __declspec(safebuffers) void FUN_180355b80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180202860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180355ba6;
  rdx = (u32)((u32)0x1230u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180355ba6:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180355b80)

// FUNCTION: MAIN 0x180355cc0
extern "C" __declspec(safebuffers) void FUN_180355cc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180355ce6;
  rdx = (u32)((u32)0x1080u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180355ce6:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180355cc0)

// FUNCTION: MAIN 0x180355f50
extern "C" __declspec(safebuffers) void FUN_180355f50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180202860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180355f76;
  rdx = (u32)((u32)0x1240u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180355f76:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180355f50)

// FUNCTION: MAIN 0x1803563d0
extern "C" __declspec(safebuffers) void FUN_1803563d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803563f6;
  rdx = (u32)((u32)0x1070u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803563f6:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803563d0)

// FUNCTION: MAIN 0x1803565e0
extern "C" __declspec(safebuffers) void FUN_1803565e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = rcx;
  rbx = (u32)((u32)rdx);
  rcx = rcx + (u64)0x1230ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180202860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180356615;
  rdx = (u32)((u32)0x12d0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180356615:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803565e0)

// FUNCTION: MAIN 0x180359900
extern "C" __declspec(safebuffers) void FUN_180359900_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180497640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180359926;
  rdx = (u32)((u32)0x1200u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180359926:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180359900)

// FUNCTION: MAIN 0x180359990
extern "C" __declspec(safebuffers) void FUN_180359990_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803599b6;
  rdx = (u32)((u32)0x10d0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803599b6:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180359990)

// FUNCTION: MAIN 0x1803599d0
extern "C" __declspec(safebuffers) void FUN_1803599d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x40ull;
  M64((rsp + 0x30)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x60)) = (u64)(rbx);
  M64((rsp + 0x68)) = (u64)(rbp);
  rsi = (u32)((u32)rdx);
  rdi = (u32)((u32)rcx);
  rax = (u32)((u32)rcx);
  rax = (u32)((u32)rax & (u32)0xff00u);
  r15 = (u64)ext::DAT_1809a8c40;
  { u32 a_ = (u32)rax, b_ = (u32)0xf00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180359a3f;
  r8 = (u64)ext::DAT_1809c6a90;
  rdx = (u32)((u32)0x10u);
  rcx = (u32)((u32)0x1070u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180359d48;
  M64((rsp + 0x78)) = (u64)(rax);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180212600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  goto L_180359b89;
L_180359a3f:;
  { u32 a_ = (u32)rax, b_ = (u32)0xc00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180359a80;
  r8 = (u64)ext::DAT_1809c6a90;
  rdx = (u32)((u32)0x10u);
  rcx = (u32)((u32)0x10a0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180359d48;
  M64((rsp + 0x78)) = (u64)(rax);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180344c30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  goto L_180359b89;
L_180359a80:;
  { u32 a_ = (u32)rax, b_ = (u32)0xa00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180359ae6;
  r8 = (u64)ext::DAT_1809c6a90;
  rdx = (u32)((u32)0x10u);
  rcx = (u32)((u32)0x1200u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  M64((rsp + 0x70)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180359d48;
  M64((rsp + 0x78)) = (u64)(rax);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_1806a36e0;
  M64((rbx)) = (u64)(rax);
  rcx = (rbx + 0x1128);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e2f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1140);
  { u64 v_ = LIFT_CALL(ext::FUN_180166eb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180359b89;
L_180359ae6:;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180359b09;
  r8 = (u64)ext::DAT_1809c6c20;
  rdx = (u32)((rdi + 0x10));
  rcx = (u32)((u32)0xf00u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180356ae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180359b86;
L_180359b09:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180359b2e;
  r8 = r15;
  rdx = (u32)((u32)0x10u);
  rcx = (u32)((u32)0x10d0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18034a230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180359b86;
L_180359b2e:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rbp = (u64)ext::DAT_1807a17b0;
  rdx = rbp;
L_180359b40:;
  rax = (u32)(M16((rdx)));
  { u32 a_ = (u32)rax, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180359b5a;
  rcx = (u32)((u32)rcx + 1);
  rdx = rdx + (u64)0x10ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x637u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180359b40;
  goto L_180359d48;
L_180359b5a:;
  rbx = (u32)((u32)rcx);
  rbx = rbx + rbx;
  rcx = (u32)(M16((rbp + rbx * 8 + 0x2)));
  r8 = (u64)ext::DAT_1809c6a90;
  rdx = (u32)((u32)0x10u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180359d48;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((rbp + rbx * 8 + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180359b86:;
  rbx = rax;
L_180359b89:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180359d48;
  rax = (u32)(M16((u64)ext::DAT_1809c6a80));
  M16((rbx + 0xe74)) = (u16)((u16)rax);
  M16((u64)ext::DAT_1809c6a80) = (u16)(M16((u64)ext::DAT_1809c6a80) + 1);
  M32((rbx + 0xe88)) = (u32)((u32)rdi);
  M32((rbx + 0xe6c)) = (u32)((u32)rdi);
  { u32 a_ = (u32)rdi, b_ = (u32)0x226u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180359bc5;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x40000u);
L_180359bc5:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x1000u);
  rcx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180359c2b;
  rdx = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_180188c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180359c85;
  rdx = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_18089bad0;
  { u64 v_ = LIFT_CALL(ext::FUN_180188c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180359cb2;
  rdx = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_1809c5230;
  { u64 v_ = LIFT_CALL(ext::FUN_180188c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180359cdc;
  rdx = (u32)(M32((rbx + 0xe88)));
  goto L_180359cf5;
L_180359c2b:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180359c3f;
  M64((rbx + 0xd90)) = (u64)(r15);
  goto L_180359d43;
L_180359c3f:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x700u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180359c5a;
  rax = (u64)ext::DAT_1809a9550;
  M64((rbx + 0xd90)) = (u64)(rax);
  goto L_180359d43;
L_180359c5a:;
  { u32 a_ = (u32)rdi, b_ = (u32)0xd00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180359d43;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180359d43;
  rdx = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_180188c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180359c9f;
L_180359c85:;
  M64((rbx + 0xe80)) = (u64)(rax);
  rax = (u64)ext::DAT_1809a96e0;
  M64((rbx + 0xd90)) = (u64)(rax);
  goto L_180359d43;
L_180359c9f:;
  rdx = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_18089bad0;
  { u64 v_ = LIFT_CALL(ext::FUN_180188c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180359cc9;
L_180359cb2:;
  M64((rbx + 0xe80)) = (u64)(rax);
  rax = (u64)ext::DAT_1809a9a00;
  M64((rbx + 0xd90)) = (u64)(rax);
  goto L_180359d43;
L_180359cc9:;
  rdx = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_1809c5230;
  { u64 v_ = LIFT_CALL(ext::FUN_180188c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180359cf3;
L_180359cdc:;
  M64((rbx + 0xe80)) = (u64)(rax);
  rax = (u64)ext::DAT_1809a9870;
  M64((rbx + 0xd90)) = (u64)(rax);
  goto L_180359d43;
L_180359cf3:;
  rdx = (u32)((u32)rsi);
L_180359cf5:;
  rdi = (u64)ext::DAT_1809a93c0;
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  r8 = rdi;
  rcx = (u64)ext::DAT_180799b00;
  { u64 v_ = LIFT_CALL(ext::FUN_180189650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2000000u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  M64((rbx + 0xd90)) = (u64)(rdi);
  M64((rbx + 0xe80)) = (u64)(rax);
  if (!zf) goto L_180359d43;
  rax = M64((rbx));
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_180359d43:;
  rax = rbx;
  goto L_180359d4a;
L_180359d48:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_180359d4a:;
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803599d0)

// FUNCTION: MAIN 0x180359d60
extern "C" __declspec(safebuffers) void FUN_180359d60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = M64((u64)ext::DAT_1809c6c18);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180359d93;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180359ddb;
  rcx = M64((rdx + 0x8));
  rcx = rcx - M64((rdx));
  rax = M64((rdx + 0x10));
  rax = rax - M64((rdx));
  { u64 a_ = rcx; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rcx = r_; }
  { u64 a_ = rax; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180359ddb;
  rdx = M64((u64)ext::DAT_1809c6da8);
  goto L_180359db9;
L_180359d93:;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180359ddb;
  rcx = M64((rdx + 0x8));
  rcx = rcx - M64((rdx));
  rax = M64((rdx + 0x10));
  rax = rax - M64((rdx));
  { u64 a_ = rcx; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rcx = r_; }
  { u64 a_ = rax; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180359ddb;
  rdx = M64((u64)ext::DAT_1809c6db0);
L_180359db9:;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180359ddb;
  rax = M64((rdx + 0x10));
  rax = rax - M64((rdx));
  rcx = M64((rdx + 0x8));
  rcx = rcx - M64((rdx));
  { u64 a_ = rax; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u64 a_ = rcx; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rcx = r_; }
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180359ddb;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  LIFT_RET
L_180359ddb:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
}
LIFT_STUB(FUN_180359d60)

// FUNCTION: MAIN 0x180359de0
extern "C" __declspec(safebuffers) void FUN_180359de0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  r9 = (u32)((u32)rdx);
  r8 = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180359d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180359e2a;
  rdx = (u32)((u32)r9);
  rcx = (u32)((u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803599d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180359e2a;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18035a440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180359e1d;
  rax = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180359e1d:;
  rax = M64((rbx));
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180359e2a:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180359de0)

// FUNCTION: MAIN 0x180359e40
extern "C" __declspec(safebuffers) void FUN_180359e40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  r9 = (u32)((u32)rdx);
  r8 = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180359d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180359e8a;
  rdx = (u32)((u32)r9);
  rcx = (u32)((u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803599d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180359e8a;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18035a5c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180359e7d;
  rax = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180359e7d:;
  rax = M64((rbx));
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180359e8a:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180359e40)

// FUNCTION: MAIN 0x180359ea0
extern "C" __declspec(safebuffers) void FUN_180359ea0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  r9 = (u32)((u32)rdx);
  r8 = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180359d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180359eba;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_180359eba:;
  rdx = (u32)((u32)r9);
  rcx = (u32)((u32)r8);
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803599d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180359ea0)

// FUNCTION: MAIN 0x180359f10
extern "C" __declspec(safebuffers) void FUN_180359f10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  r9 = (u32)((u32)rdx);
  r8 = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180359d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180359f2a;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_180359f2a:;
  rdx = (u32)((u32)r9);
  rcx = (u32)((u32)r8);
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803599d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180359f10)

// FUNCTION: MAIN 0x18035a0b0
extern "C" __declspec(safebuffers) void FUN_18035a0b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rcx = M64((u64)ext::DAT_1809c6c18);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035a15f;
  rax = M64((rcx + 0x8));
  rax = rax - M64((rcx));
  { u64 a_ = rax; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035a12a;
  rbx = M64((rcx));
  { u64 a_ = rbx, b_ = M64((rcx + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18035a12a;
L_18035a0e4:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18035a0fa;
  rbx = rbx + (u64)0x8ull;
  goto L_18035a10c;
L_18035a0fa:;
  rdx = rbx;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_18035a170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi + 1);
  rbx = M64((rax));
L_18035a10c:;
  rcx = M64((u64)ext::DAT_1809c6c18);
  { u64 a_ = rbx, b_ = M64((rcx + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18035a0e4;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035a12a;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18035a12a:;
  rax = M64((rcx + 0x8));
  rax = rax - M64((rcx));
  { u64 a_ = rax; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035a15f;
  rax = M64((rcx));
  { u64 a_ = rax, b_ = M64((rcx + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18035a15f;
L_18035a142:;
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_18035a170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1809c6c18);
  rax = M64((rax));
  { u64 a_ = rax, b_ = M64((rcx + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18035a142;
L_18035a15f:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18035a0b0)

// FUNCTION: MAIN 0x18035a170
extern "C" __declspec(safebuffers) void FUN_18035a170_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rdx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x20ull;
  rsi = rcx;
  rcx = M64((rdx));
  rax = (u32)(M32((rcx + 0xd40)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_18035a286;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1du) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18035a268;
  rax = M64((rcx));
  M64((rsp + 0x30)) = (u64)(rbx);
  M64((rsp + 0x40)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035a1d7;
  rbx = M64((u64)ext::DAT_1809c6da8);
  rdx = M64((rbx + 0x8));
  rcx = M64((rbx));
  { u64 a_ = rcx, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18035a200;
  rax = M64((rsp + 0x38));
  r8 = M64((rax));
L_18035a1c7:;
  { u64 a_ = M64((rcx)), b_ = r8; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18035a200;
  rcx = rcx + (u64)0x8ull;
  { u64 a_ = rcx, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18035a1c7;
  goto L_18035a200;
L_18035a1d7:;
  rbx = M64((u64)ext::DAT_1809c6db0);
  rdx = M64((rbx + 0x8));
  rcx = M64((rbx));
  { u64 a_ = rcx, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18035a200;
  rax = M64((rsp + 0x38));
  r8 = M64((rax));
L_18035a1f2:;
  { u64 a_ = M64((rcx)), b_ = r8; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18035a200;
  rcx = rcx + (u64)0x8ull;
  { u64 a_ = rcx, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18035a1f2;
L_18035a200:;
  r8 = M64((rbx + 0x8));
  rdx = (rcx + 0x8);
  r8 = r8 - rdx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x8)) = (u64)(M64((rbx + 0x8)) + (u64)0xfffffffffffffff8ull);
  rbx = M64((rsp + 0x38));
  rcx = M64((rbx));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035a232;
  rax = M64((rcx));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(M64((rax)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x38));
L_18035a232:;
  rdi = M64((u64)ext::DAT_1809c6c18);
  rdx = (rbx + 0x8);
  rcx = rbx;
  r8 = M64((rdi + 0x8));
  r8 = r8 - rdx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x8)) = (u64)(M64((rdi + 0x8)) + (u64)0xfffffffffffffff8ull);
  rax = rsi;
  rdi = M64((rsp + 0x40));
  M64((rsi)) = (u64)(rbx);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18035a268:;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1eu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18035a27a;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1du) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  M32((rcx + 0xd40)) = (u32)((u32)rax);
  goto L_18035a28b;
L_18035a27a:;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1eu) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  M32((rcx + 0xd40)) = (u32)((u32)rax);
  goto L_18035a28b;
L_18035a286:;
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18035a28b:;
  rax = M64((rsp + 0x38));
  rax = rax + (u64)0x8ull;
  M64((rsi)) = (u64)(rax);
  rax = rsi;
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18035a170)

// FUNCTION: MAIN 0x18035a2a0
extern "C" __declspec(safebuffers) void FUN_18035a2a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = M64((u64)ext::DAT_1809c6c18);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18035a437;
  M64((rsp + 0x30)) = (u64)(rsi);
  rsi = (rbx + 0x8);
  M64((rsp + 0x38)) = (u64)(rdi);
L_18035a2d0:;
  rcx = M64((rbx));
  rax = (u32)(M32((rcx + 0xd40)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_18035a3b1;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1du) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18035a38f;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035a320;
  rdi = M64((u64)ext::DAT_1809c6da8);
  rax = M64((rdi + 0x8));
  rcx = M64((rdi));
  { u64 a_ = rcx, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18035a344;
  rdx = M64((rbx));
L_18035a310:;
  { u64 a_ = M64((rcx)), b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18035a344;
  rcx = rcx + (u64)0x8ull;
  { u64 a_ = rcx, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18035a310;
  goto L_18035a344;
L_18035a320:;
  rdi = M64((u64)ext::DAT_1809c6db0);
  rax = M64((rdi + 0x8));
  rcx = M64((rdi));
  { u64 a_ = rcx, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18035a344;
  rdx = M64((rbx));
L_18035a336:;
  { u64 a_ = M64((rcx)), b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18035a344;
  rcx = rcx + (u64)0x8ull;
  { u64 a_ = rcx, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18035a336;
L_18035a344:;
  rdx = (rcx + 0x8);
  r8 = rax;
  r8 = r8 - rdx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x8)) = (u64)(M64((rdi + 0x8)) + (u64)0xfffffffffffffff8ull);
  rcx = M64((rbx));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035a36b;
  rax = M64((rcx));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(M64((rax)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18035a36b:;
  rdi = M64((u64)ext::DAT_1809c6c18);
  rdx = rsi;
  rcx = rbx;
  r8 = M64((rdi + 0x8));
  r8 = r8 - rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x8)) = (u64)(M64((rdi + 0x8)) + (u64)0xfffffffffffffff8ull);
  goto L_18035a41c;
L_18035a38f:;
  rbx = rbx + (u64)0x8ull;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1eu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18035a3a5;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1du) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  M32((rcx + 0xd40)) = (u32)((u32)rax);
  goto L_18035a418;
L_18035a3a5:;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1eu) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  M32((rcx + 0xd40)) = (u32)((u32)rax);
  goto L_18035a418;
L_18035a3b1:;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xfu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18035a414;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x15u) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  M32((rcx + 0xd40)) = (u32)((u32)rax);
  rcx = M64((rbx));
  rax = (u32)(M32((rcx + 0xd40)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x13u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18035a40e;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1cu) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  M32((rcx + 0xd40)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180af75a0;
  rax = M64((rbx));
  rdx = (u32)(M8((rax + 0xe78)));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035a3ff;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18035a414;
L_18035a3ff:;
  rax = M64((rbx));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x10000000u);
  goto L_18035a414;
L_18035a40e:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18035a414:;
  rbx = rbx + (u64)0x8ull;
L_18035a418:;
  rsi = rsi + (u64)0x8ull;
L_18035a41c:;
  rax = M64((u64)ext::DAT_1809c6c18);
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18035a2d0;
  rdi = M64((rsp + 0x38));
  rsi = M64((rsp + 0x30));
L_18035a437:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18035a2a0)

// FUNCTION: MAIN 0x18035a5c0
extern "C" __declspec(safebuffers) void FUN_18035a5c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = M64((u64)ext::DAT_1809c6c18);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035a682;
  { u64 a_ = r11, b_ = r11; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035a769;
  rcx = M64((r11 + 0x8));
  rcx = rcx - M64((r11));
  rax = M64((r11 + 0x10));
  rax = rax - M64((r11));
  { u64 a_ = rcx; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rcx = r_; }
  { u64 a_ = rax; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18035a769;
  r10 = M64((u64)ext::DAT_1809c6da8);
  { u64 a_ = r10, b_ = r10; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035a769;
  rcx = M64((r10 + 0x8));
  rcx = rcx - M64((r10));
  rax = M64((r10 + 0x10));
  rax = rax - M64((r10));
  { u64 a_ = rcx; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rcx = r_; }
  { u64 a_ = rax; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18035a769;
  rdx = M64((r11 + 0x10));
  rdx = rdx - M64((r11));
  rax = M64((r11 + 0x8));
  rax = rax - M64((r11));
  { u64 a_ = rdx; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rdx = r_; }
  { u64 a_ = rax; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  M64((rsp + 0x40)) = (u64)(rbx);
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18035a71d;
  r8 = M64((r11));
  rax = (rsp + 0x40);
  r9 = (u32)((u32)0x1u);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (rsp + 0x48);
  rcx = r11;
  { u64 v_ = LIFT_CALL(ext::FUN_18035a820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = M64((u64)ext::DAT_1809c6da8);
  goto L_18035a71d;
L_18035a682:;
  { u64 a_ = r11, b_ = r11; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035a769;
  rcx = M64((r11 + 0x8));
  rcx = rcx - M64((r11));
  rax = M64((r11 + 0x10));
  rax = rax - M64((r11));
  { u64 a_ = rcx; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rcx = r_; }
  { u64 a_ = rax; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18035a769;
  r10 = M64((u64)ext::DAT_1809c6db0);
  { u64 a_ = r10, b_ = r10; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035a769;
  rcx = M64((r10 + 0x8));
  rcx = rcx - M64((r10));
  rax = M64((r10 + 0x10));
  rax = rax - M64((r10));
  { u64 a_ = rcx; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rcx = r_; }
  { u64 a_ = rax; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18035a769;
  rdx = M64((r11 + 0x10));
  rdx = rdx - M64((r11));
  rax = M64((r11 + 0x8));
  rax = rax - M64((r11));
  { u64 a_ = rdx; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rdx = r_; }
  { u64 a_ = rax; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  M64((rsp + 0x40)) = (u64)(rbx);
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18035a71d;
  r8 = M64((r11));
  rax = (rsp + 0x40);
  r9 = (u32)((u32)0x1u);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (rsp + 0x48);
  rcx = r11;
  { u64 v_ = LIFT_CALL(ext::FUN_18035a820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = M64((u64)ext::DAT_1809c6db0);
L_18035a71d:;
  M64((rsp + 0x40)) = (u64)(rbx);
  { u64 a_ = r10, b_ = r10; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035a761;
  rax = M64((r10 + 0x10));
  rax = rax - M64((r10));
  rdx = M64((r10 + 0x8));
  rdx = rdx - M64((r10));
  { u64 a_ = rax; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u64 a_ = rdx; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rdx = r_; }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18035a761;
  r8 = M64((r10));
  rax = (rsp + 0x40);
  r9 = (u32)((u32)0x1u);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (rsp + 0x48);
  rcx = r10;
  { u64 v_ = LIFT_CALL(ext::FUN_18035a820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18035a761:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18035a769:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18035a5c0)

// FUNCTION: MAIN 0x18035ac10
extern "C" __declspec(safebuffers) void FUN_18035ac10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  r10 = M64((rcx + 0x10));
  r9 = rcx;
  r8 = M64((rcx + 0x8));
  rax = r10;
  rax = rax - r8;
  { u64 a_ = rax; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u64 a_ = rax, b_ = rdx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18035ac8d;
  rcx = M64((rcx));
  r11 = (u64)0x1fffffffffffffffull;
  r8 = r8 - rcx;
  rax = r11;
  { u64 a_ = r8; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); r8 = r_; }
  rax = rax - r8;
  { u64 a_ = rax, b_ = rdx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18035ac5b;
  rcx = (u64)ext::DAT_1806747b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_18035ac5b:;
  r10 = r10 - rcx;
  rdx = rdx + r8;
  { u64 a_ = r10; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); r10 = r_; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rax = r10;
  { u64 a_ = rax; u8 c_ = 1; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  r11 = r11 - rax;
  rax = rax + r10;
  { u64 a_ = r11, b_ = r10; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  rcx = !cf ? rax : rcx;
  { u64 a_ = rcx, b_ = rdx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  rdx = !cf ? rcx : rdx;
  rcx = r9;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18035ab50, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18035ac8d:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_18035ac10)

// FUNCTION: MAIN 0x18035aca0
extern "C" __declspec(safebuffers) void FUN_18035aca0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(r8);
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rcx = M64((rcx));
  rbx = rdx;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035acc2;
  r8 = M64((rcx + 0x8));
  r8 = r8 - M64((rcx));
  { u64 a_ = r8; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); r8 = r_; }
  goto L_18035acc5;
L_18035acc2:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
L_18035acc5:;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035acfb;
  rax = M64((rcx + 0x10));
  rax = rax - M64((rcx));
  { u64 a_ = rax; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18035acfb;
  r8 = M64((rcx));
  rax = (rsp + 0x50);
  r9 = (u32)((u32)0x1u);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18035a820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18035acfb:;
  M64((rdx)) = (u64)((u64)0x0ull);
  rax = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18035aca0)

// FUNCTION: MAIN 0x18035ada0
extern "C" __declspec(safebuffers) void FUN_18035ada0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r9 = 0, r8 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(r9);
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rcx = M64((rcx));
  rbx = rdx;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035adc2;
  rdx = M64((rcx + 0x8));
  rdx = rdx - M64((rcx));
  { u64 a_ = rdx; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rdx = r_; }
  goto L_18035adc4;
L_18035adc2:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_18035adc4:;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035adf9;
  rax = M64((rcx + 0x10));
  rax = rax - M64((rcx));
  { u64 a_ = rax; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18035adf9;
  rax = (rsp + 0x58);
  r9 = (u32)((u32)0x1u);
  rdx = rbx;
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18035a820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18035adf9:;
  M64((rbx)) = (u64)((u64)0x0ull);
  rax = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18035ada0)

// FUNCTION: MAIN 0x18035aea0
extern "C" __declspec(safebuffers) void FUN_18035aea0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(r8);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = rcx;
  rbx = rdx;
  rcx = M64((rcx));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035aeca;
  rdx = M64((rcx + 0x8));
  rdx = rdx - M64((rcx));
  { u64 a_ = rdx; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rdx = r_; }
  goto L_18035aecc;
L_18035aeca:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_18035aecc:;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035af06;
  rax = M64((rcx + 0x10));
  rax = rax - M64((rcx));
  { u64 a_ = rax; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18035af06;
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_18035ae10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rax = M64((rax + 0x8));
  rax = rax + (u64)0xfffffffffffffff8ull;
  M64((rbx)) = (u64)(rax);
  rax = rbx;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18035af06:;
  M64((rbx)) = (u64)((u64)0x0ull);
  rax = rbx;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18035aea0)

// FUNCTION: MAIN 0x18035b840
extern "C" __declspec(safebuffers) void FUN_18035b840_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[656];
  u64 rsp = (u64)frame + 408;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x140ull;
  { u8 a_ = M8((rcx + 0xef8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_18035b863;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x30)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18035d540, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18035b863:;
  { u32 a_ = M32((rbx + 0xd40)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035c1cc;
  M64((rsp + 0x160)) = (u64)(rbp);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x168)) = (u64)(rsi);
  rcx = rbx;
  M64((rsp + 0x138)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x120)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (u64)ext::DAT_1809cf240;
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rbp = (u32)((u32)rax);
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xffffffefu);
  { u32 a_ = (u32)rcx; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035ba93;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2a8));
  rdx = (u32)(M32((rbx + 0xd40)));
  { u32 a_ = (u32)rcx; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035b909;
  { u8 a_ = (u8)rdx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035b909;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x10u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18035b910;
  rdx = (rbx + 0x50);
  rcx = (rbx + 0xd50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9ab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035b909;
  M32((u64)ext::DAT_180b65f50) = (u32)(M32((u64)ext::DAT_180b65f50) + 1);
  goto L_18035b910;
L_18035b909:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x10u);
L_18035b910:;
  r8 = M64((rbx + 0xed8));
  rdx = (u32)(M8((u64)ext::DAT_180b66360));
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)(M16((r8 + 0x8)));
  { u16 a_ = (u16)rax; u8 c_ = 14; u16 r_ = (u16)(a_ >> c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035b960;
  { u8 a_ = (u8)rdx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18035b93e;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035b960;
L_18035b93e:;
  rax = (u32)((u32)0x1eu);
  rdi = (u32)((u32)0x5au);
  r9 = (u32)((u32)rdi);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  r8 = (u32)((u16)rbp);
  rdx = rbx;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18035b9a1;
L_18035b960:;
  rax = (u32)(M8((r8 + 0xa)));
  { u8 a_ = (u8)rax; u8 c_ = 3; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035b99a;
  { u8 a_ = (u8)rdx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18035b978;
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035b99a;
L_18035b978:;
  rax = (u32)((u32)0x1eu);
  rdi = (u32)((u32)0x5au);
  r9 = (u32)((u32)rdi);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  r8 = (u32)((u16)rbp);
  rdx = rbx;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18035b9a1;
L_18035b99a:;
  M8((rbx + 0xd78)) = (u8)((u8)0xffu);
L_18035b9a1:;
  rdi = (u32)(M16((u64)ext::DAT_180b6b274));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xea8)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rbp = rax;
  if (!zf) goto L_18035ba27;
  rcx = (u32)((u16)rdi);
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rbx + 0x50);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (rbx + 0xd50);
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035ba1a;
  r8 = M64((rbp + 0xa8));
  rdx = (rbx + 0x50);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rcx = (rbx + 0xd50);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035ba27;
L_18035ba1a:;
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18035c3e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18035ba27:;
  rax = M64((rbx + 0xed8));
  rcx = (u32)(M8((rax + 0x8)));
  { u8 a_ = (u8)rcx; u8 c_ = 4; u8 r_ = (u8)(a_ >> c_); rcx = (rcx & ~0xffull) | (u8)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035ba6a;
  rsi = (u32)(M8((rbx + 0xd75)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035ba6a;
L_18035ba50:;
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi + 1);
  M32((rax + 0x608)) = (u32)((u32)0x5u);
  { u32 a_ = (u32)rdi, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18035ba50;
L_18035ba6a:;
  rax = M64((rbx + 0xed8));
  rcx = (u32)(M8((rax + 0x8)));
  { u8 a_ = (u8)rcx; u8 c_ = 2; u8 r_ = (u8)(a_ >> c_); rcx = (rcx & ~0xffull) | (u8)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035c1ac;
  rdx = (u32)((u32)0x6u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18035c3e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18035c1ac;
L_18035ba93:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a8));
  rcx = (u32)(M32((rbx + 0xd40)));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035bacd;
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035bacd;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x10u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18035bad4;
  rdx = (rbx + 0x50);
  rcx = (rbx + 0xd50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9ab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035bacd;
  M32((u64)ext::DAT_180b65f50) = (u32)(M32((u64)ext::DAT_180b65f50) + 1);
  goto L_18035bad4;
L_18035bacd:;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x10u);
L_18035bad4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18035d5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u32)((u32)0xf0au);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18035bb09;
  rcx = (u32)((u32)0x104u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18035bb09;
  rax = (u32)(M8((rbx + 0xe7a)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x8u);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18035bb09;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rsi + 0x60)) = (u32)((u32)rdi);
L_18035bb09:;
  { u8 a_ = M8((rbx + 0xd40)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035c1ac;
  M32((u64)ext::DAT_180b65f58) = (u32)(M32((u64)ext::DAT_180b65f58) + 1);
  rdi = (u32)((u32)0x5au);
  rax = (u32)(M32((rbx + 0xd88)));
  r8 = M64((rbx + 0xed8));
  M32((rbx + 0xd84)) = (u32)((u32)rax);
  rdx = (u32)(M8((u64)ext::DAT_180b66360));
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)(M16((r8 + 0x8)));
  { u16 a_ = (u16)rax; u8 c_ = 14; u16 r_ = (u16)(a_ >> c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  M64((rsp + 0x130)) = (u64)(r14);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035bb80;
  { u8 a_ = (u8)rdx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18035bb63;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035bb80;
L_18035bb63:;
  rax = (u32)((u32)0x1eu);
  r9 = (u32)((u32)rdi);
  r8 = (u32)((u16)rbp);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = rbx;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18035bbbc;
L_18035bb80:;
  rax = (u32)(M8((r8 + 0xa)));
  { u8 a_ = (u8)rax; u8 c_ = 3; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035bbb5;
  { u8 a_ = (u8)rdx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18035bb98;
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035bbb5;
L_18035bb98:;
  rax = (u32)((u32)0x1eu);
  r9 = (u32)((u32)rdi);
  r8 = (u32)((u16)rbp);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = rbx;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18035bbbc;
L_18035bbb5:;
  M8((rbx + 0xd78)) = (u8)((u8)0xffu);
L_18035bbbc:;
  { u8 a_ = M8((rbx + 0xd78)), b_ = (u8)0xc8u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18035bbce;
  { u8 a_ = M8((rbx + 0xd44)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035bbe4;
L_18035bbce:;
  rax = (u32)((u32)0x4u);
  M32((rbx + 0xd84)) = (u32)((u32)0x5u);
  M16((rbx + 0xd70)) = (u16)((u16)rax);
L_18035bbe4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18035db40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xed8));
  { u8 a_ = M8((rax + 0x8)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035bc2b;
  rcx = (rbx + 0xb0);
  rdx = (u64)ext::DAT_180b66390;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xd40)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035bc2b;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18035d540, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18035bc2b:;
  rax = M64((rbx + 0xed8));
  rcx = (u32)(M8((rax + 0xa)));
  { u8 a_ = (u8)rcx; u8 c_ = 1; u8 r_ = (u8)(a_ >> c_); rcx = (rcx & ~0xffull) | (u8)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035bcb6;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rax = (rsp + 0x150);
  r9 = M64((rbx + 0xa8));
  rcx = (u64)ext::DAT_180b66380;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b66390));
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rsp + 0x158);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x150)));
  xmm1 = _mm_load_ss(MF((rsp + 0x158)));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e88)));
  xmm1 = _mm_div_ss(xmm1, xmm6);
  _mm_store_ss(MF((rsi + 0x64)), xmm0);
  _mm_store_ss(MF((rsi + 0x60)), xmm1);
L_18035bcb6:;
  rax = M64((rbx + 0xed8));
  rcx = (u32)(M8((rax + 0x8)));
  { u8 a_ = (u8)rcx; u8 c_ = 1; u8 r_ = (u8)(a_ >> c_); rcx = (rcx & ~0xffull) | (u8)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035bcf6;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b66394));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xd40)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035bcf6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18035d540, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18035bcf6:;
  rax = M64((rbx + 0xed8));
  rcx = (u32)(M16((rax + 0xc)));
  { u16 a_ = (u16)rcx; u8 c_ = 1; u16 r_ = (u16)(a_ >> c_); rcx = (rcx & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035bd17;
  rdx = (u32)((u8)rcx);
  rcx = rsi;
  rdx = (u32)((u32)rdx & (u32)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18035bd17:;
  rax = M64((rbx + 0xed8));
  rcx = (u32)(M8((rax + 0x8)));
  { u8 a_ = (u8)rcx; u8 c_ = 1; u8 r_ = (u8)(a_ >> c_); rcx = (rcx & ~0xffull) | (u8)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035bdcd;
  { u32 a_ = M32((rbx + 0xea8)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035bdcd;
  M32((rsi + 0x70)) = (u32)(M32((rsi + 0x70)) | (u32)0x2000u);
  rax = (u32)(M16((rbx + 0xd70)));
  rsi = M64((rsi + 0x5f8));
  M8((rbx + 0xd77)) = (u8)((u8)0xf6u);
  { u16 a_ = (u16)rax, b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_18035bda5;
  xmm3 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  rax = (u32)(s32)(s16)rax;
  rdi = (u32)((u32)rdi - (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679eec)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm2 = _mm_max_ss(xmm2, xmm1);
  xmm2 = _mm_sub_ss(xmm2, xmm3);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm2 = _mm_add_ss(xmm2, xmm3);
  _mm_store_ss(MF((rbx + 0xd2c)), xmm2);
  goto L_18035bdcd;
L_18035bda5:;
  xmm0 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0xd2c)), xmm1);
L_18035bdcd:;
  rdi = (u32)(M16((u64)ext::DAT_180b6b274));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xea8)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r14 = rax;
  if (!zf) goto L_18035be55;
  rcx = (u32)((u16)rdi);
  r8 = (u64)ext::DAT_180b66380;
  rdi = (rbx + 0x50);
  rdx = rdi;
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (rbx + 0xd50);
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035be48;
  r8 = M64((r14 + 0xa8));
  rcx = (rbx + 0xd50);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  xmm3 = xmm6;
  rdx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035be55;
L_18035be48:;
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18035c3e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18035be55:;
  rax = M64((rbx + 0xed8));
  r14 = M64((rsp + 0x130));
  rcx = (u32)(M8((rax + 0x8)));
  { u8 a_ = (u8)rcx; u8 c_ = 4; u8 r_ = (u8)(a_ >> c_); rcx = (rcx & ~0xffull) | (u8)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035be7d;
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18035c3e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18035be7d:;
  rax = M64((rbx + 0xed8));
  rcx = (u32)(M8((rax + 0x8)));
  { u8 a_ = (u8)rcx; u8 c_ = 2; u8 r_ = (u8)(a_ >> c_); rcx = (rcx & ~0xffull) | (u8)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035be9d;
  rdx = (u32)((u32)0x6u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18035c3e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18035be9d:;
  rax = M64((rbx + 0xed8));
  _mm_storeu_ps(MF((rsp + 0x110)), xmm7);
  rcx = (u32)(M8((rax + 0xa)));
  { u8 a_ = (u8)rcx; u8 c_ = 7; u8 r_ = (u8)(a_ >> c_); rcx = (rcx & ~0xffull) | (u8)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035bf6e;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  rcx = (rsp + 0x90);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806753ec));
  xmm2 = xmm7;
  M32((rsi + 0x70)) = (u32)(M32((rsi + 0x70)) | (u32)0x10000u);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd1c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0x60)));
  rcx = (rsp + 0xd0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcf20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x60)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  _mm_store_ss(MF((rsi + 0x60)), xmm0);
  xmm1 = xmm7;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd1c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0xd0);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x90);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x90);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803de580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xeu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18035c3e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xd80)) = (u8)((u8)0xeu);
L_18035bf6e:;
  rcx = M64((rbx + 0xed8));
  rax = (u32)(M16((rcx + 0x8)));
  { u16 a_ = (u16)rax; u8 c_ = 15; u16 r_ = (u16)(a_ >> c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035bf88;
  M8((rbx + 0xd77)) = (u8)((u8)0xf6u);
L_18035bf88:;
  rax = (u32)(M16((rcx + 0xa)));
  rdx = (u32)((u32)0xfc00u);
  { u16 a_ = (u16)rdx, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035c021;
  { u16 a_ = (u16)rax; u8 c_ = 10; u16 r_ = (u16)(a_ >> c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035bfb2;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6a940));
  _mm_store_ss(MF((rbx + 0xd2c)), xmm0);
L_18035bfb2:;
  rax = (u32)(M16((rcx + 0xa)));
  { u16 a_ = (u16)rax; u8 c_ = 11; u16 r_ = (u16)(a_ >> c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035bfce;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6a944));
  _mm_store_ss(MF((rbx + 0xd2c)), xmm0);
L_18035bfce:;
  rax = (u32)(M16((rcx + 0xa)));
  { u16 a_ = (u16)rax; u8 c_ = 12; u16 r_ = (u16)(a_ >> c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035bfea;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6a948));
  _mm_store_ss(MF((rbx + 0xd2c)), xmm0);
L_18035bfea:;
  rax = (u32)(M16((rcx + 0xa)));
  { u16 a_ = (u16)rax; u8 c_ = 14; u16 r_ = (u16)(a_ >> c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035c021;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6a94c));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b6a950)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xd2c)), xmm0);
  if (cf) goto L_18035c021;
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
L_18035c021:;
  { u8 a_ = M8((rbx + 0xea8)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035c062;
  rax = (u32)(M32((u64)ext::DAT_180b6ac20));   // F6: AC20 clock, converted at the cvtsi2ss below
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = (u32)((rax + rax));
  xmm0 = _mm_set_ss(F6LTime(2));   // F6: clock AC20 * 2 degrees, continuous
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  _mm_store_ss(MF((rsi + 0x50)), xmm0);
L_18035c062:;
  { u16 a_ = M16((rbx + 0xeb4)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18035c074;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18035b0c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18035c074:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18035c490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0xea4)));
  rcx = (u64)ext::DAT_1809c8970;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035c1a4;
  { u8 a_ = M8((rbx + 0xea8)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035c1a4;
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  { u8 a_ = M8((rbx + 0xea2)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035c141;
  rdx = (u32)(M8((rbx + 0xea4)));
  rcx = (u64)ext::DAT_1809c8970;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035c141;
  rdx = (u32)(M8((rbx + 0xea4)));
  rcx = (u64)ext::DAT_1809c8970;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0xea4)));
  rcx = (u64)ext::DAT_1809c8970;
  xmm7 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rbx + 0xea4)));
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_1809c8970;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  xmm3 = xmm7;
  rax = (u32)(M8((rbx + 0xea5)));
  xmm2 = xmm6;
  rcx = rbx;
  M8((rsp + 0x20)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e3890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035c13e;
  M32((rbx + 0xea8)) = (u32)(M32((rbx + 0xea8)) | (u32)0x8u);
L_18035c13e:;
  rdi = (rdi & ~0xffull) | (u8)((u8)0x1u);
L_18035c141:;
  { u8 a_ = M8((rbx + 0xea2)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035c171;
  { u8 a_ = M8((rbx + 0xea8)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035c171;
  rdx = (u32)(M8((rbx + 0xea4)));
  rcx = (u64)ext::DAT_1809c8970;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035c1d5;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
L_18035c171:;
  { u8 a_ = (u8)rdi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18035c1a4;
L_18035c177:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035c1a4;
L_18035c190:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803dc7e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbx + 0x5f8));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035c190;
L_18035c1a4:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x110)));
L_18035c1ac:;
  rdi = M64((rsp + 0x138));
  rsi = M64((rsp + 0x168));
  rbp = M64((rsp + 0x160));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x120)));
L_18035c1cc:;
  rsp = rsp + (u64)0x140ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18035c1d5:;
  { u8 a_ = M8((rbx + 0xea2)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035c171;
  rdx = (u32)(M8((rbx + 0xea4)));
  rcx = (u64)ext::DAT_1809c8970;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035c171;
  rdx = (u32)(M8((rbx + 0xea4)));
  rcx = (u64)ext::DAT_1809c8970;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0xea4)));
  rcx = (u64)ext::DAT_1809c8970;
  xmm7 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rbx + 0xea4)));
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_1809c8970;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  xmm3 = xmm7;
  rax = (u32)(M8((rbx + 0xea5)));
  xmm2 = xmm6;
  rcx = rbx;
  M8((rsp + 0x20)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e3620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035c177;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  M32((rbx + 0xea8)) = (u32)(M32((rbx + 0xea8)) | (u32)0x8u);
  goto L_18035c177;
}
LIFT_STUB(FUN_18035b840)

// FUNCTION: MAIN 0x18035c490
extern "C" __declspec(safebuffers) void FUN_18035c490_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = (u32)(M8((rcx + 0xeac)));
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18035c4f2;
  rdx = (u32)((u8)rax);
  { u32 a_ = (u32)rdx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18035c4f2;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rdx * 4 + 0x35c4f8 + ((u64)ext::DAT_18035c4f8 - (u64)&__ImageBase - 0x35c4f8))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x35c4bb: goto L_18035c4bb; case 0x35c4c4: goto L_18035c4c4; case 0x35c4cd: goto L_18035c4cd; case 0x35c4d7: goto L_18035c4d7; case 0x35c4e0: goto L_18035c4e0; case 0x35c4e9: goto L_18035c4e9; case 0x35c4f2: goto L_18035c4f2; default: LIFT_TRAP(); return; }
L_18035c4bb:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18035c520, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18035c4c4:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18035c790, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18035c4cd:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_18035c4d7:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18035cac0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18035c4e0:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18035cc30, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18035c4e9:;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18035d0e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18035c4f2:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_18035c490)

// FUNCTION: MAIN 0x18035c520
extern "C" __declspec(safebuffers) void FUN_18035c520_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rbx = M64((rcx + 0xa8));
  rdx = (rsp + 0x30);
  r8 = (u32)(M8((rcx + 0xea4)));
  rdi = rcx;
  rcx = (u64)ext::DAT_1809c8970;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rbx)));
  rdx = (rsp + 0x30);
  r8 = (u32)(M8((rdi + 0xea4)));
  rcx = (u64)ext::DAT_1809c8970;
  rbx = M64((rdi + 0xa8));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rax))));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  xmm7 = _mm_load_ss(MF((rbx + 0x8)));
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((rax + 0x8))));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035c6b7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18035c6e1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18035c5b0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18035c5be;
  goto L_18035c726;
L_18035c5b0:;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffffdu);
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
L_18035c5be:;
  xmm1 = _mm_load_ss(MF((rdi + 0xc0)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  xmm0 = _mm_load_ss(MF((rdi + 0xc8)));
  xmm1 = _mm_add_ss(xmm1, xmm3);
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_add_ss(xmm0, xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xc0)), xmm1);
  _mm_store_ss(MF((rdi + 0xc8)), xmm0);
  if ((cf | zf)) goto L_18035c60f;
  M32((rdi + 0xc0)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xc8)) = (u32)((u32)0x3f800000u);
L_18035c60f:;
  xmm0 = _mm_load_ss(MF((rdi + 0xc4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180678890)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xc4)), xmm0);
  if ((cf | zf)) goto L_18035c63d;
  M32((rdi + 0xc4)) = (u32)((u32)0x3f800000u);
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_18035c63d:;
  xmm0 = _mm_load_ss(MF((rdi + 0xc4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18035c726;
  xmm2 = _mm_load_ss(MF((rdi + 0xd20)));
  xmm0 = _mm_load_ss(MF((rdi + 0xd24)));
  xmm2 = _mm_add_ss(xmm2, xmm3);
  xmm1 = _mm_load_ss(MF((rdi + 0xd28)));
  xmm0 = _mm_add_ss(xmm0, xmm3);
  xmm1 = _mm_add_ss(xmm1, xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xd20)), xmm2);
  _mm_store_ss(MF((rdi + 0xd24)), xmm0);
  _mm_store_ss(MF((rdi + 0xd28)), xmm1);
  if ((cf | zf)) goto L_18035c726;
  M32((rdi + 0xd20)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xd24)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xd28)) = (u32)((u32)0x3f800000u);
  goto L_18035c726;
L_18035c6b7:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x2u);
  M64((rdi + 0xd20)) = (u64)(rax);
  M32((rdi + 0xd28)) = (u32)((u32)rax);
  M64((rdi + 0xc0)) = (u64)(rax);
  M32((rdi + 0xc8)) = (u32)((u32)rax);
L_18035c6e1:;
  rdx = (u32)(M8((rdi + 0xea4)));
  rcx = (u64)ext::DAT_1809c8970;
  xmm7 = _mm_mul_ss(xmm7, xmm7);
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm7 = _mm_add_ss(xmm7, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0xea4)));
  rcx = (u64)ext::DAT_1809c8970;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_mul_ss(xmm6, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18035c726;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_18035c726:;
  { u32 a_ = M32((rdi + 0xd40)), b_ = (u32)0x800u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035c76f;
  rax = (u32)(M8((rdi + 0xf0)));
  r8 = (rdi + 0xb0);
  rdx = M64((rdi + 0xa8));
  rcx = (rdi + 0x50);
  r9 = (rdi + 0xc0);
  M8((rsp + 0x20)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bce70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0xd0);
  rdx = (rdi + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18035c76f:;
  rbx = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18035c520)

// FUNCTION: MAIN 0x18035c790
extern "C" __declspec(safebuffers) void FUN_18035c790_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rbx = M64((rcx + 0xa8));
  rdx = (rsp + 0x40);
  r8 = (u32)(M8((rcx + 0xea4)));
  rdi = rcx;
  rcx = (u64)ext::DAT_1809c8970;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rbx)));
  rdx = (rsp + 0x40);
  r8 = (u32)(M8((rdi + 0xea4)));
  rcx = (u64)ext::DAT_1809c8970;
  rbx = M64((rdi + 0xa8));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rax))));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  xmm7 = _mm_load_ss(MF((rbx + 0x8)));
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((rax + 0x8))));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035c9c4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18035c9fe;
  r10 = (u32)((u32)r10 ^ (u32)r10);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18035c8aa;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18035c8c0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18035ca43;
  xmm2 = F6K(_mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  xmm3 = _mm_load_ss(MF((rdi + 0xd20)));
  xmm0 = _mm_load_ss(MF((rdi + 0xd24)));
  xmm3 = _mm_add_ss(xmm3, xmm2);
  xmm1 = _mm_load_ss(MF((rdi + 0xd28)));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xd20)), xmm3);
  _mm_store_ss(MF((rdi + 0xd24)), xmm0);
  _mm_store_ss(MF((rdi + 0xd28)), xmm1);
  if ((cf | zf)) goto L_18035ca43;
  M32((rdi + 0xd20)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xd24)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xd28)) = (u32)((u32)0x3f800000u);
  M8((rdi + 0xe36)) = (u8)((u8)0x6u);
  goto L_18035ca43;
L_18035c8aa:;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffffdu);
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  M16((rdi + 0xe42)) = (u16)((u16)r10);
L_18035c8c0:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe10)));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0xe10)));
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c74))));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm1 = _mm_mul_ss(xmm1, F6D(_mm_load_ss(MF((u64)ext::DAT_180678894))));
  _mm_store_ss(MF((rdi + 0xe10)), xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18035ca43;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xe10)));
  M16((rdi + 0xe42)) = (u16)(M16((rdi + 0xe42)) + 1);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067ae2c)));
  rax = (u32)(M16((rdi + 0xe42)));
  _mm_store_ss(MF((rdi + 0xe10)), xmm0);
  { u16 a_ = (u16)rax, b_ = (u16)0x7u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18035c94a;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_18035c94a:;
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18035ca43;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)r10);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M32((rsp + 0x30)) = (u32)((u32)r10);
  _mm_store_ss(MF((u64)ext::DAT_180b663d4), xmm0);
  r9 = (u32)((u32)rax);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672930));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm1);
  r8 = (u32)((rax + 0x76));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  M32((rsp + 0x28)) = (u32)((u32)r10);
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm1);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x1eu);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18035ca43;
L_18035c9c4:;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x2u);
  rdx = M64((rdi + 0xa8));
  r10 = (u32)((u32)r10 ^ (u32)r10);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  rax = (u32)(M32((rdx + 0x4)));
  M32((rdi + 0xe14)) = (u32)((u32)rax);
  M32((rdi + 0xe10)) = (u32)((u32)r10);
  xmm0 = _mm_load_ss(MF((rdx + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a158)));
  _mm_store_ss(MF((rdx + 0x4)), xmm0);
L_18035c9fe:;
  rdx = (u32)(M8((rdi + 0xea4)));
  rcx = (u64)ext::DAT_1809c8970;
  xmm7 = _mm_mul_ss(xmm7, xmm7);
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm7 = _mm_add_ss(xmm7, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0xea4)));
  rcx = (u64)ext::DAT_1809c8970;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_mul_ss(xmm6, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18035ca43;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_18035ca43:;
  { u32 a_ = M32((rdi + 0xd40)), b_ = (u32)0x800u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035ca8c;
  rax = (u32)(M8((rdi + 0xf0)));
  r8 = (rdi + 0xb0);
  rdx = M64((rdi + 0xa8));
  rcx = (rdi + 0x50);
  r9 = (rdi + 0xc0);
  M8((rsp + 0x20)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bce70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0xd0);
  rdx = (rdi + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18035ca8c:;
  rbx = M64((rsp + 0x88));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18035c790)

// FUNCTION: MAIN 0x18035cc30
extern "C" __declspec(safebuffers) void FUN_18035cc30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x70)) = (u64)(rbx);
  rdi = rcx;
  rax = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18035d061;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x35d0b8 + ((u64)ext::DAT_18035d0b8 - (u64)&__ImageBase - 0x35d0b8))));
  rdx = rdx + rcx;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x35cc6c: goto L_18035cc6c; case 0x35cc9e: goto L_18035cc9e; case 0x35ccb7: goto L_18035ccb7; case 0x35cdb8: goto L_18035cdb8; case 0x35ce03: goto L_18035ce03; case 0x35ce29: goto L_18035ce29; case 0x35cf0f: goto L_18035cf0f; case 0x35cf28: goto L_18035cf28; case 0x35cff5: goto L_18035cff5; default: LIFT_TRAP(); return; }
L_18035cc6c:;
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  M32((rdi + 0xe24)) = (u32)((u32)rbx);
  M32((rdi + 0xd2c)) = (u32)((u32)rbx);
  rcx = M64((rdi + 0xa8));
  rax = (u32)(M32((rdi + 0xe10)));
  M32((rcx)) = (u32)((u32)rax);
  rcx = M64((rdi + 0xa8));
  rax = (u32)(M32((rdi + 0xe18)));
  M32((rcx + 0x8)) = (u32)((u32)rax);
L_18035cc9e:;
  { u8 a_ = M8((rdi + 0xea2)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035d0aa;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  goto L_18035d061;
L_18035ccb7:;
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  rcx = M64((rdi + 0xa8));
  rax = (u32)(M32((rdi + 0xe14)));
  M32((rcx + 0x4)) = (u32)((u32)rax);
  M64((rdi + 0xd28)) = (u64)((u64)0x3f000000ull);
  M32((rdi + 0xd20)) = (u32)((u32)0x3f000000u);
  M32((rdi + 0xd24)) = (u32)((u32)0x41200000u);
  { u8 a_ = M8((rdi + 0xea2)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035cd45;
  M32((rdi + 0xd20)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xd24)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xd28)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xd2c)) = (u32)((u32)0x3f800000u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e3790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0xea4)));
  rcx = (u64)ext::DAT_1809c8970;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3330, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xea8)) = (u32)(M32((rdi + 0xea8)) & (u32)0xfffffff7u);
L_18035cd45:;
  { u8 a_ = M8((rdi + 0xea2)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035cdb8;
  M32((rdi + 0xd20)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xd24)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xd28)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xd2c)) = (u32)((u32)0x3f800000u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rdx + 0x1));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e3790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0xea4)));
  rcx = (u64)ext::DAT_1809c8970;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3330, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xea8)) = (u32)(M32((rdi + 0xea8)) & (u32)0xfffffff7u);
  rax = (u32)(M16((rdi + 0xea2)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax | (u16)0x6u);
  rcx = (u32)((u32)0xfffeu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M16((rdi + 0xea2)) = (u16)((u16)rax);
L_18035cdb8:;
  xmm0 = _mm_load_ss(MF((rdi + 0xd2c)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0xd2c)), xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679960)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18035d061;
  M32((rdi + 0xd2c)) = (u32)((u32)0x3f800000u);
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  goto L_18035d061;
L_18035ce03:;
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  rcx = M64((rdi + 0xa8));
  rax = (u32)(M32((rdi + 0xe10)));
  M32((rcx)) = (u32)((u32)rax);
  rcx = M64((rdi + 0xa8));
  rax = (u32)(M32((rdi + 0xe18)));
  M32((rcx + 0x8)) = (u32)((u32)rax);
L_18035ce29:;
  xmm1 = _mm_load_ss(MF((rdi + 0xd20)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = xmm3;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rdi + 0xd20)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xd24)));
  xmm1 = xmm3;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0xd24)), xmm1);
  xmm0 = _mm_load_ss(MF((rdi + 0xd28)));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  xmm3 = _mm_add_ss(xmm3, xmm0);
  _mm_store_ss(MF((rdi + 0xd28)), xmm3);
  { u8 a_ = M8((rdi + 0xea2)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035d061;
  M32((rdi + 0xd20)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xd24)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xd28)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xd2c)) = (u32)((u32)0x3f800000u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rdx + 0x1));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e3790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0xea4)));
  rcx = (u64)ext::DAT_1809c8970;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3330, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xea8)) = (u32)(M32((rdi + 0xea8)) & (u32)0xfffffff7u);
  rax = (u32)(M16((rdi + 0xea2)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax | (u16)0x6u);
  rcx = (u32)((u32)0xfffeu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M16((rdi + 0xea2)) = (u16)((u16)rax);
  goto L_18035d061;
L_18035cf0f:;
  M8((rdi + 0xe36)) = (u8)((u8)0x7u);
  M32((rdi + 0xe24)) = (u32)((u32)rbx);
  rax = (u32)((u32)0x1eu);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_18035cf28:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067ef20)));
  rax = (u32)((s32)(s16)M16((rdi + 0xe3c)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0xe10))));
  rax = M64((rdi + 0xa8));
  _mm_store_ss(MF((rax)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067ef20)));
  rax = (u32)((s32)(s16)M16((rdi + 0xe3c)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0xe18))));
  rax = M64((rdi + 0xa8));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  rcx = (u32)(M16((rdi + 0xe3c)));
  rax = (u32)((rcx - 0x1));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035d061;
  M8((rdi + 0xe36)) = (u8)((u8)0x8u);
  rax = (rsp + 0x60);
  M64((rsp + 0x68)) = (u64)(rax);
  M32((rsp + 0x60)) = (u32)((u32)rbx);
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0xe8u);
  rax = (u32)(M32((rsp + 0x60)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18035d061;
L_18035cff5:;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xe24))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0xe24)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679960)));
  _mm_store_ss(MF((rdi + 0xe24)), xmm1);
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm0 = xmm1;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f4));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18035d061;
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  M8((rdi + 0xe36)) = (u8)((u8)rbx);
L_18035d061:;
  { u32 a_ = M32((rdi + 0xd40)), b_ = (u32)0x800u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035d0aa;
  r8 = (rdi + 0xb0);
  rcx = (rdi + 0x50);
  rax = (u32)(M8((rdi + 0xf0)));
  M8((rsp + 0x20)) = (u8)((u8)rax);
  r9 = (rdi + 0xc0);
  rdx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bce70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0xd0);
  rdx = (rdi + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18035d0aa:;
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18035cc30)

// FUNCTION: MAIN 0x18035d0e0
extern "C" __declspec(safebuffers) void FUN_18035d0e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rbx = M64((rcx + 0xa8));
  rdx = (rsp + 0x40);
  r8 = (u32)(M8((rcx + 0xea4)));
  rdi = rcx;
  rcx = (u64)ext::DAT_1809c8970;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rbx)));
  rdx = (rsp + 0x40);
  r8 = (u32)(M8((rdi + 0xea4)));
  rcx = (u64)ext::DAT_1809c8970;
  rbx = M64((rdi + 0xa8));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rax))));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((rbx + 0x8)));
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((rax + 0x8))));
  rax = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18035d4ae;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x35d510 + ((u64)ext::DAT_18035d510 - (u64)&__ImageBase - 0x35d510))));
  rcx = rcx + rdx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x35d16e: goto L_18035d16e; case 0x35d19e: goto L_18035d19e; case 0x35d1f9: goto L_18035d1f9; case 0x35d20e: goto L_18035d20e; case 0x35d310: goto L_18035d310; case 0x35d336: goto L_18035d336; case 0x35d3a5: goto L_18035d3a5; case 0x35d3be: goto L_18035d3be; case 0x35d442: goto L_18035d442; default: LIFT_TRAP(); return; }
L_18035d16e:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a158)));
  rax = M64((rdi + 0xa8));
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x2u);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  M32((rdi + 0xe20)) = (u32)((u32)rdx);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_18035d19e:;
  { u8 a_ = M8((rdi + 0xea2)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035d4f7;
  rdx = (u32)(M8((rdi + 0xea4)));
  rcx = (u64)ext::DAT_1809c8970;
  xmm7 = _mm_mul_ss(xmm7, xmm7);
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm7 = _mm_add_ss(xmm7, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0xea4)));
  rcx = (u64)ext::DAT_1809c8970;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_mul_ss(xmm6, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18035d4ae;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  goto L_18035d4ae;
L_18035d1f9:;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffffdu);
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  M16((rdi + 0xe42)) = (u16)((u16)rdx);
L_18035d20e:;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rdi + 0xe20)))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0xe20)));
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c74))));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm1 = _mm_mul_ss(xmm1, F6D(_mm_load_ss(MF((u64)ext::DAT_180678894))));
  _mm_store_ss(MF((rdi + 0xe20)), xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18035d4ae;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xe20)));
  M16((rdi + 0xe42)) = (u16)(M16((rdi + 0xe42)) + 1);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067ae2c)));
  rax = (u32)(M16((rdi + 0xe42)));
  _mm_store_ss(MF((rdi + 0xe20)), xmm0);
  { u16 a_ = (u16)rax, b_ = (u16)0x7u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18035d298;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_18035d298:;
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18035d4ae;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M32((rsp + 0x30)) = (u32)((u32)rdx);
  _mm_store_ss(MF((u64)ext::DAT_180b663d4), xmm0);
  r9 = (u32)((u32)rax);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672930));
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm1);
  r8 = (u32)((rax + 0x76));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  M32((rsp + 0x28)) = (u32)((u32)rdx);
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm1);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x1eu);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18035d4ae;
L_18035d310:;
  rcx = M64((rdi + 0xa8));
  rax = (u32)(M32((rdi + 0xe10)));
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  M32((rcx)) = (u32)((u32)rax);
  rcx = M64((rdi + 0xa8));
  rax = (u32)(M32((rdi + 0xe18)));
  M32((rcx + 0x8)) = (u32)((u32)rax);
L_18035d336:;
  xmm1 = _mm_load_ss(MF((rdi + 0xd20)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = F6A(_mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  xmm0 = xmm3;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm1 = xmm3;
  _mm_store_ss(MF((rdi + 0xd20)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xd24)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xd28)));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  _mm_store_ss(MF((rdi + 0xd24)), xmm1);
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  xmm3 = _mm_add_ss(xmm3, xmm0);
  _mm_store_ss(MF((rdi + 0xd28)), xmm3);
  goto L_18035d4ae;
L_18035d3a5:;
  rax = (u32)((u32)0x1eu);
  M8((rdi + 0xe36)) = (u8)((u8)0x7u);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  M32((rdi + 0xe24)) = (u32)((u32)rdx);
L_18035d3be:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rdi + 0xe3c)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067ef20)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0xe10))));
  _mm_store_ss(MF((rax)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rdi + 0xe3c)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067ef20)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0xe18))));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  rcx = (u32)(M16((rdi + 0xe3c)));
  rax = (u32)((rcx - F6LN30End()));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  if (!zf) goto L_18035d4ae;
  M8((rdi + 0xe36)) = (u8)((u8)0x8u);
  goto L_18035d4ae;
L_18035d442:;
  rax = M64((rdi + 0xa8));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f4));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((rdi + 0xe24)))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0xe24)));
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c74))));
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_mul_ss(xmm1, F6D(_mm_load_ss(MF((u64)ext::DAT_180679960))));
  _mm_store_ss(MF((rdi + 0xe24)), xmm1);
  xmm1 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm0 = xmm1;
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18035d4ae;
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  M8((rdi + 0xe36)) = (u8)((u8)rdx);
L_18035d4ae:;
  { u32 a_ = M32((rdi + 0xd40)), b_ = (u32)0x800u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035d4f7;
  rax = (u32)(M8((rdi + 0xf0)));
  r8 = (rdi + 0xb0);
  rdx = M64((rdi + 0xa8));
  rcx = (rdi + 0x50);
  r9 = (rdi + 0xc0);
  M8((rsp + 0x20)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bce70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0xd0);
  rdx = (rdi + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18035d4f7:;
  rbx = M64((rsp + 0x88));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18035d0e0)

// FUNCTION: MAIN 0x18035db40
extern "C" __declspec(safebuffers) void FUN_18035db40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u8 a_ = M8((rcx + 0xeb7)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18035df37;
  rax = (u32)(M8((rcx + 0xeb8)));
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18035df37;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rax * 4 + 0x35df38 + ((u64)ext::DAT_18035df38 - (u64)&__ImageBase - 0x35df38))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x35db71: goto L_18035db71; case 0x35db89: goto L_18035db89; case 0x35dc1b: goto L_18035dc1b; case 0x35dc5a: goto L_18035dc5a; case 0x35dc6b: goto L_18035dc6b; case 0x35dcc7: goto L_18035dcc7; case 0x35dd47: goto L_18035dd47; case 0x35dd55: goto L_18035dd55; case 0x35ddb8: goto L_18035ddb8; case 0x35de3c: goto L_18035de3c; case 0x35de4a: goto L_18035de4a; case 0x35deac: goto L_18035deac; case 0x35df29: goto L_18035df29; case 0x35df30: goto L_18035df30; case 0x35df37: goto L_18035df37; default: LIFT_TRAP(); return; }
L_18035db71:;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) & (u32)0xfffffffdu);
  M8((rcx + 0xeb8)) = (u8)((u8)0x1u);
  M32((rcx + 0xd20)) = (u32)((u32)0x3f800000u);
L_18035db89:;
  xmm1 = _mm_load_ss(MF((rcx + 0xd2c)));
  rax = (u32)((u32)0xf12u);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c30)));
  _mm_store_ss(MF((rcx + 0xd2c)), xmm1);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18035dbc7;
  xmm0 = _mm_load_ss(MF((rcx + 0xd24)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  _mm_store_ss(MF((rcx + 0xd24)), xmm0);
L_18035dbc7:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18035dbe1;
  M8((rcx + 0xeb8)) = (u8)((u8)0x2u);
  M32((rcx + 0xd2c)) = (u32)((u32)0x3f800000u);
L_18035dbe1:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035df37;
  M8((rcx + 0xeb8)) = (u8)((u8)0x3u);
  M32((rcx + 0xd2c)) = (u32)((u32)0x3f800000u);
  M32((rcx + 0xd24)) = (u32)((u32)0x3f800000u);
  M8((rcx + 0xeba)) = (u8)((u8)0x3cu);
  LIFT_RET
L_18035dc1b:;
  xmm1 = _mm_load_ss(MF((rcx + 0xd24)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rcx + 0xd24)), xmm1);
  if (cf) goto L_18035dbe1;
  M32((rcx + 0xd24)) = (u32)((u32)0x3f800000u);
  M8((rcx + 0xeb8)) = (u8)((u8)0x3u);
  M8((rcx + 0xeba)) = (u8)((u8)0x3cu);
  goto L_18035dbe1;
L_18035dc5a:;
  M8((rcx + 0xeb8)) = (u8)((u8)0x5u);
  M32((rcx + 0xd20)) = (u32)((u32)0x3f800000u);
L_18035dc6b:;
  xmm0 = _mm_load_ss(MF((rcx + 0xd24)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c70)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a7c)))); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rcx + 0xd24)), xmm0);
  if (cf) goto L_18035dc93;
  M8((rcx + 0xeb8)) = (u8)((u8)0x6u);
L_18035dc93:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035df37;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rcx + 0xeb8)) = (u8)((u8)0x7u);
  M32((rcx + 0xd2c)) = (u32)((u32)rdx);
  M32((rcx + 0xd24)) = (u32)((u32)rdx);
  M8((rcx + 0xeba)) = (u8)((u8)0x3cu);
  LIFT_RET
L_18035dcc7:;
  xmm0 = _mm_load_ss(MF((rcx + 0xd24)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm1 = _mm_load_ss(MF((rcx + 0xd2c)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c30)));
  _mm_store_ss(MF((rcx + 0xd24)), xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rcx + 0xd2c)), xmm1);
  if (cf) goto L_18035dd15;
  M32((rcx + 0xd2c)) = (u32)((u32)rdx);
  M8((rcx + 0xeb8)) = (u8)((u8)0x7u);
  M8((rcx + 0xeba)) = (u8)((u8)0x3cu);
L_18035dd15:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035df37;
  M8((rcx + 0xeb8)) = (u8)((u8)0x7u);
  M32((rcx + 0xd2c)) = (u32)((u32)rdx);
  M32((rcx + 0xd24)) = (u32)((u32)rdx);
  M8((rcx + 0xeba)) = (u8)((u8)0x3cu);
  LIFT_RET
L_18035dd47:;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) & (u32)0xfffffffdu);
  M8((rcx + 0xeb8)) = (u8)((u8)0x9u);
L_18035dd55:;
  xmm0 = _mm_load_ss(MF((rcx + 0xd20)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f58)))); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rcx + 0xd20)), xmm0);
  if (cf) goto L_18035dd7d;
  M8((rcx + 0xeb8)) = (u8)((u8)0xau);
L_18035dd7d:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035df37;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rcx + 0xeb8)) = (u8)((u8)0xbu);
  M32((rcx + 0xd2c)) = (u32)((u32)rdx);
  M32((rcx + 0xd24)) = (u32)((u32)0x3f800000u);
  M32((rcx + 0xd20)) = (u32)((u32)0x3f800000u);
  LIFT_RET
L_18035ddb8:;
  xmm2 = _mm_load_ss(MF((rcx + 0xd2c)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm0 = _mm_load_ss(MF((rcx + 0xd20)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rcx + 0xd2c)), xmm2);
  _mm_store_ss(MF((rcx + 0xd20)), xmm0);
  if (cf) goto L_18035de13;
  M32((rcx + 0xd2c)) = (u32)((u32)rdx);
  M8((rcx + 0xeb8)) = (u8)((u8)0xbu);
  M32((rcx + 0xd24)) = (u32)((u32)0x3f800000u);
  M32((rcx + 0xd20)) = (u32)((u32)0x3f800000u);
L_18035de13:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035df37;
  M32((rcx + 0xd2c)) = (u32)((u32)rdx);
  M8((rcx + 0xeb8)) = (u8)((u8)0xbu);
  goto L_18035df14;
L_18035de3c:;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) & (u32)0xfffffffdu);
  M8((rcx + 0xeb8)) = (u8)((u8)0xdu);
L_18035de4a:;
  xmm0 = _mm_load_ss(MF((rcx + 0xd20)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f58)))); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rcx + 0xd20)), xmm0);
  if (cf) goto L_18035de72;
  M8((rcx + 0xeb8)) = (u8)((u8)0xeu);
L_18035de72:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035df37;
  M32((rcx + 0xd20)) = (u32)((u32)0x3f800000u);
  M8((rcx + 0xeb8)) = (u8)((u8)0xfu);
  M32((rcx + 0xd24)) = (u32)((u32)0x3f800000u);
  M8((rcx + 0xeba)) = (u8)((u8)0x3cu);
  LIFT_RET
L_18035deac:;
  xmm1 = _mm_load_ss(MF((rcx + 0xd20)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rcx + 0xd20)), xmm1);
  if (cf) goto L_18035def3;
  M32((rcx + 0xd20)) = (u32)((u32)0x3f800000u);
  M32((rcx + 0xd24)) = (u32)((u32)0x3f800000u);
  M8((rcx + 0xeb8)) = (u8)((u8)0xfu);
  M8((rcx + 0xeba)) = (u8)((u8)0x3cu);
L_18035def3:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035df37;
  M8((rcx + 0xeb8)) = (u8)((u8)0xfu);
  M8((rcx + 0xeba)) = (u8)((u8)0x3cu);
L_18035df14:;
  M32((rcx + 0xd24)) = (u32)((u32)0x3f800000u);
  M32((rcx + 0xd20)) = (u32)((u32)0x3f800000u);
  LIFT_RET
L_18035df29:;
  M8((rcx + 0xeb7)) = (u8)((u8)0xffu);
L_18035df30:;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x2u);
L_18035df37:;
  LIFT_RET
}
LIFT_STUB(FUN_18035db40)

// FUNCTION: MAIN 0x18035e160
extern "C" __declspec(safebuffers) void FUN_18035e160_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802115d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035e178;
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18035e178:;
  M64((rsp + 0x30)) = (u64)(rbx);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18035e180:;
  rdx = (u32)((u32)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  { u32 a_ = (u32)rbx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18035e180;
  rax = (u32)(M32((rdi + 0xe38)));
  rdx = ((u64)&__ImageBase);
  rax = (u32)((u32)rax & (u32)0x7u);
  rax = (u32)(M32((rdx + rax * 4 + 0x35e270 + ((u64)ext::DAT_18035e270 - (u64)&__ImageBase - 0x35e270))));
  rax = rax + rdx;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x35e1b1: goto L_18035e1b1; case 0x35e1b5: goto L_18035e1b5; case 0x35e1bc: goto L_18035e1bc; case 0x35e1c3: goto L_18035e1c3; case 0x35e1ca: goto L_18035e1ca; case 0x35e1d1: goto L_18035e1d1; case 0x35e1d8: goto L_18035e1d8; case 0x35e1df: goto L_18035e1df; default: LIFT_TRAP(); return; }
L_18035e1b1:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_18035e1e4;
L_18035e1b5:;
  rdx = (u32)((u32)0x1u);
  goto L_18035e1e4;
L_18035e1bc:;
  rdx = (u32)((u32)0x2u);
  goto L_18035e1e4;
L_18035e1c3:;
  rdx = (u32)((u32)0x3u);
  goto L_18035e1e4;
L_18035e1ca:;
  rdx = (u32)((u32)0x4u);
  goto L_18035e1e4;
L_18035e1d1:;
  rdx = (u32)((u32)0x5u);
  goto L_18035e1e4;
L_18035e1d8:;
  rdx = (u32)((u32)0x6u);
  goto L_18035e1e4;
L_18035e1df:;
  rdx = (u32)((u32)0x7u);
L_18035e1e4:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rdi + 0x1070)) = (u8)((u8)0x0u);
  rcx = rdi;
  M64((rdi + 0x1074)) = (u64)((u64)0x0ull);
  M32((rdi + 0x107c)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rax;
  rbx = rax;
  r8 = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803de3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x9u);
  rcx = rbx;
  r8 = (u32)((rdx - 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803de3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xau);
  rcx = rbx;
  r8 = (u32)((rdx - 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_1803de3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
  rax = (rsp + 0x38);
  rcx = rbx;
  r8 = (u32)((rdx - 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1803de3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x30));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18035e160)

// FUNCTION: MAIN 0x18035e290
extern "C" __declspec(safebuffers) void FUN_18035e290_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802117f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x1070)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18035e4b1;
  rcx = (u32)(M32((rbx + 0x1074)));
  M64((rsp + 0x60)) = (u64)(rsi);
  M64((rsp + 0x68)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675c40));
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035e34c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18035e304;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18035e392;
  xmm0 = _mm_load_ss(MF((rbx + 0x1078)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806a3810)));
  _mm_store_ss(MF((rbx + 0x1078)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  goto L_18035e386;
L_18035e304:;
  xmm0 = _mm_load_ss(MF((rbx + 0x107c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm1 = DP(_mm_cvtss_sd(PD(xmm1), xmm0));
  xmm0 = _mm_load_ss(MF((rbx + 0x1078)));
  xmm1 = _mm_and_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm2 = _mm_cvtpd_ps(PD(xmm1));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x1078)), xmm0);
  if ((cf | zf)) goto L_18035e392;
  M32((rbx + 0x1074)) = (u32)((u32)rdi);
  goto L_18035e392;
L_18035e34c:;
  xmm0 = _mm_load_ss(MF((rbx + 0x107c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f60)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm1 = DP(_mm_cvtss_sd(PD(xmm1), xmm0));
  xmm1 = _mm_and_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm2 = _mm_cvtpd_ps(PD(xmm1));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rbx + 0x1078))));
  _mm_store_ss(MF((rbx + 0x1078)), xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
L_18035e386:;
  if ((cf | zf)) goto L_18035e392;
  M32((rbx + 0x1074)) = (u32)((u32)0x1u);
L_18035e392:;
  xmm0 = _mm_load_ss(MF((rbx + 0x107c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x1078))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  _mm_store_ss(MF((rbx + 0x107c)), xmm0);
  if ((cf | zf)) goto L_18035e3c3;
  M32((rbx + 0x1078)) = (u32)((u32)rdi);
L_18035e3c3:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1078)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18035e3e0;
  M32((rbx + 0x1078)) = (u32)((u32)0x437f0000u);
L_18035e3e0:;
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x1074)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rsi = rax;
  if (!zf) goto L_18035e42e;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u32 a_ = (u32)rdi, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18035e402;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_18035e455;
L_18035e402:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1078)));
  r9 = (u32)((u32)0x2u);
  rcx = rsi;
  xmm0 = _mm_div_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u32 a_ = (u32)rdi, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18035e427;
  rdx = (u32)((u32)r9);
  goto L_18035e470;
L_18035e427:;
  rdx = (u32)((u32)0x1u);
  goto L_18035e470;
L_18035e42e:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18035e437;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_18035e44f;
L_18035e437:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18035e44a;
  rdx = (u32)((u32)0x2u);
  r8 = (u32)((rdi - 0x6));
  r9 = (u32)((u32)rdx);
  goto L_18035e45b;
L_18035e44a:;
  rdx = (u32)((u32)0x1u);
L_18035e44f:;
  r8 = (u32)((u32)0x3u);
L_18035e455:;
  r9 = (u32)((u32)0x2u);
L_18035e45b:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1078)));
  rcx = rsi;
  xmm0 = _mm_div_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
L_18035e470:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsi + 0x50)));
  rdi = (u32)((u32)rdi + 1);
  M32((rax + 0x50)) = (u32)((u32)rcx);
  rcx = (u32)(M32((rsi + 0x54)));
  M32((rax + 0x54)) = (u32)((u32)rcx);
  rcx = (u32)(M32((rsi + 0x58)));
  M32((rax + 0x58)) = (u32)((u32)rcx);
  rcx = (u32)(M32((rsi + 0x5c)));
  M32((rax + 0x5c)) = (u32)((u32)rcx);
  { u32 a_ = (u32)rdi, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18035e3e0;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rdi = M64((rsp + 0x68));
  rsi = M64((rsp + 0x60));
L_18035e4b1:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18035e290)

// FUNCTION: MAIN 0x18035e500
extern "C" __declspec(safebuffers) void FUN_18035e500_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = (u64)ext::DAT_1806a3820;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035e530;
  rdx = (u32)((u32)0x1080u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18035e530:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18035e500)

// FUNCTION: MAIN 0x18035e6a0
extern "C" __declspec(safebuffers) void FUN_18035e6a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802115d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035e6b8;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18035e6b8:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = (rbx + 0x10d8);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  r9 = (u32)((u32)0x80808080u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rbx + 0x10f0);
  r8 = (u32)((u32)0x16u);
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rbx + 0x1190);
  r8 = (u32)((u32)0x17u);
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rbx + 0x1230);
  r8 = (u32)((u32)0x18u);
  M32((rbx + 0x1168)) = (u32)((u32)0x3f000000u);
  rdx = rbx;
  M32((rbx + 0x1164)) = (u32)((u32)0x3dcccccdu);
  M32((rbx + 0x116c)) = (u32)((u32)0x40490fdbu);
  M32((rbx + 0x1174)) = (u32)((u32)0x3fc90fdbu);
  M32((rbx + 0x1208)) = (u32)((u32)0x3f000000u);
  M32((rbx + 0x1204)) = (u32)((u32)0x3dcccccdu);
  M32((rbx + 0x120c)) = (u32)((u32)0x40490fdbu);
  M32((rbx + 0x1214)) = (u32)((u32)0x3fc90fdbu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x18u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x18u);
  rcx = rbx;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  M32((rbx + 0x12a8)) = (u32)((u32)0x3f000000u);
  M32((rbx + 0x12a4)) = (u32)((u32)0x3dcccccdu);
  M32((rbx + 0x12ac)) = (u32)((u32)0x40490fdbu);
  M32((rbx + 0x12b4)) = (u32)((u32)0x3fc90fdbu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x38)) = (u64)(rbx);
  rax = rax + (u64)0x50ull;
  rcx = (rbx + 0x1070);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rdx);
  r8 = (u32)((u32)0x100000u);
  M16((rsp + 0x20)) = (u16)((u16)rdx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  M64((rbx + 0x10b0)) = (u64)((u64)0x7ull);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18035e6a0)

// FUNCTION: MAIN 0x18035ec90
extern "C" __declspec(safebuffers) void FUN_18035ec90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802115d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035eca8;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18035eca8:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = (rbx + 0x10d8);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  r9 = (u32)((u32)0x80808080u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x38)) = (u64)(rbx);
  rax = rax + (u64)0x50ull;
  rcx = (rbx + 0x1070);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rdx);
  r8 = (u32)((u32)0x100000u);
  M16((rsp + 0x20)) = (u16)((u16)rdx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  M64((rbx + 0x10b0)) = (u64)((u64)0x7ull);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18035ec90)

// FUNCTION: MAIN 0x18035f130
extern "C" __declspec(safebuffers) void FUN_18035f130_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802115d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035f148;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18035f148:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = (rbx + 0x10d8);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  r9 = (u32)((u32)0x80808080u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rbx + 0x10f0);
  r8 = (u32)((u32)0x16u);
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rbx + 0x1190);
  r8 = (u32)((u32)0x17u);
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rbx + 0x1230);
  r8 = (u32)((u32)0x18u);
  M32((rbx + 0x1168)) = (u32)((u32)0x3f000000u);
  rdx = rbx;
  M32((rbx + 0x1164)) = (u32)((u32)0x3dcccccdu);
  M32((rbx + 0x116c)) = (u32)((u32)0x40490fdbu);
  M32((rbx + 0x1174)) = (u32)((u32)0x3fc90fdbu);
  M32((rbx + 0x1208)) = (u32)((u32)0x3f000000u);
  M32((rbx + 0x1204)) = (u32)((u32)0x3dcccccdu);
  M32((rbx + 0x120c)) = (u32)((u32)0x40490fdbu);
  M32((rbx + 0x1214)) = (u32)((u32)0x3fc90fdbu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x18u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x18u);
  rcx = rbx;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  M32((rbx + 0x12a8)) = (u32)((u32)0x3f000000u);
  M32((rbx + 0x12a4)) = (u32)((u32)0x3dcccccdu);
  M32((rbx + 0x12ac)) = (u32)((u32)0x40490fdbu);
  M32((rbx + 0x12b4)) = (u32)((u32)0x3fc90fdbu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x38)) = (u64)(rbx);
  rax = rax + (u64)0x50ull;
  rcx = (rbx + 0x1070);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rdx);
  r8 = (u32)((u32)0x100000u);
  M16((rsp + 0x20)) = (u16)((u16)rdx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  M64((rbx + 0x10b0)) = (u64)((u64)0x7ull);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18035f130)

// FUNCTION: MAIN 0x18035f7f0
extern "C" __declspec(safebuffers) void FUN_18035f7f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802115d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035f808;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18035f808:;
  M64((rsp + 0x50)) = (u64)(rbx);
  M64((rsp + 0x58)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rbx = (u32)((u32)rsi);
L_18035f816:;
  rdx = (u32)((u32)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  { u32 a_ = (u32)rbx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18035f816;
  rax = (u32)(M32((rdi + 0xe38)));
  rbx = M64((rsp + 0x50));
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18035f886;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x35f8dc + ((u64)ext::DAT_18035f8dc - (u64)&__ImageBase - 0x35f8dc))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x35f84e: goto L_18035f84e; case 0x35f852: goto L_18035f852; case 0x35f859: goto L_18035f859; case 0x35f860: goto L_18035f860; case 0x35f867: goto L_18035f867; case 0x35f86e: goto L_18035f86e; case 0x35f875: goto L_18035f875; default: LIFT_TRAP(); return; }
L_18035f84e:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_18035f87a;
L_18035f852:;
  rdx = (u32)((u32)0x1u);
  goto L_18035f87a;
L_18035f859:;
  rdx = (u32)((u32)0x2u);
  goto L_18035f87a;
L_18035f860:;
  rdx = (u32)((u32)0x3u);
  goto L_18035f87a;
L_18035f867:;
  rdx = (u32)((u32)0x4u);
  goto L_18035f87a;
L_18035f86e:;
  rdx = (u32)((u32)0x5u);
  goto L_18035f87a;
L_18035f875:;
  rdx = (u32)((u32)0x6u);
L_18035f87a:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
L_18035f886:;
  rdx = (u32)((u32)0x7u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (rdi + 0x1070);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x200000u);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x28u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x58));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  M64((rdi + 0x10b0)) = (u64)((u64)0x7ull);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18035f7f0)

// FUNCTION: MAIN 0x18035fcd0
extern "C" __declspec(safebuffers) void FUN_18035fcd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  xmm1 = _mm_load_ss(MF((rcx + 0x10e0)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rsi = rcx;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  if (!(cf | zf)) goto L_18035fd06;
  xmm0 = xmm6;
  xmm0 = _mm_min_ss(xmm0, xmm1);
L_18035fd06:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_store_ss(MF((rcx + 0x10e0)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x10d8));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035fd56;
L_18035fd30:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18035fd56;
  rdx = (rdi + 0x10);
  rcx = (rbx + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbx + 0xf8));
  rdi = M64((rdi + 0xf8));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18035fd30;
L_18035fd56:;
  rax = M64((rsi + 0x10d8));
  rcx = (rsp + 0x20);
  rbx = (u32)(M8((rax + 0x1312)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s8)M8((rsi + 0x10e4));
  rcx = (rbx + rbx * 4);
  rcx = rcx + rax;
  r8 = (rsp + 0x20);
  rdx = (rcx + rcx * 2);
  rcx = (u64)ext::DAT_1807a7b50;
  rax = (u32)((s32)(s8)M8((rdx + rcx)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s8)M8((rdx + rcx + 0x1)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s8)M8((rdx + rcx + 0x2)));
  rcx = (rsp + 0x20);
  rdx = M64((rsi + 0x10d8));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rdx = rdx + (u64)0x50ull;
  _mm_store_ss(MF((rsp + 0x24)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x10e0)));
  rax = M64((rsi + 0x10d8));
  xmm6 = _mm_sub_ss(xmm6, xmm2);
  rbx = M64((rsp + 0x50));
  xmm0 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsp + 0x20))));
  rcx = M64((rax + 0xa8));
  rax = M64((rsi + 0xa8));
  xmm1 = xmm6;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rcx))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = xmm2;
  _mm_store_ss(MF((rax)), xmm1);
  xmm1 = xmm6;
  rax = M64((rsi + 0x10d8));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsp + 0x24))));
  rcx = M64((rax + 0xa8));
  rax = M64((rsi + 0xa8));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rcx + 0x4))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  rax = M64((rsi + 0x10d8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsp + 0x28))));
  rcx = M64((rax + 0xa8));
  rax = M64((rsi + 0xa8));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rcx + 0x8))));
  xmm6 = _mm_add_ss(xmm6, xmm2);
  _mm_store_ss(MF((rax + 0x8)), xmm6);
  rax = M64((rsi + 0x10d8));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm0 = _mm_loadu_ps(MF((rax + 0xb0)));
  _mm_storeu_ps(MF((rsi + 0xb0)), xmm0);
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18035fcd0)
