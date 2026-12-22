#include "auto/lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_18067292c[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180675a98[]; extern u8 DAT_180b6a9b0[]; void FUN_180167110(); void FUN_1801bd480(); void FUN_1801bd6d0(); void FUN_180204180(); void FUN_180205a60(); void FUN_18020cfd0(); void FUN_18020e320(); void FUN_18020e870(); void FUN_18020f9f0(); void FUN_1804af670(); }

// FUNCTION: MAIN 0x1801fde60
extern "C" __declspec(safebuffers) void FUN_1801fde60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180204180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x100u);
  rcx = (rdi + 0x1070);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rdi + 0xf80)) = (u32)((u32)0x41200000u);
  M8((rsp + 0x48)) = (u8)((u8)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  M64((rdi + 0xf84)) = (u64)((u64)0x41a00000ull);
  rax = (u32)((r8 - 0x5));
  M16((rsp + 0x40)) = (u16)((u16)rax);
  rdx = (u32)((rax + 0xa));
  M16((rsp + 0x38)) = (u16)((u16)rdx);
  rbx = (u32)((rax + 0x6));
  M16((rsp + 0x30)) = (u16)((u16)r8);
  rdx = rdi;
  M16((rsp + 0x28)) = (u16)((u16)rbx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  M8((rsp + 0x20)) = (u8)((u8)0xfu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x23u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xfu);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180205a60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a98));
  rdx = (rdi + 0x1134);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x10fc)) = (u32)(M32((rdi + 0x10fc)) | (u32)0x4000u);
  rdx = (u32)((u32)rbx);
  rcx = rdi;
  M32((rdi + 0x1158)) = (u32)((u32)0xc0800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M64((rsp + 0x38)) = (u64)(rdi);
  rdx = (u32)((rbx - 0x4));
  rax = rax + (u64)0x50ull;
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rcx);
  r8 = (u32)((u32)0x4000u);
  M16((rsp + 0x20)) = (u16)((u16)rdx);
  rcx = (rdi + 0x1088);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xeu);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x10c8)) = (u64)(M64((rdi + 0x10c8)) | (u64)0x41fff0ull);
  rdx = (u32)((rbx + 0x3));
  M32((rdi + 0x1104)) = (u32)(M32((rdi + 0x1104)) & (u32)0xfffbfffdu);
  rcx = (u64)ext::DAT_180b6a9b0;
  M16((rdi + 0x10f0)) = (u16)((u16)0x112u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804af670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801fdfb0;
  M32((rdi + 0xe34)) = (u32)((u32)0x601u);
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fdfb0:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1801fdfd2;
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801fdfed;
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801fdfd2:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M16((rdi + 0xe34)) = (u16)((u16)rbx);
  M8((rdi + 0xe36)) = (u8)((u8)rax);
  M8((rdi + 0xe37)) = (u8)((u8)0x0u);
L_1801fdfed:;
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801fde60)
