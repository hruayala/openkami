#include "auto/lift.h"
#include "game/FrameRate.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_180412928[]; extern u8 DAT_1804129d4[]; extern u8 DAT_180413430[]; extern u8 DAT_1804134cc[]; extern u8 DAT_180414060[]; extern u8 DAT_180414570[]; extern u8 DAT_180415a44[]; extern u8 DAT_180416aec[]; extern u8 DAT_180416c8c[]; extern u8 DAT_180416e54[]; extern u8 DAT_1804184cc[]; extern u8 DAT_1804187f4[]; extern u8 DAT_180418948[]; extern u8 DAT_180419964[]; extern u8 DAT_180419984[]; extern u8 DAT_18041d5b0[]; extern u8 DAT_18041e138[]; extern u8 DAT_18041e5f0[]; extern u8 DAT_180670660[]; extern u8 DAT_1806706f8[]; extern u8 DAT_1806707e0[]; extern u8 DAT_180670c58[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180671158[]; extern u8 DAT_1806711a8[]; extern u8 DAT_1806711b0[]; extern u8 DAT_1806711c8[]; extern u8 DAT_180671280[]; extern u8 DAT_180671288[]; extern u8 DAT_180671290[]; extern u8 DAT_180671298[]; extern u8 DAT_1806712c0[]; extern u8 DAT_1806712e0[]; extern u8 DAT_1806712f8[]; extern u8 DAT_180671330[]; extern u8 DAT_180671338[]; extern u8 DAT_180671340[]; extern u8 DAT_180671348[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671c0c[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e30[]; extern u8 DAT_180671e80[]; extern u8 DAT_180671e84[]; extern u8 DAT_180672930[]; extern u8 DAT_180674f58[]; extern u8 DAT_1806753d0[]; extern u8 DAT_1806753ec[]; extern u8 DAT_180675410[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675ae8[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675d58[]; extern u8 DAT_1806775f0[]; extern u8 DAT_1806777d4[]; extern u8 DAT_180678024[]; extern u8 DAT_18067832c[]; extern u8 DAT_1806784c8[]; extern u8 DAT_1806b0420[]; extern u8 DAT_1806b042c[]; extern u8 DAT_1806b0498[]; extern u8 DAT_1806b04b0[]; extern u8 DAT_1806b04c8[]; extern u8 DAT_1806b04e0[]; extern u8 DAT_1806b0540[]; extern u8 DAT_1806b08c0[]; extern u8 DAT_1806b08c8[]; extern u8 DAT_1806b08d4[]; extern u8 DAT_1806b08dc[]; extern u8 DAT_1806b0c90[]; extern u8 DAT_1806b0cc8[]; extern u8 DAT_1806b0ce8[]; extern u8 DAT_1806b0d20[]; extern u8 DAT_1806b0d40[]; extern u8 DAT_1806b0d78[]; extern u8 DAT_1806b0db0[]; extern u8 DAT_1806b1010[]; extern u8 DAT_1806b1030[]; extern u8 DAT_1806b1031[]; extern u8 DAT_1806b1178[]; extern u8 DAT_1806b1190[]; extern u8 DAT_1806b11a8[]; extern u8 DAT_1806b11d8[]; extern u8 DAT_1806b1208[]; extern u8 DAT_180792020[]; extern u8 DAT_18079a4b0[]; extern u8 DAT_18079ba00[]; extern u8 DAT_18079ba28[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8b30[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b0[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807a90c0[]; extern u8 DAT_1807a90ce[]; extern u8 DAT_1807aa0a0[]; extern u8 DAT_1807aa148[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807ab220[]; extern u8 DAT_1807ab222[]; extern u8 DAT_1807ab224[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1809a7c35[]; extern u8 DAT_1809a8c40[]; extern u8 DAT_1809c15a0[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_1809ced58[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b1eb9c[]; extern u8 DAT_180b1f5f0[]; extern u8 DAT_180b20420[]; extern u8 DAT_180b20470[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20608[]; extern u8 DAT_180b2060c[]; extern u8 DAT_180b2143c[]; extern u8 DAT_180b217d4[]; extern u8 DAT_180b217d8[]; extern u8 DAT_180b217dc[]; extern u8 DAT_180b217e0[]; extern u8 DAT_180b217e6[]; extern u8 DAT_180b217e8[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6ad00[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; extern u8 DAT_180b6ad40[]; extern u8 DAT_180b6ad58[]; extern u8 DAT_180b6ad60[]; extern u8 DAT_180b6ae6a[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; void FUN_18013f2e0(); void FUN_180140490(); void FUN_180140ec0(); void FUN_180145350(); void FUN_18014a360(); void FUN_180151aa0(); void FUN_180152200(); void FUN_180182ce0(); void FUN_1801984d0(); void FUN_1801af560(); void FUN_1801afc90(); void FUN_1801b1a20(); void FUN_1801b1f90(); void FUN_1801b1fd0(); void FUN_1801b23e0(); void FUN_1801b2490(); void FUN_1801b31d0(); void FUN_1801b3530(); void FUN_1801b3650(); void FUN_1801b36f0(); void FUN_1801b48e0(); void FUN_1801b4950(); void FUN_1801b4a00(); void FUN_1801b4a50(); void FUN_1801b4f00(); void FUN_1801b5360(); void FUN_1801b5380(); void FUN_1801b54e0(); void FUN_1801b55a0(); void FUN_1801b5a30(); void FUN_1801b5b10(); void FUN_1801b5d20(); void FUN_1801b5f10(); void FUN_1801b61a0(); void FUN_1801b63b0(); void FUN_1801b6400(); void FUN_1801b6b50(); void FUN_1801b6ca0(); void FUN_1801b6cf0(); void FUN_1801b71a0(); void FUN_1801b71f0(); void FUN_1801b7d90(); void FUN_1801b8180(); void FUN_1801b8260(); void FUN_1801b87a0(); void FUN_1801b89c0(); void FUN_1801b8a90(); void FUN_1801b91f0(); void FUN_1801b92c0(); void FUN_1801bb5f0(); void FUN_1801be040(); void FUN_1801ca850(); void FUN_1801cbee0(); void FUN_1801cbef0(); void FUN_1801cbfa0(); void FUN_1801cbfc0(); void FUN_1801cc0a0(); void FUN_1801cc0c0(); void FUN_1801cc130(); void FUN_1801cc140(); void FUN_18020cf80(); void FUN_1802dbac0(); void FUN_1802de5c0(); void FUN_1802de600(); void FUN_1802df1f0(); void FUN_1802df2e0(); void FUN_1802df350(); void FUN_1802df430(); void FUN_1802df8a0(); void FUN_1802dfb30(); void FUN_1802ef0e0(); void FUN_1802ef540(); void FUN_1802ef9a0(); void FUN_1802efe00(); void FUN_1802f0260(); void FUN_1802f06c0(); void FUN_1803ce3a0(); void FUN_1803ceeb0(); void FUN_1803cfee0(); void FUN_1803d0000(); void FUN_1803d0010(); void FUN_1803d0050(); void FUN_1803d0060(); void FUN_1803dc210(); void FUN_1803dff60(); void FUN_1803e0260(); void FUN_1803e2a90(); void FUN_1803e2b50(); void FUN_1803eb840(); void FUN_1803eb8c0(); void FUN_1803ee6f0(); void FUN_18040efe0(); void FUN_18040f220(); void FUN_18040f300(); void FUN_180410830(); void FUN_1804109f0(); void FUN_180410af0(); void FUN_180410f40(); void FUN_1804110f0(); void FUN_1804111a0(); void FUN_180411fe0(); void FUN_1804120c0(); void FUN_180412340(); void FUN_1804127f0(); void FUN_180412b60(); void FUN_180412be0(); void FUN_180413060(); void FUN_180413490(); void FUN_180413500(); void FUN_180413670(); void FUN_180413730(); void FUN_180413ae0(); void FUN_180413f70(); void FUN_180414080(); void FUN_1804141e0(); void FUN_180414320(); void FUN_180414590(); void FUN_180414690(); void FUN_180414720(); void FUN_1804147f0(); void FUN_1804149c0(); void FUN_180415410(); void FUN_1804154a0(); void FUN_180415540(); void FUN_1804158a0(); void FUN_180415a60(); void FUN_180415e40(); void FUN_180415f40(); void FUN_180416050(); void FUN_1804162d0(); void FUN_1804166e0(); void FUN_180416840(); void FUN_180416880(); void FUN_180416b10(); void FUN_180416cb0(); void FUN_180416fc0(); void FUN_1804171c0(); void FUN_1804173a0(); void FUN_180417440(); void FUN_180417ba0(); void FUN_180417bf0(); void FUN_180417c90(); void FUN_180417cf0(); void FUN_180417d50(); void FUN_180417db0(); void FUN_1804181c0(); void FUN_1804185d0(); void FUN_180418830(); void FUN_1804189a0(); void FUN_180418d20(); void FUN_1804199e0(); void FUN_18041a8d0(); void FUN_18041ab00(); void FUN_18041ae00(); void FUN_18041af90(); void FUN_18041b050(); void FUN_18041b160(); void FUN_18041b270(); void FUN_18041b2d0(); void FUN_18041b330(); void FUN_18041b3b0(); void FUN_18041b400(); void FUN_18041b7b0(); void FUN_18041bb00(); void FUN_18041bd40(); void FUN_18041bdb0(); void FUN_18041bf80(); void FUN_18041c030(); void FUN_18041d7a0(); void FUN_18041d7e0(); void FUN_18041d910(); void FUN_18041d9d0(); void FUN_18041dcc0(); void FUN_18041e170(); void FUN_18041e290(); void FUN_18041e340(); void FUN_18041e620(); void FUN_18041e920(); void FUN_18041ebf0(); void FUN_18041ec50(); void FUN_18041ed10(); void FUN_18041ee90(); void FUN_18041efb0(); void FUN_18041f060(); void FUN_18041f720(); void FUN_18041f830(); void FUN_18041fb10(); void FUN_180420180(); void FUN_1804201e0(); void FUN_1804202f0(); void FUN_1804236f0(); void FUN_180423740(); void FUN_1804244c0(); void FUN_1804246b0(); void FUN_1804246d0(); void FUN_180424790(); void FUN_180424980(); void FUN_180425e90(); void FUN_1804260f0(); void FUN_18042e410(); void FUN_180431720(); void FUN_180431980(); void FUN_180432140(); void FUN_180432720(); void FUN_180432a70(); void FUN_180432b00(); void FUN_180432f80(); void FUN_1804330c0(); void FUN_180433140(); void FUN_180435950(); void FUN_1804362e0(); void FUN_1804363c0(); void FUN_180436610(); void FUN_180436620(); void FUN_180436630(); void FUN_180436810(); void FUN_18043a730(); void FUN_18043aae0(); void FUN_18043abc0(); void FUN_18043abe0(); void FUN_18043ad10(); void FUN_18043ae10(); void FUN_18043afe0(); void FUN_18043b000(); void FUN_18043b4e0(); void FUN_18043b540(); void FUN_18043b570(); void FUN_18043b5d0(); void FUN_18044e2c0(); void FUN_18044e2e0(); void FUN_18044e300(); void FUN_18044e310(); void FUN_18044e470(); void FUN_18044f800(); void FUN_18044f820(); void FUN_18044f850(); void FUN_18044f860(); void FUN_18044fb30(); void FUN_18044fb50(); void FUN_18044fb70(); void FUN_18044fb80(); void FUN_180457610(); void FUN_180486350(); void FUN_1804863c0(); void FUN_18048a260(); void FUN_18048ae40(); void FUN_180496830(); void FUN_180496f80(); void FUN_18065c8a0(); void FUN_18065d6e2(); void FUN_18065d74e(); void FUN_18065d78a(); }

// FUNCTION: MAIN 0x180410af0
extern "C" __declspec(safebuffers) void FUN_180410af0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)((s32)(s8)M8((rcx + 0x51)));
  rdi = (u64)ext::DAT_1806b0420;
  rbx = rcx;
  rcx = (u32)((u32)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180410b1e;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180410b3c;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180410b1e:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M16((rbx + 0x52)) = (u16)((u16)0x0u);
  M8((rbx + 0x51)) = (u8)((u8)rdx);
  rcx = rbx;
  rdx = (s64)(s32)M32((rbx + 0x68));
  rdx = rdx + rdx;
  rdx = M64((rdi + rdx * 8));
  { u64 v_ = LIFT_CALL(ext::FUN_180417cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180410b3c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180417c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180410b70;
  rax = (s64)(s32)M32((rbx + 0x68));
  r8 = M64((rbx + 0x8));
  rax = rax + rax;
  M32((rbx + 0x50)) = (u32)((u32)0x1u);
  rdx = (u32)(M32((rdi + rax * 8 + 0x8)));
  M32((rbx + 0x178)) = (u32)((u32)rdx);
  rcx = M64((u64)ext::DAT_18079ba28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b87a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180410b70:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180410af0)

// FUNCTION: MAIN 0x180410bc0
extern "C" __declspec(safebuffers) void FUN_180410bc0_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180417d50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rbx + 0x50)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180410c4f;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180410c39;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180410c24;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180410c57;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804110f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rax = (u32)(M32((rcx + 0x84)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180410c57;
  { u64 v_ = LIFT_CALL(ext::FUN_180415f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a90b8);
  M32((rax + 0x98)) = (u32)((u32)0x2u);
  { u8 a_ = M8((rbx + 0x6c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180410c24:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180410f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x6c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180410c39:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x48)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x6c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180410c4f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180410af0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180410c57:;
  { u8 a_ = M8((rbx + 0x6c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180410bc0)

// FUNCTION: MAIN 0x180410c70
extern "C" __declspec(safebuffers) void FUN_180410c70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x50ull;
  rax = (s64)(s32)M32((rcx + 0x68));
  r14 = rcx;
  M8((rcx + 0x50)) = (u8)(M8((rcx + 0x50)) + 1);
  rax = rax + rax;
  M16((rcx + 0x51)) = (u16)((u16)0x0u);
  M8((rcx + 0x53)) = (u8)((u8)0x0u);
  M16((rcx + 0xd1)) = (u16)((u16)0x0u);
  rcx = (u64)ext::DAT_1806b042c;
  rax = (u32)(M8((rcx + rax * 8)));
  rcx = (r14 + 0x60);
  M8((r14 + 0x17c)) = (u8)((u8)rax);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180410d2f;
  rbx = (u32)((u32)rdi);
  { u8 a_ = M8((r14 + 0x17c)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_180410d2f;
L_180410cd2:;
  rax = M64((r14));
  rdx = (u32)((u32)rbx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((rax + 0x30)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180410cf0;
  rax = M64((r14));
  rdx = (u32)((u32)rbx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((rax + 0x40)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180410d00;
L_180410cf0:;
  rax = (u32)((s32)(s8)M8((r14 + 0x17c)));
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180410cd2;
  goto L_180410d2f;
L_180410d00:;
  rdx = (u32)((s32)(s8)M8((r14 + 0x17c)));
  rax = (u32)((s32)(s8)(u8)rbx);
  M8((r14 + 0xd2)) = (u8)((u8)rbx);
  rcx = (u32)((rdx - 0x5));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180410d2f;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx - (u8)rdx);
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + (u8)0x5u);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx - (u8)0x5u);
  M8((r14 + 0xd1)) = (u8)((u8)rbx);
  M8((r14 + 0xd2)) = (u8)((u8)rdx);
L_180410d2f:;
  rax = (u32)(M8((r14 + 0xd1)));
  rsi = (r14 + 0x70);
  rdx = (u32)(M32((r14 + 0x178)));
  rcx = rsi;
  r8 = (u32)((u32)0x6u);
  M8((r14 + 0xd3)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((r14 + 0x178)));
  r8 = (u32)((u32)0x2u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x14u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x40)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x16u);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x44)) = (u32)((u32)rcx);
  rcx = (rsp + 0x40);
  M64((rsp + 0x48)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rsp + 0x40);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((r14 + 0xe8)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r14;
  M32((r14 + 0xec)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804109f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180410830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x88u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((r14 + 0x178)));
  rcx = (r14 + 0xa0);
  r8 = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((r14 + 0x178)));
  rcx = (r14 + 0xa0);
  r8 = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((r14 + 0xd2)));
  rcx = (r14 + 0x140);
  r8 = (u32)((s32)(s8)M8((r14 + 0x17c)));
  r9 = (u32)((u32)0x5u);
  rdx = (u32)(M32((r14 + 0x178)));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804120c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((r14 + 0x68)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x10u);
  rax = (u32)((u32)0x19u);
  rcx = (u32)(!zf ? (u32)rax : (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180140490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (s64)(s32)(u32)rax;
  rdx = (u64)ext::DAT_1809a8c40;
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  M64((r14 + 0xd8)) = (u64)(rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x32u);
  rcx = rsi;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x31u);
  rcx = rsi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0xc)));
  r8 = (u32)((u32)0x2011u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x29u);
  rcx = rsi;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0xc))));
  rax = (u32)((s32)(s8)M8((r14 + 0xd1)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)0x201eu);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x24))));
  _mm_store_ss(MF((rdi + 0x24)), xmm0);
  { u32 a_ = M32((r14 + 0x68)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r8 = (u32)(!zf ? (u32)rax : (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  rdi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x50ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180410c70)

// FUNCTION: MAIN 0x180411570
extern "C" __declspec(safebuffers) void FUN_180411570_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = (rcx + 0x70);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  rsi = rcx;
  M64((rsp + 0x50)) = (u64)(r14);
  rcx = rdi;
  rdx = (u32)((u32)0x17u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rsi + 0xd1)));
  rcx = rdi;
  rdx = (u32)((u32)rdx + (u32)0x31u);
  r14 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s8)M8((rsi + 0x53)));
  rbp = rax;
  rdx = (u32)((u32)r8);
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804115d1;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180411646;
  goto L_180411740;
L_1804115d1:;
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + 1);
  rdx = (u32)((u32)0x17u);
  rcx = rdi;
  M8((rsi + 0x53)) = (u8)((u8)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0xc)));
  rcx = rdi;
  rdx = (u32)(M8((rsi + 0xd1)));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x31u);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0x24))));
  _mm_store_ss(MF((u64)ext::DAT_180b1eb9c), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsi + 0xd1)));
  rcx = rdi;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x31u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rsi + 0xd1)));
  rcx = rdi;
  rdx = (u32)((u32)rdx + (u32)0x31u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x12u);
  rcx = rdi;
  r9 = (rax + 0x30);
  r8 = (rax + 0x2c);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0xd0)) = (u8)((u8)0x0u);
L_180411646:;
  rax = (u32)((s32)(s8)M8((rsi + 0xd0)));
  rdx = (u32)((u32)0x10u);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rdi;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  xmm7 = xmm6;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  xmm7 = _mm_sub_ss(xmm7, xmm0);
  xmm7 = _mm_mul_ss(xmm7, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_sub_ss(xmm6, xmm7);
  rdx = (u32)((u32)0x28u);
  rbx = rax;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671e84)));
  rcx = (u64)_mm_cvttss_si64(xmm6);
  M8((rax + 0x3b)) = (u8)((u8)rcx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0x3b)));
  M8((rax + 0x3b)) = (u8)((u8)rcx);
  { u8 a_ = M8((rsi + 0xd0)), b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804116c5;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x29u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804116c5:;
  xmm0 = _mm_load_ss(MF((rbp + 0xc)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b1eb9c));
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((r14 + 0x24)), xmm0);
  rcx = (u32)(M8((rsi + 0xd0)));
  rax = (u32)((rcx + 0x1));
  M8((rsi + 0xd0)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0x14u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180411740;
  rax = (u32)(M32((rbp + 0xc)));
  rcx = (rsi + 0x140);
  M32((r14 + 0x24)) = (u32)((u32)rax);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M16((rsi + 0x52)) = (u16)((u16)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_180412340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x17));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rsi + 0xd1)));
  rcx = rsi;
  r8 = (u32)((s32)(s8)M8((rsi + 0xd2)));
  r8 = (u32)((u32)r8 + (u32)rdx);
  rdx = (u32)((u32)rdx + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_180411fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180411740:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  rbx = (u32)((u32)0x31u);
  r14 = M64((rsp + 0x50));
  rbp = (u32)((rbx - 0x2c));
L_180411755:;
  rdx = (u32)((u32)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rbx);
  rcx = rdi;
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x24)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0xc))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180411780;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsi + 0x24)), xmm0);
L_180411780:;
  rbx = (u32)((u32)rbx + 1);
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_180411755;
  rbx = M64((rsp + 0x58));
  rbp = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180411570)

// FUNCTION: MAIN 0x1804117e0
extern "C" __declspec(safebuffers) void FUN_1804117e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = (u32)((s32)(s8)M8((rcx + 0xd2)));
  rax = (u64)ext::DAT_1806b0498;
  M64((rsp + 0x30)) = (u64)(rax);
  rbx = rcx;
  rax = (u64)ext::DAT_1806b04b0;
  M16((rcx + 0x52)) = (u16)((u16)0x1u);
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (u64)ext::DAT_1806b04c8;
  M64((rsp + 0x40)) = (u64)(rax);
  rax = (u64)ext::DAT_1806b04e0;
  M64((rsp + 0x48)) = (u64)(rax);
  rax = (u32)((s32)(s8)M8((rcx + 0xd1)));
  rdi = (u32)((u32)rdi + (u32)rax);
  { u32 a_ = M32((rcx + 0x68)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac48));
  if (!zf) goto L_180411869;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180411862;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18041185b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180411854;
  rcx = (u32)((u32)0x15u);
  goto L_180411891;
L_180411854:;
  rcx = (u32)((u32)0x17u);
  goto L_180411891;
L_18041185b:;
  rcx = (u32)((u32)0x16u);
  goto L_180411891;
L_180411862:;
  rcx = (u32)((u32)0x18u);
  goto L_180411891;
L_180411869:;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041188c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180411885;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041187e;
  rcx = (u32)((u32)0xcu);
  goto L_180411891;
L_18041187e:;
  rcx = (u32)((u32)0xeu);
  goto L_180411891;
L_180411885:;
  rcx = (u32)((u32)0xdu);
  goto L_180411891;
L_18041188c:;
  rcx = (u32)((u32)0xfu);
L_180411891:;
  { u64 v_ = LIFT_CALL(ext::FUN_180140490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (s64)(s32)M32((rbx + 0x68));
  rcx = (rbx + 0xf0);
  rdx = (u32)(M32((rbx + 0x178)));
  r8 = (u32)((u32)0x3u);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r9 = M64((rsp + r9 * 8 + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_180433140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x68)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x10u);
  rax = (u32)((u32)0x19u);
  rcx = (u32)(!zf ? (u32)rax : (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180140490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (s64)(s32)M32((rbx + 0x68));
  rdx = (u32)((u32)rax);
  rdx = (u32)((u32)rdx * (u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((rsp + rcx * 8 + 0x40));
  r8 = (u32)((r9 + 0x2));
  M32((rsp + 0x28)) = (u32)((u32)rdx);
  rdx = M64((rbx + 0xd8));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb8c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0xa0);
  M32((rbx + 0xd4)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
L_180411920:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180411920;
  rcx = (rbx + 0x70);
  r8 = (u32)((u32)0x40808080u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2au);
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804117e0)

// FUNCTION: MAIN 0x180411960
extern "C" __declspec(safebuffers) void FUN_180411960_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0xa8)) = (u64)(rbx);
  rbx = rcx;
  rcx = (u32)((s32)(s8)M8((rcx + 0x53)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804119c1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180411aaa;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbx + 0xa0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rax + 0x3b)) = (u8)(M8((rax + 0x3b)) + (u8)0x4u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbx + 0xa0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rax + 0x3b)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180411aaa;
  M8((rbx + 0x53)) = (u8)(M8((rbx + 0x53)) + 1);
  goto L_180411aaa;
L_1804119c1:;
  rdx = (u32)(M32((rbx + 0xd4)));
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180411aaa;
  M8((rbx + 0x53)) = (u8)(M8((rbx + 0x53)) + 1);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rax + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801be040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x90)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180411a03;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180411a06;
L_180411a03:;
  rax = rbp;
L_180411a06:;
  M64((rbx + 0xe0)) = (u64)(rax);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = M64((rbx + 0xd8));
  rdx = (rsp + 0x98);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rbx + 0xe0));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbx + 0xa0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rax + 0xa0)) = (u64)(rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbx + 0xa0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
L_180411a60:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180411a60;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbx + 0xa0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rax + 0x3b)) = (u8)((u8)0x0u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbx + 0xa0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbx + 0xa0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180411aaa:;
  M64((rsp + 0x48)) = (u64)(rbp);
  M64((rsp + 0x50)) = (u64)((u64)0x800ull);
  r9 = (rsp + 0x48);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rsp + 0x90)));
  rcx = (rsp + 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad28);
  { u64 a_ = rax, b_ = M64((rsp + 0x50)); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rsp + 0x60)) = (u64)(rax);
  if (!zf) goto L_180411af2;
  { u64 a_ = M64((rsp + 0x58)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180411b56;
L_180411af2:;
L_180411b00:;
  rdx = (u32)(M32((rbx + 0x4c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x4c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180411b00;
  M16((rbx + 0x52)) = (u16)((u16)0x2u);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r9 = (u32)((u32)rax);
  r8 = (u32)((u32)0x85u);
  M32((rsp + 0x38)) = (u32)((u32)rbp);
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x70);
  r8 = (u32)((u32)0x80808080u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2au);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180411b56:;
  rcx = (rbx + 0xf0);
  rbx = M64((rsp + 0xa8));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180432b00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180411960)

// FUNCTION: MAIN 0x180411c40
extern "C" __declspec(safebuffers) void FUN_180411c40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rbp = rsp;
  rsp = rsp - (u64)0x70ull;
  { u8 a_ = M8((rcx + 0x53)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  if (!zf) goto L_180411cab;
  M8((rcx + 0x53)) = (u8)((u8)0x1u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rcx + (u64)0x70ull;
  rdx = (u32)((u32)0xeu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x70);
  rdx = (u32)((r8 + 0x17));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x140);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180412340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0xd1)));
  rcx = rdi;
  M8((rdi + 0xd3)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180410830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180411cab:;
  rdx = (u32)((u32)0x10u);
  rcx = (rdi + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x32u);
  rcx = (rdi + 0x70);
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x31u);
  rcx = (rdi + 0x70);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rbx + 0xc)));
  rcx = (rbp - 0x30);
  rdx = (u32)((u32)0x4cu);
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rax + 0xc))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x28)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180411d9c;
  { u8 a_ = M8((rdi + 0xd1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180411d56;
  rax = (u32)(M8((rdi + 0xd2)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180411f55;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M16((rdi + 0x52)) = (u16)((u16)0x1u);
  M8((rdi + 0xd2)) = (u8)((u8)rax);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r8 = (u32)((u32)0x83u);
  goto L_180411f30;
L_180411d56:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xd1)) = (u8)(M8((rdi + 0xd1)) - 1);
  xmm0 = _mm_load_ss(MF((rsi + 0x24)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsi + 0x24)), xmm0);
  goto L_180411f55;
L_180411d9c:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x28)) = (u64)((u64)0x2000ull);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180411e5f;
  { u8 a_ = M8((rdi + 0xd1)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_180411e1d;
  rdx = (u32)((s32)(s8)M8((rdi + 0xd2)));
  rcx = (u32)((s32)(s8)M8((rdi + 0x17c)));
  rax = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx - (u32)0x5u);
  { u32 a_ = (u32)rdx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180411f55;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M16((rdi + 0x52)) = (u16)((u16)0x2u);
  M8((rdi + 0xd2)) = (u8)((u8)rdx);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r8 = (u32)((u32)0x83u);
  goto L_180411f30;
L_180411e1d:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xd1)) = (u8)(M8((rdi + 0xd1)) + 1);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rsi + 0x24))));
  _mm_store_ss(MF((rsi + 0x24)), xmm6);
  goto L_180411f55;
L_180411e5f:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x28)) = (u64)((u64)0x400ull);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180411ee8;
  rdx = (u32)((s32)(s8)M8((rdi + 0xd2)));
  rcx = rdi;
  rax = (u32)((s32)(s8)M8((rdi + 0xd1)));
  r8 = M64((rdi));
  rdx = (u32)((u32)rdx + (u32)rax);
  { u64 v_ = LIFT_CALL(M64((r8 + 0x30)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180411ee0;
  M16((rdi + 0x52)) = (u16)((u16)0x3u);
  r8 = (u32)((u32)0x84u);
  goto L_180411f45;
L_180411ee0:;
  r8 = (u32)((u32)0x95u);
  goto L_180411f45;
L_180411ee8:;
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x30);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rbp - 0x28)) = (u64)((u64)0x800ull);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x30)) = (u64)(rbx);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x18)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180411f1b;
  { u64 a_ = M64((rbp - 0x20)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180411f55;
L_180411f1b:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804111a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x85u);
  M32((rdi + 0x50)) = (u32)((u32)0x3u);
L_180411f30:;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
L_180411f45:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r9 = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180411f55:;
  rax = (u32)(M8((rdi + 0xd3)));
  { u8 a_ = M8((rdi + 0xd1)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180411fb0;
  rbx = (u32)((s32)(s8)(u8)rax);
  rcx = (rdi + 0x70);
  rbx = (u32)((u32)rbx + (u32)0x31u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x13u);
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x13u);
  rcx = (rdi + 0x70);
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b31d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((s32)(s8)M8((rdi + 0xd1)));
  rcx = (rdi + 0x70);
  rbx = (u32)((u32)rbx + (u32)0x31u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x12u);
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x12u);
  rcx = (rdi + 0x70);
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b31d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180411fb0:;
  rax = (u32)(M8((rdi + 0xd1)));
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x28));
  rsi = M64((r11 + 0x30));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  M8((rdi + 0xd3)) = (u8)((u8)rax);
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180411c40)

// FUNCTION: MAIN 0x1804127f0
extern "C" __declspec(safebuffers) void FUN_1804127f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180413670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x84)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041284d;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b08c0));
  rcx = (rsp + 0x40);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = xmm1;
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804128cc;
L_18041284d:;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  xmm6 = _mm_load_ss(MF((rbx + 0x88)));
  xmm0 = xmm6;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  xmm7 = xmm0;
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm0 = xmm6;
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180672930)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x20)), xmm2);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = xmm7;
  _mm_store_ss(MF((rbx + 0x88)), xmm0);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
L_1804128cc:;
  rax = (u32)(M8((rbx + 0x9f)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18041291f;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x412928 + ((u64)ext::DAT_180412928 - (u64)&__ImageBase - 0x412928))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x4128eb: goto L_1804128eb; case 0x4128f1: goto L_1804128f1; case 0x4128f7: goto L_1804128f7; case 0x4128fd: goto L_1804128fd; case 0x412903: goto L_180412903; case 0x412909: goto L_180412909; default: LIFT_TRAP(); return; }
L_1804128eb:;
  rcx = M64((rbx + 0x8));
  goto L_18041290d;
L_1804128f1:;
  rcx = M64((rbx + 0x10));
  goto L_18041290d;
L_1804128f7:;
  rcx = M64((rbx + 0x18));
  goto L_18041290d;
L_1804128fd:;
  rcx = M64((rbx + 0x20));
  goto L_18041290d;
L_180412903:;
  rcx = M64((rbx + 0x28));
  goto L_18041290d;
L_180412909:;
  rcx = M64((rbx + 0x30));
L_18041290d:;
  rdx = (rsp + 0x30);
  rcx = rcx + (u64)0xc0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18041291f:;
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804127f0)

// FUNCTION: MAIN 0x180412940
extern "C" __declspec(safebuffers) void FUN_180412940_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u8 a_ = M8((rcx + 0xca)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rdx = (u32)((u32)rdx + (u32)0xfffffc7eu);
  M8((r8)) = (u8)((u8)rax);
  { u32 a_ = (u32)rdx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804129d1;
  rax = (s64)(s32)(u32)rdx;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rax * 4 + 0x4129d4 + ((u64)ext::DAT_1804129d4 - (u64)&__ImageBase - 0x4129d4))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x41296f: goto L_18041296f; case 0x412979: goto L_180412979; case 0x412985: goto L_180412985; case 0x412992: goto L_180412992; case 0x41299f: goto L_18041299f; case 0x4129ac: goto L_1804129ac; case 0x4129b9: goto L_1804129b9; case 0x4129c6: goto L_1804129c6; default: LIFT_TRAP(); return; }
L_18041296f:;
  rax = (u32)(M8((rcx + 0xc8)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
L_180412979:;
  rax = (u32)(M8((rcx + 0xc8)));
  { u8 a_ = (u8)rax; u8 c_ = 1; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
L_180412985:;
  rax = (u32)(M8((rcx + 0xc8)));
  { u8 a_ = (u8)rax; u8 c_ = 2; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
L_180412992:;
  rax = (u32)(M8((rcx + 0xc8)));
  { u8 a_ = (u8)rax; u8 c_ = 3; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
L_18041299f:;
  rax = (u32)(M8((rcx + 0xc8)));
  { u8 a_ = (u8)rax; u8 c_ = 4; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
L_1804129ac:;
  rax = (u32)(M8((rcx + 0xc8)));
  { u8 a_ = (u8)rax; u8 c_ = 5; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
L_1804129b9:;
  rax = (u32)(M8((rcx + 0xc8)));
  { u8 a_ = (u8)rax; u8 c_ = 6; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
L_1804129c6:;
  rax = (u32)(M8((rcx + 0xc8)));
  { u8 a_ = (u8)rax; u8 c_ = 7; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  LIFT_RET
L_1804129d1:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
}
LIFT_STUB(FUN_180412940)

// FUNCTION: MAIN 0x180412a00
extern "C" __declspec(safebuffers) void FUN_180412a00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  { u64 a_ = M64((rcx + 0xe0)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (zf) goto L_180412a1b;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180412a1b:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180412a4c;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x2u);
  rcx = M64((rcx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804260f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180412a4c:;
  M64((rsp + 0x30)) = (u64)(rbx);
  rcx = rdi;
  M64((rsp + 0x38)) = (u64)(rbp);
  M64((rsp + 0x40)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180416050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804162d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180412acb;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180412b03;
  rax = M64((rax));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)0xfffffc7eu);
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180412b39;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180413490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180412b39;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180486350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180412ac5;
  rdx = (u32)((rsi + 0x12));
  goto L_180412b26;
L_180412ac5:;
  rdx = (u32)((u8)rbp);
  goto L_180412b11;
L_180412acb:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_1806b0540;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = r8;
L_180412ae0:;
  { u32 a_ = M32((rdx)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180412af6;
  rcx = (u32)((u32)rcx + 1);
  rdx = rdx + (u64)0xcull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x26u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180412ae0;
  rdx = (u32)((u32)0x2u);
  goto L_180412b26;
L_180412af6:;
  rcx = (rcx + rcx * 2);
  rax = (r8 + rcx * 4);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180412b0a;
L_180412b03:;
  rdx = (u32)((u32)0x2u);
  goto L_180412b26;
L_180412b0a:;
  rdx = (u32)(M8((rsi + 0x10f4)));
L_180412b11:;
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804363c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180412b3d;
  rdx = (u32)((u32)0x1u);
L_180412b26:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rcx = M64((rcx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804260f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180412b39:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180412b46;
L_180412b3d:;
  M64((rdi + 0xe0)) = (u64)(rsi);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_180412b46:;
  rbp = M64((rsp + 0x38));
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180412a00)

// FUNCTION: MAIN 0x180413370
extern "C" __declspec(safebuffers) void FUN_180413370_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  { u8 a_ = M8((rcx + 0xcd)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_180413429;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0xd0)));
  rcx = (u32)((u32)rcx - 1);
  { u32 a_ = (u32)rcx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180413429;
  r8 = ((u64)&__ImageBase);
  rcx = (s64)(s32)(u32)rcx;
  rdx = (u32)(M32((r8 + rcx * 4 + 0x413430 + ((u64)ext::DAT_180413430 - (u64)&__ImageBase - 0x413430))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x4133b3: goto L_1804133b3; case 0x4133c2: goto L_1804133c2; case 0x4133d1: goto L_1804133d1; case 0x4133e0: goto L_1804133e0; case 0x4133ea: goto L_1804133ea; case 0x4133f4: goto L_1804133f4; case 0x413429: goto L_180413429; default: LIFT_TRAP(); return; }
L_1804133b3:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rax;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d0060, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804133c2:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rax;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d0060, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804133d1:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d0060, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804133e0:;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d0050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804133fc;
L_1804133ea:;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d0000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804133fc;
L_1804133f4:;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d0010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804133fc:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0xe3u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180413429:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180413370)

// FUNCTION: MAIN 0x180413460
extern "C" __declspec(safebuffers) void FUN_180413460_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r8 = (u64)ext::DAT_1806b0540;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = r8;
L_180413470:;
  { u32 a_ = M32((rcx)), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180413482;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xcull;
  { u32 a_ = (u32)rax, b_ = (u32)0x26u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180413470;
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
L_180413482:;
  rax = (rax + rax * 2);
  rax = (r8 + rax * 4);
  LIFT_RET
}
LIFT_STUB(FUN_180413460)

// FUNCTION: MAIN 0x180413490
extern "C" __declspec(safebuffers) void FUN_180413490_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = (u32)((u32)rdx + (u32)0xfffffc7eu);
  { u32 a_ = (u32)rdx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804134c9;
  rax = (s64)(s32)(u32)rdx;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x4134cc + ((u64)ext::DAT_1804134cc - (u64)&__ImageBase - 0x4134cc))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x4134b1: goto L_1804134b1; case 0x4134b4: goto L_1804134b4; case 0x4134b7: goto L_1804134b7; case 0x4134ba: goto L_1804134ba; case 0x4134bd: goto L_1804134bd; case 0x4134c0: goto L_1804134c0; case 0x4134c3: goto L_1804134c3; case 0x4134c6: goto L_1804134c6; default: LIFT_TRAP(); return; }
L_1804134b1:;
  rax = (rax & ~0xffull) | (u8)((u8)0x5u);
  LIFT_RET
L_1804134b4:;
  rax = (rax & ~0xffull) | (u8)((u8)0x13u);
  LIFT_RET
L_1804134b7:;
  rax = (rax & ~0xffull) | (u8)((u8)0xf5u);
  LIFT_RET
L_1804134ba:;
  rax = (rax & ~0xffull) | (u8)((u8)0xf0u);
  LIFT_RET
L_1804134bd:;
  rax = (rax & ~0xffull) | (u8)((u8)0xf1u);
  LIFT_RET
L_1804134c0:;
  rax = (rax & ~0xffull) | (u8)((u8)0xf2u);
  LIFT_RET
L_1804134c3:;
  rax = (rax & ~0xffull) | (u8)((u8)0xf3u);
  LIFT_RET
L_1804134c6:;
  rax = (rax & ~0xffull) | (u8)((u8)0xf4u);
  LIFT_RET
L_1804134c9:;
  rax = (rax & ~0xffull) | (u8)((u8)0xffu);
  LIFT_RET
}
LIFT_STUB(FUN_180413490)

// FUNCTION: MAIN 0x180413780
extern "C" __declspec(safebuffers) void FUN_180413780_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r12 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rbp = (rsp - 0x47);
  rsp = rsp - (u64)0xb0ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rdi = rdx;
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  r12 = rcx;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804137b2;
L_1804137a4:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0xb0ull;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1804137b2:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804137a4;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804137a4;
  rax = M64((rdi));
  rcx = rdi;
  M64((rsp + 0xd8)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rax);
  rcx = (u32)((rax - 0x382));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1804137fd;
  rcx = (u32)((u32)rax);
  rcx = (u32)((u32)rcx & (u32)0xff00u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x500u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804137fd;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180413ac5;
L_1804137fd:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x90u);
  M64((rsp + 0xd0)) = (u64)(rbx);
  M64((rsp + 0xe0)) = (u64)(r14);
  M64((rsp + 0xe8)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x91u);
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x92u);
  r15 = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x93u);
  r14 = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rbx = M64((rsp + 0xd0));
  if (!zf) goto L_180413883;
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180413883;
  { u32 a_ = (u32)r14, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180413883;
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041390a;
L_180413883:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_1806b0540;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = r8;
L_180413898:;
  { u32 a_ = M32((rdx)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804138ae;
  rcx = (u32)((u32)rcx + 1);
  rdx = rdx + (u64)0xcull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x26u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180413898;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180413ab5;
L_1804138ae:;
  rcx = (rcx + rcx * 2);
  rax = (r8 + rcx * 4);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041390a;
  rax = (u32)((rsi - 0x382));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804138ea;
  rdx = (u32)((u32)rsi);
  rcx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_180413490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rax);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804363c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180413911;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180413ab5;
L_1804138ea:;
  { u8 a_ = M8((rdi + 0xe30)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041390a;
  rdx = (u32)(M8((rdi + 0x10f4)));
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804363c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180413911;
L_18041390a:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180413ab5;
L_180413911:;
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm6);
  rcx = (rbp - 0x19);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x39);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rax + 0xb4)));
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbp - 0x19)), xmm0);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rdx = (rbp - 0x19);
  rcx = (rbp + 0x7);
  _mm_store_ss(MF((rbp - 0x11)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x7);
  rdx = (rbp - 0x39);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0xd40)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xfu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_180413a5f;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180413a5f;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rdi, b_ = M64((rax + 0x1138)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180413a5f;
  xmm3 = _mm_load_ss(MF((rdi + 0x88)));
  rcx = (rbp + 0x17);
  xmm2 = _mm_load_ss(MF((rdi + 0x84)));
  xmm1 = _mm_load_ss(MF((rdi + 0x80)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x17);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180413a48;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_180413aad;
L_180413a48:;
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e18)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180413a63;
L_180413a5f:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180413aad;
L_180413a63:;
  r8 = (rbp - 0x9);
  rdx = (rbp - 0x39);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x29);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x15)));
  rdx = (rbp - 0x29);
  rcx = (rbp - 0x19);
  _mm_store_ss(MF((rbp - 0x25)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e80)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675d58)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rax = (rax & ~0xffull) | (u8)((u8)((cf | zf)));
L_180413aad:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x90)));
L_180413ab5:;
  r14 = M64((rsp + 0xe0));
  r15 = M64((rsp + 0xe8));
L_180413ac5:;
  rsi = M64((rsp + 0xd8));
  rsp = rsp + (u64)0xb0ull;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180413780)

// FUNCTION: MAIN 0x180413f70
extern "C" __declspec(safebuffers) void FUN_180413f70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = (u32)(M8((rcx + 0x99)));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180413ff4;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x414060 + ((u64)ext::DAT_180414060 - (u64)&__ImageBase - 0x414060))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x413f98: goto L_180413f98; case 0x413fa0: goto L_180413fa0; case 0x413fba: goto L_180413fba; case 0x413fc4: goto L_180413fc4; case 0x413fce: goto L_180413fce; case 0x413fd8: goto L_180413fd8; case 0x413fe2: goto L_180413fe2; case 0x413fec: goto L_180413fec; default: LIFT_TRAP(); return; }
L_180413f98:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180414720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180413fa0:;
  rax = (u32)(M8((rbx + 0x99)));
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M16((rbx + 0x9a)) = (u16)((u16)0x0u);
  M8((rbx + 0x99)) = (u8)((u8)rax);
  goto L_180413ff4;
L_180413fba:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804141e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180413ff4;
L_180413fc4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180414320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180413ff4;
L_180413fce:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180414690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180413ff4;
L_180413fd8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804147f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180413ff4;
L_180413fe2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180414080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180413ff4;
L_180413fec:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180414590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180413ff4:;
  rax = (u32)(M8((rbx + 0x99)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180414058;
  { u8 a_ = (u8)rax, b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180414058;
  rax = (u32)(M16((rbx + 0xa4)));
  { u16 a_ = (u16)rax, b_ = (u16)0xau; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_180414058;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806777d4));
  {
    bool t30_ = F6LTick30();
    if (t30_) {
      rax = (rax & ~0xffffull) | (u16)((u16)rax + 1);
      M16((rbx + 0xa4)) = (u16)((u16)rax);
    }
    rax = (u32)(s32)(s16)rax;
    xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b08d4));
    xmm3 = _mm_xor_ps(xmm3, xmm3);
    _mm_store_ss(MF((rsp + 0x20)), xmm3);
    xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
    xmm0 = _mm_cvtepi32_ps(PI(xmm0));
    if (F6LStep() != 1.0f && t30_ && (s16)rax < 10)   // F6: smooth 60 FPS 10-frame item-use slide
      xmm0 = _mm_sub_ss(xmm0, _mm_set_ss(0.5f));
  }
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180678024)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bb5f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804166e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180414058:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180413f70)

// FUNCTION: MAIN 0x180414720
extern "C" __declspec(safebuffers) void FUN_180414720_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M8((rcx + 0x9e)) = (u8)((u8)0x0u);
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rdi = rcx;
  M32((rcx + 0x90)) = (u32)((u32)0x40a00000u);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x86u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804171c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rdi + 0x218);
  { u64 v_ = LIFT_CALL(ext::FUN_180432140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_180425e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x100);
  { u64 v_ = LIFT_CALL(ext::FUN_1804236f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x218);
  { u64 v_ = LIFT_CALL(ext::FUN_180431980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x3d0);
  { u64 v_ = LIFT_CALL(ext::FUN_180435950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x698));
  { u64 v_ = LIFT_CALL(ext::FUN_1804199e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x99)) = (u8)(M8((rdi + 0x99)) + 1);
  rbx = M64((rsp + 0x58));
  M16((rdi + 0xa4)) = (u16)((u16)rsi);
  M16((rdi + 0x9a)) = (u16)((u16)rsi);
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180414720)

// FUNCTION: MAIN 0x1804147f0
extern "C" __declspec(safebuffers) void FUN_1804147f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0x9a)));
  rdx = (u32)((u32)rcx);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180414979;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18041498f;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18041498f;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041499e;
  // F6: under OPENKAMI_FPS=60 the normal rate is 60 Hz too
  M8((u64)ext::DAT_180b6ac45) = (u8)(OkFps60() ? 1u : 2u);
L_180414830:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180414830;
  rax = M64((rbx));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180414859;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
L_180414859:;
  rax = M64((rbx + 0x8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804148c3;
  { u64 a_ = M64((rbx + 0x10)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804148c3;
  { u64 a_ = M64((rbx + 0x18)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804148c3;
  { u64 a_ = M64((rbx + 0x20)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804148c3;
  { u64 a_ = M64((rbx + 0x30)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804148c3;
  { u64 a_ = M64((rbx + 0x28)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804148c3;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
  rax = M64((rbx + 0x10));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
  rax = M64((rbx + 0x18));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
  rax = M64((rbx + 0x20));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
  rax = M64((rbx + 0x30));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
  rax = M64((rbx + 0x28));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
L_1804148c3:;
  rcx = M64((u64)ext::DAT_18079ba00);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1f90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804148d0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xdu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804148d0;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180414964;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u8 a_ = M8((rbx + 0x398)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180414939;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0xfdu);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x30)) = (u32)((u32)0x14u);
  goto L_180414941;
L_180414939:;
  M32((rsp + 0x30)) = (u32)((u32)0x3u);
L_180414941:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x28)) = (u32)((u32)0x80ffffffu);
  rcx = (u64)ext::DAT_1809ced58;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffu);
  r8 = (u32)((r9 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180414964:;
  M8((rbx + 0x99)) = (u8)(M8((rbx + 0x99)) + 1);
  M16((rbx + 0x9a)) = (u16)((u16)0x0u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180414979:;
  { u16 a_ = M16((rbx + 0xa4)), b_ = (u16)0xau; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18041499e;
  rax = M64((rbx));
  { u8 a_ = M8((rax + 0x1070)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041499e;
L_18041498f:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M8((rbx + 0x9b)) = (u8)((u8)0x0u);
  M8((rbx + 0x9a)) = (u8)((u8)rcx);
L_18041499e:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804147f0)

// FUNCTION: MAIN 0x1804149c0
extern "C" __declspec(safebuffers) void FUN_1804149c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[928];
  u64 rsp = (u64)frame + 680;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rbp = (rsp - 0x148);
  rsp = rsp - (u64)0x248ull;
  rax = (u32)(M8((rcx + 0x9c)));
  rbx = rcx;
  M8((rcx + 0x9d)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180413ae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180415375;
  rcx = M64((rbx + 0x8));
  M64((rsp + 0x270)) = (u64)(rsi);
  M64((rsp + 0x278)) = (u64)(rdi);
  rdi = (rbx + 0x84);
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M64((rsp + 0x240)) = (u64)(r12);
  M64((rsp + 0x230)) = (u64)(r15);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180414d5c;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rbx + 0xdc)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ef0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x10));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ef540, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x18));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ef9a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x20));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802efe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x30));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802f0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x28));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802f06c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (rbx + 0x38);
  rcx = r15;
  rdx = (u32)((rsi + 0x7));
  r8 = (u32)((rsi + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5f10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rsi + 0x1));
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x9c)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180414ad1;
  r12 = (u32)((u32)0x2u);
  M64((rsp + 0x238)) = (u64)(r14);
  r14 = (u32)((u32)r12);
L_180414ab0:;
  rdx = (u32)((u32)r14);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r14 + 1);
  M16((rax + 0x7a)) = (u16)((u16)r12);
  { u32 a_ = (u32)r14, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180414ab0;
  r14 = M64((rsp + 0x238));
L_180414ad1:;
  rdx = (u32)((u32)0x42u);
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x160)));
  r9 = (rbp + 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  M64((rsp + 0x60)) = (u64)(rsi);
  rcx = (rbp + 0x30);
  M64((rsp + 0x68)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180414b28;
  M32((rbx + 0x98)) = (u32)((u32)0x2u);
  goto L_1804151c8;
L_180414b28:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rax + 0x20c)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180414bd7;
  rdx = (u32)((u32)0x50u);
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x160)));
  r9 = (rbp + 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  M64((rsp + 0x70)) = (u64)(rsi);
  rcx = (rbp + 0x50);
  M64((rsp + 0x78)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180414bd7;
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180414ca2;
  rax = (u32)(M8((rbx + 0x9f)));
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180414c98;
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  rdx = (u32)((u8)rax);
  rcx = rbx;
  r8 = (u32)((r9 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180415410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x9f)) = (u8)((u8)rax);
L_180414bc0:;
  rdx = (u32)(M32((rdi)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180414bc0;
  goto L_180414c73;
L_180414bd7:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rax + 0x20c)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180414cae;
  rdx = (u32)((u32)0x51u);
  rcx = (rbp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x160)));
  r9 = (rbp + 0x60);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  M64((rbp - 0x80)) = (u64)(rsi);
  rcx = (rbp + 0x70);
  M64((rbp - 0x78)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180414cae;
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180414ca2;
  rax = (u32)(M8((rbx + 0x9f)));
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180414c98;
  r9 = (u32)((u32)0x1u);
  rdx = (u32)((u8)rax);
  rcx = rbx;
  r8 = (u32)((r9 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180415410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x9f)) = (u8)((u8)rax);
L_180414c61:;
  rdx = (u32)(M32((rdi)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180414c61;
L_180414c73:;
  rax = (u32)(M8((rbx + 0x9c)));
  { u8 a_ = M8((rbx + 0x9f)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180414ca2;
  { u8 a_ = M8((rbx + 0x9f)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M32((rbx + 0x98)) = (u32)((u32)0x4u);
  goto L_1804150ad;
L_180414c98:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801984d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180414ca2:;
  { u8 a_ = M8((rbx + 0x9f)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  goto L_1804150ad;
L_180414cae:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x160)));
  r9 = (rbp + 0x80);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  M64((rbp - 0x70)) = (u64)(rsi);
  rcx = (rbp + 0x90);
  M64((rbp - 0x68)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804151c8;
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180414d1b;
  M32((rbx + 0x98)) = (u32)((u32)0x2u);
  goto L_1804151c8;
L_180414d1b:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801984d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)0x1u);
  goto L_1804151c8;
L_180414d5c:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rbx + 0xdc)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ef0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x10));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ef540, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x18));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ef9a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x20));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802efe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x30));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802f0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x28));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802f06c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  r15 = (rbx + 0x38);
  rcx = r15;
  r8 = (u32)((rdx - 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5f10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x1u);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rbx + 0x9f)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((u32)r8 + (u32)0xfu);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x42u);
  rcx = (rbp + 0xa0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x160)));
  r9 = (rbp + 0xa0);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rdx = (rbp - 0x60);
  rcx = (rbp + 0xb0);
  M64((rbp - 0x60)) = (u64)(rsi);
  M64((rbp - 0x58)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180414e41;
  M32((rbx + 0x98)) = (u32)((u32)0x2u);
  goto L_1804151c8;
L_180414e41:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4au);
  rcx = (rbp + 0xd0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x160)));
  r9 = (rbp + 0xc0);
  r8 = (rbp + 0xd0);
  rcx = (rbp + 0xe0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x160)));
  r9 = (rbp + 0xe0);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0xf0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0xf0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180414f34;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180414ef0:;
  rdx = (u32)(M32((rdi)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180414ef0;
  rax = (u32)(M8((rbx + 0x9f)));
  { u8 a_ = (u8)rax, b_ = M8((rbx + 0x9c)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180414f1b;
  M32((rbx + 0x98)) = (u32)((u32)0x4u);
L_180414f1b:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804151c8;
  rax = (u32)((u32)0x14u);
  M16((rbx + 0x68c)) = (u16)((u16)rax);
  goto L_1804151c8;
L_180414f34:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rax + 0x20c)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180415002;
  rdx = (u32)((u32)0x50u);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x160)));
  r9 = (rbp - 0x50);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x48)) = (u64)((u64)0x10000ull);
  rcx = (rbp + 0x100);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x100);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180415002;
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804151c8;
  rdx = (u32)(M8((rbx + 0x9f)));
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  rcx = rbx;
  r8 = (u32)((r9 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180415410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x9f)) = (u8)((u8)rax);
L_180414fc0:;
  rdx = (u32)(M32((rdi)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180414fc0;
  rax = (u32)(M8((rbx + 0x9f)));
  { u8 a_ = (u8)rax, b_ = M8((rbx + 0x9c)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180414feb;
  M32((rbx + 0x98)) = (u32)((u32)0x4u);
L_180414feb:;
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804151c8;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801984d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804151c8;
L_180415002:;
  rdx = (u32)((u32)0x51u);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x160)));
  r9 = (rbp - 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x38)) = (u64)((u64)0x20000ull);
  rcx = (rbp + 0x110);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x110);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804150c2;
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804151c8;
  rdx = (u32)(M8((rbx + 0x9f)));
  r9 = (u32)((u32)0x1u);
  rcx = rbx;
  r8 = (u32)((r9 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180415410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x9f)) = (u8)((u8)rax);
L_180415080:;
  rdx = (u32)(M32((rdi)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180415080;
  rax = (u32)(M8((rbx + 0x9f)));
  { u8 a_ = (u8)rax, b_ = M8((rbx + 0x9c)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804150ab;
  M32((rbx + 0x98)) = (u32)((u32)0x4u);
L_1804150ab:;
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
L_1804150ad:;
  if (!zf) goto L_1804151c8;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801984d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804151c8;
L_1804150c2:;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x160)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x28)) = (u64)((u64)0x4000ull);
  rcx = (rbp + 0x120);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x120);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041511f;
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804151c8;
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  goto L_1804151ad;
L_18041511f:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x160)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x18)) = (u64)((u64)0x8000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x8)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041519e;
  { u64 a_ = M64((rbp - 0x10)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041519e;
  rdx = (u32)(M8((rbp + 0x160)));
  r9 = (rbp);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp)) = (u64)(rsi);
  rcx = (rbp + 0x10);
  M64((rbp + 0x8)) = (u64)((u64)0x800ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp + 0x18)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180415192;
  { u64 a_ = M64((rbp + 0x10)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804151c8;
L_180415192:;
  M32((rbx + 0x98)) = (u32)((u32)0x2u);
  goto L_1804151c8;
L_18041519e:;
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804151c8;
  r9 = (u32)((u32)0x1u);
L_1804151ad:;
  rdx = (u32)(M8((rbx + 0x9f)));
  r8 = (u32)((u32)0x5u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180415410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x9f)) = (u8)((u8)rax);
L_1804151c8:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  r12 = M64((rsp + 0x240));
  { u32 a_ = M32((rbx + 0xec)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041525e;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x40)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x44)) = (u32)((u32)rcx);
  r8 = (u32)((rdx + 0xb));
  rcx = (rsp + 0x40);
  M64((rsp + 0x48)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = (rsp + 0x40);
  r8 = (u32)((rdx + 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  rcx = (rsp + 0x40);
  r8 = (u32)((u32)0x16u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rsp + 0x40);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xec)) = (u32)((u32)rdi);
L_18041525e:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x278));
  rax = (u32)(M16((rax + 0x20c)));
  { u32 a_ = M32((rbx + 0xe8)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180415365;
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x50)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x54)) = (u32)((u32)rcx);
  r8 = (u32)((rdx + 0xb));
  rcx = (rsp + 0x50);
  M64((rsp + 0x58)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = (rsp + 0x50);
  r8 = (u32)((rdx + 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  rcx = (rsp + 0x50);
  r8 = (u32)((u32)0x16u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rsp + 0x50);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r15;
  { u16 a_ = M16((rax + 0x20c)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180415308;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b61a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180415353;
L_180415308:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b61a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180415310:;
  rdx = (u32)((u32)rsi);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
L_180415330:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180415330;
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180415310;
L_180415353:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbx + 0xe8)) = (u32)((u32)rcx);
L_180415365:;
  rsi = M64((rsp + 0x270));
  r15 = M64((rsp + 0x230));
L_180415375:;
  rsp = rsp + (u64)0x248ull;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804149c0)

// FUNCTION: MAIN 0x180415380
extern "C" __declspec(safebuffers) void FUN_180415380_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x50ull;
  rbx = (u32)((u32)r9);
  rsi = (u32)((u32)r8);
  rdi = (u32)((u32)rdx);
  rbp = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180412b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)rdi);
  { u32 a_ = (u32)rdi, b_ = (u32)rbx; u32 r_ = (u32)(a_ + b_); sf = (u8)(r_ >> 31); rdi = (u32)(r_); }
  if (!sf) goto L_1804153ad;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  goto L_1804153b2;
L_1804153ad:;
  { u32 a_ = (u32)rdi, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rdi = (u32)((!zf & (sf == of)) ? (u32)rsi : (u32)rdi);
L_1804153b2:;
  rdx = (u32)((u32)rdi);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_180417440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)r14, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804153f8;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)0x0u);
  M32((rsp + 0x30)) = (u32)((u32)0x0u);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  r8 = (u32)((u32)0x88u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804153f8:;
  rbx = M64((rsp + 0x70));
  rax = (u32)((u32)rdi);
  rbp = M64((rsp + 0x80));
  rsp = rsp + (u64)0x50ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180415380)

// FUNCTION: MAIN 0x180415410
extern "C" __declspec(safebuffers) void FUN_180415410_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x50ull;
  rsi = (u32)((u32)r9);
  rbx = (u32)((u32)r8);
  rdi = (u32)((u32)rdx);
  rbp = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180412b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r14 ^ (u32)r14);
  { u32 a_ = (u32)rdi, b_ = (u32)rsi; u32 r_ = (u32)(a_ + b_); sf = (u8)(r_ >> 31); rdi = (u32)(r_); }
  if (sf) goto L_180415441;
  { u32 a_ = (u32)rdi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rdi = (u32)((!zf & (sf == of)) ? (u32)r14 : (u32)rdi);
  rbx = (u32)((u32)rdi);
L_180415441:;
  rdx = (u32)((u32)rbx);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_180417440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041547d;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)r14);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x88u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18041547d:;
  rbp = M64((rsp + 0x80));
  rax = (u32)((u32)rbx);
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180415410)

// FUNCTION: MAIN 0x1804158a0
extern "C" __declspec(safebuffers) void FUN_1804158a0_lbody(LiftRegs *io_, const u64 *q_)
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
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = rcx;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
  rcx = (u32)(M8((rcx + 0x99)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804158ca;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041591a;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804158ca:;
  rcx = M64((rdi + 0xf8));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x100);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x218);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x3d0);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x698));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x99)) = (u8)(M8((rdi + 0x99)) + 1);
  M16((rdi + 0x9a)) = (u16)((u16)0x0u);
L_18041591a:;
  rax = (u32)(M8((rdi + 0x9c)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180415a19;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x415a44 + ((u64)ext::DAT_180415a44 - (u64)&__ImageBase - 0x415a44))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x41593d: goto L_18041593d; case 0x415963: goto L_180415963; case 0x415989: goto L_180415989; case 0x4159c5: goto L_1804159c5; case 0x4159e4: goto L_1804159e4; case 0x415a03: goto L_180415a03; default: LIFT_TRAP(); return; }
L_18041593d:;
  rax = (u32)(M32((rdi + 0x84)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180415a19;
  rcx = M64((rdi + 0xf8));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u8)rax);
  goto L_180415a19;
L_180415963:;
  rax = (u32)(M32((rdi + 0x84)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180415a19;
  rcx = (rdi + 0x3d0);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u8)rax);
  goto L_180415a19;
L_180415989:;
  rax = (u32)(M32((rdi + 0x84)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804159b5;
  rbx = (rdi + 0x100);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180423740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u8)rax);
  goto L_180415a19;
L_1804159b5:;
  rcx = (rdi + 0x100);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180423740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180415a19;
L_1804159c5:;
  rax = (u32)(M32((rdi + 0x84)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180415a19;
  rcx = (rdi + 0x218);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u8)rax);
  goto L_180415a19;
L_1804159e4:;
  rax = (u32)(M32((rdi + 0x84)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180415a19;
  rcx = M64((rdi + 0x698));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u8)rax);
  goto L_180415a19;
L_180415a03:;
  rax = (u32)(M32((rdi + 0x84)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)((u8)rbx);
  rax = (u32)((u32)0x1u);
  rbx = (u32)(!zf ? (u32)rax : (u32)rbx);
L_180415a19:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804127f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804149c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180415a37;
  M32((rdi + 0x98)) = (u32)((u32)0x2u);
L_180415a37:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804158a0)

// FUNCTION: MAIN 0x180415b30
extern "C" __declspec(safebuffers) void FUN_180415b30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = M64((rcx + 0x8));
  r8 = rcx;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180415b9d;
  { u64 a_ = M64((rcx + 0x10)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180415b9d;
  { u64 a_ = M64((rcx + 0x18)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180415b9d;
  { u64 a_ = M64((rcx + 0x20)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180415b9d;
  { u64 a_ = M64((rcx + 0x30)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180415b9d;
  { u64 a_ = M64((rcx + 0x28)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180415b9d;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
  rax = M64((rcx + 0x10));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
  rax = M64((rcx + 0x18));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
  rax = M64((rcx + 0x20));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
  rax = M64((rcx + 0x30));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
  rax = M64((rcx + 0x28));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
L_180415b9d:;
  xmm2 = _mm_load_ss(MF((rcx + 0x90)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm2 = _mm_add_ss(xmm2, _mm_mul_ss(_mm_load_ss(MF((u64)ext::DAT_180675a7c)), F6LS()));   // F6: v += 6 s
  xmm1 = _mm_mul_ss(xmm2, F6LS());   // F6: p += 2 v s
  _mm_store_ss(MF((rcx + 0x90)), xmm2);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rcx + 0x8c))));
  xmm1 = _mm_add_ss(xmm1, _mm_mul_ss(xmm2, F6LS()));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rcx + 0x8c)), xmm1);
  if ((cf | zf)) goto L_180415c4b;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806b08c8)));
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rcx + 0x8c)) = (u32)((u32)rax);
  xmm0 = DP(_mm_cvtps_pd(xmm2));
  _mm_store_ss(MF((rcx + 0x90)), xmm2);
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180415c4b;
  M64((rcx + 0x8c)) = (u64)(rax);
  M8((u64)ext::DAT_180b6ac45) = (u8)((u8)0x1u);
L_180415c20:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180415c20;
  M8((r8 + 0x99)) = (u8)(M8((r8 + 0x99)) + 1);
  M16((r8 + 0x9a)) = (u16)((u16)0x0u);
L_180415c4b:;
  LIFT_RET
}
LIFT_STUB(FUN_180415b30)

// FUNCTION: MAIN 0x180415c50
extern "C" __declspec(safebuffers) void FUN_180415c50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rdx = (u32)(M8((rcx + 0x9a)));
  rbx = rcx;
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180415cd9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180415cc4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180415d19;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180413730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0x9c)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rbx + 0x9f)) = (u8)((u8)rcx);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  { u8 a_ = (u8)rcx, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)((u8)rcx);
  rcx = rbx;
  rax = (u32)(!(cf | zf) ? (u32)rdx : (u32)rax);
  M8((rbx + 0x9d)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180412b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x99)) = (u8)(M8((rbx + 0x99)) + 1);
  M16((rbx + 0x9a)) = (u16)((u16)0x0u);
  rcx = M64((u64)ext::DAT_18079ba00);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1fd0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180415cc4:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rbx + 0x9b)) = (u8)((u8)0x0u);
  M8((rbx + 0x9a)) = (u8)((u8)rdx);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180415cd9:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdx);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdx);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdx);
  r8 = (u32)((u32)0x87u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804173a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x9a)) = (u8)(M8((rbx + 0x9a)) + 1);
  M8((rbx + 0x9b)) = (u8)((u8)0x0u);
L_180415d19:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180415c50)

// FUNCTION: MAIN 0x180415f60
extern "C" __declspec(safebuffers) void FUN_180415f60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  rcx = M64((u64)ext::DAT_1807a9040);
  rcx = rcx + (u64)0x4d8ull;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180412be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180415fef;
  { u64 a_ = M64((rbx + 0x10)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180415fef;
  { u64 a_ = M64((rbx + 0x18)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180415fef;
  { u64 a_ = M64((rbx + 0x20)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180415fef;
  { u64 a_ = M64((rbx + 0x30)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180415fef;
  { u64 a_ = M64((rbx + 0x28)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180415fef;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
  rax = M64((rbx + 0x10));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
  rax = M64((rbx + 0x18));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
  rax = M64((rbx + 0x20));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
  rax = M64((rbx + 0x30));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
  rax = M64((rbx + 0x28));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
L_180415fef:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180413670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180413500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xf8));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x100);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x218);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x3d0);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x698));
  rax = M64((rcx));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180415f60)

// FUNCTION: MAIN 0x180416050
extern "C" __declspec(safebuffers) void FUN_180416050_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xe0ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rcx = (rbp - 0x39);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x59);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rax + 0xb4)));
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbp - 0x39)), xmm0);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rdx = (rbp - 0x39);
  rcx = (rbp - 0x19);
  _mm_store_ss(MF((rbp - 0x31)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x19);
  rdx = (rbp - 0x59);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1809c6db0);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675d58));
  M64((rsp + 0xf0)) = (u64)(rsi);
  M64((rsp + 0xf8)) = (u64)(rdi);
L_180416163:;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180416289;
  rax = M64((rcx + 0x8));
  rax = rax - M64((rcx));
  { u64 a_ = rax; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180416289;
  rax = M64((rcx));
  rdi = M64((rax + rbx * 8));
  { u8 a_ = M8((rdi + 0xe30)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180416272;
  rax = (u32)(M32((rdi + 0xd40)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xfu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_180416272;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180416272;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rdi, b_ = M64((rax + 0x1138)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041626b;
  rax = M64((u64)ext::DAT_1809c6db0);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rcx = M64((rax));
  rax = M64((rcx + rbx * 8));
  rcx = (rbp - 0x9);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x29);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180416279;
  rdx = (rbp - 0x29);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18041626b;
  r8 = (rbp - 0x29);
  rdx = (rbp - 0x59);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x49);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x35)));
  rdx = (rbp - 0x49);
  rcx = (rbp - 0x39);
  _mm_store_ss(MF((rbp - 0x45)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180416279;
L_18041626b:;
  rcx = M64((u64)ext::DAT_1809c6db0);
L_180416272:;
  rbx = (u32)((u32)rbx + 1);
  goto L_180416163;
L_180416279:;
  rcx = M64((u64)ext::DAT_1809c6db0);
  rax = M64((rcx));
  rax = M64((rax + rbx * 8));
  goto L_18041628b;
L_180416289:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_18041628b:;
  rdi = M64((rsp + 0xf8));
  r11 = (rsp + 0xe0);
  rbx = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  rsi = M64((rsp + 0xf0));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180416050)

// FUNCTION: MAIN 0x1804162d0
extern "C" __declspec(safebuffers) void FUN_1804162d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xd0ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rcx = (rbp - 0x19);
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x29);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rax + 0xb4)));
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbp - 0x19)), xmm0);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rdx = (rbp - 0x19);
  rcx = (rbp - 0x9);
  _mm_store_ss(MF((rbp - 0x11)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x9);
  rdx = (rbp - 0x29);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbx = (u32)((u32)rdi);
L_1804163b0:;
  rdx = M64((u64)ext::DAT_1809c6db0);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041653e;
  rax = M64((rdx + 0x8));
  rax = rax - M64((rdx));
  { u64 a_ = rax; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18041653e;
  rax = M64((rdx));
  rcx = (u32)((u32)rbx);
  rcx = M64((rax + rcx * 8));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x389u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804163f5;
  rbx = (u32)((u32)rbx + 1);
  goto L_1804163b0;
L_1804163f5:;
  rdx = M64((u64)ext::DAT_1809c6db0);
  rcx = (u32)((u32)rbx);
  rax = M64((rdx));
  rbx = M64((rax + rcx * 8));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041653e;
  { u32 a_ = M32((rbx + 0xd40)), b_ = (u32)0x8002u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18041653e;
  rdx = (u32)((u32)0xf4u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804363c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180416537;
  xmm3 = _mm_load_ss(MF((rbx + 0x88)));
  rcx = (rbp + 0x7);
  xmm2 = _mm_load_ss(MF((rbx + 0x84)));
  xmm1 = _mm_load_ss(MF((rbx + 0x80)));
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x7);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x39);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180416537;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rbx, b_ = M64((rax + 0x1138)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041649a;
L_180416493:;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_1804166b6;
L_18041649a:;
  xmm3 = _mm_load_ss(MF((rbx + 0x88)));
  rcx = (rbp + 0x7);
  xmm2 = _mm_load_ss(MF((rbx + 0x84)));
  xmm1 = _mm_load_ss(MF((rbx + 0x80)));
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x7);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x39);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180416493;
  r8 = (rbp - 0x39);
  rdx = (rbp - 0x29);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x49);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x15)));
  rdx = (rbp - 0x49);
  rcx = (rbp - 0x19);
  _mm_store_ss(MF((rbp - 0x45)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e80)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675d58)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rbx = !(cf | zf) ? rdi : rbx;
  rax = rbx;
  goto L_1804166b6;
L_180416537:;
  rdx = M64((u64)ext::DAT_1809c6db0);
L_18041653e:;
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675d58));
  M64((rsp + 0xe0)) = (u64)(rsi);
L_180416570:;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041669b;
  rax = M64((rdx + 0x8));
  rax = rax - M64((rdx));
  { u64 a_ = rax; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18041669b;
  rax = M64((rdx));
  rbx = (u32)((u32)rdi);
  rcx = M64((rax + rbx * 8));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)0xfffffc7eu);
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18041667b;
  rdx = M64((u64)ext::DAT_1809c6db0);
  rax = M64((rdx));
  rsi = M64((rax + rbx * 8));
  rax = (u32)(M32((rsi + 0xd40)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xfu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_180416682;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180416682;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rsi, b_ = M64((rax + 0x1138)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041667b;
  rax = M64((u64)ext::DAT_1809c6db0);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rcx = M64((rax));
  rax = M64((rcx + rbx * 8));
  rcx = (rbp + 0x7);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x7);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x39);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18041667b;
  r8 = (rbp - 0x39);
  rdx = (rbp - 0x29);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x49);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x15)));
  rdx = (rbp - 0x49);
  rcx = (rbp - 0x19);
  _mm_store_ss(MF((rbp - 0x45)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180416689;
L_18041667b:;
  rdx = M64((u64)ext::DAT_1809c6db0);
L_180416682:;
  rdi = (u32)((u32)rdi + 1);
  goto L_180416570;
L_180416689:;
  rcx = M64((u64)ext::DAT_1809c6db0);
  rdx = (u32)((u32)rdi);
  rax = M64((rcx));
  rax = M64((rax + rdx * 8));
  goto L_18041669d;
L_18041669b:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_18041669d:;
  rsi = M64((rsp + 0xe0));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xb0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xa0)));
L_1804166b6:;
  r11 = (rsp + 0xd0);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804162d0)

// FUNCTION: MAIN 0x180416880
extern "C" __declspec(safebuffers) void FUN_180416880_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rdx));
  rbx = rcx;
  rcx = rdx;
  rbp = (u32)((u32)r8);
  rdi = rdx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1806b0540;
  M64((rsp + 0x40)) = (u64)(rsi);
  r10 = rdx;
  r9 = (u32)((u32)r9 ^ (u32)r9);
L_1804168b3:;
  { u32 a_ = M32((r10)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804168cc;
  r9 = (u32)((u32)r9 + 1);
  r10 = r10 + (u64)0xcull;
  { u32 a_ = (u32)r9, b_ = (u32)0x26u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804168b3;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_1804169ae;
L_1804168cc:;
  rcx = (r9 + r9 * 2);
  rax = (u32)((u32)r9);
  rsi = (rdx + rcx * 4);
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180416904;
  rdx = (u32)(M8((rdi + 0x10f4)));
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804363c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041690b;
  rcx = M64((rbx + 0xf8));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804260f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180416904:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_1804169ae;
L_18041690b:;
  { u32 a_ = M32((rsi + 0x8)), b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180416928;
  rcx = M64((rbx + 0xf8));
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804260f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_1804169ae;
L_180416928:;
  M8((rbx + 0xc7)) = (u8)((u8)0x1u);
  rdx = (rdi + 0x1110);
  rax = (u32)(M8((rdi + 0x10f4)));
  rcx = (rsp + 0x20);
  M8((rbx + 0xc4)) = (u8)((u8)rax);
  rax = (u32)(M8((rdi + 0x10f5)));
  M8((rbx + 0xc5)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0xb0);
  rdx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0xc4)));
  rcx = (u64)ext::DAT_180b205c0;
  M32((rbx + 0xc0)) = (u32)((u32)rax);
  rax = (u32)(M8((rsi + 0x6)));
  M8((rbx + 0xc6)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180436810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0x10f0)));
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804362e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_1804169ae:;
  rsi = M64((rsp + 0x40));
  rbx = M64((rsp + 0x48));
  rbp = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180416880)

// FUNCTION: MAIN 0x1804169d0
extern "C" __declspec(safebuffers) void FUN_1804169d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x20ull;
  r14 = M64((rcx + 0xe0));
  rsi = (u32)((u32)rdx);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804162d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xa8)) = (u8)((u8)0x0u);
  rdi = rax;
  M8((rbx + 0xcb)) = (u8)((u8)0x0u);
  M32((rbx + 0xac)) = (u32)((u32)0xffffu);
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180416a9d;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180416a35;
  rcx = M64((rbx + 0xf8));
  rdx = (u32)((rax + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1804260f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180416a2e:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180416ad6;
L_180416a35:;
  rax = M64((rax));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xac)) = (u32)((u32)rax);
  rax = (u32)((u32)rax + (u32)0xfffffc7eu);
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180416a2e;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((rdx + rax * 4 + 0x416aec + ((u64)ext::DAT_180416aec - (u64)&__ImageBase - 0x416aec))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x416a63: goto L_180416a63; case 0x416a77: goto L_180416a77; case 0x416a8e: goto L_180416a8e; case 0x416a93: goto L_180416a93; case 0x416a98: goto L_180416a98; default: LIFT_TRAP(); return; }
L_180416a63:;
  r8 = (u32)((u32)rsi);
  rdx = rdi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180416b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180416aca;
  goto L_180416ad6;
L_180416a77:;
  r9 = (r9 & ~0xffull) | (u8)((u8)0x8u);
L_180416a7a:;
  r8 = (u32)((u32)rsi);
  rdx = rdi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180416cb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180416aca;
  goto L_180416ad6;
L_180416a8e:;
  r9 = (r9 & ~0xffull) | (u8)((u8)0x10u);
  goto L_180416a7a;
L_180416a93:;
  r9 = (r9 & ~0xffull) | (u8)((u8)0x20u);
  goto L_180416a7a;
L_180416a98:;
  r9 = (r9 & ~0xffull) | (u8)((u8)0x40u);
  goto L_180416a7a;
L_180416a9d:;
  rax = M64((r14));
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)0xfffffaddu);
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180416a2e;
  r8 = (u32)((u32)rsi);
  rdx = r14;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180416880, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180416a2e;
L_180416aca:;
  M32((rbx + 0x98)) = (u32)((u32)0x2u);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_180416ad6:;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rdi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804169d0)

// FUNCTION: MAIN 0x180416b10
extern "C" __declspec(safebuffers) void FUN_180416b10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x20ull;
  rax = M64((rdx));
  rdi = rcx;
  rcx = rdx;
  r15 = (u32)((u32)r8);
  r14 = rdx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1806b0540;
  M64((rsp + 0x50)) = (u64)(rsi);
  r10 = rdx;
  r9 = (u32)((u32)r9 ^ (u32)r9);
L_180416b40:;
  { u32 a_ = M32((r10)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180416b63;
  r9 = (u32)((u32)r9 + 1);
  r10 = r10 + (u64)0xcull;
  { u32 a_ = (u32)r9, b_ = (u32)0x26u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180416b40;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180416b63:;
  rcx = (r9 + r9 * 2);
  rax = (u32)((u32)r9);
  rsi = (rdx + rcx * 4);
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180416b84;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180416b84:;
  rax = M64((r14));
  rcx = r14;
  M64((rsp + 0x40)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)0xfffffc7eu);
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180416bec;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((rdx + rax * 4 + 0x416c8c + ((u64)ext::DAT_180416c8c - (u64)&__ImageBase - 0x416c8c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x416bb1: goto L_180416bb1; case 0x416bb5: goto L_180416bb5; case 0x416bb9: goto L_180416bb9; case 0x416bbd: goto L_180416bbd; case 0x416bc1: goto L_180416bc1; case 0x416bc5: goto L_180416bc5; case 0x416bc9: goto L_180416bc9; case 0x416bcd: goto L_180416bcd; default: LIFT_TRAP(); return; }
L_180416bb1:;
  rbx = (rbx & ~0xffull) | (u8)((u8)0x5u);
  goto L_180416bcf;
L_180416bb5:;
  rbx = (rbx & ~0xffull) | (u8)((u8)0x13u);
  goto L_180416bcf;
L_180416bb9:;
  rbx = (rbx & ~0xffull) | (u8)((u8)0xf5u);
  goto L_180416bcf;
L_180416bbd:;
  rbx = (rbx & ~0xffull) | (u8)((u8)0xf0u);
  goto L_180416bcf;
L_180416bc1:;
  rbx = (rbx & ~0xffull) | (u8)((u8)0xf1u);
  goto L_180416bcf;
L_180416bc5:;
  rbx = (rbx & ~0xffull) | (u8)((u8)0xf2u);
  goto L_180416bcf;
L_180416bc9:;
  rbx = (rbx & ~0xffull) | (u8)((u8)0xf3u);
  goto L_180416bcf;
L_180416bcd:;
  rbx = (rbx & ~0xffull) | (u8)((u8)0xf4u);
L_180416bcf:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180486350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180416bf0;
  rcx = M64((rdi + 0xf8));
  rdx = (u32)((u32)0x12u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804260f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180416bec:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180416c22;
L_180416bf0:;
  M64((rsp + 0x48)) = (u64)(rbp);
  rcx = (u64)ext::DAT_180b205c0;
  rbp = (u32)((u8)rbx);
  rdx = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1804363c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180416c36;
  rdx = (u32)((u32)0x1u);
L_180416c0f:;
  rcx = M64((rdi + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804260f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_180416c1d:;
  rbp = M64((rsp + 0x48));
L_180416c22:;
  rbx = M64((rsp + 0x40));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180416c36:;
  { u32 a_ = M32((rsi + 0x8)), b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180416c43;
  rdx = (u32)((u32)0x3u);
  goto L_180416c0f;
L_180416c43:;
  M8((rdi + 0xa8)) = (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b205c0;
  M8((rdi + 0xc7)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rbp);
  M8((rdi + 0xc4)) = (u8)((u8)rbx);
  M8((rdi + 0xc5)) = (u8)((u8)0x1u);
  rax = (u32)(M8((rsi + 0x6)));
  M8((rdi + 0xc6)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180436810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804362e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_180416c1d;
}
LIFT_STUB(FUN_180416b10)

// FUNCTION: MAIN 0x180416cb0
extern "C" __declspec(safebuffers) void FUN_180416cb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x20ull;
  rax = M64((rdx));
  rbx = rcx;
  rcx = rdx;
  r12 = (u32)((u8)r9);
  r15 = (u32)((u32)r8);
  rsi = rdx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1806b0540;
  M64((rsp + 0x40)) = (u64)(rbp);
  r10 = rdx;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
L_180416ce5:;
  { u32 a_ = M32((r10)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180416cfc;
  rcx = (u32)((u32)rcx + 1);
  r10 = r10 + (u64)0xcull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x26u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180416ce5;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180416dbf;
L_180416cfc:;
  rax = (u32)((u32)rcx);
  rcx = (rcx + rcx * 2);
  rbp = (rdx + rcx * 4);
  { u64 a_ = rbp, b_ = rbp; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180416d12;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180416dbf;
L_180416d12:;
  rax = M64((rsi));
  rcx = rsi;
  M64((rsp + 0x48)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)0xfffffc7eu);
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180416d82;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((rdx + rax * 4 + 0x416e54 + ((u64)ext::DAT_180416e54 - (u64)&__ImageBase - 0x416e54))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x416d3f: goto L_180416d3f; case 0x416d44: goto L_180416d44; case 0x416d49: goto L_180416d49; case 0x416d4e: goto L_180416d4e; case 0x416d53: goto L_180416d53; case 0x416d58: goto L_180416d58; case 0x416d5d: goto L_180416d5d; case 0x416d62: goto L_180416d62; default: LIFT_TRAP(); return; }
L_180416d3f:;
  rdi = (rdi & ~0xffull) | (u8)((u8)0x5u);
  goto L_180416d65;
L_180416d44:;
  rdi = (rdi & ~0xffull) | (u8)((u8)0x13u);
  goto L_180416d65;
L_180416d49:;
  rdi = (rdi & ~0xffull) | (u8)((u8)0xf5u);
  goto L_180416d65;
L_180416d4e:;
  rdi = (rdi & ~0xffull) | (u8)((u8)0xf0u);
  goto L_180416d65;
L_180416d53:;
  rdi = (rdi & ~0xffull) | (u8)((u8)0xf1u);
  goto L_180416d65;
L_180416d58:;
  rdi = (rdi & ~0xffull) | (u8)((u8)0xf2u);
  goto L_180416d65;
L_180416d5d:;
  rdi = (rdi & ~0xffull) | (u8)((u8)0xf3u);
  goto L_180416d65;
L_180416d62:;
  rdi = (rdi & ~0xffull) | (u8)((u8)0xf4u);
L_180416d65:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180486350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180416d86;
  rcx = M64((rbx + 0xf8));
  rdx = (u32)((u32)0x12u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804260f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180416d82:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180416dba;
L_180416d86:;
  M64((rsp + 0x50)) = (u64)(r14);
  rcx = (u64)ext::DAT_180b205c0;
  r14 = (u32)((u8)rdi);
  rdx = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1804363c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180416dd3;
  rdx = (u32)((u32)0x1u);
L_180416da7:;
  rcx = M64((rbx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804260f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180416db3:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_180416db5:;
  r14 = M64((rsp + 0x50));
L_180416dba:;
  rdi = M64((rsp + 0x48));
L_180416dbf:;
  rbp = M64((rsp + 0x40));
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_180416dd3:;
  { u32 a_ = M32((rbp + 0x8)), b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180416de0;
  rdx = (u32)((u32)0x3u);
  goto L_180416da7;
L_180416de0:;
  M8((rbx + 0xc8)) = (u8)(M8((rbx + 0xc8)) | (u8)r12);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804863c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xca)) = (u8)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180416e05;
  M32((rbx + 0x98)) = (u32)((u32)0x2u);
  goto L_180416db3;
L_180416e05:;
  M8((rbx + 0xc7)) = (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b205c0;
  M8((rbx + 0xc4)) = (u8)((u8)rdi);
  rdx = (u32)((u32)r14);
  M8((rbx + 0xc5)) = (u8)((u8)0x1u);
  rax = (u32)(M8((rbp + 0x6)));
  M8((rbx + 0xc6)) = (u8)((u8)rax);
  M8((rbx + 0xcb)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180436810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804362e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_180416db5;
}
LIFT_STUB(FUN_180416cb0)

// FUNCTION: MAIN 0x180416e80
extern "C" __declspec(safebuffers) void FUN_180416e80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rcx = (rsp + 0x30);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rsi = (u32)((u32)r8);
  rdi = (u32)((u8)rdx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((u64)ext::DAT_1809c6db0);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_180416eb6:;
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180416f48;
  rax = M64((r9 + 0x8));
  rax = rax - M64((r9));
  { u64 a_ = rax; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180416f48;
  rax = M64((r9));
  rdx = M64((rax + rbx * 8));
  { u8 a_ = M8((rdx + 0xe30)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180416f41;
  { u8 a_ = M8((rdx + 0x10f4)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180416f41;
  xmm3 = _mm_load_ss(MF((rdx + 0x88)));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((rdx + 0x84)));
  xmm1 = _mm_load_ss(MF((rdx + 0x80)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rax);
  rcx = (rsp + 0x30);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((u64)ext::DAT_1809c6db0);
L_180416f41:;
  rbx = (u32)((u32)rbx + 1);
  goto L_180416eb6;
L_180416f48:;
  rbx = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180416e80)

// FUNCTION: MAIN 0x180416fc0
extern "C" __declspec(safebuffers) void FUN_180416fc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x20ull;
  M32((rcx + 0xdc)) = (u32)((u32)rdx);
  rsi = rcx;
  rbx = (rbx & ~0xffull) | (u8)((u8)0x1u);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180416fe7;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180417083;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180416fe9;
L_180416fe7:;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
L_180416fe9:;
  rcx = M64((rcx + 0x8));
  rdx = (u32)((u8)rbx);
  M64((rsp + 0x38)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ef0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x10));
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ef540, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x18));
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ef9a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x20));
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802efe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x30));
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802f0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x28));
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802f06c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x38);
  rdx = (u32)((u32)0x7u);
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041708a;
  r8 = (u32)((rdx - 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5f10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x38);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rsi + 0x9f)));
  rcx = (rsi + 0x38);
  r8 = (u32)((u32)r8 + (u32)0xfu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rdi = M64((rsp + 0x38));
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180417083:;
  rbx = (rbx & ~0xffull) | (u8)((u8)0x1u);
  goto L_180416fe9;
L_18041708a:;
  r8 = (u32)((u32)0xbu);
  M64((rsp + 0x30)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5f10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsi + 0x38);
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x9c)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804170d6;
  rdi = (u32)((u32)0x2u);
  rbx = (u32)((u32)rdi);
L_1804170c0:;
  rdx = (u32)((u32)rbx);
  rcx = (rsi + 0x38);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  M16((rax + 0x7a)) = (u16)((u16)rdi);
  { u32 a_ = (u32)rbx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804170c0;
L_1804170d6:;
  rbp = M64((rsp + 0x30));
  rdi = M64((rsp + 0x38));
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180416fc0)

// FUNCTION: MAIN 0x180417960
extern "C" __declspec(safebuffers) void FUN_180417960_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rcx + 0xd4)) = (u32)((u32)0x0u);
  M64((rcx)) = (u64)(rdi);
  rbx = rcx;
  M64((rcx + 0x8)) = (u64)(rdi);
  M64((rcx + 0x10)) = (u64)(rdi);
  M64((rcx + 0x18)) = (u64)(rdi);
  M64((rcx + 0x20)) = (u64)(rdi);
  M64((rcx + 0x30)) = (u64)(rdi);
  M64((rcx + 0x28)) = (u64)(rdi);
  M64((rcx + 0x88)) = (u64)(rdi);
  M64((rcx + 0x90)) = (u64)(rdi);
  M32((rcx + 0x98)) = (u32)((u32)rdi);
  M16((rcx + 0x9d)) = (u16)((u16)rdi);
  M32((rcx + 0xca)) = (u32)((u32)rdi);
  M16((rcx + 0xc8)) = (u16)((u16)rdi);
  M64((rcx + 0x80)) = (u64)(rdi);
  M8((rcx + 0x9c)) = (u8)((u8)rdi);
  M8((rcx + 0x9f)) = (u8)((u8)rdi);
  M32((rcx + 0xa0)) = (u32)((u32)rdi);
  M16((rcx + 0xa4)) = (u16)((u16)rdi);
  M8((rcx + 0xa8)) = (u8)((u8)rdi);
  M32((rcx + 0xc0)) = (u32)((u32)0xffffu);
  M32((rcx + 0xac)) = (u32)((u32)0xffffu);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbx + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x38);
  M64((rbx + 0xc0)) = (u64)((u64)0xffffull);
  M16((rbx + 0xa6)) = (u16)((u16)rdi);
  M8((rbx + 0xcd)) = (u8)((u8)rdi);
  M32((rbx + 0xd0)) = (u32)((u32)0xeu);
  M64((rbx + 0xe0)) = (u64)(rdi);
  M32((rbx + 0xf0)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbx + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  rcx = rcx + (u64)0x4d8ull;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xf8));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x100);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x218);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x3d0);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x698));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x98)) = (u32)((u32)rdi);
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180417960)

// FUNCTION: MAIN 0x180417c90
extern "C" __declspec(safebuffers) void FUN_180417c90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rdx = (u32)(M32((rcx + 0x10)));
  rbx = rcx;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180417ce2;
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180417ce2;
  { u8 a_ = M8((rbx + 0x58)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180417cd6;
  r8 = M64((rbx + 0x8));
  rdx = (u32)((rax + 0x3));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180792020;
  { u64 v_ = LIFT_CALL(ext::FUN_180140ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_180b1f5f0) = (u32)(M32((u64)ext::DAT_180b1f5f0) + 1);
L_180417cd6:;
  M8((rbx + 0x58)) = (u8)((u8)0x1u);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180417ce2:;
  M8((rbx + 0x58)) = (u8)((u8)0x0u);
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180417c90)

// FUNCTION: MAIN 0x180417cf0
extern "C" __declspec(safebuffers) void FUN_180417cf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180417d47;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rdx;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180417bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  r8 = (rbx + 0x8);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u64)ext::DAT_1809a8c40;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_18079a4b0;
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10)) = (u32)((u32)rax);
  M8((rbx + 0x58)) = (u8)((u8)0x0u);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
L_180417d47:;
  LIFT_RET
}
LIFT_STUB(FUN_180417cf0)

// FUNCTION: MAIN 0x1804181a0
extern "C" __declspec(safebuffers) void FUN_1804181a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rcx = rcx - (u64)0x60ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804181c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804181a0)

// FUNCTION: MAIN 0x1804182a0
extern "C" __declspec(safebuffers) void FUN_1804182a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rbx = 0, rsi = 0, rdi = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rcx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x50)) = (u64)(rbx);
  M64((rsp + 0x58)) = (u64)(rsi);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180417ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_1806b0d78;
  M64((rdi)) = (u64)(rax);
  rax = (u64)ext::DAT_1806b0db0;
  M64((rdi + 0x60)) = (u64)(rax);
  rbx = (rdi + 0x68);
  M64((rsp + 0x48)) = (u64)(rbx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180417ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_1806b0ce8;
  M64((rbx)) = (u64)(rax);
  rax = (u64)ext::DAT_1806b0d20;
  M64((rbx + 0x60)) = (u64)(rax);
  rcx = (rbx + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b23e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0xe0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b23e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x110);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b23e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rdi + 0x1d0);
  M64((rsp + 0x48)) = (u64)(rbx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180417ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_1806b0c90;
  M64((rbx)) = (u64)(rax);
  rax = (u64)ext::DAT_1806b0cc8;
  M64((rbx + 0x60)) = (u64)(rax);
  rcx = (rbx + 0x68);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b23e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rdi + 0x2a0);
  M64((rsp + 0x48)) = (u64)(rbx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180417ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_1806b0d40;
  M64((rbx)) = (u64)(rax);
  rax = rdi;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804182a0)

// FUNCTION: MAIN 0x180418420
extern "C" __declspec(safebuffers) void FUN_180418420_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)((s32)(s8)M8((rcx + 0x50)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804184c8;
  r8 = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rdx = (u32)(M32((r8 + rax * 4 + 0x4184cc + ((u64)ext::DAT_1804184cc - (u64)&__ImageBase - 0x4184cc))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x418445: goto L_180418445; case 0x418458: goto L_180418458; case 0x418464: goto L_180418464; case 0x418472: goto L_180418472; case 0x41847d: goto L_18041847d; case 0x41848b: goto L_18041848b; case 0x418496: goto L_180418496; case 0x4184a1: goto L_1804184a1; case 0x4184af: goto L_1804184af; case 0x4184bd: goto L_1804184bd; case 0x4184c8: goto L_1804184c8; default: LIFT_TRAP(); return; }
L_180418445:;
  { u64 a_ = M64((rcx + 0x8)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804184c8;
  rcx = rcx + (u64)0xa0ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8260, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180418458:;
  { u64 a_ = M64((rcx + 0x8)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804184c8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804199e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180418464:;
  rcx = M64((rcx + 0x90));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180418472:;
  rcx = M64((rcx + 0x68));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18041847d:;
  rcx = M64((rcx + 0x88));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18041848b:;
  rcx = M64((rcx + 0x70));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180418496:;
  rcx = M64((rcx + 0x78));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804184a1:;
  rcx = M64((rcx + 0x80));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804184af:;
  rcx = M64((rcx + 0x98));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804184bd:;
  rcx = M64((rcx + 0x60));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804184c8:;
  LIFT_RET
}
LIFT_STUB(FUN_180418420)

// FUNCTION: MAIN 0x180418660
extern "C" __declspec(safebuffers) void FUN_180418660_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  M64((rsp + 0x38)) = (u64)(rdi);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180417d50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s8)M8((rbx + 0x50));
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  { u32 a_ = (u32)rax, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180418725;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x4187f4 + ((u64)ext::DAT_1804187f4 - (u64)&__ImageBase - 0x4187f4))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x418697: goto L_180418697; case 0x4186a4: goto L_1804186a4; case 0x4186ae: goto L_1804186ae; case 0x4186b8: goto L_1804186b8; case 0x4186d0: goto L_1804186d0; case 0x4186da: goto L_1804186da; case 0x4186e3: goto L_1804186e3; case 0x4186e9: goto L_1804186e9; case 0x4186f2: goto L_1804186f2; case 0x4186f8: goto L_1804186f8; case 0x4186fe: goto L_1804186fe; case 0x418707: goto L_180418707; case 0x418710: goto L_180418710; default: LIFT_TRAP(); return; }
L_180418697:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804189a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180418725;
L_1804186a4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180418d20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180418725;
L_1804186ae:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804199e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180418725;
L_1804186b8:;
  rdx = (u64)ext::DAT_1806b1010;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180417cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x50)) = (u32)((u32)0x0u);
  goto L_180418725;
L_1804186d0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180418830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180418725;
L_1804186da:;
  rcx = M64((rbx + 0x90));
  goto L_180418714;
L_1804186e3:;
  rcx = M64((rbx + 0x68));
  goto L_180418714;
L_1804186e9:;
  rcx = M64((rbx + 0x88));
  goto L_180418714;
L_1804186f2:;
  rcx = M64((rbx + 0x70));
  goto L_180418714;
L_1804186f8:;
  rcx = M64((rbx + 0x78));
  goto L_180418714;
L_1804186fe:;
  rcx = M64((rbx + 0x80));
  goto L_180418714;
L_180418707:;
  rcx = M64((rbx + 0x98));
  goto L_180418714;
L_180418710:;
  rcx = M64((rbx + 0x60));
L_180418714:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rdi = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804111a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180418725:;
  { u8 a_ = M8((rbx + 0x50)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804187b4;
  rdx = (u32)((u32)0x27u);
  M64((rsp + 0x30)) = (u64)(rsi);
  rcx = (rbx + 0xa0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)rcx; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180418778;
L_180418760:;
  r8 = (u32)(M32((rbx + 0x4c)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1eu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x4c)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180418760;
L_180418778:;
  rdx = (u32)((u32)0x28u);
  rcx = (rbx + 0xa0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x30));
  rcx = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)rcx; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804187b4;
L_1804187a0:;
  rdx = (u32)(M32((rbx + 0x4c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x4c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804187a0;
L_1804187b4:;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdi = M64((rsp + 0x38));
  if (zf) goto L_1804187c9;
  M32((rbx + 0x50)) = (u32)((u32)0xau);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_1804187d8;
L_1804187c9:;
  rax = (u32)(M8((rbx + 0x50)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x2u);
  { u8 a_ = (u8)rax, b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804187e4;
  rdx = (u32)((u32)0x2u);
L_1804187d8:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  { u64 v_ = LIFT_CALL(ext::FUN_180416fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804187e4:;
  rax = (u32)(M32((rbx + 0x4c)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180418660)

// FUNCTION: MAIN 0x1804189a0
extern "C" __declspec(safebuffers) void FUN_1804189a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r12 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xa0ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x70)) = (u64)(rax);
  { u8 a_ = M8((rcx + 0x51)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_180418d07;
  { u64 v_ = LIFT_CALL(ext::FUN_180417c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180418d07;
  r8 = M64((rbx + 0x8));
  rdx = (u32)((u32)0x8u);
  rcx = M64((u64)ext::DAT_18079ba28);
  M64((rsp + 0xb8)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b87a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rbp = (rbx + 0xa0);
  rcx = rbp;
  rdx = (u32)((r8 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180418cff;
  M64((rsp + 0xc0)) = (u64)(rsi);
  rdx = (u32)((u32)0x8u);
  M64((rsp + 0x90)) = (u64)(r12);
  rcx = rbp;
  M64((rsp + 0x88)) = (u64)(r14);
  M64((rsp + 0x80)) = (u64)(r15);
  r8 = (u32)((rdx - 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x22u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x23u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x16u);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x24)) = (u32)((u32)rcx);
  rcx = (rsp + 0x20);
  M64((rsp + 0x28)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rsp + 0x20);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbx + 0xd4)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd8)) = (u32)((u32)rax);
  r12 = (u32)((u32)r12 ^ (u32)r12);
  rax = M64((rbx + 0x60));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180418af2;
  rax = rax + (u64)0x60ull;
  M64((rsp + 0x30)) = (u64)(rax);
  goto L_180418af7;
L_180418af2:;
  M64((rsp + 0x30)) = (u64)(r12);
L_180418af7:;
  rax = M64((rbx + 0x70));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180418b0b;
  rax = rax + (u64)0x60ull;
  M64((rsp + 0x38)) = (u64)(rax);
  goto L_180418b10;
L_180418b0b:;
  M64((rsp + 0x38)) = (u64)(r12);
L_180418b10:;
  rax = M64((rbx + 0x68));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180418b24;
  rax = rax + (u64)0x60ull;
  M64((rsp + 0x40)) = (u64)(rax);
  goto L_180418b29;
L_180418b24:;
  M64((rsp + 0x40)) = (u64)(r12);
L_180418b29:;
  rax = M64((rbx + 0x78));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180418b3d;
  rax = rax + (u64)0x60ull;
  M64((rsp + 0x48)) = (u64)(rax);
  goto L_180418b42;
L_180418b3d:;
  M64((rsp + 0x48)) = (u64)(r12);
L_180418b42:;
  rax = M64((rbx + 0x90));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180418b59;
  rax = rax + (u64)0x60ull;
  M64((rsp + 0x50)) = (u64)(rax);
  goto L_180418b5e;
L_180418b59:;
  M64((rsp + 0x50)) = (u64)(r12);
L_180418b5e:;
  rax = M64((rbx + 0x88));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180418b75;
  rax = rax + (u64)0x60ull;
  M64((rsp + 0x58)) = (u64)(rax);
  goto L_180418b7a;
L_180418b75:;
  M64((rsp + 0x58)) = (u64)(r12);
L_180418b7a:;
  rax = M64((rbx + 0x98));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180418b91;
  rax = rax + (u64)0x60ull;
  M64((rsp + 0x60)) = (u64)(rax);
  goto L_180418b96;
L_180418b91:;
  M64((rsp + 0x60)) = (u64)(r12);
L_180418b96:;
  rax = M64((rbx + 0x80));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180418bad;
  rax = rax + (u64)0x60ull;
  M64((rsp + 0x68)) = (u64)(rax);
  goto L_180418bb2;
L_180418bad:;
  M64((rsp + 0x68)) = (u64)(r12);
L_180418bb2:;
  rsi = (u32)((u32)0x50u);
  M64((rsp + 0x98)) = (u64)(rdi);
  r15 = (rsp + 0x30);
L_180418bc4:;
  r14 = M64((r15));
  rcx = r14;
  rax = M64((r14));
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbp;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180418c0c;
  rdx = (u32)((rsi - 0x4f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rsi - 0x47));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14));
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180418c2f;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rsi);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180418c2f;
L_180418c0c:;
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi - 0x3f));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi - 0x10));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x26u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180418c2f:;
  rdx = (u32)((rsi + 0x10));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x24u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi + 1);
  r15 = r15 + (u64)0x8ull;
  rax = (u32)((rsi - 0x50));
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180418bc4;
  rdx = (u32)(M8((rbx + 0xd0)));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x68u);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x60u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0xd0)));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x69u);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x40u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0xd0)));
  rcx = rbp;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x60u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x48)));
  r15 = M64((rsp + 0x80));
  r14 = M64((rsp + 0x88));
  rdi = M64((rsp + 0x98));
  rsi = M64((rsp + 0xc0));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180418ceb;
  { u32 a_ = (u32)rcx, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180418cd0;
  { u32 a_ = (u32)rcx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180418ceb;
  M32((rbx + 0x48)) = (u32)((u32)r12);
  M8((rbx + 0xd0)) = (u8)((u8)0x1u);
  M32((rbx + 0x50)) = (u32)((u32)0xbu);
  goto L_180418cf7;
L_180418cd0:;
  rax = M64((rbx + 0x60));
  M32((rax + 0x48)) = (u32)((u32)rcx);
  M32((rbx + 0x48)) = (u32)((u32)r12);
  M8((rbx + 0xd0)) = (u8)((u8)r12);
  M32((rbx + 0x50)) = (u32)((u32)0xbu);
  goto L_180418cf7;
L_180418ceb:;
  M8((rbx + 0x50)) = (u8)(M8((rbx + 0x50)) + 1);
  M16((rbx + 0x51)) = (u16)((u16)r12);
  M8((rbx + 0x53)) = (u8)((u8)r12);
L_180418cf7:;
  r12 = M64((rsp + 0x90));
L_180418cff:;
  rbp = M64((rsp + 0xb8));
L_180418d07:;
  rcx = M64((rsp + 0x70));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0xa0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804189a0)

// FUNCTION: MAIN 0x180418d20
extern "C" __declspec(safebuffers) void FUN_180418d20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rsp - 0x4f);
  rsp = rsp - (u64)0xc8ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x37)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804185d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18041994d;
  M64((rsp + 0xe8)) = (u64)(rbx);
  rdx = (u32)((u32)0x27u);
  M64((rsp + 0xf0)) = (u64)(rsi);
  M64((rsp + 0xf8)) = (u64)(r14);
  r14 = (rdi + 0xa0);
  rcx = r14;
  M64((rsp + 0xc0)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x28u);
  rcx = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)rcx; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx & (u8)0x1u);
  rbx = (u32)((u8)rcx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)0x0u);
  r15 = ((u64)&__ImageBase);
  rcx = (u32)(M32((rax + 0xa8)));
  rax = (u32)((u32)rsi);
  { u32 a_ = (u32)rcx; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(!zf ? (u32)rbx : (u32)rax);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041964c;
  rdx = (u32)((rsi + 0x4a));
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp - 0x39)));
  r9 = (rbp - 0x21);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x31);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x31);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx | (u32)0xffffffffu);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180418f22;
  rax = M64((rdi + 0x60));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180418e10;
  rax = rax + (u64)0x60ull;
  M64((rbp - 0x9)) = (u64)(rax);
  goto L_180418e14;
L_180418e10:;
  M64((rbp - 0x9)) = (u64)(rsi);
L_180418e14:;
  rax = M64((rdi + 0x70));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180418e27;
  rax = rax + (u64)0x60ull;
  M64((rbp - 0x1)) = (u64)(rax);
  goto L_180418e2b;
L_180418e27:;
  M64((rbp - 0x1)) = (u64)(rsi);
L_180418e2b:;
  rax = M64((rdi + 0x68));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180418e3e;
  rax = rax + (u64)0x60ull;
  M64((rbp + 0x7)) = (u64)(rax);
  goto L_180418e42;
L_180418e3e:;
  M64((rbp + 0x7)) = (u64)(rsi);
L_180418e42:;
  rax = M64((rdi + 0x78));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180418e55;
  rax = rax + (u64)0x60ull;
  M64((rbp + 0xf)) = (u64)(rax);
  goto L_180418e59;
L_180418e55:;
  M64((rbp + 0xf)) = (u64)(rsi);
L_180418e59:;
  rax = M64((rdi + 0x90));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180418e6f;
  rax = rax + (u64)0x60ull;
  M64((rbp + 0x17)) = (u64)(rax);
  goto L_180418e73;
L_180418e6f:;
  M64((rbp + 0x17)) = (u64)(rsi);
L_180418e73:;
  rax = M64((rdi + 0x88));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180418e89;
  rax = rax + (u64)0x60ull;
  M64((rbp + 0x1f)) = (u64)(rax);
  goto L_180418e8d;
L_180418e89:;
  M64((rbp + 0x1f)) = (u64)(rsi);
L_180418e8d:;
  rax = M64((rdi + 0x98));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180418ea3;
  rax = rax + (u64)0x60ull;
  M64((rbp + 0x27)) = (u64)(rax);
  goto L_180418ea7;
L_180418ea3:;
  M64((rbp + 0x27)) = (u64)(rsi);
L_180418ea7:;
  rax = M64((rdi + 0x80));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180418ebd;
  rax = rax + (u64)0x60ull;
  M64((rbp + 0x2f)) = (u64)(rax);
  goto L_180418ec1;
L_180418ebd:;
  M64((rbp + 0x2f)) = (u64)(rsi);
L_180418ec1:;
  rax = (s64)(s8)M8((rdi + 0xd0));
  rcx = M64((rbp + rax * 8 - 0x9));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180418f0f;
  rbx = (u32)((u32)rbx | (u32)0xffffffffu);
  M32((rdi + 0x50)) = (u32)((u32)0xbu);
  r9 = (u32)((u32)rbx);
  M16((rsp + 0x20)) = (u16)((u16)rbx);
  r8 = (u32)((u32)0x84u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18041992d;
L_180418f0f:;
  r9 = (u32)((u32)rbx);
  M16((rsp + 0x20)) = (u16)((u16)rbx);
  r8 = (u32)((u32)0x95u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180418f22:;
  rax = (s64)(s8)M8((rdi + 0xd0));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180419572;
  rcx = (u32)(M32((r15 + rax * 4 + 0x419964 + ((u64)ext::DAT_180419964 - (u64)&__ImageBase - 0x419964))));
  rcx = rcx + r15;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x418f40: goto L_180418f40; case 0x419047: goto L_180419047; case 0x419129: goto L_180419129; case 0x419203: goto L_180419203; case 0x41929b: goto L_18041929b; case 0x419364: goto L_180419364; case 0x41943e: goto L_18041943e; case 0x419500: goto L_180419500; default: LIFT_TRAP(); return; }
L_180418f40:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp - 0x39)));
  r9 = (rbp - 0x21);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x31);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x31);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180418f82;
  M8((rdi + 0xd0)) = (u8)((u8)0x1u);
  goto L_180419572;
L_180418f82:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x31);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp - 0x39)));
  r9 = (rbp - 0x31);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x29)) = (u64)((u64)0x8000ull);
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180418fcc;
  M8((rdi + 0xd0)) = (u8)((u8)0x4u);
  goto L_180419572;
L_180418fcc:;
  rdx = (u32)((u32)0x4cu);
  rcx = (rbp - 0x31);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp - 0x39)));
  r9 = (rbp - 0x31);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x29)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180418ffc:;
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180419572;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r9 = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x85u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  { u64 v_ = LIFT_CALL(ext::FUN_180416840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180419572;
L_180419047:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x31);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp - 0x39)));
  r9 = (rbp - 0x31);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x29)) = (u64)((u64)0x8000ull);
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180419091;
L_180419085:;
  M8((rdi + 0xd0)) = (u8)((u8)0x5u);
  goto L_180419572;
L_180419091:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x31);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp - 0x39)));
  r9 = (rbp - 0x31);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x29)) = (u64)((u64)0x2000ull);
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804190db;
L_1804190cf:;
  M8((rdi + 0xd0)) = (u8)((u8)0x2u);
  goto L_180419572;
L_1804190db:;
  rdx = (u32)((u32)0x4cu);
  rcx = (rbp - 0x31);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp - 0x39)));
  r9 = (rbp - 0x31);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x29)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180419572;
  M8((rdi + 0xd0)) = (u8)((u8)rsi);
  goto L_180419572;
L_180419129:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x31);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp - 0x39)));
  r9 = (rbp - 0x31);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x29)) = (u64)((u64)0x8000ull);
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041956b;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x31);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp - 0x39)));
  r9 = (rbp - 0x31);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x29)) = (u64)((u64)0x2000ull);
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804191b5;
  M8((rdi + 0xd0)) = (u8)((u8)0x3u);
  goto L_180419572;
L_1804191b5:;
  rdx = (u32)((u32)0x4cu);
  rcx = (rbp - 0x31);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp - 0x39)));
  r9 = (rbp - 0x31);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x29)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180419572;
  M8((rdi + 0xd0)) = (u8)((u8)0x1u);
  goto L_180419572;
L_180419203:;
  rdx = (u32)((u32)0x4cu);
  rcx = (rbp - 0x31);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp - 0x39)));
  r9 = (rbp - 0x31);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x29)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18041924d;
  M8((rdi + 0xd0)) = (u8)((u8)0x2u);
  goto L_180419572;
L_18041924d:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x31);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp - 0x39)));
  r9 = (rbp - 0x31);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x29)) = (u64)((u64)0x8000ull);
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180419572;
  M8((rdi + 0xd0)) = (u8)((u8)0x7u);
  goto L_180419572;
L_18041929b:;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x31);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp - 0x39)));
  r9 = (rbp - 0x31);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x29)) = (u64)((u64)0x4000ull);
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804192e5;
  M8((rdi + 0xd0)) = (u8)((u8)rsi);
  goto L_180419572;
L_1804192e5:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x31);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp - 0x39)));
  r9 = (rbp - 0x31);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x29)) = (u64)((u64)0x2000ull);
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18041932f;
  M8((rdi + 0xd0)) = (u8)((u8)0x5u);
  goto L_180419572;
L_18041932f:;
  rdx = (u32)((u32)0x4cu);
  rcx = (rbp - 0x31);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp - 0x39)));
  r9 = (rbp - 0x31);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x29)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180418ffc;
L_180419364:;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x31);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp - 0x39)));
  r9 = (rbp - 0x31);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x29)) = (u64)((u64)0x4000ull);
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804193ae;
  M8((rdi + 0xd0)) = (u8)((u8)0x1u);
  goto L_180419572;
L_1804193ae:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x31);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp - 0x39)));
  r9 = (rbp - 0x31);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x29)) = (u64)((u64)0x2000ull);
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041956b;
  rdx = (u32)((u32)0x4cu);
  rcx = (rbp - 0x31);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp - 0x39)));
  r9 = (rbp - 0x31);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x29)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180419572;
  M8((rdi + 0xd0)) = (u8)((u8)0x4u);
  goto L_180419572;
L_18041943e:;
  rdx = (u32)((u32)0x4cu);
  rcx = (rbp - 0x31);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp - 0x39)));
  r9 = (rbp - 0x31);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x29)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x19)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180419085;
  { u64 a_ = M64((rbp - 0x21)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180419085;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp - 0x39)));
  r9 = (rbp - 0x21);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x19)) = (u64)((u64)0x4000ull);
  rcx = (rbp - 0x31);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x29)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804190cf;
  { u64 a_ = M64((rbp - 0x31)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804190cf;
  rdx = (u32)(M8((rbp - 0x39)));
  r9 = (rbp - 0x21);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x21)) = (u64)(rsi);
  rcx = (rbp - 0x31);
  M64((rbp - 0x19)) = (u64)((u64)0x2000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x29)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804194f7;
  { u64 a_ = M64((rbp - 0x31)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180419572;
L_1804194f7:;
  M8((rdi + 0xd0)) = (u8)((u8)0x7u);
  goto L_180419572;
L_180419500:;
  rdx = (u32)(M8((rbp - 0x39)));
  r9 = (rbp - 0x21);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x21)) = (u64)(rsi);
  rcx = (rbp - 0x31);
  M64((rbp - 0x19)) = (u64)((u64)0x1000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x29)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041956b;
  { u64 a_ = M64((rbp - 0x31)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041956b;
  rdx = (u32)(M8((rbp - 0x39)));
  r9 = (rbp - 0x21);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x21)) = (u64)(rsi);
  rcx = (rbp - 0x31);
  M64((rbp - 0x19)) = (u64)((u64)0x4000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x29)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180419562;
  { u64 a_ = M64((rbp - 0x31)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180419572;
L_180419562:;
  M8((rdi + 0xd0)) = (u8)((u8)0x3u);
  goto L_180419572;
L_18041956b:;
  M8((rdi + 0xd0)) = (u8)((u8)0x6u);
L_180419572:;
  rdx = (u32)(M8((rdi + 0xd1)));
  { u8 a_ = (u8)rdx, b_ = M8((rdi + 0xd0)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041963f;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x60u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0xd1)));
  rcx = r14;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x60u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0xd1)));
  rcx = r14;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x40u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0xd1)));
  rcx = r14;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x40u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0xd1)));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x24u);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x60u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0xd0)));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x68u);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x60u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0xd0)));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x69u);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x40u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0xd0)));
  rcx = r14;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x60u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r9 = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18041963f:;
  rax = (u32)(M8((rdi + 0xd0)));
  M8((rdi + 0xd1)) = (u8)((u8)rax);
L_18041964c:;
  r8 = (u32)((u32)0x2000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x19u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2001u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1au);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2002u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1bu);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2003u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1cu);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2007u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x20u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2006u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1fu);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2004u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1du);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2005u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1eu);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x60));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804196df;
  rax = rax + (u64)0x60ull;
  M64((rbp - 0x9)) = (u64)(rax);
  goto L_1804196e3;
L_1804196df:;
  M64((rbp - 0x9)) = (u64)(rsi);
L_1804196e3:;
  rax = M64((rdi + 0x70));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804196f6;
  rax = rax + (u64)0x60ull;
  M64((rbp - 0x1)) = (u64)(rax);
  goto L_1804196fa;
L_1804196f6:;
  M64((rbp - 0x1)) = (u64)(rsi);
L_1804196fa:;
  rax = M64((rdi + 0x68));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041970d;
  rax = rax + (u64)0x60ull;
  M64((rbp + 0x7)) = (u64)(rax);
  goto L_180419711;
L_18041970d:;
  M64((rbp + 0x7)) = (u64)(rsi);
L_180419711:;
  rax = M64((rdi + 0x78));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180419724;
  rax = rax + (u64)0x60ull;
  M64((rbp + 0xf)) = (u64)(rax);
  goto L_180419728;
L_180419724:;
  M64((rbp + 0xf)) = (u64)(rsi);
L_180419728:;
  rax = M64((rdi + 0x90));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041973e;
  rax = rax + (u64)0x60ull;
  M64((rbp + 0x17)) = (u64)(rax);
  goto L_180419742;
L_18041973e:;
  M64((rbp + 0x17)) = (u64)(rsi);
L_180419742:;
  rax = M64((rdi + 0x88));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180419758;
  rax = rax + (u64)0x60ull;
  M64((rbp + 0x1f)) = (u64)(rax);
  goto L_18041975c;
L_180419758:;
  M64((rbp + 0x1f)) = (u64)(rsi);
L_18041975c:;
  rax = M64((rdi + 0x98));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180419772;
  rax = rax + (u64)0x60ull;
  M64((rbp + 0x27)) = (u64)(rax);
  goto L_180419776;
L_180419772:;
  M64((rbp + 0x27)) = (u64)(rsi);
L_180419776:;
  rax = M64((rdi + 0x80));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041978c;
  rax = rax + (u64)0x60ull;
  M64((rbp + 0x2f)) = (u64)(rax);
  goto L_180419790;
L_18041978c:;
  M64((rbp + 0x2f)) = (u64)(rsi);
L_180419790:;
  rax = (s64)(s8)M8((rdi + 0xd0));
  rcx = M64((rbp + rax * 8 - 0x9));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804197b8;
  r8 = (u32)((s32)(s8)M8((rdi + 0xd0)));
  r8 = (u32)((u32)r8 + (u32)0x2008u);
  goto L_1804197be;
L_1804197b8:;
  r8 = (u32)((u32)0x2010u);
L_1804197be:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x25u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s8)M8((rdi + 0xd0));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180419820;
  rcx = (u32)(M32((r15 + rax * 4 + 0x419984 + ((u64)ext::DAT_180419984 - (u64)&__ImageBase - 0x419984))));
  rcx = rcx + r15;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x4197ea: goto L_1804197ea; case 0x4197f1: goto L_1804197f1; case 0x4197f8: goto L_1804197f8; case 0x4197ff: goto L_1804197ff; case 0x419806: goto L_180419806; case 0x41980d: goto L_18041980d; case 0x419814: goto L_180419814; case 0x41981b: goto L_18041981b; default: LIFT_TRAP(); return; }
L_1804197ea:;
  rsi = (u32)((u32)0x30u);
  goto L_180419820;
L_1804197f1:;
  rsi = (u32)((u32)0x31u);
  goto L_180419820;
L_1804197f8:;
  rsi = (u32)((u32)0x32u);
  goto L_180419820;
L_1804197ff:;
  rsi = (u32)((u32)0x33u);
  goto L_180419820;
L_180419806:;
  rsi = (u32)((u32)0x37u);
  goto L_180419820;
L_18041980d:;
  rsi = (u32)((u32)0x36u);
  goto L_180419820;
L_180419814:;
  rsi = (u32)((u32)0x34u);
  goto L_180419820;
L_18041981b:;
  rsi = (u32)((u32)0x35u);
L_180419820:;
  rdx = (u32)((u32)rsi);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x22u);
  rcx = r14;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x3c)));
  rdx = (u32)((u32)rsi);
  M32((rax + 0x3c)) = (u32)((u32)rcx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x22u);
  rcx = r14;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x40)));
  M32((rax + 0x40)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  { u32 a_ = M32((rdi + 0xd8)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804198c3;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rbp - 0x31)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x16u);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbp - 0x2d)) = (u32)((u32)rcx);
  rcx = (rbp - 0x31);
  M64((rbp - 0x29)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rbp - 0x31);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd8)) = (u32)((u32)rbx);
L_1804198c3:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rax + 0x20c)));
  { u32 a_ = M32((rdi + 0xd4)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041992d;
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rbp - 0x31)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x16u);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbp - 0x2d)) = (u32)((u32)rcx);
  rcx = (rbp - 0x31);
  M64((rbp - 0x29)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rbp - 0x31);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rdi + 0xd4)) = (u32)((u32)rcx);
L_18041992d:;
  r14 = M64((rsp + 0xf8));
  rsi = M64((rsp + 0xf0));
  rbx = M64((rsp + 0xe8));
  r15 = M64((rsp + 0xc0));
L_18041994d:;
  rcx = M64((rbp + 0x37));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0xc8ull;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180418d20)

// FUNCTION: MAIN 0x18041a8d0
extern "C" __declspec(safebuffers) void FUN_18041a8d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x20ull;
  rsi = (u32)((u32)rdx);
  rbp = rcx;
  r14 = (u32)((u32)0x30u);
  rcx = rcx + (u64)0x18ull;
  rdx = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r14 - 0x20));
  rbx = rax;
  rcx = (rbp + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x20)));
  xmm1 = _mm_load_ss(MF((rax + 0x14)));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18041a92f;
  rsi = (u32)((u32)rsi + 1);
  goto L_18041a93e;
L_18041a92f:;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806753ec)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18041a93e;
  rsi = (u32)((u32)rsi - 1);
L_18041a93e:;
  rax = (s64)(s32)(u32)rsi;
  r8 = ((u64)&__ImageBase);
  rax = rax + rax;
  rdx = (u32)((s32)(s16)M16((r8 + rax * 8 + 0x7a90ce + ((u64)ext::DAT_1807a90ce - (u64)&__ImageBase - 0x7a90ce))));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_18041a960;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  goto L_18041aa3f;
L_18041a960:;
  rax = (u32)((s32)(s8)M8((rbp + 0xe0)));
  rcx = (u32)((rax + rax * 4));
  rax = (u32)((s32)(s8)M8((rbp + 0xe2)));
  rcx = (u32)((u32)rcx + (u32)rax);
  rax = (u32)((s32)(s8)M8((rbp + 0xe1)));
  rax = (u32)((u32)rax + (u32)rcx);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M8((rax + r8 + 0xb20420 + ((u64)ext::DAT_180b20420 - (u64)&__ImageBase - 0xb20420))));
  { u32 a_ = (u32)rdx, b_ = (u32)0x2fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041a9be;
  { u8 a_ = M8((u64)ext::DAT_180b217e6), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041a9a4;
  rax = (u32)(M32((u64)ext::DAT_180b217d8));
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)(!zf ? (u32)r14 : (u32)rdx);
L_18041a9a4:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041a9b0;
  rdx = (u32)((u32)rcx);
  goto L_18041aa3d;
L_18041a9b0:;
  { u32 a_ = (u32)rcx, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041aa3d;
  rdx = (u32)((u32)r14);
  goto L_18041aa3d;
L_18041a9be:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x42u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041aa3d;
  r8 = (u32)(M32((u64)ext::DAT_180b217e8));
  r10 = (u32)((rdx + 0x3));
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041aa1b;
  r9 = (u32)(M32((u64)ext::DAT_180b217dc));
  rax = (u32)((u32)r9);
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041aa1b;
  rax = (u32)((u32)r8);
  rdx = (u32)((r10 - 0x2));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041aa1b;
  rax = (u32)((u32)r9);
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041aa1b;
  { u32 a_ = (u32)r8; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  rdx = (u32)((r10 - 0x1));
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041aa1b;
  { u32 a_ = (u32)r9; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  { u8 a_ = (u8)r9, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)(!zf ? (u32)r10 : (u32)rdx);
L_18041aa1b:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x42u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041aa24;
  rdx = (u32)((u32)rcx);
  goto L_18041aa3d;
L_18041aa24:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x43u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041aa2d;
  rdx = (u32)((u32)rcx);
  goto L_18041aa3d;
L_18041aa2d:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x44u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041aa36;
  rdx = (u32)((u32)rcx);
  goto L_18041aa3d;
L_18041aa36:;
  { u32 a_ = (u32)rcx, b_ = (u32)r10; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)(zf ? (u32)r10 : (u32)rdx);
L_18041aa3d:;
  rax = (u32)((u32)rdx);
L_18041aa3f:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rdi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18041a8d0)

// FUNCTION: MAIN 0x18041ab00
extern "C" __declspec(safebuffers) void FUN_18041ab00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x20ull;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  rbp = (s64)(s32)(u32)r8;
  rcx = (u64)ext::DAT_180b20420;
  rdi = (u32)((u32)r14);
  rbp = rbp + rcx;
  rsi = rdx;
  rbx = (u32)((u32)0x1u);
L_18041ab35:;
  rdx = (u32)((rbx + 0x14));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rbx);
  rcx = rsi;
  M64((rax + 0xa0)) = (u64)(r14);
  { u8 a_ = M8((rdi + rbp)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041ab7f;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
L_18041ab61:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041ab61;
  goto L_18041abae;
L_18041ab7f:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
L_18041ab90:;
  r8 = (u32)(M32((rcx + 0xa8)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1du) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0xa8)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041ab90;
L_18041abae:;
  rbx = (u32)((u32)rbx + 1);
  rdi = rdi + 1;
  { u64 a_ = rdi, b_ = (u64)0x14ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18041ab35;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rdi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18041ab00)

// FUNCTION: MAIN 0x18041abe0
extern "C" __declspec(safebuffers) void FUN_18041abe0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp = rsp - (u64)0x80ull;
  { u8 a_ = M8((rcx + 0x50)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbp = rcx;
  if (!zf) goto L_18041ade3;
  M64((rax + 0x8)) = (u64)(rbx);
  rdx = (u32)((u32)0x2fu);
  M64((rax + 0x10)) = (u64)(rsi);
  rcx = rcx + (u64)0x18ull;
  M64((rax + 0x18)) = (u64)(rdi);
  M64((rax - 0x10)) = (u64)(r14);
  M64((rax - 0x18)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x18);
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rbp + 0x28));
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  r15 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b2490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b2490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8b30);
  r8 = rax;
  r9 = rbx;
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803dc210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b2490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  M64((rcx + 0x10)) = (u64)(rax);
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbfc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  rcx = (u64)ext::DAT_1809c15a0;
  r8 = (u32)((rdx + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x48)));
  rcx = (u64)ext::DAT_1809c15a0;
  xmm1 = _mm_load_ss(MF((rsi + 0x44)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x40)));
  rcx = (u64)ext::DAT_1809c15a0;
  xmm1 = _mm_load_ss(MF((rsi + 0x3c)));
  r9 = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0xa0));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rsi = M64((rsp + 0x98));
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041ad33;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac48));
  rax = (u32)((u32)rbx);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_1809c15a0;
  rax = (u32)(zf ? (u32)rdx : (u32)rax);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)rbx);
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rax = (u32)((u32)rax + 1);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((r15 + 0x2e4))));
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18041ad33:;
  rdx = (u32)(M16((rbp + 0x16c)));
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc0c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1809c15a0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ca850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x110);
  { u64 v_ = LIFT_CALL(ext::FUN_180432720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = M64((rsp + 0x70));
  r14 = M64((rsp + 0x78));
  { u8 a_ = M8((rbp + 0xa6)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041ada1;
  rcx = (rbp + 0xa8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x78);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18041ada1:;
  rcx = (rsp + 0x20);
  M16((rsp + 0x5c)) = (u16)((u16)rbx);
  M32((rsp + 0x58)) = (u32)((u32)rbx);
  M32((rsp + 0x60)) = (u32)((u32)rbx);
  M32((rsp + 0x64)) = (u32)((u32)0x1u);
  M32((rsp + 0x68)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  rcx = (rsp + 0x20);
  r8 = (u32)((rdx + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803dff60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x90));
L_18041ade3:;
  rsp = rsp + (u64)0x80ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18041abe0)

// FUNCTION: MAIN 0x18041b050
extern "C" __declspec(safebuffers) void FUN_18041b050_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = (u64)ext::DAT_180b20420;
  rdx = (u32)((u32)0xffu);
  rcx = rbx;
  r8 = (u32)((u32)0x50u);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 ^ (u8)r8);
  r11 = (u64)ext::DAT_180b217d4;
  M8((u64)ext::DAT_180b20470) = (u8)((u8)r8);
  r10 = (u64)ext::DAT_1806b1030;
  r9 = (u32)((u32)r9 ^ (u32)r9);
L_18041b090:;
  rax = (u32)((u32)r9);
  rcx = (u32)((u32)r9);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((r11 + rax * 4)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041b0d4;
  rax = (u32)((u32)rax ^ (u32)rax);
  rdx = r10;
L_18041b0b0:;
  rcx = (u32)((s32)(s8)M8((rdx)));
  { u32 a_ = (u32)rcx, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041b0c2;
  rcx = (s64)(s8)(u8)r8;
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + 1);
  M8((rcx + rbx)) = (u8)((u8)rax);
L_18041b0c2:;
  rax = (u32)((u32)rax + 1);
  rdx = rdx + (u64)0x4ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x47u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18041b0b0;
  M8((u64)ext::DAT_180b20470) = (u8)((u8)r8);
L_18041b0d4:;
  r9 = (u32)((u32)r9 + 1);
  { u32 a_ = (u32)r9, b_ = (u32)0x47u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18041b090;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18041b050)

// FUNCTION: MAIN 0x18041b330
extern "C" __declspec(safebuffers) void FUN_18041b330_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rdi = rcx;
  rax = (s64)(s32)(u32)rdx;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rcx = (u64)ext::DAT_1807a90c0;
  rax = rax + rcx;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((rax)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x5u);
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180140490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1806b11a8;
  rdx = (u32)((u32)rdx * (u32)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((r9 + 0x2));
  M32((rsp + 0x28)) = (u32)((u32)rdx);
  rdx = M64((rdi));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb8c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  M32((rdi + 0x8)) = (u32)((u32)rax);
  rax = M64((rdi + 0x10));
  M64((rax + 0xa0)) = (u64)((u64)0x0ull);
  M8((rdi + 0x20)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18041b330)

// FUNCTION: MAIN 0x18041b400
extern "C" __declspec(safebuffers) void FUN_18041b400_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rdi = rcx;
  rcx = (u32)((s32)(s8)M8((rcx + 0x53)));
  rdx = (u32)((u32)rcx);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041b451;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18041b5cd;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041b667;
  rcx = (rdi + 0x110);
  { u64 v_ = LIFT_CALL(ext::FUN_180432a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041b667;
  M16((rdi + 0x52)) = (u16)((u16)0x3u);
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18041b451:;
  rbx = (u32)((s32)(s8)M8((rdi + 0x16b)));
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M8((rdi + 0x53)) = (u8)((u8)rcx);
  rax = (u32)((s32)(s8)M8((rdi + 0xe0)));
  M64((rsp + 0x78)) = (u64)(rsi);
  rsi = ((u64)&__ImageBase);
  rcx = (u32)((rax + rax * 4));
  rax = (u32)((s32)(s8)M8((rdi + 0xe2)));
  rcx = (u32)((u32)rcx + (u32)rax);
  rax = (u32)((s32)(s8)M8((rdi + 0xe1)));
  rax = (u32)((u32)rax + (u32)rcx);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M8((rax + rsi + 0xb20420 + ((u64)ext::DAT_180b20420 - (u64)&__ImageBase - 0xb20420))));
  { u32 a_ = (u32)rbx, b_ = (u32)0x2fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041b49d;
  { u32 a_ = (u32)rcx, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041b4ab;
  goto L_18041b522;
L_18041b49d:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x30u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041b4b4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041b4ab;
  rbx = (u32)((u32)rcx);
  goto L_18041b522;
L_18041b4ab:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x30u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041b522;
  rbx = (u32)((u32)rcx);
  goto L_18041b522;
L_18041b4b4:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x42u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041b4cf;
  { u32 a_ = (u32)rcx, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041b522;
L_18041b4bd:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x43u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041b4c6;
  rbx = (u32)((u32)rcx);
  goto L_18041b522;
L_18041b4c6:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x44u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041b4eb;
  rbx = (u32)((u32)rcx);
  goto L_18041b522;
L_18041b4cf:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x43u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041b4dd;
  { u32 a_ = (u32)rcx, b_ = (u32)0x42u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041b4bd;
  rbx = (u32)((u32)rcx);
  goto L_18041b522;
L_18041b4dd:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x44u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041b4f4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x42u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041b4bd;
  rbx = (u32)((u32)rcx);
  goto L_18041b522;
L_18041b4eb:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x45u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041b522;
  rbx = (u32)((u32)rcx);
  goto L_18041b522;
L_18041b4f4:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x45u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041b522;
  { u32 a_ = (u32)rcx, b_ = (u32)0x42u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041b502;
  rbx = (u32)((u32)rcx);
  goto L_18041b522;
L_18041b502:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x43u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041b50b;
  rbx = (u32)((u32)rcx);
  goto L_18041b522;
L_18041b50b:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x44u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041b514;
  rbx = (u32)((u32)rcx);
  goto L_18041b522;
L_18041b514:;
  rax = (u32)((u32)rbx);
  rbx = (u32)((u32)0x45u);
  { u32 a_ = (u32)rcx, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u32)(zf ? (u32)rbx : (u32)rax);
  rbx = (u32)((u32)rax);
L_18041b522:;
  rax = (u32)((u32)rbx);
  r8 = (rsi + 0xb217e0 + ((u64)ext::DAT_180b217e0 - (u64)&__ImageBase - 0xb217e0));
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rbx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r9 = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)r9; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  r8 = (r8 + rax * 4);
L_18041b550:;
  rdx = (u32)(M32((r8)));
  rcx = (u32)((u32)r9);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041b550;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac48));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041b58c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18041b585;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041b57e;
  rcx = (u32)((u32)0x1u);
  goto L_18041b591;
L_18041b57e:;
  rcx = (u32)((u32)0x3u);
  goto L_18041b591;
L_18041b585:;
  rcx = (u32)((u32)0x2u);
  goto L_18041b591;
L_18041b58c:;
  rcx = (u32)((u32)0x4u);
L_18041b591:;
  { u64 v_ = LIFT_CALL(ext::FUN_180140490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = (rdi + 0x110);
  rax = (s64)(s32)(u32)rbx;
  r9 = (u64)ext::DAT_1806b1190;
  rax = (u32)((s32)(s8)M8((rsi + rax * 4 + 0x6b1030 + ((u64)ext::DAT_1806b1030 - (u64)&__ImageBase - 0x6b1030))));
  M16((rsp + 0x28)) = (u16)((u16)rax);
  M32((rsp + 0x20)) = (u32)((u32)rdx);
  rdx = (u32)((u32)0xcu);
  r8 = (u32)((rdx - 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_180433140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x78));
L_18041b5cd:;
  rcx = (rdi + 0x110);
  { u64 v_ = LIFT_CALL(ext::FUN_180432b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4bu);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad20);
  rcx = (rsp + 0x50);
  rax = rax & M64((rsp + 0x40));
  M64((rsp + 0x50)) = (u64)(rax);
  rax = M64((u64)ext::DAT_180b6ad28);
  rax = rax & M64((rsp + 0x48));
  M64((rsp + 0x58)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041b667;
  M8((rdi + 0x53)) = (u8)(M8((rdi + 0x53)) + 1);
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x110);
  { u64 v_ = LIFT_CALL(ext::FUN_180432f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x18);
  r8 = (u32)((u32)0x80808080u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18041b667:;
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18041b400)

// FUNCTION: MAIN 0x18041b830
extern "C" __declspec(safebuffers) void FUN_18041b830_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rdi = rcx;
  rcx = (u32)((s32)(s8)M8((rcx + 0x51)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041b985;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041b9a9;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180417c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041b9a9;
  r8 = M64((rdi + 0x8));
  rdx = (u32)((u32)0xcu);
  rcx = M64((u64)ext::DAT_18079ba28);
  M64((rsp + 0x40)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b87a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rbx = (rdi + 0x18);
  rcx = rbx;
  rdx = (u32)((r8 + 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  rcx = rbx;
  r8 = (u32)((rdx - 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b61a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x18u);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x24)) = (u32)((u32)rcx);
  rcx = (rsp + 0x20);
  M64((rsp + 0x28)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rsp + 0x20);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = (rsp + 0x20);
  r8 = (u32)((rdx + 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rdi + 0x160)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x50)) = (u8)(M8((rdi + 0x50)) + 1);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  M32((rdi + 0x164)) = (u32)((u32)rax);
  M16((rdi + 0x51)) = (u16)((u16)0x0u);
  M8((rdi + 0x53)) = (u8)((u8)0x0u);
  rdx = (u32)((r8 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x60));
  rcx = (rdi + 0x60);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rax);
  rcx = (rdi + 0x68);
  { u64 v_ = LIFT_CALL(ext::FUN_18041d9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x2e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x2a));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18041b985:;
  rdx = (u64)ext::DAT_1806b1178;
  M8((rdi + 0x168)) = (u8)((u8)0x0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180417cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18041b050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x51)) = (u8)(M8((rdi + 0x51)) + 1);
  M16((rdi + 0x52)) = (u16)((u16)0x0u);
L_18041b9a9:;
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18041b830)

// FUNCTION: MAIN 0x18041bb00
extern "C" __declspec(safebuffers) void FUN_18041bb00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  rdx = (u32)((u32)0x32u);
  rcx = rcx + (u64)0x10ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbx + 0x10);
  rbp = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbx + 0x40);
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = rax;
  rax = (u32)((s32)(s8)M8((rbx + 0x7d)));
  rdx = (u32)((u32)rax);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041bc08;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18041bbb7;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041bd1a;
  rdx = (u32)((u32)0x34u);
  rcx = (rbx + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)r8; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041bd1a;
  r8 = (u32)((s32)(s8)M8((rbx + 0x7a)));
  rcx = (rbx + 0x10);
  rax = (u32)((s32)(s8)M8((u64)ext::DAT_180b20470));
  r8 = (u32)((u32)r8 + (u32)0x14u);
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  M16((rbx + 0x7c)) = (u16)((u16)0x2u);
  rdx = (u32)((u32)0x34u);
  r8 = (r8 & ~0xffull) | (u8)((u8)((sf != of)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18041bd1a;
L_18041bbb7:;
  xmm0 = _mm_load_ss(MF((rsi + 0x20)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c0c)));
  _mm_store_ss(MF((rsi + 0x20)), xmm0);
  xmm0 = _mm_load_ss(MF((r14 + 0x20)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c0c)));
  _mm_store_ss(MF((r14 + 0x20)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp + 0x20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0x20))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18041bd1a;
  M8((rbx + 0x7d)) = (u8)(M8((rbx + 0x7d)) + 1);
  rcx = (rbx + 0x40);
  rax = (u32)(M32((rbp + 0x20)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsi + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18041bd1a;
L_18041bc08:;
  r8 = (u32)((s32)(s8)M8((rbx + 0x79)));
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rbx + 0x7d)) = (u8)((u8)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18041d7e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s8)M8((rbx + 0x7a)));
  rdx = (rbx + 0x10);
  r8 = (u32)((u32)r8 + (u32)0x14u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18041dcc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x20)));
  rcx = (rbx + 0x40);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ae8)));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_store_ss(MF((rsi + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s8)M8((rbx + 0x7a)));
  rdx = (rbx + 0x40);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18041dcc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbp + 0x20)));
  rcx = (rbx + 0x10);
  M32((r14 + 0x20)) = (u32)((u32)rax);
  rdx = (u32)((u32)0x35u);
  M8((rbx + 0x7a)) = (u8)(M8((rbx + 0x7a)) + (u8)0x14u);
  { u8 a_ = M8((rbx + 0x7a)), b_ = (u8)0x14u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  r8 = (r8 & ~0xffull) | (u8)((u8)((sf == of)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x36u);
  rcx = (rbx + 0x10);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x33u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x36u);
  rcx = (rbx + 0x10);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x34u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x36u);
  rcx = (rbx + 0x10);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x34u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b31d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rbx + 0x78)));
  rdx = (u32)((s32)(s8)M8((rbx + 0x79)));
  rdx = (u32)((u32)rdx + 1);
  rcx = (u32)((rax + rax * 4));
  rdx = (u32)((u32)rdx + (u32)rcx);
  rcx = (rbx + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041bd1a;
L_18041bce0:;
  r8 = (u32)((s32)(s8)M8((rbx + 0x79)));
  rcx = rbx;
  rdx = (u32)((s32)(s8)M8((rbx + 0x78)));
  r8 = (u32)((u32)r8 - 1);
  { u64 v_ = LIFT_CALL(ext::FUN_18041d7e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rbx + 0x78)));
  rdx = (u32)((s32)(s8)M8((rbx + 0x79)));
  rdx = (u32)((u32)rdx + 1);
  rcx = (u32)((rax + rax * 4));
  rdx = (u32)((u32)rdx + (u32)rcx);
  rcx = (rbx + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18041bce0;
L_18041bd1a:;
  rbx = M64((rsp + 0x40));
  rbp = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18041bb00)

// FUNCTION: MAIN 0x18041c090
extern "C" __declspec(safebuffers) void FUN_18041c090_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[800];
  u64 rsp = (u64)frame + 552;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0xb0);
  rsp = rsp - (u64)0x1b0ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x78)) = (u64)(rax);
  rdx = (u32)((s32)(s8)M8((rcx + 0x52)));
  r15 = ((u64)&__ImageBase);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  rsi = rcx;
  rcx = (u32)((u32)rdx);
  r13 = (u32)((u32)0x2048u);
  rdi = (u32)((u32)0x80000000u);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041ccc3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18041cb65;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18041ca73;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18041c112;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041c960;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18041b400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18041c960;
L_18041c112:;
  rdx = (u32)((u32)0x30u);
  M64((rsp + 0x1e8)) = (u64)(r12);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = (u32)(M8((u64)ext::DAT_180b6ae6a));
  r15 = rax;
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18041c1af;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x68);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4eu);
  M64((rbp - 0x60)) = (u64)((u64)0x8000ull);
  rcx = (rbp - 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x40)));
  r9 = (rbp - 0x68);
  r8 = (rbp - 0x58);
  M64((rbp - 0x50)) = (u64)((u64)0x4000ull);
  rcx = (rbp + 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x40)));
  r9 = (rbp + 0x28);
  r8 = (u64)ext::DAT_180b6ad00;
  rcx = (rbp - 0x48);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x40)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041c1a7;
  { u64 a_ = M64((rbp - 0x48)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041c555;
L_18041c1a7:;
  r12 = (u32)(M8((u64)ext::DAT_180b6ae6a));
L_18041c1af:;
  { u8 a_ = 0, b_ = (u8)r12; u8 r_ = (u8)(0 - b_); sf = (u8)(r_ >> 7); r12 = (r12 & ~0xffull) | (u8)(r_); }
  _mm_storeu_ps(MF((rsp + 0x1a0)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x190)), xmm7);
  rbx = (u32)((u32)r14);
  _mm_storeu_ps(MF((rsp + 0x180)), xmm8);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  if (!sf) goto L_18041c206;
  rax = (u32)(M8((rsi + 0x169)));
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((!zf & (sf == of))) goto L_18041c1eb;
  if (!zf) goto L_18041c1fb;
  xmm0 = _mm_load_ss(MF((r15 + 0x20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18041c1fb;
L_18041c1eb:;
  rbx = (u32)((s32)(s8)(u8)r12);
  rbx = (u32)((u32)rbx - (u32)0x40u);
  { u32 a_ = (u32)rbx, b_ = (u32)0xffffffc0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18041c2e2;
L_18041c1fb:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rbx = (u32)((!zf & (sf == of)) ? (u32)r14 : (u32)rbx);
  goto L_18041c2e7;
L_18041c206:;
  rdx = (u32)(M8((rsp + 0x40)));
  r9 = (rbp - 0x38);
  r8 = (u64)ext::DAT_180b6ad00;
  M64((rbp - 0x38)) = (u64)(r14);
  rcx = (rbp - 0x28);
  M64((rbp - 0x30)) = (u64)((u64)0x4000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x20)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041c2ca;
  { u64 a_ = M64((rbp - 0x28)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041c2ca;
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_18041c275;
  rax = (u32)(M8((rsi + 0x169)));
  { u8 a_ = (u8)rax, b_ = (u8)0x65u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_18041c259;
  if (!zf) goto L_18041c269;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((r15 + 0x20))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18041c269;
L_18041c259:;
  rbx = (u32)((s32)(s8)(u8)r12);
  rbx = (u32)((u32)rbx + (u32)0x40u);
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_18041c269;
  rbx = (u32)((u32)r14);
  goto L_18041c2e7;
L_18041c269:;
  rax = (u32)((u32)0x40u);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rbx = (u32)((!zf & (sf == of)) ? (u32)rax : (u32)rbx);
  goto L_18041c2e7;
L_18041c275:;
  rdx = (u32)(M8((rsp + 0x40)));
  r9 = (rbp - 0x18);
  r8 = (u64)ext::DAT_180b6ad00;
  M64((rbp - 0x18)) = (u64)(r14);
  rcx = (rbp - 0x8);
  M64((rbp - 0x10)) = (u64)((u64)0x8000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041c2a7;
  { u64 a_ = M64((rbp - 0x8)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041c2e7;
L_18041c2a7:;
  rax = (u32)(M8((rsi + 0x169)));
  { u8 a_ = (u8)rax, b_ = (u8)0x65u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_18041c2b9;
  rbx = (u32)((u32)0x40u);
  goto L_18041c2e7;
L_18041c2b9:;
  if (!zf) goto L_18041c2e7;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((r15 + 0x20))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rax = (u32)((u32)0x40u);
  rbx = (u32)(!(cf | zf) ? (u32)rax : (u32)rbx);
  goto L_18041c2e7;
L_18041c2ca:;
  rax = (u32)(M8((rsi + 0x169)));
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((!zf & (sf == of))) goto L_18041c2e2;
  if (!zf) goto L_18041c2e7;
  xmm0 = _mm_load_ss(MF((r15 + 0x20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18041c2e7;
L_18041c2e2:;
  rbx = (u32)((u32)0xffffffc0u);
L_18041c2e7:;
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806753d0)));
  xmm0 = xmm6;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r15 + 0x20))));
  _mm_store_ss(MF((r15 + 0x20)), xmm0);
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_18041c318;
  { u8 a_ = M8((rsi + 0x169)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041c32c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  goto L_18041c326;
L_18041c318:;
  if (!sf) goto L_18041c32c;
  { u8 a_ = M8((rsi + 0x169)), b_ = (u8)0x65u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041c32c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
L_18041c326:;
  if ((cf | zf)) goto L_18041c32c;
  M32((r15 + 0x20)) = (u32)((u32)r14);
L_18041c32c:;
  rdx = (u32)((u32)0x10u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  rcx = (rsi + 0x18);
  rdx = (u32)((u32)0x11u);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x20))));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  rcx = (rsi + 0x18);
  rdx = (u32)((u32)0x12u);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x20))));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  rcx = (rsi + 0x18);
  rdx = (u32)((u32)0x13u);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x20))));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  rcx = (rsi + 0x18);
  xmm6 = _mm_div_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675ac4)));
  rdx = (u32)((u32)0x3u);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x20))));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  rcx = (rsi + 0x18);
  rdx = (u32)((u32)0x3u);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x64))));
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  rcx = (rsi + 0x18);
  rdx = (u32)((u32)0x3u);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x6c))));
  _mm_store_ss(MF((rax + 0x6c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsi + 0x18);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rdx = (u32)((u32)0x3u);
  xmm0 = _mm_load_ss(MF((rax + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18041c434;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = (rsi + 0x18);
  xmm0 = _mm_load_ss(MF((rax + 0x64)));
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x6c)));
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  goto L_18041c473;
L_18041c434:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x64))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18041c478;
  rdx = (u32)((u32)0x3u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = (rsi + 0x18);
  xmm0 = _mm_load_ss(MF((rax + 0x64)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x6c)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
L_18041c473:;
  _mm_store_ss(MF((rax + 0x6c)), xmm0);
L_18041c478:;
  rdx = (u32)((u32)0x4u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  rcx = (rsi + 0x18);
  rdx = (u32)((u32)0x4u);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x64))));
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = (rsi + 0x18);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rax + 0x6c))));
  _mm_store_ss(MF((rax + 0x6c)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x1a0)));
  rcx = (rsi + 0x18);
  rdx = (u32)((u32)0x4u);
  xmm0 = _mm_load_ss(MF((rax + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18041c500;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = (rsi + 0x18);
  xmm0 = _mm_load_ss(MF((rax + 0x64)));
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x6c)));
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  goto L_18041c53f;
L_18041c500:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x64))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18041c544;
  rdx = (u32)((u32)0x4u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = (rsi + 0x18);
  xmm0 = _mm_load_ss(MF((rax + 0x64)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x6c)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
L_18041c53f:;
  _mm_store_ss(MF((rax + 0x6c)), xmm0);
L_18041c544:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x190)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x180)));
L_18041c555:;
  rdx = (u32)((u32)0x10u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r15 + 0x20)));
  r12 = rax;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x14))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18041c68b;
  M32((r15 + 0x20)) = (u32)((u32)r14);
  rax = (rsi + 0x170);
  rcx = (u32)(M8((rsi + 0x16a)));
  M8((rsi + 0x169)) = (u8)(M8((rsi + 0x169)) + 1);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx - 1);
  M64((rbp + 0x38)) = (u64)(rax);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx & (u8)0x3u);
  rax = (rsi + 0x198);
  M8((rsi + 0x16a)) = (u8)((u8)rcx);
  M64((rbp + 0x40)) = (u64)(rax);
  rax = (rsi + 0x1c0);
  M64((rbp + 0x48)) = (u64)(rax);
  rax = (rsi + 0x1e8);
  M64((rbp + 0x50)) = (u64)(rax);
  rax = (s64)(s8)(u8)rcx;
  rcx = M64((rbp + rax * 8 + 0x38));
  rcx = M64((rcx + 0x18));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041c5d6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18041c5d6:;
  rcx = (s64)(s8)M8((rsi + 0x16a));
  rdx = (u32)((s32)(s8)M8((rsi + 0x169)));
  rcx = M64((rbp + rcx * 8 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_18041b330, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (s64)(s8)M8((rsi + 0x16a));
  rcx = (rsi + 0x18);
  rdx = (u32)((u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + rbx * 8 + 0x38));
  rdx = (u32)((u32)0x11u);
  rbx = (u32)((u32)rbx + 1);
  rbx = (u32)((u32)rbx & (u32)0x3u);
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = M64((rcx + 0x10));
  rcx = (rsi + 0x18);
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = M64((rbp + rbx * 8 + 0x38));
  rbx = (u32)((u32)rbx + 1);
  rbx = (u32)((u32)rbx & (u32)0x3u);
  rcx = M64((rax + 0x10));
  _mm_store_ss(MF((rcx + 0x20)), xmm0);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x13u);
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = M64((rbp + rbx * 8 + 0x38));
  rcx = M64((rax + 0x10));
  _mm_store_ss(MF((rcx + 0x20)), xmm0);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = (u32)((rbx + 0x1));
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = M64((rbp + rax * 8 + 0x38));
  rcx = M64((rax + 0x10));
  _mm_store_ss(MF((rcx + 0x20)), xmm0);
L_18041c68b:;
  xmm0 = _mm_load_ss(MF((r12 + 0x14)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((r15 + 0x20))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r12 = M64((rsp + 0x1e8));
  if ((cf | zf)) goto L_18041c7c7;
  M32((r15 + 0x20)) = (u32)((u32)r14);
  rax = (rsi + 0x170);
  M8((rsi + 0x169)) = (u8)(M8((rsi + 0x169)) - 1);
  M64((rbp + 0x58)) = (u64)(rax);
  rax = (rsi + 0x198);
  M64((rbp + 0x60)) = (u64)(rax);
  rax = (rsi + 0x1c0);
  M64((rbp + 0x68)) = (u64)(rax);
  rax = (rsi + 0x1e8);
  M64((rbp + 0x70)) = (u64)(rax);
  rax = (s64)(s8)M8((rsi + 0x16a));
  rcx = M64((rbp + rax * 8 + 0x58));
  rcx = M64((rcx + 0x18));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041c6fe;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18041c6fe:;
  rcx = (s64)(s8)M8((rsi + 0x16a));
  rdx = (u32)((s32)(s8)M8((rsi + 0x169)));
  rdx = (u32)((u32)rdx - (u32)0x3u);
  rcx = M64((rbp + rcx * 8 + 0x58));
  { u64 v_ = LIFT_CALL(ext::FUN_18041b330, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (s64)(s8)M8((rsi + 0x16a));
  rcx = (rsi + 0x18);
  rdx = (u32)((u32)0x13u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + rbx * 8 + 0x58));
  rdx = (u32)((u32)0x12u);
  rbx = (u32)((u32)rbx - 1);
  rbx = (u32)((u32)rbx & (u32)0x3u);
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = M64((rcx + 0x10));
  rcx = (rsi + 0x18);
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = M64((rbp + rbx * 8 + 0x58));
  rbx = (u32)((u32)rbx - 1);
  rbx = (u32)((u32)rbx & (u32)0x3u);
  rcx = M64((rax + 0x10));
  _mm_store_ss(MF((rcx + 0x20)), xmm0);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = M64((rbp + rbx * 8 + 0x58));
  rcx = M64((rax + 0x10));
  _mm_store_ss(MF((rcx + 0x20)), xmm0);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = (u32)((rbx - 0x1));
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = M64((rbp + rax * 8 + 0x58));
  rcx = M64((rax + 0x10));
  _mm_store_ss(MF((rcx + 0x20)), xmm0);
  rax = (u32)(M8((rsi + 0x16a)));
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M8((rsi + 0x16a)) = (u8)((u8)rax);
L_18041c7c7:;
  rdx = (u32)(M8((rsp + 0x40)));
  r9 = (rsp + 0x78);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rsp + 0x78)) = (u64)(r14);
  rcx = (rbp + 0x8);
  M64((rbp - 0x80)) = (u64)((u64)0x400ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad60);
  { u64 a_ = rax, b_ = M64((rbp - 0x80)); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_18041c8e4;
  { u64 a_ = M64((rbp + 0x8)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041c8e4;
  rdx = (u32)(M8((rsp + 0x40)));
  r9 = (rbp - 0x78);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x78)) = (u64)(r14);
  rcx = (rbp + 0x18);
  M64((rbp - 0x70)) = (u64)((u64)0x800ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad60);
  { u64 a_ = rax, b_ = M64((rbp - 0x70)); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_18041c847;
  { u64 a_ = M64((rbp + 0x18)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041c959;
L_18041c847:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)r14);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsi + 0x51)) = (u16)((u16)r14);
  M8((rsi + 0x53)) = (u8)((u8)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsi + 0x18);
  rdx = (u32)((r8 + 0x2e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x18);
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsi + 0x18);
  rdx = (u32)((r8 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x170);
  { u64 v_ = LIFT_CALL(ext::FUN_18041bf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x198);
  { u64 v_ = LIFT_CALL(ext::FUN_18041bf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1c0);
  { u64 v_ = LIFT_CALL(ext::FUN_18041bf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1e8);
  { u64 v_ = LIFT_CALL(ext::FUN_18041bf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18041cf42;
L_18041c8e4:;
  rax = (u32)((s32)(s8)M8((rsi + 0x169)));
  rbx = (u32)((u32)r14);
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffeu; u32 r_ = (u32)(a_ + b_); sf = (u8)(r_ >> 31); rax = (u32)(r_); }
  rcx = rsi;
  rbx = (u32)(!sf ? (u32)rax : (u32)rbx);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18041ae00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041c959;
  rdx = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18041a8d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M8((rsi + 0x16b)) = (u8)((u8)rax);
  r8 = (u32)((u32)0x84u);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsi + 0x52)) = (u16)((u16)0x4u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x40808080u);
  rcx = (rsi + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18041c959:;
  r15 = ((u64)&__ImageBase);
L_18041c960:;
  { u32 a_ = M32((rsi + 0x178)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041c98e;
  rcx = (rsi + 0x170);
  { u64 v_ = LIFT_CALL(ext::FUN_18041b270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041c98e;
  rcx = M64((rsi + 0x180));
  rax = M64((rsi + 0x188));
  M64((rcx + 0xa0)) = (u64)(rax);
L_18041c98e:;
  { u32 a_ = M32((rsi + 0x1a0)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041c9bc;
  rcx = (rsi + 0x198);
  { u64 v_ = LIFT_CALL(ext::FUN_18041b270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041c9bc;
  rcx = M64((rsi + 0x1a8));
  rax = M64((rsi + 0x1b0));
  M64((rcx + 0xa0)) = (u64)(rax);
L_18041c9bc:;
  { u32 a_ = M32((rsi + 0x1c8)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041c9ea;
  rcx = (rsi + 0x1c0);
  { u64 v_ = LIFT_CALL(ext::FUN_18041b270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041c9ea;
  rcx = M64((rsi + 0x1d0));
  rax = M64((rsi + 0x1d8));
  M64((rcx + 0xa0)) = (u64)(rax);
L_18041c9ea:;
  { u32 a_ = M32((rsi + 0x1f0)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041ca18;
  rcx = (rsi + 0x1e8);
  { u64 v_ = LIFT_CALL(ext::FUN_18041b270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041ca18;
  rcx = M64((rsi + 0x1f8));
  rax = M64((rsi + 0x200));
  M64((rcx + 0xa0)) = (u64)(rax);
L_18041ca18:;
  rax = (u32)((s32)(s8)M8((rsi + 0x169)));
  rcx = rsi;
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffeu; u32 r_ = (u32)(a_ + b_); sf = (u8)(r_ >> 31); rax = (u32)(r_); }
  r14 = (u32)(!sf ? (u32)rax : (u32)r14);
  rdx = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18041a8d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_18041ce35;
  rax = (u32)((u32)rdx);
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdi = (u32)(r_); }
  { u32 a_ = M32((r15 + rax * 4 + 0xb217d4 + ((u64)ext::DAT_180b217d4 - (u64)&__ImageBase - 0xb217d4))), b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041ce35;
  { u32 a_ = M32((r15 + rax * 4 + 0xb217e0 + ((u64)ext::DAT_180b217e0 - (u64)&__ImageBase - 0xb217e0))), b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041ce2f;
  r13 = (u32)((u32)0x2000u);
  r13 = (r13 & ~0xffffull) | (u16)((u16)r13 + (u16)rdx);
  goto L_18041ce35;
L_18041ca73:;
  rcx = (rsi + 0x170);
  { u64 v_ = LIFT_CALL(ext::FUN_18041b270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041c960;
  rcx = (rsi + 0x1e8);
  { u64 v_ = LIFT_CALL(ext::FUN_18041b270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041c960;
  M8((rsi + 0x52)) = (u8)(M8((rsi + 0x52)) + 1);
  r8 = M64((rsi + 0x180));
L_18041cab0:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041cab0;
  r8 = M64((rsi + 0x1f8));
L_18041cae0:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041cae0;
  rax = (u32)((s32)(s8)M8((rsi + 0xe0)));
  rdx = (u32)((u32)rdi);
  rcx = (u32)((rax + rax * 4));
  rax = (u32)((s32)(s8)M8((rsi + 0xe2)));
  rcx = (u32)((u32)rcx + (u32)rax);
  rax = (u32)((s32)(s8)M8((rsi + 0xe1)));
  rax = (u32)((u32)rax + (u32)rcx);
  rax = (u64)(s64)(s32)rax;
  r8 = (u32)(M8((rax + r15 + 0xb20420 + ((u64)ext::DAT_180b20420 - (u64)&__ImageBase - 0xb20420))));
  rax = (u32)((u32)r8);
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((r15 + rax * 4 + 0xb217e0 + ((u64)ext::DAT_180b217e0 - (u64)&__ImageBase - 0xb217e0))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18041c960;
  M8((rsi + 0x16b)) = (u8)((u8)r8);
  rcx = (rsi + 0x18);
  r8 = (u32)((u32)0x40808080u);
  M16((rsi + 0x52)) = (u16)((u16)0x4u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18041c960;
L_18041cb65:;
  rcx = (rsi + 0x198);
  { u64 v_ = LIFT_CALL(ext::FUN_18041b270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041c960;
  rcx = (rsi + 0x1c0);
  { u64 v_ = LIFT_CALL(ext::FUN_18041b270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041c960;
  M8((rsi + 0x52)) = (u8)(M8((rsi + 0x52)) + 1);
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)r14);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r8 = (u32)((u32)0x88u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x1a8));
L_18041cbd0:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041cbd0;
  r8 = M64((rsi + 0x1d0));
L_18041cc00:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041cc00;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rsi + 0x169)));
  rcx = (rsi + 0x170);
  { u64 v_ = LIFT_CALL(ext::FUN_18041b330, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1e8);
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = M64((rsi + 0x180));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  rdx = (u32)((s32)(s8)M8((rsi + 0x169)));
  rdx = (u32)((u32)rdx - (u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18041b330, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x13u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x30u);
  rcx = (rsi + 0x18);
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = M64((rsi + 0x1f8));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x30u);
  rcx = (rsi + 0x18);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x8)));
  M32((rax + 0x20)) = (u32)((u32)rcx);
  goto L_18041c960;
L_18041ccc3:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  rcx = (rsi + 0x18);
  M8((rsi + 0x52)) = (u8)((u8)rdx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x2eu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsi + 0x18);
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x18);
  rdx = (u32)((u32)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x16a)) = (u8)((u8)r14);
  rdx = (u32)((u32)0x10u);
  rax = (u32)((s32)(s8)M8((rsi + 0xe0)));
  rcx = (u32)((rax + rax * 4));
  rax = (u32)((s32)(s8)M8((rsi + 0xe2)));
  rcx = (u32)((u32)rcx + (u32)rax);
  rax = (u32)((s32)(s8)M8((rsi + 0xe1)));
  rax = (u32)((u32)rax + (u32)rcx);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M8((rax + r15 + 0xb20420 + ((u64)ext::DAT_180b20420 - (u64)&__ImageBase - 0xb20420))));
  rax = (u32)(M8((r15 + rcx * 4 + 0x6b1031 + ((u64)ext::DAT_1806b1031 - (u64)&__ImageBase - 0x6b1031))));
  rcx = (rsi + 0x18);
  M8((rsi + 0x169)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x170);
  { u64 v_ = LIFT_CALL(ext::FUN_18041b160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x198);
  { u64 v_ = LIFT_CALL(ext::FUN_18041b160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rsi + 0x169)));
  rcx = (rsi + 0x198);
  rdx = (u32)((u32)rdx - 1);
  { u64 v_ = LIFT_CALL(ext::FUN_18041b330, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rcx = (rsi + 0x18);
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = M64((rsi + 0x1a8));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x1c0);
  { u64 v_ = LIFT_CALL(ext::FUN_18041b160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rsi + 0x169)));
  rcx = (rsi + 0x1c0);
  rdx = (u32)((u32)rdx - (u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18041b330, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x13u);
  rcx = (rsi + 0x18);
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  rax = M64((rsi + 0x1d0));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x1e8);
  { u64 v_ = LIFT_CALL(ext::FUN_18041b160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18041c960;
L_18041ce2f:;
  r13 = (u32)((u32)0x2047u);
L_18041ce35:;
  M16((rsi + 0x16c)) = (u16)((u16)r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  { u32 a_ = M32((rsi + 0x164)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041cebc;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x50)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x18u);
  rcx = (u32)(M16((rax + 0x20c)));
  rax = (rsi + 0x18);
  M32((rsp + 0x54)) = (u32)((u32)rcx);
  rcx = (rsp + 0x50);
  M64((rsp + 0x58)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rsp + 0x50);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = (rsp + 0x50);
  r8 = (u32)((rdx + 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x164)) = (u32)((u32)rbx);
L_18041cebc:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rax + 0x20c)));
  { u32 a_ = M32((rsi + 0x160)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041cf42;
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x60)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x18u);
  rcx = (u32)(M16((rax + 0x20c)));
  rax = (rsi + 0x18);
  M32((rsp + 0x64)) = (u32)((u32)rcx);
  rcx = (rsp + 0x60);
  M64((rsp + 0x68)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rsp + 0x60);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = (rsp + 0x60);
  r8 = (u32)((rdx + 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsi + 0x160)) = (u32)((u32)rcx);
L_18041cf42:;
  rcx = M64((rbp + 0x78));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x1b0);
  rbx = M64((r11 + 0x40));
  rsi = M64((r11 + 0x48));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18041c090)

// FUNCTION: MAIN 0x18041cf70
extern "C" __declspec(safebuffers) void FUN_18041cf70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[704];
  u64 rsp = (u64)frame + 456;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rsp - 0x58);
  rsp = rsp - (u64)0x158ull;
  rdi = rcx;
  rsi = (u32)((u32)rsi | (u32)0xffffffffu);
  rcx = (s64)(s8)M8((rcx + 0x7c));
  rax = rcx;
  { u32 a_ = (u32)rcx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18041d4e1;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rcx * 4 + 0x41d5b0 + ((u64)ext::DAT_18041d5b0 - (u64)&__ImageBase - 0x41d5b0))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x41cfac: goto L_18041cfac; case 0x41d092: goto L_18041d092; case 0x41d0e8: goto L_18041d0e8; case 0x41d4d1: goto L_18041d4d1; case 0x41d4f7: goto L_18041d4f7; case 0x41d501: goto L_18041d501; case 0x41d561: goto L_18041d561; default: LIFT_TRAP(); return; }
L_18041cfac:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M8((rdi + 0x7c)) = (u8)((u8)rcx);
  rcx = rdi;
  M64((rdi)) = (u64)(rbx);
  M32((rdi + 0x8)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18041b3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rdi + 0x10);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s8)M8((rdi + 0x7a)));
  rdx = (rdi + 0x10);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18041ab00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((rbx + 0x32));
  rcx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0x30));
  rcx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
L_18041d010:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041d010;
  rax = (u32)((s32)(s8)M8((u64)ext::DAT_180b20470));
  rcx = (rdi + 0x10);
  rax = (u32)((u32)rax - 1);
  rdx = (u32)((u32)0x38u);
  { u32 a_ = (u32)rax, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  r8 = (r8 & ~0xffull) | (u8)((u8)((sf == of)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x7a)), b_ = (u8)0x14u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  rcx = (rdi + 0x10);
  rdx = (u32)((u32)0x35u);
  r8 = (r8 & ~0xffull) | (u8)((u8)((sf == of)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rdi + 0x7a)));
  rcx = (rdi + 0x10);
  rax = (u32)((s32)(s8)M8((u64)ext::DAT_180b20470));
  rdx = (u32)((u32)rdx + (u32)0x14u);
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rdx = (u32)((u32)0x34u);
  r8 = (r8 & ~0xffull) | (u8)((u8)((sf != of)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18041d910, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18041d7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18041d092:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18041b2d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041d4e1;
  M8((rdi + 0x7c)) = (u8)(M8((rdi + 0x7c)) + 1);
  rcx = (rdi + 0x10);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s8)M8((rdi + 0x7a)));
  rdx = (rdi + 0x10);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18041dcc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s8)M8((rdi + 0x7a)));
  rdx = (rdi + 0x40);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18041dcc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x40);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18041d4e1;
L_18041d0e8:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18041b7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x80)));
  r9 = (rbp - 0x58);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x48);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rdx = (rsp + 0x58);
  rcx = (rbp - 0x48);
  M64((rsp + 0x58)) = (u64)(rbx);
  M64((rsp + 0x60)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041d1f3;
  rax = (u32)(M8((rdi + 0x78)));
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_18041d18b;
  rdx = (u32)((s32)(s8)M8((rdi + 0x79)));
  rax = (u32)((s32)(s8)(u8)rax);
  rdx = (u32)((u32)rdx + (u32)0x6u);
  rcx = (u32)((rax + rax * 4));
  rdx = (u32)((u32)rdx + (u32)rcx);
  rcx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18041d1f3;
  rdx = (u32)((s32)(s8)M8((rdi + 0x78)));
  rcx = rdi;
  r8 = (u32)((s32)(s8)M8((rdi + 0x79)));
  rdx = (u32)((u32)rdx + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_18041d7e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x83u);
  goto L_18041d1d1;
L_18041d18b:;
  rcx = (u32)((s32)(s8)M8((rdi + 0x7a)));
  rax = (u32)((s32)(s8)M8((u64)ext::DAT_180b20470));
  rcx = (u32)((u32)rcx + (u32)0x14u);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18041d1f3;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  M16((rdi + 0x7c)) = (u16)((u16)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x88u);
L_18041d1d1:;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18041d1f3:;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x80)));
  r9 = (rbp - 0x38);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x68);
  M64((rsp + 0x68)) = (u64)(rbx);
  rcx = (rbp - 0x28);
  M64((rsp + 0x70)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041d2b9;
  rax = (u32)(M8((rdi + 0x78)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_18041d25d;
  r8 = (u32)((s32)(s8)M8((rdi + 0x79)));
  rcx = rdi;
  rdx = (u32)((s32)(s8)(u8)rax);
  rdx = (u32)((u32)rdx - 1);
  { u64 v_ = LIFT_CALL(ext::FUN_18041d7e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x83u);
  goto L_18041d297;
L_18041d25d:;
  { u8 a_ = M8((rdi + 0x7a)), b_ = (u8)0x14u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_18041d2b9;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  M16((rdi + 0x7c)) = (u16)((u16)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x88u);
L_18041d297:;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18041d2b9:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x18);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x80)));
  r9 = (rbp - 0x18);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x78);
  M64((rsp + 0x78)) = (u64)(rbx);
  rcx = (rbp - 0x8);
  M64((rbp - 0x80)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041d36e;
  rdx = (u32)(M8((rdi + 0x79)));
  { u8 a_ = (u8)rdx, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_18041d36e;
  rax = (u32)((s32)(s8)M8((rdi + 0x78)));
  rdx = (u32)((s32)(s8)(u8)rdx);
  rcx = (u32)((rax * 4 + 0x2));
  rcx = (u32)((u32)rcx + (u32)rax);
  rdx = (u32)((u32)rdx + (u32)rcx);
  rcx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18041d36e;
  r8 = (u32)((s32)(s8)M8((rdi + 0x79)));
  rcx = rdi;
  rdx = (u32)((s32)(s8)M8((rdi + 0x78)));
  r8 = (u32)((u32)r8 + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_18041d7e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18041d36e:;
  rdx = (u32)((u32)0x4cu);
  rcx = (rbp + 0x8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x80)));
  r9 = (rbp + 0x8);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp + 0x18);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x18);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041d3ea;
  rax = (u32)(M8((rdi + 0x79)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_18041d3ea;
  rdx = (u32)((s32)(s8)M8((rdi + 0x78)));
  rcx = rdi;
  r8 = (u32)((s32)(s8)(u8)rax);
  r8 = (u32)((u32)r8 - 1);
  { u64 v_ = LIFT_CALL(ext::FUN_18041d7e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18041d3ea:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x78);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x80)));
  r9 = (rbp - 0x78);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x70)) = (u64)((u64)0x400ull);
  rcx = (rbp + 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041d45c;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  M16((rdi + 0x7c)) = (u16)((u16)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x7b)) = (u8)((u8)rbx);
L_18041d45c:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x68);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x80)));
  r9 = (rbp - 0x68);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x60)) = (u64)((u64)0x800ull);
  rcx = (rbp + 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041d4e1;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x85u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  M16((rdi + 0x7c)) = (u16)((u16)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x7b)) = (u8)((u8)0x1u);
  goto L_18041d4e1;
L_18041d4d1:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18041bb00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18041d4d9:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18041d7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18041d4e1:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18041bd40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rsi);
  rsp = rsp + (u64)0x158ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18041d4f7:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18041bdb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18041d4d9;
L_18041d501:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0x7c)) = (u8)((u8)rcx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x40);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x30u);
  rcx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
L_18041d540:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041d540;
  goto L_18041d4e1;
L_18041d561:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18041c030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rdi + 0x7c)) = (u16)((u16)0x0u);
  rcx = (rdi + 0x10);
  rdx = (u32)((r8 + 0x32));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x10);
  rdx = (u32)((r8 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x10);
  rdx = (u32)((r8 + 0x3a));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rdi + 0x7b)));
  rsp = rsp + (u64)0x158ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18041cf70)

// FUNCTION: MAIN 0x18041d9d0
extern "C" __declspec(safebuffers) void FUN_18041d9d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  M16((rcx + 0x7c)) = (u16)((u16)0x0u);
  rbp = rcx;
  M16((rcx + 0x78)) = (u16)((u16)0x0u);
  M8((rcx + 0x7a)) = (u8)((u8)0x0u);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041daa1;
  r10 = (u32)((s32)(s8)M8((u64)ext::DAT_180b20470));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u32 a_ = (u32)r10, b_ = (u32)r10; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18041daa1;
  r11 = ((u64)&__ImageBase);
L_18041da20:;
  rax = (s64)(s32)(u32)r9;
  r8 = (u32)((u32)0x80000000u);
  rdx = (u32)(M8((rax + r11 + 0xb20420 + ((u64)ext::DAT_180b20420 - (u64)&__ImageBase - 0xb20420))));
  rax = (u32)((u32)rdx);
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u32 a_ = M32((r11 + rax * 4 + 0xb217e0 + ((u64)ext::DAT_180b217e0 - (u64)&__ImageBase - 0xb217e0))), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041da54;
  r9 = (u32)((u32)r9 + 1);
  { u32 a_ = (u32)r9, b_ = (u32)r10; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18041da20;
  goto L_18041daa1;
L_18041da54:;
  rax = (u32)((u32)0x66666667u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r9; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rax = (u32)((u32)0x66666667u);
  { u32 a_ = (u32)rdx; u8 c_ = 3; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  rcx = (u32)((u8)rdx);
  { u8 a_ = (u8)rcx; u8 c_ = 2; u8 r_ = (u8)(a_ << c_); rcx = (rcx & ~0xffull) | (u8)(r_); }
  r8 = (u32)((rcx + rdx));
  rcx = (u32)((u32)rdx * (u32)0xffffffecu);
  { u8 a_ = (u8)r8; u8 c_ = 2; u8 r_ = (u8)(a_ << c_); r8 = (r8 & ~0xffull) | (u8)(r_); }
  M8((rbp + 0x7a)) = (u8)((u8)r8);
  r9 = (u32)((u32)r9 + (u32)rcx);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r9; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u8)rdx);
  M8((rbp + 0x78)) = (u8)((u8)rdx);
  { u8 a_ = (u8)rdx; u8 c_ = 2; u8 r_ = (u8)(a_ << c_); rdx = (rdx & ~0xffull) | (u8)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)rdx);
  r9 = (r9 & ~0xffull) | (u8)((u8)r9 - (u8)rax);
  M8((rbp + 0x79)) = (u8)((u8)r9);
L_18041daa1:;
  rdx = (u32)((u32)0xcu);
  M8((rbp + 0x7e)) = (u8)((u8)0x0u);
  rsi = (rbp + 0x10);
  rcx = rsi;
  r8 = (u32)((rdx - 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  rbx = (rbp + 0x40);
  rcx = rbx;
  r8 = (u32)((rdx - 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x16u);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x24)) = (u32)((u32)rcx);
  rcx = (rsp + 0x20);
  M64((rsp + 0x28)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rsp + 0x20);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x16u);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x34)) = (u32)((u32)rcx);
  rcx = (rsp + 0x30);
  M64((rsp + 0x38)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rsp + 0x30);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbp + 0x70)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x74)) = (u32)((u32)rax);
  rdi = (u32)((u32)0x15u);
L_18041db90:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18041db92:;
  rdx = (u32)((rdi + rbx));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  M32((rax + 0x68)) = (u32)((u32)0x3c23d70au);
  M32((rax + 0x64)) = (u32)((u32)0x3c23d70au);
  M32((rax + 0x70)) = (u32)((u32)0x3f7d70a4u);
  M32((rax + 0x6c)) = (u32)((u32)0x3f7d70a4u);
  { u32 a_ = (u32)rbx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18041db92;
  rdi = (u32)((u32)rdi + (u32)0x5u);
  { u32 a_ = (u32)rdi, b_ = (u32)0x29u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18041db90;
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18041af90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s8)M8((rbp + 0x79)));
  rcx = rbp;
  rdx = (u32)((s32)(s8)M8((rbp + 0x78)));
  { u64 v_ = LIFT_CALL(ext::FUN_18041d7e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18041d9d0)

// FUNCTION: MAIN 0x18041de50
extern "C" __declspec(safebuffers) void FUN_18041de50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  rax = (s64)(s32)(u32)rdx;
  r8 = ((u64)&__ImageBase);
  rcx = (rax + rax * 2);
  { u32 a_ = M32((r8 + rcx * 4 + 0x7ab224 + ((u64)ext::DAT_1807ab224 - (u64)&__ImageBase - 0x7ab224))), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041def0;
  rax = (u32)((s32)(s16)M16((r8 + rcx * 4 + 0x7ab222 + ((u64)ext::DAT_1807ab222 - (u64)&__ImageBase - 0x7ab222))));
  r9 = (u32)((u32)0x80000000u);
  rdx = (u32)((u32)rax);
  rcx = (u32)((u32)rax);
  { u64 a_ = rdx; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)r9; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  r8 = (r8 + rdx * 4);
  r8 = (r8 + 0xb20608 + ((u64)ext::DAT_180b20608 - (u64)&__ImageBase - 0xb20608));
L_18041dea0:;
  rdx = (u32)(M32((r8)));
  rcx = (u32)((u32)r9);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041dea0;
  { u32 a_ = M32((u64)ext::DAT_180b20608), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041def0;
  { u32 a_ = M32((u64)ext::DAT_180b2060c), b_ = (u32)0xffe00000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041def0;
  { u64 v_ = LIFT_CALL(ext::FUN_180151aa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rcx);
  M64((rsp + 0x28)) = (u64)(rcx);
  M64((rsp + 0x20)) = (u64)(rcx);
  rdx = (u32)((rcx + 0x2));
  r8 = (u32)((rcx + 0x23));
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180152200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18041def0:;
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_18041de50)

// FUNCTION: MAIN 0x18041e0b0
extern "C" __declspec(safebuffers) void FUN_18041e0b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)((s32)(s8)M8((rcx + 0x50)));
  rbx = rcx;
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18041e130;
  rcx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rdx = (u32)(M32((rcx + rax * 4 + 0x41e138 + ((u64)ext::DAT_18041e138 - (u64)&__ImageBase - 0x41e138))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x41e0d9: goto L_18041e0d9; case 0x41e0e7: goto L_18041e0e7; case 0x41e103: goto L_18041e103; case 0x41e11d: goto L_18041e11d; case 0x41e130: goto L_18041e130; default: LIFT_TRAP(); return; }
L_18041e0d9:;
  rcx = (rbx + 0x18);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8260, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18041e0e7:;
  rcx = (rbx + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1d0);
  rax = M64((rcx));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18041e103:;
  rcx = (rbx + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x68));
  rcx = (rbx + 0x68);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18041e11d:;
  rcx = (rbx + 0x2a0);
  rax = M64((rcx));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18041e130:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18041e0b0)

// FUNCTION: MAIN 0x18041e3f0
extern "C" __declspec(safebuffers) void FUN_18041e3f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180417d50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s8)M8((rbx + 0x50));
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  { u32 a_ = (u32)rax, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18041e4ea;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x41e5f0 + ((u64)ext::DAT_18041e5f0 - (u64)&__ImageBase - 0x41e5f0))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x41e42b: goto L_18041e42b; case 0x41e438: goto L_18041e438; case 0x41e445: goto L_18041e445; case 0x41e452: goto L_18041e452; case 0x41e475: goto L_18041e475; case 0x41e496: goto L_18041e496; case 0x41e4a8: goto L_18041e4a8; case 0x41e4b2: goto L_18041e4b2; case 0x41e4bc: goto L_18041e4bc; case 0x41e4c6: goto L_18041e4c6; case 0x41e4d0: goto L_18041e4d0; case 0x41e4da: goto L_18041e4da; default: LIFT_TRAP(); return; }
L_18041e42b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18041e620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18041e4ea;
L_18041e438:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18041e920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18041e4ea;
L_18041e445:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18041ebf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18041e4ea;
L_18041e452:;
  rcx = (rbx + 0x1d0);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041e46a;
  M32((rbx + 0x50)) = (u32)((u32)0x9u);
L_18041e46a:;
  rcx = (rbx + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18041e4e2;
L_18041e475:;
  rax = M64((rbx + 0x68));
  rcx = (rbx + 0x68);
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041e48b;
  M32((rbx + 0x50)) = (u32)((u32)0xau);
L_18041e48b:;
  rcx = (rbx + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18041e4e2;
L_18041e496:;
  rcx = (rbx + 0x2a0);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u8)rax);
  goto L_18041e4e2;
L_18041e4a8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18041efb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18041e4e2;
L_18041e4b2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18041ee90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18041e4e2;
L_18041e4bc:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18041f060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18041e4e2;
L_18041e4c6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18041e290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18041e4e2;
L_18041e4d0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18041e170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18041e4e2;
L_18041e4da:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18041e340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18041e4e2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804111a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18041e4ea:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rax);
  { u32 a_ = M32((rbx + 0x340)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041e556;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x16u);
  rcx = (u32)(M16((rax + 0x20c)));
  rax = (rbx + 0x18);
  M32((rsp + 0x24)) = (u32)((u32)rcx);
  rcx = (rsp + 0x20);
  M64((rsp + 0x28)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rsp + 0x20);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x340)) = (u32)((u32)rsi);
L_18041e556:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rax + 0x20c)));
  { u32 a_ = M32((rbx + 0x33c)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041e5c9;
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x16u);
  rcx = (u32)(M16((rax + 0x20c)));
  rax = (rbx + 0x18);
  M32((rsp + 0x24)) = (u32)((u32)rcx);
  rcx = (rsp + 0x20);
  M64((rsp + 0x28)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rsp + 0x20);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbx + 0x33c)) = (u32)((u32)rcx);
L_18041e5c9:;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041e5d5;
  M32((rbx + 0x50)) = (u32)((u32)0x1u);
L_18041e5d5:;
  { u8 a_ = M8((rbx + 0x328)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18041e3f0)

// FUNCTION: MAIN 0x18041e620
extern "C" __declspec(safebuffers) void FUN_18041e620_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rbx = rcx;
  rcx = (u32)((s32)(s8)M8((rcx + 0x51)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041e898;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041e798;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180417c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041e798;
  r8 = M64((rbx + 0x8));
  rdx = (u32)((u32)0xfu);
  rcx = M64((u64)ext::DAT_18079ba28);
  M64((rsp + 0x40)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b87a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfu);
  rdi = (rbx + 0x18);
  rcx = rdi;
  r8 = (u32)((rdx - 0xd));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041e793;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfu);
  rcx = rdi;
  r8 = (u32)((rdx - 0xe));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x48)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18041e79e;
  rdx = (u32)((rcx + 0x4));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x5u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x6u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x7u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x8u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x11u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x16u);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x24)) = (u32)((u32)rcx);
  rcx = (rsp + 0x20);
  M64((rsp + 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rsp + 0x20);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbx + 0x33c)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M32((rbx + 0x340)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18041ed10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x50)) = (u8)(M8((rbx + 0x50)) + 1);
  M8((rbx + 0x32d)) = (u8)((u8)0x0u);
  M16((rbx + 0x51)) = (u16)((u16)0x0u);
  M8((rbx + 0x53)) = (u8)((u8)0x0u);
L_18041e793:;
  rdi = M64((rsp + 0x40));
L_18041e798:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18041e79e:;
  rax = (u32)((rcx - 0x5));
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18041e7c6;
  rax = (u32)((rcx - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18041e793;
  rdi = M64((rsp + 0x40));
  M32((rbx + 0x2e8)) = (u32)((u32)rcx);
  M32((rbx + 0x50)) = (u32)((u32)0x5u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18041e7c6:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x5u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x6u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x7u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x8u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18041ed10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x32d)) = (u8)((u8)0x0u);
  rcx = rdi;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x48)));
  rdi = M64((rsp + 0x40));
  M32((rbx + 0xb0)) = (u32)((u32)rax);
  M32((rbx + 0x50)) = (u32)((u32)0x4u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18041e898:;
  M16((rbx + 0x328)) = (u16)((u16)0x0u);
  rcx = (u64)ext::DAT_1809a7c35;
  M8((rbx + 0x32d)) = (u8)((u8)0xffu);
  M16((rbx + 0x338)) = (u16)((u16)0x0u);
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xe38)), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  M8((rbx + 0x32a)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b91f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x32b)) = (u8)((u8)rax);
  rcx = M64((u64)ext::DAT_1807aa0a0);
  { u64 v_ = LIFT_CALL(ext::FUN_180457610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1806b11d8;
  M8((rbx + 0x32c)) = (u8)((u8)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180417cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x51)) = (u8)(M8((rbx + 0x51)) + 1);
  M16((rbx + 0x52)) = (u16)((u16)0x0u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18041e620)

// FUNCTION: MAIN 0x18041e920
extern "C" __declspec(safebuffers) void FUN_18041e920_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x60ull;
  rax = (u32)(M32((rcx + 0x21c)));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18041ebe4;
  rax = (u32)(M32((rcx + 0xb4)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18041ebe4;
  rax = (u32)(M32((rcx + 0x2ec)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18041ebe4;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041ea78;
  rax = (u32)(M8((rbx + 0x32d)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18041e9e1;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x84u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x50)) = (u32)((u32)0x7u);
  goto L_18041ebcc;
L_18041e9e1:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041ea27;
  { u8 a_ = M8((rbx + 0x32a)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041ea27;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x84u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x50)) = (u32)((u32)0x6u);
  goto L_18041ebcc;
L_18041ea27:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041ea6d;
  { u8 a_ = M8((rbx + 0x32c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041ea6d;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x84u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x50)) = (u32)((u32)0x8u);
  goto L_18041ebcc;
L_18041ea6d:;
  r8 = (u32)((u32)0x95u);
  goto L_18041eba5;
L_18041ea78:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x18)) = (u64)((u64)0x800ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041eaef;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x85u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x50)) = (u32)((u32)0x2u);
  goto L_18041ebcc;
L_18041eaef:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x18)) = (u64)((u64)0x2000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18041eb45;
  rax = (u32)(M8((rbx + 0x32d)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041eb41;
  M8((rbx + 0x32d)) = (u8)((u8)0x0u);
  goto L_18041eb9f;
L_18041eb41:;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  goto L_18041eb99;
L_18041eb45:;
  rdx = (u32)((u32)0x4cu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x18)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x8)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041eb83;
  { u64 a_ = M64((rbp - 0x10)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041ebcc;
L_18041eb83:;
  rax = (u32)(M8((rbx + 0x32d)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18041eb97;
  M8((rbx + 0x32d)) = (u8)((u8)0x2u);
  goto L_18041eb9f;
L_18041eb97:;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
L_18041eb99:;
  M8((rbx + 0x32d)) = (u8)((u8)rax);
L_18041eb9f:;
  r8 = (u32)((u32)0x83u);
L_18041eba5:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18041ebcc:;
  rdx = (u32)((s32)(s8)M8((rbx + 0x32d)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18041ec50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18041ebe4:;
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x60ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18041e920)

// FUNCTION: MAIN 0x18041ee30
extern "C" __declspec(safebuffers) void FUN_18041ee30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180417db0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x68));
  rcx = (rbx + 0x68);
  M32((rbx + 0x48)) = (u32)((u32)0x0u);
  M32((rbx + 0x328)) = (u32)((u32)0x0u);
  M16((rbx + 0x32c)) = (u16)((u16)0xff00u);
  M16((rbx + 0x338)) = (u16)((u16)0x0u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1d0);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x2a0);
  rax = M64((rcx));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18041ee30)

// FUNCTION: MAIN 0x18041f340
extern "C" __declspec(safebuffers) void FUN_18041f340_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  rdx = (u32)((u32)0x4bu);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x70)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041f3c1;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x85u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x50)) = (u32)((u32)0x2u);
L_18041f3c1:;
  rdi = (rbx + 0x18);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x68);
  { u64 v_ = LIFT_CALL(ext::FUN_180432b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rax);
  { u32 a_ = M32((rbx + 0xc8)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041f429;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x40)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x20u);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x44)) = (u32)((u32)rcx);
  rcx = (rsp + 0x40);
  M64((rsp + 0x48)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xc8)) = (u32)((u32)rsi);
L_18041f429:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rax + 0x20c)));
  { u32 a_ = M32((rbx + 0xc4)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041f483;
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x40)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x20u);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x44)) = (u32)((u32)rcx);
  rcx = (rsp + 0x40);
  M64((rsp + 0x48)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbx + 0xc4)) = (u32)((u32)rcx);
L_18041f483:;
  rbx = M64((rsp + 0x78));
  rsi = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18041f340)

// FUNCTION: MAIN 0x18041f790
extern "C" __declspec(safebuffers) void FUN_18041f790_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180417d50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rbx + 0x50)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041f80a;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18041f7f2;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041f812;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180420180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rax = (u32)(M32((rcx + 0x84)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041f812;
  { u64 v_ = LIFT_CALL(ext::FUN_180415f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a90b8);
  M32((rax + 0x98)) = (u32)((u32)0x2u);
  { u8 a_ = M8((rbx + 0xa0)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18041f7f2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18041fb10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xa0)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18041f80a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18041f830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18041f812:;
  { u8 a_ = M8((rbx + 0xa0)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18041f790)

// FUNCTION: MAIN 0x18041f830
extern "C" __declspec(safebuffers) void FUN_18041f830_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rdi = rcx;
  rcx = (u32)((s32)(s8)M8((rcx + 0x51)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041fa85;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041fb00;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180417c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041fb00;
  r8 = M64((rdi + 0x8));
  rdx = (u32)((u32)0x12u);
  rcx = M64((u64)ext::DAT_18079ba28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b87a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rsi = (rdi + 0x70);
  rcx = rsi;
  r8 = (u32)((rdx - 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041fb00;
  rdx = (u32)((u32)0x12u);
  rcx = rsi;
  r8 = (u32)((rdx - 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x16u);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x24)) = (u32)((u32)rcx);
  rcx = (rsp + 0x20);
  M64((rsp + 0x28)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rsp + 0x20);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rdi + 0x160)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M32((rdi + 0x164)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804201e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18041f9bc;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r10 = (u64)ext::DAT_180b2143c;
  r9 = (u32)((u32)0x2000u);
L_18041f940:;
  rax = (s64)(s32)(u32)rbx;
  rcx = M64((rdi + rax * 8 + 0xa8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041f99f;
  rax = (u32)(M16((rcx + 0x2)));
  r8 = (u32)((u32)0x80000000u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)r9);
  rdx = (u32)((u16)rax);
  rax = (u32)((u32)rdx);
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u32 a_ = M32((r10 + rax * 4)), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041f999;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18041f940;
  M8((rdi + 0x50)) = (u8)(M8((rdi + 0x50)) + 1);
  M16((rdi + 0x51)) = (u16)((u16)0x0u);
  M8((rdi + 0x53)) = (u8)((u8)0x0u);
  rbx = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18041f999:;
  M8((rdi + 0xd0)) = (u8)((u8)rbx);
L_18041f99f:;
  M8((rdi + 0x50)) = (u8)(M8((rdi + 0x50)) + 1);
  M16((rdi + 0x51)) = (u16)((u16)0x0u);
  M8((rdi + 0x53)) = (u8)((u8)0x0u);
  rbx = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18041f9bc:;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041f9ca;
  M8((rdi + 0xd0)) = (u8)((u8)0x0u);
  goto L_18041f9fb;
L_18041f9ca:;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041f9d8;
  M8((rdi + 0xd0)) = (u8)((u8)0x1u);
  goto L_18041f9fb;
L_18041f9d8:;
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041f9e6;
  M8((rdi + 0xd0)) = (u8)((u8)0x2u);
  goto L_18041f9fb;
L_18041f9e6:;
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041f9f4;
  M8((rdi + 0xd0)) = (u8)((u8)0x3u);
  goto L_18041f9fb;
L_18041f9f4:;
  M8((rdi + 0xd0)) = (u8)((u8)0x4u);
L_18041f9fb:;
  rdx = (s64)(s8)M8((rdi + 0xd0));
  r9 = (u32)((u32)0x2000u);
  rax = M64((rdi + rdx * 8 + 0xa8));
  rax = (u32)(M16((rax + 0x2)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)r9);
  M16((rdi + 0xd8)) = (u16)((u16)rax);
  rax = M64((rdi + rdx * 8 + 0xa8));
  rcx = (u32)(M16((rax)));
  M16((rdi + 0xda)) = (u16)((u16)rcx);
  rcx = rdi;
  M8((rdi + 0xa1)) = (u8)((u8)rdx);
  M16((rdi + 0x52)) = (u16)((u16)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804202f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b48e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0xa1)));
  rcx = rsi;
  rdx = (u32)((u32)rdx + (u32)0x6u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0xc)));
  M32((rax + 0x24)) = (u32)((u32)rcx);
  M32((rdi + 0x50)) = (u32)((u32)0x201u);
  rbx = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18041fa85:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsi = (rdi + 0xa8);
  M64((rsi)) = (u64)(rax);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rsi + 0x8)) = (u64)(rax);
  M64((rsi + 0x10)) = (u64)(rax);
  M64((rsi + 0x18)) = (u64)(rax);
  M64((rsi + 0x20)) = (u64)(rax);
L_18041fab0:;
  rdx = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_1809a7c35;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b92c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  M64((rsi)) = (u64)(rax);
  rsi = (rsi + 0x8);
  { u32 a_ = (u32)rbx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18041fab0;
  rdx = (u64)ext::DAT_1806b1208;
  M8((rdi + 0xa0)) = (u8)((u8)0x0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180417cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0xe0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x51)) = (u8)(M8((rdi + 0x51)) + 1);
  M16((rdi + 0x52)) = (u16)((u16)0x0u);
L_18041fb00:;
  rbx = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18041f830)

// FUNCTION: MAIN 0x18041fcf0
extern "C" __declspec(safebuffers) void FUN_18041fcf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x60ull;
  rdi = rcx;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x18)) = (u64)((u64)0x400ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041fdde;
  rax = (s64)(s8)M8((rdi + 0xd0));
  rcx = (u64)ext::DAT_180b4dff0;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  { u64 a_ = M64((rdi + rax * 8 + 0xa8)), b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041fd7b;
  r8 = (u32)((u32)0x95u);
  goto L_18041ff07;
L_18041fd7b:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r8 = (u32)((u32)0x84u);
  r9 = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (s64)(s8)M8((rdi + 0xd0));
  r8 = (u32)((u32)0x2000u);
  rcx = (rdi + rdx * 8);
  rax = M64((rcx + 0xa8));
  rax = (u32)(M16((rax + 0x2)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)r8);
  M16((rdi + 0xd8)) = (u16)((u16)rax);
  rax = M64((rcx + 0xa8));
  rcx = (u32)(M16((rax)));
  M16((rdi + 0xda)) = (u16)((u16)rcx);
  M8((rdi + 0xa1)) = (u8)((u8)rdx);
  M16((rdi + 0x51)) = (u16)((u16)0x1u);
  M8((rdi + 0x53)) = (u8)((u8)rbx);
  goto L_18041ff17;
L_18041fdde:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x18)) = (u64)((u64)0x800ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041fe55;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x85u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x50)) = (u32)((u32)0x2u);
  goto L_18041ff17;
L_18041fe55:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x20);
  r8 = (u32)((u32)0x2000u);
  rcx = (rbp - 0x10);
  M64((rbp - 0x18)) = (u64)(r8);
  r8 = (u64)ext::DAT_180b6ad58;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18041fea6;
  rax = (u32)(M8((rdi + 0xd0)));
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041ff17;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  goto L_18041fee6;
L_18041fea6:;
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x20);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rbp - 0x18)) = (u64)((u64)0x1000ull);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x20)) = (u64)(rbx);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x8)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041fed9;
  { u64 a_ = M64((rbp - 0x10)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18041ff17;
L_18041fed9:;
  rax = (u32)(M8((rdi + 0xd0)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041ff17;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
L_18041fee6:;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x83u);
  M8((rdi + 0xd0)) = (u8)((u8)rax);
L_18041ff07:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r9 = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18041ff17:;
  rcx = rdi;
  rbx = M64((rsp + 0x70));
  rdi = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18041f720, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18041fcf0)

// FUNCTION: MAIN 0x18041ff40
extern "C" __declspec(safebuffers) void FUN_18041ff40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rbx = rcx;
  rcx = (u32)((s32)(s8)M8((rcx + 0x52)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18041ffe3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804200dd;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18041ffc3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18042016a;
  rcx = (rbx + 0x110);
  { u64 v_ = LIFT_CALL(ext::FUN_180432a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18042016a;
  rcx = (rbx + 0xe0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b55a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x48)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18041ffae;
  M16((rbx + 0x51)) = (u16)((u16)0x3u);
  M8((rbx + 0x53)) = (u8)((u8)0x0u);
  rbx = M64((rsp + 0x88));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18041ffae:;
  M32((rbx + 0x50)) = (u32)((u32)0x2u);
  rbx = M64((rsp + 0x88));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18041ffc3:;
  rcx = (rbx + 0x110);
  { u64 v_ = LIFT_CALL(ext::FUN_180432f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x52)) = (u16)((u16)0x3u);
  rbx = M64((rsp + 0x88));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18041ffe3:;
  rdx = (u32)((u32)0x12u);
  rdi = (rbx + 0xe0);
  rcx = rdi;
  r8 = (u32)((rdx - 0xe));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804200dd;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0xau);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xffffu);
  { u16 a_ = M16((rbx + 0xda)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180420043;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((rbx + 0xda)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180420043:;
  rax = (u32)(M16((rbx + 0xd8)));
  rcx = (rbx + 0x110);
  rdx = (u32)((u32)0x12u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  r9 = (u32)((rdx - 0x11));
  r8 = (u32)((rdx - 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_1804330c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rbx + 0xd8)));
  rdx = (u64)ext::DAT_180b2143c;
  rcx = (u32)((u32)rax);
  r9 = (u32)((u32)0x80000000u);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)r9; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  r8 = (rdx + rax * 4);
L_180420090:;
  rdx = (u32)(M32((r8)));
  rcx = (u32)((u32)r9);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180420090;
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x40)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x20u);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x44)) = (u32)((u32)rcx);
  rcx = (rsp + 0x40);
  M64((rsp + 0x48)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x52)) = (u16)((u16)0x1u);
L_1804200dd:;
  rdx = (u32)(M8((rsp + 0x80)));
  r9 = (rsp + 0x50);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rsp + 0x58)) = (u64)((u64)0x800ull);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x50)) = (u64)(rdi);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad28);
  { u64 a_ = rax, b_ = M64((rsp + 0x58)); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_180420121;
  { u64 a_ = M64((rsp + 0x60)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180420152;
L_180420121:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x52)) = (u16)((u16)0x2u);
L_180420152:;
  rcx = (rbx + 0xe0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x110);
  { u64 v_ = LIFT_CALL(ext::FUN_180432b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18042016a:;
  rbx = M64((rsp + 0x88));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18041ff40)
