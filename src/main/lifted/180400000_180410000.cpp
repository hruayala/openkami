#include "auto/lift.h"
#include "game/F6Lift.h"
#include "openkami/SettingsPage.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_18040a8f4[]; extern u8 DAT_18040ac5c[]; extern u8 DAT_18040b1c0[]; extern u8 DAT_18040bd0c[]; extern u8 DAT_180671158[]; extern u8 DAT_180671288[]; extern u8 DAT_180671290[]; extern u8 DAT_180671298[]; extern u8 DAT_1806712c0[]; extern u8 DAT_1806712e0[]; extern u8 DAT_1806712f8[]; extern u8 DAT_180671330[]; extern u8 DAT_180671338[]; extern u8 DAT_180671340[]; extern u8 DAT_180671348[]; extern u8 DAT_180671350[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671388[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671c0c[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e88[]; extern u8 DAT_180672928[]; extern u8 DAT_180672930[]; extern u8 DAT_180672938[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672a44[]; extern u8 DAT_180672c28[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f08[]; extern u8 DAT_180674f58[]; extern u8 DAT_180675828[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a88[]; extern u8 DAT_180675aa0[]; extern u8 DAT_180675abc[]; extern u8 DAT_180675ac0[]; extern u8 DAT_180675ae8[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675b2c[]; extern u8 DAT_180675c40[]; extern u8 DAT_1806777cc[]; extern u8 DAT_180678020[]; extern u8 DAT_180678078[]; extern u8 DAT_18067832c[]; extern u8 DAT_1806784c8[]; extern u8 DAT_180679928[]; extern u8 DAT_180679c40[]; extern u8 DAT_180679c7c[]; extern u8 DAT_180679c9c[]; extern u8 DAT_180679cc8[]; extern u8 DAT_18067b864[]; extern u8 DAT_18067d0a8[]; extern u8 DAT_180683594[]; extern u8 DAT_1806afca8[]; extern u8 DAT_1806afcac[]; extern u8 DAT_1806b02a0[]; extern u8 DAT_1806b02a4[]; extern u8 DAT_180792020[]; extern u8 DAT_18079a4b0[]; extern u8 DAT_18079ba00[]; extern u8 DAT_18079ba28[]; extern u8 DAT_18079bee0[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8b30[]; extern u8 DAT_1807a8b50[]; extern u8 DAT_1807a8bd8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9048[]; extern u8 DAT_1807a9050[]; extern u8 DAT_1807a9068[]; extern u8 DAT_1807a9088[]; extern u8 DAT_1807a90a8[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1809a7c34[]; extern u8 DAT_1809a8c40[]; extern u8 DAT_1809c15a0[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_1809ced58[]; extern u8 DAT_180af757c[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b1e0f0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b217c4[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6ac5c[]; extern u8 DAT_180b6acc7[]; extern u8 DAT_180b6acc8[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; extern u8 DAT_180b6ad58[]; extern u8 DAT_180b6ad60[]; extern u8 DAT_180b6b0a0[]; extern u8 DAT_180b6b0a8[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ab[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2d0[]; void FUN_18013f2e0(); void FUN_180140490(); void FUN_180140bf0(); void FUN_180140ec0(); void FUN_1801452b0(); void FUN_180145350(); void FUN_18014a9d0(); void FUN_18014ac30(); void FUN_18014adb0(); void FUN_180153750(); void FUN_180182ce0(); void FUN_1801afc20(); void FUN_1801afed0(); void FUN_1801b16c0(); void FUN_1801b1b10(); void FUN_1801b1e40(); void FUN_1801b3170(); void FUN_1801b31d0(); void FUN_1801b3530(); void FUN_1801b3650(); void FUN_1801b36f0(); void FUN_1801b38d0(); void FUN_1801b3970(); void FUN_1801b45a0(); void FUN_1801b48e0(); void FUN_1801b4950(); void FUN_1801b4a00(); void FUN_1801b4a50(); void FUN_1801b4af0(); void FUN_1801b4f00(); void FUN_1801b5380(); void FUN_1801b54e0(); void FUN_1801b55a0(); void FUN_1801b56d0(); void FUN_1801b5a30(); void FUN_1801b61a0(); void FUN_1801b63b0(); void FUN_1801b6400(); void FUN_1801b6b50(); void FUN_1801b6ba0(); void FUN_1801b6ca0(); void FUN_1801b6d40(); void FUN_1801b6e30(); void FUN_1801b6f20(); void FUN_1801b7010(); void FUN_1801b71a0(); void FUN_1801b71f0(); void FUN_1801b7bb0(); void FUN_1801b7d90(); void FUN_1801b7ea0(); void FUN_1801b8260(); void FUN_1801b8710(); void FUN_1801b8750(); void FUN_1801b87a0(); void FUN_1801b9030(); void FUN_1801b9110(); void FUN_1801bd580(); void FUN_1801bd620(); void FUN_1801bd6d0(); void FUN_1801be040(); void FUN_1801c8b40(); void FUN_1801ca850(); void FUN_1801cbfa0(); void FUN_1801cbfc0(); void FUN_1801cc0a0(); void FUN_1801cc0c0(); void FUN_1801cc130(); void FUN_1802da050(); void FUN_1802df250(); void FUN_18035a780(); void FUN_1803dae00(); void FUN_1803dbec0(); void FUN_1803dbf90(); void FUN_1803dff60(); void FUN_1803e0030(); void FUN_1803e0260(); void FUN_1803e2290(); void FUN_1803e2890(); void FUN_1803e2a90(); void FUN_1803ee6f0(); void FUN_1803f3260(); void FUN_1803f6660(); void FUN_1803f67f0(); void FUN_1803f6810(); void FUN_1803f6850(); void FUN_1803fb570(); void FUN_1803fbdb0(); void FUN_180400330(); void FUN_1804003d0(); void FUN_180400f50(); void FUN_1804017c0(); void FUN_1804018f0(); void FUN_180401940(); void FUN_180401b60(); void FUN_180401d70(); void FUN_180401eb0(); void FUN_1804020f0(); void FUN_180402d50(); void FUN_180404100(); void FUN_180404200(); void FUN_180405100(); void FUN_180405180(); void FUN_180405ee0(); void FUN_180405f50(); void FUN_180406a30(); void FUN_180408130(); void FUN_1804085c0(); void FUN_180408b60(); void FUN_180409030(); void FUN_180409070(); void FUN_180409280(); void FUN_180409ac0(); void FUN_180409b60(); void FUN_180409c00(); void FUN_18040a200(); void FUN_18040a2a0(); void FUN_18040ad30(); void FUN_18040b1e0(); void FUN_18040b3a0(); void FUN_18040b460(); void FUN_18040b480(); void FUN_18040b600(); void FUN_18040b9c0(); void FUN_18040b9d0(); void FUN_18040bd30(); void FUN_18040bff0(); void FUN_18040c5a0(); void FUN_18040c5d0(); void FUN_18040c640(); void FUN_18040c6c0(); void FUN_18040c730(); void FUN_18040d060(); void FUN_18040d120(); void FUN_18040fd60(); void FUN_180410090(); void FUN_180413c70(); void FUN_180417c90(); void FUN_180417cf0(); void FUN_1804244c0(); void FUN_1804246d0(); void FUN_180426630(); void FUN_180428880(); void FUN_18042bae0(); void FUN_18042bb10(); void FUN_18042bb70(); void FUN_18042bcb0(); void FUN_18042c6e0(); void FUN_18042cd60(); void FUN_18042e280(); void FUN_18042e4c0(); void FUN_18042e530(); void FUN_18042e560(); void FUN_18042e670(); void FUN_18042e890(); void FUN_180432a70(); void FUN_180432b00(); void FUN_180432f80(); void FUN_1804330c0(); void FUN_180433650(); void FUN_18043aa30(); void FUN_18043aa40(); void FUN_18043ae10(); void FUN_18043afe0(); void FUN_18044e470(); void FUN_1804965d0(); void FUN_180496f50(); void FUN_1804bcd10(); void FUN_18065d74e(); }

// FUNCTION: MAIN 0x1804003d0
extern "C" __declspec(safebuffers) void FUN_1804003d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  M64((rsp + 0x58)) = (u64)(rsi);
  rax = (u32)((u32)0xcccccccdu);
  rsi = (u32)(F6LFrame30());   // F6: the rhythm runs on the 30 Hz frame number
  rbx = rcx;
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rsi; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((rdx + rdx * 4));
  rax = (u32)((u32)rax + (u32)rax);
  rsi = (u32)((u32)rsi - (u32)rax);
  rax = (u32)(M32((u64)ext::DAT_180b217c4));
  { u32 a_ = (u32)rax; u8 c_ = 18; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180400549;
  rdx = (u32)((u32)0x4au);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x50)));
  r9 = (rsp + 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x28)) = (u64)((u64)0x400ull);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180400549;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1804004a9;
  rax = (u32)((rsi - 0x8));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1804004a9;
  rax = (u32)(M32((rbx + 0x74)));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180400490;
L_180400470:;
  rdx = (u32)(M32((rbx + 0x74)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x74)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180400470;
  goto L_180400549;
L_180400490:;
  rdx = (u32)(M32((rbx + 0x74)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x74)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180400490;
  goto L_180400549;
L_1804004a9:;
  rax = (u32)(M32((rbx + 0x74)));
  { u32 a_ = (u32)rax; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M64((rsp + 0x60)) = (u64)(rdi);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180400544;
  rdx = (u32)(M32((rbx + 0x70)));
  rcx = (rbx + 0x74);
  { u64 v_ = LIFT_CALL(ext::FUN_180400330, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x74)));
  rax = (u32)((u32)rcx);
  rax = (u32)((u32)rax & (u32)0xfc000000u);
  { u32 a_ = (u32)rax, b_ = (u32)0xfc000000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180400544;
  { u32 a_ = M32((rbx + 0x70)), b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180400544;
  { u32 a_ = (u32)rcx; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180400544;
  rcx = (u32)(M8((rbx + 0x39c)));
  rax = (u32)((rcx + 0x1));
  M8((rbx + 0x39c)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180400534;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)0x1fu);
  r8 = (u32)((rdx - 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180400520:;
  rdx = (u32)(M32((rbx + 0x74)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x74)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180400520;
L_180400534:;
  { u8 a_ = M8((rbx + 0x39c)), b_ = (u8)0x64u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180400544;
  M8((rbx + 0x39c)) = (u8)((u8)0x64u);
L_180400544:;
  rdi = M64((rsp + 0x60));
L_180400549:;
  if (!F6LTick30()) goto L_18040059d;   // F6: the step counters move once per 30 Hz frame
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180400596;
L_180400560:;
  rdx = (u32)(M32((rbx + 0x74)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x74)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180400560;
L_180400580:;
  rdx = (u32)(M32((rbx + 0x74)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x74)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180400580;
  goto L_18040059d;
L_180400596:;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18040059d;
  M32((rbx + 0x70)) = (u32)(M32((rbx + 0x70)) + 1);   // F6: gated by F6LTick30 at L_180400549
L_18040059d:;
  { u32 a_ = M32((rbx + 0x70)), b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rsi = M64((rsp + 0x58));
  if ((zf | (sf != of))) goto L_1804005ca;
L_1804005b0:;
  rdx = (u32)(M32((rbx + 0x74)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x74)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804005b0;
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbx + 0x70)) = (u64)(rax);
L_1804005ca:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804003d0)

// FUNCTION: MAIN 0x1804005e0
extern "C" __declspec(safebuffers) void FUN_1804005e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M32((u64)ext::DAT_180b217c4));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 18; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180400700;
  rdx = (u32)((u32)0x4au);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad20);
  rcx = (rsp + 0x30);
  rax = rax & M64((rsp + 0x20));
  M64((rsp + 0x30)) = (u64)(rax);
  rax = M64((u64)ext::DAT_180b6ad28);
  rax = rax & M64((rsp + 0x28));
  M64((rsp + 0x38)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040070a;
  { u32 a_ = M32((rbx + 0x78)), b_ = (u32)0x64u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18040070a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rax);
  rax = (u32)((u32)0x24924925u);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (s64)(s32)M32((rbx + 0x78));
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx - (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx + (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx * (u32)0x1c0u);
  r8 = (u32)((u32)r8 - (u32)rcx);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)0x20u);
  M16((rbx + rax * 8 + 0x7c)) = (u16)((u16)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r8 = (u32)((u32)rax);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e88));
  rax = (u32)((u32)0xf0f0f0f1u);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rcx = (u32)((u32)rdx * (u32)0x110u);
  r8 = (u32)((u32)r8 - (u32)rcx);
  rcx = (s64)(s32)M32((rbx + 0x78));
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)0x60u);
  M16((rbx + rcx * 8 + 0x7e)) = (u16)((u16)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s32)M32((rbx + 0x78));
  _mm_store_ss(MF((rbx + rax * 8 + 0x80)), xmm0);
  M32((rbx + 0x78)) = (u32)(M32((rbx + 0x78)) + 1);
  { u32 a_ = M32((rbx + 0x78)), b_ = (u32)0x3cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040070a;
  rax = (u32)(M8((rbx + 0x39c)));
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18040070a;
  rdx = (u32)((u32)0x1fu);
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rbx + 0x39c)) = (u8)((u8)rax);
  rcx = M64((u64)ext::DAT_1807ab210);
  r8 = (u32)((rdx - 0x1e));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180400700:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804003d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18040070a:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804005e0)

// FUNCTION: MAIN 0x180401250
extern "C" __declspec(safebuffers) void FUN_180401250_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0xd0ull;
  rax = (u32)(M32((u64)ext::DAT_180b217c4));
  rsi = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 18; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040149b;
  rcx = M64((u64)ext::DAT_1807a8b50);
  M64((r11 + 0x8)) = (u64)(rbx);
  M64((r11 + 0x10)) = (u64)(rbp);
  M64((r11 + 0x18)) = (u64)(rdi);
  M64((r11 - 0x18)) = (u64)(r15);
  _mm_storeu_ps(MF((r11 - 0x28)), xmm6);
  _mm_storeu_ps(MF((r11 - 0x38)), xmm7);
  _mm_storeu_ps(MF((r11 - 0x48)), xmm8);
  _mm_storeu_ps(MF((r11 - 0x58)), xmm9);
  _mm_storeu_ps(MF((r11 - 0x68)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8b50);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806777cc));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675828));
  M32((rax + 0x30)) = (u32)((u32)0x8u);
  rax = M64((u64)ext::DAT_1807a8b50);
  M32((rax + 0x34)) = (u32)((u32)0x1u);
  rax = M64((u64)ext::DAT_1807a8b50);
  M32((rax + 0x1c)) = (u32)((u32)0x3f800000u);
  M32((rax + 0x18)) = (u32)((u32)0x3f800000u);
  { u32 a_ = M32((rsi + 0x78)), b_ = (u32)0x3cu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180401395;
  rcx = M64((u64)ext::DAT_18079ba28);
  rdx = (u32)((r15 + 0x1));
  rdi = (u32)((s32)(s16)M16((rsi + 0x254)));
  r8 = (u32)((r15 + 0x5e));
  rbx = (u32)((s32)(s16)M16((rsi + 0x256)));
  xmm6 = _mm_load_ss(MF((rsi + 0x258)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  rdx = rax;
  rcx = M64((u64)ext::DAT_1807a8b50);
  M32((rsp + 0x68)) = (u32)((u32)r15);
  _mm_store_ss(MF((rsp + 0x60)), xmm10);
  M32((rsp + 0x58)) = (u32)((u32)0x80808080u);
  _mm_store_ss(MF((rsp + 0x50)), xmm7);
  _mm_store_ss(MF((rsp + 0x48)), xmm7);
  _mm_store_ss(MF((rsp + 0x40)), xmm8);
  _mm_store_ss(MF((rsp + 0x38)), xmm8);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180401395:;
  rbp = (u32)((u32)r15);
  { u32 a_ = M32((rsi + 0x78)), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18040144a;
  M64((rsp + 0xc8)) = (u64)(r14);
  r14 = (rsi + 0x7e);
L_1804013b0:;
  rcx = M64((u64)ext::DAT_18079ba28);
  rdx = (u32)((u32)0x1u);
  rdi = (u32)((s32)(s16)M16((r14 - 0x2)));
  rbx = (u32)((s32)(s16)M16((r14)));
  xmm6 = _mm_load_ss(MF((r14 + 0x2)));
  r8 = (u32)((rdx + 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8b50);
  rdx = rax;
  M32((rsp + 0x68)) = (u32)((u32)r15);
  _mm_store_ss(MF((rsp + 0x60)), xmm10);
  M32((rsp + 0x58)) = (u32)((u32)0x80000000u);
  _mm_store_ss(MF((rsp + 0x50)), xmm7);
  _mm_store_ss(MF((rsp + 0x48)), xmm7);
  _mm_store_ss(MF((rsp + 0x40)), xmm8);
  _mm_store_ss(MF((rsp + 0x38)), xmm8);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp + 1);
  r14 = (r14 + 0x8);
  { u32 a_ = (u32)rbp, b_ = M32((rsi + 0x78)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804013b0;
  r14 = M64((rsp + 0xc8));
L_18040144a:;
  xmm9 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xa0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xb0)));
  r15 = M64((rsp + 0xc0));
  rdi = M64((rsp + 0xf0));
  rbp = M64((rsp + 0xe8));
  rbx = M64((rsp + 0xe0));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x70)));
  rsp = rsp + (u64)0xd0ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18040149b:;
  rsp = rsp + (u64)0xd0ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180400f50, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180401250)

// FUNCTION: MAIN 0x180401980
extern "C" __declspec(safebuffers) void FUN_180401980_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)((u32)0xc00u);
  rbx = rcx;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180401b57;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180401b57;
  M64((rsp + 0x60)) = (u64)(rbp);
  rcx = (u64)ext::DAT_180af75a0;
  M64((rsp + 0x70)) = (u64)(rsi);
  rsi = M64((u64)ext::DAT_1807a90b8);
  M64((rsp + 0x78)) = (u64)(rdi);
  M64((rsp + 0x48)) = (u64)(r14);
  M64((rsp + 0x40)) = (u64)(r15);
  rdi = (rsi + 0x3a8);
  rdx = rdi;
  r9 = (rsi + 0x3b0);
  r8 = (rsi + 0x3ac);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M8((rsi + 0x3be)) = (u8)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180401a05;
  M64((rsi + 0x3ac)) = (u64)(rbp);
  M32((rdi)) = (u32)((u32)rbp);
L_180401a05:;
  r15 = M64((rsp + 0x40));
  r14 = M64((rsp + 0x48));
  M32((rsi + 0x380)) = (u32)((u32)rbp);
  { u16 a_ = M16((rbx + 0xac)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); sf = (u8)(r_ >> 15); M16((rbx + 0xac)) = (u16)(r_); }   // F6: cCockMap cooldown at 30 Hz
  rsi = M64((rsp + 0x70));
  if (!sf) goto L_180401a2b;
  M16((rbx + 0xac)) = (u16)((u16)rbp);
L_180401a2b:;
  M8((rbx + 0xaf)) = (u8)((u8)rbp);
  { u8 a_ = M8((rbx + 0xb0)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180401b3d;
  rdx = (u32)((u32)0x67u);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x68)));
  r9 = (rsp + 0x20);
  r8 = (u64)ext::DAT_180b6b0a0;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b0a8);
  rcx = (rsp + 0x30);
  rax = rax & M64((rsp + 0x28));
  M64((rsp + 0x38)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180401b27;
  rax = (u32)(M32((rdi)));
  { u32 a_ = M32((rbx + 0x80)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180401b27;
  rcx = M64((u64)ext::DAT_18079ba00);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1e40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180401b27;
  xmm0 = _mm_load_ss(MF((rbx + 0xa8)));
  xmm0 = _mm_add_ss(xmm0, _mm_mul_ss(_mm_load_ss(MF((u64)ext::DAT_180675a30)), F6LS()));   // F6: cCockMap fade-in
  M8((rbx + 0xaf)) = (u8)((u8)0x1u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xa8)), xmm0);
  if ((cf | zf)) goto L_180401adf;
  M32((rbx + 0xa8)) = (u32)((u32)0x3f800000u);
L_180401adf:;
  rcx = (u64)ext::DAT_1809a7c34;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809a7c34;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rbx + 0x61)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180401b1d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180401b13;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180401b45;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180401d70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180401b45;
L_180401b13:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180401eb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180401b45;
L_180401b1d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180401b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180401b45;
L_180401b27:;
  M32((rbx + 0xa8)) = (u32)((u32)rbp);
  M8((rbx + 0xb0)) = (u8)((u8)0x1u);
  M8((rbx + 0xae)) = (u8)((u8)rbp);
  goto L_180401b45;
L_180401b3d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804020f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180401b45:;
  rax = (u32)(M32((rdi)));
  rdi = M64((rsp + 0x78));
  rbp = M64((rsp + 0x60));
  M32((rbx + 0x80)) = (u32)((u32)rax);
L_180401b57:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180401980)

// FUNCTION: MAIN 0x180401b60
extern "C" __declspec(safebuffers) void FUN_180401b60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  { u16 a_ = M16((rcx + 0xac)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (!zf) goto L_180401d63;
  M64((rsp + 0x30)) = (u64)(rbx);
  rbx = M64((u64)ext::DAT_1807a90b8);
  rbx = rbx + (u64)0x218ull;
  { u8 a_ = M8((rcx + 0x62)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180401d5e;
  M64((rsp + 0x38)) = (u64)(rsi);
  M64((rsp + 0x40)) = (u64)(r14);
  M64((rsp + 0x48)) = (u64)(r15);
L_180401bb0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180401bb0;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rbx + 0x198);
  r8 = (rbx + 0x194);
  rdx = (rbx + 0x190);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1a6)) = (u8)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180401c0d;
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbx + 0x194)) = (u64)(rax);
  M32((rbx + 0x190)) = (u32)((u32)rax);
L_180401c0d:;
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = rbx;
  M16((rbx + 0x18e)) = (u16)((u16)rax);
  rdx = (u32)(M16((u64)ext::DAT_180b6b240));
  { u64 v_ = LIFT_CALL(ext::FUN_18042e280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = M64((rsp + 0x48));
  rcx = rbx;
  r14 = M64((rsp + 0x40));
  rdx = (u32)(M16((rbx + 0x18e)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180401c89;
  { u64 v_ = LIFT_CALL(ext::FUN_18042bae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rbx + 0x190)));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180401c72;
  rcx = (u32)(M16((rax + 0x2)));
  M16((rbx + 0x18e)) = (u16)((u16)rcx);
  rcx = rbx;
  rdx = (u32)(M16((rax + 0x2)));
  { u64 v_ = LIFT_CALL(ext::FUN_18042bb10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1a0)) = (u8)((u8)rax);
  goto L_180401ce5;
L_180401c72:;
  rdx = (u32)(M16((rbx + 0x18e)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042bb10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1a0)) = (u8)((u8)rax);
  goto L_180401ce5;
L_180401c89:;
  { u64 v_ = LIFT_CALL(ext::FUN_18042cd60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180401c9d;
  rax = (u32)(M8((rax + 0x4)));
  M8((rbx + 0x1aa)) = (u8)((u8)rax);
L_180401c9d:;
  { u8 a_ = M8((rbx + 0x1a6)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180401caf;
  M8((rbx + 0x1a0)) = (u8)((u8)0x0u);
  goto L_180401ccb;
L_180401caf:;
  r8 = (u32)(M32((rbx + 0x190)));
  rcx = rbx;
  rdx = (u32)(M16((rbx + 0x18e)));
  { u64 v_ = LIFT_CALL(ext::FUN_18042bb10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1a0)) = (u8)((u8)rax);
L_180401ccb:;
  rdx = (u32)(M16((rbx + 0x18e)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180401ce5;
  M8((rbx + 0x1a5)) = (u8)((u8)0x1u);
L_180401ce5:;
  rdx = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042e280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x38));
  rcx = rbx;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180401d0e;
  { u64 v_ = LIFT_CALL(ext::FUN_18042e670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xa0)) = (u8)((u8)0x2u);
  goto L_180401d2d;
L_180401d0e:;
  rdx = (u32)(M16((u64)ext::DAT_180b6b240));
  { u64 v_ = LIFT_CALL(ext::FUN_18042e560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180401d2d;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042e890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xa0)) = (u8)((u8)0x1u);
L_180401d2d:;
  rax = (u32)((u32)0x8u);
  rcx = (u64)ext::DAT_1809a7c34;
  M16((rdi + 0xac)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809a7c34;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x61)) = (u8)(M8((rdi + 0x61)) + 1);
  M16((rdi + 0x62)) = (u16)((u16)0x0u);
  M8((rdi + 0x64)) = (u8)((u8)0x0u);
L_180401d5e:;
  rbx = M64((rsp + 0x30));
L_180401d63:;
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180401b60)

// FUNCTION: MAIN 0x180401d70
extern "C" __declspec(safebuffers) void FUN_180401d70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  rdx = M64((u64)ext::DAT_1807a90b8);
  rcx = (rsp + 0x40);
  rbx = (rdx + 0x218);
  rdx = rdx + (u64)0x70ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042e280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180401e2c;
  { u64 a_ = M64((rbx + 0xa0)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180401de8;
  M8((rsp + 0x30)) = (u8)((u8)0x0u);
  r8 = (rbx + 0x164);
  M8((rsp + 0x28)) = (u8)((u8)0x0u);
  rdx = (rbx + 0x160);
  r9 = (rsp + 0x40);
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042bcb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1b1)) = (u8)((u8)0x1u);
L_180401de8:;
  r8 = (u32)((s32)(s8)M8((rbx + 0x1a0)));
  rcx = rbx;
  rdx = (u32)(M16((rbx + 0x18e)));
  { u64 v_ = LIFT_CALL(ext::FUN_18042bb70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180401e4c;
  rcx = (u32)((s32)(s16)M16((rax + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbx + 0x140)), xmm0);
  rax = (u32)((s32)(s16)M16((rax + 0x6)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbx + 0x144)), xmm1);
  goto L_180401e4c;
L_180401e2c:;
  rdx = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042e560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180401e4c;
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180426630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180401e4c:;
  xmm0 = _mm_load_ss(MF((rbx + 0x130)));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x130)), xmm0);
  if (cf) goto L_180401e79;
  M32((rbx + 0x130)) = (u32)((u32)rax);
L_180401e79:;
  xmm0 = _mm_load_ss(MF((rbx + 0x138)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806784c8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x138)), xmm0);
  if (cf) goto L_180401e9c;
  M32((rbx + 0x138)) = (u32)((u32)rax);
L_180401e9c:;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180401d70)

// FUNCTION: MAIN 0x180402200
extern "C" __declspec(safebuffers) void FUN_180402200_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = M64((u64)ext::DAT_18079ba00);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1e40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040228c;
  { u8 a_ = M8((rbx + 0xaf)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18040228c;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040227f;
  { u8 a_ = M8((rbx + 0x61)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040227f;
  { u8 a_ = M8((rbx + 0xae)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18040227f;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rcx = rcx + (u64)0x218ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180428880, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xa0)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180402277;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040227f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804018f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804017c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180402277:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180401940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040227f:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804017c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18040228c:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180402200)

// FUNCTION: MAIN 0x1804022a0
extern "C" __declspec(safebuffers) void FUN_1804022a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f6660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rbx + 0x68)));
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); sf = (u8)(r_ >> 15); rax = (rax & ~0xffffull) | (u16)(r_); }
  M8((rbx + 0x70)) = (u8)((u8)0x0u);
  M16((rbx + 0x68)) = (u16)((u16)rax);
  M32((rbx + 0x6c)) = (u32)((u32)0x3f800000u);
  if (!sf) goto L_1804022d2;
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rbx + 0x68)) = (u16)((u16)rax);
  goto L_1804023dd;
L_1804022d2:;
  { u16 a_ = (u16)rax, b_ = (u16)0x78u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804023c2;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u32)0x1000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804023dd;
  rax = (u32)(M32((u64)ext::DAT_180af757c));
  rdx = (u32)((u32)0x80808080u);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)0x21u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180678078));
  rcx = M64((u64)ext::DAT_1807a8b30);
  M32((rsp + 0x60)) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_1807a8bd8));
  M32((rsp + 0x64)) = (u32)((u32)rax);
  rax = M64((rsp + 0x60));
  M64((rsp + 0x48)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)0x7u);
  _mm_store_ss(MF((rsp + 0x28)), xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm3);
  { u64 v_ = LIFT_CALL(ext::FUN_1803dae00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8b30);
  rdx = (u32)((u32)0x1000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803dbf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806afcac));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rax = (u32)((u16)rax);
  rcx = rbx;
  M32((rbx + 0x38)) = (u32)((u32)0x43800000u);
  M32((rbx + 0x3c)) = (u32)((u32)0x43160000u);
  M32((rbx + 0x44)) = (u32)((u32)0x42960000u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)0x2du);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  M16((rbx + 0x58)) = (u16)((u16)rax);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac0)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0x40)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f67f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804023dd;
L_1804023c2:;
  { u16 a_ = (u16)rax, b_ = (u16)0xfu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1804023dd;
  rax = (u32)(s32)(s16)rax;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a88)));
  _mm_store_ss(MF((rbx + 0x6c)), xmm0);
L_1804023dd:;
  xmm1 = _mm_load_ss(MF((rbx + 0x6c)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804023ee;
  M8((rbx + 0x70)) = (u8)((u8)0x1u);
L_1804023ee:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804022a0)

// FUNCTION: MAIN 0x1804024e0
extern "C" __declspec(safebuffers) void FUN_1804024e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[608];
  u64 rsp = (u64)frame + 360;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x110ull;
  rax = (u32)((u32)0xc00u);
  rsi = rcx;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180402917;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180402917;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180402917;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180402917;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180402917;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180402917;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180402917;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180402917;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 17; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180402917;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180402917;
  { u32 a_ = (u32)rcx; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180402917;
  { u32 a_ = (u32)rdx; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180402917;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180402917;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180402917;
  rdx = M64((u64)ext::DAT_180b6b2d0);
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804025e0;
  rdx = M64((rdx + 0xa8));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180402917;
L_1804025e0:;
  { u16 a_ = M16((rsi + 0x68)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180402917;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u32)0x1000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180402917;
  rcx = rsi;
  M64((rsp + 0x120)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f6850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8b30);
  rdx = (u32)((u32)0x1000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803dbf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac48));
  rbx = (u32)((u16)rax);
  rcx = (u32)((u32)rcx + (u32)0xfffffffdu);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180402655;
  rcx = M64((u64)ext::DAT_1807a8b30);
  rdx = (u32)((u32)0x1000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803dbec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u16)rax);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040290f;
  goto L_18040265a;
L_180402655:;
  rcx = (u32)((u32)0xcu);
L_18040265a:;
  xmm0 = _mm_load_ss(MF((rsi + 0x6c)));
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm8);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180402906;
  M64((rsp + 0x128)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x100)), xmm6);
  xmm6 = _mm_load_ss(MF((rsi + 0x4c)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679c40)));
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm7);
  xmm7 = _mm_load_ss(MF((rsi + 0x48)));
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm10);
  rax = (u32)((s32)(s16)(u16)rbx);
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm11);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180672c28));
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm12);
  xmm7 = _mm_add_ss(xmm7, xmm11);
  xmm12 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)(u16)rcx);
  rcx = (u64)ext::DAT_1809c15a0;
  xmm12 = _mm_cvtepi32_ps(PI(xmm12));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm10 = xmm12;
  xmm10 = _mm_mul_ss(xmm10, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm7 = _mm_sub_ss(xmm7, xmm10);
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbfc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  rcx = (u64)ext::DAT_1809c15a0;
  r8 = (u32)((rdx + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180678020));
  rcx = (u64)ext::DAT_1809c15a0;
  xmm2 = xmm1;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_1809c15a0;
  xmm2 = xmm6;
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1000u);
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc0c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1809c15a0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ca850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6acc7), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm7 = xmm8;
  if (zf) goto L_180402789;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
L_180402789:;
  rcx = M64((u64)ext::DAT_18079ba28);
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((rdx + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079ba28);
  rdx = (u32)((u32)0x1u);
  rdi = rax;
  r8 = (u32)((rdx + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  M32((rsp + 0xa4)) = (u32)((u32)0x1u);
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0xa8)) = (u32)((u32)0x1u);
  rcx = (rsp + 0x60);
  M16((rsp + 0x9c)) = (u16)((u16)rax);
  M32((rsp + 0x98)) = (u32)((u32)rax);
  M32((rsp + 0xa0)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x48)));
  rcx = (rsp + 0x60);
  xmm1 = _mm_load_ss(MF((rsi + 0x4c)));
  rdx = rbx;
  xmm10 = _mm_add_ss(xmm10, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180683594));
  M32((rsp + 0x50)) = (u32)((u32)0x60808080u);
  _mm_store_ss(MF((rsp + 0x48)), xmm6);
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
  xmm11 = _mm_sub_ss(xmm11, xmm10);
  xmm0 = xmm7;
  _mm_store_ss(MF((rsp + 0x74)), xmm1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm2 = xmm11;
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c0c));
  _mm_store_ss(MF((rsp + 0x38)), xmm8);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679cc8));
  rcx = (rsp + 0x60);
  xmm12 = _mm_add_ss(xmm12, _mm_load_ss(MF((u64)ext::DAT_180675ac0)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  rdx = rdi;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806afca8));
  M32((rsp + 0x50)) = (u32)((u32)0x60808080u);
  _mm_store_ss(MF((rsp + 0x48)), xmm6);
  _mm_store_ss(MF((rsp + 0x40)), xmm6);
  _mm_store_ss(MF((rsp + 0x38)), xmm8);
  _mm_store_ss(MF((rsp + 0x30)), xmm8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm12 = _mm_loadu_ps(MF((rsp + 0xb0)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0xc0)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0xd0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xf0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x100)));
  rdi = M64((rsp + 0x128));
L_180402906:;
  xmm8 = _mm_loadu_ps(MF((rsp + 0xe0)));
L_18040290f:;
  rbx = M64((rsp + 0x120));
L_180402917:;
  rsp = rsp + (u64)0x110ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804024e0)

// FUNCTION: MAIN 0x180402b00
extern "C" __declspec(safebuffers) void FUN_180402b00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)((u32)0xc00u);
  rdi = rcx;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180402d3d;
  M64((rsp + 0x30)) = (u64)(rbx);
  M64((rsp + 0x38)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f6660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = M64((u64)ext::DAT_1807a90b8);
  rcx = rcx + (u64)0x3d0ull;
  rbx = (u32)(M32((rax + 0x10)));
  { u64 v_ = LIFT_CALL(ext::FUN_180433650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180402b68;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rcx = rcx + (u64)0x3d0ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180433650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  M32((rcx + 0x10)) = (u32)((u32)rax);
L_180402b68:;
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rbx = (u32)((u32)rax);
  rbx = (u32)((u32)rbx - M32((rdi + 0x6c)));
  { u64 v_ = LIFT_CALL(ext::FUN_180496f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u32 a_ = M32((rdi + 0x6c)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180402bb1;
  { u64 v_ = LIFT_CALL(ext::FUN_180496f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rdi + 0x6c)) = (u32)((u32)rax);
  rcx = rdi;
  M32((rdi + 0x80)) = (u32)((u32)0xb4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f67f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180402c0f;
L_180402bb1:;
  M64((rsp + 0x40)) = (u64)(rsi);
  rsi = (u32)(M32((rdi + 0x6c)));
  { u64 v_ = LIFT_CALL(ext::FUN_180496f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180402beb;
  rax = (u32)((u32)0x88888889u);
  M32((rdi + 0x80)) = (u32)((u32)0xb4u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rbx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rbx);
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((rsi + 0x1));
  rax = (u32)((u32)rax + (u32)rdx);
  M32((rdi + 0x6c)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_180402c02;
L_180402beb:;
  { u32 a_ = M32((rdi + 0x80)), b_ = (u32)F6LN30(); u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); M32((rdi + 0x80)) = (u32)(r_); }   // F6: cCockMoney 180f auto-hide at 30 Hz
  if (!sf) goto L_180402c0a;
  M32((rdi + 0x80)) = (u32)((u32)rbp);
  { u8 a_ = M8((rdi + 0x5d)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180402c0a;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
L_180402c02:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f67f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180402c0a:;
  rsi = M64((rsp + 0x40));
L_180402c0f:;
  M64((rdi + 0x70)) = (u64)(rbp);
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x30));
  rcx = M64((u64)ext::DAT_1807ab210);
  { u32 a_ = M32((rdi + 0x68)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180402c3d;
  { u64 v_ = LIFT_CALL(ext::FUN_180496f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x68)) = (u32)((u32)rax);
  goto L_180402cc7;
L_180402c3d:;
  { u64 v_ = LIFT_CALL(ext::FUN_180496f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x68)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180402cc4;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f67f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rdi + 0x70)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rdi + 0x74)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180402c90;
  xmm0 = _mm_load_ss(MF((rdi + 0x70)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((rdi + 0x70)), xmm0);
L_180402c90:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180402cab;
  xmm0 = _mm_load_ss(MF((rdi + 0x74)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
  _mm_store_ss(MF((rdi + 0x74)), xmm0);
L_180402cab:;
  xmm0 = _mm_load_ss(MF((rdi + 0x7c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x7c)), xmm0);
  goto L_180402cc7;
L_180402cc4:;
  M32((rdi + 0x7c)) = (u32)((u32)rbp);
L_180402cc7:;
  { u8 a_ = M8((rdi + 0x5e)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbp = M64((rsp + 0x38));
  if (zf) goto L_180402cd8;
  { u8 a_ = M8((rdi + 0x5d)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180402ce0;
L_180402cd8:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180402d50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180402ce0:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac5c));
  { u8 a_ = M8((rdi + 0x88)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180402d2e;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rdi + 0x88)) = (u8)((u8)rax);
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rdi + 0x8);
  if (zf) goto L_180402d17;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067b864)));
  goto L_180402d29;
L_180402d17:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067b864)));
L_180402d29:;
  _mm_store_ss(MF((rax + 0x20)), xmm0);
L_180402d2e:;
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x68)) = (u32)((u32)rax);
L_180402d3d:;
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180402b00)

// FUNCTION: MAIN 0x180403d50
extern "C" __declspec(safebuffers) void FUN_180403d50_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rcx;
  M64((rsp + 0x30)) = (u64)(rbx);
  rcx = rcx + (u64)0x240ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fbdb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180403d95;
  { u8 a_ = M8((rdi + 0x14cb)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180403da5;
  rcx = M64((u64)ext::DAT_1807a90b8);
  { u64 v_ = LIFT_CALL(ext::FUN_180413c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x14cb)) = (u8)((u8)0x1u);
  goto L_180403da5;
L_180403d95:;
  { u8 a_ = M8((rdi + 0x14cb)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180403da5;
  M8((rdi + 0x14cb)) = (u8)((u8)0x0u);
L_180403da5:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180403ddc;
  { u8 a_ = M8((rdi + 0x14cc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180403df8;
  rcx = (rdi + 0x7e8);
  { u64 v_ = LIFT_CALL(ext::FUN_180406a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  { u64 v_ = LIFT_CALL(ext::FUN_180413c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x14cc)) = (u8)((u8)0x1u);
  goto L_180403df8;
L_180403ddc:;
  { u8 a_ = M8((rdi + 0x14cc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180403df8;
  rcx = (rdi + 0x7e8);
  { u64 v_ = LIFT_CALL(ext::FUN_180406a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x14cc)) = (u8)((u8)0x0u);
L_180403df8:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180403e17;
  { u8 a_ = M8((rdi + 0x14cd)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180403e33;
  M8((rdi + 0x14cd)) = (u8)((u8)0x1u);
  goto L_180403e33;
L_180403e17:;
  { u8 a_ = M8((rdi + 0x14cd)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180403e33;
  rcx = (rdi + 0x240);
  { u64 v_ = LIFT_CALL(ext::FUN_1803fb570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x14cd)) = (u8)((u8)0x0u);
L_180403e33:;
  rbx = M64((u64)ext::DAT_18079ba00);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x2c)) = (u8)((u8)rax);
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180403ef3;
  { u32 a_ = (u32)rcx; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180403ec6;
  M64((rsp + 0x38)) = (u64)(rbp);
  rbx = (rdi + 0x1328);
  M64((rsp + 0x40)) = (u64)(rsi);
  rbp = (u32)((u32)0x20802u);
  rsi = (u32)((u32)0x19u);
L_180403e80:;
  rcx = M64((rbx + 0x8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180403e9c;
  rax = (u32)(M32((rbx)));
  { u32 a_ = (u32)rax, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180403e95;
  { u32 a_ = (u32)rbp; u8 n_ = (u8)((u32)rax) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_180403e9c;
L_180403e95:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f67f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180403e9c:;
  rbx = rbx + (u64)0x10ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_180403e80;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f67f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x40));
  rax = (u32)((u32)0xf0u);
  rbp = M64((rsp + 0x38));
  M16((rdi + 0x86)) = (u16)((u16)rax);
L_180403ec6:;
  rcx = (rdi + 0x468);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x610);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0xe10);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
L_180403ef3:;
  rbx = M64((rsp + 0x30));
  { u32 a_ = (u32)rcx; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180403f43;
  rcx = (u32)(M32((rdi + 0x14b8)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180403f19;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180403f21;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180404200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180403f21;
L_180403f19:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180404100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180403f21:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180403f43;
  rcx = M64((u64)ext::DAT_1807a8b50);
  rdx = (u32)((u32)0x7u);
  r8 = (u32)((rdx + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803dff60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180403f43:;
  if (F6LStep() == 1.0f || !F6LTick30()) M8((rdi + 0x14ce)) = (u8)((u8)0x0u);   // F6: 1-frame HUD shake flag cleared at end of 30 Hz frame
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180403d50)

// FUNCTION: MAIN 0x180403fc0
extern "C" __declspec(safebuffers) void FUN_180403fc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rbx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180404030;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  M8((u64)ext::DAT_180b1e0f0) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180404016;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
L_180404016:;
  _mm_store_ss(MF((rbx + 0x50)), xmm7);
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  _mm_store_ss(MF((rbx + 0x54)), xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180404030:;
  { u8 a_ = M8((u64)ext::DAT_180b1e0f0), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180404046;
  rax = (u32)((u32)rax ^ (u32)rax);
  M8((u64)ext::DAT_180b1e0f0) = (u8)((u8)0x1u);
  M64((rbx + 0x50)) = (u64)(rax);
L_180404046:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180403fc0)

// FUNCTION: MAIN 0x180404200
extern "C" __declspec(safebuffers) void FUN_180404200_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 18; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180404248;
  { u8 a_ = M8((rcx + 0x1017)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040422c;
  rcx = rcx + (u64)0xfb8ull;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040422c:;
  { u8 a_ = M8((rbx + 0x10a7)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180404248;
  rcx = (rbx + 0x1048);
  rax = M64((rcx));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180404248:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180404200)

// FUNCTION: MAIN 0x180404840
extern "C" __declspec(safebuffers) void FUN_180404840_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = M64((u64)ext::DAT_1809c6c18);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180404865;
  rcx = M64((rax + 0x8));
  rcx = rcx - M64((rax));
  { u64 a_ = rcx; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rcx = r_; }
  goto L_180404867;
L_180404865:;
  rcx = (u32)((u32)rbx);
L_180404867:;
  rdi = (s64)(s32)(u32)rcx;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804048af;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804048f0;
L_180404872:;
  rax = M64((rax));
  rcx = M64((rax + rbx * 8));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x334u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18040489e;
  rax = M64((u64)ext::DAT_1809c6c18);
  rcx = M64((rax));
  rax = M64((rcx + rbx * 8));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x8000u);
L_18040489e:;
  rbx = rbx + 1;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf == of)) goto L_1804048f0;
  rax = M64((u64)ext::DAT_1809c6c18);
  goto L_180404872;
L_1804048af:;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804048f0;
L_1804048b3:;
  rax = M64((rax));
  rcx = M64((rax + rbx * 8));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x334u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804048df;
  rax = M64((u64)ext::DAT_1809c6c18);
  rcx = M64((rax));
  rax = M64((rcx + rbx * 8));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xffff7fffu);
L_1804048df:;
  rbx = rbx + 1;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf == of)) goto L_1804048f0;
  rax = M64((u64)ext::DAT_1809c6c18);
  goto L_1804048b3;
L_1804048f0:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180404840)

// FUNCTION: MAIN 0x180405070
extern "C" __declspec(safebuffers) void FUN_180405070_lbody(LiftRegs *io_, const u64 *q_)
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
  { u8 a_ = M8((u64)ext::DAT_180b6b2ab), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_1804050ef;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804050be;
  rcx = (rbx + 0x468);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x610);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0xe10);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
L_1804050be:;
  { u32 a_ = (u32)rcx; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804050ef;
  rcx = (u32)(M32((rbx + 0x14b8)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804050e2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804050ef;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180405180, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804050e2:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180405100, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804050ef:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180405070)

// FUNCTION: MAIN 0x180405840
extern "C" __declspec(safebuffers) void FUN_180405840_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f6810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (rdi + 0x8);
  M64((rdi + 0x84)) = (u64)(rax);
  M64((rdi + 0x78)) = (u64)(rax);
  M8((rdi + 0x8c)) = (u8)((u8)rax);
  rdx = (u32)((rax + 0x1));
  M32((rdi + 0x80)) = (u32)((u32)rax);
  r8 = (u32)((rax + 0x4));
  M64((rdi + 0x70)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b61a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x80000000u);
  rcx = (rdi + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x8);
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_load_ss(MF((rax + 0x60)));
  xmm1 = _mm_load_ss(MF((rax + 0x5c)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rax + 0x30))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rax + 0x2c))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)0xfu);
  _mm_store_ss(MF((rdi + 0x68)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (rsp + 0x30);
  xmm2 = _mm_load_ss(MF((rax + 0x60)));
  xmm1 = _mm_load_ss(MF((rax + 0x5c)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rax + 0x30))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rax + 0x2c))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  rbx = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  _mm_store_ss(MF((rdi + 0x6c)), xmm0);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180405840)

// FUNCTION: MAIN 0x1804059d0
extern "C" __declspec(safebuffers) void FUN_1804059d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x30ull;
  r9 = (u32)(M32((rcx + 0x6c)));
  rdi = rcx;
  r9 = (u32)((u32)r9 - 1);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  rax = (u32)((u32)0x1b4e81b5u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r9; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rax = (u32)((u32)0x1b4e81b5u);
  rbx = (rdi + 0x8);
  rbp = (u32)((u32)rdx);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)M32((rdi + 0x68)); rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  { u32 a_ = (u32)rbp; u8 c_ = 5; u32 r_ = (u32)((s32)a_ >> c_); rbp = (u32)(r_); }
  r8 = (u32)((u32)rbp);
  rsi = (u32)((u32)rdx);
  { u32 a_ = (u32)r8; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rbp = (u32)((u32)rbp + (u32)r8);
  { u32 a_ = (u32)rsi; u8 c_ = 5; u32 r_ = (u32)((s32)a_ >> c_); rsi = (u32)(r_); }
  rax = (u32)((u32)rsi);
  rcx = (u32)((u32)rbp * (u32)0x12cu);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rsi = (u32)((u32)rsi + (u32)rax);
  r9 = (u32)((u32)r9 - (u32)rcx);
  rcx = rbx;
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)r9));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm6 = _mm_div_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180679928)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  r14 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079ba00);
  { u8 a_ = M8((rcx + 0x2d)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180405a86;
  xmm0 = _mm_load_ss(MF((rdi + 0x50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x48))));
  _mm_store_ss(MF((r14 + 0x54)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0x54)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x4c))));
  _mm_store_ss(MF((r14 + 0x58)), xmm1);
L_180405a86:;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u16 a_ = (u16)rbp, b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_180405ab5;
  rdx = (u32)((s32)(s16)(u16)rbp);
  rcx = rbx;
  rdx = (u32)((u32)rdx + (u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax + 0x20)));
  M32((rdi + 0x20)) = (u32)((u32)rcx);
  rcx = (u32)(M32((rax + 0x24)));
  M32((rdi + 0x24)) = (u32)((u32)rcx);
L_180405ab5:;
  xmm3 = xmm6;
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  rcx = rbx;
  xmm6 = _mm_load_ss(MF((rax + 0x20)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rax + 0x20))));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  { u16 a_ = (u16)rsi, b_ = (u16)0xau; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_180405b13;
  rcx = (u32)((u32)0xau);
  goto L_180405b2e;
L_180405b13:;
  rcx = (u32)((s32)(s16)(u16)rsi);
  rax = (u32)((u32)0x66666667u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 2; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((rdx + rdx * 4));
  rax = (u32)((u32)rax + (u32)rax);
  rcx = (u32)((u32)rcx - (u32)rax);
L_180405b2e:;
  rax = (u32)((rcx + 0x1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi + 0x5c)), xmm0);
  { u16 a_ = (u16)rsi, b_ = (u16)0xau; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_180405b51;
  M32((r8 + 0x58)) = (u32)((u32)0x41000000u);
  goto L_180405b59;
L_180405b51:;
  M32((r8 + 0x58)) = (u32)((u32)0x0u);
L_180405b59:;
  rcx = rbx;
  rbx = M64((rsp + 0x40));
  rbp = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rdi = M64((rsp + 0x58));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  r14 = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804059d0)

// FUNCTION: MAIN 0x1804068b0
extern "C" __declspec(safebuffers) void FUN_1804068b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f6660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x68)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = (rbx + 0x8);
  rcx = rdi;
  M8((rbx + 0x68)) = (u8)((u8)0x0u);
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  M8((rbx + 0x35)) = (u8)((u8)rax);
  M8((rbx + 0x60)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = M32((rbx + 0x70)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18040692f;
  M32((rbx + 0x70)) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x1au);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x24)) = (u32)((u32)rcx);
  rcx = (rsp + 0x20);
  M64((rsp + 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040692f:;
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1au);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x24)) = (u32)((u32)rcx);
  rcx = (rsp + 0x20);
  M64((rsp + 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801452b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u16)rax);
  { u16 a_ = (u16)rax, b_ = M16((rbx + 0x74)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18040697f;
  rdx = (u32)((u32)0xf0u);
  rcx = (rsp + 0x20);
  r8 = (u32)((u32)0x1au);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x74)) = (u16)((u16)rsi);
L_18040697f:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rax + 0x20c)));
  { u32 a_ = M32((rbx + 0x6c)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804069d3;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbx + 0x6c)) = (u32)((u32)rcx);
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x1au);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x24)) = (u32)((u32)rcx);
  rcx = (rsp + 0x20);
  M64((rsp + 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804069d3:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac5c));
  { u8 a_ = M8((rbx + 0x76)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180406a1a;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rbx + 0x76)) = (u8)((u8)rax);
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = rdi;
  if (zf) goto L_180406a03;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4af0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675828)));
  goto L_180406a15;
L_180406a03:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4af0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675828)));
L_180406a15:;
  _mm_store_ss(MF((rax + 0x20)), xmm0);
L_180406a1a:;
  rbx = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804068b0)

// FUNCTION: MAIN 0x180406bc0
extern "C" __declspec(safebuffers) void FUN_180406bc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)((u32)0xc00u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180406bd6;
  M16((rcx + 0x7c)) = (u16)((u16)r8);
L_180406bd6:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180406be8;
  M16((rcx + 0x7c)) = (u16)((u16)r8);
L_180406be8:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180406bfa;
  M16((rcx + 0x7c)) = (u16)((u16)r8);
L_180406bfa:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180406c0c;
  M16((rcx + 0x7c)) = (u16)((u16)r8);
L_180406c0c:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180406c1e;
  M16((rcx + 0x7c)) = (u16)((u16)r8);
L_180406c1e:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180406c30;
  M16((rcx + 0x7c)) = (u16)((u16)r8);
L_180406c30:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180406c42;
  M16((rcx + 0x7c)) = (u16)((u16)r8);
L_180406c42:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180406c54;
  M16((rcx + 0x7c)) = (u16)((u16)r8);
L_180406c54:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180406c66;
  M16((rcx + 0x7c)) = (u16)((u16)r8);
L_180406c66:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180406c78;
  M16((rcx + 0x7c)) = (u16)((u16)r8);
L_180406c78:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180406c8a;
  M16((rcx + 0x7c)) = (u16)((u16)r8);
L_180406c8a:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180406c9c;
  M16((rcx + 0x7c)) = (u16)((u16)r8);
L_180406c9c:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 17; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180406cae;
  M16((rcx + 0x7c)) = (u16)((u16)r8);
L_180406cae:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180406cc0;
  M16((rcx + 0x7c)) = (u16)((u16)r8);
L_180406cc0:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180406cd2;
  M16((rcx + 0x7c)) = (u16)((u16)r8);
L_180406cd2:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180406cec;
  M16((rcx + 0x7c)) = (u16)((u16)r8);
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
L_180406cec:;
  { u32 a_ = (u32)rdx; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180406cf9;
  M16((rcx + 0x7c)) = (u16)((u16)r8);
L_180406cf9:;
  if (F6LTick30()) {   // F6 (P3): HUD shake/fade timer counts 30 Hz frames
    { u8 a_ = M8((rcx + 0x7c)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
    if (!zf) goto L_180406d0e;
    xmm0 = _mm_load_ss(MF((rcx + 0x6c)));
    _mm_store_ss(MF((rcx + 0x70)), xmm0);
    _mm_store_ss(MF((rcx + 0x74)), xmm0);
L_180406d0e:;
    M16((rcx + 0x7c)) = (u16)(M16((rcx + 0x7c)) - 1);
  }
  rax = (u32)(M16((rcx + 0x7c)));
  M32((rcx + 0x78)) = (u32)((u32)r8);
  { u16 a_ = (u16)rax, b_ = (u16)0xfu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180406d3a;
  xmm0 = _mm_load_ss(MF((rcx + 0x6c)));
  xmm0 = _mm_mul_ss(xmm0, F6LPow(_mm_load_ss(MF((u64)ext::DAT_180671e10))));   // F6 (P3): damping per 30 Hz frame
  _mm_store_ss(MF((rcx + 0x6c)), xmm0);
  M32((rcx + 0x78)) = (u32)((u32)0x3f800000u);
  LIFT_RET
L_180406d3a:;
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (!sf) goto L_180406d45;
  M16((rcx + 0x7c)) = (u16)((u16)r8);
  LIFT_RET
L_180406d45:;
  rax = (u32)(s32)(s16)rax;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  if (F6LStep() == 0.5f && F6LTick30() && (s16)rax > 0 && (s16)rax < 15)
    xmm0 = _mm_add_ss(xmm0, _mm_set_ss(0.5f));   // F6 (P3): smooth 60 FPS fade-out midpoint
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067832c)));
  _mm_store_ss(MF((rcx + 0x78)), xmm0);
  LIFT_RET
}
LIFT_STUB(FUN_180406bc0)

// FUNCTION: MAIN 0x180407610
extern "C" __declspec(safebuffers) void FUN_180407610_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xe0ull;
  rax = (u32)((u32)0xc00u);
  rbx = rcx;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180407806;
  { u64 v_ = LIFT_CALL(ext::FUN_18043aa40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180407806;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 17; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18040769c;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180407806;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180407806;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180407806;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180407806;
  { u32 a_ = (u32)rdx; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180407806;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180407806;
L_18040769c:;
  rcx = (rbx + 0x8);
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = (rbx + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x50);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rbx = rax;
  xmm2 = _mm_load_ss(MF((rax + 0x48)));
  xmm1 = _mm_load_ss(MF((rax + 0x5c)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rax + 0x60))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rax + 0x44))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x48)));
  rcx = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((rbx + 0x5c)));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0x60))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x44))));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0xc4)) = (u32)((u32)0x1u);
  rcx = (rsp + 0x80);
  M16((rsp + 0xbc)) = (u16)((u16)rax);
  M32((rsp + 0xb8)) = (u32)((u32)rax);
  M32((rsp + 0xc0)) = (u32)((u32)rax);
  M32((rsp + 0xc8)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x48)));
  rcx = (rsp + 0x60);
  xmm1 = _mm_load_ss(MF((rbx + 0x5c)));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0x60))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x44))));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x48)));
  rcx = (rsp + 0x70);
  xmm1 = _mm_load_ss(MF((rbx + 0x5c)));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0x60))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x44))));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rcx = (rsp + 0x80);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  M32((rsp + 0x30)) = (u32)((u32)0xau);
  xmm2 = _mm_load_ss(MF((rbx + 0x40)));
  xmm1 = _mm_load_ss(MF((rbx + 0x3c)));
  xmm3 = _mm_load_ss(MF((rsp + 0x70)));
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  M32((rsp + 0x28)) = (u32)((u32)0x7u);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0xd0)));
L_180407806:;
  rsp = rsp + (u64)0xe0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180407610)

// FUNCTION: MAIN 0x1804083e0
extern "C" __declspec(safebuffers) void FUN_1804083e0_lbody(LiftRegs *io_, const u64 *q_)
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
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x48)) = (u64)(rbx);
  rbx = rcx;
  rdx = (u32)(M32((rcx + 0x48)));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180408590;
  M32((rsp + 0x40)) = (u32)((u32)0x1u);
  { u32 a_ = (u32)rdx; u8 c_ = 24; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180408440;
L_180408420:;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180408420;
  goto L_18040845a;
L_180408440:;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180408440;
L_18040845a:;
  rax = (u32)(M32((rbx + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180408490;
L_180408470:;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180408470;
  goto L_1804084b0;
L_180408490:;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180408490;
L_1804084b0:;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804084b0;
L_1804084d0:;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804084d0;
  rcx = (u32)(M32((rbx + 0x48)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040851c;
L_180408500:;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180408500;
  goto L_18040854a;
L_18040851c:;
  { u32 a_ = (u32)rcx; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040854a;
L_180408530:;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180408530;
L_18040854a:;
  rcx = (rbx + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b55a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079ba28);
  rax = (s64)(s32)M32((rbx + 0x8));
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rax + rcx + 0x8)) = (u64)(rdi);
  M64((rax + rcx)) = (u64)(rdi);
  M32((rbx + 0x48)) = (u32)((u32)rdi);
  M64((rbx + 0x50)) = (u64)(rdi);
  M64((rbx + 0x58)) = (u64)(rdi);
  M32((rbx + 0x60)) = (u32)((u32)rdi);
  rcx = M64((rbx + 0x70));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180408590;
  rax = M64((rcx));
  rdx = (u32)((rdi + 0x1));
  { u64 v_ = LIFT_CALL(M64((rax)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x70)) = (u64)(rdi);
L_180408590:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804083e0)

// FUNCTION: MAIN 0x180408b60
extern "C" __declspec(safebuffers) void FUN_180408b60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xa0ull;
  rdi = rcx;
  rdx = (u32)((u32)0x4eu);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0xd0)));
  r9 = (rsp + 0x60);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x70);
  M64((rsp + 0x40)) = (u64)(rbx);
  M64((rsp + 0x48)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)0x296u);
  rbp = (u32)((rsi + 0x1));
  r14 = (u32)((rsi + 0x2));
  r15 = (u32)((rsi + 0x3));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180408d38;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x48u);
  rcx = (rdi + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x40u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  r8 = (u32)((u32)rdx);
  { u32 a_ = (u32)r8, b_ = (u32)0x22000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; r8 = (u32)(r_); }
  if (!zf) goto L_180408ca0;
L_180408c30:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180408c50;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  goto L_180408c30;
L_180408c50:;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180408c50;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180408e77;
  rdx = (u32)((u32)0x17u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rax + 0x78)) = (u16)((u16)rsi);
L_180408c8a:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rdi + 0x18);
  rdx = (u32)((u32)0x17u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180408e77;
L_180408ca0:;
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rcx = (rcx & ~0xffull) | (u8)(r_); }
  if (zf) goto L_180408ce9;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180408ce9;
  rcx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180153750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180153750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180408e77;
  rdx = (u32)((u32)0x17u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rax + 0x78)) = (u16)((u16)rbp);
  goto L_180408c8a;
L_180408ce9:;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180408d12;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180408d12;
  rcx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180408130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180153750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r14);
  goto L_180408e6a;
L_180408d12:;
  { u32 a_ = (u32)r8, b_ = (u32)0x22000000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180408e7d;
  rcx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180153750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180408130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180408e67;
L_180408d38:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0xd0)));
  r9 = (rsp + 0x80);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  M64((rsp + 0x50)) = (u64)(rbx);
  rcx = (rsp + 0x90);
  M64((rsp + 0x58)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180408e77;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x48u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x41u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  r8 = (u32)((u32)rdx);
  { u32 a_ = (u32)r8, b_ = (u32)0x22000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; r8 = (u32)(r_); }
  if (!zf) goto L_180408df8;
  rcx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180408130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180153750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rsi);
  goto L_180408e6a;
L_180408df8:;
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rcx = (rcx & ~0xffull) | (u8)(r_); }
  if (zf) goto L_180408e24;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180408e24;
  rcx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180153750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180408130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbp);
  goto L_180408e6a;
L_180408e24:;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180408e4a;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180408e4a;
  rcx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180408130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180408130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r14);
  goto L_180408e6a;
L_180408e4a:;
  { u32 a_ = (u32)r8, b_ = (u32)0x22000000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180408e7d;
  rcx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180153750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180153750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180408e67:;
  r8 = (u32)((u32)r15);
L_180408e6a:;
  rdx = (u32)((u32)0x17u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180408e77:;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
L_180408e7d:;
  r8 = (u32)((u32)rdx);
  { u32 a_ = (u32)r8, b_ = (u32)0x22000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; r8 = (u32)(r_); }
  if (!zf) goto L_180408ead;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180408f40;
  rdx = (u32)((r8 + 0x17));
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rax + 0x78)) = (u16)((u16)rsi);
  goto L_180408f2f;
L_180408ead:;
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rcx = (rcx & ~0xffull) | (u8)(r_); }
  if (zf) goto L_180408ede;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180408ede;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180408f40;
  rdx = (u32)((u32)0x17u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rax + 0x78)) = (u16)((u16)rbp);
  goto L_180408f2f;
L_180408ede:;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180408f09;
  { u32 a_ = (u32)rdx; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180408f09;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180408f40;
  rdx = (u32)((u32)0x17u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rax + 0x78)) = (u16)((u16)r14);
  goto L_180408f2f;
L_180408f09:;
  { u32 a_ = (u32)r8, b_ = (u32)0x22000000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180408f40;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180408f40;
  rdx = (u32)((u32)0x17u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rax + 0x78)) = (u16)((u16)r15);
L_180408f2f:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rdi + 0x18);
  rdx = (u32)((u32)0x17u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180408f40:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180408f5b;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180408f5b:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180408f73;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x5u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180408f73:;
  rbx = M64((rsp + 0xe0));
  rsp = rsp + (u64)0xa0ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180408b60)

// FUNCTION: MAIN 0x180409070
extern "C" __declspec(safebuffers) void FUN_180409070_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xa0ull;
  rbx = rcx;
  rdx = (u32)((u32)0x4fu);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4eu);
  M64((rsp + 0x48)) = (u64)((u64)0x8000ull);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0xb0)));
  r9 = (rsp + 0x40);
  r8 = (rsp + 0x50);
  M64((rsp + 0x58)) = (u64)((u64)0x4000ull);
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0xb0)));
  r9 = (rsp + 0x80);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040923c;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M64((rsp + 0xb8)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x4e));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0xb0)));
  r9 = (rsp + 0x60);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x68)) = (u64)((u64)0x4000ull);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rsp + 0x78)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180409192;
  { u64 a_ = M64((rsp + 0x70)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180409192;
  M32((rbx + 0x78)) = (u32)(M32((rbx + 0x78)) + 1);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x43u);
  rax = (u32)(M32((rbx + 0x78)));
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rax = (u32)((sf == of) ? (u32)rdi : (u32)rax);
  goto L_1804091a3;
L_180409192:;
  { u32 a_ = M32((rbx + 0x78)), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); sf = (u8)(r_ >> 31); M32((rbx + 0x78)) = (u32)(r_); }
  rcx = (u32)((u32)0x2u);
  rax = (u32)(M32((rbx + 0x78)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x42u);
  rax = (u32)(sf ? (u32)rcx : (u32)rax);
L_1804091a3:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x48u);
  M32((rbx + 0x78)) = (u32)((u32)rax);
  rcx = (rbx + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0xb8));
L_1804091c0:;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804091c0;
L_1804091e0:;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804091e0;
  rax = (u32)(M32((rbx + 0x78)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18040921d;
L_180409201:;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180409201;
  goto L_18040923c;
L_18040921d:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040923c;
L_180409222:;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180409222;
L_18040923c:;
  rax = (u32)(M32((rbx + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180409257;
  rcx = (rbx + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180409257:;
  rax = (u32)(M32((rbx + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040926f;
  rcx = (rbx + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x6u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040926f:;
  rsp = rsp + (u64)0xa0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180409070)

// FUNCTION: MAIN 0x180409280
extern "C" __declspec(safebuffers) void FUN_180409280_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rsp - 0x47);
  rsp = rsp - (u64)0x90ull;
  rdi = rcx;
  r14 = (u32)((u32)r14 | (u32)0xffffffffu);
  rcx = (u32)(M32((rcx + 0x54)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180409623;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18040960e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804099ad;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804092d9;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((rsi + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804092d9:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804092f1;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x30u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804092f1:;
  { u32 a_ = M32((rdi + 0x60)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180409366;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180409310;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x18);
  rdx = (u32)((r8 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180409310:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180409328;
  rcx = (rdi + 0x18);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180409328:;
  M32((rdi + 0x48)) = (u32)(M32((rdi + 0x48)) & (u32)0xfbffffffu);
  rcx = (rbp + 0x7);
  rdx = (u32)((u32)0x4au);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x7);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804096d6;
L_180409366:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x7);
  r8 = (rbp - 0x9);
  M64((rbp - 0x1)) = (u64)((u64)0x4000ull);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x17);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804093fb;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x4c)) = (u8)(M8((rdi + 0x4c)) ^ (u8)0x1u);
  goto L_18040950b;
L_1804093fb:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x9);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x1)) = (u64)((u64)0x400ull);
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804094a1;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  M32((rdi + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x4c)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040950b;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0xfu);
  M32((rsp + 0x28)) = (u32)((u32)0xff000000u);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rdi + 0x50)) = (u32)((u32)0x7u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r8 = (u32)((r9 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18040950b;
L_1804094a1:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x9);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x1)) = (u64)((u64)0x800ull);
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040950b;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x85u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  M32((rdi + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040950b:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180409526;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x28u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180409526:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180409558;
  rdx = (u32)((u32)0x24u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2a3u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x24u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180409558:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040958a;
  rdx = (u32)((u32)0x26u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x294u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x26u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040958a:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804095bc;
  rdx = (u32)((u32)0x27u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x295u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x27u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804095bc:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804095d4;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804095d4:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804095ee;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x18);
  rdx = (u32)((r8 + 0x25));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804095ee:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = M8((rdi + 0x4c)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18040999b;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804099ad;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x2u);
  goto L_1804099a2;
L_18040960e:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180409c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804099ad;
L_180409623:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040963e;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040963e:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180409656;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xdu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180409656:;
  { u32 a_ = M32((rdi + 0x60)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040971e;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180409679;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x18);
  rdx = (u32)((r8 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180409679:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180409691;
  rcx = (rdi + 0x18);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180409691:;
  M32((rdi + 0x48)) = (u32)(M32((rdi + 0x48)) & (u32)0xfbffffffu);
  rcx = (rbp + 0x27);
  rdx = (u32)((u32)0x4au);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x27);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x9);
  M64((rbp - 0x9)) = (u64)(rsi);
  rcx = (rbp + 0x17);
  M64((rbp - 0x1)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804096d6:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804099ad;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x48)) = (u32)(M32((rdi + 0x48)) | (u32)0x4000000u);
  M32((rdi + 0x60)) = (u32)((u32)0x1u);
  M8((rdi + 0x4c)) = (u8)((u8)rsi);
  goto L_1804099ad;
L_18040971e:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x27);
  r8 = (rbp + 0x17);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x7);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x9);
  M64((rbp - 0x9)) = (u64)(rsi);
  rcx = (rbp + 0x37);
  M64((rbp - 0x1)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804097b7;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x4c)) = (u8)(M8((rdi + 0x4c)) ^ (u8)0x1u);
  goto L_1804098a3;
L_1804097b7:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x37);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x9);
  M64((rbp - 0x9)) = (u64)(rsi);
  rcx = (rbp + 0x27);
  M64((rbp - 0x1)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180409835;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  M32((rdi + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x4c)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804098a3;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040ad30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804098a3;
L_180409835:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x37);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x9);
  M64((rbp - 0x9)) = (u64)(rsi);
  rcx = (rbp + 0x27);
  M64((rbp - 0x1)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804098a3;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x85u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  M32((rdi + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804098a3:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804098be;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x28u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804098be:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804098f0;
  rdx = (u32)((u32)0x24u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2a1u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x24u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804098f0:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180409922;
  rdx = (u32)((u32)0x26u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x294u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x26u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180409922:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180409954;
  rdx = (u32)((u32)0x27u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x295u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x27u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180409954:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040996c;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040996c:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180409986;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x18);
  rdx = (u32)((r8 + 0x25));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180409986:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = M8((rdi + 0x4c)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040999b;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804099ad;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x2u);
  goto L_1804099a2;
L_18040999b:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804099ad;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x3u);
L_1804099a2:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804099ad:;
  { u32 a_ = M32((rdi + 0x60)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180409a9c;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  r9 = (rbp - 0x9);
  rdx = (u32)(M8((rbp + 0x67)));
  r8 = (u64)ext::DAT_180b6ad58;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = (rbp + 0x7);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M64((rbp - 0x9)) = (u64)(rsi);
  { u8 a_ = 0, b_ = (u8)rax; u8 r_ = (u8)(0 - b_); cf = b_ != 0; rax = (rax & ~0xffull) | (u8)(r_); }
  M64((rbp - 0x1)) = (u64)((u64)0x4000ull);
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u8 c_ = cf; u32 t_ = (u32)(a_ - b_); u32 r_ = (u32)(t_ - c_); rbx = (u32)(r_); }
  rbx = (u32)((u32)rbx + (u32)0x2u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp + 0xf)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180409a6a;
  { u64 a_ = M64((rbp + 0x7)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180409a6a;
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x9);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x9)) = (u64)(rsi);
  rcx = (rbp + 0x7);
  M64((rbp - 0x1)) = (u64)((u64)0x8000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x1));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6ad60); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_180409a31;
  { u64 a_ = M64((rbp + 0x7)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180409a9c;
L_180409a31:;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x54)) = (u32)(M32((rdi + 0x54)) + 1);
  rax = (u32)(M32((rdi + 0x54)));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rax = (u32)((!zf & (sf == of)) ? (u32)rsi : (u32)rax);
  M32((rdi + 0x54)) = (u32)((u32)rax);
  goto L_180409a9c;
L_180409a6a:;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x54)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); M32((rdi + 0x54)) = (u32)(r_); }
  if (!sf) goto L_180409a9c;
  M32((rdi + 0x54)) = (u32)((u32)rbx);
L_180409a9c:;
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x28));
  rsi = M64((r11 + 0x30));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180409280)

// FUNCTION: MAIN 0x180409c00
extern "C" __declspec(safebuffers) void FUN_180409c00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x57);
  rsp = rsp - (u64)0x90ull;
  rdi = rcx;
  rcx = (u32)(M32((rcx + 0x60)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a144;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180409fba;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180409d2b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040a1e1;
  rdx = (u32)((rcx + 0x49));
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x7);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp + 0xf)) = (u64)((u64)0x400ull);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi | (u32)0xffffffffu);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180409cb8;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x48)) = (u32)(M32((rdi + 0x48)) | (u32)0x40000000u);
  M32((rdi + 0x60)) = (u32)((u32)rbx);
L_180409cb8:;
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x7);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp + 0x7)) = (u64)(rbx);
  rcx = (rbp + 0x17);
  M64((rbp + 0xf)) = (u64)((u64)0x800ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xf));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6ad28); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_180409cf4;
  { u64 a_ = M64((rbp + 0x17)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18040a1e1;
L_180409cf4:;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x85u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180409d1c:;
  M32((rdi + 0x48)) = (u32)(M32((rdi + 0x48)) | (u32)0x40000000u);
  M32((rdi + 0x60)) = (u32)((u32)rbx);
  goto L_18040a1e1;
L_180409d2b:;
  rcx = M64((rdi + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_18014adb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180409fae;
  rax = M64((rdi + 0x70));
  rcx = (u32)(M32((rax + 0x28)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180409ea8;
  rdx = (u32)((rcx + 0x4d));
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x7);
  r8 = (rbp + 0x27);
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x37);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rdx = (rbp + 0x17);
  rcx = (rbp + 0x47);
  M64((rbp + 0x17)) = (u64)(rbx);
  M64((rbp + 0x1f)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180409de7;
L_180409db3:;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  rsi = (u32)((u32)rsi | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x4c)) = (u8)(M8((rdi + 0x4c)) ^ (u8)0x1u);
  goto L_18040a1e1;
L_180409de7:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x47);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x17);
  M64((rbp + 0x17)) = (u64)(rbx);
  rcx = (rbp + 0x37);
  M64((rbp + 0x1f)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180409e66;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  rsi = (u32)((u32)rsi | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x4c)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = M64((rdi + 0x70));
  rbx = (rbx & ~0xffull) | (u8)((u8)(!zf));
  M32((rax + 0x38)) = (u32)((u32)rbx);
  goto L_18040a1e1;
L_180409e66:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x47);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a1e1;
  rsi = (u32)((u32)rsi | (u32)0xffffffffu);
  goto L_180409f71;
L_180409ea8:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180409fa5;
  rdx = (u32)((rcx + 0x49));
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x17);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp + 0x1f)) = (u64)((u64)0x400ull);
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180409f2a;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rsi = (u32)((u32)rsi | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x70));
  M32((rax + 0x38)) = (u32)((u32)0x1u);
  goto L_18040a1e1;
L_180409f2a:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x17);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp + 0x1f)) = (u64)((u64)0x800ull);
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a1e1;
  rsi = (u32)((u32)rsi | (u32)0xffffffffu);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_180409f71:;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x85u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x70));
  M32((rax + 0x38)) = (u32)((u32)rbx);
  goto L_18040a1e1;
L_180409fa5:;
  M8((rdi + 0x4c)) = (u8)((u8)0x0u);
  goto L_18040a1e1;
L_180409fae:;
  M32((rdi + 0x60)) = (u32)((u32)0x3u);
  goto L_18040a1e1;
L_180409fba:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x47);
  r8 = (rbp + 0x37);
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x27);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rdx = (rbp + 0x17);
  rcx = (rbp + 0x7);
  M64((rbp + 0x17)) = (u64)(rbx);
  M64((rbp + 0x1f)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180409db3;
  rdx = (u32)((rbx + 0x4a));
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x47);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x17);
  M64((rbp + 0x17)) = (u64)(rbx);
  rcx = (rbp + 0x37);
  M64((rbp + 0x1f)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a0cb;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  rsi = (u32)((u32)rsi | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x4c)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040a0a6;
  M32((rdi + 0x48)) = (u32)(M32((rdi + 0x48)) | (u32)0x42000000u);
  M32((rdi + 0x60)) = (u32)((u32)rbx);
  goto L_18040a1e1;
L_18040a0a6:;
  { u32 a_ = M32((u64)ext::DAT_18079bee0), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180409d1c;
  rcx = M64((rdi + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_18014ac30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x4c)) = (u8)((u8)rbx);
  M32((rdi + 0x60)) = (u32)((u32)0x2u);
  goto L_18040a1e1;
L_18040a0cb:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x47);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x17);
  M64((rbp + 0x17)) = (u64)(rbx);
  rcx = (rbp + 0x37);
  M64((rbp + 0x1f)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a1e1;
  rsi = (u32)((u32)rsi | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rdi + 0x60)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18040a1e1;
L_18040a144:;
  M32((rdi + 0x48)) = (u32)(M32((rdi + 0x48)) & (u32)0xfbffffffu);
  rcx = (rbp + 0x47);
  rdx = (u32)((u32)0x4au);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x47);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rdx = (rbp + 0x17);
  rcx = (rbp + 0x37);
  M64((rbp + 0x17)) = (u64)(rbx);
  M64((rbp + 0x1f)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a1e1;
  rcx = (u32)(M32((rdi + 0x48)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18040a1a4;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  M32((rdi + 0x48)) = (u32)((u32)rcx);
  goto L_18040a1e1;
L_18040a1a4:;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  rsi = (u32)((u32)rsi | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x48)) = (u32)(M32((rdi + 0x48)) | (u32)0x4000000u);
  M32((rdi + 0x60)) = (u32)((u32)0x1u);
  M8((rdi + 0x4c)) = (u8)((u8)0x1u);
L_18040a1e1:;
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180409c00)

// FUNCTION: MAIN 0x18040a340
extern "C" __declspec(safebuffers) void FUN_18040a340_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x48)) = (u64)(rbx);
  if (openkami::g_openkamiHooksEnabled == openkami::kMagicHooksOn) openkami::OnRootMenuOpen((void*)rcx);
  rdi = rcx;
  rax = M64((rcx + 0x10));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = M64((rax + 0xa70));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b1e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a39c;
  rdx = (u32)((u32)0x15u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x28bu);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x15u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a39c:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a3ce;
  rdx = (u32)((u32)0x16u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x28cu);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x16u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a3ce:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a400;
  rdx = (u32)((u32)0x19u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x290u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x19u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a400:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a432;
  rdx = (u32)((u32)0x1bu);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x320u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x1bu);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a432:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a464;
  rdx = (u32)((u32)0x22u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x291u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x22u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a464:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a47f;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x40u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a47f:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a49a;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x41u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a49a:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a4b5;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x42u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a4b5:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a4d0;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x43u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a4d0:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M32((rdi + 0x48)));
  if (zf) goto L_18040a571;
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a4fc;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x32u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a4fc:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a516;
  rcx = (rdi + 0x18);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x33));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a516:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a531;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x34u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a531:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a54b;
  rcx = (rdi + 0x18);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x23));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a54b:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a623;
  rdx = (u32)((u32)0x31u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x292u);
  goto L_18040a60e;
L_18040a571:;
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a589;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x32u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a589:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a5a4;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x33u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a5a4:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a5bf;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x34u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a5bf:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a5f1;
  rdx = (u32)((u32)0x23u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x292u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x23u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a5f1:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a623;
  rdx = (u32)((u32)0x31u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x293u);
L_18040a60e:;
  M16((rax + 0x78)) = (u16)((u16)rcx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x31u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a623:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a63e;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x63u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a63e:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a670;
  rdx = (u32)((u32)0x1cu);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x326u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x1cu);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a670:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a68b;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x44u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a68b:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a6a6;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x45u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a6a6:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a6c1;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x64u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a6c1:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a6f3;
  rdx = (u32)((u32)0x1du);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2c7u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x1du);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a6f3:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a70e;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x65u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a70e:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a740;
  rdx = (u32)((u32)0x1eu);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2a4u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x1eu);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a740:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a771;
  rdx = (u32)((u32)0x29u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  r8 = (u32)((u8)rcx);
  rdx = (u32)((rcx + 0x28));
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a771:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a78c;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a78c:;
  rax = (u32)(M32((rdi + 0x50)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18040a800;
  rax = (u64)(s64)(s32)rax;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x40a8f4 + ((u64)ext::DAT_18040a8f4 - (u64)&__ImageBase - 0x40a8f4))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x40a7ab: goto L_18040a7ab; case 0x40a7b2: goto L_18040a7b2; case 0x40a7b9: goto L_18040a7b9; case 0x40a7c0: goto L_18040a7c0; case 0x40a7c7: goto L_18040a7c7; case 0x40a7ce: goto L_18040a7ce; default: LIFT_TRAP(); return; }
L_18040a7ab:;
  rdx = (u32)((u32)0x9u);
  goto L_18040a805;
L_18040a7b2:;
  rdx = (u32)((u32)0x6u);
  goto L_18040a805;
L_18040a7b9:;
  rdx = (u32)((u32)0xau);
  goto L_18040a805;
L_18040a7c0:;
  rdx = (u32)((u32)0x7u);
  goto L_18040a805;
L_18040a7c7:;
  rdx = (u32)((u32)0x8u);
  goto L_18040a805;
L_18040a7ce:;
  rax = (u32)(M32((rdi + 0x54)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18040a7da;
  rdx = (u32)((rax + 0xd));
  goto L_18040a805;
L_18040a7da:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040a7f9;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((u32)0xeu);
  rax = (u32)((u32)0x30u);
  rdx = (u32)(!zf ? (u32)rax : (u32)rdx);
  goto L_18040a805;
L_18040a7f9:;
  rdx = (u32)((u32)0x30u);
  goto L_18040a805;
L_18040a800:;
  rdx = (u32)((u32)0x5u);
L_18040a805:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a81e;
  rcx = (rdi + 0x18);
  r8 = (u32)((u8)rdx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a81e:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a839;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x60u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a839:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a854;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x61u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a854:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a86f;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x62u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a86f:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a88a;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x63u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a88a:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a8a4;
  rcx = (rdi + 0x18);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a8a4:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x40));
  { u64 v_ = LIFT_CALL(ext::FUN_1801be040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  M64((rsp + 0x40)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a8e1;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18014a9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180674f08;
  M64((rbx)) = (u64)(rax);
  M64((rdi + 0x70)) = (u64)(rbx);
  goto L_18040a8e9;
L_18040a8e1:;
  M64((rdi + 0x70)) = (u64)((u64)0x0ull);
L_18040a8e9:;
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18040a340)

// FUNCTION: MAIN 0x18040a910
extern "C" __declspec(safebuffers) void FUN_18040a910_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x80ull;
  rax = (u32)(M32((rcx + 0x48)));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040a93d;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rcx + (u64)0x18ull;
  rdx = (u32)((r8 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a93d:;
  if (openkami::g_openkamiHooksEnabled == openkami::kMagicHooksOn && openkami::HandleRootMenuScroll((void*)rbx)) goto L_18040ac2d;
  rax = (s64)(s32)M32((rbx + 0x50));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18040a9a7;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x40ac5c + ((u64)ext::DAT_18040ac5c - (u64)&__ImageBase - 0x40ac5c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x40a959: goto L_18040a959; case 0x40a963: goto L_18040a963; case 0x40a96d: goto L_18040a96d; case 0x40a977: goto L_18040a977; case 0x40a981: goto L_18040a981; case 0x40a98b: goto L_18040a98b; case 0x40a995: goto L_18040a995; case 0x40a99f: goto L_18040a99f; default: LIFT_TRAP(); return; }
L_18040a959:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180408b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18040a9a7;
L_18040a963:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180409070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18040a9a7;
L_18040a96d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040a2a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18040a9a7;
L_18040a977:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180409b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18040a9a7;
L_18040a981:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040a200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18040a9a7;
L_18040a98b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180409ac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18040a9a7;
L_18040a995:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180409280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18040a9a7;
L_18040a99f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180409030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040a9a7:;
  rax = (u32)(M32((rbx + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18040ac2d;
  rax = (u32)(M32((u64)ext::DAT_180b6acc8));
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18040ac2d;
  rdx = (u32)((u32)0x4du);
  M64((rsp + 0x98)) = (u64)(rdi);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4cu);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (rbp - 0x40);
  M64((rbp - 0x38)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040aae7;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x4c));
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x40);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x38)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040aabe;
  { u32 a_ = M32((rbx + 0x50)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); M32((rbx + 0x50)) = (u32)(r_); }
  if (!sf) goto L_18040aadb;
  M32((rbx + 0x50)) = (u32)((u32)0x6u);
  M32((rbx + 0x54)) = (u32)((u32)0x1u);
  M64((rbx + 0x5c)) = (u64)(rdi);
  M32((rbx + 0x58)) = (u32)((u32)rdi);
  goto L_18040ac25;
L_18040aabe:;
  M32((rbx + 0x50)) = (u32)(M32((rbx + 0x50)) + 1);
  rcx = (u32)(M32((rbx + 0x50)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040aad0;
  M32((rbx + 0x54)) = (u32)((u32)0x1u);
L_18040aad0:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rax = (u32)((u32)rcx);
  rax = (u32)((!zf & (sf == of)) ? (u32)rdi : (u32)rax);
  M32((rbx + 0x50)) = (u32)((u32)rax);
L_18040aadb:;
  M64((rbx + 0x5c)) = (u64)(rdi);
  M32((rbx + 0x58)) = (u32)((u32)rdi);
  goto L_18040ac25;
L_18040aae7:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x38)) = (u64)((u64)0x800ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040ab75;
  { u32 a_ = M32((rbx + 0x50)), b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040ab35;
  { u32 a_ = M32((rbx + 0x54)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18040ac25;
L_18040ab35:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x50)) = (u32)((u32)0x6u);
  M32((rbx + 0x54)) = (u32)((u32)0x1u);
  goto L_18040ac25;
L_18040ab75:;
  rdx = (u32)((u32)0x41u);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x38)) = (u64)((u64)0x2ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040ac25;
  { u32 a_ = M32((rbx + 0x50)), b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040abc5;
  { u32 a_ = M32((rbx + 0x54)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040abc5;
  { u32 a_ = M32((rbx + 0x60)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18040ac25;
L_18040abc5:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x48)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  M32((rbx + 0x50)) = (u32)((u32)0x6u);
  rax = (u32)((u32)rcx);
  M32((rbx + 0x54)) = (u32)((u32)0x1u);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rbx + 0x60)) = (u32)((u32)0x1u);
  M8((rbx + 0x4c)) = (u8)((u8)0x1u);
  M32((rbx + 0x48)) = (u32)((u32)rcx);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18040ac25;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  M32((rbx + 0x48)) = (u32)((u32)rcx);
L_18040ac25:;
  rdi = M64((rsp + 0x98));
L_18040ac2d:;
  if (openkami::g_openkamiHooksEnabled == openkami::kMagicHooksOn) openkami::RootMenuAfterInput((void*)rbx);
  rax = (u32)(M32((rbx + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040ac42;
  rax = M64((rbx + 0x10));
  M8((rax + 0xa80)) = (u8)((u8)0x1u);
L_18040ac42:;
  rax = M64((rbx));
  rcx = rbx;
  rbx = M64((rsp + 0xa0));
  rsp = rsp + (u64)0x80ull;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18040a910)

// FUNCTION: MAIN 0x18040adb0
extern "C" __declspec(safebuffers) void FUN_18040adb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rax = (u32)(M32((rcx + 0x48)));
  rdi = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040b1ba;
  rcx = (u32)(M32((u64)ext::DAT_180b217c4));
  rdx = (u32)((u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  M64((rsp + 0x40)) = (u64)(rbx);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rdx = (rdx & ~0xffull) | (u8)(r_); }
  if (!zf) goto L_18040ae14;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18040ae14;
  rdx = (u32)((u32)0x17u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x296u);
L_18040adfd:;
  M16((rax + 0x78)) = (u16)((u16)rcx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rdi + 0x18);
  rdx = (u32)((u32)0x17u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18040ae6b;
L_18040ae14:;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040ae3a;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18040ae36;
  rdx = (u32)((u32)0x17u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x297u);
  goto L_18040adfd;
L_18040ae36:;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18040ae4f;
L_18040ae3a:;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040ae4b;
  r8 = (u32)((u32)0x298u);
  goto L_18040ae5e;
L_18040ae4b:;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040ae71;
L_18040ae4f:;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040ae71;
  r8 = (u32)((u32)0x299u);
L_18040ae5e:;
  rdx = (u32)((u32)0x17u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040ae6b:;
  rcx = (u32)(M32((u64)ext::DAT_180b217c4));
L_18040ae71:;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M32((rdi + 0x48)));
  if (zf) goto L_18040ae99;
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040aee9;
  rdx = (u32)((u32)0x1au);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2c4u);
  goto L_18040aed4;
L_18040ae99:;
  { u32 a_ = (u32)rcx; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040aebd;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040aee9;
  rdx = (u32)((u32)0x1au);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x29fu);
  goto L_18040aed4;
L_18040aebd:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040aee9;
  rdx = (u32)((u32)0x1au);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2a0u);
L_18040aed4:;
  M16((rax + 0x78)) = (u16)((u16)rcx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rdi + 0x18);
  rdx = (u32)((u32)0x1au);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040aee9:;
  rax = (u32)(M32((rdi + 0x50)));
  rax = (u32)((u32)rax - (u32)0x2u);
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18040afb4;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18040afb4;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M64((rsp + 0x48)) = (u64)(rbp);
  M64((rsp + 0x50)) = (u64)(rsi);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040af2e;
  rcx = (rdi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x50u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040af2e:;
  rdx = (u32)((u32)0x54u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x56u);
  rcx = (rdi + 0x18);
  rbx = (u32)(M32((rax + 0x38)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x50)), b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rsi = (u32)(M32((rax + 0x38)));
  if (!zf) goto L_18040af78;
  { u32 a_ = M32((rdi + 0x54)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040af78;
  { u32 a_ = M32((rdi + 0x60)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040af78;
  rbx = (u32)((u32)rbx & (u32)0xffffffu);
  rsi = (u32)((u32)rsi & (u32)0xffffffu);
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0x1eu) & 31; rbx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rsi; u8 n_ = (u8)((u8)0x1eu) & 31; rsi = (u32)(a_ | ((u32)1 << n_)); }
  goto L_18040af8c;
L_18040af78:;
  rbx = (u32)((u32)rbx & (u32)0xffffffu);
  rsi = (u32)((u32)rsi & (u32)0xffffffu);
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0x1fu) & 31; rbx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rsi; u8 n_ = (u8)((u8)0x1fu) & 31; rsi = (u32)(a_ | ((u32)1 << n_)); }
L_18040af8c:;
  r8 = (u32)((u32)rbx);
  rcx = (rdi + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x54u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rsi);
  rcx = (rdi + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x56u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x50));
  rbp = M64((rsp + 0x48));
  goto L_18040afce;
L_18040afb4:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040afce;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x18);
  rdx = (u32)((r8 + 0x50));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040afce:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rdi + 0x18);
  xmm3 = xmm6;
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x60u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (rdi + 0x18);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x61u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (rdi + 0x18);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x62u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (rdi + 0x18);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x63u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (rdi + 0x18);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x64u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (rdi + 0x18);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x65u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac20));   // F6: AC20 clock, converted at the cvtsi2ss below
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = (u32)((rax + rax * 4));
  rax = (u32)((u32)0x6c16c16du);
  rcx = (u32)((u32)rcx + (u32)rcx);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)rcx);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax + (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax * (u32)0x168u);
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = (u32)((u32)rcx);
  xmm0 = _mm_set_ss(F6LClock(10, 0, 0x168));   // F6: cOption hover pulse (A3)
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  rax = (s64)(s32)M32((rdi + 0x50));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672a44)));
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18040b106;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x40b1c0 + ((u64)ext::DAT_18040b1c0 - (u64)&__ImageBase - 0x40b1c0))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x40b0a9: goto L_18040b0a9; case 0x40b0ad: goto L_18040b0ad; case 0x40b0b1: goto L_18040b0b1; case 0x40b0b5: goto L_18040b0b5; case 0x40b0b9: goto L_18040b0b9; case 0x40b0bd: goto L_18040b0bd; case 0x40b0c1: goto L_18040b0c1; default: LIFT_TRAP(); return; }
L_18040b0a9:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x60u);
  goto L_18040b0f7;
L_18040b0ad:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x61u);
  goto L_18040b0f7;
L_18040b0b1:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x62u);
  goto L_18040b0f7;
L_18040b0b5:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x63u);
  goto L_18040b0f7;
L_18040b0b9:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x64u);
  goto L_18040b0f7;
L_18040b0bd:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x65u);
  goto L_18040b0f7;
L_18040b0c1:;
  rcx = (u32)(M32((rdi + 0x54)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040b0f5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18040b0d6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040b106;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x34u);
  goto L_18040b0f7;
L_18040b0d6:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (rdi + 0x18);
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  xmm3 = xmm0;
  xmm2 = xmm0;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040b0f1;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x34u);
  goto L_18040b101;
L_18040b0f1:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x33u);
  goto L_18040b101;
L_18040b0f5:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x32u);
L_18040b0f7:;
  xmm3 = xmm0;
  rcx = (rdi + 0x18);
  xmm2 = xmm0;
L_18040b101:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040b106:;
  M32((rdi + 0x48)) = (u32)(M32((rdi + 0x48)) & (u32)0xdfffffffu);
  rdx = (u32)(M32((rdi + 0x48)));
  rcx = (u32)((u32)rdx);
  r8 = (u32)(M32((u64)ext::DAT_180b217c4));
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 c_ = 24; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx ^ (u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18040b148;
  { u32 a_ = (u32)rdx; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = (u32)r8; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx ^ (u8)r8);
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18040b148;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x51u);
  rcx = (rdi + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x60u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18040b15d;
L_18040b148:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x52u);
  rcx = (rdi + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x60u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x48)) = (u32)(M32((rdi + 0x48)) | (u32)0x20000000u);
L_18040b15d:;
  rdx = (u32)(M32((rdi + 0x48)));
  rcx = (u32)((u32)rdx);
  r8 = (u32)(M32((u64)ext::DAT_180b217c4));
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx ^ (u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18040b1a0;
  { u32 a_ = (u32)rdx; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = (u32)r8; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx ^ (u8)r8);
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18040b1a0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x51u);
  rcx = (rdi + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x61u);
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x28, 16); rax = v_; xmm0 = lr_.ret; if (openkami::g_openkamiHooksEnabled == openkami::kMagicHooksOn) openkami::ApplyRootMenuLayout((void*)io_->g[0]); LIFT_RET }
L_18040b1a0:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x52u);
  rcx = (rdi + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x61u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x48)) = (u32)(M32((rdi + 0x48)) | (u32)0x20000000u);
  rbx = M64((rsp + 0x40));
L_18040b1ba:;
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  if (openkami::g_openkamiHooksEnabled == openkami::kMagicHooksOn) openkami::ApplyRootMenuLayout((void*)io_->g[0]);
  LIFT_RET
}
LIFT_STUB(FUN_18040adb0)

// FUNCTION: MAIN 0x18040b1e0
extern "C" __declspec(safebuffers) void FUN_18040b1e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdx = (u32)(M32((rcx + 0x8)));
  rbx = rcx;
  M64((rsp + 0x50)) = (u64)(rsi);
  rsi = (u32)((u8)r8);
  r8 = M64((rcx + 0x10));
  rcx = M64((u64)ext::DAT_18079ba28);
  r8 = M64((r8 + 0xa70));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b87a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rbx + 0xc)));
  rdi = (rbx + 0x18);
  rdx = (u32)(M32((rbx + 0x8)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  rax = (u32)(M32((rbx + 0x8)));
  M32((rsp + 0x24)) = (u32)((u32)rcx);
  M64((rsp + 0x28)) = (u64)(rdi);
  { u32 a_ = (u32)rax, b_ = (u32)0x25u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18040b27c;
  { u32 a_ = (u32)rax, b_ = (u32)0x27u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040b262;
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((rax - 0x7));
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040b262:;
  rdx = (u32)((u32)0x55u);
  rcx = (rsp + 0x20);
  r8 = (u32)((rdx - 0x3f));
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x56u);
  goto L_18040b281;
L_18040b27c:;
  rdx = (u32)((u32)0x55u);
L_18040b281:;
  r8 = (u32)((u32)0x20u);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbx + 0x64)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x8)), b_ = (u32)0x1bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M32((rbx + 0x68)) = (u32)((u32)rax);
  if (!zf) goto L_18040b343;
  { u32 a_ = M32((u64)ext::DAT_180b6ac48), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040b343;
  rdx = (u32)((u32)0x2u);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672938));
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  xmm0 = _mm_load_ss(MF((rax + 0x24)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x24)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x26u);
  rcx = rdi;
  xmm0 = _mm_load_ss(MF((rax + 0x24)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x24)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x27u);
  rcx = rdi;
  xmm0 = _mm_load_ss(MF((rax + 0x24)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x24)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x24)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  _mm_store_ss(MF((rax + 0x24)), xmm0);
L_18040b343:;
  rdx = (u32)(M32((rbx + 0x8)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rsi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rsi = M64((rsp + 0x50));
  if (!zf) goto L_18040b364;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040b364:;
  M32((rbx + 0x48)) = (u32)(M32((rbx + 0x48)) | (u32)0x10000000u);
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18040b1e0)

// FUNCTION: MAIN 0x18040b600
extern "C" __declspec(safebuffers) void FUN_18040b600_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x48ull;
  rax = (u32)((u32)r8);
  M64((rsp + 0x60)) = (u64)(rbx);
  M64((rsp + 0x68)) = (u64)(rbp);
  r15 = rcx;
  M64((rcx)) = (u64)(rdx);
  rbp = (rcx + 0x40);
  M64((rsp + 0x78)) = (u64)(rdi);
  r8 = (u32)((u32)0x6u);
  rdi = (u32)(M32((rsp + 0x90)));
  r12 = r9;
  M8((rcx + 0xad)) = (u8)((u8)rdi);
  M32((rcx + 0x8)) = (u32)((u32)rax);
  rcx = rbp;
  M64((rsp + 0x40)) = (u64)(r14);
  r14 = rdx;
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x3eu);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((r15 + 0x8)));
  rbx = (r15 + 0x70);
  rcx = rbx;
  r8 = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x47u);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x24)) = (u32)((u32)rcx);
  r8 = (u32)((rdx - 0x2f));
  rcx = (rsp + 0x20);
  M64((rsp + 0x28)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  rcx = (rsp + 0x20);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x47u);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x34)) = (u32)((u32)rcx);
  r8 = (u32)((rdx - 0x2f));
  rcx = (rsp + 0x30);
  M64((rsp + 0x38)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  rcx = (rsp + 0x30);
  r8 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((r15 + 0xa0)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x41u);
  M32((r15 + 0xa8)) = (u32)((u32)0x0u);
  rcx = rbp;
  M32((r15 + 0xa4)) = (u32)((u32)rax);
  M8((r15 + 0xae)) = (u8)((u8)0x1u);
  M8((r15 + 0xac)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (r14 + 0x60);
  M32((rax + 0x74)) = (u32)((u32)0x1u);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040b803;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040b803;
L_18040b785:;
  rax = M64((r14));
  rdx = (u32)((u32)rbx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((rax + 0x30)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040b7a3;
  rax = M64((r14));
  rdx = (u32)((u32)rbx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((rax + 0x40)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040b7ab;
L_18040b7a3:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18040b785;
  goto L_18040b803;
L_18040b7ab:;
  rax = (u32)((u32)0x88888889u);
  M64((rsp + 0x70)) = (u64)(rsi);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rbx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = rbp;
  rsi = (u32)((u32)rdx);
  rdx = (u32)((u32)0x41u);
  { u32 a_ = (u32)rsi; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rsi = (u32)(r_); }
  rdi = (u32)((s32)(s8)(u8)rsi);
  rdi = (u32)((u32)rdi + 1);
  M8((r15 + 0xac)) = (u8)((u8)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x74)) = (u32)((u32)rdi);
  rax = (u32)((u32)rsi * (u32)0xfffffff1u);
  rsi = M64((rsp + 0x70));
  rbx = (u32)((u32)rbx + (u32)rax);
  rax = (u32)((u32)0xaaaaaaabu);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rbx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u8)rdx);
  M8((r15 + 0xaa)) = (u8)((u8)rdx);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)rdx);
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx - (u8)rax);
  M8((r15 + 0xab)) = (u8)((u8)rbx);
L_18040b803:;
  rcx = (u32)((s32)(s8)M8((r15 + 0xad)));
  rax = (u32)((u32)0x88888889u);
  rcx = (u32)((u32)rcx + (u32)0xeu);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rbx = (u32)((rcx + rdx));
  rdx = (u32)((u32)0x42u);
  { u32 a_ = (u32)rbx; u8 c_ = 3; u32 r_ = (u32)((s32)a_ >> c_); rbx = (u32)(r_); }
  rcx = rbp;
  rax = (u32)((u32)rbx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rbx = (u32)((u32)rbx + (u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbp;
  rcx = r15;
  M32((rax + 0x74)) = (u32)((u32)rbx);
  rax = (u32)((s32)(s8)M8((r15 + 0xac)));
  r8 = (u32)((u32)rax * (u32)0xfu);
  { u64 v_ = LIFT_CALL(ext::FUN_18040c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M8((r15 + 0xaa)));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x43u);
  rax = (u32)((u8)rbx);
  rcx = rbp;
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)rax);
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + (u8)0x2u);
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + (u8)rax);
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + M8((r15 + 0xab)));
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x43u);
  rdx = (u32)((u8)rbx);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b31d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbx);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rbx);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7bb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x43u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((r15 + 0xaa)));
  rdx = (u32)((s32)(s8)M8((r15 + 0xab)));
  rdx = (u32)((u32)rdx + (u32)0x2u);
  rcx = (u32)((rax + rax * 2));
  rdx = (u32)((u32)rdx + (u32)rcx);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x43u);
  rcx = rbp;
  rbx = rax;
  r9 = (rax + 0x30);
  r8 = (rax + 0x2c);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x38);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x43u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b45a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((r15 + 0xad)));
  rax = (u32)((u32)0x88888889u);
  rcx = (u32)((u32)rcx + (u32)0xeu);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  rcx = rbp;
  { u32 a_ = (u32)rdx; u8 c_ = 3; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  rdx = (u32)((u32)rdx - 1);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((s32)(s8)M8((r15 + 0xac)));
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rdx = (u32)((u32)0x40u);
  r8 = (r8 & ~0xffull) | (u8)((u8)((sf != of)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((r15 + 0xac)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  rdx = (u32)((u32)0x3fu);
  rcx = rbp;
  r8 = (r8 & ~0xffull) | (u8)((u8)((!zf & (sf == of))));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx ^ (u8)rdx);
  rcx = (u32)(M32((r14 + 0x68)));
  r14 = M64((rsp + 0x40));
  rdi = M64((rsp + 0x78));
  rbp = M64((rsp + 0x68));
  rbx = M64((rsp + 0x60));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040b968;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18040b964;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040b96a;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  goto L_18040b96a;
L_18040b964:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  goto L_18040b96a;
L_18040b968:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx ^ (u8)rdx);
L_18040b96a:;
  rax = (u32)(M32((rsp + 0x88)));
  M32((r15 + 0x38)) = (u32)((u32)rax);
  rax = M64((rsp + 0x80));
  M64((r15 + 0x20)) = (u64)(rax);
  M64((r15 + 0x30)) = (u64)(r12);
  M32((r15 + 0x28)) = (u32)((u32)0x0u);
  M16((r15 + 0x2c)) = (u16)((u16)0xff00u);
  M64((r15 + 0x10)) = (u64)((u64)0x0ull);
  M64((r15 + 0x18)) = (u64)((u64)0x0ull);
  M8((r15 + 0x2f)) = (u8)((u8)rdx);
  rsp = rsp + (u64)0x48ull;
  r15 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18040b600)

// FUNCTION: MAIN 0x18040ba30
extern "C" __declspec(safebuffers) void FUN_18040ba30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xb0ull;
  rax = (u32)((s32)(s8)M8((rcx + 0x1d)));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18040ba54;
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M8((rcx + 0x1d)) = (u8)((u8)rdx);
  M8((rcx + 0x1c)) = (u8)((u8)0x3u);
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  M8((rcx + 0x1e)) = (u8)((u8)rax);
L_18040ba54:;
  rdx = (s64)(s8)M8((rcx + 0x1c));
  rax = rdx;
  { u32 a_ = (u32)rdx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18040bc8e;
  r8 = ((u64)&__ImageBase);
  M64((rsp + 0xc8)) = (u64)(rdi);
  rcx = (u32)(M32((r8 + rdx * 4 + 0x40bd0c + ((u64)ext::DAT_18040bd0c - (u64)&__ImageBase - 0x40bd0c))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x40ba81: goto L_18040ba81; case 0x40badc: goto L_18040badc; case 0x40bc86: goto L_18040bc86; case 0x40bc97: goto L_18040bc97; case 0x40bcd6: goto L_18040bcd6; case 0x40bcec: goto L_18040bcec; default: LIFT_TRAP(); return; }
L_18040ba81:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  rcx = (u64)ext::DAT_18079a4b0;
  M8((rbx + 0x1c)) = (u8)((u8)rdx);
  rdx = (u32)(M32((rbx + 0x18)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801afed0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x28)));
  rcx = (u64)ext::DAT_18079a4b0;
  rax = (u32)((s32)(s8)M8((rbx + 0x1d)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r8 = M64((rbx + 0x10));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rax = (u32)((u32)rax * (u32)rdx);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)rdx);
  rdx = M64((rbx + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x2c)) = (u8)((u8)rdi);
  rdi = M64((rsp + 0xc8));
  M32((rbx + 0x18)) = (u32)((u32)rax);
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18040badc:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040bc86;
  M8((rbx + 0x1c)) = (u8)(M8((rbx + 0x1c)) + 1);
  rcx = (rsp + 0x90);
  M64((rsp + 0xc0)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (rsp + 0x80);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rdx = (rsp + 0x90);
  M64((rsp + 0x70)) = (u64)(rdi);
  rsi = (u32)((u32)0x3e8u);
  M32((rsp + 0x68)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x60)) = (u16)((u16)rsi);
  rcx = (u32)((u32)0x1000u);
  M8((rsp + 0x58)) = (u8)((u8)rdi);
  M8((rsp + 0x50)) = (u8)((u8)rdi);
  M8((rsp + 0x48)) = (u8)((u8)rdi);
  M8((rsp + 0x40)) = (u8)((u8)rdi);
  M8((rsp + 0x38)) = (u8)((u8)rdi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040bbb8;
  rcx = (u32)((s32)(s8)M8((rbx + 0x1d)));
  { u8 a_ = M8((rbx + 0x1e)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r9 = (u32)(M8((rbx + 0x1f)));
  rdx = M64((rbx + 0x10));
  r8 = (r8 & ~0xffull) | (u8)((u8)(!zf));
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804bcd10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18040bbb8;
  rcx = M64((rbx));
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx)) = (u64)(rdi);
L_18040bbb8:;
  { u8 a_ = M8((rbx + 0x1f)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040bc76;
  rax = (u32)(M8((rbx + 0x1d)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x20u);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18040bc76;
  M64((rsp + 0x70)) = (u64)(rdi);
  r8 = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rdi);
  rdx = (rsp + 0x90);
  M16((rsp + 0x60)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x58)) = (u8)((u8)rdi);
  rcx = (u32)((u32)0x1000u);
  M8((rsp + 0x50)) = (u8)((u8)rdi);
  M8((rsp + 0x48)) = (u8)((u8)rdi);
  M8((rsp + 0x40)) = (u8)((u8)rdi);
  M8((rsp + 0x38)) = (u8)((u8)rdi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x8)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040bc76;
  rcx = M64((u64)ext::DAT_18079ba28);
  rdx = (u32)((u32)0xau);
  r8 = (u32)((rdx - 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rbx + 0x1d)));
  rdx = rax;
  { u8 a_ = M8((rbx + 0x1e)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r9 = (u32)(M8((rbx + 0x1f)));
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  r8 = (r8 & ~0xffull) | (u8)((u8)(!zf));
  rcx = M64((rbx + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804bcd10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18040bc76;
  rcx = M64((rbx + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x8)) = (u64)(rdi);
L_18040bc76:;
  rsi = M64((rsp + 0xc0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
L_18040bc86:;
  rdi = M64((rsp + 0xc8));
L_18040bc8e:;
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18040bc97:;
  rcx = M64((rbx));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040bca4;
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040bca4:;
  rcx = M64((rbx + 0x8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040bcb2;
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040bcb2:;
  M8((rbx + 0x1c)) = (u8)(M8((rbx + 0x1c)) + 1);
  rcx = (u64)ext::DAT_180792020;
  rdx = (u32)((u32)0x5u);
  rdi = M64((rsp + 0xc8));
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180140bf0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18040bcd6:;
  rdi = M64((rsp + 0xc8));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rbx + 0x1c)) = (u8)((u8)rdx);
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18040bcec:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rbx)) = (u64)(rdi);
  M64((rbx + 0x8)) = (u64)(rdi);
  M8((rbx + 0x1c)) = (u8)((u8)rdi);
  rdi = M64((rsp + 0xc8));
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18040ba30)

// FUNCTION: MAIN 0x18040bff0
extern "C" __declspec(safebuffers) void FUN_18040bff0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = rsp;
  rsp = rsp - (u64)0x70ull;
  rdi = rcx;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x20);
  r14 = (r14 & ~0xffull) | (u8)((u8)r14 ^ (u8)r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x28)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rdx = (rbp - 0x30);
  rcx = (rbp - 0x10);
  M64((rbp - 0x30)) = (u64)(r15);
  M64((rbp - 0x28)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040c112;
  rax = (u32)(M8((rdi + 0xaa)));
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_18040c0d6;
  rdx = (u32)((s32)(s8)M8((rdi + 0xab)));
  rax = (u32)((s32)(s8)(u8)rax);
  rdx = (u32)((u32)rdx + (u32)0x5u);
  rcx = (u32)((rax + rax * 2));
  rdx = (u32)((u32)rdx + (u32)rcx);
  rcx = (rdi + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18040c539;
  M32((rsp + 0x38)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  rbx = (u32)((u32)rbx | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  r9 = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040c6c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xaa)) = (u8)(M8((rdi + 0xaa)) + 1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040c640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18040c539;
L_18040c0d6:;
  rcx = (u32)((s32)(s8)M8((rdi + 0xad)));
  rax = (u32)((u32)0x88888889u);
  rcx = (u32)((u32)rcx + (u32)0xeu);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rax = (u32)((s32)(s8)M8((rdi + 0xac)));
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 3; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx - 1);
  rcx = (u32)((u32)rcx + (u32)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18040c539;
  M16((rdi + 0xa8)) = (u16)((u16)0x2u);
  goto L_18040c1c0;
L_18040c112:;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x28)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  M64((rbp - 0x30)) = (u64)(r15);
  rcx = (rbp - 0x20);
  M64((rbp - 0x28)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040c21e;
  { u8 a_ = M8((rdi + 0xaa)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_18040c1aa;
  M32((rsp + 0x38)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  rbx = (u32)((u32)rbx | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  r9 = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040c6c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xaa)) = (u8)(M8((rdi + 0xaa)) - 1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040c640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18040c539;
L_18040c1aa:;
  { u8 a_ = M8((rdi + 0xac)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_18040c539;
  M16((rdi + 0xa8)) = (u16)((u16)0x3u);
L_18040c1c0:;
  M32((rsp + 0x38)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  rbx = (u32)((u32)rbx | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  r9 = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r15);
  r9 = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0x88u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18040c539;
L_18040c21e:;
  rdx = (u32)((u32)0x4cu);
  M64((rsp + 0x90)) = (u64)(rsi);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x28)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  M64((rbp - 0x30)) = (u64)(r15);
  rcx = (rbp - 0x20);
  M64((rbp - 0x28)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040c382;
  rax = (u32)(M8((rdi + 0xab)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_18040c2c0;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040c6c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xab)) = (u8)(M8((rdi + 0xab)) - 1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040c640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)r15);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18040c531;
L_18040c2c0:;
  rsi = (u32)((s32)(s8)(u8)rax);
  rcx = (rdi + 0x40);
  rax = (u32)((s32)(s8)M8((rdi + 0xaa)));
  M8((rdi + 0xab)) = (u8)((u8)0x2u);
  rdx = (u32)((rax + 0x2));
  rdx = (u32)((rax + rdx * 2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040c323;
L_18040c2f0:;
  rax = (u32)((s32)(s8)M8((rdi + 0xaa)));
  M8((rdi + 0xab)) = (u8)(M8((rdi + 0xab)) - 1);
  rdx = (u32)((s32)(s8)M8((rdi + 0xab)));
  rdx = (u32)((u32)rdx + (u32)0x2u);
  rcx = (u32)((rax + rax * 2));
  rdx = (u32)((u32)rdx + (u32)rcx);
  rcx = (rdi + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18040c2f0;
L_18040c323:;
  rbx = (u32)((s32)(s8)M8((rdi + 0xab)));
  { u32 a_ = (u32)rsi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18040c531;
  rcx = rdi;
  M8((rdi + 0xab)) = (u8)((u8)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18040c6c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M8((rdi + 0xab)) = (u8)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18040c640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)r15);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18040c531;
L_18040c382:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x28)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x28)) = (u64)((u64)0x2000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040c498;
  rcx = (u32)(M8((rdi + 0xab)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_18040c44e;
  rax = (u32)((s32)(s8)M8((rdi + 0xaa)));
  rax = (u32)((u32)rax + 1);
  rdx = (u32)((rax + rax * 2));
  rax = (u32)((s32)(s8)(u8)rcx);
  rdx = (u32)((u32)rdx + (u32)rax);
  rcx = (rdi + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18040c441;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040c6c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xab)) = (u8)(M8((rdi + 0xab)) + 1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040c640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)r15);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18040c531;
L_18040c441:;
  { u8 a_ = M8((rdi + 0xab)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18040c531;
L_18040c44e:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040c6c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M8((rdi + 0xab)) = (u8)((u8)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18040c640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)r15);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18040c531;
L_18040c498:;
  rdx = (u32)(M8((rbp + 0x28)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x30)) = (u64)(r15);
  rcx = (rbp - 0x20);
  M64((rbp - 0x28)) = (u64)((u64)0x400ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x18)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040c4c9;
  { u64 a_ = M64((rbp - 0x20)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18040c531;
L_18040c4c9:;
  rax = (u32)((s32)(s8)M8((rdi + 0xac)));
  rcx = (u32)((rax + rax * 4));
  rax = (u32)((s32)(s8)M8((rdi + 0xaa)));
  rcx = (u32)((u32)rcx + (u32)rax);
  rax = (u32)((s32)(s8)M8((rdi + 0xab)));
  rsi = (u32)((rcx + rcx * 2));
  rcx = M64((rdi));
  rsi = (u32)((u32)rsi + (u32)rax);
  rdx = (u32)((u32)rsi);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x30)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040c531;
  rax = (u32)((s32)(s8)M8((rdi + 0xaa)));
  rdx = (u32)((s32)(s8)M8((rdi + 0xab)));
  rdx = (u32)((u32)rdx + (u32)0x11u);
  rcx = (u32)((rax + rax * 2));
  rdx = (u32)((u32)rdx + (u32)rcx);
  rcx = (rdi + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rsi);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0xa0)) = (u64)(rax);
  r14 = (r14 & ~0xffull) | (u8)((u8)0x1u);
  M8((rdi + 0x2d)) = (u8)((u8)0xffu);
L_18040c531:;
  rsi = M64((rsp + 0x90));
L_18040c539:;
  r11 = (rsp + 0x70);
  rax = (u32)((u8)r14);
  rbx = M64((r11 + 0x30));
  rdi = M64((r11 + 0x38));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18040bff0)

// FUNCTION: MAIN 0x18040d120
extern "C" __declspec(safebuffers) void FUN_18040d120_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  r8 = (u32)((u32)0x7u);
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2u);
  rdx = (u32)((u32)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x88u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18040d120)

// FUNCTION: MAIN 0x18040d1b0
extern "C" __declspec(safebuffers) void FUN_18040d1b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x20ull;
  rsi = rcx;
  rbp = (u64)ext::DAT_1807a9050;
  rcx = (u32)((s32)(s8)M8((rcx + 0x51)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040d1e0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18040d267;
  rbp = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18040d1e0:;
  M64((rsp + 0x30)) = (u64)(rbx);
  rcx = (u32)((u32)0x6u);
  M64((rsp + 0x38)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180140490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdi = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180140490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1au);
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180140490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_1807a90a8) = (u32)((u32)rax);
  r8 = (u64)ext::DAT_1809a8c40;
  M32((u64)ext::DAT_1807a9068) = (u32)((u32)rdi);
  rdx = (u32)((u32)0x80u);
  M32((u64)ext::DAT_1807a9088) = (u32)((u32)rbx);
  rax = (s64)(s32)M32((rsi + 0x68));
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rcx = (u32)(M32((rax + rbp + 0x18)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (s64)(s32)M32((rsi + 0x68));
  rcx = rsi;
  M8((rsi + 0x51)) = (u8)(M8((rsi + 0x51)) + 1);
  { u64 a_ = rdx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  M64((rsi + 0x1a8)) = (u64)(rax);
  M16((rsi + 0x52)) = (u16)((u16)0x0u);
  rdx = M64((rdx + rbp));
  { u64 v_ = LIFT_CALL(ext::FUN_180417cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x38));
  rbx = M64((rsp + 0x30));
L_18040d267:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180417c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040d29c;
  rax = (s64)(s32)M32((rsi + 0x68));
  r8 = M64((rsi + 0x8));
  M32((rsi + 0x50)) = (u32)((u32)0x1u);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rdx = (u32)(M32((rax + rbp + 0x8)));
  M32((rsi + 0x1a0)) = (u32)((u32)rdx);
  rcx = M64((u64)ext::DAT_18079ba28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b87a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040d29c:;
  rbp = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18040d1b0)

// FUNCTION: MAIN 0x18040d350
extern "C" __declspec(safebuffers) void FUN_18040d350_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = (s64)(s32)M32((rcx + 0x68));
  rax = (u64)ext::DAT_1807a9050;
  M8((rcx + 0x50)) = (u8)(M8((rcx + 0x50)) + 1);
  rsi = rcx;
  rdx = (u32)(M32((rcx + 0x1a0)));
  M16((rcx + 0x51)) = (u16)((u16)0x0u);
  M8((rcx + 0x53)) = (u8)((u8)0x0u);
  rcx = rcx + (u64)0x170ull;
  { u64 a_ = rbx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18040d120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rbx + 0x1c)));
  rcx = (rsi + 0xc0);
  r9 = M64((rbx + 0x10));
  rdx = rsi;
  r8 = (u32)(M32((rsi + 0x1a0)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x18)));
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rax = M64((rsi + 0x1a8));
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18040b600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040d060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = (rsi + 0x170);
  rbx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x58));
  M16((rax + 0x78)) = (u16)((u16)rbx);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18040d350)

// FUNCTION: MAIN 0x18040d400
extern "C" __declspec(safebuffers) void FUN_18040d400_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rdi = rcx;
  rcx = (u32)((s32)(s8)M8((rcx + 0x51)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040d694;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18040d549;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040d6bc;
  rdx = (u32)((s32)(s8)M8((rdi + 0x53)));
  rcx = (u32)((u32)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040d47b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18040d4bf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040d6bc;
  rcx = (rdi + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_180432a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040d6bc;
  rcx = (rdi + 0xc0);
  M16((rdi + 0x51)) = (u16)((u16)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M8((rdi + 0x53)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_18040c5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18040d6bc;
L_18040d47b:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  rcx = (rdi + 0xc0);
  M8((rdi + 0x53)) = (u8)((u8)rdx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18040c5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0xc0);
  { u64 v_ = LIFT_CALL(ext::FUN_18040b460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi + 0x1a0)));
  rcx = (rdi + 0x70);
  r9 = (u32)((u32)0x2u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)rax);
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)0x3u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  r8 = (u32)((r9 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1804330c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040d4bf:;
  rcx = (rdi + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_180432b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x70)));
  r9 = (rsp + 0x40);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rsp + 0x48)) = (u64)((u64)0x800ull);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x40)) = (u64)(rbx);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad28);
  { u64 a_ = rax, b_ = M64((rsp + 0x48)); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_18040d50d;
  { u64 a_ = M64((rsp + 0x50)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18040d6bc;
L_18040d50d:;
  M8((rdi + 0x53)) = (u8)(M8((rdi + 0x53)) + 1);
  rcx = (rdi + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_180432f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax | (u32)0xffffffffu);
L_18040d51c:;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x85u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18040d6bc;
L_18040d549:;
  rcx = (rdi + 0xc0);
  { u64 v_ = LIFT_CALL(ext::FUN_18040b9c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040d6bc;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040d060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = (rdi + 0x170);
  rbx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4bu);
  rcx = (rsp + 0x50);
  M16((rax + 0x78)) = (u16)((u16)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x70)));
  r9 = (rsp + 0x50);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x58)) = (u64)((u64)0x800ull);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040d5d2;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rdi + 0x50)) = (u32)((u32)0x3u);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  goto L_18040d51c;
L_18040d5d2:;
  rcx = (rdi + 0xc0);
  { u64 v_ = LIFT_CALL(ext::FUN_18040bff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040d6bc;
  rbx = M64((rdi));
  rcx = (rdi + 0xc0);
  { u64 v_ = LIFT_CALL(ext::FUN_18040b460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rbx + 0x30)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040d67c;
  M8((rdi + 0x51)) = (u8)(M8((rdi + 0x51)) + 1);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r9 = (u32)((u32)rax);
  M16((rdi + 0x52)) = (u16)((u16)rdx);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi));
  rcx = (rdi + 0xc0);
  { u64 v_ = LIFT_CALL(ext::FUN_18040b460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rbx + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rdi + 0xc0);
  { u64 v_ = LIFT_CALL(ext::FUN_18040c5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040d060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = (rdi + 0x170);
  rbx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rax + 0x78)) = (u16)((u16)rbx);
  goto L_18040d6bc;
L_18040d67c:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r8 = (u32)((u32)0x95u);
  r9 = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18040d6bc;
L_18040d694:;
  rcx = (rdi + 0x170);
  rdx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)rcx; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040d6bc;
  M8((rdi + 0x51)) = (u8)(M8((rdi + 0x51)) + 1);
  M16((rdi + 0x52)) = (u16)((u16)0x0u);
L_18040d6bc:;
  rcx = (rdi + 0x170);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0xc0);
  r11 = (rsp + 0x60);
  rbx = M64((r11 + 0x18));
  rbp = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18040bd30, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18040d400)

// FUNCTION: MAIN 0x18040d9f0
extern "C" __declspec(safebuffers) void FUN_18040d9f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x60ull;
  rdi = rcx;
  rcx = (u32)((s32)(s8)M8((rcx + 0x3b)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040da62;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040dcd0;
  rdx = (u32)((s32)(s8)M8((rdi + 0x3c)));
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)rdx + (u32)0x21u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x8);
  M8((rax + 0x3b)) = (u8)(M8((rax + 0x3b)) + (u8)0x10u);
  rdx = (u32)((s32)(s8)M8((rdi + 0x3c)));
  rdx = (u32)((u32)rdx + (u32)0x21u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rax + 0x3b)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18040dcd0;
  rax = (u32)(M8((rdi + 0x39)));
  M8((rdi + 0x3c)) = (u8)((u8)rax);
  M8((rdi + 0x3b)) = (u8)((u8)0x0u);
  rbx = M64((rsp + 0x78));
  rdi = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18040da62:;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x18)) = (u64)((u64)0x4000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040dadf;
  { u8 a_ = M8((rdi + 0x39)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18040dc99;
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
  rax = (u32)(M8((rdi + 0x39)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  goto L_18040db5a;
L_18040dadf:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x18)) = (u64)((u64)0x8000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040db8d;
  { u8 a_ = M8((rdi + 0x39)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_18040dc99;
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
  rax = (u32)(M8((rdi + 0x39)));
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
L_18040db5a:;
  rdx = (u32)((s32)(s8)(u8)rax);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)rdx + (u32)0x21u);
  M8((rdi + 0x39)) = (u8)((u8)rax);
  M8((rdi + 0x3b)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x8);
  M8((rax + 0x3b)) = (u8)((u8)0x40u);
  rdx = (u32)((s32)(s8)M8((rdi + 0x3c)));
  rdx = (u32)((u32)rdx + (u32)0x21u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rax + 0x3b)) = (u8)((u8)0x40u);
  goto L_18040dc99;
L_18040db8d:;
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
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040dc1b;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rbx + 0x20));
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x3a)) = (u8)((u8)0x1u);
  goto L_18040dc95;
L_18040dc1b:;
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x20)) = (u64)(rbx);
  rcx = (rbp - 0x10);
  M64((rbp - 0x18)) = (u64)((u64)0x400ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x8)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040dc4c;
  { u64 a_ = M64((rbp - 0x10)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18040dc99;
L_18040dc4c:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x8);
  rdx = (u32)((r8 + 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040dc95:;
  M8((rdi + 0x38)) = (u8)((u8)0x1u);
L_18040dc99:;
  r8 = (u32)(M8((rdi + 0x39)));
  rcx = (rdi + 0x8);
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + (u8)0x21u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x3u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x40u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x40u);
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x24)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  _mm_store_ss(MF((rax + 0x24)), xmm0);
L_18040dcd0:;
  rbx = M64((rsp + 0x78));
  rdi = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18040d9f0)

// FUNCTION: MAIN 0x18040dcf0
extern "C" __declspec(safebuffers) void FUN_18040dcf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rdi = rcx;
  rdx = (u32)((u32)0x4bu);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x78)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040dd4e;
  rcx = (rdi + 0x8);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M8((rdi + 0x3a)) = (u8)((u8)0x1u);
  goto L_18040dd71;
L_18040dd4e:;
  rax = M64((u64)ext::DAT_180b6ad28);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u32 a_ = (u32)rax, b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (!zf) goto L_18040dd63;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040dda0;
L_18040dd63:;
  rcx = (rdi + 0x8);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040dd71:;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rax);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rdi + 0x38)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040dda0:;
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18040dcf0)

// FUNCTION: MAIN 0x18040ddb0
extern "C" __declspec(safebuffers) void FUN_18040ddb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x60ull;
  rdi = rcx;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x18)) = (u64)((u64)0x4000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040de0e;
  { u8 a_ = M8((rdi + 0x39)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18040df30;
  M8((rdi + 0x39)) = (u8)((u8)0x0u);
  goto L_18040de5a;
L_18040de0e:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x18)) = (u64)((u64)0x8000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040de95;
  { u8 a_ = M8((rdi + 0x39)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040df30;
  M8((rdi + 0x39)) = (u8)((u8)0x1u);
L_18040de5a:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x83u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18040de95:;
  rdx = (u32)((u32)0x4bu);
  M64((rsp + 0x70)) = (u64)(rbx);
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
  if (zf) goto L_18040df3e;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x8);
  rdx = (u32)((r8 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x38)) = (u8)((u8)0x1u);
  M8((rdi + 0x3a)) = (u8)((u8)0x1u);
L_18040defe:;
  r8 = (u32)((u32)0x85u);
L_18040df04:;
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
L_18040df2b:;
  rbx = M64((rsp + 0x70));
L_18040df30:;
  rdi = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18040df3e:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x18)) = (u64)((u64)0x400ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x8)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040df7c;
  { u64 a_ = M64((rbp - 0x10)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18040df2b;
L_18040df7c:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x8);
  rdx = (u32)((r8 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x39)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M8((rdi + 0x38)) = (u8)((u8)0x1u);
  if (!zf) goto L_18040defe;
  rax = (u32)(M32((rdi + 0x40)));
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18040df2b;
  rax = (u32)((u32)rax + (u32)0xffffff72u);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18040df2b;
  r8 = (u32)((u32)0x84u);
  goto L_18040df04;
}
LIFT_STUB(FUN_18040ddb0)

// FUNCTION: MAIN 0x18040dfd0
extern "C" __declspec(safebuffers) void FUN_18040dfd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = rsp;
  rsp = rsp - (u64)0x60ull;
  rdx = (u32)(M32((rcx + 0x40)));
  rdi = rcx;
  { u32 a_ = (u32)rdx, b_ = M32((rcx + 0x44)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  { u32 a_ = (u32)rdx, b_ = M32((rcx + 0x48)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  r12 = (u32)((u8)rax);
  rax = (u32)((u32)0x1u);
  r12 = (u32)(zf ? (u32)rax : (u32)r12);
  rcx = M64((rcx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804244c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rsi = rax;
  rdx = (u32)(M32((rdi + 0x44)));
  rcx = M64((rcx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804244c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  r15 = rax;
  rdx = (u32)(M32((rdi + 0x48)));
  rcx = M64((rcx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804244c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rdi + 0x3b)));
  r14 = rax;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040e11b;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18040e0b2;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040e53c;
  rdx = (u32)((u32)0x12u);
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rcx = (rdi + 0x8);
  M8((rax + 0x38)) = (u8)(M8((rax + 0x38)) + (u8)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rcx = (rdi + 0x8);
  M8((rax + 0x39)) = (u8)(M8((rax + 0x39)) + (u8)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rcx = (rdi + 0x8);
  M8((rax + 0x3a)) = (u8)(M8((rax + 0x3a)) + (u8)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  goto L_18040e0fb;
L_18040e0b2:;
  rdx = (u32)((u32)0x11u);
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  rcx = (rdi + 0x8);
  M8((rax + 0x38)) = (u8)(M8((rax + 0x38)) + (u8)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  rcx = (rdi + 0x8);
  M8((rax + 0x39)) = (u8)(M8((rax + 0x39)) + (u8)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  rcx = (rdi + 0x8);
  M8((rax + 0x3a)) = (u8)(M8((rax + 0x3a)) + (u8)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
L_18040e0fb:;
  M8((rax + 0x3b)) = (u8)(M8((rax + 0x3b)) + (u8)0x10u);
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rax + 0x3b)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18040e53c;
  M8((rdi + 0x3b)) = (u8)((u8)0x0u);
  goto L_18040e53c;
L_18040e11b:;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x18)) = (u64)((u64)0x4000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040e21c;
  { u8 a_ = M8((rdi + 0x39)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18040e505;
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
  M8((rdi + 0x39)) = (u8)((u8)rbx);
  M8((rdi + 0x3b)) = (u8)((u8)0x2u);
  { u64 a_ = r15, b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040e1b8;
  r8 = r15;
  rcx = (rdi + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = r14;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x12u);
  goto L_18040e3fe;
L_18040e1b8:;
  { u64 a_ = r14, b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040e475;
L_18040e1c1:;
  r8 = r14;
  rcx = (rdi + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = r15;
  rcx = (rdi + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x12u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)(M32((rdi + 0x48)));
  rcx = M64((rcx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804246d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043ae10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043afe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)rax);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)0x13u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi + 0x44)));
  goto L_18040e441;
L_18040e21c:;
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x20);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rbp - 0x18)) = (u64)((u64)0x8000ull);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x20)) = (u64)(rbx);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x8)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040e39d;
  { u64 a_ = M64((rbp - 0x10)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040e39d;
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x20)) = (u64)(rbx);
  rcx = (rbp - 0x10);
  M64((rbp - 0x18)) = (u64)((u64)0x800ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x18));
  rcx = M64((u64)ext::DAT_180b6ad28);
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_18040e337;
  { u64 a_ = M64((rbp - 0x10)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040e337;
  { u32 a_ = (u32)rcx, b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (!zf) goto L_18040e2ab;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040e505;
L_18040e2ab:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x8);
  rdx = (u32)((r8 + 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x8);
  rdx = (u32)((r8 + 0x40));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040e32e;
  { u64 a_ = r15, b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040e320;
  { u8 a_ = M8((rdi + 0x39)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18040e32e;
  M8((rdi + 0x39)) = (u8)((u8)0x2u);
  M8((rdi + 0x38)) = (u8)((u8)0x1u);
  goto L_18040e505;
L_18040e320:;
  { u64 a_ = r14, b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040e32e;
  { u8 a_ = M8((rdi + 0x39)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040e32e;
  M8((rdi + 0x39)) = (u8)((u8)0x2u);
L_18040e32e:;
  M8((rdi + 0x38)) = (u8)((u8)0x1u);
  goto L_18040e505;
L_18040e337:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x8);
  rdx = (u32)((r8 + 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x8);
  rdx = (u32)((r8 + 0x40));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x38)) = (u8)((u8)0x1u);
  M8((rdi + 0x3a)) = (u8)((u8)0x1u);
  goto L_18040e505;
L_18040e39d:;
  { u8 a_ = M8((rdi + 0x39)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040e505;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x39)) = (u8)((u8)0x1u);
  M8((rdi + 0x3b)) = (u8)((u8)0x1u);
  { u64 a_ = r15, b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18040e1c1;
  { u64 a_ = r14, b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040e475;
  r8 = r14;
  rcx = (rdi + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x12u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = r15;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x11u);
L_18040e3fe:;
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)(M32((rdi + 0x44)));
  rcx = M64((rcx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804246d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043ae10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043afe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)rax);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)0x13u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi + 0x48)));
L_18040e441:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rcx = M64((rcx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804246d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043ae10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043afe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)rax);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)0x14u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040e475:;
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rcx = (rdi + 0x8);
  M8((rax + 0x3b)) = (u8)((u8)0x40u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  rcx = (rdi + 0x8);
  M8((rax + 0x3b)) = (u8)((u8)0x40u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  rcx = (rdi + 0x8);
  M8((rax + 0x38)) = (u8)((u8)0x40u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  rcx = (rdi + 0x8);
  M8((rax + 0x39)) = (u8)((u8)0x40u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rcx = (rdi + 0x8);
  M8((rax + 0x3a)) = (u8)((u8)0x40u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rcx = (rdi + 0x8);
  M8((rax + 0x38)) = (u8)((u8)0x40u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rcx = (rdi + 0x8);
  M8((rax + 0x39)) = (u8)((u8)0x40u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rax + 0x3a)) = (u8)((u8)0x40u);
L_18040e505:;
  r8 = (u32)(M8((rdi + 0x39)));
  rcx = (rdi + 0x8);
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + (u8)0x11u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x3u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x40u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x40u);
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x24)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  _mm_store_ss(MF((rax + 0x24)), xmm0);
L_18040e53c:;
  rcx = (rdi + 0x8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x78u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x40u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x9u);
  r11 = (rsp + 0x60);
  rbx = M64((r11 + 0x38));
  rsi = M64((r11 + 0x40));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ba0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18040dfd0)

// FUNCTION: MAIN 0x18040e570
extern "C" __declspec(safebuffers) void FUN_18040e570_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  M32((rcx)) = (u32)((u32)rdx);
  rsi = (rcx + 0x8);
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  M32((rcx + 0x38)) = (u32)((u32)0x0u);
  rbx = (u32)((u32)r8);
  rdi = (u32)((u32)rdx);
  r8 = (r8 & ~0xffull) | (u8)((u8)(!zf));
  rdx = (u32)((u32)0x4u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)rbx);
  rcx = M64((rcx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804244c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b56d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040e682;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdi = (u32)(r_); }
  if (zf) goto L_18040e66b;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdi = (u32)(r_); }
  if (zf) goto L_18040e62f;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040e6cb;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672930));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (r9 & ~0xffull) | (u8)((u8)0x78u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x15u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa0));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x15u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  goto L_18040e6c1;
L_18040e62f:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c9c));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x20u);
L_18040e644:;
  r9 = (r9 & ~0xffull) | (u8)((u8)0x78u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x15u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b02a4));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x15u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  goto L_18040e6c1;
L_18040e66b:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c9c));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x10u);
  goto L_18040e644;
L_18040e682:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067d0a8));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (r9 & ~0xffull) | (u8)((u8)0x78u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x15u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675b2c));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x15u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b02a0));
L_18040e6c1:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6e30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040e6cb:;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18040e570)

// FUNCTION: MAIN 0x18040e8f0
extern "C" __declspec(safebuffers) void FUN_18040e8f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  M32((rcx + 0x38)) = (u32)((u32)0x0u);
  rdi = (rcx + 0x8);
  M32((rcx)) = (u32)((u32)0x3u);
  rsi = (u32)((u16)r8);
  rbx = (u32)((u32)rdx);
  r8 = (r8 & ~0xffull) | (u8)((u8)(!zf));
  rdx = (u32)((u32)0x4u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)rbx);
  rcx = M64((rcx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804244c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b56d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672930));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (r9 & ~0xffull) | (u8)((u8)0x78u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x15u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa0));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x15u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6e30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x2111u);
  { u16 a_ = (u16)rsi, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18040e9c6;
  rax = (u32)((u32)0x126u);
  rbx = (rbx & ~0xffffull) | (u16)((u16)rbx + (u16)rax);
  rax = M64((u64)ext::DAT_18079bef8);
  M16((rax + 0x2de)) = (u16)((u16)rbx);
L_18040e9c6:;
  r8 = (u32)((u16)rsi);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x15u);
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18040e8f0)

// FUNCTION: MAIN 0x18040ea00
extern "C" __declspec(safebuffers) void FUN_18040ea00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x20ull;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rsi = (u32)((u16)r8);
  rdi = (u32)((u32)rdx);
  M32((rcx + 0x38)) = (u32)((u32)0x0u);
  r8 = (r8 & ~0xffull) | (u8)((u8)(!zf));
  M32((rcx)) = (u32)((u32)0x0u);
  rbx = rcx;
  r14 = (u32)((u16)r9);
  rcx = rcx + (u64)0x8ull;
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)rdi);
  rcx = M64((rcx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804244c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rcx = (rbx + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rcx = (rbx + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b56d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067d0a8));
  rcx = (rbx + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (r9 & ~0xffull) | (u8)((u8)0x78u);
  rcx = (rbx + 0x8);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x15u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675b2c));
  rcx = (rbx + 0x8);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x15u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b02a0));
  rcx = (rbx + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6e30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M32((rbx + 0x40)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbx + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rbx + 0x8);
  rdx = (u32)((u32)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rsi);
  rcx = (rbx + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x15u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r14);
  rcx = (rbx + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((rsp + 0x50)));
  rcx = (rbx + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rdi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18040ea00)

// FUNCTION: MAIN 0x18040eed0
extern "C" __declspec(safebuffers) void FUN_18040eed0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u8 a_ = M8((rcx + 0x135)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_18040ef25;
  rdx = (u32)((s32)(s8)M8((rbx + 0x12b)));
  M8((rcx + 0x135)) = (u8)((u8)0x1u);
  rcx = M64((rcx + 0x138));
  r8 = (u32)((rdx + rdx * 4));
  rdx = (u32)((s32)(s8)M8((rbx + 0x12a)));
  r8 = (u32)((u32)r8 + (u32)rdx);
  rdx = (u32)((s32)(s8)M8((rbx + 0x129)));
  r9 = M64((rcx));
  r8 = (u32)((u32)r8 + (u32)rdx);
  rdx = (s64)(s32)(u32)r8;
  rdx = (u32)(M32((rbx + rdx * 4 + 0x38)));
  { u64 v_ = LIFT_CALL(M64((r9 + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18040ef25:;
  rcx = M64((rcx + 0x138));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18040ef66;
  rcx = M64((rbx + 0x138));
  { u8 a_ = M8((rcx + 0x8)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18040ef53;
  M16((rbx + 0x134)) = (u16)((u16)0x1u);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18040ef53:;
  rcx = rbx;
  M16((rbx + 0x134)) = (u16)((u16)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_180410090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_18040ef66:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18040eed0)

// FUNCTION: MAIN 0x18040f750
extern "C" __declspec(safebuffers) void FUN_18040f750_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rbx = rcx;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  if (!zf) goto L_18040f784;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b56d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b56d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b56d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b56d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18040f7c0;
L_18040f784:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x10u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x12u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x11u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x11u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b38d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040f7c0:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x88u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18040f750)

// FUNCTION: MAIN 0x18040f8c0
extern "C" __declspec(safebuffers) void FUN_18040f8c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x70ull;
  rbx = rcx;
  rdx = (u32)((u32)0x4cu);
  rcx = (rbp - 0x20);
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi ^ (u8)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rdx = (rbp - 0x30);
  rcx = (rbp - 0x10);
  M64((rbp - 0x30)) = (u64)(rdi);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040f9b2;
  rax = (u32)(M8((rbx + 0x12b)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040f951;
  r8 = (u32)((s32)(s8)(u8)rax);
  r8 = (u32)((u32)r8 - 1);
L_18040f937:;
  rdx = (u32)((s32)(s8)M8((rbx + 0x12a)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040fd60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x83u);
  goto L_18040fbf6;
L_18040f951:;
  { u8 a_ = M8((rbx + 0x129)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_18040fc8b;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x129)) = (u8)(M8((rbx + 0x129)) + (u8)0xfbu);
  rcx = (rbx + 0x170);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x7u);
  M16((rbx + 0x134)) = (u16)((u16)0x3u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rsi = (rsi & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b31d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18040fc8b;
L_18040f9b2:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040faa8;
  rcx = (u32)((s32)(s8)M8((rbx + 0x128)));
  rax = (u32)((u32)0x66666667u);
  r8 = (u32)((s32)(s8)M8((rbx + 0x12b)));
  rcx = (u32)((u32)rcx + (u32)0x4u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rax = (u32)((u32)0x66666667u);
  r9 = (u32)((u32)rdx);
  { u32 a_ = (u32)r9; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); r9 = (u32)(r_); }
  rcx = (u32)((u32)r9);
  { u32 a_ = (u32)rcx; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  r9 = (u32)((u32)r9 + (u32)rcx);
  rcx = (u32)((s32)(s8)M8((rbx + 0x129)));
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rdx = (u32)((u32)rdx + (u32)r8);
  { u8 a_ = (u8)r8, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_18040fa48;
  r8 = (u32)((u32)r8 + 1);
  goto L_18040f937;
L_18040fa48:;
  rax = (u32)((r9 - 0x1));
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18040fc8b;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x129)) = (u8)(M8((rbx + 0x129)) + (u8)0x5u);
  rcx = (rbx + 0x170);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x7u);
  M16((rbx + 0x134)) = (u16)((u16)0x2u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  rsi = (rsi & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b31d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18040fc8b;
L_18040faa8:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040fb40;
  { u8 a_ = M8((rbx + 0x12a)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_18040fc8b;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rbx + 0x12a)));
  rcx = rbx;
  r8 = (u32)((s32)(s8)M8((rbx + 0x12b)));
  rdx = (u32)((u32)rdx + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_18040fd60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18040fc8b;
L_18040fb40:;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040fbae;
  rax = (u32)(M8((rbx + 0x12a)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040fc8b;
  r8 = (u32)((s32)(s8)M8((rbx + 0x12b)));
  rcx = rbx;
  rdx = (u32)((s32)(s8)(u8)rax);
  rdx = (u32)((u32)rdx - 1);
  { u64 v_ = LIFT_CALL(ext::FUN_18040fd60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x83u);
  goto L_18040fbf6;
L_18040fbae:;
  rdx = (u32)((u32)0x4bu);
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
  if (zf) goto L_18040fc1d;
  rsi = (rsi & ~0xffull) | (u8)((u8)0x1u);
  M16((rbx + 0x134)) = (u16)((u16)0x1u);
  r8 = (u32)((u32)0x85u);
L_18040fbf6:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18040fc8b;
L_18040fc1d:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x28)) = (u64)((u64)0x400ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040fc8b;
  rax = (u32)((s32)(s8)M8((rbx + 0x12b)));
  rcx = (u32)((rax + rax * 4));
  rax = (u32)((s32)(s8)M8((rbx + 0x12a)));
  rcx = (u32)((u32)rcx + (u32)rax);
  rax = (u32)((s32)(s8)M8((rbx + 0x129)));
  rax = (u32)((u32)rax + (u32)rcx);
  rax = (u64)(s64)(s32)rax;
  { u32 a_ = M32((rbx + rax * 4 + 0x38)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18040fc8b;
  rsi = (rsi & ~0xffull) | (u8)((u8)0x1u);
  M16((rbx + 0x134)) = (u16)((u16)0x4u);
L_18040fc8b:;
  { u8 a_ = M8((rbx + 0x129)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x4u);
  rdi = (rbx + 0x170);
  rcx = rdi;
  if (zf) goto L_18040fcbb;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040fcde;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  goto L_18040fcd1;
L_18040fcbb:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)rcx; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040fcde;
  r8 = (u32)((u32)r8 ^ (u32)r8);
L_18040fcd1:;
  rdx = (u32)((u32)0x4u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040fcde:;
  rcx = (u32)((s32)(s8)M8((rbx + 0x129)));
  rdx = (u32)((u32)0x6u);
  rax = (u32)((s32)(s8)M8((rbx + 0x128)));
  rcx = (u32)((u32)rcx + (u32)0x14u);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rcx = rdi;
  if ((sf == of)) goto L_18040fd16;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)r8; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040fd39;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  goto L_18040fd2c;
L_18040fd16:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)rcx; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18040fd39;
  r8 = (u32)((u32)r8 ^ (u32)r8);
L_18040fd2c:;
  rdx = (u32)((u32)0x6u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18040fd39:;
  r11 = (rsp + 0x70);
  rax = (u32)((u8)rsi);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18040f8c0)
