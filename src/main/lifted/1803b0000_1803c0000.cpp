#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1803b2338[]; extern u8 DAT_1803b3c20[]; extern u8 DAT_1803b56e8[]; extern u8 DAT_1803b84f8[]; extern u8 DAT_1803b9938[]; extern u8 DAT_1803bb884[]; extern u8 DAT_1803bc6f0[]; extern u8 DAT_1803bd7f8[]; extern u8 DAT_1803bfe98[]; extern u8 DAT_1806707f8[]; extern u8 DAT_180670808[]; extern u8 DAT_1806709f8[]; extern u8 DAT_180670a00[]; extern u8 DAT_180670a08[]; extern u8 DAT_180670d90[]; extern u8 DAT_180670de0[]; extern u8 DAT_180670df0[]; extern u8 DAT_180671180[]; extern u8 DAT_180671270[]; extern u8 DAT_180671280[]; extern u8 DAT_180671288[]; extern u8 DAT_180671298[]; extern u8 DAT_1806712b0[]; extern u8 DAT_1806712b8[]; extern u8 DAT_1806712f0[]; extern u8 DAT_1806712f8[]; extern u8 DAT_180671338[]; extern u8 DAT_180671340[]; extern u8 DAT_180671348[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e0c[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672930[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180674f5c[]; extern u8 DAT_180674f60[]; extern u8 DAT_180675a38[]; extern u8 DAT_180675a48[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a84[]; extern u8 DAT_180675a88[]; extern u8 DAT_180675a8c[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675aa0[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ab8[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675d58[]; extern u8 DAT_180675d68[]; extern u8 DAT_1806775f0[]; extern u8 DAT_1806777cc[]; extern u8 DAT_180678024[]; extern u8 DAT_180678080[]; extern u8 DAT_180678318[]; extern u8 DAT_18067832c[]; extern u8 DAT_1806784d8[]; extern u8 DAT_180679050[]; extern u8 DAT_180679960[]; extern u8 DAT_180679964[]; extern u8 DAT_180679968[]; extern u8 DAT_1806799b4[]; extern u8 DAT_1806799c4[]; extern u8 DAT_180679c4c[]; extern u8 DAT_180679c74[]; extern u8 DAT_180679c7c[]; extern u8 DAT_180679c80[]; extern u8 DAT_180679c88[]; extern u8 DAT_180679c90[]; extern u8 DAT_180679c9c[]; extern u8 DAT_180679ca0[]; extern u8 DAT_180679ca4[]; extern u8 DAT_180679cc0[]; extern u8 DAT_180679ccc[]; extern u8 DAT_18067a160[]; extern u8 DAT_18067b884[]; extern u8 DAT_18067c0a4[]; extern u8 DAT_18067d0a8[]; extern u8 DAT_18067e504[]; extern u8 DAT_18067ec84[]; extern u8 DAT_18067ef28[]; extern u8 DAT_18067f1b8[]; extern u8 DAT_18067f8a8[]; extern u8 DAT_18067f8b0[]; extern u8 DAT_18067fd38[]; extern u8 DAT_1806800dc[]; extern u8 DAT_180682430[]; extern u8 DAT_1806827c4[]; extern u8 DAT_1806827f4[]; extern u8 DAT_180682800[]; extern u8 DAT_18068319c[]; extern u8 DAT_1806831f0[]; extern u8 DAT_1806838e0[]; extern u8 DAT_1806838e8[]; extern u8 DAT_1806878dc[]; extern u8 DAT_180687b30[]; extern u8 DAT_1806aed18[]; extern u8 DAT_1806aeeb0[]; extern u8 DAT_1806aeed0[]; extern u8 DAT_1806aeed8[]; extern u8 DAT_1806aef00[]; extern u8 DAT_1806aef08[]; extern u8 DAT_1806aefd0[]; extern u8 DAT_1806aefe4[]; extern u8 DAT_1806aefe8[]; extern u8 DAT_1806aefec[]; extern u8 DAT_1806aeff0[]; extern u8 DAT_1806aeff4[]; extern u8 DAT_1806aeff8[]; extern u8 DAT_1806aeffc[]; extern u8 DAT_1806af004[]; extern u8 DAT_1806af00c[]; extern u8 DAT_1806af010[]; extern u8 DAT_1806af01c[]; extern u8 DAT_1806af038[]; extern u8 DAT_1806af03c[]; extern u8 DAT_1806af050[]; extern u8 DAT_1806af054[]; extern u8 DAT_1807a8148[]; extern u8 DAT_1807a814c[]; extern u8 DAT_1807a8198[]; extern u8 DAT_1807a81b8[]; extern u8 DAT_1807a8218[]; extern u8 DAT_1807a8238[]; extern u8 DAT_1807a8240[]; extern u8 DAT_1807a82c0[]; extern u8 DAT_1807a82d0[]; extern u8 DAT_1807a82f8[]; extern u8 DAT_1807a8308[]; extern u8 DAT_1807a8338[]; extern u8 DAT_1807a833c[]; extern u8 DAT_1807a8340[]; extern u8 DAT_1807a8344[]; extern u8 DAT_1807a8350[]; extern u8 DAT_1807a8354[]; extern u8 DAT_1807a8358[]; extern u8 DAT_1807a835c[]; extern u8 DAT_1807a8360[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809c7ce9[]; extern u8 DAT_1809c7cea[]; extern u8 DAT_1809c8724[]; extern u8 DAT_1809c872c[]; extern u8 DAT_1809c8730[]; extern u8 DAT_1809c8960[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180af8798[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b663c8[]; extern u8 DAT_180b663cc[]; extern u8 DAT_180b663d0[]; extern u8 DAT_180b663d4[]; extern u8 DAT_180b663d8[]; extern u8 DAT_180b664dc[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6ac44[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6ad00[]; extern u8 DAT_180b6ad30[]; extern u8 DAT_180b6b0a0[]; extern u8 DAT_180b6b0a8[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; extern u8 DAT_180b6b134[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b8[]; void FUN_180134f50(); void FUN_18013f2e0(); void FUN_180166f40(); void FUN_180166fb0(); void FUN_1801674c0(); void FUN_180168320(); void FUN_180169700(); void FUN_180170600(); void FUN_180170650(); void FUN_180182470(); void FUN_180182ce0(); void FUN_180198670(); void FUN_1801989f0(); void FUN_18019c730(); void FUN_1801bcfa0(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_18020c9d0(); void FUN_18020cfd0(); void FUN_18020def0(); void FUN_18020f270(); void FUN_18020f2e0(); void FUN_1802da3d0(); void FUN_1802da460(); void FUN_1802da510(); void FUN_1802dacb0(); void FUN_1802dae60(); void FUN_1802db8c0(); void FUN_1802dc7b0(); void FUN_1802dd1a0(); void FUN_1802ddf90(); void FUN_1802de0a0(); void FUN_1802de700(); void FUN_1802df170(); void FUN_1803a75c0(); void FUN_1803a89d0(); void FUN_1803a8c50(); void FUN_1803a9390(); void FUN_1803a9570(); void FUN_1803acdd0(); void FUN_1803acf90(); void FUN_1803ad5a0(); void FUN_1803ad730(); void FUN_1803ad8d0(); void FUN_1803adc00(); void FUN_1803ae050(); void FUN_1803ae7f0(); void FUN_1803aead0(); void FUN_1803aed60(); void FUN_1803bbc90(); void FUN_1803cc950(); void FUN_1803cc9d0(); void FUN_1803cd950(); void FUN_1803cddf0(); void FUN_1803cded0(); void FUN_1803cdf00(); void FUN_1803ce1c0(); void FUN_1803ce1f0(); void FUN_1803ce4c0(); void FUN_1803ce570(); void FUN_1803ce5a0(); void FUN_1803ce820(); void FUN_1803cea40(); void FUN_1803cf4a0(); void FUN_1803cf730(); void FUN_1803cf980(); void FUN_1803cfb10(); void FUN_1803cfd70(); void FUN_1803cfe00(); void FUN_1803cff80(); void FUN_1803d1c00(); void FUN_1803d20a0(); void FUN_1803d20d0(); void FUN_1803d25f0(); void FUN_1803d26b0(); void FUN_1803f0520(); void FUN_1803f4100(); void FUN_1803f53e0(); void FUN_180404670(); void FUN_180413b60(); void FUN_18043abe0(); void FUN_18043afe0(); void FUN_18043b3c0(); void FUN_18043b4d0(); void FUN_18043b4e0(); void FUN_18043b500(); void FUN_18043b510(); void FUN_18044e3c0(); void FUN_18045b640(); void FUN_18045fc40(); void FUN_180496550(); void FUN_180496f50(); void FUN_1804971c0(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_18065c8a0(); void FUN_18065d72a(); }

// FUNCTION: MAIN 0x1803b0af0
extern "C" __declspec(safebuffers) void FUN_1803b0af0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  { u8 a_ = M8((rcx + 0xe68)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  M64((rsp + 0x78)) = (u64)(rbx);
  rbx = (u32)((u32)0xau);
  M8((rcx + 0xe76)) = (u8)((u8)0x1eu);
  rax = (u32)(M8((rcx + 0xe76)));
  rax = (u32)(zf ? (u32)rbx : (u32)rax);
  M64((rsp + 0x48)) = (u64)(rbp);
  rbp = M64((rcx + 0xf68));
  M8((rcx + 0xe76)) = (u8)((u8)rax);
  rcx = (u32)(M8((rcx + 0xe36)));
  M64((rsp + 0x40)) = (u64)(rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b0bfa;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803b0da2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803b0b59;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b0ba0;
  goto L_1803b0e04;
L_1803b0b59:;
  rdx = M64((rdi + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x148));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
L_1803b0ba0:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b0bb4;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b0bb4:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672ed8)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b0e04;
  { u32 a_ = M32((rdi + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b0e04;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b0dfc;
  rax = (u32)(M32((rdi + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_1803b0df5;
L_1803b0bfa:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3e0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x120));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  M32((rdi + 0xb0)) = (u32)((u32)rsi);
  M32((rdi + 0xb8)) = (u32)((u32)rsi);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x8u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2960000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) & (u32)0xfffffffeu);
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) & (u32)0xfffffff5u);
  { u64 a_ = rbp, b_ = rbp; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b0cf0;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r8 = M64((rbp + 0xa8));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803b0cf0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b0cf0;
  { u8 a_ = M8((rdi + 0xe68)), b_ = (u8)0x33u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r9 = rdi;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x4u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  if (zf) goto L_1803b0d5c;
  r8 = (u32)((u32)0xa9u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0xd8u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = rdi;
  rdx = (u32)((u32)0x4u);
  goto L_1803b0d62;
L_1803b0d5c:;
  r8 = (u32)((u32)0x8u);
L_1803b0d62:;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9040);
  rcx = (u32)((u32)0x5u);
  M8((rax + 0x14c6)) = (u8)((u8)0x1u);
  M32((rax + 0x14bc)) = (u32)((u32)0x40000000u);
  M32((rax + 0x14c0)) = (u32)((u32)0x40000000u);
  M16((rax + 0x14c4)) = (u16)((u16)rcx);
  M8((rdi + 0x1145)) = (u8)((u8)rsi);
  M32((rdi + 0xe48)) = (u32)((u32)rsi);
L_1803b0da2:;
  rcx = rdi;
  M32((rdi + 0xd20)) = (u32)((u32)0x3f19999au);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b0dbf;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_1803b0dbf:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672ed8)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b0e04;
  { u32 a_ = M32((rdi + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b0e04;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b0dfc;
  rax = (u32)(M32((rdi + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
L_1803b0df5:;
  if (zf) goto L_1803b0dfc;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b0e04;
L_1803b0dfc:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b0e04:;
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rsi = M64((rsp + 0x40));
  rbp = M64((rsp + 0x48));
  rbx = M64((rsp + 0x78));
  if (!zf) goto L_1803b0e29;
  rcx = rdi;
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803b0e29:;
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803b0af0)

// FUNCTION: MAIN 0x1803b1250
extern "C" __declspec(safebuffers) void FUN_1803b1250_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  { u32 a_ = M32((rcx + 0xe68)), b_ = (u32)0x80000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdi = rcx;
  if (zf) goto L_1803b1270;
  M8((rcx + 0xe76)) = (u8)((u8)0x1eu);
L_1803b1270:;
  rcx = (u32)(M8((rcx + 0xe36)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x78)) = (u64)(rbx);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b129e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b13c3;
  rbx = M64((rsp + 0x78));
  rbp = M64((rsp + 0x88));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803b129e:;
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  rbx = (u32)((u32)0xau);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x8u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2960000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) & (u32)0xfffffffeu);
  rcx = (u32)((u32)0x5u);
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) & (u32)0xfffffff5u);
  r8 = (u32)((u32)0xfdu);
  rax = M64((u64)ext::DAT_1807a9040);
  r9 = rdi;
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rdx = (u32)((rcx - 0x1));
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  M16((rax + 0x14c4)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  M8((rax + 0x14c6)) = (u8)((u8)0x1u);
  M32((rax + 0x14bc)) = (u32)((u32)0x40000000u);
  M32((rax + 0x14c0)) = (u32)((u32)0x40000000u);
  rax = (u32)((u32)0x3cu);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  M8((rdi + 0x1145)) = (u8)((u8)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xffu);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1310);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rdi + 0x115a)) = (u16)((u16)rbp);
  rcx = rdi;
  rdx = (u32)((r8 + 0x45));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x12a8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe48)) = (u32)((u32)rbp);
L_1803b13c3:;
  M64((rsp + 0x80)) = (u64)(rsi);
  rcx = (rdi + 0x1310);
  rsi = M64((rdi + 0x1360));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067c0a4));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180682800));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b1452;
  rcx = (rdi + 0x1310);
  { u64 v_ = LIFT_CALL(ext::FUN_180166fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe3c)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067e504)));
  xmm3 = xmm6;
  r8 = M64((rdi + 0xa8));
  rdx = (u32)((u32)0x1u);
  rcx = M64((u64)ext::DAT_1807ab210);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b1452:;
  { u64 a_ = rsi, b_ = (u64)0x7c00ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rsi = M64((rsp + 0x80));
  if (zf) goto L_1803b14ab;
  M16((rdi + 0xe3c)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067e504)));
  rdx = (u32)((u32)0x1u);
  r8 = M64((rdi + 0xa8));
  rcx = M64((u64)ext::DAT_1807ab210);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1804971c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b14ab:;
  r8 = (u32)(M16((rdi + 0xe3c)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  if (!F6LTick30()) goto L_1803b1546;
  rax = (u32)((r8 - 0x1));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)r8, b_ = (u16)r8; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b1546;
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r8 = (u32)((u32)0xfeu);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x40u);
  rcx = rdi;
  r8 = (u32)((rdx - 0x3e));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x11));
  rcx = (u32)((rdx - 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rdi + 0xe76)) = (u8)((u8)0x1eu);
  rcx = (rdi + 0x1310);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b1546:;
  rbx = M64((rsp + 0x78));
  rbp = M64((rsp + 0x88));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803b1250)

// FUNCTION: MAIN 0x1803b18d0
extern "C" __declspec(safebuffers) void FUN_1803b18d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xe0ull;
  M32((rcx + 0x10e0)) = (u32)(M32((rcx + 0x10e0)) | (u32)0x4000000u);
  rdi = rcx;
  rax = (u32)(M8((rcx + 0xe36)));
  M64((r11 + 0x18)) = (u64)(rbp);
  rbp = ((u64)&__ImageBase);
  M64((r11 + 0x20)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  _mm_storeu_ps(MF((r11 - 0x18)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rax, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803b205a;
  M64((r11 + 0x10)) = (u64)(rbx);
  rbx = (u32)((rsi + 0x5a));
  rdx = (u32)(M32((rbp + rax * 4 + 0x3b2338 + ((u64)ext::DAT_1803b2338 - (u64)&__ImageBase - 0x3b2338))));
  rdx = rdx + rbp;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x3b1929: goto L_1803b1929; case 0x3b1a21: goto L_1803b1a21; case 0x3b1b62: goto L_1803b1b62; case 0x3b1ba4: goto L_1803b1ba4; case 0x3b1c22: goto L_1803b1c22; case 0x3b1cb3: goto L_1803b1cb3; case 0x3b1d29: goto L_1803b1d29; case 0x3b1d45: goto L_1803b1d45; case 0x3b1da6: goto L_1803b1da6; case 0x3b1eb5: goto L_1803b1eb5; case 0x3b1efe: goto L_1803b1efe; case 0x3b2002: goto L_1803b2002; case 0x3b203f: goto L_1803b203f; default: LIFT_TRAP(); return; }
L_1803b1929:;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b1972;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_1803b196b;
  rdx = rdx + M64((rcx + rdx + 0x18));
  goto L_1803b19a0;
L_1803b196b:;
  rdx = rdx + M64((rcx + rdx + 0x50));
  goto L_1803b19a0;
L_1803b1972:;
  rdx = M64((rcx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  r8 = (u32)((u32)r8 ^ (u32)r8);
L_1803b19a0:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xf0u);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b19cb;
  M16((rdi + 0xe3c)) = (u16)((u16)rbx);
L_1803b19cb:;
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) & (u32)0xfffffffdu);
  { u16 a_ = M16((rdi + 0x117a)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b19e7;
  rax = (u32)((u32)0x3cu);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_1803b19e7:;
  M32((rdi + 0x10e0)) = (u32)(M32((rdi + 0x10e0)) & (u32)0xfffffffeu);
  rcx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1171)) = (u8)((u8)rsi);
  M16((rdi + 0x1146)) = (u16)((u16)rsi);
  rax = (u32)(M8((u64)ext::DAT_1809c7ce9));
  M8((u64)ext::DAT_1809c7cea) = (u8)((u8)rax);
  M8((rdi + 0x1145)) = (u8)((u8)rsi);
  M16((rdi + 0x1156)) = (u16)((u16)rsi);
L_1803b1a21:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rdi + 0x1138)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b2052;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b2052;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b2052;
  rcx = (u64)ext::DAT_180af7ee0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b2052;
  rax = (u32)(M32((rdi + 0x1014)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1fu);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b2052;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b2052;
  rax = (u32)(M32((rdi + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b2052;
  { u64 a_ = M64((rdi + 0x1000)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b2052;
  xmm1 = _mm_load_ss(MF((rdi + 0xb0)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806aefe8));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803b2052;
  rax = (u32)((u32)0x20bu);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b2052;
  rcx = (u32)(M16((rdi + 0xe3c)));
  rax = (u32)((rcx - F6LN30()));   // F6: state timer in 30 Hz frames
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx; zf = a_ == 0 && F6LTick30(); }   // F6: expiry on a 30 Hz instant
  if (!zf) goto L_1803b2052;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b1b1a;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b1b1a;
  M16((rdi + 0xe3c)) = (u16)((u16)rbx);
  goto L_1803b2052;
L_1803b1b1a:;
  rdx = (u32)(M8((u64)ext::DAT_1809c8960));
  rcx = (u32)((u32)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b1b31;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803b1b31;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b1b38;
L_1803b1b31:;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_1803b1b38:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  { u8 a_ = (u8)rdx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)((u8)rdx);
  rax = (u32)(!(cf | zf) ? (u32)rsi : (u32)rax);
  M8((u64)ext::DAT_1809c8960) = (u8)((u8)rax);
  { u16 a_ = M16((rdi + 0x117a)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b2052;
  M8((rdi + 0xe36)) = (u8)((u8)0x6u);
  goto L_1803b2052;
L_1803b1b62:;
  rdx = M64((rcx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x30));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  goto L_1803b203f;
L_1803b1ba4:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_1803b1bdd;
  rdx = rdx + M64((rcx + rdx + 0x28));
  goto L_1803b1be2;
L_1803b1bdd:;
  rdx = rdx + M64((rcx + rdx + 0x58));
L_1803b1be2:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x5u);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rax = (u32)((u32)0xf0u);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  rcx = (u64)ext::DAT_180b4dff0;
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  rdx = (u32)((r8 - 0x1));
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b1c22:;
  M16((rdi + 0x101a)) = (u16)(M16((rdi + 0x101a)) | (u16)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b2052;
  { u8 a_ = M8((rdi + 0x10e0)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b2052;
  rcx = (u64)ext::DAT_180af7ee0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b2052;
  { u64 a_ = M64((u64)ext::DAT_180af8798), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b2052;
  rcx = (u32)(M16((rdi + 0xe3c)));
  rax = (u32)((rcx - F6LN30()));   // F6: state timer in 30 Hz frames
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx; zf = a_ == 0 && F6LTick30(); }   // F6: expiry on a 30 Hz instant
  if (!zf) goto L_1803b1c8e;
  M8((rdi + 0xe36)) = (u8)((u8)0x8u);
L_1803b1c8e:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b2052;
  M8((rdi + 0xe36)) = (u8)((u8)0x8u);
  goto L_1803b2052;
L_1803b1cb3:;
  rdx = M64((rcx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x220));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M8((rdi + 0xe36)) = (u8)((u8)0x7u);
  rcx = rdi;
  M16((rdi + 0x117a)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cc950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x26u);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((r8 - 0x22));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b1d29:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b2052;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  goto L_1803b2052;
L_1803b1d45:;
  rdx = M64((rcx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x4u);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rdx = (u32)((u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  M8((rdi + 0xe36)) = (u8)((u8)0x9u);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b1da6:;
  M16((rdi + 0x101a)) = (u16)(M16((rdi + 0x101a)) | (u16)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b1dc1;
  M8((rdi + 0xe36)) = (u8)((u8)0xau);
L_1803b1dc1:;
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b2052;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b2052;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rbx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803b1e3b;
  rcx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_180496550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b1e3b;
  rcx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_180496550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b1e3b:;
  zf = F6LEvery(0xfu);   // F6: (AC20 & 0xf) == 0 on the 30 Hz instants (spawn + sound every 16 frames)
  if (!zf) goto L_1803b2052;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rdi + 0x1208);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M64((rsp + 0xc8)) = (u64)(rax);
  r9 = (rsp + 0x50);
  rdx = (u32)((u32)0x8u);
  M64((rax + 0x10)) = (u64)(rdi);
  r8 = rdi;
  M32((rax)) = (u32)((u32)0xcdcdcdcdu);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rcx = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xcfu);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803b2052;
L_1803b1eb5:;
  rdx = M64((rcx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x38));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xf0u);
  M8((rdi + 0xe36)) = (u8)((u8)0xbu);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_1803b1efe:;
  M16((rdi + 0x101a)) = (u16)(M16((rdi + 0x101a)) | (u16)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b1ff9;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b1ff9;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rbx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803b1f88;
  rcx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_180496550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b1f88;
  rcx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_180496550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b1f88:;
  zf = F6LEvery(0xfu);   // F6: (AC20 & 0xf) == 0 on the 30 Hz instants (spawn + sound every 16 frames)
  if (!zf) goto L_1803b1ff9;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rdi + 0x1208);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M64((rsp + 0xc8)) = (u64)(rax);
  r9 = (rsp + 0x50);
  rdx = (u32)((u32)0x8u);
  M64((rax + 0x10)) = (u64)(rdi);
  r8 = rdi;
  M32((rax)) = (u32)((u32)0xcdcdcdcdu);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rcx = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xcfu);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b1ff9:;
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) - F6LN30());   // F6: state timer in 30 Hz frames
  goto L_1803b2052;
L_1803b2002:;
  rdx = M64((rcx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x48));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0xdu);
L_1803b203f:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b2052;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_1803b2052:;
  rbx = M64((rsp + 0xf8));
L_1803b205a:;
  rax = (u32)(M32((rdi + 0x1014)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1fu);
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  if (!zf) goto L_1803b210a;
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rbp + rcx * 4 + 0x7a8238 + ((u64)ext::DAT_1807a8238 - (u64)&__ImageBase - 0x7a8238))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xe48))));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x10a0)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x10a8)));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0x10a0)));
  xmm0 = _mm_load_ss(MF((rdi + 0x10a8)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679960)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679960)));
  _mm_store_ss(MF((rdi + 0x10a0)), xmm1);
  _mm_store_ss(MF((rdi + 0x10a8)), xmm0);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b213b;
  M32((rdi + 0x10a0)) = (u32)((u32)rsi);
  M32((rdi + 0x10a8)) = (u32)((u32)rsi);
  goto L_1803b213b;
L_1803b210a:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm1 = _mm_load_ss(MF((rbp + rcx * 4 + 0x7a8238 + ((u64)ext::DAT_1807a8238 - (u64)&__ImageBase - 0x7a8238))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0xe48))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xe48)), xmm1);
  if (cf) goto L_1803b213b;
  M32((rdi + 0xe48)) = (u32)((u32)rsi);
L_1803b213b:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b214e;
  M32((rdi + 0xe48)) = (u32)((u32)rsi);
L_1803b214e:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_load_ss(MF((rbp + rcx * 4 + 0x7a8240 + ((u64)ext::DAT_1807a8240 - (u64)&__ImageBase - 0x7a8240))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xb8))));
  _mm_store_ss(MF((rdi + 0xb8)), xmm0);
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b2185;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b21bb;
L_1803b2185:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rax = (u32)((u32)rax - 1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  rcx = (s64)(s32)(u32)rax;
  xmm2 = _mm_load_ss(MF((rbp + rcx * 4 + 0x7a82c0 + ((u64)ext::DAT_1807a82c0 - (u64)&__ImageBase - 0x7a82c0))));
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803b21bb:;
  xmm2 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = rdi;
  xmm1 = _mm_load_ss(MF((rdi + 0xe48)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0xd0)));
  rbp = M64((rsp + 0x100));
  if (zf) goto L_1803b22f5;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b2217;
  rax = (u32)(M32((rdi + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b2217;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b22f5;
L_1803b2217:;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b22f5;
  rax = (u32)(M32((rdi + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b2247;
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b22f5;
L_1803b2247:;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802de700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  rax = M64((rdi + 0xa8));
  xmm2 = _mm_load_ss(MF((rsp + 0x40)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x10b8))));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rdi + 0x10b0))));
  _mm_store_ss(MF((rdi + 0x10b8)), xmm0);
  _mm_store_ss(MF((rdi + 0x10b0)), xmm2);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm2);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x10b8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0x10b0)));
  xmm0 = _mm_load_ss(MF((rdi + 0x10b8)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672930)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672930)));
  _mm_store_ss(MF((rdi + 0x10b0)), xmm1);
  _mm_store_ss(MF((rdi + 0x10b8)), xmm0);
  goto L_1803b2301;
L_1803b22f5:;
  M32((rdi + 0x10b0)) = (u32)((u32)rsi);
  M32((rdi + 0x10b8)) = (u32)((u32)rsi);
L_1803b2301:;
  rsi = M64((rsp + 0x108));
  rax = (u32)((u32)0x88888889u);
  { u64 p_ = (u64)(u32)rax * (u64)M32((u64)ext::DAT_180b6ac20); rax = (u32)p_; rdx = (u32)(p_ >> 32); }   // F6: AC20 gate, converted on the zf line below
  { u32 a_ = (u32)rdx; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx * (u32)0xfu);
  zf = F6LEveryMod(15u);   // F6: AC20 % 15 == 0 on the 30 Hz instants
  if (!zf) goto L_1803b232f;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xfu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803adc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b232f:;
  rsp = rsp + (u64)0xe0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803b18d0)

// FUNCTION: MAIN 0x1803b2370
extern "C" __declspec(safebuffers) void FUN_1803b2370_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  rax = (u32)(M32((rcx + 0x1014)));
  rbx = rcx;
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1fu);
  M16((rcx + 0x11ed)) = (u16)((u16)0x0u);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b239f;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020def0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd8c)) = (u32)((u32)0x4u);
L_1803b239f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803acf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b2610;
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b23bf;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b23d5;
L_1803b23bf:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ae7f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b23d5;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
L_1803b23d5:;
  rdx = (u32)((u32)0x65u);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x70)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b242d;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b242d;
  { u64 a_ = M64((u64)ext::DAT_180af8798), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b242d;
  M32((rbx + 0xe34)) = (u32)((u32)0x2901u);
L_1803b242d:;
  { u32 a_ = M32((rbx + 0x1014)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b24a5;
  rdx = (u32)((u32)0x61u);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x70)));
  r9 = (rsp + 0x30);
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b0d8);
  rcx = (rsp + 0x40);
  rax = rax & M64((rsp + 0x38));
  M64((rsp + 0x48)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b24a5;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  M8((rbx + 0x1145)) = (u8)((u8)0x1u);
L_1803b24a5:;
  xmm1 = _mm_load_ss(MF((rbx + 0xe54)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0xe4c))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a7c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803b24d4;
  M32((rbx + 0xe34)) = (u32)((u32)0x2e01u);
L_1803b24d4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ae7f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xe50))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803b250a;
  M32((rbx + 0xe34)) = (u32)((u32)0x2c01u);
  M8((rbx + 0x1145)) = (u8)((u8)0x14u);
L_1803b250a:;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b254d;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803b254d;
  M32((rbx + 0xe34)) = (u32)((u32)0x5801u);
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803b254d:;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b256c;
  rax = (u32)(M8((u64)ext::DAT_1809c7ce9));
  { u8 a_ = M8((u64)ext::DAT_1809c7cea), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b256c;
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
L_1803b256c:;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803b2589;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b2589;
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
L_1803b2589:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b2610;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x20000u);
  r8 = (rsp + 0x30);
  rcx = rbx;
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067b884)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1803b25da;
  if (zf) goto L_1803b2610;
L_1803b25da:;
  rax = M64((rbx + 0xa8));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = xmm2;
  xmm0 = _mm_add_ss(xmm0, xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803b2610;
  xmm2 = _mm_sub_ss(xmm2, xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803b2610;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  _mm_store_ss(MF((rax + 0x4)), xmm1);
L_1803b2610:;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803b2370)

// FUNCTION: MAIN 0x1803b2cf0
extern "C" __declspec(safebuffers) void FUN_1803b2cf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  M64((r11 + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xf0ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  _mm_storeu_ps(MF((r11 - 0x58)), xmm10);
  rdi = rcx;
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  _mm_store_ss(MF((rdi + 0xe48)), _mm_div_ss(_mm_load_ss(MF((rdi + 0xe48))), F6LS()));   // F6: e48 in 30 Hz units inside the state
  M64((r11 + 0x18)) = (u64)(rbp);
  rbp = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((r11 - 0x18)), xmm6);
  _mm_storeu_ps(MF((r11 - 0x28)), xmm7);
  _mm_storeu_ps(MF((r11 - 0x38)), xmm8);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  _mm_storeu_ps(MF((r11 - 0x48)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rcx + 0x1156)) = (u16)((u16)rsi);
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803b39a7;
  M64((r11 + 0x10)) = (u64)(rbx);
  rcx = (u32)(M32((rbp + rax * 4 + 0x3b3c20 + ((u64)ext::DAT_1803b3c20 - (u64)&__ImageBase - 0x3b3c20))));
  rcx = rcx + rbp;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3b2d65: goto L_1803b2d65; case 0x3b2ed1: goto L_1803b2ed1; case 0x3b32ad: goto L_1803b32ad; case 0x3b32f0: goto L_1803b32f0; case 0x3b3395: goto L_1803b3395; case 0x3b3455: goto L_1803b3455; case 0x3b3630: goto L_1803b3630; case 0x3b369b: goto L_1803b369b; case 0x3b36d8: goto L_1803b36d8; case 0x3b37a7: goto L_1803b37a7; default: LIFT_TRAP(); return; }
L_1803b2d65:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x46));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_1803b2daf;
  rdx = rdx + M64((rcx + rdx + 0xa0));
  goto L_1803b2db4;
L_1803b2daf:;
  rdx = rdx + M64((rcx + rdx + 0x68));
L_1803b2db4:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M32((rdi + 0x1014)));
  rbx = (u32)((u32)rbx & (u32)0x1fu);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  r8 = rdi;
  rcx = (u32)((u8)rax);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802db8c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b2e95;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807a8344));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xe48))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803b2e1f;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c872c));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x10dc))));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0xe48)), xmm1);
L_1803b2e1f:;
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b2e95;
  xmm3 = _mm_mul_ss(_mm_load_ss(MF((rdi + 0xe48))), F6LS());   // F6: velocity seed per frame
  rcx = (rsp + 0x50);
  xmm2 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((rdi + 0x10dc)));
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x10a0);
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b2e95:;
  M32((rdi + 0x10e0)) = (u32)(M32((rdi + 0x10e0)) & (u32)0xfffffffeu);
  rcx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) & (u32)0xfffffffdu);
  rax = (u32)(M32((rdi + 0xb4)));
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x100u);
  M32((rdi + 0xe14)) = (u32)((u32)rax);
  M16((rdi + 0x1146)) = (u16)((u16)rsi);
  M16((rdi + 0x1156)) = (u16)((u16)rsi);
L_1803b2ed1:;
  rcx = rdi;
  M8((rdi + 0x1171)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b2f0e;
  rbx = (u32)(M32((rdi + 0x1014)));
  rbx = (u32)((u32)rbx & (u32)0x1fu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  r8 = rdi;
  rcx = (u32)((u8)rax);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802db8c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0xcu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803adc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b2f0e:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b2f2f;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x19u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803adc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b2f2f:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f60));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b2f50;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x15u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803adc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b2f50:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b2f71;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x11u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803adc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b2f71:;
  xmm1 = _mm_load_ss(MF((rdi + 0xf48)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b2fb4;
  xmm0 = _mm_load_ss(MF((rdi + 0xf54)));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803b2fb4;
  rbx = (u32)(M32((rdi + 0x1014)));
  rbx = (u32)((u32)rbx & (u32)0x1fu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  r8 = rdi;
  rcx = (u32)((u8)rax);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802db8c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b2fb4:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xb0))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm1 = _mm_mul_ss(_mm_load_ss(MF((u64)ext::DAT_1807a8148)), F6LS());   // F6: x += a * s
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0xe48))));
  _mm_store_ss(MF((rdi + 0xe48)), xmm1);
  if ((cf | zf)) goto L_1803b2fe0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807a814c));
  goto L_1803b2fe8;
L_1803b2fe0:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807a8338));
L_1803b2fe8:;
  { u8 a_ = M8((rdi + 0x10e0)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x10dc))));
  xmm0 = _mm_mul_ss(xmm0, F6LS());   // F6: x += c * stick * s
  xmm7 = F6LPowA(ext::DAT_1806800dc);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  if (!zf) goto L_1803b3141;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c90));
  xmm2 = xmm0;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b3059;
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6LPowA(ext::DAT_1806af00c));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
L_1803b3059:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c80));
  xmm2 = xmm0;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = F6LPowA(ext::DAT_1806777cc);   // F6: x *= 0.99^s
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b30a5;
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
L_1803b30a5:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067f8a8));
  xmm2 = xmm0;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b30e9;
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
L_1803b30e9:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679c4c));
  xmm2 = xmm0;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b3141;
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  M16((rdi + 0x1174)) = (u16)((u16)rsi);
  M8((rdi + 0xe36)) = (u8)((u8)0x6u);
  M32((rdi + 0xe18)) = (u32)((u32)rsi);
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
L_1803b3141:;
  rax = (u32)(M32((rdi + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b3162;
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
L_1803b3162:;
  { u16 a_ = M16((rdi + 0x11e6)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b3183;
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6LPowA(ext::DAT_180672930));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
L_1803b3183:;
  xmm1 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807a833c));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1807a8340)));
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  if (F6LStep() != 1.0f)   // F6: drag x' = f(x) as x += (f(x) - x) * s
    xmm2 = _mm_add_ss(_mm_mul_ss(_mm_sub_ss(xmm2, xmm1), F6LS()), xmm1);
  _mm_store_ss(MF((rdi + 0xe48)), xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1807a8350)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803b320d;
  rcx = (u32)(M16((rdi + 0x1174)));
  xmm0 = xmm2;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (F6LTick30() ? 1 : 0));   // F6: counts 30 Hz frames
  M16((rdi + 0x1174)) = (u16)((u16)rcx);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1807a8350)));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1807a8360)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (F6LTick30() ? (u16)rax : (u16)0));   // F6: counts 30 Hz frames
  rax = (u32)((s32)(s16)(u16)rcx);
  M16((rdi + 0x1174)) = (u16)((u16)rcx);
  { u32 a_ = (u32)rax, b_ = M32((u64)ext::DAT_1807a8354); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803b3214;
  { u8 a_ = M8((rdi + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b3214;
  M8((rdi + 0x1171)) = (u8)((u8)0x2u);
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  goto L_1803b3214;
L_1803b320d:;
  M16((rdi + 0x1174)) = (u16)((u16)rsi);
L_1803b3214:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c8730));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x10dc))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1807a8358)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803b3249;
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  xmm0 = _mm_mul_ss(xmm0, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1807a835c))));   // F6: approach
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
L_1803b3249:;
  rax = (u32)(M32((u64)ext::DAT_1807a8354));
  rcx = (u32)((s32)(s16)M16((rdi + 0x1174)));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803b3275;
  zf = F6LEvery(7);   // F6: every 8 30 Hz frames
  if (!zf) goto L_1803b3275;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803adc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b3275:;
  xmm1 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18068319c)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xf54)), xmm1);
  if ((cf | zf)) goto L_1803b399f;
  M32((rdi + 0xf54)) = (u32)((u32)0x3f000000u);
  goto L_1803b399f;
L_1803b32ad:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x78));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  M16((rdi + 0x1174)) = (u16)((u16)rsi);
L_1803b32f0:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b3304;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b3304:;
  rax = (u32)(M32((rdi + 0x1014)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1fu);
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b3322;
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6LPowA(ext::DAT_1806800dc));
  goto L_1803b333f;
L_1803b3322:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_load_ss(MF((rbp + rcx * 4 + 0x7a81b8 + ((u64)ext::DAT_1807a81b8 - (u64)&__ImageBase - 0x7a81b8))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xe48))));
L_1803b333f:;
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b3364;
  xmm0 = _mm_mul_ss(xmm0, F6LPowA(ext::DAT_180679c74));   // F6: x *= 0.4^s
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
L_1803b3364:;
  rax = (u32)((s32)(s8)M8((u64)ext::DAT_180b6b129));
  rcx = (u32)((s32)(s8)M8((u64)ext::DAT_180b6b128));
  rcx = (u32)((u32)rcx * (u32)rcx);
  rax = (u32)((u32)rax * (u32)rax);
  rcx = (u32)((u32)rcx + (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0x3840u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803b399f;
  M32((rdi + 0xe34)) = (u32)((u32)0x201u);
  goto L_1803b399f;
L_1803b3395:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x70));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  if (zf) goto L_1803b33ee;
  rcx = rdi;
  M8((rdi + 0xe36)) = (u8)((u8)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803b399f;
L_1803b33ee:;
  rbx = (u32)(M32((rdi + 0x1014)));
  rbx = (u32)((u32)rbx & (u32)0x1fu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  r8 = rdi;
  rcx = (u32)((u8)rax);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802db8c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xau);
  rdx = (u32)((r9 + 0x29));
  rcx = (u32)((rdx - 0x22));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((u64)ext::DAT_1807a8354));
  rcx = (u32)((u32)0x96u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax + 1);
  M16((rdi + 0x1174)) = (u16)((u16)rax);
  rax = (u32)(M16((u64)ext::DAT_1807a8354));
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)rcx);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_1803b3455:;
  rcx = rdi;
  M8((rdi + 0x1171)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b3485;
  rbx = (u32)(M32((rdi + 0x1014)));
  rbx = (u32)((u32)rbx & (u32)0x1fu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  r8 = rdi;
  rcx = (u32)((u8)rax);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802db8c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b3485:;
  xmm1 = _mm_load_ss(MF((rdi + 0xf48)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b34c8;
  xmm0 = _mm_load_ss(MF((rdi + 0xf54)));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803b34c8;
  rbx = (u32)(M32((rdi + 0x1014)));
  rbx = (u32)((u32)rbx & (u32)0x1fu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  r8 = rdi;
  rcx = (u32)((u8)rax);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802db8c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b34c8:;
  rax = (u32)(M32((rdi + 0x1014)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806af038));
  rax = (u32)((u32)rax & (u32)0x1fu);
  xmm2 = xmm6;
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b34e8;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806af01c));
L_1803b34e8:;
  { u16 a_ = M16((rdi + 0x11e6)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b34fc;
  xmm2 = xmm9;
  M8((rdi + 0xe36)) = (u8)((u8)rsi);
L_1803b34fc:;
  xmm1 = _mm_load_ss(MF((rdi + 0xb0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803b3514;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067d0a8)));
  goto L_1803b351c;
L_1803b3514:;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c9c)));
L_1803b351c:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, F6LAppr(xmm10));   // F6: approach 0.1
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0xe48)), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067fd38));
  xmm2 = xmm0;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b3581;
  M8((rdi + 0xe36)) = (u8)((u8)0x6u);
  M16((rdi + 0x1174)) = (u16)((u16)rsi);
  M32((rdi + 0xe18)) = (u32)((u32)rsi);
L_1803b3581:;
  rax = (u32)(M16((rdi + 0x1174)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (F6LTick30() ? 1 : 0));   // F6: counts 30 Hz frames
  M16((rdi + 0x1174)) = (u16)((u16)rax);
  { u16 a_ = (u16)rax, b_ = M16((rdi + 0xe3c)); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803b35a2;
  M8((rdi + 0xe36)) = (u8)((u8)0x8u);
L_1803b35a2:;
  xmm1 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  xmm1 = _mm_div_ss(xmm1, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xf54)), xmm1);
  if ((cf | zf)) goto L_1803b35cd;
  M32((rdi + 0xf54)) = (u32)((u32)0x3f333333u);
L_1803b35cd:;
  rax = (u32)(M32((u64)ext::DAT_180b6ac20));
  zf = F6LEvery(7);   // F6: every 8 30 Hz frames
  if (!zf) goto L_1803b35ea;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803adc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac20));
L_1803b35ea:;
  rcx = (u32)(M8((u64)ext::DAT_180b6ac44));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b361e;
  r8 = (u32)((rdx + 0x1c));
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rdx = (u32)((r8 - 0x18));
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b361e:;
  { u8 a_ = M8((rdi + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b399f;
  goto L_1803b3998;
L_1803b3630:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x5u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806784d8));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x78));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0x1174)), b_ = (u16)0x64u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  M8((rdi + 0xe36)) = (u8)((u8)0x7u);
  if ((sf == of)) goto L_1803b3687;
  M32((rdi + 0xf54)) = (u32)((u32)0x40333333u);
L_1803b3687:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  M16((rdi + 0x1174)) = (u16)((u16)rsi);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803adc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b369b:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b36ae;
  M8((rdi + 0xe36)) = (u8)((u8)rsi);
L_1803b36ae:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_load_ss(MF((rbp + rcx * 4 + 0x7a8198 + ((u64)ext::DAT_1807a8198 - (u64)&__ImageBase - 0x7a8198))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xe48))));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  goto L_1803b399f;
L_1803b36d8:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x70));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M8((rdi + 0xe36)) = (u8)((u8)0x9u);
  if (zf) goto L_1803b3731;
  rcx = rdi;
  M8((rdi + 0xe36)) = (u8)((u8)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803b399f;
L_1803b3731:;
  rbx = (u32)(M32((rdi + 0x1014)));
  rbx = (u32)((u32)rbx & (u32)0x1fu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  r8 = rdi;
  rcx = (u32)((u8)rax);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802db8c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xau);
  rdx = (u32)((r9 + 0x2a));
  rcx = (u32)((rdx - 0x23));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rdi + 0xe3c)));
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x3cu);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rax = (rax & ~0xffffull) | (u16)((u16)rax + 1);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  M16((rdi + 0x1174)) = (u16)((u16)rax);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((r8 - 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b37a7:;
  rcx = rdi;
  M8((rdi + 0x1171)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b37d7;
  rbx = (u32)(M32((rdi + 0x1014)));
  rbx = (u32)((u32)rbx & (u32)0x1fu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  r8 = rdi;
  rcx = (u32)((u8)rax);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802db8c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b37d7:;
  xmm1 = _mm_load_ss(MF((rdi + 0xf48)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b381a;
  xmm0 = _mm_load_ss(MF((rdi + 0xf54)));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803b381a;
  rbx = (u32)(M32((rdi + 0x1014)));
  rbx = (u32)((u32)rbx & (u32)0x1fu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  r8 = rdi;
  rcx = (u32)((u8)rax);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802db8c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b381a:;
  xmm1 = _mm_load_ss(MF((rdi + 0xb0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = _mm_set_ss(1.0f);   // F6: 30 Hz units inside the state (AC38 = 1.0 there)
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806af03c)));
  if ((cf | zf)) goto L_1803b3842;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067d0a8)));
  goto L_1803b384a;
L_1803b3842:;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c9c)));
L_1803b384a:;
  xmm1 = _mm_add_ss(xmm1, xmm0);
  { u16 a_ = M16((rdi + 0x11e6)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b3862;
  xmm1 = xmm9;
  M8((rdi + 0xe36)) = (u8)((u8)rsi);
L_1803b3862:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, F6LAppr(xmm10));   // F6: approach 0.1
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0xe48)), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067fd38));
  xmm2 = xmm0;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b38c3;
  M8((rdi + 0xe36)) = (u8)((u8)0x6u);
  M16((rdi + 0x1174)) = (u16)((u16)rsi);
  M32((rdi + 0xe18)) = (u32)((u32)rsi);
L_1803b38c3:;
  rax = M64((u64)ext::DAT_180b6ad00);
  rcx = (u64)0x100000000000000ull;
  rax = rax & rcx;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b38e1;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b38f7;
L_1803b38e1:;
  rax = (u32)((u32)0x1f4u);
  M32((rdi + 0xe48)) = (u32)((u32)0x40dccccdu);
  M16((rdi + 0x1174)) = (u16)((u16)rax);
L_1803b38f7:;
  xmm1 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806af038)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xf54)), xmm1);
  if ((cf | zf)) goto L_1803b3926;
  M32((rdi + 0xf54)) = (u32)((u32)0x3f333333u);
L_1803b3926:;
  rax = (u32)(M32((u64)ext::DAT_180b6ac20));
  zf = F6LEvery(7);   // F6: every 8 30 Hz frames
  if (!zf) goto L_1803b3943;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803adc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac20));
L_1803b3943:;
  rcx = (u32)(M8((u64)ext::DAT_180b6ac44));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b3977;
  r8 = (u32)((rdx + 0x1c));
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rdx = (u32)((r8 - 0x18));
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b3977:;
  { u8 a_ = M8((rdi + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b399f;
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
L_1803b3998:;
  M8((rdi + 0xe36)) = (u8)((u8)rsi);
L_1803b399f:;
  rbx = M64((rsp + 0x108));
L_1803b39a7:;
  xmm7 = _mm_load_ss(MF((rdi + 0xb4)));
  { u8 a_ = M8((rdi + 0x1178)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b3a0e;
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b39ca;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b3a0e;
L_1803b39ca:;
  { u8 a_ = M8((rdi + 0x10e0)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b3a0e;
  { u8 a_ = M8((u64)ext::DAT_180b664dc), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b3a0e;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm1 = xmm7;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm2 = _mm_load_ss(MF((rbp + rcx * 4 + 0x7a82f8 + ((u64)ext::DAT_1807a82f8 - (u64)&__ImageBase - 0x7a82f8))));
  xmm2 = _mm_sub_ss(xmm2, xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803b3a0e:;
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180678080)));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm1 = _mm_load_ss(MF((rdi + 0xb8)));
  xmm2 = _mm_load_ss(MF((rbp + rcx * 4 + 0x7a82d0 + ((u64)ext::DAT_1807a82d0 - (u64)&__ImageBase - 0x7a82d0))));
  xmm2 = _mm_sub_ss(xmm2, xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675d58)))); cf = (u8)(c_ & 1); }
  rbp = M64((rsp + 0x110));
  xmm9 = _mm_loadu_ps(MF((rsp + 0xb0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xd0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xe0)));
  _mm_store_ss(MF((rdi + 0xb8)), xmm0);
  if (cf) goto L_1803b3a9d;
  M32((rdi + 0xb8)) = (u32)((u32)0x3f490fdbu);
L_1803b3a9d:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675d68));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xb8))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b3ab8;
  M32((rdi + 0xb8)) = (u32)((u32)0xbf490fdbu);
L_1803b3ab8:;
  rax = (u32)(M32((rdi + 0xb4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xe48))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M32((rdi + 0xe14)) = (u32)((u32)rax);
  xmm8 = _mm_loadu_ps(MF((rsp + 0xc0)));
  if ((cf | zf)) goto L_1803b3add;
  M32((rdi + 0xe48)) = (u32)((u32)rsi);
L_1803b3add:;
  _mm_store_ss(MF((rdi + 0xe48)), _mm_mul_ss(_mm_load_ss(MF((rdi + 0xe48))), F6LS()));   // F6: back to per frame
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a75c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b3bfe;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b3b19;
  rax = (u32)(M32((rdi + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b3b19;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b3bfe;
L_1803b3b19:;
  { u8 a_ = M8((rdi + 0xe36)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803b3bfe;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b3bfe;
  rax = (u32)(M32((rdi + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b3b56;
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b3bfe;
L_1803b3b56:;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802de700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_mul_ss(_mm_mul_ss(xmm0, xmm10), F6LS());   // F6: slope push v += a * s
  xmm1 = _mm_mul_ss(_mm_mul_ss(xmm1, xmm10), F6LS());
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x10b8))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x10b0))));
  _mm_store_ss(MF((rdi + 0x10b8)), xmm0);
  _mm_store_ss(MF((rdi + 0x10b0)), xmm1);
  xmm1 = _mm_add_ss(_mm_mul_ss(xmm1, F6LS()), _mm_load_ss(MF((rax))));   // F6: x += v * s
  _mm_store_ss(MF((rax)), xmm1);
  xmm0 = _mm_load_ss(MF((rdi + 0x10b8)));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_add_ss(_mm_mul_ss(xmm0, F6LS()), _mm_load_ss(MF((rax + 0x8))));   // F6: x += v * s
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0x10b0)));
  xmm0 = _mm_load_ss(MF((rdi + 0x10b8)));
  xmm1 = _mm_mul_ss(xmm1, F6LPowA(ext::DAT_180672930));
  xmm0 = _mm_mul_ss(xmm0, F6LPowA(ext::DAT_180672930));
  _mm_store_ss(MF((rdi + 0x10b0)), xmm1);
  _mm_store_ss(MF((rdi + 0x10b8)), xmm0);
  goto L_1803b3c0a;
L_1803b3bfe:;
  M32((rdi + 0x10b0)) = (u32)((u32)rsi);
  M32((rdi + 0x10b8)) = (u32)((u32)rsi);
L_1803b3c0a:;
  r11 = (rsp + 0xf0);
  rsi = M64((r11 + 0x28));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803b2cf0)

// FUNCTION: MAIN 0x1803b3c50
extern "C" __declspec(safebuffers) void FUN_1803b3c50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x57);
  rsp = rsp - (u64)0x90ull;
  rax = (u32)(M32((rcx + 0x1014)));
  rdi = rcx;
  M32((rcx + 0x10e0)) = (u32)(M32((rcx + 0x10e0)) | (u32)0x4000000u);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1fu);
  M16((rcx + 0x11ed)) = (u16)((u16)0x0u);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b3c95;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020def0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd8c)) = (u32)((u32)0x4u);
L_1803b3c95:;
  { u8 a_ = M8((rdi + 0xe58)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b3cb9;
  M32((rdi + 0xe34)) = (u32)((u32)0x2a01u);
  rdi = M64((rsp + 0xb8));
  rsp = rsp + (u64)0x90ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803b3cb9:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803acf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b3fd7;
  rax = (u32)(M8((rdi + 0xe36)));
  M64((rsp + 0xa8)) = (u64)(rbx);
  M64((rsp + 0xb0)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm7);
  { u8 a_ = (u8)rax, b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803b3d6b;
  rax = (u32)((u8)rax);
  rcx = (u32)((u32)0x2a2u);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u32)rax) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803b3d6b;
  rcx = (u32)(M8((u64)ext::DAT_180b6b129));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b3d1b;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b3d1b;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((u64)ext::DAT_180b6b129));
L_1803b3d1b:;
  rax = (u32)((s32)(s8)M8((u64)ext::DAT_180b6b128));
  rcx = (u32)((s32)(s8)(u8)rcx);
  rcx = (u32)((u32)rcx * (u32)rcx);
  rax = (u32)((u32)rax * (u32)rax);
  rcx = (u32)((u32)rcx + (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0x2a40u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1803b3d4b;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ae7f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b3d4b;
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
L_1803b3d4b:;
  { u16 a_ = M16((rdi + 0x1186)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b3d6b;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ae7f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b3d6b;
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
L_1803b3d6b:;
  { u32 a_ = M32((rdi + 0x1014)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b3ddc;
  rdx = (u32)((u32)0x61u);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x7);
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b0d8);
  rcx = (rbp - 0x9);
  rax = rax & M64((rbp + 0xf));
  M64((rbp - 0x1)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b3ddc;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe34)) = (u32)((u32)0x301u);
  M8((rdi + 0x1145)) = (u8)((u8)0x1u);
L_1803b3ddc:;
  xmm1 = _mm_load_ss(MF((rdi + 0xe54)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0xe4c))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a7c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803b3e0b;
  M32((rdi + 0xe34)) = (u32)((u32)0x2e01u);
L_1803b3e0b:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ae7f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rbx + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xe50))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803b3e41;
  M32((rdi + 0xe34)) = (u32)((u32)0x2c01u);
  M8((rdi + 0x1145)) = (u8)((u8)0x14u);
L_1803b3e41:;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u8 a_ = M8((rdi + 0xf90)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b3e97;
  xmm0 = _mm_load_ss(MF((rdi + 0xf8c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679ca0));
  xmm2 = xmm0;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b3e97;
  M32((rdi + 0xe34)) = (u32)((u32)0x301u);
  M8((rdi + 0x1145)) = (u8)((u8)0x1u);
  M8((rdi + 0x117d)) = (u8)((u8)0xfu);
  M16((rdi + 0x1156)) = (u16)((u16)rsi);
L_1803b3e97:;
  xmm3 = _mm_load_ss(MF((rdi + 0xe48)));
  rcx = (rbp - 0x9);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x50);
  rdx = (rbp + 0x37);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rcx = (rbp + 0x7);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x50);
  rdx = (rbp + 0x37);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp + 0x67);
  M64((rsp + 0x28)) = (u64)(rsi);
  r9 = (u32)((u32)0x20000u);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (rbp - 0x9);
  M32((rbp + 0x67)) = (u32)((u32)rsi);
  rdx = (rbp + 0x7);
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbp + 0x67)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x80)));
  rbx = M64((rsp + 0xa8));
  if (zf) goto L_1803b3f95;
  M32((rdi + 0xe34)) = (u32)((u32)0x301u);
  M8((rdi + 0x1145)) = (u8)((u8)0x1u);
  M8((rdi + 0x117d)) = (u8)((u8)0xfu);
  M16((rdi + 0x1156)) = (u16)((u16)rsi);
L_1803b3f95:;
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x17);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0xb0));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b3fd7;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rbp + 0x1b)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803b3fd7;
  M32((rdi + 0xe34)) = (u32)((u32)0x5801u);
L_1803b3fd7:;
  rdi = M64((rsp + 0xb8));
  rsp = rsp + (u64)0x90ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803b3c50)

// FUNCTION: MAIN 0x1803b3ff0
extern "C" __declspec(safebuffers) void FUN_1803b3ff0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[672];
  u64 rsp = (u64)frame + 424;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rax - 0x58);
  rsp = rsp - (u64)0x148ull;
  r8 = (u32)(M32((rcx + 0x10e0)));
  rdi = rcx;
  M64((rax - 0x18)) = (u64)(r12);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1au) & 31; r8 = (u32)(a_ | ((u32)1 << n_)); }
  M64((rax - 0x28)) = (u64)(r15);
  r12 = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  M32((rcx + 0x10e0)) = (u32)((u32)r8);
  r8 = (u32)((u32)r8 | (u32)0x4u);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  _mm_storeu_ps(MF((rax - 0x98)), xmm12);
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  M32((rbp + 0x60)) = (u32)((u32)r15);
  rdx = (s64)(s32)(u32)rax;
  xmm0 = _mm_load_ss(MF((r12 + rdx * 4 + 0x7a8240 + ((u64)ext::DAT_1807a8240 - (u64)&__ImageBase - 0x7a8240))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rcx + 0xb8))));
  M16((rcx + 0x101a)) = (u16)(M16((rcx + 0x101a)) | (u16)0x1u);
  { u8 a_ = M8((rcx + 0x1145)), b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M32((rcx + 0x10e0)) = (u32)((u32)r8);
  _mm_store_ss(MF((rcx + 0xb8)), xmm0);
  if (!zf) goto L_1803b40a2;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b40a2;
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180404670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cd950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b40a2:;
  rax = (u32)(M8((rdi + 0xe36)));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm9);
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm10);
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803b53cc;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806aed18));
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180679968));
  M64((rsp + 0x170)) = (u64)(rbx);
  M64((rsp + 0x178)) = (u64)(rsi);
  M64((rsp + 0x138)) = (u64)(r14);
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm11);
  rcx = (u32)(M32((r12 + rax * 4 + 0x3b56e8 + ((u64)ext::DAT_1803b56e8 - (u64)&__ImageBase - 0x3b56e8))));
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rcx = rcx + r12;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3b412a: goto L_1803b412a; case 0x3b4582: goto L_1803b4582; case 0x3b4689: goto L_1803b4689; case 0x3b4822: goto L_1803b4822; case 0x3b4bb1: goto L_1803b4bb1; case 0x3b4c23: goto L_1803b4c23; case 0x3b4e23: goto L_1803b4e23; case 0x3b4e62: goto L_1803b4e62; case 0x3b50fd: goto L_1803b50fd; case 0x3b527c: goto L_1803b527c; default: LIFT_TRAP(); return; }
L_1803b412a:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x46));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_div_ss(_mm_load_ss(MF((rdi + 0xe48))), F6LS());   // F6: e48 is per tick outside the move state; the thresholds 3.5 / 2.0 are in 30 Hz units
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c88));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M16((rdi + 0x11ed)) = (u16)((u16)r15);
  M16((rdi + 0xe3e)) = (u16)((u16)r15);
  M32((rdi + 0xe10)) = (u32)((u32)0x3f800000u);
  if ((cf | zf)) goto L_1803b41cf;
  xmm1 = _mm_load_ss(MF((rdi + 0x10dc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803b41cf;
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f60)));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  xmm0 = _mm_mul_ss(xmm0, F6LS());   // F6: back to per tick (the slope term 8 * slope is a 30 Hz-unit speed)
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  if ((cf | zf)) goto L_1803b4198;
  M32((rdi + 0xe48)) = (u32)((u32)r15);
L_1803b4198:;
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067ef28)));
  xmm0 = xmm8;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xe10)), xmm0);
  if ((cf | zf)) goto L_1803b41bc;
  M32((rdi + 0xe10)) = (u32)((u32)r15);
L_1803b41bc:;
  { u8 a_ = M8((rdi + 0x1171)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_1803b41cf;
  M32((rdi + 0xe10)) = (u32)((u32)0x3f800000u);
L_1803b41cf:;
  rdx = M64((rdi + 0xe80));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rsi = (u32)((u32)0x1u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_div_ss(_mm_load_ss(MF((rdi + 0xe48))), F6LS()))); zf = c_ >= 2; cf = (u8)(c_ & 1); }   // F6: jump type: speed >= 2.0 in 30 Hz units (at 60 Hz a trot below 4.0 took the standing jump)
  M16((rsp + 0x30)) = (u16)((u16)r15);
  r9 = (u32)((u32)rsi);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  if ((cf | zf)) goto L_1803b422f;
  rax = M64((rcx + rdx + 0xa8));
  rcx = rdi;
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe14)) = (u32)((u32)0x40866666u);
  M16((rdi + 0xe3e)) = (u16)((u16)rsi);
  goto L_1803b424c;
L_1803b422f:;
  rax = M64((rcx + rdx + 0xc0));
  rcx = rdi;
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe14)) = (u32)((u32)0x40acccccu);
L_1803b424c:;
  rax = (u32)(M8((rdi + 0x1145)));
  r14 = (u32)((u32)0xau);
  M16((rdi + 0xe3c)) = (u16)((u16)r14);
  M16((rdi + 0xe40)) = (u16)((u16)r15);
  { u8 a_ = (u8)rax, b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b4278;
  M32((rdi + 0xe14)) = (u32)((u32)0x40333333u);
L_1803b4278:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1eu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803b42f5;
  rcx = (u32)((u32)0x40000403u);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u32)rax) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803b42f5;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rsi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  { u32 a_ = (u32)rsi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rsi);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x2u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x23c0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0x1014)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1fu);
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b4506;
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, xmm12);
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  goto L_1803b4506;
L_1803b42f5:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)rsi);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x2a8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)0x2u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rdi + 0xe14)) = (u32)((u32)0x40866667u);
  r8 = rdi;
  M16((rdi + 0xe3e)) = (u16)((u16)rbx);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((rbx + 0x12));
  rcx = (u32)((rbx + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx ^ (u8)rdx);
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b4397;
  { u8 a_ = M8((rdi + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b4397;
  { u32 a_ = (u32)rcx; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b4397;
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b43a7;
  { u8 a_ = M8((rdi + 0xf90)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b43a7;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  goto L_1803b43a7;
L_1803b4397:;
  { u8 a_ = M8((rdi + 0x1145)), b_ = (u8)0x14u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u8)rax);
  rdx = (u32)(zf ? (u32)r15 : (u32)rdx);
L_1803b43a7:;
  { u8 a_ = M8((rdi + 0x1145)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)r15);
  rax = (u32)((u8)rdx);
  rcx = (u32)(!zf ? (u32)rax : (u32)rcx);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b44e6;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)rsi);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x2c0));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xf8c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0xe48)));
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  M16((rdi + 0xe40)) = (u16)((u16)rsi);
  xmm0 = _mm_set_ss(1.0f);   // F6: e14 is in 30 Hz units (AC38 * 5 halved the wall-jump kick at 60 Hz)
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) | (u32)rbx);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  M16((rdi + 0xe3c)) = (u16)((u16)r9);
  M32((rdi + 0xe54)) = (u32)((u32)r15);
  M32((rdi + 0xe18)) = (u32)((u32)rax);
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)r14; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u32 a_ = (u32)r14; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r14);
  rdx = (u32)((u32)0x25a0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x17u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x24u);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 - 0x20));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x9u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803adc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803b4506;
L_1803b44e6:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((r9 + 0x14));
  rcx = (u32)((rdx - 0xd));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b4506:;
  { u16 a_ = M16((rdi + 0xe40)), b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b454c;
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b4522;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b454c;
L_1803b4522:;
  { u8 a_ = M8((u64)ext::DAT_180b664dc), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b454c;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm2 = xmm8;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803b454c:;
  r8 = (u32)((u32)0x18u);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 - 0x14));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe76)) = (u8)((u8)0xfu);
L_1803b4582:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b459c;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  M8((rdi + 0xe76)) = (u8)((u8)0xau);
L_1803b459c:;
  { u8 a_ = M8((rdi + 0x117d)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b45c2;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672930)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067ec84)));
  goto L_1803b465a;
L_1803b45c2:;
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b466a;
  rdx = (u32)(M8((rbp + 0x60)));
  r9 = (rsp + 0x40);
  rsi = (u64)0x200000000ull;
  M64((rsp + 0x40)) = (u64)(r15);
  r8 = (u64)ext::DAT_180b6b0a0;
  M64((rsp + 0x48)) = (u64)(rsi);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x48));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6b0a8); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_1803b4614;
  { u64 a_ = M64((rsp + 0x50)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b466a;
L_1803b4614:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672930)));
  { u16 a_ = M16((rdi + 0x11e6)), b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b4655;
  { u16 a_ = M16((rdi + 0xe40)), b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b464b;
  { u8 a_ = M8((rdi + 0x1145)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803b465a;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067ec84)));
  goto L_1803b465a;
L_1803b464b:;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  goto L_1803b465a;
L_1803b4655:;
  xmm0 = _mm_mul_ss(xmm0, xmm12);
L_1803b465a:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xe14))));
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
L_1803b466a:;
  rax = (u32)(M16((rdi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b53ab;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (F6LTick30() ? 1 : 0));   // F6: the launch boost lasts 10 (wall jump 5) 30 Hz frames
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  goto L_1803b53ab;
L_1803b4689:;
  M16((rdi + 0xe3c)) = (u16)((u16)r15);
  { u16 a_ = M16((rdi + 0xe40)), b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b46ef;
  xmm0 = _mm_load_ss(MF((rdi + 0xe18)));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm1 = _mm_mul_ss(xmm1, xmm11);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803b46c5;
  _mm_store_ss(MF((rdi + 0xe48)), xmm1);
L_1803b46c5:;
  { u8 a_ = M8((u64)ext::DAT_180b664dc), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b46ef;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm2 = xmm8;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803b46ef:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm1 = xmm8;
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) & (u32)0xfffffffdu);
  rax = (u32)(M16((rdi + 0xe3e)));
  rdx = M64((rdi + 0xe80));
  M16((rdi + 0xe40)) = (u16)((u16)r15);
  xmm0 = _mm_div_ss(xmm0, xmm9);
  xmm0 = _mm_add_ss(xmm0, xmm8);
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b4747;
  xmm0 = _mm_div_ss(xmm0, xmm6);
  xmm1 = _mm_div_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0x10e4)), xmm1);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0xb0));
  goto L_1803b4790;
L_1803b4747:;
  { u16 a_ = (u16)rax, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b4772;
  xmm0 = _mm_div_ss(xmm0, xmm6);
  r9 = (u32)((u32)0x2u);
  xmm1 = _mm_div_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0x10e4)), xmm1);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x2b0));
  goto L_1803b4793;
L_1803b4772:;
  xmm0 = _mm_div_ss(xmm0, xmm10);
  xmm1 = _mm_div_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0x10e4)), xmm1);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0xc8));
L_1803b4790:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
L_1803b4793:;
  M16((rsp + 0x30)) = (u16)((u16)r15);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x1145)), b_ = (u8)0x1eu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b47c7;
  rax = (u32)(M32((rdi + 0xe14)));
  M32((rdi + 0xe54)) = (u32)((u32)rax);
  goto L_1803b47df;
L_1803b47c7:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xe54))));
  _mm_store_ss(MF((rdi + 0xe54)), xmm0);
L_1803b47df:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_add_ss(xmm0, xmm11);
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b480d;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803adc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b480d:;
  r9 = (u32)((u32)0x5u);
  M16((rdi + 0xe3c)) = (u16)((u16)r9);
  M8((rdi + 0xe76)) = (u8)((u8)r9);
L_1803b4822:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xe54))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b483a;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_1803b483a:;
  rsi = (u64)0x200000000ull;
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b4b14;
  M64((rdi + 0x11d8)) = (u64)(M64((rdi + 0x11d8)) | rsi);
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b486b;
  { u8 a_ = M8((rdi + 0xf90)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b4893;
L_1803b486b:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b490f;
  { u8 a_ = M8((rdi + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b490f;
  { u32 a_ = (u32)rcx; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b490f;
L_1803b4893:;
  { u32 a_ = M32((rdi + 0x1014)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b490f;
  rdx = (u32)(M8((rbp + 0x60)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6b0d0;
  M64((rsp + 0x40)) = (u64)(r15);
  rcx = (rsp + 0x50);
  M64((rsp + 0x48)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x48));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6b0d8); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rsp + 0x58)) = (u64)(rax);
  if (!zf) goto L_1803b48de;
  { u64 a_ = M64((rsp + 0x50)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b490f;
L_1803b48de:;
  rax = (u32)(M8((rdi + 0x1145)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803b490f;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M32((rdi + 0xe34)) = (u32)((u32)0x301u);
  M8((rdi + 0x1145)) = (u8)((u8)rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b490f;
  M8((rdi + 0x1177)) = (u8)((u8)0x7u);
L_1803b490f:;
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b499e;
  rax = (u32)(M32((rdi + 0xf90)));
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b493c;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1eu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803b4991;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b4991;
L_1803b493c:;
  rdx = (u32)(M8((rbp + 0x60)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6b0d0;
  M64((rsp + 0x40)) = (u64)(r15);
  rcx = (rsp + 0x50);
  M64((rsp + 0x48)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x48));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6b0d8); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rsp + 0x58)) = (u64)(rax);
  if (!zf) goto L_1803b497b;
  { u64 a_ = M64((rsp + 0x50)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b4991;
L_1803b497b:;
  rax = (u32)(M32((rdi + 0x10e0)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x9u) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  { u8 a_ = M8((rdi + 0xf90)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  goto L_1803b5053;
L_1803b4991:;
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b4ac8;
L_1803b499e:;
  rdx = (u32)(M8((rbp + 0x60)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6b0d0;
  M64((rsp + 0x40)) = (u64)(r15);
  rcx = (rsp + 0x50);
  M64((rsp + 0x48)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x48));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6b0d8); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rsp + 0x58)) = (u64)(rax);
  if (!zf) goto L_1803b49e1;
  { u64 a_ = M64((rsp + 0x50)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b4ac8;
L_1803b49e1:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  rcx = (rsp + 0x40);
  xmm2 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x50);
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm11;
  rcx = (rsp + 0x50);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x50);
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp + 0x60);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (u32)((u32)0x20000u);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbp + 0x60)));
  { u8 a_ = (u8)rdx, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b4ab6;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1eu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803b4acb;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbp + 0x60)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b4acb;
L_1803b4ab6:;
  rax = (u32)(M32((rdi + 0x10e0)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x9u) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  goto L_1803b5053;
L_1803b4ac8:;
  rdx = (u32)(M32((rbp + 0x60)));
L_1803b4acb:;
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b4b14;
  rax = M64((u64)ext::DAT_180b6b0d8);
  { u64 a_ = rax, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_1803b4ae5;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b4b14;
L_1803b4ae5:;
  rax = (u32)(M8((rdi + 0x1145)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803b4b14;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx & (u8)0xc0u);
  { u8 a_ = (u8)rdx, b_ = (u8)0x80u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b4b14;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M32((rdi + 0xe34)) = (u32)((u32)0x301u);
  M32((rdi + 0x10e0)) = (u32)(M32((rdi + 0x10e0)) | (u32)0x800u);
  M8((rdi + 0x1145)) = (u8)((u8)rax);
L_1803b4b14:;
  rax = (u32)(M16((rdi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b53ab;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (F6LTick30() ? 1 : 0));   // F6: the hold boost lasts 5 30 Hz frames
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  rax = M64((u64)ext::DAT_180b6b0a8);
  { u64 a_ = rax, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_1803b4b43;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b53ab;
L_1803b4b43:;
  xmm0 = xmm8;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm1 = _mm_mul_ss(xmm1, xmm12);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0xe54))));
  _mm_store_ss(MF((rdi + 0xe54)), xmm1);
  xmm1 = _mm_div_ss(xmm1, xmm9);
  xmm1 = _mm_add_ss(xmm1, xmm8);
  { u16 a_ = M16((rdi + 0xe3e)), b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b4b86;
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rdi + 0xf48))));
  xmm1 = _mm_div_ss(xmm1, xmm6);
  goto L_1803b4b94;
L_1803b4b86:;
  xmm10 = _mm_sub_ss(xmm10, _mm_load_ss(MF((rdi + 0xf48))));
  xmm1 = _mm_div_ss(xmm1, xmm10);
L_1803b4b94:;
  xmm0 = _mm_div_ss(xmm0, xmm1);
  _mm_store_ss(MF((rdi + 0x10e4)), xmm0);
  rax = (u32)(M32((rdi + 0x10e4)));
  M32((rdi + 0xf54)) = (u32)((u32)rax);
  goto L_1803b53ab;
L_1803b4bb1:;
  rax = (u32)(M16((rdi + 0xe3e)));
  rdx = M64((rdi + 0xe80));
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b4bdb;
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0xb8));
  goto L_1803b4bf8;
L_1803b4bdb:;
  { u16 a_ = (u16)rax, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  if (!zf) goto L_1803b4bf0;
  rdx = rdx + M64((rcx + rdx + 0x2b8));
  goto L_1803b4bf8;
L_1803b4bf0:;
  rdx = rdx + M64((rcx + rdx + 0xd0));
L_1803b4bf8:;
  xmm0 = _mm_load_ss(MF((rdi + 0x10e4)));
  r9 = (u32)((u32)0x3u);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b4c23:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b4c36;
  M8((rdi + 0xe36)) = (u8)((u8)0x6u);
L_1803b4c36:;
  rsi = (u64)0x200000000ull;
  M64((rdi + 0x11d8)) = (u64)(M64((rdi + 0x11d8)) | rsi);
  rdx = (u32)(M32((rdi + 0xd40)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1803b4c5b;
  { u8 a_ = M8((rdi + 0xf90)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b4c7b;
L_1803b4c5b:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b4cce;
  { u8 a_ = M8((rdi + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b4cce;
  { u32 a_ = (u32)rcx; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b4cce;
L_1803b4c7b:;
  { u32 a_ = M32((rdi + 0x1014)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b4cce;
  rax = M64((u64)ext::DAT_180b6b0d8);
  { u64 a_ = rax, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rsp + 0x78)) = (u64)(rax);
  if (!zf) goto L_1803b4c9d;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b4cce;
L_1803b4c9d:;
  rax = (u32)(M8((rdi + 0x1145)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803b4cce;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M32((rdi + 0xe34)) = (u32)((u32)0x301u);
  M8((rdi + 0x1145)) = (u8)((u8)rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b4cce;
  M8((rdi + 0x1177)) = (u8)((u8)0x7u);
L_1803b4cce:;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b4d10;
  rax = (u32)(M32((rdi + 0xf90)));
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b4cf2;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1eu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803b4d10;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b4d10;
L_1803b4cf2:;
  rax = M64((u64)ext::DAT_180b6b0d8);
  { u64 a_ = rax, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rsp + 0x78)) = (u64)(rax);
  if (!zf) goto L_1803b497b;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b497b;
L_1803b4d10:;
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b50c4;
  rax = M64((u64)ext::DAT_180b6b0d8);
  { u64 a_ = rax, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rsp + 0x78)) = (u64)(rax);
  if (!zf) goto L_1803b4d37;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b50c4;
L_1803b4d37:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rcx = (rsp + 0x50);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  xmm2 = xmm6;
  xmm1 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x50);
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm6;
  rcx = (rsp + 0x40);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x50);
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp + 0x60);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (u32)((u32)0x20000u);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbp + 0x60)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b5046;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803b50c4;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b50c4;
  rcx = (u32)(M32((rbp + 0x60)));
  goto L_1803b5046;
L_1803b4e23:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x10u);
  xmm0 = _mm_load_ss(MF((rdi + 0x10e4)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0xf8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b4e62:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u64)0x200000000ull;
  M64((rdi + 0x11d8)) = (u64)(M64((rdi + 0x11d8)) | rsi);
  rdx = (u32)(M32((rdi + 0xd40)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1803b4e8f;
  { u8 a_ = M8((rdi + 0xf90)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b4eaf;
L_1803b4e8f:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b4f02;
  { u8 a_ = M8((rdi + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b4f02;
  { u32 a_ = (u32)rcx; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b4f02;
L_1803b4eaf:;
  { u32 a_ = M32((rdi + 0x1014)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b4f02;
  rax = M64((u64)ext::DAT_180b6b0d8);
  { u64 a_ = rax, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rsp + 0x78)) = (u64)(rax);
  if (!zf) goto L_1803b4ed1;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b4f02;
L_1803b4ed1:;
  rax = (u32)(M8((rdi + 0x1145)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803b4f02;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M32((rdi + 0xe34)) = (u32)((u32)0x301u);
  M8((rdi + 0x1145)) = (u8)((u8)rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b4f02;
  M8((rdi + 0x1177)) = (u8)((u8)0x7u);
L_1803b4f02:;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b4f44;
  rax = (u32)(M32((rdi + 0xf90)));
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b4f26;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1eu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803b4f44;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b4f44;
L_1803b4f26:;
  rax = M64((u64)ext::DAT_180b6b0d8);
  { u64 a_ = rax, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rsp + 0x78)) = (u64)(rax);
  if (!zf) goto L_1803b497b;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b497b;
L_1803b4f44:;
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b5078;
  rax = M64((u64)ext::DAT_180b6b0d8);
  { u64 a_ = rax, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rsp + 0x78)) = (u64)(rax);
  if (!zf) goto L_1803b4f6b;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b5078;
L_1803b4f6b:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rcx = (rsp + 0x50);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  xmm2 = xmm6;
  xmm1 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x50);
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = xmm6;
  rcx = (rsp + 0x40);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x50);
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp + 0x60);
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (u32)((u32)0x20000u);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbp + 0x60)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b5046;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803b507b;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbp + 0x60)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b507b;
L_1803b5046:;
  rax = (u32)(M32((rdi + 0x10e0)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x9u) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
L_1803b5053:;
  M32((rdi + 0xe34)) = (u32)((u32)0x5301u);
  M32((rdi + 0x10e0)) = (u32)((u32)rax);
  if (zf) goto L_1803b53ab;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x9u) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  M32((rdi + 0x10e0)) = (u32)((u32)rax);
  goto L_1803b53ab;
L_1803b5078:;
  rcx = (u32)(M32((rbp + 0x60)));
L_1803b507b:;
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b50c4;
  rax = M64((u64)ext::DAT_180b6b0d8);
  { u64 a_ = rax, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_1803b5095;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b50c4;
L_1803b5095:;
  rax = (u32)(M8((rdi + 0x1145)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803b50c4;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx & (u8)0xc0u);
  { u8 a_ = (u8)rcx, b_ = (u8)0x80u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b50c4;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M32((rdi + 0xe34)) = (u32)((u32)0x301u);
  M32((rdi + 0x10e0)) = (u32)(M32((rdi + 0x10e0)) | (u32)0x800u);
  M8((rdi + 0x1145)) = (u8)((u8)rax);
L_1803b50c4:;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b53ab;
  rcx = rdi;
  M8((rdi + 0xe36)) = (u8)((u8)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ae050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803b53ab;
L_1803b50fd:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rdi + 0x1145)) = (u16)((u16)r15);
  M8((rdi + 0xe36)) = (u8)((u8)0x9u);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  r8 = (u32)(M32((rdx + rax * 4)));
  rcx = M64((r8 + rdx + 0xf8));
  rcx = rcx + rdx;
  { u64 a_ = M64((rdi + 0xf38)), b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rcx = rdi;
  if (!zf) goto L_1803b5150;
  rdx = rdx + M64((r8 + rdx + 0x100));
  goto L_1803b5158;
L_1803b5150:;
  rdx = rdx + M64((r8 + rdx + 0xd8));
L_1803b5158:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b51c7;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x2u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  r14 = (u32)((u32)0xau);
  { u32 a_ = (u32)r14; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u32 a_ = (u32)r14; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r14);
  rdx = (u32)((u32)0x2640000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803adc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b51c7:;
  rdx = (u32)(M32((rdi + 0x1014)));
  rcx = (u32)((u32)0x4u);
  rdx = (u32)((u32)rdx & (u32)0x1fu);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802db8c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0x1014)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1fu);
  M8((rdi + 0xe76)) = (u8)((u8)0x5u);
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b527c;
  xmm3 = _mm_load_ss(MF((rdi + 0xe48)));
  rcx = (rsp + 0x40);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = (rsp + 0x60);
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  rdx = (rsp + 0x60);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rbp - 0x80);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  _mm_store_ss(MF((rdi + 0x10a0)), xmm0);
  _mm_store_ss(MF((rdi + 0x10a8)), xmm1);
  M32((rdi + 0xe48)) = (u32)((u32)r15);
L_1803b527c:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b5373;
  rcx = rdi;
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b52b4;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b5373;
L_1803b52b4:;
  rcx = rdi;
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803aed60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rdi + 0x1174)));
  { u32 a_ = (u32)rax, b_ = M32((u64)ext::DAT_1807a8354); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803b5373;
  rdx = M64((rdi + 0xe80));
  rcx = (u32)((u32)0x96u);
  M8((rdi + 0x1171)) = (u8)((u8)0x2u);
  r9 = (u32)((u32)0x5u);
  M32((rdi + 0xe34)) = (u32)((u32)0x50201u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u32)(M16((u64)ext::DAT_1807a8354));
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)rcx);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x70));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803adc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_1807a8354));
  rax = (u32)((s32)(s16)M16((rdi + 0x1174)));
  rcx = (u32)((u32)rcx + (u32)0x96u);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803b53ab;
  rax = (u32)(M16((rdi + 0xe3c)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax + 1);
  M8((rdi + 0xe36)) = (u8)((u8)0x9u);
  M16((rdi + 0x1174)) = (u16)((u16)rax);
  goto L_1803b53ab;
L_1803b5373:;
  { u32 a_ = M32((rdi + 0x1014)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b53ab;
  rax = M64((u64)ext::DAT_180b6b0d8);
  rsi = (u64)0x200000000ull;
  { u64 a_ = rax, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_1803b539a;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b53ab;
L_1803b539a:;
  M32((rdi + 0xe34)) = (u32)((u32)0x301u);
  M8((rdi + 0x1145)) = (u8)((u8)0x1u);
L_1803b53ab:;
  r14 = M64((rsp + 0x138));
  rsi = M64((rsp + 0x178));
  rbx = M64((rsp + 0x170));
  xmm11 = _mm_loadu_ps(MF((rsp + 0xd0)));
L_1803b53cc:;
  { u8 a_ = M8((rdi + 0x1178)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b554c;
  rax = (u32)((s32)(s8)M8((u64)ext::DAT_180b6b128));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = (u32)((s32)(s8)M8((u64)ext::DAT_180b6b129));
  rax = (u32)((u32)rax * (u32)rax);
  rcx = (u32)((u32)rcx * (u32)rcx);
  rax = (u32)((u32)rax + (u32)rcx);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm9 = xmm0;
  xmm0 = xmm10;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180678318)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803b5443;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b28)));
L_1803b5443:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  xmm2 = xmm1;
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  xmm2 = _mm_div_ss(xmm2, xmm1);
  xmm1 = _mm_load_ss(MF((rdi + 0xe48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_div_ss(xmm1, F6LS()))); zf = c_ >= 2; cf = (u8)(c_ & 1); }   // F6: air control cap e48 < 3.0 is in 30 Hz units (e48 is per tick here)
  xmm9 = _mm_mul_ss(xmm9, xmm2);
  if ((cf | zf)) goto L_1803b54b6;
  xmm0 = xmm9;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806838e0)));
  xmm0 = _mm_mul_ss(_mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b6ac38))), F6LS());   // F6: AC38 scales the rate; s more for the per-tick units of e48
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xe10))));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r12 + rcx * 4 + 0x7a81b8 + ((u64)ext::DAT_1807a81b8 - (u64)&__ImageBase - 0x7a81b8)))));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
L_1803b54b6:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803b54ea;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_load_ss(MF((r12 + rcx * 4 + 0x7a81b8 + ((u64)ext::DAT_1807a81b8 - (u64)&__ImageBase - 0x7a81b8))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xe48))));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
L_1803b54ea:;
  { u16 a_ = M16((rdi + 0xe40)), b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b554c;
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b5506;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b554c;
L_1803b5506:;
  { u8 a_ = M8((rdi + 0x10e0)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b554c;
  { u8 a_ = M8((u64)ext::DAT_180b664dc), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b554c;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm1 = xmm10;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm2 = _mm_load_ss(MF((r12 + rcx * 4 + 0x7a82c0 + ((u64)ext::DAT_1807a82c0 - (u64)&__ImageBase - 0x7a82c0))));
  xmm2 = _mm_sub_ss(xmm2, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803b554c:;
  { u8 a_ = M8((rdi + 0xf90)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  xmm10 = _mm_loadu_ps(MF((rsp + 0xe0)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0xf0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x100)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x110)));
  r12 = M64((rsp + 0x140));
  if (zf) goto L_1803b55cc;
  xmm0 = _mm_load_ss(MF((rdi + 0xf8c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679ca0));
  xmm2 = xmm0;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b55cc;
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
L_1803b55cc:;
  { u32 a_ = M32((rdi + 0xe58)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b55ec;
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
L_1803b55ec:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x120)));
  { u16 a_ = M16((rdi + 0x11e6)), b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b5613;
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, xmm12);
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
L_1803b5613:;
  rax = (u32)(M32((rdi + 0x1014)));
  xmm12 = _mm_loadu_ps(MF((rsp + 0xc0)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1fu);
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b56b4;
  rax = (u32)(M8((rdi + 0xe36)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x2u);
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1803b5669;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0x10a0)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0x10a8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
L_1803b5669:;
  xmm0 = _mm_load_ss(MF((rdi + 0x10a0)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679960)));
  _mm_store_ss(MF((rdi + 0x10a0)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x10a8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679960)));
  _mm_store_ss(MF((rdi + 0x10a8)), xmm0);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b56b4;
  M32((rdi + 0x10a0)) = (u32)((u32)r15);
  M32((rdi + 0x10a8)) = (u32)((u32)r15);
L_1803b56b4:;
  { u16 a_ = M16((rdi + 0xe40)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  r15 = M64((rsp + 0x130));
  if (!zf) goto L_1803b56de;
  xmm2 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = rdi;
  xmm1 = _mm_load_ss(MF((rdi + 0xe48)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b56de:;
  rsp = rsp + (u64)0x148ull;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803b3ff0)

// FUNCTION: MAIN 0x1803b5710
extern "C" __declspec(safebuffers) void FUN_1803b5710_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rbp = rsp;
  rsp = rsp - (u64)0x68ull;
  rdi = rcx;
  rdx = (u32)((u32)0x62u);
  rcx = (rbp - 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x28);
  rax = (u64)0x400000000ull;
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rbp - 0x18);
  M64((rbp - 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x10)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b5761;
  { u64 a_ = M64((rbp - 0x18)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b5782;
L_1803b5761:;
  { u8 a_ = M8((rdi + 0x10e0)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b5b01;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b5afa;
L_1803b5782:;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M64((rsp + 0x80)) = (u64)(rbx);
  M64((rsp + 0x90)) = (u64)(rsi);
  M64((rsp + 0x60)) = (u64)(r14);
  r14 = (u32)((u32)0x2u);
  if (!zf) goto L_1803b581f;
  { u8 a_ = M8((rdi + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b5ae5;
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x18);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  r8 = (u64)ext::DAT_180b6b0d0;
  rbx = (u32)((u32)0x80000000u);
  M64((rbp - 0x18)) = (u64)(rsi);
  rcx = (rbp - 0x28);
  M64((rbp - 0x10)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x20)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b57eb;
  { u64 a_ = M64((rbp - 0x28)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b59d2;
L_1803b57eb:;
  rax = (u32)(M8((rdi + 0xe36)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)r14);
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803b59d2;
  { u8 a_ = M8((rdi + 0x1146)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b59d2;
  M8((rdi + 0x1145)) = (u8)(M8((rdi + 0x1145)) + 1);
  M32((rdi + 0xe34)) = (u32)((u32)0x3f01u);
  goto L_1803b59d2;
L_1803b581f:;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u8 a_ = M8((rdi + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b5919;
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x18);
  rbx = (u32)((u32)0x80000000u);
  M64((rbp - 0x18)) = (u64)(rsi);
  r8 = (u64)ext::DAT_180b6b0d0;
  M64((rbp - 0x10)) = (u64)(rbx);
  rcx = (rbp - 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x20)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b5860;
  { u64 a_ = M64((rbp - 0x28)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b5898;
L_1803b5860:;
  rax = (u32)(M8((rdi + 0xe36)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)r14);
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803b5898;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b5889;
  { u8 a_ = M8((rdi + 0x11ee)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b5898;
  M8((rdi + 0x11ee)) = (u8)((u8)0x1u);
  goto L_1803b588e;
L_1803b5889:;
  { u8 a_ = (u8)rax, b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b5898;
L_1803b588e:;
  M32((rdi + 0xe34)) = (u32)((u32)0x2001u);
L_1803b5898:;
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x18);
  r8 = (u64)ext::DAT_180b6b0a0;
  M64((rbp - 0x18)) = (u64)(rsi);
  rcx = (rbp - 0x28);
  M64((rbp - 0x10)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x20)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b597e;
  { u64 a_ = M64((rbp - 0x28)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b597e;
  { u16 a_ = M16((rdi + 0x114a)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b597e;
  rax = (u32)(M8((rdi + 0xe36)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)r14);
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803b597e;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b597e;
  rcx = M64((rdi + 0x1460));
  r8 = (u32)((u32)r14);
  rdx = (u32)((u32)0x41u);
  M32((rdi + 0xe34)) = (u32)((u32)0x2001u);
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803b597e;
L_1803b5919:;
  { u8 a_ = M8((rdi + 0x11ee)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b597e;
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x28);
  rbx = (u32)((u32)0x80000000u);
  M64((rbp - 0x28)) = (u64)(rsi);
  r8 = (u64)ext::DAT_180b6b0d0;
  M64((rbp - 0x20)) = (u64)(rbx);
  rcx = (rbp - 0x18);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x20));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6b0d8); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp - 0x10)) = (u64)(rax);
  if (!zf) goto L_1803b595f;
  { u64 a_ = M64((rbp - 0x18)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b597e;
L_1803b595f:;
  rax = (u32)(M8((rdi + 0xe36)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)r14);
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803b597e;
  M32((rdi + 0xe34)) = (u32)((u32)0x2201u);
  M8((rdi + 0x11ee)) = (u8)((u8)0x1u);
L_1803b597e:;
  rax = (u32)(M8((rdi + 0xe36)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)r14);
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803b59d2;
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x28);
  rax = (u64)0x1000000000ull;
  M64((rbp - 0x28)) = (u64)(rsi);
  r8 = (u64)ext::DAT_180b6b0d0;
  M64((rbp - 0x20)) = (u64)(rax);
  rcx = (rbp - 0x18);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x20));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6b0d8); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_1803b59ca;
  { u64 a_ = M64((rbp - 0x18)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b59d2;
L_1803b59ca:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfb10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b59d2:;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b5ae5;
  { u8 a_ = M8((rdi + 0x1145)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b5ae5;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x13u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b5ae5;
  { u8 a_ = M8((rdi + 0xe36)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803b5ae5;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = (u32)((u32)0x5u);
  M64((rsp + 0x38)) = (u64)(rsi);
  r9 = (u32)((u32)0x200400u);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b5abd;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0xc8u);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)r14);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)r14; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u32 a_ = (u32)r14; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r14);
  rdx = (u32)((u32)0x2960000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b5abd:;
  zf = F6LEvery(0x3u);   // F6: (AC20 & 0x3) == 0 on the 30 Hz instants (sound every 4 frames)
  if (!zf) goto L_1803b5ae5;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((r9 + 0x4));
  rcx = (u32)((rdx + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b5ae5:;
  rsi = M64((rsp + 0x90));
  rbx = M64((rsp + 0x80));
  r14 = M64((rsp + 0x60));
L_1803b5afa:;
  rsp = rsp + (u64)0x68ull;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803b5b01:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c88));
  rcx = rdi;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xe48))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803b5b22;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rsp = rsp + (u64)0x68ull;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cff80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803b5b22:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  rsp = rsp + (u64)0x68ull;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cff80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803b5710)

// FUNCTION: MAIN 0x1803b5d40
extern "C" __declspec(safebuffers) void FUN_1803b5d40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rbp = rsp;
  rsp = rsp - (u64)0x78ull;
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rsi = rcx;
  M16((rcx + 0x11ed)) = (u16)((u16)0x0u);
  if (zf) goto L_1803b607c;
  xmm0 = _mm_load_ss(MF((rcx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f60)))); cf = (u8)(c_ & 1); }
  M64((rsp + 0x98)) = (u64)(rbx);
  rbx = (u32)((u32)0x80000000u);
  if (cf) goto L_1803b5ebd;
  { u32 a_ = M32((rcx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b5dbd;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b5ebd;
  rax = (u32)(M32((rcx + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b5ebd;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b5ebd;
L_1803b5dbd:;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b5ebd;
  rdx = (u32)((u32)0x5fu);
  rcx = (rbp - 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x38);
  r8 = (u64)ext::DAT_180b6b0d0;
  M64((rbp - 0x30)) = (u64)(rbx);
  rcx = (rbp - 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b5e69;
  r8 = M64((rsi + 0x1110));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b5e48;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r8 = M64((r8 + 0xa8));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
L_1803b5e48:;
  M32((rsi + 0x10e0)) = (u32)(M32((rsi + 0x10e0)) | (u32)0x400u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf4a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x98));
  rsp = rsp + (u64)0x78ull;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803b5e69:;
  rdx = (u32)((u32)0x64u);
  rcx = (rbp - 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x38);
  rax = (u64)0x1000000000ull;
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rbp - 0x28);
  M64((rbp - 0x30)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x20)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b5ead;
  { u64 a_ = M64((rbp - 0x28)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b5ebd;
L_1803b5ead:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b6074;
L_1803b5ebd:;
  rdx = (u32)(M8((rbp + 0x18)));
  r9 = (rbp - 0x28);
  M64((rsp + 0xa8)) = (u64)(r14);
  r8 = (u64)ext::DAT_180b6b0d0;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M64((rbp - 0x20)) = (u64)(rbx);
  rcx = (rbp - 0x38);
  M64((rbp - 0x28)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x30)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b5ef5;
  { u64 a_ = M64((rbp - 0x38)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b5efa;
L_1803b5ef5:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b5efa:;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b6032;
  rcx = (rcx & ~0xffull) | (u8)((u8)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b6032;
  { u8 a_ = M8((rsi + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b6032;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b6032;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x70)) = (u64)(r15);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r15 = (u32)((u32)0x5u);
  M64((rsp + 0x38)) = (u64)(r14);
  r9 = (u32)((u32)0x200400u);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  rcx = rsi;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b6004;
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rdx = (u32)((r15 - 0x1));
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xc8u);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  r9 = rsi;
  M64((rsp + 0xa0)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rdi = (u32)((u32)0x2u);
  rbx = (u32)((u32)rdi);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u32 a_ = (u32)rdi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)0x2960000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0xa0));
L_1803b6004:;
  zf = F6LEvery(0x3u);   // F6: (AC20 & 0x3) == 0 on the 30 Hz instants (sound every 4 frames)
  if (!zf) goto L_1803b602d;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rdx = (u32)((u32)r15);
  rcx = (u32)((r9 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b602d:;
  r15 = M64((rsp + 0x70));
L_1803b6032:;
  rcx = (rbp - 0x18);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x18);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((rsp + 0xa8));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b6074;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rbp - 0x14)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803b6074;
  M32((rsi + 0xe34)) = (u32)((u32)0x5801u);
L_1803b6074:;
  rbx = M64((rsp + 0x98));
L_1803b607c:;
  rsp = rsp + (u64)0x78ull;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803b5d40)

// FUNCTION: MAIN 0x1803b6310
extern "C" __declspec(safebuffers) void FUN_1803b6310_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x70ull;
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rsi = rcx;
  M16((rcx + 0x11ed)) = (u16)((u16)0x0u);
  if (zf) goto L_1803b65bc;
  xmm0 = _mm_load_ss(MF((rcx + 0xf48)));
  M64((rsp + 0x90)) = (u64)(rbp);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f60)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b643a;
  { u32 a_ = M32((rcx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b6386;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b643a;
  rax = (u32)(M32((rcx + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b643a;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b643a;
L_1803b6386:;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b6577;
  rdx = (u32)((u32)0x5fu);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x80)));
  r9 = (rsp + 0x40);
  rax = (u32)((u32)0x80000000u);
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rsp + 0x50);
  M64((rsp + 0x48)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rsp + 0x58)), b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b65c2;
  { u64 a_ = M64((rsp + 0x50)), b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b65c2;
  rdx = (u32)(M8((rsp + 0x80)));
  r9 = (rsp + 0x40);
  rax = (u64)0x1000000000ull;
  M64((rsp + 0x40)) = (u64)(rbp);
  r8 = (u64)ext::DAT_180b6b0d0;
  M64((rsp + 0x48)) = (u64)(rax);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x48));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6b0d8); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_1803b642a;
  { u64 a_ = M64((rsp + 0x50)), b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b643a;
L_1803b642a:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b65b4;
L_1803b643a:;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b6577;
  rcx = (rcx & ~0xffull) | (u8)((u8)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b6577;
  { u8 a_ = M8((rsi + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b6577;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b6577;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = (u32)((u32)0x5u);
  M64((rsp + 0x38)) = (u64)(rbp);
  r9 = (u32)((u32)0x200400u);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  rcx = rsi;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b654f;
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r8 = (u32)((u32)0xc8u);
  M64((rsp + 0x88)) = (u64)(rbx);
  r9 = rsi;
  rdx = (u32)((u32)0x4u);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  M64((rsp + 0x98)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rdi = (u32)((u32)0x2u);
  rbx = (u32)((u32)rdi);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u32 a_ = (u32)rdi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)0x2960000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x98));
  rbx = M64((rsp + 0x88));
L_1803b654f:;
  zf = F6LEvery(0x3u);   // F6: (AC20 & 0x3) == 0 on the 30 Hz instants (every 4 frames)
  if (!zf) goto L_1803b6577;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((r9 + 0x4));
  rcx = (u32)((rdx + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b6577:;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b65b4;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803b65b4;
  M32((rsi + 0xe34)) = (u32)((u32)0x5801u);
L_1803b65b4:;
  rbp = M64((rsp + 0x90));
L_1803b65bc:;
  rsp = rsp + (u64)0x70ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803b65c2:;
  r8 = M64((rsi + 0x1110));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b6606;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r8 = M64((r8 + 0xa8));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
L_1803b6606:;
  M32((rsi + 0x10e0)) = (u32)(M32((rsi + 0x10e0)) | (u32)0x400u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf4a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((rsp + 0x90));
  rsp = rsp + (u64)0x70ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803b6310)

// FUNCTION: MAIN 0x1803b68c0
extern "C" __declspec(safebuffers) void FUN_1803b68c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x80ull;
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rsi = rcx;
  M16((rcx + 0x11ed)) = (u16)((u16)0x0u);
  if (zf) goto L_1803b6b74;
  xmm0 = _mm_load_ss(MF((rcx + 0xf48)));
  M64((rsp + 0xa0)) = (u64)(rbp);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f60)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b69ed;
  { u32 a_ = M32((rcx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b6939;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b69ed;
  rax = (u32)(M32((rcx + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b69ed;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b69ed;
L_1803b6939:;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b6b2f;
  rdx = (u32)((u32)0x5fu);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x90)));
  r9 = (rsp + 0x40);
  rax = (u32)((u32)0x80000000u);
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rsp + 0x50);
  M64((rsp + 0x48)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rsp + 0x58)), b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b6b7d;
  { u64 a_ = M64((rsp + 0x50)), b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b6b7d;
  rdx = (u32)(M8((rsp + 0x90)));
  r9 = (rsp + 0x40);
  rax = (u64)0x1000000000ull;
  M64((rsp + 0x40)) = (u64)(rbp);
  r8 = (u64)ext::DAT_180b6b0d0;
  M64((rsp + 0x48)) = (u64)(rax);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x48));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6b0d8); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_1803b69dd;
  { u64 a_ = M64((rsp + 0x50)), b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b69ed;
L_1803b69dd:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b6b6c;
L_1803b69ed:;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b6b2f;
  rcx = (rcx & ~0xffull) | (u8)((u8)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b6b2f;
  { u8 a_ = M8((rsi + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b6b2f;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b6b2f;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x70)) = (u64)(r14);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r14 = (u32)((u32)0x5u);
  M64((rsp + 0x38)) = (u64)(rbp);
  r9 = (u32)((u32)0x200400u);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rcx = rsi;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b6b02;
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rdx = (u32)((r14 - 0x1));
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  M64((rsp + 0x98)) = (u64)(rbx);
  r8 = (u32)((u32)0xc8u);
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  M64((rsp + 0x78)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rdi = (u32)((u32)0x2u);
  rbx = (u32)((u32)rdi);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u32 a_ = (u32)rdi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)0x2960000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x78));
  rbx = M64((rsp + 0x98));
L_1803b6b02:;
  zf = F6LEvery(0x3u);   // F6: (AC20 & 0x3) == 0 on the 30 Hz instants (every 4 frames)
  if (!zf) goto L_1803b6b2a;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((u32)r14);
  rcx = (u32)((r9 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b6b2a:;
  r14 = M64((rsp + 0x70));
L_1803b6b2f:;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b6b6c;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803b6b6c;
  M32((rsi + 0xe34)) = (u32)((u32)0x5801u);
L_1803b6b6c:;
  rbp = M64((rsp + 0xa0));
L_1803b6b74:;
  rsp = rsp + (u64)0x80ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803b6b7d:;
  r8 = M64((rsi + 0x1110));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b6bc1;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r8 = M64((r8 + 0xa8));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
L_1803b6bc1:;
  M32((rsi + 0x10e0)) = (u32)(M32((rsi + 0x10e0)) | (u32)0x400u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf4a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((rsp + 0xa0));
  rsp = rsp + (u64)0x80ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803b68c0)

// FUNCTION: MAIN 0x1803b6e80
extern "C" __declspec(safebuffers) void FUN_1803b6e80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x80ull;
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rsi = rcx;
  M16((rcx + 0x11ed)) = (u16)((u16)0x0u);
  if (zf) goto L_1803b7134;
  xmm0 = _mm_load_ss(MF((rcx + 0xf48)));
  M64((rsp + 0xa0)) = (u64)(rbp);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f60)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b6fad;
  { u32 a_ = M32((rcx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b6ef9;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b6fad;
  rax = (u32)(M32((rcx + 0x1014)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b6fad;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b6fad;
L_1803b6ef9:;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b70ef;
  rdx = (u32)((u32)0x5fu);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x90)));
  r9 = (rsp + 0x40);
  rax = (u32)((u32)0x80000000u);
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rsp + 0x50);
  M64((rsp + 0x48)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rsp + 0x58)), b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b713d;
  { u64 a_ = M64((rsp + 0x50)), b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b713d;
  rdx = (u32)(M8((rsp + 0x90)));
  r9 = (rsp + 0x40);
  rax = (u64)0x1000000000ull;
  M64((rsp + 0x40)) = (u64)(rbp);
  r8 = (u64)ext::DAT_180b6b0d0;
  M64((rsp + 0x48)) = (u64)(rax);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x48));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6b0d8); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_1803b6f9d;
  { u64 a_ = M64((rsp + 0x50)), b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b6fad;
L_1803b6f9d:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b712c;
L_1803b6fad:;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b70ef;
  rcx = (rcx & ~0xffull) | (u8)((u8)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b70ef;
  { u8 a_ = M8((rsi + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b70ef;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b70ef;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x70)) = (u64)(r14);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r14 = (u32)((u32)0x5u);
  M64((rsp + 0x38)) = (u64)(rbp);
  r9 = (u32)((u32)0x200400u);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rcx = rsi;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b70c2;
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rdx = (u32)((r14 - 0x1));
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  M64((rsp + 0x98)) = (u64)(rbx);
  r8 = (u32)((u32)0xc8u);
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  M64((rsp + 0x78)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rdi = (u32)((u32)0x2u);
  rbx = (u32)((u32)rdi);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u32 a_ = (u32)rdi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)0x2960000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x78));
  rbx = M64((rsp + 0x98));
L_1803b70c2:;
  zf = F6LEvery(0x3u);   // F6: (AC20 & 0x3) == 0 on the 30 Hz instants (every 4 frames)
  if (!zf) goto L_1803b70ea;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((u32)r14);
  rcx = (u32)((r9 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b70ea:;
  r14 = M64((rsp + 0x70));
L_1803b70ef:;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b712c;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803b712c;
  M32((rsi + 0xe34)) = (u32)((u32)0x5801u);
L_1803b712c:;
  rbp = M64((rsp + 0xa0));
L_1803b7134:;
  rsp = rsp + (u64)0x80ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803b713d:;
  r8 = M64((rsi + 0x1110));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b7181;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r8 = M64((r8 + 0xa8));
  xmm1 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
L_1803b7181:;
  M32((rsi + 0x10e0)) = (u32)(M32((rsi + 0x10e0)) | (u32)0x400u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf4a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((rsp + 0xa0));
  rsp = rsp + (u64)0x80ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803b6e80)

// FUNCTION: MAIN 0x1803b7320
extern "C" __declspec(safebuffers) void FUN_1803b7320_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (r11 - 0x5f);
  rsp = rsp - (u64)0x88ull;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  r8 = ((u64)&__ImageBase);
  rax = (u32)((u32)rax - 1);
  M64((r11 + 0x10)) = (u64)(rbx);
  rdx = (s64)(s32)(u32)rax;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  M64((r11 + 0x18)) = (u64)(rsi);
  rsi = M64((rcx + 0x1110));
  xmm0 = _mm_load_ss(MF((r8 + rdx * 4 + 0x7a8240 + ((u64)ext::DAT_1807a8240 - (u64)&__ImageBase - 0x7a8240))));
  rdx = (u32)((u32)rbx);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rcx + 0xb8))));
  M64((r11 - 0x20)) = (u64)(r14);
  r14 = (u32)((u32)rbx);
  _mm_store_ss(MF((rcx + 0xb8)), xmm0);
  { u32 a_ = (u32)rax, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803b841f;
  M64((r11 + 0x20)) = (u64)(r12);
  r12 = (u32)((rbx + 0x4));
  M64((r11 - 0x18)) = (u64)(r13);
  r13 = (u32)((rbx + 0x6));
  M64((r11 - 0x28)) = (u64)(r15);
  r15 = (u32)((rbx + 0x5));
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rcx = (u32)(M32((r8 + rax * 4 + 0x3b84f8 + ((u64)ext::DAT_1803b84f8 - (u64)&__ImageBase - 0x3b84f8))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3b73b4: goto L_1803b73b4; case 0x3b761f: goto L_1803b761f; case 0x3b7794: goto L_1803b7794; case 0x3b791b: goto L_1803b791b; case 0x3b7a32: goto L_1803b7a32; case 0x3b7bac: goto L_1803b7bac; case 0x3b7ce4: goto L_1803b7ce4; case 0x3b7e65: goto L_1803b7e65; case 0x3b7ff8: goto L_1803b7ff8; case 0x3b8145: goto L_1803b8145; case 0x3b8254: goto L_1803b8254; case 0x3b8271: goto L_1803b8271; default: LIFT_TRAP(); return; }
L_1803b73b4:;
  rax = (u32)(M8((rdi + 0x1171)));
  rcx = M64((rdi + 0x1460));
  M8((rdi + 0x1172)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r15);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = (u32)(M32((r8)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)(M32((r8 + rcx * 4)));
  rcx = rdi;
  r8 = r8 + M64((rdx + r8 + 0x370));
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x7);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  rcx = (rdi + 0x11c0);
  M64((rbp + 0x7)) = (u64)(rbx);
  M64((rbp + 0xf)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xf));
  rcx = (u64)ext::DAT_180b4dff0;
  r13 = (u32)((u32)r13 ^ (u32)r13);
  M64((rdi + 0x11c8)) = (u64)(rax);
  M32((rsp + 0x30)) = (u32)((u32)r13);
  r8 = (u32)((u32)0xa0u);
  M32((rsp + 0x28)) = (u32)((u32)r13);
  r9 = rdi;
  rdx = (u32)((u32)r12);
  M32((rdi + 0xe40)) = (u32)((u32)0xau);
  M32((rdi + 0xe18)) = (u32)((u32)0x3f800000u);
  M32((rsp + 0x20)) = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = (u32)((u32)r12 ^ (u32)r12);
  rdx = (u32)((r13 + 0x6));
  M32((rsp + 0x30)) = (u32)((u32)r12);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r12);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe54)) = (u32)((u32)r12);
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b74b5;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b74f5;
L_1803b74b5:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  r14 = ((u64)&__ImageBase);
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rax = (u32)((u32)rax - 1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  rcx = (s64)(s32)(u32)rax;
  xmm2 = _mm_load_ss(MF((r14 + rcx * 4 + 0x7a8308 + ((u64)ext::DAT_1807a8308 - (u64)&__ImageBase - 0x7a8308))));
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  goto L_1803b74fc;
L_1803b74f5:;
  r14 = ((u64)&__ImageBase);
L_1803b74fc:;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b755a;
  r8 = rsi;
  rdx = (rbp + 0x17);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806af010));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b755a;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806af050)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b755a;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803b755a:;
  { u32 a_ = M32((rdi + 0x10e0)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b75b8;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b75ae;
  r8 = rsi;
  rdx = (rbp + 0x17);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803b75ae:;
  M32((rdi + 0x10e0)) = (u32)(M32((rdi + 0x10e0)) & (u32)0xfffffbffu);
L_1803b75b8:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e14))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(F6K(_mm_load_ss(MF((u64)ext::DAT_180674f58))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  if ((cf | zf)) goto L_1803b75e3;
  M32((rdi + 0xe48)) = (u32)(F6LBits(0x40400000u));
L_1803b75e3:;
  rbx = M64((rdi + 0x1460));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)(M32((r14 + rax * 4 + 0x6aeeb0 + ((u64)ext::DAT_1806aeeb0 - (u64)&__ImageBase - 0x6aeeb0))));
  rcx = (u32)((r9 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803b7622;
L_1803b761f:;
  r12 = (u32)((u32)r12 ^ (u32)r12);
L_1803b7622:;
  M32((rdi + 0x10e0)) = (u32)(M32((rdi + 0x10e0)) | (u32)0x8000000u);
  rcx = (rbp + 0x7);
  r14 = (u32)((u32)0x1fu);
  rdx = (u32)((r14 + 0x40));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  rsi = (rdi + 0x11c0);
  rbx = (u32)((u32)0x80000000u);
  r9 = (rbp + 0x7);
  r8 = rsi;
  M64((rbp + 0xf)) = (u64)(rbx);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp + 0x1f)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b7673;
  { u64 a_ = M64((rbp + 0x17)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b767d;
L_1803b7673:;
  M32((rdi + 0xf54)) = (u32)((u32)0x40400000u);
L_1803b767d:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b7759;
  rdx = (u32)((u32)0x64u);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x17);
  rcx = (u64)0x1000000000ull;
  r8 = rsi;
  M64((rbp + 0x1f)) = (u64)(rcx);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp + 0xf)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b774a;
  { u64 a_ = M64((rbp + 0x7)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b774a;
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x17);
  r8 = rsi;
  M64((rbp + 0x17)) = (u64)(r12);
  rcx = (rbp + 0x7);
  M64((rbp + 0x1f)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp + 0xf)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b773a;
  { u64 a_ = M64((rbp + 0x7)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b773a;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b7716;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b7759;
L_1803b7716:;
  M32((rdi + 0xe34)) = (u32)((u32)0x40201u);
  M16((rdi + 0x1174)) = (u16)((u16)r15);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  goto L_1803b7759;
L_1803b773a:;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  M64((rsi)) = (u64)(r12);
  M64((rsi + 0x8)) = (u64)(r12);
  goto L_1803b7759;
L_1803b774a:;
  rcx = rdi;
  M64((rsi)) = (u64)(r12);
  M64((rsi + 0x8)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b7759:;
  { u8 a_ = M8((rdi + 0xe58)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_1806838e8))));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  if (zf) goto L_1803b778a;
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180671e0c))));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
L_1803b778a:;
  rdx = (u32)((u32)0x96u);
  goto L_1803b8405;
L_1803b7794:;
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r15);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = (u32)(M32((r8)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)(M32((r8 + rcx * 4)));
  rcx = rdi;
  r8 = r8 + M64((rdx + r8 + 0x378));
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x14u);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0xa0u);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = rdi;
  M16((rdi + 0xe40)) = (u16)((u16)rax);
  rdx = (u32)((u32)r12);
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x1u);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b7850;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b7890;
L_1803b7850:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  r14 = ((u64)&__ImageBase);
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rax = (u32)((u32)rax - 1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  rcx = (s64)(s32)(u32)rax;
  xmm2 = _mm_load_ss(MF((r14 + rcx * 4 + 0x7a8308 + ((u64)ext::DAT_1807a8308 - (u64)&__ImageBase - 0x7a8308))));
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  goto L_1803b7897;
L_1803b7890:;
  r14 = ((u64)&__ImageBase);
L_1803b7897:;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b78df;
  r8 = rsi;
  rdx = (rbp + 0x17);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803b78df:;
  rbx = M64((rdi + 0x1460));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)(M32((r14 + rax * 4 + 0x6aeeb0 + ((u64)ext::DAT_1806aeeb0 - (u64)&__ImageBase - 0x6aeeb0))));
  rcx = (u32)((r9 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_1803b791b:;
  rdx = (u32)(M8((rbp + 0x67)));
  rsi = (rdi + 0x11c0);
  M32((rdi + 0x10e0)) = (u32)(M32((rdi + 0x10e0)) | (u32)0x8000000u);
  r9 = (rbp + 0x17);
  M64((rbp + 0x17)) = (u64)(rbx);
  rcx = (rbp + 0x7);
  rbx = (u32)((u32)0x80000000u);
  r8 = rsi;
  M64((rbp + 0x1f)) = (u64)(rbx);
  r14 = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp + 0xf)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b7962;
  { u64 a_ = M64((rbp + 0x7)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b796c;
L_1803b7962:;
  M32((rdi + 0xf54)) = (u32)((u32)0x40400000u);
L_1803b796c:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067832c)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b7a18;
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x17);
  rcx = (u64)0x1000000000ull;
  r13 = (u32)((u32)r13 ^ (u32)r13);
  M64((rbp + 0x1f)) = (u64)(rcx);
  r8 = rsi;
  rcx = (rbp + 0x7);
  M64((rbp + 0x17)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp + 0xf)), b_ = r13; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b7a09;
  { u64 a_ = M64((rbp + 0x7)), b_ = r13; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b7a09;
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x17);
  r8 = rsi;
  M64((rbp + 0x17)) = (u64)(r13);
  rcx = (rbp + 0x7);
  M64((rbp + 0x1f)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp + 0xf)), b_ = r13; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b79f9;
  { u64 a_ = M64((rbp + 0x7)), b_ = r13; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b79f9;
  M8((rdi + 0xe36)) = (u8)((u8)0xau);
  M16((rdi + 0xe42)) = (u16)((u16)r12);
  goto L_1803b7a18;
L_1803b79f9:;
  M8((rdi + 0xe36)) = (u8)((u8)r12);
  M64((rsi)) = (u64)(r13);
  M64((rsi + 0x8)) = (u64)(r13);
  goto L_1803b7a18;
L_1803b7a09:;
  rcx = rdi;
  M64((rsi)) = (u64)(r13);
  M64((rsi + 0x8)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b7a18:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  rdx = (u32)((u32)0x96u);
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180671e04))));
  goto L_1803b83fd;
L_1803b7a32:;
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r15);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = (u32)(M32((r8)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)(M32((r8 + rcx * 4)));
  rcx = rdi;
  r8 = r8 + M64((rdx + r8 + 0x380));
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0x1460));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  r14 = ((u64)&__ImageBase);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)(M32((r14 + rax * 4 + 0x6aeeb0 + ((u64)ext::DAT_1806aeeb0 - (u64)&__ImageBase - 0x6aeeb0))));
  rcx = (u32)((r9 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x32u);
  M8((rdi + 0xe36)) = (u8)((u8)r15);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M16((rdi + 0xe40)) = (u16)((u16)rax);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = rdi;
  r8 = (u32)((rax + 0x6e));
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r8 = (u32)((rbx + 0x2));
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b7b2d;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b7b64;
L_1803b7b2d:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rax = (u32)((u32)rax - 1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  rcx = (s64)(s32)(u32)rax;
  xmm2 = _mm_load_ss(MF((r14 + rcx * 4 + 0x7a8308 + ((u64)ext::DAT_1807a8308 - (u64)&__ImageBase - 0x7a8308))));
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803b7b64:;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b7bac;
  r8 = rsi;
  rdx = (rbp + 0x17);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803b7bac:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  r14 = (u32)((u32)0x21u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  rsi = (rdi + 0x11c0);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M64((rbp + 0x7)) = (u64)(rbx);
  rcx = (u32)((u32)0x27u);
  r9 = (rbp + 0x7);
  r14 = (u32)(zf ? (u32)rcx : (u32)r14);
  rbx = (u32)((u32)0x80000000u);
  M32((rdi + 0x10e0)) = (u32)(M32((rdi + 0x10e0)) | (u32)0x8000000u);
  rcx = (rbp + 0x17);
  r8 = rsi;
  M64((rbp + 0xf)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x8));
  { u64 a_ = rax, b_ = M64((rbp + 0xf)); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp + 0x1f)) = (u64)(rax);
  if (!zf) goto L_1803b7c0c;
  { u64 a_ = M64((rbp + 0x17)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b7c16;
L_1803b7c0c:;
  M32((rdi + 0xf54)) = (u32)((u32)0x40400000u);
L_1803b7c16:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067832c)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b7a18;
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x7);
  rcx = (u64)0x1000000000ull;
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M64((rbp + 0xf)) = (u64)(rcx);
  r8 = rsi;
  rcx = (rbp + 0x17);
  M64((rbp + 0x7)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x8));
  { u64 a_ = rax, b_ = M64((rbp + 0xf)); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp + 0x1f)) = (u64)(rax);
  if (!zf) goto L_1803b7cd0;
  { u64 a_ = M64((rbp + 0x17)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b7cd0;
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x7);
  r8 = rsi;
  M64((rbp + 0x7)) = (u64)(r15);
  rcx = (rbp + 0x17);
  M64((rbp + 0xf)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x8));
  { u64 a_ = rax, b_ = M64((rbp + 0xf)); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_1803b7c9e;
  { u64 a_ = M64((rbp + 0x17)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b7cbc;
L_1803b7c9e:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b7cbc;
  M8((rdi + 0xe36)) = (u8)((u8)r13);
  M64((rsi + 0x8)) = (u64)(r15);
  M64((rsi)) = (u64)(r15);
  goto L_1803b7a18;
L_1803b7cbc:;
  M8((rdi + 0xe36)) = (u8)((u8)0xau);
  M16((rdi + 0xe42)) = (u16)((u16)r13);
  goto L_1803b7a18;
L_1803b7cd0:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0x8)) = (u64)(r15);
  M64((rsi)) = (u64)(r15);
  goto L_1803b7a18;
L_1803b7ce4:;
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r15);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = (u32)(M32((r8)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)(M32((r8 + rcx * 4)));
  rcx = rdi;
  r8 = r8 + M64((rdx + r8 + 0x388));
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0x1460));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  r14 = ((u64)&__ImageBase);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)(M32((r14 + rax * 4 + 0x6aeeb0 + ((u64)ext::DAT_1806aeeb0 - (u64)&__ImageBase - 0x6aeeb0))));
  rcx = (u32)((r9 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x50u);
  M8((rdi + 0xe36)) = (u8)((u8)0x7u);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M16((rdi + 0xe40)) = (u16)((u16)rax);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = rdi;
  r8 = (u32)((rax + 0x50));
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r8 = (u32)((rbx + 0x3));
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b7ddf;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b7e16;
L_1803b7ddf:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rax = (u32)((u32)rax - 1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  rcx = (s64)(s32)(u32)rax;
  xmm2 = _mm_load_ss(MF((r14 + rcx * 4 + 0x7a8308 + ((u64)ext::DAT_1807a8308 - (u64)&__ImageBase - 0x7a8308))));
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803b7e16:;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b7e5e;
  r8 = rsi;
  rdx = (rbp + 0x17);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803b7e5e:;
  M8((rdi + 0x1177)) = (u8)((u8)0x1u);
L_1803b7e65:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x2u);
  r14 = (u32)((u32)0x22u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x27u);
  r14 = (u32)(zf ? (u32)rcx : (u32)r14);
  M32((rdi + 0x10e0)) = (u32)(M32((rdi + 0x10e0)) | (u32)0x8000000u);
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b7ecf;
  r8 = rsi;
  rdx = (rbp + 0x17);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803b7ecf:;
  rdx = (u32)(M8((rbp + 0x67)));
  rsi = (rdi + 0x11c0);
  M64((rbp + 0x7)) = (u64)(rbx);
  r9 = (rbp + 0x7);
  rbx = (u32)((u32)0x80000000u);
  rcx = (rbp + 0x17);
  r8 = rsi;
  M64((rbp + 0xf)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x8));
  { u64 a_ = rax, b_ = M64((rbp + 0xf)); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp + 0x1f)) = (u64)(rax);
  if (!zf) goto L_1803b7f0d;
  { u64 a_ = M64((rbp + 0x17)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b7f17;
L_1803b7f0d:;
  M32((rdi + 0xf54)) = (u32)((u32)0x40400000u);
L_1803b7f17:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067832c)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b7fee;
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x7);
  rcx = (u64)0x1000000000ull;
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M64((rbp + 0xf)) = (u64)(rcx);
  r8 = rsi;
  rcx = (rbp + 0x17);
  M64((rbp + 0x7)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x8));
  { u64 a_ = rax, b_ = M64((rbp + 0xf)); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp + 0x1f)) = (u64)(rax);
  if (!zf) goto L_1803b7fdf;
  { u64 a_ = M64((rbp + 0x17)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b7fdf;
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x7);
  r8 = rsi;
  M64((rbp + 0x7)) = (u64)(r15);
  rcx = (rbp + 0x17);
  M64((rbp + 0xf)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x8));
  { u64 a_ = rax, b_ = M64((rbp + 0xf)); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_1803b7f9f;
  { u64 a_ = M64((rbp + 0x17)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b7fc2;
L_1803b7f9f:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b7fc2;
  M8((rdi + 0xe36)) = (u8)((u8)0x8u);
  rdx = (u32)((u32)0xfau);
  M64((rsi)) = (u64)(r15);
  M64((rsi + 0x8)) = (u64)(r15);
  goto L_1803b8405;
L_1803b7fc2:;
  rax = (u32)((u32)0x8u);
  M8((rdi + 0xe36)) = (u8)((u8)0xau);
  M16((rdi + 0xe42)) = (u16)((u16)rax);
  rdx = (u32)((u32)0xfau);
  goto L_1803b8405;
L_1803b7fdf:;
  rcx = rdi;
  M64((rsi)) = (u64)(r15);
  M64((rsi + 0x8)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b7fee:;
  rdx = (u32)((u32)0xfau);
  goto L_1803b8405;
L_1803b7ff8:;
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = (u32)(M32((r8)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)(M32((r8 + rcx * 4)));
  rcx = rdi;
  r8 = r8 + M64((rdx + r8 + 0x390));
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x64u);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M8((rdi + 0xe36)) = (u8)((u8)0x9u);
  rdx = (u32)((u32)r12);
  M16((rdi + 0xe40)) = (u16)((u16)rax);
  r8 = (u32)((rax + 0x3c));
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)r12);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b80ad;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b80ed;
L_1803b80ad:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  r14 = ((u64)&__ImageBase);
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rax = (u32)((u32)rax - 1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  rcx = (s64)(s32)(u32)rax;
  xmm2 = _mm_load_ss(MF((r14 + rcx * 4 + 0x7a8308 + ((u64)ext::DAT_1807a8308 - (u64)&__ImageBase - 0x7a8308))));
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  goto L_1803b80f4;
L_1803b80ed:;
  r14 = ((u64)&__ImageBase);
L_1803b80f4:;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b813c;
  r8 = rsi;
  rdx = (rbp + 0x17);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803b813c:;
  M8((rdi + 0x1177)) = (u8)((u8)0x2u);
  goto L_1803b814c;
L_1803b8145:;
  r14 = ((u64)&__ImageBase);
L_1803b814c:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b819c;
  rbx = M64((rdi + 0x1460));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)(M32((r14 + rax * 4 + 0x6aeeb0 + ((u64)ext::DAT_1806aeeb0 - (u64)&__ImageBase - 0x6aeeb0))));
  rcx = (u32)((r9 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_1803b819c:;
  M32((rdi + 0x10e0)) = (u32)(M32((rdi + 0x10e0)) | (u32)0x8000000u);
  r14 = (u32)((u32)0x27u);
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b81f4;
  r8 = rsi;
  rdx = (rbp + 0x17);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803b81f4:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b8208;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b8208:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067832c)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b824a;
  rax = M64((rdi + 0x11c8));
  rcx = (u64)0x1000000000ull;
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_1803b8234;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b824a;
L_1803b8234:;
  rcx = rdi;
  M64((rdi + 0x11c0)) = (u64)(rbx);
  M64((rdi + 0x11c8)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b824a:;
  rdx = (u32)((u32)0xc8u);
  goto L_1803b8405;
L_1803b8254:;
  rax = (u32)((u32)0xau);
  M8((rdi + 0xe36)) = (u8)((u8)0xbu);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  M32((rdi + 0xe18)) = (u32)((u32)0x3f800000u);
L_1803b8271:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rdi + 0xe3c)));
  rax = (u32)((rcx - F6LN30End()));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  if (!zf) goto L_1803b82c9;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b82a7;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b82c9;
L_1803b82a7:;
  M32((rdi + 0xe34)) = (u32)((u32)0x40201u);
  M16((rdi + 0x1174)) = (u16)((u16)r15);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803b82c9:;
  rax = (u32)(M16((rdi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)0xfu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b82e0;
  M32((rdi + 0xe18)) = (u32)((u32)0x3f99999au);
L_1803b82e0:;
  { u16 a_ = (u16)rax, b_ = (u16)0x8u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b82f0;
  M32((rdi + 0xe18)) = (u32)((u32)0x3fc00000u);
L_1803b82f0:;
  rax = M64((u64)ext::DAT_180b6b0d8);
  rbx = (u32)((u32)0x80000000u);
  { u64 a_ = rax, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_1803b830b;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ ^ b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (zf) goto L_1803b83b2;
  goto L_1803b830d;
L_1803b830b:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_1803b830d:;
  { u16 a_ = M16((rdi + 0xe42)), b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b8344;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b8344;
  rax = (u32)(M8((rdi + 0xe42)));
  M8((rdi + 0xe36)) = (u8)((u8)rax);
  M8((rdi + 0xe35)) = (u8)((u8)0xcu);
  M64((rdi + 0x11c0)) = (u64)(rbx);
  M64((rdi + 0x11c8)) = (u64)(rbx);
L_1803b8344:;
  { u16 a_ = M16((rdi + 0xe42)), b_ = (u16)0x8u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b837b;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b837b;
  rax = (u32)(M8((rdi + 0xe42)));
  M8((rdi + 0xe36)) = (u8)((u8)rax);
  M8((rdi + 0xe35)) = (u8)((u8)0xcu);
  M64((rdi + 0x11c0)) = (u64)(rbx);
  M64((rdi + 0x11c8)) = (u64)(rbx);
L_1803b837b:;
  rax = (u32)(M16((rdi + 0xe42)));
  rcx = (u32)((u32)0xfffdu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)r13);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b83b2;
  rax = (u32)(M8((rdi + 0xe42)));
  M8((rdi + 0xe36)) = (u8)((u8)rax);
  M8((rdi + 0xe35)) = (u8)((u8)0xcu);
  M64((rdi + 0x11c0)) = (u64)(rbx);
  M64((rdi + 0x11c8)) = (u64)(rbx);
L_1803b83b2:;
  rax = M64((u64)ext::DAT_180b6b0d8);
  rcx = (u64)0x1000000000ull;
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_1803b83cd;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b83e3;
L_1803b83cd:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x11c0)) = (u64)(rbx);
  M64((rdi + 0x11c8)) = (u64)(rbx);
L_1803b83e3:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a89d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  rdx = (u32)((u32)rbx);
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180672930))));
L_1803b83fd:;
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
L_1803b8405:;
  r15 = M64((rsp + 0x70));
  r13 = M64((rsp + 0x80));
  r12 = M64((rsp + 0xb8));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
L_1803b841f:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ad5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rax);
  rdx = (u32)((u32)r14);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803bbc90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0xe58)), b_ = (u32)0x14000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r14 = M64((rsp + 0x78));
  rsi = M64((rsp + 0xb0));
  rbx = M64((rsp + 0xa8));
  if (!zf) goto L_1803b84d3;
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b84aa;
  xmm0 = _mm_load_ss(MF((rdi + 0xec8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  xmm1 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm1 = _mm_mul_ss(xmm1, F6D(_mm_load_ss(MF((u64)ext::DAT_180671e08))));
  _mm_store_ss(MF((rdi + 0xec8)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xec0)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  _mm_store_ss(MF((rdi + 0xe48)), xmm1);
  _mm_store_ss(MF((rdi + 0xec0)), xmm0);
L_1803b84aa:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  rcx = rdi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xec8))));
  _mm_store_ss(MF((rdi + 0xec8)), xmm0);
  rsp = rsp + (u64)0x88ull;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803b84d3:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180671e04))));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  rsp = rsp + (u64)0x88ull;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803b7320)

// FUNCTION: MAIN 0x1803b8540
extern "C" __declspec(safebuffers) void FUN_1803b8540_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xa8ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  r8 = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  rdi = rcx;
  M64((rax + 0x10)) = (u64)(rbx);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  M64((rax + 0x18)) = (u64)(rsi);
  rbx = (u32)((u32)0x5u);
  M64((rax + 0x20)) = (u64)(r12);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rax - 0x18)) = (u64)(r13);
  r12 = (u32)((u32)rsi);
  M64((rax - 0x20)) = (u64)(r14);
  r13 = (u32)((u32)rbx);
  r14 = M64((rcx + 0x1110));
  M64((rax - 0x28)) = (u64)(r15);
  r15 = (u32)((u32)rsi);
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rdx = (s64)(s32)(u32)rax;
  rax = (u32)(M8((rcx + 0xe36)));
  xmm0 = _mm_load_ss(MF((r8 + rdx * 4 + 0x7a8240 + ((u64)ext::DAT_1807a8240 - (u64)&__ImageBase - 0x7a8240))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rcx + 0xb8))));
  _mm_store_ss(MF((rcx + 0xb8)), xmm0);
  { u32 a_ = (u32)rax, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803b8ec6;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm7);
  rcx = (u32)(M32((r8 + rax * 4 + 0x3b9938 + ((u64)ext::DAT_1803b9938 - (u64)&__ImageBase - 0x3b9938))));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3b85e6: goto L_1803b85e6; case 0x3b86bb: goto L_1803b86bb; case 0x3b8870: goto L_1803b8870; case 0x3b8a62: goto L_1803b8a62; case 0x3b8b3b: goto L_1803b8b3b; case 0x3b8cc6: goto L_1803b8cc6; case 0x3b8fc0: goto L_1803b8fc0; case 0x3b9083: goto L_1803b9083; case 0x3b9287: goto L_1803b9287; case 0x3b94a6: goto L_1803b94a6; case 0x3b9561: goto L_1803b9561; case 0x3b9763: goto L_1803b9763; default: LIFT_TRAP(); return; }
L_1803b85e6:;
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r13);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  r8 = rbx;
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x19);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  rcx = (rdi + 0x11c0);
  M64((rbp - 0x19)) = (u64)(rsi);
  M64((rbp - 0x11)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x11));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  M64((rdi + 0x11c8)) = (u64)(rax);
  M16((rdi + 0xe42)) = (u16)((u16)rsi);
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b86ad;
  r8 = r14;
  rdx = (rbp - 0x9);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  r8 = rax;
  rcx = M64((rdi + 0xa8));
  xmm3 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803b86ad:;
  M16((rdi + 0xe40)) = (u16)((u16)rsi);
  M8((rdi + 0x11ec)) = (u8)((u8)rsi);
L_1803b86bb:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5fu);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x19);
  rbx = (u32)((u32)0x80000000u);
  r8 = (u64)ext::DAT_180b6b0a0;
  rcx = (rbp - 0x9);
  M64((rbp - 0x11)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b8723;
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b8714;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b8723;
L_1803b8714:;
  rcx = rdi;
  M8((rdi + 0x11ec)) = (u8)((u8)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803aed60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b8723:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a78)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b8791;
  rdx = (u32)((u32)0x64u);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x19);
  rsi = (u64)0x1000000000ull;
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rbp - 0x9);
  M64((rbp - 0x11)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b878f;
  rcx = rdi;
  M8((rdi + 0x11ec)) = (u8)((u8)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b8ec1;
L_1803b878f:;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
L_1803b8791:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b8ec1;
  rdx = (u32)((u32)0x5fu);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x19);
  r8 = (u64)ext::DAT_180b6b0a0;
  M64((rbp - 0x11)) = (u64)(rbx);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b8c64;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cc9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rdi + 0x114a)));
  rdx = (u32)((u32)0x41u);
  rcx = M64((rdi + 0x1460));
  M16((rdi + 0x114e)) = (u16)((u16)rax);
  M16((rdi + 0x114a)) = (u16)((u16)rsi);
  r8 = (u32)((rdx - 0x3f));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_1803b8821:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  rdx = (rbp - 0x19);
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  M32((rdi + 0xf48)) = (u32)((u32)0x420c0000u);
  rcx = (rdi + 0x11c0);
  M64((rbp - 0x19)) = (u64)(rsi);
  M64((rbp - 0x11)) = (u64)(rsi);
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_18067292c))));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x11));
  M64((rdi + 0x11c8)) = (u64)(rax);
  goto L_1803b9201;
L_1803b8870:;
  r8 = (u32)((s32)(s16)M16((rdi + 0x114e)));
  rdx = (u32)((u32)0x12cu);
  rcx = rdi;
  r15 = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803a9570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  r12 = (u32)((u32)rax);
  M32((rdi + 0x10e0)) = (u32)(M32((rdi + 0x10e0)) | (u32)0x8000000u);
  rsi = (u64)0x1000000000ull;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806799c4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b8903;
  rdx = (u32)((r15 + 0x5e));
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x19);
  r8 = (u64)ext::DAT_180b6b0d0;
  M64((rbp - 0x11)) = (u64)(rsi);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b8903;
  rcx = rdi;
  M8((rdi + 0x11ec)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b8ec1;
L_1803b8903:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679ccc));
  rbx = (u32)((u32)0x80000000u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xf48))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803b895e;
  rdx = (u32)((u32)0x5fu);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x19);
  r8 = (u64)ext::DAT_180b6b0a0;
  M64((rbp - 0x11)) = (u64)(rbx);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b895e;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M16((rdi + 0x114a)) = (u16)((u16)r14);
L_1803b895e:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b8ec1;
  rdx = (u32)((u32)0x5fu);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x19);
  r8 = (u64)ext::DAT_180b6b0a0;
  M64((rbp - 0x11)) = (u64)(rbx);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b8a56;
  rdx = (u32)((u32)0x5fu);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r8 = (rdi + 0x11c0);
  r9 = (rbp - 0x19);
  M64((rbp - 0x11)) = (u64)(rbx);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b8a56;
  rdx = (u32)((u32)0x64u);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x19);
  r8 = (u64)ext::DAT_180b6b0a0;
  M64((rbp - 0x11)) = (u64)(rsi);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x11ec)) = (u8)((u8)0x1u);
  rcx = rdi;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b8ebc;
L_1803b8a2e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b8a49;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b8ec1;
L_1803b8a49:;
  M16((rdi + 0x1174)) = (u16)((u16)r13);
  goto L_1803b9848;
L_1803b8a56:;
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  goto L_1803b8ec1;
L_1803b8a62:;
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u32)0x1u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r13);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  r8 = rbx;
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x19);
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  rcx = (rdi + 0x11c0);
  M64((rbp - 0x19)) = (u64)(rsi);
  M64((rbp - 0x11)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x11));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  M64((rdi + 0x11c8)) = (u64)(rax);
  rax = (u32)((u32)0x4u);
  M16((rdi + 0xe42)) = (u16)((u16)rax);
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b8b34;
  r8 = r14;
  rdx = (rbp - 0x9);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  r8 = rax;
  rcx = M64((rdi + 0xa8));
  xmm3 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803b8b34:;
  M16((rdi + 0xe40)) = (u16)((u16)rsi);
L_1803b8b3b:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5fu);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x19);
  rbx = (u32)((u32)0x80000000u);
  r8 = (u64)ext::DAT_180b6b0a0;
  rcx = (rbp - 0x9);
  M64((rbp - 0x11)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b8ba3;
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b8b94;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b8ba3;
L_1803b8b94:;
  rcx = rdi;
  M8((rdi + 0x11ec)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803aed60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b8ba3:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a78)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b8c11;
  rdx = (u32)((u32)0x64u);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x19);
  rsi = (u64)0x1000000000ull;
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rbp - 0x9);
  M64((rbp - 0x11)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b8c0f;
  rcx = rdi;
  M8((rdi + 0x11ec)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b8ec1;
L_1803b8c0f:;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
L_1803b8c11:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b8ec1;
  rdx = (u32)((u32)0x5fu);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x19);
  r8 = (u64)ext::DAT_180b6b0a0;
  M64((rbp - 0x11)) = (u64)(rbx);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b8c88;
L_1803b8c64:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
L_1803b8c6c:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067f8b0)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b8ec1;
  M32((rdi + 0xf48)) = (u32)((u32)0x41e80000u);
  goto L_1803b8ec1;
L_1803b8c88:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cc9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rdi + 0x114a)));
  rdx = (u32)((u32)0x41u);
  rcx = M64((rdi + 0x1460));
  M16((rdi + 0x114e)) = (u16)((u16)rax);
  M16((rdi + 0x114a)) = (u16)((u16)rsi);
  r8 = (u32)((rdx - 0x3f));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)r13);
  goto L_1803b8821;
L_1803b8cc6:;
  r15 = (u32)((u32)0x6u);
  rcx = (u32)((u8)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s16)M16((rdi + 0x114e)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x27u);
  rdx = (u32)((u32)0x12cu);
  r15 = (u32)(zf ? (u32)rcx : (u32)r15);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a9570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  r12 = (u32)((u32)rax);
  M32((rdi + 0x10e0)) = (u32)(M32((rdi + 0x10e0)) | (u32)0x8000000u);
  rsi = (u64)0x1000000000ull;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806799c4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b8d80;
  rdx = (u32)((u32)0x64u);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x19);
  r8 = (u64)ext::DAT_180b6b0d0;
  M64((rbp - 0x11)) = (u64)(rsi);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x1)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b8d57;
  { u64 a_ = M64((rbp - 0x9)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b8d80;
L_1803b8d57:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x6u);
  M8((rdi + 0x11ec)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b8d70;
  M8((rdi + 0x11ec)) = (u8)((u8)0x2u);
L_1803b8d70:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b8ec1;
L_1803b8d80:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679ccc));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xf48))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rbx = (u32)((u32)0x80000000u);
  if ((cf | zf)) goto L_1803b8dce;
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x9);
  r8 = (u64)ext::DAT_180b6b0a0;
  M64((rbp - 0x9)) = (u64)(r14);
  rcx = (rbp - 0x19);
  M64((rbp - 0x1)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x11)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b8dce;
  { u64 a_ = M64((rbp - 0x19)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b8dce;
  M16((rdi + 0x114a)) = (u16)((u16)r14);
L_1803b8dce:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b8ec1;
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x9);
  r8 = (u64)ext::DAT_180b6b0a0;
  M64((rbp - 0x9)) = (u64)(r14);
  rcx = (rbp - 0x19);
  M64((rbp - 0x1)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x11)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b8e3c;
  { u64 a_ = M64((rbp - 0x19)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b8e3c;
  rdx = (u32)(M8((rbp + 0x67)));
  r8 = (rdi + 0x11c0);
  r9 = (rbp - 0x9);
  M64((rbp - 0x9)) = (u64)(r14);
  rcx = (rbp - 0x19);
  M64((rbp - 0x1)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x11)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b8e3c;
  { u64 a_ = M64((rbp - 0x19)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b8e50;
L_1803b8e3c:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b8e50;
  M8((rdi + 0xe36)) = (u8)((u8)0x6u);
  goto L_1803b8ec1;
L_1803b8e50:;
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x9);
  r8 = (u64)ext::DAT_180b6b0a0;
  M64((rbp - 0x9)) = (u64)(r14);
  rcx = (rbp - 0x19);
  M64((rbp - 0x1)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x11)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b8ea0;
  { u64 a_ = M64((rbp - 0x19)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b8ea0;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x6u);
  M8((rdi + 0x11ec)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b8e98;
  M8((rdi + 0x11ec)) = (u8)((u8)0x2u);
L_1803b8e98:;
  rcx = rdi;
  goto L_1803b8a2e;
L_1803b8ea0:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x6u);
  M8((rdi + 0x11ec)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b8eb9;
  M8((rdi + 0x11ec)) = (u8)((u8)0x2u);
L_1803b8eb9:;
  rcx = rdi;
L_1803b8ebc:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b8ec1:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
L_1803b8ec6:;
  rdx = (u32)((u32)0x80u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  r14 = M64((rsp + 0x98));
  rsi = M64((rsp + 0xd0));
  rbx = M64((rsp + 0xc8));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b8f4f;
  rax = (u32)(M8((rdi + 0xe36)));
  { u8 a_ = (u8)rax, b_ = (u8)0xbu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803b8f4f;
  rax = (u32)((u8)rax);
  rcx = (u32)((u32)0x924u);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u32)rax) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803b8f4f;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)r12);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ad730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0x1460));
  r9 = (u32)((u32)rax);
  r8 = (u32)((u32)r15);
  M32((rsp + 0x20)) = (u32)((u32)r13);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a9390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b8f4f;
  xmm0 = _mm_load_ss(MF((rdi + 0xe10)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi + 0xe10)), xmm0);
L_1803b8f4f:;
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u32)((u32)0x111u);
  r15 = M64((rsp + 0x90));
  r13 = M64((rsp + 0xa0));
  r12 = M64((rsp + 0xd8));
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b9867;
  rcx = (u32)((u32)0x306u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b9867;
  rcx = (u32)((u32)0x309u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b9867;
  xmm1 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm0 = xmm1;
  xmm1 = _mm_mul_ss(xmm1, F6D(_mm_load_ss(MF((u64)ext::DAT_180675a38))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xec8))));
  _mm_store_ss(MF((rdi + 0xe48)), xmm1);
  goto L_1803b990e;
L_1803b8fc0:;
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u32)0x2u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r13);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  r8 = rbx;
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  rax = (u32)((u32)0x7u);
  M8((rdi + 0xe36)) = (u8)((u8)0x7u);
  M64((rdi + 0x11c0)) = (u64)(rsi);
  M64((rdi + 0x11c8)) = (u64)(rsi);
  M16((rdi + 0xe42)) = (u16)((u16)rax);
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b907c;
  r8 = r14;
  rdx = (rbp - 0x9);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  r8 = rax;
  rcx = M64((rdi + 0xa8));
  xmm3 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803b907c:;
  M16((rdi + 0xe40)) = (u16)((u16)rsi);
L_1803b9083:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x9);
  rbx = (u32)((u32)0x80000000u);
  M64((rbp - 0x9)) = (u64)(rsi);
  r8 = (u64)ext::DAT_180b6b0a0;
  M64((rbp - 0x1)) = (u64)(rbx);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x11)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b90bd;
  { u64 a_ = M64((rbp - 0x19)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b90de;
L_1803b90bd:;
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b90cf;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b90de;
L_1803b90cf:;
  rcx = rdi;
  M8((rdi + 0x11ec)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803aed60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b90de:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a78)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b913f;
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x9);
  M64((rbp - 0x9)) = (u64)(rsi);
  r8 = (u64)ext::DAT_180b6b0d0;
  rsi = (u64)0x1000000000ull;
  rcx = (rbp - 0x19);
  M64((rbp - 0x1)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x11)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b9126;
  { u64 a_ = M64((rbp - 0x19)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b913d;
L_1803b9126:;
  rcx = rdi;
  M8((rdi + 0x11ec)) = (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b8ec1;
L_1803b913d:;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
L_1803b913f:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b8ec1;
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x9);
  r8 = (u64)ext::DAT_180b6b0a0;
  M64((rbp - 0x9)) = (u64)(rsi);
  rcx = (rbp - 0x19);
  M64((rbp - 0x1)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x11)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b8c64;
  { u64 a_ = M64((rbp - 0x19)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b8c64;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cc9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rdi + 0x114a)));
  rdx = (u32)((u32)0x41u);
  rcx = M64((rdi + 0x1460));
  M16((rdi + 0x114e)) = (u16)((u16)rax);
  M16((rdi + 0x114a)) = (u16)((u16)rsi);
  r8 = (u32)((rdx - 0x3f));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  M8((rdi + 0x1177)) = (u8)((u8)0x6u);
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  M8((rdi + 0xe36)) = (u8)((u8)0x8u);
  M32((rdi + 0xf48)) = (u32)((u32)0x420c0000u);
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_18067292c))));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  M64((rdi + 0x11c0)) = (u64)(rsi);
  M64((rdi + 0x11c8)) = (u64)(rsi);
L_1803b9201:;
  rcx = rdi;
  M32((rdi + 0xf50)) = (u32)((u32)0x1u);
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803acdd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b9260;
  r8 = r14;
  rdx = (rbp - 0x9);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  r8 = rax;
  rcx = M64((rdi + 0xa8));
  xmm3 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803b9260:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803b8ec1;
L_1803b9287:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x7u);
  r15 = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s16)M16((rdi + 0x114e)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x27u);
  rdx = (u32)((u32)0x1c2u);
  r15 = (u32)(zf ? (u32)rcx : (u32)r15);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a9570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M32((rdi + 0x10e0)) = (u32)(M32((rdi + 0x10e0)) | (u32)0x8000000u);
  r12 = (u32)((u32)rax);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806799c4)))); cf = (u8)(c_ & 1); }
  rsi = (u64)0x1000000000ull;
  if (cf) goto L_1803b9340;
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x19);
  r8 = (u64)ext::DAT_180b6b0d0;
  M64((rbp - 0x19)) = (u64)(r14);
  rcx = (rbp - 0x9);
  M64((rbp - 0x11)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x11));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6b0d8); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp - 0x1)) = (u64)(rax);
  if (!zf) goto L_1803b9317;
  { u64 a_ = M64((rbp - 0x9)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b9340;
L_1803b9317:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x7u);
  M8((rdi + 0x11ec)) = (u8)((u8)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b9330;
  M8((rdi + 0x11ec)) = (u8)((u8)0x3u);
L_1803b9330:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b8ec1;
L_1803b9340:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679ccc));
  rbx = (u32)((u32)0x80000000u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xf48))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803b9397;
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x19);
  r8 = (u64)ext::DAT_180b6b0a0;
  M64((rbp - 0x19)) = (u64)(r14);
  rcx = (rbp - 0x9);
  M64((rbp - 0x11)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x11));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6b0a8); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp - 0x1)) = (u64)(rax);
  if (!zf) goto L_1803b9397;
  { u64 a_ = M64((rbp - 0x9)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b9397;
  M16((rdi + 0x114a)) = (u16)((u16)r14);
L_1803b9397:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b8ec1;
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x19);
  r8 = (u64)ext::DAT_180b6b0a0;
  M64((rbp - 0x19)) = (u64)(r14);
  rcx = (rbp - 0x9);
  M64((rbp - 0x11)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x11));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6b0a8); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp - 0x1)) = (u64)(rax);
  if (!zf) goto L_1803b9419;
  { u64 a_ = M64((rbp - 0x9)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b9419;
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x19);
  r8 = (rdi + 0x11c0);
  M64((rbp - 0x19)) = (u64)(r14);
  rcx = (rbp - 0x9);
  M64((rbp - 0x11)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x11c8));
  { u64 a_ = rax, b_ = M64((rbp - 0x11)); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp - 0x1)) = (u64)(rax);
  if (!zf) goto L_1803b9419;
  { u64 a_ = M64((rbp - 0x9)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b9430;
L_1803b9419:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b9430;
  M8((rdi + 0xe36)) = (u8)((u8)0x9u);
  goto L_1803b8ec1;
L_1803b9430:;
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x19);
  r8 = (u64)ext::DAT_180b6b0a0;
  M64((rbp - 0x19)) = (u64)(r14);
  rcx = (rbp - 0x9);
  M64((rbp - 0x11)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x11));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6b0a8); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_1803b9484;
  { u64 a_ = M64((rbp - 0x9)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b9484;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x7u);
  M8((rdi + 0x11ec)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b947c;
  M8((rdi + 0x11ec)) = (u8)((u8)0x3u);
L_1803b947c:;
  rcx = rdi;
  goto L_1803b8a2e;
L_1803b9484:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x7u);
  M8((rdi + 0x11ec)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b8eb9;
  M8((rdi + 0x11ec)) = (u8)((u8)0x3u);
  goto L_1803b8eb9;
L_1803b94a6:;
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u32)0x3u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r13);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  r8 = rbx;
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0xau);
  rax = (u32)((u32)0x7u);
  M64((rdi + 0x11c0)) = (u64)(rsi);
  M64((rdi + 0x11c8)) = (u64)(rsi);
  M16((rdi + 0xe42)) = (u16)((u16)rax);
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b955a;
  r8 = r14;
  rdx = (rbp - 0x9);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  r8 = rax;
  rcx = M64((rdi + 0xa8));
  xmm3 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803b955a:;
  M16((rdi + 0xe40)) = (u16)((u16)rsi);
L_1803b9561:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x19);
  rbx = (u32)((u32)0x80000000u);
  M64((rbp - 0x19)) = (u64)(rsi);
  r8 = (u64)ext::DAT_180b6b0a0;
  M64((rbp - 0x11)) = (u64)(rbx);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x11));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6b0a8); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp - 0x1)) = (u64)(rax);
  if (!zf) goto L_1803b95a6;
  { u64 a_ = M64((rbp - 0x9)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b95c7;
L_1803b95a6:;
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b95b8;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b95c7;
L_1803b95b8:;
  rcx = rdi;
  M8((rdi + 0x11ec)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803aed60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b95c7:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a78)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b9611;
  rax = M64((u64)ext::DAT_180b6b0d8);
  rsi = (u64)0x1000000000ull;
  { u64 a_ = rax, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp - 0x1)) = (u64)(rax);
  if (!zf) goto L_1803b95f8;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ ^ b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_1803b9611;
  goto L_1803b95fa;
L_1803b95f8:;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
L_1803b95fa:;
  rcx = rdi;
  M8((rdi + 0x11ec)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b8ec1;
L_1803b9611:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b8ec1;
  rax = M64((u64)ext::DAT_180b6b0a8);
  { u64 a_ = rax, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp - 0x1)) = (u64)(rax);
  if (!zf) goto L_1803b8c6c;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b8c6c;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cc9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rdi + 0x114a)));
  rdx = (u32)((rsi + 0x41));
  rcx = M64((rdi + 0x1460));
  r8 = (u32)((rsi + 0x2));
  M16((rdi + 0x114e)) = (u16)((u16)rax);
  M16((rdi + 0x114a)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  rcx = rdi;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  M8((rdi + 0x11ec)) = (u8)((u8)r12);
  M8((rdi + 0x1177)) = (u8)((u8)0x7u);
  M8((rdi + 0xe36)) = (u8)((u8)0xbu);
  M32((rdi + 0xf48)) = (u32)((u32)0x420c0000u);
  M32((rdi + 0xf50)) = (u32)((u32)0x1u);
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_18067292c))));
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803acdd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b9711;
  r8 = r14;
  rdx = (rbp - 0x9);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  r8 = rax;
  rcx = M64((rdi + 0xa8));
  xmm3 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803b9711:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s16)M16((rdi + 0x114e)));
  rdx = (u32)((u32)0x12cu);
  rcx = rdi;
  M8((rdi + 0x1450)) = (u8)((u8)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1803a9570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rdi + 0xe10)), xmm0);
  goto L_1803b8ec1;
L_1803b9763:;
  M32((rdi + 0x10e0)) = (u32)(M32((rdi + 0x10e0)) | (u32)0x8000000u);
  r13 = (u32)((u32)0x3u);
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  rsi = (u64)0x1000000000ull;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806799c4)))); cf = (u8)(c_ & 1); }
  r15 = (u32)((r13 + 0x24));
  r12 = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0xe10)))));
  if (cf) goto L_1803b97c3;
  rax = M64((u64)ext::DAT_180b6b0d8);
  { u64 a_ = rax, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_1803b97ae;
  { u32 a_ = (u32)r14, b_ = (u32)r14; u32 r_ = (u32)(a_ ^ b_); zf = r_ == 0; r14 = (u32)(r_); }
  if (zf) goto L_1803b97c6;
  goto L_1803b97b1;
L_1803b97ae:;
  r14 = (u32)((u32)r14 ^ (u32)r14);
L_1803b97b1:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b8ec1;
  goto L_1803b97c6;
L_1803b97c3:;
  r14 = (u32)((u32)r14 ^ (u32)r14);
L_1803b97c6:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679ccc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xf48))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803b97fa;
  rax = M64((u64)ext::DAT_180b6b0a8);
  rbx = (u32)((u32)0x80000000u);
  { u64 a_ = rax, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  rbx = (u32)((u32)0x5u);
  if (!zf) goto L_1803b97fa;
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b97fa;
  M16((rdi + 0x114a)) = (u16)((u16)r14);
L_1803b97fa:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b8ec1;
  rax = M64((u64)ext::DAT_180b6b0a8);
  { u64 a_ = rax, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_1803b8eb9;
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b8eb9;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b9841;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b8ec1;
L_1803b9841:;
  M16((rdi + 0x1174)) = (u16)((u16)rbx);
L_1803b9848:;
  M32((rdi + 0xe34)) = (u32)((u32)0x40201u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  goto L_1803b8ec1;
L_1803b9867:;
  { u8 a_ = M8((rdi + 0xf90)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b98af;
  xmm0 = _mm_load_ss(MF((rdi + 0xec0)));
  xmm1 = _mm_load_ss(MF((rdi + 0xec4)));
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  _mm_store_ss(MF((rdi + 0xec0)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xec8)));
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  _mm_store_ss(MF((rdi + 0xec4)), xmm1);
  _mm_store_ss(MF((rdi + 0xec8)), xmm0);
L_1803b98af:;
  { u64 a_ = M64((rdi + 0x1000)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b9916;
  { u64 a_ = M64((rdi + 0xff0)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b9916;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xff8))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1803b9916;
  if (!zf) goto L_1803b9916;
  xmm0 = _mm_load_ss(MF((rdi + 0xec0)));
  xmm1 = _mm_load_ss(MF((rdi + 0xec4)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  _mm_store_ss(MF((rdi + 0xec0)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xec8)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi + 0xec4)), xmm1);
L_1803b990e:;
  _mm_store_ss(MF((rdi + 0xec8)), xmm0);
L_1803b9916:;
  rcx = rdi;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0xa8ull;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803b8540)

// FUNCTION: MAIN 0x1803b9970
extern "C" __declspec(safebuffers) void FUN_1803b9970_lbody(LiftRegs *io_, const u64 *q_)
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
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_1803b9a64;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803b9999;
L_1803b998f:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803b9999:;
  { u8 a_ = M8((rcx + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b998f;
  rdx = (u32)((u32)0x5fu);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x50)));
  r9 = (rsp + 0x20);
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b0d8);
  rcx = (rsp + 0x30);
  rax = rax & M64((rsp + 0x28));
  M64((rsp + 0x38)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b9a4f;
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679ccc)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b9a4f;
  rdx = (u32)((u32)0x5fu);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x30));
  rcx = (rsp + 0x30);
  M64((rbx + 0x11c0)) = (u64)(M64((rbx + 0x11c0)) | rax);
  rdx = (u32)((u32)0x5fu);
  rax = M64((rsp + 0x38));
  M64((rbx + 0x11c8)) = (u64)(M64((rbx + 0x11c8)) | rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x30));
  M64((rbx + 0x11d0)) = (u64)(M64((rbx + 0x11d0)) | rax);
  rax = M64((rsp + 0x38));
  M64((rbx + 0x11d8)) = (u64)(M64((rbx + 0x11d8)) | rax);
L_1803b9a4f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a89d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ae7f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803b9a64:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803b9970)

// FUNCTION: MAIN 0x1803b9a70
extern "C" __declspec(safebuffers) void FUN_1803b9a70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = rsp;
  rsp = rsp - (u64)0x80ull;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  r12 = (u32)((u32)r12 ^ (u32)r12);
  r15 = M64((rcx + 0x1110));
  rax = (u32)((u32)rax - 1);
  r14 = M64((rcx + 0x1460));
  rdi = rcx;
  rdx = (s64)(s32)(u32)rax;
  rbx = (u32)((u32)r12);
  rax = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  rsi = (u32)((r12 + 0x28));
  r13 = (u32)((r12 + 0x27));
  xmm0 = _mm_load_ss(MF((rax + rdx * 4 + 0x7a8240 + ((u64)ext::DAT_1807a8240 - (u64)&__ImageBase - 0x7a8240))));
  rax = (u32)((u32)0x1fu);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rcx + 0xb8))));
  rdx = (u32)((u32)0x20u);
  _mm_store_ss(MF((rcx + 0xb8)), xmm0);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rbx = (u32)((cf | zf) ? (u32)rax : (u32)rbx);
  rax = (u32)((rcx - 0x2));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)((rcx - 0x4));
  rbx = (u32)((cf | zf) ? (u32)rdx : (u32)rbx);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rdx = (u32)((u32)0x21u);
  rbx = (u32)((cf | zf) ? (u32)rdx : (u32)rbx);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx - (u8)0x6u);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803b9b2d;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x3u);
  rbx = (u32)((rsi - 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)(zf ? (u32)r13 : (u32)rbx);
L_1803b9b2d:;
  rcx = (u32)(M8((rdi + 0xe36)));
  rax = (u32)((rcx - 0x8));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803b9b43;
  rbx = (u32)((u32)0x23u);
  rsi = (u32)((rbx + 0xf));
L_1803b9b43:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx - (u8)0xau);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803b9b62;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x4u);
  rbx = (u32)((u32)0x24u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rsi = (u32)((u32)0x32u);
  rbx = (u32)(zf ? (u32)r13 : (u32)rbx);
L_1803b9b62:;
  rcx = (u32)(M8((rdi + 0xe36)));
  rax = (u32)((rcx - 0xc));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803b9b78;
  rbx = (u32)((u32)0x25u);
  rsi = (u32)((rbx + 0x17));
L_1803b9b78:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx - (u8)0xeu);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803b9b88;
  rbx = (u32)((u32)r13);
  rsi = (u32)((u32)0x3cu);
L_1803b9b88:;
  rax = (u32)(M8((rdi + 0x11e9)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b9b9b;
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());
  M8((rdi + 0x11e9)) = (u8)((u8)rax);
L_1803b9b9b:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rsi);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ad8d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rax);
  rdx = (u32)((u32)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803bbc90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xf78));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b9bd8;
  M64((rdi + 0x1110)) = (u64)(rcx);
  r15 = rcx;
  rcx = (u32)(M8((u64)ext::DAT_180b6ac44));
  M8((rdi + 0x1144)) = (u8)((u8)rcx);
L_1803b9bd8:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a88));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b9cd7;
  rax = (u32)(M8((rdi + 0x11ea)));
  M8((rdi + 0x11e9)) = (u8)(M8((rdi + 0x11e9)) + (u8)rax);
  xmm0 = _mm_load_ss(MF((r14 + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672ed8)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b9c13;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b9c13;
  M8((rdi + 0x11ea)) = (u8)((u8)r12);
L_1803b9c13:;
  M8((rdi + 0x11eb)) = (u8)(M8((rdi + 0x11eb)) + 1);
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b9cd7;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679cc0));
  r8 = M64((r15 + 0xa8));
  xmm3 = xmm6;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dacb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b9cd7;
  rax = M64((r15));
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x200u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803b9c96;
  rax = M64((r15));
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2ffu);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803b9c96;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r15));
  rdx = (rbp - 0x40);
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((rax + 0x138)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x40);
  goto L_1803b9c9d;
L_1803b9c96:;
  rdx = M64((r15 + 0xa8));
L_1803b9c9d:;
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  r8 = (rbp - 0x30);
  rcx = M64((rdi + 0xa8));
  xmm3 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803b9cd7:;
  rdx = (u32)((u32)0x5fu);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x30);
  r13 = (u32)((u32)0x80000000u);
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rbp - 0x40);
  M64((rbp - 0x28)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b9d51;
  rdx = (u32)((u32)0x5fu);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6b0a0;
  M64((rbp - 0x28)) = (u64)(r13);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  if (F6LTick30())
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b9d58;
L_1803b9d51:;
  M8((rdi + 0x11ea)) = (u8)(M8((rdi + 0x11ea)) + (u8)0x3u);
L_1803b9d58:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u8 a_ = M8((rdi + 0x11e9)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803b9eb6;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rbx = M64((rdi + 0x1460));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b9d88;
  rcx = (u32)((u32)0x10u);
  goto L_1803b9da6;
L_1803b9d88:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043abe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043afe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x10u);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((u32)0xeu);
  rdx = (u32)(!zf ? (u32)rcx : (u32)rdx);
  rcx = (u32)((u32)rdx);
L_1803b9da6:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rdx = (u32)((u32)rcx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = rbx;
  rcx = (u32)((r9 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r14 + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672ed8)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b9eb6;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b9eb6;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803b9dfd;
  M32((rdi + 0xf48)) = (u32)((u32)r12);
  goto L_1803b9e09;
L_1803b9dfd:;
  xmm0 = _mm_sub_ss(xmm0, F6K(xmm6));
  _mm_store_ss(MF((rdi + 0xf48)), xmm0);
L_1803b9e09:;
  rdx = (u32)((u32)0x5fu);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6b0d0;
  M64((rbp - 0x28)) = (u64)(r13);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803b9e7d;
  rdx = (u32)((u32)0x5fu);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6b0a0;
  M64((rbp - 0x28)) = (u64)(r13);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803b9e84;
L_1803b9e7d:;
  M8((rdi + 0x11ea)) = (u8)(M8((rdi + 0x11ea)) + (u8)0x2u);
L_1803b9e84:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r14 + 0xf48)));
  rcx = r14;
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e14))));
  _mm_store_ss(MF((r14 + 0xf48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803b9eb6:;
  rax = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803bb839;
  rdx = ((u64)&__ImageBase);
  rsi = (u32)((u32)0x5u);
  rcx = (u32)(M32((rdx + rax * 4 + 0x3bb884 + ((u64)ext::DAT_1803bb884 - (u64)&__ImageBase - 0x3bb884))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3b9ede: goto L_1803b9ede; case 0x3ba07d: goto L_1803ba07d; case 0x3ba238: goto L_1803ba238; case 0x3ba38d: goto L_1803ba38d; case 0x3ba565: goto L_1803ba565; case 0x3ba6c0: goto L_1803ba6c0; case 0x3ba84d: goto L_1803ba84d; case 0x3ba9a8: goto L_1803ba9a8; case 0x3bab26: goto L_1803bab26; case 0x3bac8a: goto L_1803bac8a; case 0x3bae08: goto L_1803bae08; case 0x3baf6a: goto L_1803baf6a; case 0x3bb083: goto L_1803bb083; case 0x3bb1e5: goto L_1803bb1e5; case 0x3bb345: goto L_1803bb345; case 0x3bb4a7: goto L_1803bb4a7; case 0x3bb5fc: goto L_1803bb5fc; case 0x3bb60a: goto L_1803bb60a; default: LIFT_TRAP(); return; }
L_1803b9ede:;
  rax = (u32)(M8((rdi + 0x1171)));
  rdx = (u32)((u32)0x4u);
  rcx = M64((rdi + 0x1460));
  M8((rdi + 0x1172)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u32)0x4u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r12);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rdx = rax;
  r9 = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r8 = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1460));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d25f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x40);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  rcx = (rdi + 0x11c0);
  M64((rbp - 0x40)) = (u64)(r12);
  M64((rbp - 0x38)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x38));
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r12);
  r8 = (u32)((u32)0xa0u);
  M64((rdi + 0x11c8)) = (u64)(rax);
  r9 = rdi;
  M32((rsp + 0x28)) = (u32)((u32)r12);
  rdx = (u32)((u32)0x4u);
  M16((rdi + 0xe42)) = (u16)((u16)r12);
  M32((rsp + 0x20)) = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x30)) = (u32)((u32)r12);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r12);
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe54)) = (u32)((u32)r12);
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ba017;
  r8 = r15;
  rdx = (rbp - 0x30);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806827c4));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803ba017:;
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ba029;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ba066;
L_1803ba029:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rax = (u32)((u32)rax - 1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  rcx = (s64)(s32)(u32)rax;
  rax = ((u64)&__ImageBase);
  xmm2 = _mm_load_ss(MF((rax + rcx * 4 + 0x7a8308 + ((u64)ext::DAT_1807a8308 - (u64)&__ImageBase - 0x7a8308))));
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803ba066:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a8c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x11e9)) = (u16)((u16)r12);
  M8((rdi + 0x11eb)) = (u8)((u8)r12);
L_1803ba07d:;
  M32((rdi + 0x10e0)) = (u32)(M32((rdi + 0x10e0)) | (u32)0x8000000u);
  rcx = (rbp - 0x30);
  rdx = (u32)((u32)0x5fu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6b0d0;
  M64((rbp - 0x28)) = (u64)(r13);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ba0e4;
  xmm0 = _mm_load_ss(MF((r14 + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803ba0e4;
  M32((rdi + 0xf54)) = (u32)((u32)0x40400000u);
  M32((r14 + 0xf54)) = (u32)((u32)0x40400000u);
L_1803ba0e4:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ba196;
  rdx = (u32)((u32)0x5fu);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x30);
  r8 = (rdi + 0x11c0);
  M64((rbp - 0x28)) = (u64)(r13);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ba15b;
  rdx = (rbp - 0x40);
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  rcx = (rdi + 0x11c0);
  M64((rbp - 0x40)) = (u64)(r12);
  M64((rbp - 0x38)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x38));
  M64((rdi + 0x11c8)) = (u64)(rax);
  goto L_1803ba196;
L_1803ba15b:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ba175;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ba196;
L_1803ba175:;
  M32((rdi + 0xe34)) = (u32)((u32)0x40201u);
  M16((rdi + 0x1174)) = (u16)((u16)rsi);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803ba196:;
  rdx = (u32)((u32)0x64u);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x30);
  rcx = (u64)0x1000000000ull;
  r8 = (rdi + 0x11c0);
  M64((rbp - 0x28)) = (u64)(rcx);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ba206;
  rdx = (rbp - 0x40);
  M64((rbp - 0x40)) = (u64)(r12);
  rcx = (rdi + 0x11c0);
  M64((rbp - 0x38)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x38));
  rcx = rdi;
  M64((rdi + 0x11c8)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803ba206:;
  { u8 a_ = M8((rdi + 0xe58)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_1806af004))));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  if (zf) goto L_1803bb839;
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180671e0c))));
  goto L_1803bb831;
L_1803ba238:;
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u32)rsi);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r12);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rdx = rax;
  r9 = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r8 = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1460));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d25f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r12);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xa0u);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r12);
  rdx = (u32)((u32)0x4u);
  M16((rdi + 0x11e9)) = (u16)((u16)r12);
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x1u);
  M32((rsp + 0x30)) = (u32)((u32)r12);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r12);
  rdx = (u32)((r8 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ba336;
  r8 = r15;
  rdx = (rbp - 0x30);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806827c4));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803ba336:;
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ba348;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ba385;
L_1803ba348:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rax = (u32)((u32)rax - 1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  rcx = (s64)(s32)(u32)rax;
  rax = ((u64)&__ImageBase);
  xmm2 = _mm_load_ss(MF((rax + rcx * 4 + 0x7a8308 + ((u64)ext::DAT_1807a8308 - (u64)&__ImageBase - 0x7a8308))));
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803ba385:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a8c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803ba38d:;
  M32((rdi + 0x10e0)) = (u32)(M32((rdi + 0x10e0)) | (u32)0x8000000u);
  rcx = (rbp - 0x30);
  rdx = (u32)((u32)0x5fu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6b0d0;
  M64((rbp - 0x28)) = (u64)(r13);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803ba40b;
  rdx = (u32)((u32)0x5fu);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6b0a0;
  M64((rbp - 0x28)) = (u64)(r13);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ba42e;
L_1803ba40b:;
  xmm0 = _mm_load_ss(MF((r14 + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803ba42e;
  M32((rdi + 0xf54)) = (u32)((u32)0x40400000u);
  M32((r14 + 0xf54)) = (u32)((u32)0x40400000u);
L_1803ba42e:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ba4e0;
  rdx = (u32)((u32)0x5fu);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x30);
  r8 = (rdi + 0x11c0);
  M64((rbp - 0x28)) = (u64)(r13);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ba4a5;
  rdx = (rbp - 0x40);
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  rcx = (rdi + 0x11c0);
  M64((rbp - 0x40)) = (u64)(r12);
  M64((rbp - 0x38)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x38));
  M64((rdi + 0x11c8)) = (u64)(rax);
  goto L_1803ba4e0;
L_1803ba4a5:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ba4bf;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ba4e0;
L_1803ba4bf:;
  M32((rdi + 0xe34)) = (u32)((u32)0x40201u);
  M16((rdi + 0x1174)) = (u16)((u16)rsi);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803ba4e0:;
  rdx = (u32)((u32)0x64u);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x30);
  rcx = (u64)0x1000000000ull;
  r8 = (rdi + 0x11c0);
  M64((rbp - 0x28)) = (u64)(rcx);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ba550;
  rdx = (rbp - 0x40);
  M64((rbp - 0x40)) = (u64)(r12);
  rcx = (rdi + 0x11c0);
  M64((rbp - 0x38)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x38));
  rcx = rdi;
  M64((rdi + 0x11c8)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803ba550:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180671e04))));
  goto L_1803bb831;
L_1803ba565:;
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u32)0x6u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r12);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rdx = rax;
  r9 = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r8 = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1460));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d25f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r12);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xa0u);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r12);
  rdx = (u32)((u32)0x4u);
  M16((rdi + 0x11e9)) = (u16)((u16)r12);
  M8((rdi + 0xe36)) = (u8)((u8)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2u);
  M32((rsp + 0x30)) = (u32)((u32)r12);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r12);
  rdx = (u32)((r8 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ba669;
  r8 = r15;
  rdx = (rbp - 0x30);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806827c4));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803ba669:;
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ba67b;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ba6b8;
L_1803ba67b:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rax = (u32)((u32)rax - 1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  rcx = (s64)(s32)(u32)rax;
  rax = ((u64)&__ImageBase);
  xmm2 = _mm_load_ss(MF((rax + rcx * 4 + 0x7a8308 + ((u64)ext::DAT_1807a8308 - (u64)&__ImageBase - 0x7a8308))));
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803ba6b8:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a8c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803ba6c0:;
  M32((rdi + 0x10e0)) = (u32)(M32((rdi + 0x10e0)) | (u32)0x8000000u);
  rcx = (rbp - 0x30);
  rdx = (u32)((u32)0x5fu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6b0d0;
  M64((rbp - 0x28)) = (u64)(r13);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x38)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ba73a;
  { u64 a_ = M64((rbp - 0x40)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ba73a;
  rdx = (u32)((u32)0x5fu);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6b0a0;
  M64((rbp - 0x28)) = (u64)(r13);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x38)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ba73a;
  { u64 a_ = M64((rbp - 0x40)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ba75d;
L_1803ba73a:;
  xmm0 = _mm_load_ss(MF((r14 + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803ba75d;
  M32((rdi + 0xf54)) = (u32)((u32)0x40400000u);
  M32((r14 + 0xf54)) = (u32)((u32)0x40400000u);
L_1803ba75d:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ba7f7;
  rdx = (u32)((u32)0x5fu);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x30);
  r8 = (rdi + 0x11c0);
  M64((rbp - 0x28)) = (u64)(r13);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x38)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ba7e2;
  { u64 a_ = M64((rbp - 0x40)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ba7e2;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ba7bf;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ba7f7;
L_1803ba7bf:;
  M32((rdi + 0xe34)) = (u32)((u32)0x40201u);
  M16((rdi + 0x1174)) = (u16)((u16)rsi);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  goto L_1803ba7f7;
L_1803ba7e2:;
  M8((rdi + 0xe36)) = (u8)((u8)0x6u);
  M64((rdi + 0x11c0)) = (u64)(r12);
  M64((rdi + 0x11c8)) = (u64)(r12);
L_1803ba7f7:;
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x30);
  rcx = (u64)0x1000000000ull;
  M64((rbp - 0x30)) = (u64)(r12);
  M64((rbp - 0x28)) = (u64)(rcx);
  r8 = (rdi + 0x11c0);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x38)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ba832;
  { u64 a_ = M64((rbp - 0x40)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ba550;
L_1803ba832:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x11c0)) = (u64)(r12);
  M64((rdi + 0x11c8)) = (u64)(r12);
  goto L_1803ba550;
L_1803ba84d:;
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u32)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u32)0x7u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r12);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rdx = rax;
  r9 = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r8 = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1460));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d25f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r12);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xa0u);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r12);
  rdx = (u32)((u32)0x4u);
  M16((rdi + 0x11e9)) = (u16)((u16)r12);
  M8((rdi + 0xe36)) = (u8)((u8)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x3u);
  M32((rsp + 0x30)) = (u32)((u32)r12);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r12);
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ba951;
  r8 = r15;
  rdx = (rbp - 0x30);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806827c4));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803ba951:;
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ba963;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803ba9a0;
L_1803ba963:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rax = (u32)((u32)rax - 1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  rcx = (s64)(s32)(u32)rax;
  rax = ((u64)&__ImageBase);
  xmm2 = _mm_load_ss(MF((rax + rcx * 4 + 0x7a8308 + ((u64)ext::DAT_1807a8308 - (u64)&__ImageBase - 0x7a8308))));
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803ba9a0:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a8c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803ba9a8:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x30);
  M32((rdi + 0x10e0)) = (u32)(M32((rdi + 0x10e0)) | (u32)0x8000000u);
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rbp - 0x40);
  M64((rbp - 0x30)) = (u64)(r12);
  M64((rbp - 0x28)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x38)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803baa13;
  { u64 a_ = M64((rbp - 0x40)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803baa13;
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6b0a0;
  M64((rbp - 0x30)) = (u64)(r12);
  rcx = (rbp - 0x40);
  M64((rbp - 0x28)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x38)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803baa13;
  { u64 a_ = M64((rbp - 0x40)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803baa36;
L_1803baa13:;
  xmm0 = _mm_load_ss(MF((r14 + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803baa36;
  M32((rdi + 0xf54)) = (u32)((u32)0x40400000u);
  M32((r14 + 0xf54)) = (u32)((u32)0x40400000u);
L_1803baa36:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803baad0;
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x30);
  r8 = (rdi + 0x11c0);
  M64((rbp - 0x30)) = (u64)(r12);
  rcx = (rbp - 0x40);
  M64((rbp - 0x28)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x38)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803baa73;
  { u64 a_ = M64((rbp - 0x40)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803baa95;
L_1803baa73:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803baa95;
  M8((rdi + 0xe36)) = (u8)((u8)0x8u);
  M64((rdi + 0x11c0)) = (u64)(r12);
  M64((rdi + 0x11c8)) = (u64)(r12);
  goto L_1803baad0;
L_1803baa95:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803baaaf;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803baad0;
L_1803baaaf:;
  M32((rdi + 0xe34)) = (u32)((u32)0x40201u);
  M16((rdi + 0x1174)) = (u16)((u16)rsi);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803baad0:;
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x30);
  rcx = (u64)0x1000000000ull;
  M64((rbp - 0x30)) = (u64)(r12);
  M64((rbp - 0x28)) = (u64)(rcx);
  r8 = (rdi + 0x11c0);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x38)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bab0b;
  { u64 a_ = M64((rbp - 0x40)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803bb839;
L_1803bab0b:;
  rcx = rdi;
  M64((rdi + 0x11c0)) = (u64)(r12);
  M64((rdi + 0x11c8)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803bb839;
L_1803bab26:;
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u32)0x8u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r12);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rdx = rax;
  r9 = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r8 = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u8)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d25f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r12);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xa0u);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r12);
  rdx = (u32)((u32)0x4u);
  M16((rdi + 0x11e9)) = (u16)((u16)r12);
  M8((rdi + 0xe36)) = (u8)((u8)0x9u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x4u);
  M32((rsp + 0x30)) = (u32)((u32)r12);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r12);
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bac2c;
  r8 = r15;
  rdx = (rbp - 0x30);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806827c4));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803bac2c:;
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bac3e;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803bac7b;
L_1803bac3e:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rax = (u32)((u32)rax - 1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  rcx = (s64)(s32)(u32)rax;
  rax = ((u64)&__ImageBase);
  xmm2 = _mm_load_ss(MF((rax + rcx * 4 + 0x7a8308 + ((u64)ext::DAT_1807a8308 - (u64)&__ImageBase - 0x7a8308))));
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803bac7b:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a8c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1177)) = (u8)((u8)0x3u);
L_1803bac8a:;
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x30);
  M32((rdi + 0x10e0)) = (u32)(M32((rdi + 0x10e0)) | (u32)0x8000000u);
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rbp - 0x40);
  M64((rbp - 0x30)) = (u64)(r12);
  M64((rbp - 0x28)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x38)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bacee;
  { u64 a_ = M64((rbp - 0x40)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bacee;
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6b0a0;
  M64((rbp - 0x30)) = (u64)(r12);
  rcx = (rbp - 0x40);
  M64((rbp - 0x28)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x38)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bacee;
  { u64 a_ = M64((rbp - 0x40)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803bad11;
L_1803bacee:;
  xmm0 = _mm_load_ss(MF((r14 + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803bad11;
  M32((rdi + 0xf54)) = (u32)((u32)0x40400000u);
  M32((r14 + 0xf54)) = (u32)((u32)0x40400000u);
L_1803bad11:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803badab;
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x30);
  r8 = (rdi + 0x11c0);
  M64((rbp - 0x30)) = (u64)(r12);
  rcx = (rbp - 0x40);
  M64((rbp - 0x28)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x38)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bad4e;
  { u64 a_ = M64((rbp - 0x40)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803bad70;
L_1803bad4e:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bad70;
  M8((rdi + 0xe36)) = (u8)((u8)0xau);
  M64((rdi + 0x11c8)) = (u64)(r12);
  M64((rdi + 0x11c0)) = (u64)(r12);
  goto L_1803badab;
L_1803bad70:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bad8a;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803badab;
L_1803bad8a:;
  M32((rdi + 0xe34)) = (u32)((u32)0x40201u);
  M16((rdi + 0x1174)) = (u16)((u16)rsi);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803badab:;
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x40);
  rcx = (u64)0x1000000000ull;
  M64((rbp - 0x40)) = (u64)(r12);
  M64((rbp - 0x38)) = (u64)(rcx);
  r8 = (rdi + 0x11c0);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x11c8));
  { u64 a_ = rax, b_ = M64((rbp - 0x38)); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_1803baded;
  { u64 a_ = M64((rbp - 0x30)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
L_1803bade7:;
  if (zf) goto L_1803bb839;
L_1803baded:;
  M64((rdi + 0x11c0)) = (u64)(r12);
  rcx = rdi;
  M64((rdi + 0x11c8)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803bb839;
L_1803bae08:;
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u32)0x9u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u32)0x9u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r12);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rdx = rax;
  r9 = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r8 = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1460));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d25f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r12);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xa0u);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r12);
  rdx = (u32)((u32)0x4u);
  M16((rdi + 0x11e9)) = (u16)((u16)r12);
  M8((rdi + 0xe36)) = (u8)((u8)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x4u);
  M32((rsp + 0x30)) = (u32)((u32)r12);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r12);
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803baf0c;
  r8 = r15;
  rdx = (rbp - 0x30);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806827c4));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803baf0c:;
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803baf1e;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803baf5b;
L_1803baf1e:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rax = (u32)((u32)rax - 1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  rcx = (s64)(s32)(u32)rax;
  rax = ((u64)&__ImageBase);
  xmm2 = _mm_load_ss(MF((rax + rcx * 4 + 0x7a8308 + ((u64)ext::DAT_1807a8308 - (u64)&__ImageBase - 0x7a8308))));
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803baf5b:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a8c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1177)) = (u8)((u8)0x3u);
L_1803baf6a:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x40);
  M32((rdi + 0x10e0)) = (u32)(M32((rdi + 0x10e0)) | (u32)0x8000000u);
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rbp - 0x30);
  M64((rbp - 0x40)) = (u64)(r12);
  M64((rbp - 0x38)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x38));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6b0d8); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp - 0x28)) = (u64)(rax);
  if (!zf) goto L_1803bafeb;
  { u64 a_ = M64((rbp - 0x30)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bafeb;
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x40);
  r8 = (u64)ext::DAT_180b6b0a0;
  M64((rbp - 0x40)) = (u64)(r12);
  rcx = (rbp - 0x30);
  M64((rbp - 0x38)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x38));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6b0a8); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp - 0x28)) = (u64)(rax);
  if (!zf) goto L_1803bafeb;
  { u64 a_ = M64((rbp - 0x30)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803bb00e;
L_1803bafeb:;
  xmm0 = _mm_load_ss(MF((r14 + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803bb00e;
  M32((rdi + 0xf54)) = (u32)((u32)0x40400000u);
  M32((r14 + 0xf54)) = (u32)((u32)0x40400000u);
L_1803bb00e:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803badab;
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x40);
  r8 = (rdi + 0x11c0);
  M64((rbp - 0x40)) = (u64)(r12);
  rcx = (rbp - 0x30);
  M64((rbp - 0x38)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x11c8));
  { u64 a_ = rax, b_ = M64((rbp - 0x38)); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp - 0x28)) = (u64)(rax);
  if (!zf) goto L_1803bb05a;
  { u64 a_ = M64((rbp - 0x30)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803bad70;
L_1803bb05a:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bad70;
  M8((rdi + 0xe36)) = (u8)((u8)0xcu);
  M64((rdi + 0x11c8)) = (u64)(r12);
  M64((rdi + 0x11c0)) = (u64)(r12);
  goto L_1803badab;
L_1803bb083:;
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u32)0xau);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r12);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rdx = rax;
  r9 = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r8 = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1460));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d25f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r12);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xa0u);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r12);
  rdx = (u32)((u32)0x4u);
  M16((rdi + 0x11e9)) = (u16)((u16)r12);
  M8((rdi + 0xe36)) = (u8)((u8)0xdu);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x4u);
  M32((rsp + 0x30)) = (u32)((u32)r12);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r12);
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bb187;
  r8 = r15;
  rdx = (rbp - 0x30);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806827c4));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803bb187:;
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bb199;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803bb1d6;
L_1803bb199:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rax = (u32)((u32)rax - 1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  rcx = (s64)(s32)(u32)rax;
  rax = ((u64)&__ImageBase);
  xmm2 = _mm_load_ss(MF((rax + rcx * 4 + 0x7a8308 + ((u64)ext::DAT_1807a8308 - (u64)&__ImageBase - 0x7a8308))));
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803bb1d6:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a8c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1177)) = (u8)((u8)0x4u);
L_1803bb1e5:;
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x40);
  M32((rdi + 0x10e0)) = (u32)(M32((rdi + 0x10e0)) | (u32)0x8000000u);
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rbp - 0x30);
  M64((rbp - 0x40)) = (u64)(r12);
  M64((rbp - 0x38)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x38));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6b0d8); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp - 0x28)) = (u64)(rax);
  if (!zf) goto L_1803bb25f;
  { u64 a_ = M64((rbp - 0x30)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bb25f;
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x40);
  r8 = (u64)ext::DAT_180b6b0a0;
  M64((rbp - 0x40)) = (u64)(r12);
  rcx = (rbp - 0x30);
  M64((rbp - 0x38)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x38));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6b0a8); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp - 0x28)) = (u64)(rax);
  if (!zf) goto L_1803bb25f;
  { u64 a_ = M64((rbp - 0x30)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803bb282;
L_1803bb25f:;
  xmm0 = _mm_load_ss(MF((r14 + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803bb282;
  M32((rdi + 0xf54)) = (u32)((u32)0x40400000u);
  M32((r14 + 0xf54)) = (u32)((u32)0x40400000u);
L_1803bb282:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bb323;
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x40);
  r8 = (rdi + 0x11c0);
  M64((rbp - 0x40)) = (u64)(r12);
  rcx = (rbp - 0x30);
  M64((rbp - 0x38)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x11c8));
  { u64 a_ = rax, b_ = M64((rbp - 0x38)); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_1803bb2c6;
  { u64 a_ = M64((rbp - 0x30)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803bb2e8;
L_1803bb2c6:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bb2e8;
  M8((rdi + 0xe36)) = (u8)((u8)0xeu);
  M64((rdi + 0x11c0)) = (u64)(r12);
  M64((rdi + 0x11c8)) = (u64)(r12);
  goto L_1803bb323;
L_1803bb2e8:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bb302;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803bb323;
L_1803bb302:;
  M32((rdi + 0xe34)) = (u32)((u32)0x40201u);
  M16((rdi + 0x1174)) = (u16)((u16)rsi);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803bb323:;
  rax = M64((rdi + 0x11c8));
  rcx = (u64)0x1000000000ull;
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_1803baded;
  { u64 a_ = r12, b_ = r12; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  goto L_1803bade7;
L_1803bb345:;
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u32)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u32)0xbu);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r12);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rdx = rax;
  r9 = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r8 = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1460));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d25f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r12);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xa0u);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r12);
  rdx = (u32)((u32)0x4u);
  M16((rdi + 0x11e9)) = (u16)((u16)r12);
  M8((rdi + 0xe36)) = (u8)((u8)0xfu);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x4u);
  M32((rsp + 0x30)) = (u32)((u32)r12);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)r12);
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bb449;
  r8 = r15;
  rdx = (rbp - 0x30);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806827c4));
  r8 = rax;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803bb449:;
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bb45b;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803bb498;
L_1803bb45b:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rax = (u32)((u32)rax - 1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  rcx = (s64)(s32)(u32)rax;
  rax = ((u64)&__ImageBase);
  xmm2 = _mm_load_ss(MF((rax + rcx * 4 + 0x7a8308 + ((u64)ext::DAT_1807a8308 - (u64)&__ImageBase - 0x7a8308))));
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803bb498:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a8c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1177)) = (u8)((u8)0x4u);
L_1803bb4a7:;
  M32((rdi + 0x10e0)) = (u32)(M32((rdi + 0x10e0)) | (u32)0x8000000u);
  rax = M64((u64)ext::DAT_180b6b0d8);
  { u64 a_ = rax, b_ = r13; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  M64((rbp - 0x28)) = (u64)(rax);
  if (!zf) goto L_1803bb4e6;
  { u64 a_ = r12, b_ = r12; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803bb4e6;
  rax = M64((u64)ext::DAT_180b6b0a8);
  rcx = (rbp - 0x30);
  rax = rax & r13;
  M64((rbp - 0x30)) = (u64)(r12);
  M64((rbp - 0x28)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bb509;
L_1803bb4e6:;
  xmm0 = _mm_load_ss(MF((r14 + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803bb509;
  M32((rdi + 0xf54)) = (u32)((u32)0x40400000u);
  M32((r14 + 0xf54)) = (u32)((u32)0x40400000u);
L_1803bb509:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bb550;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bb52f;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803bb550;
L_1803bb52f:;
  M32((rdi + 0xe34)) = (u32)((u32)0x40201u);
  M16((rdi + 0x1174)) = (u16)((u16)rsi);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
L_1803bb550:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a78)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803bb839;
  rdx = (u32)((u32)0x64u);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r8 = (rdi + 0x11c0);
  r9 = rax;
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bb5c0;
  rdx = (u32)(M8((rbp + 0x30)));
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x11c0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803bb5c0:;
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bb5d6;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803bb839;
L_1803bb5d6:;
  M32((rdi + 0xe34)) = (u32)((u32)0x40201u);
  M16((rdi + 0x1174)) = (u16)((u16)rsi);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  goto L_1803bb839;
L_1803bb5fc:;
  M8((rdi + 0xe36)) = (u8)((u8)0x11u);
  M16((rdi + 0xe3c)) = (u16)((u16)rsi);
L_1803bb60a:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bb61e;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803bb61e:;
  rax = (u32)(M16((rdi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803bb674;
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bb63c;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803bb67e;
L_1803bb63c:;
  rcx = M64((rdi + 0x1460));
  rdx = (u32)((u32)0x44u);
  r8 = (u32)((rdx - 0x42));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe34)) = (u32)((u32)0x40201u);
  M16((rdi + 0x1174)) = (u16)((u16)rsi);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  goto L_1803bb67e;
L_1803bb674:;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_1803bb67e:;
  rdx = (u32)((u32)0x5fu);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r8 = (u64)ext::DAT_180b6b0d0;
  r9 = rax;
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803bb6ec;
  rdx = (u32)((u32)0x5fu);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r8 = (u64)ext::DAT_180b6b0a0;
  r9 = rax;
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bb7be;
L_1803bb6ec:;
  rcx = (u32)(M16((rdi + 0xe42)));
  rdx = (u32)((u32)0xfff9u);
  rax = (u32)((rcx - 0x2));
  { u16 a_ = (u16)rdx, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803bb72d;
  { u16 a_ = (u16)rcx, b_ = (u16)0x8u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803bb72d;
  rdx = (u32)(M8((rbp + 0x30)));
  rax = (u32)((u8)rcx);
  M8((rdi + 0xe36)) = (u8)((u8)rcx);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x11c0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803bb72d:;
  rax = (u32)(M16((rdi + 0xe42)));
  rbx = (u32)((u32)0xfffdu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)0x8u);
  { u16 a_ = (u16)rbx, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803bb778;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bb778;
  rax = (u32)(M8((rdi + 0xe42)));
  rcx = (rbp - 0x30);
  rdx = (u32)(M8((rbp + 0x30)));
  M8((rdi + 0xe36)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x11c0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803bb778:;
  rax = (u32)(M16((rdi + 0xe42)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)0xcu);
  { u16 a_ = (u16)rbx, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803bb7be;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bb7be;
  rax = (u32)(M8((rdi + 0xe42)));
  rcx = (rbp - 0x30);
  rdx = (u32)(M8((rbp + 0x30)));
  M8((rdi + 0xe36)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x11c0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803bb7be:;
  rdx = (u32)((u32)0x64u);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r8 = (u64)ext::DAT_180b6b0d0;
  r9 = rax;
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bb819;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cf980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x11c0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803bb819:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a89d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180672930))));
L_1803bb831:;
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
L_1803bb839:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  rcx = rdi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xec8))));
  _mm_store_ss(MF((rdi + 0xec8)), xmm0);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  r11 = (rsp + 0x80);
  rbx = M64((r11 + 0x38));
  rsi = M64((r11 + 0x40));
  rdi = M64((r11 + 0x48));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803b9a70)

// FUNCTION: MAIN 0x1803bb8d0
extern "C" __declspec(safebuffers) void FUN_1803bb8d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x40ull;
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (zf) goto L_1803bba97;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bb905;
L_1803bb8f6:;
  rdi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803bb905:;
  { u8 a_ = M8((rcx + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803bb8f6;
  rdx = (u32)((u32)0x5fu);
  M64((rsp + 0x60)) = (u64)(rsi);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  rsi = (u32)((u32)0x80000000u);
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rbp - 0x10);
  M64((rbp - 0x18)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803bb98c;
  rdx = (u32)((u32)0x5fu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6b0a0;
  M64((rbp - 0x18)) = (u64)(rsi);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bb9d6;
L_1803bb98c:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a84)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803bb9d6;
  rdx = (u32)((u32)0x5fu);
  M64((rsp + 0x58)) = (u64)(rbx);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x20);
  M64((rbp - 0x18)) = (u64)(rsi);
  rcx = (rdi + 0x11c0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671270), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x18));
  M64((rdi + 0x11c8)) = (u64)(M64((rdi + 0x11c8)) | rax);
  rbx = M64((rsp + 0x58));
L_1803bb9d6:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f5c)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803bba08;
  rdx = (u32)((u32)0x5fu);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x10));
  M64((rdi + 0x11d0)) = (u64)(M64((rdi + 0x11d0)) | rax);
  M64((rdi + 0x11d8)) = (u64)(M64((rdi + 0x11d8)) | rsi);
L_1803bba08:;
  rdx = (u32)((u32)0x64u);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  rax = (u64)0x1000000000ull;
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rbp - 0x10);
  M64((rbp - 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x60));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bba87;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a78)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803bba87;
  rdx = (u32)((u32)0x64u);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x20));
  M64((rdi + 0x11c0)) = (u64)(M64((rdi + 0x11c0)) | rax);
  rax = M64((rbp - 0x18));
  M64((rdi + 0x11c8)) = (u64)(M64((rdi + 0x11c8)) | rax);
L_1803bba87:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a89d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ae7f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803bba97:;
  rdi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803bb8d0)

// FUNCTION: MAIN 0x1803bbab0
extern "C" __declspec(safebuffers) void FUN_1803bbab0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x40ull;
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (zf) goto L_1803bbc81;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bbae5;
L_1803bbad6:;
  rdi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803bbae5:;
  { u8 a_ = M8((rcx + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803bbad6;
  M64((rsp + 0x58)) = (u64)(rbx);
  rcx = (rbp - 0x20);
  rdx = (u32)((u32)0x5fu);
  M64((rsp + 0x60)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  rsi = (u32)((u32)0x80000000u);
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rbp - 0x10);
  M64((rbp - 0x18)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bbb77;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672ed8)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803bbb77;
  rdx = (u32)((u32)0x5fu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x20);
  M64((rbp - 0x18)) = (u64)(rsi);
  rcx = (rdi + 0x11c0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671270), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x18));
  M64((rdi + 0x11c8)) = (u64)(M64((rdi + 0x11c8)) | rax);
L_1803bbb77:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672ed8)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803bbbb7;
  rdx = (u32)((u32)0x5fu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x20);
  M64((rbp - 0x18)) = (u64)(rsi);
  rcx = (rdi + 0x11d0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671270), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x18));
  M64((rdi + 0x11d8)) = (u64)(M64((rdi + 0x11d8)) | rax);
L_1803bbbb7:;
  rdx = (u32)((u32)0x64u);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  rax = (u64)0x1000000000ull;
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rbp - 0x10);
  M64((rbp - 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x60));
  rbx = M64((rsp + 0x58));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bbc3b;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a78)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803bbc3b;
  rdx = (u32)((u32)0x64u);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x20));
  M64((rdi + 0x11c0)) = (u64)(M64((rdi + 0x11c0)) | rax);
  rax = M64((rbp - 0x18));
  M64((rdi + 0x11c8)) = (u64)(M64((rdi + 0x11c8)) | rax);
L_1803bbc3b:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a78)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803bbc71;
  rdx = (u32)((u32)0x64u);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x20));
  M64((rdi + 0x11d0)) = (u64)(M64((rdi + 0x11d0)) | rax);
  rax = M64((rbp - 0x18));
  M64((rdi + 0x11d8)) = (u64)(M64((rdi + 0x11d8)) | rax);
L_1803bbc71:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a89d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ae7f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803bbc81:;
  rdi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803bbab0)

// FUNCTION: MAIN 0x1803bbc90
extern "C" __declspec(safebuffers) void FUN_1803bbc90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x60ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0xb0)) = (u64)(rbx);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  r12 = (u32)((u32)r8);
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  r15 = M64((rcx + 0x1460));
  { u64 v_ = LIFT_CALL(ext::FUN_18043abe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u8)rax);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d26b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rax);
  rbp = (u32)((u32)rbp | (u32)rbx);
  { u8 a_ = (u8)rsi, b_ = (u8)0xf0u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rsi = (rsi & ~0xffull) | (u8)(r_); }
  if (!zf) goto L_1803bbe64;
  rdx = (u32)((u32)0x80u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bc261;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)0x5u);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x38)) = (u64)(rsi);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)r12);
  r9 = (u32)((u32)rbp);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  rdx = M64((rax + 0xa8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)rax);
  rdx = (u32)((rbx + 0x2));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)r12);
  r9 = (u32)((u32)rbp);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  rdx = M64((rax + 0xa8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)r14, b_ = (u32)rax; u32 r_ = (u32)(a_ | b_); zf = r_ == 0; r14 = (u32)(r_); }
  if (zf) goto L_1803bc261;
  rbx = (u32)((u32)0x1u);
  M32((u64)ext::DAT_1809c8724) = (u32)((u32)rbx);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x3u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x4u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2fa0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0xa8);
  M64((rsp + 0xa0)) = (u64)(rax);
  M32((rsp + 0xa8)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  rbx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  r8 = (u32)((u8)rax);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)0x64u);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)rbx);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)r8);
  rax = (u32)(M32((rsp + 0xa8)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = rdi;
  rdx = (u32)((rsi + 0x4));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)r14, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bbe45;
  M32((rdi + 0xe34)) = (u32)((u32)0x2101u);
L_1803bbe45:;
  xmm0 = _mm_load_ss(MF((rdi + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_1803bc263;
L_1803bbe64:;
  { u8 a_ = (u8)rsi, b_ = (u8)0x20u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bc261;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bc261;
  r14 = (u32)((u32)0x2u);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  M16((rsp + 0x20)) = (u16)((u16)r12);
  r9 = (u32)((u32)rbp);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm2 = xmm6;
  rdx = (u32)((u8)r14);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d1c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u32)rax);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  M16((rsp + 0x20)) = (u16)((u16)r12);
  r9 = (u32)((u32)rbp);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d1c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u32)r13 | (u32)rax);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  M16((rsp + 0x20)) = (u16)((u16)r12);
  r9 = (u32)((u32)rbp);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d1c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u32)r13 | (u32)rax);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  M16((rsp + 0x20)) = (u16)((u16)r12);
  r9 = (u32)((u32)rbp);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d1c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u32)r13 | (u32)rax);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  M16((rsp + 0x20)) = (u16)((u16)r12);
  r9 = (u32)((u32)rbp);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d1c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u32)r13 | (u32)rax);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  M16((rsp + 0x20)) = (u16)((u16)r12);
  r9 = (u32)((u32)rbp);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d1c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u32)r13 | (u32)rax);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  M16((rsp + 0x20)) = (u16)((u16)r12);
  r9 = (u32)((u32)rbp);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d1c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u32)r13 | (u32)rax);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  M16((rsp + 0x20)) = (u16)((u16)r12);
  r9 = (u32)((u32)rbp);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x9u);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d1c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u32)r13 | (u32)rax);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  M16((rsp + 0x20)) = (u16)((u16)r12);
  r9 = (u32)((u32)rbp);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0xau);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d1c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u32)r13 | (u32)rax);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  M16((rsp + 0x20)) = (u16)((u16)r12);
  r9 = (u32)((u32)rbp);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0xbu);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d1c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u32)r13 | (u32)rax);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  M16((rsp + 0x20)) = (u16)((u16)r12);
  r9 = (u32)((u32)rbp);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d1c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u32)r13 | (u32)rax);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  M16((rsp + 0x20)) = (u16)((u16)r12);
  r9 = (u32)((u32)rbp);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0xdu);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d1c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u32)r13 | (u32)rax);
  rdx = (u32)((r14 + 0x1));
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x38)) = (u64)(rsi);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)r12);
  r9 = (u32)((u32)rbp);
  xmm2 = xmm6;
  rdx = M64((rax + 0xa8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u32)r13 | (u32)rax);
  rdx = (u32)((rsi + 0x4));
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)r12);
  r9 = (u32)((u32)rbp);
  xmm2 = xmm6;
  rdx = M64((rax + 0xa8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u32)r13 | (u32)rax);
  rdx = (u32)((rsi + 0x5));
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)r12);
  r9 = (u32)((u32)rbp);
  xmm2 = xmm6;
  rdx = M64((rax + 0xa8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u32)r13 | (u32)rax);
  rdx = (u32)((rsi + 0x6));
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)r12);
  r9 = (u32)((u32)rbp);
  xmm2 = xmm6;
  rdx = M64((rax + 0xa8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u32)r13 | (u32)rax);
  rdx = (u32)((rsi + 0x8));
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)r12);
  r9 = (u32)((u32)rbp);
  xmm2 = xmm6;
  rdx = M64((rax + 0xa8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u32)r13 | (u32)rax);
  rdx = (u32)((rsi + 0xa));
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)r12);
  r9 = (u32)((u32)rbp);
  xmm2 = xmm6;
  rdx = M64((rax + 0xa8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u32)r13 | (u32)rax);
  rdx = (u32)((rsi + 0xc));
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rsi);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)r12);
  r9 = (u32)((u32)rbp);
  xmm2 = xmm6;
  rdx = M64((rax + 0xa8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)r13, b_ = (u32)rax; u32 r_ = (u32)(a_ | b_); zf = r_ == 0; r13 = (u32)(r_); }
  if (zf) goto L_1803bc261;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x1u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)r14; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u32 a_ = (u32)r14; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r14);
  rdx = (u32)((u32)0x2c80000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0xa8);
  M64((rsp + 0xa0)) = (u64)(rax);
  M32((rsp + 0xa8)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  rbx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  r8 = (u32)((u8)rax);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)0x64u);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)rbx);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)r8);
  rax = (u32)(M32((rsp + 0xa8)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = rdi;
  rdx = (u32)((rsi + 0x4));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)r13, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bc25d;
  M32((rdi + 0xe34)) = (u32)((u32)0x2101u);
L_1803bc25d:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_1803bc263;
L_1803bc261:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_1803bc263:;
  rbx = M64((rsp + 0xb0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x60ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803bbc90)

// FUNCTION: MAIN 0x1803bc300
extern "C" __declspec(safebuffers) void FUN_1803bc300_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[640];
  u64 rsp = (u64)frame + 392;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x130ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm9);
  rsi = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rax - 0x38)), xmm10);
  rbx = rcx;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rdx = (s64)(s32)(u32)rax;
  rax = (u32)(M8((rcx + 0xe36)));
  xmm0 = _mm_load_ss(MF((rsi + rdx * 4 + 0x7a8240 + ((u64)ext::DAT_1807a8240 - (u64)&__ImageBase - 0x7a8240))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rcx + 0xb8))));
  _mm_store_ss(MF((rcx + 0xb8)), xmm0);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803bc412;
  rcx = (u32)(M32((rsi + rax * 4 + 0x3bc6f0 + ((u64)ext::DAT_1803bc6f0 - (u64)&__ImageBase - 0x3bc6f0))));
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + rsi;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3bc377: goto L_1803bc377; case 0x3bc3ff: goto L_1803bc3ff; case 0x3bc456: goto L_1803bc456; case 0x3bc49f: goto L_1803bc49f; case 0x3bc674: goto L_1803bc674; case 0x3bc6ca: goto L_1803bc6ca; default: LIFT_TRAP(); return; }
L_1803bc377:;
  rcx = M64((rbx + 0x1460));
  rdx = (u32)((u32)0x15u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x5u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) | (u32)0x2u);
  rcx = (u64)ext::DAT_180b4dff0;
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)0x32u);
  M32((rbx + 0xe54)) = (u32)((u32)rdi);
  r9 = rbx;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((r8 - 0x2b));
  M64((rbx + 0x11c0)) = (u64)(rdi);
  M64((rbx + 0x11c8)) = (u64)(rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803bc3ff:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bc412;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_1803bc412:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_load_ss(MF((rsi + rcx * 4 + 0x7a8218 + ((u64)ext::DAT_1807a8218 - (u64)&__ImageBase - 0x7a8218))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0xe48))));
  _mm_store_ss(MF((rbx + 0xe48)), xmm0);
L_1803bc437:;
  r11 = (rsp + 0x130);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803bc456:;
  rcx = M64((rbx + 0x1460));
  rdx = (u32)((u32)0x16u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  r9 = (u32)((u32)0x5u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
  M32((rbx + 0xe3c)) = (u32)((u32)0x4u);
L_1803bc49f:;
  rcx = rbx;
  _mm_storeu_ps(MF((rsp + 0x120)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bc4d0;
  rcx = (u32)(M16((rbx + 0xe3c)));
  rax = (u32)((rcx - F6LAnimEndN(rbx)));
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0 && F6LAnimEndN(rbx) != 0; }   // F6: counts the animation's ends
  if (!zf) goto L_1803bc4d0;
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
L_1803bc4d0:;
  M16((rbx + 0xe3e)) = (u16)(M16((rbx + 0xe3e)) + F6LN30());
  rdx = (u32)((u32)0x1eu);
  rax = (u32)((s32)(s8)M8((u64)ext::DAT_180b6b129));
  rcx = rbx;
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_18067a160)));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1eu);
  rcx = rbx;
  _mm_store_ss(MF((rax + 0xe0)), xmm6);
  rax = (u32)((s32)(s8)M8((u64)ext::DAT_180b6b128));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_18067a160)));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm2 = xmm9;
  rcx = (rsp + 0x50);
  xmm1 = xmm9;
  _mm_store_ss(MF((rax + 0xe4)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1eu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x50);
  r8 = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806af054));
  rcx = (rsp + 0x40);
  xmm2 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm1 = xmm9;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1eu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  r8 = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  r8 = (rsp + 0x40);
  rax = (u32)((u32)0xau);
  rdx = (rsp + 0x50);
  M16((rsp + 0x38)) = (u16)((u16)rax);
  rcx = rbx;
  M32((rsp + 0x30)) = (u32)((u32)0x40u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dd1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rdi);
  r8 = (rsp + 0x40);
  M64((rsp + 0x20)) = (u64)(rdi);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x120)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bc412;
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rsp + 0xa0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803bc412;
L_1803bc674:;
  rcx = M64((rbx + 0x1460));
  rdx = (u32)((u32)0x17u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x5u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)((u8)0x5u);
  M64((rbx + 0x11c0)) = (u64)(rdi);
  M64((rbx + 0x11c8)) = (u64)(rdi);
L_1803bc6ca:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bc412;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803aead0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) & (u32)0xfffffffdu);
  goto L_1803bc437;
}
LIFT_STUB(FUN_1803bc300)

// FUNCTION: MAIN 0x1803bc710
extern "C" __declspec(safebuffers) void FUN_1803bc710_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[608];
  u64 rsp = (u64)frame + 360;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xe0ull;
  M64((rbp - 0x79)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x18)) = (u64)(rbx);
  _mm_storeu_ps(MF((rax - 0x48)), xmm6);
  _mm_storeu_ps(MF((rax - 0x58)), xmm7);
  _mm_storeu_ps(MF((rax - 0x68)), xmm8);
  _mm_storeu_ps(MF((rax - 0x78)), xmm9);
  _mm_storeu_ps(MF((rax - 0x88)), xmm10);
  r14 = rcx;
  M32((rcx + 0x10e0)) = (u32)(M32((rcx + 0x10e0)) | (u32)0x10000000u);
  rsi = M64((rcx + 0x1110));
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rdx = (s64)(s32)(u32)rax;
  r13 = ((u64)&__ImageBase);
  xmm0 = _mm_load_ss(MF((r13 + rdx * 4 + 0x7a8240 + ((u64)ext::DAT_1807a8240 - (u64)&__ImageBase - 0x7a8240))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rcx + 0xb8))));
  _mm_store_ss(MF((rcx + 0xb8)), xmm0);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((r14 + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803bd7a0;
  rcx = (u32)(M32((r13 + rax * 4 + 0x3bd7f8 + ((u64)ext::DAT_1803bd7f8 - (u64)&__ImageBase - 0x3bd7f8))));
  rcx = rcx + r13;
  rbx = (u32)((u32)0x3u);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  r12 = (u32)((rbx - 0x1));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdi = (u32)((rbx - 0x2));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3bc7f7: goto L_1803bc7f7; case 0x3bc9b8: goto L_1803bc9b8; case 0x3bce61: goto L_1803bce61; case 0x3bcf2a: goto L_1803bcf2a; case 0x3bd533: goto L_1803bd533; case 0x3bd595: goto L_1803bd595; case 0x3bd64a: goto L_1803bd64a; case 0x3bd68e: goto L_1803bd68e; default: LIFT_TRAP(); return; }
L_1803bc7f7:;
  rdx = (u32)((u32)rdi);
  rcx = M64((r14 + 0x1468));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)r15);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r9 = (u32)((u32)r12);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r14 + 0xe36)) = (u8)((u8)rdi);
  M32((r14 + 0xe54)) = (u32)((u32)0x3f800000u);
  M32((r14 + 0x10e0)) = (u32)(M32((r14 + 0x10e0)) | (u32)r12);
  M32((r14 + 0xe48)) = (u32)((u32)r15);
  M32((r14 + 0xb0)) = (u32)((u32)0x3f32b8c2u);
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bc914;
  { u8 a_ = M8((rsi + 0xe30)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bc914;
  r8 = rsi;
  rdx = (rbp - 0x59);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x55)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbp - 0x55)), xmm0);
  rax = (rbp + 0x6f);
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rbp + 0x67);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  r9 = (rbp - 0x59);
  xmm2 = _mm_load_ss(MF((r14 + 0xb0)));
  xmm1 = _mm_load_ss(MF((r14 + 0xb4)));
  rcx = M64((r14 + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x67)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((r14 + 0xb4)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp + 0x6f)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0xb0))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((r14 + 0xb0)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803bc914;
  M32((r14 + 0xb0)) = (u32)((u32)r15);
L_1803bc914:;
  rax = M64((r14 + 0x1468));
  M8((rax + 0x1c61)) = (u8)((u8)rdi);
  M16((r14 + 0xe3c)) = (u16)((u16)r15);
  M16((r14 + 0xe42)) = (u16)((u16)r15);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)r15);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)(!zf ? (u32)rdi : (u32)rcx);
  rax = (u32)((u32)0x1eu);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((s32)(s16)M16((r14 + 0x1152)));
  rax = (u32)((rax * 2 + 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803bc971;
  { u16 a_ = M16((r14 + 0xe42)), b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bc971;
  M16((r14 + 0xe42)) = (u16)((u16)rdi);
L_1803bc971:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)r15);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)(!zf ? (u32)rdi : (u32)rcx);
  rax = (u32)((u32)0x3cu);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((s32)(s16)M16((r14 + 0x1152)));
  rax = (u32)((rax * 2 + 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803bc9b0;
  { u16 a_ = M16((r14 + 0xe42)), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bc9b0;
  M16((r14 + 0xe42)) = (u16)((u16)r12);
L_1803bc9b0:;
  M32((r14 + 0xe30)) = (u32)(M32((r14 + 0xe30)) & (u32)0xfffffffdu);
L_1803bc9b8:;
  xmm0 = _mm_load_ss(MF((r14 + 0xe48)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_1806800dc))));
  _mm_store_ss(MF((r14 + 0xe48)), xmm0);
  xmm1 = _mm_load_ss(MF((r14 + 0xe54)));
  xmm1 = _mm_add_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_1806aeff8))));
  _mm_store_ss(MF((r14 + 0xe54)), xmm1);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bcabb;
  { u8 a_ = M8((rsi + 0xe30)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bcabb;
  r8 = rsi;
  rdx = (rbp - 0x59);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x55)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbp - 0x55)), xmm0);
  rax = (rbp + 0x6f);
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rbp + 0x67);
  M64((rsp + 0x30)) = (u64)(rax);
  xmm0 = F6K(_mm_load_ss(MF((u64)ext::DAT_18067f8a8)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm1 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (rbp - 0x59);
  xmm2 = _mm_load_ss(MF((r14 + 0xb0)));
  xmm1 = _mm_load_ss(MF((r14 + 0xb4)));
  rcx = M64((r14 + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x67)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((r14 + 0xb4)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp + 0x6f)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0xb0))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((r14 + 0xb0)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803bcabb;
  M32((r14 + 0xb0)) = (u32)((u32)r15);
L_1803bcabb:;
  rax = M64((r14 + 0xa8));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((r14 + 0xe54))));
  xmm0 = _mm_load_ss(MF((r14 + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803bcaf2;
  M8((r14 + 0xe36)) = (u8)((u8)0x6u);
  M32((r14 + 0xe48)) = (u32)((u32)r15);
  goto L_1803bd7c3;
L_1803bcaf2:;
  { u8 a_ = M8((r14 + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803bce46;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803bce46;
  M64((rbp - 0x59)) = (u64)(r15);
  rax = (u64)0x1000000000ull;
  M64((rbp - 0x51)) = (u64)(rax);
  r9 = (rbp - 0x59);
  r8 = (u64)ext::DAT_180b6b0a0;
  rdx = (u32)(M8((rbp + 0x67)));
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x41)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bcc0f;
  { u64 a_ = M64((rbp - 0x49)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bcc0f;
  M8((r14 + 0xe36)) = (u8)((u8)0x2u);
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bcc0f;
  { u8 a_ = M8((rsi + 0xe30)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bcc0f;
  r8 = rsi;
  rdx = (rbp - 0x59);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x55)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbp - 0x55)), xmm0);
  rax = (rbp + 0x6f);
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (rbp + 0x67);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  r9 = (rbp - 0x59);
  xmm2 = _mm_load_ss(MF((r14 + 0xb0)));
  xmm1 = _mm_load_ss(MF((r14 + 0xb4)));
  rcx = M64((r14 + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x67)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((r14 + 0xb4)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp + 0x6f)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0xb0))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((r14 + 0xb0)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803bcc0f;
  M32((r14 + 0xb0)) = (u32)((u32)r15);
L_1803bcc0f:;
  if (!F6LTick30()) goto L_1803bccbd;
  { u8 a_ = M8((r14 + 0x1152)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803bcc7b;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cded0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((s32)(s16)M16((r14 + 0x1152)));
  rax = (u32)((u32)rax + (u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1803bcc37;
  rdx = (u32)((u32)r12);
  goto L_1803bcc57;
L_1803bcc37:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cdf00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((s32)(s16)M16((r14 + 0x1152)));
  rax = (u32)((u32)rax + (u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rdx = (u32)((u32)rbx);
  if ((sf != of)) goto L_1803bcc57;
  rdx = (u32)((u32)0x4u);
L_1803bcc57:;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = M64((r14 + 0x1468));
  rcx = (u32)((r9 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803bcc7b:;
  { u16 a_ = M16((r14 + 0x1152)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bccbd;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r15);
  r9 = r14;
  rdx = (u32)((u32)0x7u);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r8 = (u32)((rdx + 0x7b));
  if (!zf) goto L_1803bccb8;
  r8 = (u32)((rdx + 0x76));
L_1803bccb8:;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803bccbd:;
  M16((r14 + 0x1152)) = (u16)(M16((r14 + 0x1152)) + F6LN30());
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce1c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((s32)(s16)M16((r14 + 0x1152)));
  rax = (u32)((rax * 2 + 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803bcd46;
  { u16 a_ = M16((r14 + 0xe42)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bcd46;
  r8 = (u32)((u32)0x78u);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r9 = r14;
  rdx = (u32)((r8 - 0x71));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x7eu);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r9 = r14;
  rdx = (u32)((r8 - 0x77));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((r14 + 0xe42)) = (u16)((u16)rdi);
L_1803bcd46:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((s32)(s16)M16((r14 + 0x1152)));
  rax = (u32)((rax * 2 + 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803bcdc6;
  { u16 a_ = M16((r14 + 0xe42)), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bcdc6;
  r8 = (u32)((u32)0x79u);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r9 = r14;
  rdx = (u32)((r8 - 0x72));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x7fu);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r9 = r14;
  rdx = (u32)((r8 - 0x78));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((r14 + 0xe42)) = (u16)((u16)r12);
L_1803bcdc6:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((s32)(s16)M16((r14 + 0x1152)));
  rax = (u32)((rax * 2 + 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803bd7a0;
  { u16 a_ = M16((r14 + 0xe42)), b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bd7a0;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s16)(u16)rax);
  { u32 a_ = (u32)rdx; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((s32)(s16)M16((r14 + 0x1152)));
  rax = (u32)((u32)rax - (u32)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  { u8 a_ = (u8)rax, b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bd7a0;
  r8 = (u32)((u32)0x7fu);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r9 = r14;
  rdx = (u32)((r8 - 0x78));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803bd7a0;
L_1803bce46:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803aead0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0x1468));
  M8((rax + 0x1c61)) = (u8)((u8)0x0u);
  goto L_1803bd7c3;
L_1803bce61:;
  M8((r14 + 0xe36)) = (u8)((u8)rbx);
  rax = (u32)(M16((r14 + 0x1152)));
  M16((r14 + 0xe3e)) = (u16)((u16)rax);
  M16((r14 + 0x1152)) = (u16)((u16)r15);
  rax = (u32)((u32)0x19u);
  M16((r14 + 0xe3c)) = (u16)((u16)rax);
  rdx = (u32)((u32)r12);
  rcx = M64((r14 + 0x1468));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)r15);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r14 + 0xe48)) = (u32)(F6LBits(0x41700000u));
  M32((r14 + 0xe30)) = (u32)(M32((r14 + 0xe30)) | (u32)r12);
  r8 = (u32)((u32)0x32u);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r9 = r14;
  rdx = (u32)((r8 - 0x2b));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x64u);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r9 = r14;
  rdx = (u32)((r8 - 0x5d));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((r14 + 0xe40)) = (u16)((u16)r15);
L_1803bcf2a:;
  M8((r14 + 0x11ed)) = (u8)((u8)rdi);
  if (!F6LTick30()) goto L_1803bcfd3;
  { u8 a_ = M8((r14 + 0xe40)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803bcfd3;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)r15);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)(!zf ? (u32)rdi : (u32)rcx);
  rax = (u32)((u32)0x14u);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((s32)(s16)M16((r14 + 0xe3e)));
  rax = (u32)((u32)rax + (u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rcx = r14;
  if ((sf == of)) goto L_1803bcf83;
  rbx = M64((r14 + 0x1468));
L_1803bcf71:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  rdx = (u32)(M32((r13 + rax * 4 + 0x6aef00 + ((u64)ext::DAT_1806aef00 - (u64)&__ImageBase - 0x6aef00))));
  goto L_1803bcfb3;
L_1803bcf83:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cdf00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((s32)(s16)M16((r14 + 0xe3e)));
  rax = (u32)((u32)rax + (u32)rax);
  rbx = M64((r14 + 0x1468));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rcx = r14;
  if ((sf != of)) goto L_1803bcf71;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  rdx = (u32)(M32((r13 + rax * 4 + 0x6aef08 + ((u64)ext::DAT_1806aef08 - (u64)&__ImageBase - 0x6aef08))));
L_1803bcfb3:;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  rcx = (u32)((r9 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803bcfd3:;
  M16((r14 + 0xe40)) = (u16)(M16((r14 + 0xe40)) + F6LN30());
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((r14 + 0xe3c)));
  rax = (u32)((rcx - F6LN30End()));
  M16((r14 + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  if (!zf) goto L_1803bd01e;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803aead0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0x1468));
  M8((rax + 0x1c61)) = (u8)((u8)r15);
  M32((r14 + 0x10e0)) = (u32)(M32((r14 + 0x10e0)) & (u32)0xfffffffdu);
  goto L_1803bd7c3;
L_1803bd01e:;
  rsi = (u32)(M16((r14 + 0xe3e)));
  rsi = (rsi & ~0xffffull) | (u16)((u16)rsi + (u16)rsi);
  { u16 a_ = (u16)rsi, b_ = (u16)0x35u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803bd034;
  rsi = (u32)((u32)0x35u);
L_1803bd034:;
  { u8 a_ = M8((r14 + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803bd518;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803bd518;
  { u8 a_ = M8((r14 + 0xf90)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bd18b;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803aead0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0x1468));
  M8((rax + 0x1c61)) = (u8)((u8)r15);
  M32((r14 + 0x10e0)) = (u32)(M32((r14 + 0x10e0)) & (u32)0xfffffffdu);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)r15);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806af004));
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm0);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0xfu);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)r12; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); r12 = (u32)(r_); }
  { u32 a_ = (u32)r12; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); r12 = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r12);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x3u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2fa0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = xmm7;
  xmm2 = xmm7;
  xmm1 = xmm7;
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1fu);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rax + 0x50);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s16)(u16)rsi);
  rdx = (u32)((u32)0x64u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a9570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)0x5u);
  r8 = (u32)((u8)rdi);
  rdx = (u32)((u32)rax);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ad730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(r15);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r9 = (u32)((u32)rdi);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  rdx = (rbp - 0x49);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803bd7c3;
L_1803bd18b:;
  xmm0 = _mm_load_ss(MF((r14 + 0xe48)));
  _mm_store_ss(MF((rbp - 0x61)), xmm0);
  rdx = (r14 + 0x50);
  r8 = (rbp - 0x69);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0xa8));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((r14 + 0xe54))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbp - 0x35))));
  xmm0 = _mm_load_ss(MF((r14 + 0xe50)));
  r13 = (u32)((u32)0x4u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803bd2f4;
  M8((r14 + 0xe36)) = (u8)((u8)r13);
  M32((r14 + 0xe48)) = (u32)((u32)r15);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)r15);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806af004));
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm0);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0xfu);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)r13);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x6u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2fa0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = xmm7;
  xmm2 = xmm7;
  xmm1 = xmm7;
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r13 + 0x1b));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rax + 0x50);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s16)(u16)rsi);
  rdx = (u32)((r13 + 0x60));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a9570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((r13 + 0x1));
  r8 = (u32)((u8)rdi);
  rdx = (u32)((u32)rax);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ad730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(r15);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r9 = (u32)((u32)rdi);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  rdx = (rbp - 0x49);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803bd2f4:;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806831f0));
  xmm2 = xmm7;
  xmm1 = xmm7;
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((r14 + 0x1468));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rax + 0x50);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s16)(u16)rsi);
  rdx = (u32)((u32)0x12cu);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a9570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rax);
  r8 = (u32)((u8)rdi);
  rdx = (u32)((u32)rax);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ad730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(r15);
  M16((rsp + 0x30)) = (u16)((u16)r13);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r9 = (u32)((u32)rdi);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679964));
  xmm2 = xmm6;
  rdx = (rbp - 0x49);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679050));
  xmm2 = xmm7;
  xmm1 = xmm7;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((r14 + 0x1468));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rax + 0x50);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0x1468));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d26b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  { u32 a_ = (u32)rdi; u8 n_ = (u8)((u8)0x14u) & 31; rdi = (u32)(a_ | ((u32)1 << n_)); }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rsi);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ad730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(r15);
  M16((rsp + 0x30)) = (u16)((u16)r13);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r9 = (u32)((u32)rdi);
  xmm2 = xmm6;
  rdx = (rbp - 0x59);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = (u32)((u32)r12 | (u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((r14 + 0x1468));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rax + 0xa8));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rsi);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ad730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(r15);
  M16((rsp + 0x30)) = (u16)((u16)r13);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r9 = (u32)((u32)rdi);
  xmm2 = xmm6;
  rdx = rbx;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)r12, b_ = (u32)rax; u32 r_ = (u32)(a_ | b_); zf = r_ == 0; r12 = (u32)(r_); }
  if (zf) goto L_1803bd7a0;
  rbx = (u32)((u32)0x3u);
  M32((u64)ext::DAT_1809c8724) = (u32)((u32)rbx);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0xau);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2fa0000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp + 0x67);
  M64((rbp + 0x6f)) = (u64)(rax);
  M32((rbp + 0x67)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  r8 = (u32)((u8)rax);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)0x64u);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)r8);
  rax = (u32)(M32((rbp + 0x67)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r9 = r14;
  rdx = (u32)((u32)r13);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)r12, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bd7a0;
  M32((r14 + 0xe34)) = (u32)((u32)0x2401u);
  rax = M64((r14 + 0x1468));
  M8((rax + 0x1c61)) = (u8)((u8)0x0u);
  goto L_1803bd7a0;
L_1803bd518:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803aead0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0x1468));
  M8((rax + 0x1c61)) = (u8)((u8)r15);
  goto L_1803bd7c3;
L_1803bd533:;
  M8((r14 + 0xe36)) = (u8)((u8)0x5u);
  rax = (u32)((u32)0xfu);
  M16((r14 + 0xe3c)) = (u16)((u16)rax);
  rdx = M64((r14 + 0xa8));
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r14 + 0xe50)));
  _mm_store_ss(MF((rbp - 0x45)), xmm0);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r9 = (rbp - 0x49);
  r8 = M64((r14 + 0x1468));
  rdx = (u32)((u32)0x1fu);
  rcx = (u32)((rdx + 0x19));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803bd595:;
  M32((r14 + 0xe54)) = (u32)((u32)r15);
  rax = (u32)(M16((r14 + 0xe3c)));
  rcx = (u32)((rax - F6LN30End()));
  M16((r14 + 0xe3c)) = (u16)((u16)rcx);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0 && F6LN30End() != 0; }
  if (!zf) goto L_1803bd5bc;
  M8((r14 + 0xe36)) = (u8)((u8)0x6u);
L_1803bd5bc:;
  { u8 a_ = M8((r14 + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803bd62f;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803bd62f;
  { u16 a_ = (u16)rcx, b_ = (u16)0xau; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803bd7a0;
  rcx = M64((r14 + 0xa8));
  xmm6 = _mm_load_ss(MF((rcx + 0x4)));
  rax = (u32)(M32((r14 + 0xe50)));
  M32((rcx + 0x4)) = (u32)((u32)rax);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a89d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0xa8));
  _mm_store_ss(MF((rax + 0x4)), xmm6);
  { u8 a_ = M8((r14 + 0xe35)), b_ = (u8)0x11u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803bd7a0;
  M32((r14 + 0x10e0)) = (u32)(M32((r14 + 0x10e0)) & (u32)0xeffffffdu);
  rax = M64((r14 + 0x1468));
  M8((rax + 0x1c61)) = (u8)((u8)r15);
  goto L_1803bd7a0;
L_1803bd62f:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0x1468));
  M8((rax + 0x1c61)) = (u8)((u8)r15);
  goto L_1803bd7c3;
L_1803bd64a:;
  M8((r14 + 0xe36)) = (u8)((u8)0x7u);
  rdx = (u32)((u32)rbx);
  rcx = M64((r14 + 0x1468));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)r15);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803bd68e:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a88));
  xmm1 = xmm6;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bd6ed;
  M32((r14 + 0x10e0)) = (u32)(M32((r14 + 0x10e0)) & (u32)0xfffffffdu);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u32 a_ = (u32)rdi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2960000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803bd6ed:;
  xmm0 = _mm_load_ss(MF((r14 + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803bd706;
  M32((r14 + 0x10e0)) = (u32)(M32((r14 + 0x10e0)) & (u32)0xefffffffu);
L_1803bd706:;
  rcx = M64((r14 + 0xa8));
  xmm6 = _mm_load_ss(MF((rcx + 0x4)));
  rax = (u32)(M32((r14 + 0xe50)));
  M32((rcx + 0x4)) = (u32)((u32)rax);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a89d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0xa8));
  _mm_store_ss(MF((rax + 0x4)), xmm6);
  { u8 a_ = M8((r14 + 0xe35)), b_ = (u8)0x11u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803bd753;
  M32((r14 + 0x10e0)) = (u32)(M32((r14 + 0x10e0)) & (u32)0xeffffffdu);
  rax = M64((r14 + 0x1468));
  M8((rax + 0x1c61)) = (u8)((u8)0x0u);
L_1803bd753:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bd775;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0x1468));
  M8((rax + 0x1c61)) = (u8)((u8)0x0u);
L_1803bd775:;
  { u8 a_ = M8((r14 + 0x10e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803bd788;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bd7a0;
L_1803bd788:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0x1468));
  M8((rax + 0x1c61)) = (u8)((u8)0x0u);
  goto L_1803bd7c3;
L_1803bd7a0:;
  xmm0 = _mm_load_ss(MF((r14 + 0xe48)));
  _mm_store_ss(MF((rbp - 0x61)), xmm0);
  rdx = (r14 + 0x50);
  r8 = (rbp - 0x69);
  rcx = M64((r14 + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803bd7c3:;
  r11 = (rsp + 0xe0);
  rbx = M64((r11 + 0x50));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803bc710)

// FUNCTION: MAIN 0x1803bd820
extern "C" __declspec(safebuffers) void FUN_1803bd820_lbody(LiftRegs *io_, const u64 *q_)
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
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_1803bd87c;
  rdx = (u32)((u32)0x5fu);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b0a0);
  rcx = (rsp + 0x30);
  rax = rax & M64((rsp + 0x20));
  M64((rsp + 0x30)) = (u64)(rax);
  rax = M64((u64)ext::DAT_180b6b0a8);
  rax = rax & M64((rsp + 0x28));
  M64((rsp + 0x38)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bd87c;
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rbx + 0x114a)) = (u16)((u16)rax);
L_1803bd87c:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803bd820)

// FUNCTION: MAIN 0x1803bdcb0
extern "C" __declspec(safebuffers) void FUN_1803bdcb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x28);
  rsp = rsp - (u64)0x110ull;
  M64((rsp + 0x48)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rdi);
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp - 0x10)) = (u64)(rax);
  rdi = rcx;
  rsi = M64((rcx + 0x1130));
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  r15 = ((u64)&__ImageBase);
  xmm0 = _mm_load_ss(MF((r15 + rcx * 4 + 0x7a8240 + ((u64)ext::DAT_1807a8240 - (u64)&__ImageBase - 0x7a8240))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xb8))));
  _mm_store_ss(MF((rdi + 0xb8)), xmm0);
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803be315;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803be315;
  M8((rdi + 0xe76)) = (u8)((u8)0x14u);
  rcx = (u32)(M8((rdi + 0xe36)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803be0bd;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803be15a;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803bdd79;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803bddb6;
  goto L_1803be20c;
L_1803bdd79:;
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x1f0));
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (u32)((u32)0x5u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
L_1803bddb6:;
  if (!F6LTick30()) goto L_1803bddf2;
  { u8 a_ = M8((rdi + 0xe3c)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803bddf2;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  rdx = (u32)(M32((r15 + rax * 4 + 0x6aeed0 + ((u64)ext::DAT_1806aeed0 - (u64)&__ImageBase - 0x6aeed0))));
  rcx = (u32)((r9 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803bddf2:;
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) + F6LN30());
  xmm0 = _mm_load_ss(MF((rdi + 0xf80)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e08))));
  _mm_store_ss(MF((rdi + 0xf80)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672edc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803bde24;
  M32((rdi + 0xf80)) = (u32)((u32)0x41a00000u);
L_1803bde24:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xe54)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806827f4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803bde4b;
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_1806aefe4))));
  goto L_1803bde53;
L_1803bde4b:;
  xmm1 = _mm_add_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_1806aefec))));
L_1803bde53:;
  _mm_store_ss(MF((rdi + 0xe54)), xmm1);
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803be20c;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((rax + 0x80)));
  _mm_storeu_ps(MF((rsp + 0x60)), xmm0);
  r14 = (u32)((u32)0xau);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)r14);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ad5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbx);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r9 = (u32)((r14 + 0x1));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  rdx = (rsp + 0x60);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bdf2d;
  M32((u64)ext::DAT_1809c8724) = (u32)((u32)0x4u);
  rax = (rsp + 0x40);
  M64((rsp + 0x50)) = (u64)(rax);
  M32((rsp + 0x40)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  r8 = (u32)((u8)rax);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)0x65u);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)r8);
  rax = (u32)(M32((rsp + 0x40)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = rdi;
  rdx = (u32)((r14 - 0x6));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803bdf2d:;
  M32((u64)ext::DAT_1809c8724) = (u32)((u32)0xfu);
  M32((u64)ext::DAT_180b663d4) = (u32)((u32)0x0u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  _mm_store_ss(MF((u64)ext::DAT_180b663c8), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180687b30));
  _mm_store_ss(MF((u64)ext::DAT_180b663d0), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c4c));
  _mm_store_ss(MF((u64)ext::DAT_180b663cc), xmm0);
  M8((u64)ext::DAT_180b663d8) = (u8)((u8)0x14u);
  rdx = (u32)(M32((rdi + 0x1014)));
  rdx = (u32)((u32)rdx & (u32)0x1fu);
  rcx = (u32)((u32)0x4u);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802db8c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xceu);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = rdi;
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x8u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)r14; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u32 a_ = (u32)r14; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r14);
  rdx = (u32)((u32)0x2c80000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  _mm_store_ss(MF((rbp - 0x6c)), xmm0);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0x70);
  r8 = rdi;
  rdx = (u32)(M32((r15 + rax * 4 + 0x6aeed8 + ((u64)ext::DAT_1806aeed8 - (u64)&__ImageBase - 0x6aeed8))));
  rcx = (u32)((u32)0x38u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  xmm1 = _mm_load_ss(MF((rdi + 0xe50)));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xb8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe34)) = (u32)((u32)0x2b01u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067f1b8)));
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  xmm1 = _mm_set_ss(1.0f);   // F6: e54 is in 30 Hz units (AC38 * k halved the launch at 60 Hz)
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180678024)));
  _mm_store_ss(MF((rdi + 0xe54)), xmm1);
  M32((rdi + 0xf80)) = (u32)((u32)0x41300000u);
  M8((rdi + 0x11ef)) = (u8)((u8)0x19u);
  goto L_1803be31d;
L_1803be0bd:;
  rdx = M64((rdi + 0xe80));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x1e0));
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (u32)((rbx + 0x4));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) & (u32)0xfffffffdu);
  r8 = (u32)((u32)0xd4u);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = rdi;
  rdx = (u32)((rbx + 0x4));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe54)) = (u32)((u32)0x413e6667u);
  r8 = (u32)((u32)0xa0u);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = rdi;
  rdx = (u32)((rbx + 0x4));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe3c)) = (u16)((u16)rbx);
L_1803be15a:;
  if (!F6LTick30()) goto L_1803be196;
  { u8 a_ = M8((rdi + 0xe3c)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803be196;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cea40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  rdx = (u32)(M32((r15 + rax * 4 + 0x6aeed0 + ((u64)ext::DAT_1806aeed0 - (u64)&__ImageBase - 0x6aeed0))));
  rcx = (u32)((r9 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803be196:;
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) + F6LN30());
  xmm0 = _mm_load_ss(MF((rdi + 0xf80)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e08))));
  _mm_store_ss(MF((rdi + 0xf80)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672edc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803be1c8;
  M32((rdi + 0xf80)) = (u32)((u32)0x41a00000u);
L_1803be1c8:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803be1db;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
L_1803be1db:;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_1806aeffc))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0xe54)));
  xmm1 = _mm_add_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_1806aeff0))));
  _mm_store_ss(MF((rdi + 0xe54)), xmm1);
L_1803be20c:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  xmm6 = _mm_load_ss(MF((r15 + rcx * 4 + 0x7a8218 + ((u64)ext::DAT_1807a8218 - (u64)&__ImageBase - 0x7a8218))));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rdi + 0xe48))));
  _mm_store_ss(MF((rdi + 0xe48)), xmm6);
  rax = (u32)((s32)(s8)M8((u64)ext::DAT_180b6b129));
  rcx = (u32)((s32)(s8)M8((u64)ext::DAT_180b6b128));
  rcx = (u32)((u32)rcx * (u32)rcx);
  rax = (u32)((u32)rax * (u32)rax);
  rax = (u32)((u32)rax + (u32)rcx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180678318)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806aefd0)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180b6ac38)));
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e08))));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi + 0xe48)), xmm0);
  M64((rsp + 0x50)) = (u64)((u64)0x0ull);
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  M32((rsp + 0x5c)) = (u32)((u32)0x3f800000u);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670808), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  goto L_1803be31d;
L_1803be315:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803be31d:;
  rcx = M64((rbp - 0x10));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x110);
  rbx = M64((r11 + 0x28));
  rsi = M64((r11 + 0x30));
  rdi = M64((r11 + 0x38));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803bdcb0)

// FUNCTION: MAIN 0x1803be480
extern "C" __declspec(safebuffers) void FUN_1803be480_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  M64((rsp + 0x88)) = (u64)(rbp);
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803be4c1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803be56f;
  goto L_1803be815;
L_1803be4c1:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = M64((rcx + rdx + 0x208));
  rcx = rbx;
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  M32((rbx + 0xe3c)) = (u32)((u32)rbp);
  M16((rbx + 0xe40)) = (u16)((u16)rbp);
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803be56f;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803be52d;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803be56f;
L_1803be52d:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x250));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x1u);
  M16((rbx + 0xe40)) = (u16)((u16)rax);
L_1803be56f:;
  M16((rbx + 0xe3e)) = (u16)(M16((rbx + 0xe3e)) + F6LN30());
  { u16 a_ = M16((rbx + 0xe3e)), b_ = (u16)0x3u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0 && F6LN30() != 0; }
  M64((rsp + 0x90)) = (u64)(rsi);
  rsi = (u32)((u32)0x2u);
  if (!zf) goto L_1803be655;
  { u8 a_ = M8((u64)ext::DAT_1809c7ce9), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803be655;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803be5f9;
  { u8 a_ = M8((rbx + 0x15c0)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803be5f9;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((rsi + 0x3));
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = M64((rcx + rdx + 0x258));
  rcx = rbx;
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe40)) = (u16)((u16)rsi);
  M8((rbx + 0x15c1)) = (u8)((u8)0x1u);
  goto L_1803be655;
L_1803be5f9:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803be655;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x13));
  rcx = (u32)((rdx - 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rax = (rsp + 0x80);
  r8 = (u32)((u32)0xd5u);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803be655:;
  rax = (u32)(M16((rbx + 0xe40)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803be7f9;
  { u16 a_ = (u16)rax, b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803be6c1;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803be6c1;
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xd6u);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803be6c1:;
  { u16 a_ = M16((rbx + 0xe40)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803be7f9;
  xmm2 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a88)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803be7f9;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180682430));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803be7f9;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (rsp + 0x40);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm2 = xmm7;
  xmm3 = xmm6;
  M64((rsp + 0x98)) = (u64)(rdi);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbp);
  rdx = (rsp + 0x40);
  rdi = (u32)((u32)0xau);
  xmm2 = xmm6;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)0x64u);
  r9 = (u32)((rdi + 0x2d));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803be7f1;
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rdx = (u32)((rdi - 0x6));
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xe4u);
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  r9 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rbp);
  rdx = (u32)((rdi - 0x6));
  r8 = (u32)((u32)0xd7u);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rsi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  { u32 a_ = (u32)rsi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rsi);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u32 a_ = (u32)rdi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)0x2c80000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803be7f1:;
  rdi = M64((rsp + 0x98));
L_1803be7f9:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803be80d;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803be80d:;
  rsi = M64((rsp + 0x90));
L_1803be815:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  rax = (u64)ext::DAT_1807a8240;
  xmm0 = _mm_load_ss(MF((rax + rcx * 4)));
  rcx = rbx;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0xb8))));
  _mm_store_ss(MF((rbx + 0xb8)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad30);
  rcx = (u64)0x80000000000000ull;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rax = rax & rcx;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  { u64 a_ = rbp, b_ = rbp; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rbp = M64((rsp + 0x88));
  if (!zf) goto L_1803be875;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803be87c;
L_1803be875:;
  M8((rbx + 0x15c1)) = (u8)((u8)0x0u);
L_1803be87c:;
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803be480)

// FUNCTION: MAIN 0x1803beb40
extern "C" __declspec(safebuffers) void FUN_1803beb40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  rdx = M64((rcx + 0x1138));
  rbx = rcx;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803beb5f;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803beb5f:;
  M16((rcx + 0x101a)) = (u16)(M16((rcx + 0x101a)) | (u16)0x1u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  M64((rsp + 0x78)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f53e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bebae;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803bec04;
  goto L_1803bec6e;
L_1803bebae:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x278));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806878dc)));
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  _mm_store_ss(MF((rbx + 0xe18)), xmm0);
L_1803bec04:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bec35;
  r8 = (u32)((u32)0x52u);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((r8 - 0x4e));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803bec35:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bec6e;
  r8 = (u32)((u32)0x52u);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((r8 - 0x4e));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803bec6e:;
  xmm0 = _mm_load_ss(MF((rbx + 0xe48)));
  xmm1 = _mm_load_ss(MF((rbx + 0xe18)));
  rdi = M64((rsp + 0x78));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, F6A(_mm_load_ss(MF((u64)ext::DAT_18067292c))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0xe48)), xmm1);
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803becb1;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803beda5;
L_1803becb1:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  rax = (u64)ext::DAT_1807a82d0;
  xmm2 = _mm_load_ss(MF((rax + rcx * 4)));
  xmm2 = _mm_sub_ss(xmm2, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1138));
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  xmm7 = _mm_load_ss(MF((rax + 0xb4)));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  xmm1 = _mm_mul_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806aeff4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803bed4f;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803bed37;
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_1806827c4)));
  goto L_1803bed3f;
L_1803bed37:;
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_1806827c4)));
L_1803bed3f:;
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_1803bed4f:;
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  xmm1 = xmm0;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b6b134));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6b129), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bed8d;
  { u8 a_ = M8((u64)ext::DAT_180b6b128), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803beda5;
L_1803bed8d:;
  xmm2 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = rbx;
  xmm1 = _mm_load_ss(MF((rbx + 0xe48)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803beda5:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803beb40)

// FUNCTION: MAIN 0x1803beee0
extern "C" __declspec(safebuffers) void FUN_1803beee0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0x90ull;
  M64((rbp - 0x29)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x20)) = (u64)(rbx);
  _mm_storeu_ps(MF((rax - 0x48)), xmm6);
  _mm_storeu_ps(MF((rax - 0x58)), xmm7);
  r14 = rcx;
  r15 = M64((rcx + 0x1110));
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rdx = (s64)(s32)(u32)rax;
  rax = ((u64)&__ImageBase);
  xmm0 = _mm_load_ss(MF((rax + rdx * 4 + 0x7a8240 + ((u64)ext::DAT_1807a8240 - (u64)&__ImageBase - 0x7a8240))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rcx + 0xb8))));
  _mm_store_ss(MF((rcx + 0xb8)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u16)rax);
  rax = M64((r14 + 0x1460));
  M64((rbp + 0x77)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043abe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u8)rax);
  r13 = (r13 & ~0xffull) | (u8)((u8)r13 & (u8)0xf0u);
  rdx = (u32)((u32)0x5u);
  rsi = (u32)((rdx + 0x3));
  r12 = (u32)((rdx - 0x2));
  { u8 a_ = (u8)r13, b_ = (u8)0x20u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bf3e5;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rsi + 0x20));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ad8d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x6f)) = (u32)((u32)rax);
  { u8 a_ = M8((r14 + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803bf363;
  xmm1 = _mm_load_ss(MF((r14 + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806799b4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803bf363;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803bf363;
  rcx = M64((r14 + 0x1460));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d26b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  rax = (u32)((u32)0x2u);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rax = (u32)(M32((rbp + 0x6f)));
  M16((rsp + 0x20)) = (u16)((u16)rax);
  r9 = (u32)((u32)rbx);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = M64((rbp + 0x77));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d1c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x67)) = (u32)((u32)rax);
  rax = (u32)((u32)0x2u);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rax = (u32)(M32((rbp + 0x6f)));
  M16((rsp + 0x20)) = (u16)((u16)rax);
  r9 = (u32)((u32)rbx);
  xmm2 = xmm6;
  rdx = (u32)((u8)r12);
  rcx = M64((rbp + 0x77));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d1c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x67)) = (u32)(M32((rbp + 0x67)) | (u32)rax);
  rax = (u32)((u32)0x2u);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rax = (u32)(M32((rbp + 0x6f)));
  M16((rsp + 0x20)) = (u16)((u16)rax);
  r9 = (u32)((u32)rbx);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = M64((rbp + 0x77));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d1c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x67)) = (u32)(M32((rbp + 0x67)) | (u32)rax);
  rax = (u32)((u32)0x2u);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rax = (u32)(M32((rbp + 0x6f)));
  M16((rsp + 0x20)) = (u16)((u16)rax);
  r9 = (u32)((u32)rbx);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  rcx = M64((rbp + 0x77));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d1c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x67)) = (u32)(M32((rbp + 0x67)) | (u32)rax);
  rax = (u32)((u32)0x2u);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rax = (u32)(M32((rbp + 0x6f)));
  M16((rsp + 0x20)) = (u16)((u16)rax);
  r9 = (u32)((u32)rbx);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  rcx = M64((rbp + 0x77));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d1c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x67)) = (u32)(M32((rbp + 0x67)) | (u32)rax);
  rax = (u32)((u32)0x2u);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rax = (u32)(M32((rbp + 0x6f)));
  M16((rsp + 0x20)) = (u16)((u16)rax);
  r9 = (u32)((u32)rbx);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  rcx = M64((rbp + 0x77));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d1c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x67)) = (u32)(M32((rbp + 0x67)) | (u32)rax);
  rdx = (u32)((u32)r12);
  rcx = M64((rbp + 0x77));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  rcx = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  rcx = (u32)(M32((rbp + 0x6f)));
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  r9 = (u32)((u32)rbx);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675aa0));
  xmm2 = xmm6;
  rdx = M64((rax + 0xa8));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x67)) = (u32)(M32((rbp + 0x67)) | (u32)rax);
  rdx = (u32)((rsi - 0x4));
  rcx = M64((rbp + 0x77));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  rcx = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  rcx = (u32)(M32((rbp + 0x6f)));
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  r9 = (u32)((u32)rbx);
  xmm2 = xmm6;
  rdx = M64((rax + 0xa8));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x67)) = (u32)(M32((rbp + 0x67)) | (u32)rax);
  rdx = (u32)((rsi - 0x3));
  rcx = M64((rbp + 0x77));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  rcx = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  rcx = (u32)(M32((rbp + 0x6f)));
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  r9 = (u32)((u32)rbx);
  xmm2 = xmm6;
  rdx = M64((rax + 0xa8));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x67)) = (u32)(M32((rbp + 0x67)) | (u32)rax);
  rdx = (u32)((rsi - 0x2));
  rcx = M64((rbp + 0x77));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  rcx = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  rcx = (u32)(M32((rbp + 0x6f)));
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  r9 = (u32)((u32)rbx);
  xmm2 = xmm6;
  rdx = M64((rax + 0xa8));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x67)) = (u32)(M32((rbp + 0x67)) | (u32)rax);
  rdx = (u32)((u32)rsi);
  rcx = M64((rbp + 0x77));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  rcx = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  rcx = (u32)(M32((rbp + 0x6f)));
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  r9 = (u32)((u32)rbx);
  xmm2 = xmm6;
  rdx = M64((rax + 0xa8));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x67)) = (u32)(M32((rbp + 0x67)) | (u32)rax);
  rdx = (u32)((rsi + 0x2));
  rcx = M64((rbp + 0x77));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  rcx = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  rcx = (u32)(M32((rbp + 0x6f)));
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  r9 = (u32)((u32)rbx);
  xmm2 = xmm6;
  rdx = M64((rax + 0xa8));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x67)) = (u32)(M32((rbp + 0x67)) | (u32)rax);
  rdx = (u32)((rsi + 0x4));
  rcx = M64((rbp + 0x77));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)((u64)0x0ull);
  rcx = (u32)((u32)0x2u);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  rcx = (u32)(M32((rbp + 0x6f)));
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  r9 = (u32)((u32)rbx);
  xmm2 = xmm6;
  rdx = M64((rax + 0xa8));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbp + 0x67)), b_ = (u32)rax; u32 r_ = (u32)(a_ | b_); zf = r_ == 0; M32((rbp + 0x67)) = (u32)(r_); }
  if (zf) goto L_1803bf363;
  M8((r14 + 0x11eb)) = (u8)(M8((r14 + 0x11eb)) + 1);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)r12);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)r12);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2c80000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp + 0x6f);
  M64((rbp + 0x77)) = (u64)(rax);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M32((rbp + 0x6f)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  r8 = (u32)((u8)rax);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)0x64u);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)r8);
  rax = (u32)(M32((rbp + 0x6f)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = r14;
  rdx = (u32)((rsi - 0x4));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbp + 0x67)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bf354;
  M32((r14 + 0xe34)) = (u32)((u32)0x2401u);
L_1803bf354:;
  M8((r14 + 0x11e9)) = (u8)((u8)0x5u);
  M8((r14 + 0x11eb)) = (u8)(M8((r14 + 0x11eb)) + 1);
L_1803bf363:;
  { u8 a_ = M8((r14 + 0x11e9)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803bf3e0;
  rbx = M64((r14 + 0x1460));
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bf388;
  rdx = (u32)((u32)0x10u);
  goto L_1803bf3a6;
L_1803bf388:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043abe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043afe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0xeu);
  rdx = (u32)((u32)0x10u);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)(!zf ? (u32)rdx : (u32)rcx);
  rdx = (u32)((u32)rcx);
L_1803bf3a6:;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  rcx = (u32)((r9 + 0x28));
  if (F6LTick30())
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r14 + 0xe54)));
  xmm0 = _mm_mul_ss(xmm0, F6D(_mm_load_ss(MF((u64)ext::DAT_180671e08))));
  _mm_store_ss(MF((r14 + 0xe54)), xmm0);
L_1803bf3e0:;
  rdx = (u32)((u32)0x5u);
L_1803bf3e5:;
  rax = (u32)(M8((r14 + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803bfba4;
  r8 = ((u64)&__ImageBase);
  rcx = (u32)(M32((r8 + rax * 4 + 0x3bfe98 + ((u64)ext::DAT_1803bfe98 - (u64)&__ImageBase - 0x3bfe98))));
  rcx = rcx + r8;
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3bf415: goto L_1803bf415; case 0x3bf5d9: goto L_1803bf5d9; case 0x3bf8d4: goto L_1803bf8d4; case 0x3bf947: goto L_1803bf947; case 0x3bf9cc: goto L_1803bf9cc; case 0x3bfa50: goto L_1803bfa50; case 0x3bfaf2: goto L_1803bfaf2; case 0x3bfb6e: goto L_1803bfb6e; default: LIFT_TRAP(); return; }
L_1803bf415:;
  rcx = M64((r14 + 0x1460));
  { u8 a_ = (u8)rdi, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bf433;
  rdx = (u32)((u32)0xdu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xdu);
  goto L_1803bf453;
L_1803bf433:;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803bf444;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  goto L_1803bf453;
L_1803bf444:;
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
L_1803bf453:;
  rbx = rax;
  rcx = M64((r14 + 0x1460));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = (u32)((rax + 0x2));
  r8 = rbx;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r14 + 0x11ec)) = (u8)((u8)0x0u);
  M8((r14 + 0xe36)) = (u8)((u8)0x1u);
  M32((r14 + 0xe30)) = (u32)(M32((r14 + 0xe30)) & (u32)0xfffffffdu);
  M32((r14 + 0xe10)) = (u32)((u32)0x3f333333u);
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bf4f5;
  r8 = r15;
  rdx = (rbp - 0x9);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cddf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  xmm1 = _mm_load_ss(MF((r14 + 0xb4)));
  rcx = M64((r14 + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((r14 + 0xb4)), xmm0);
L_1803bf4f5:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M16((r14 + 0xe3e)) = (u16)((u16)rbx);
  M32((r14 + 0xe54)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0xa0u);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = r14;
  rdx = (u32)((rbx + 0x4));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bf5d9;
  { u8 a_ = (u8)rdi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bf56a;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cc9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r14 + 0xe54)) = (u32)((u32)0xc1200000u);
  rax = (u32)(M16((r14 + 0x114a)));
  M16((r14 + 0x114e)) = (u16)((u16)rax);
  M16((r14 + 0x114a)) = (u16)((u16)rbx);
  r8 = (u32)((rbx + 0xa));
  goto L_1803bf5b9;
L_1803bf56a:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0xfu);
  rcx = M64((r14 + 0x1460));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d25f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a8c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r14 + 0x11e9)) = (u8)((u8)rbx);
  M8((r14 + 0x11eb)) = (u8)((u8)rbx);
  r8 = (u32)((u32)0x3cu);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = r14;
  rdx = (u32)((r8 - 0x36));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x50u);
L_1803bf5b9:;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = r14;
  rdx = (u32)((u32)0x6u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803bf5d9:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bf634;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803bf634;
  rbx = M64((r14 + 0x1460));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x6aeeb0 + ((u64)ext::DAT_1806aeeb0 - (u64)&__ImageBase - 0x6aeeb0))));
  rcx = (u32)((r9 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803bf652;
L_1803bf634:;
  { u8 a_ = (u8)rdi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bf64d;
  xmm0 = _mm_load_ss(MF((r14 + 0xe54)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180679c74))));
  goto L_1803bf67e;
L_1803bf64d:;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803bf66d;
L_1803bf652:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0xe54))));
  goto L_1803bf67e;
L_1803bf66d:;
  xmm0 = _mm_load_ss(MF((r14 + 0xe54)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180671e08))));
L_1803bf67e:;
  _mm_store_ss(MF((r14 + 0xe54)), xmm0);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bf6bb;
  { u16 a_ = M16((r14 + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803bf6a8;
  M8((r14 + 0xe36)) = (u8)((u8)0x2u);
  goto L_1803bf6bb;
L_1803bf6a8:;
  M32((r14 + 0xe34)) = (u32)((u32)0x60301u);
  M32((r14 + 0xe30)) = (u32)(M32((r14 + 0xe30)) & (u32)0xfffffffdu);
L_1803bf6bb:;
  rax = M64((r14 + 0xa8));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((r14 + 0xe54))));
  xmm0 = _mm_load_ss(MF((r14 + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803bf891;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bf821;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803acdd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)r12);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rsi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  { u32 a_ = (u32)rsi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rsi);
  rdx = (u32)((u32)0x2c80000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s16)M16((r14 + 0x114e)));
  rdx = (u32)((u32)0x32u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a9570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  rcx = M64((r14 + 0x1460));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d26b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  rsi = M64((r14 + 0xa8));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rbx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ad730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rsp + 0x38)) = (u64)(rbx);
  rcx = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r9 = (u32)((u32)rdi);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  rdx = rsi;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r14 + 0xe36)) = (u8)((u8)0x6u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  xmm2 = xmm7;
  xmm1 = xmm7;
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r14 + 0x50);
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r14 + 0xe50)));
  _mm_store_ss(MF((rbp - 0x15)), xmm0);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = (rbp - 0x19);
  r8 = M64((r14 + 0x1468));
  rdx = (u32)((rbx + 0x1f));
  rcx = (u32)((rbx + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803bf893;
L_1803bf821:;
  M32((r14 + 0xe34)) = (u32)((u32)0x60301u);
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803bf891;
  rdi = (u32)((u32)0x5u);
  rdx = (u32)((u32)rdi);
  rcx = M64((r14 + 0x1460));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  rdx = (u32)((u32)rdi);
  rcx = M64((r14 + 0x1460));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180674f5c));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803bf891:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_1803bf893:;
  xmm0 = _mm_load_ss(MF((r14 + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672ed8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803bfba4;
  { u16 a_ = M16((r14 + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803bfba4;
  M8((r14 + 0xe36)) = (u8)((u8)0x2u);
  M32((r14 + 0xe54)) = (u32)((u32)rbx);
  M32((r14 + 0xe30)) = (u32)(M32((r14 + 0xe30)) | (u32)0x2u);
  goto L_1803bfba4;
L_1803bf8d4:;
  M32((r14 + 0xe10)) = (u32)((u32)0x3f800000u);
  rcx = M64((r14 + 0x1460));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  rdx = (u32)((u32)0x5u);
  rcx = M64((r14 + 0x1460));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (u32)((rsi + 0x2));
  r8 = rbx;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r14 + 0xe36)) = (u8)((u8)0x3u);
  M16((r14 + 0xe3e)) = (u16)((u16)rsi);
  M32((r14 + 0xe30)) = (u32)(M32((r14 + 0xe30)) | (u32)0x2u);
L_1803bf947:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bf9a0;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803bf9a0;
  rbx = M64((r14 + 0x1460));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x6aeeb0 + ((u64)ext::DAT_1806aeeb0 - (u64)&__ImageBase - 0x6aeeb0))));
  rcx = (u32)((r9 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803bf9a0:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bfac8;
  { u16 a_ = M16((r14 + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803bfab5;
  M8((r14 + 0xe36)) = (u8)((u8)0x4u);
  goto L_1803bfac8;
L_1803bf9cc:;
  rcx = M64((r14 + 0x1460));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  rdx = (u32)((u32)0x5u);
  rcx = M64((r14 + 0x1460));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (u32)((rsi + 0x2));
  r8 = rbx;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r14 + 0xe36)) = (u8)((u8)0x5u);
  M16((r14 + 0xe3e)) = (u16)((u16)rsi);
  r8 = (u32)((u32)0xa0u);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = r14;
  rdx = (u32)((rsi + 0x4));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803bfa50:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bfaa9;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803bfaa9;
  rbx = M64((r14 + 0x1460));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x6aeeb0 + ((u64)ext::DAT_1806aeeb0 - (u64)&__ImageBase - 0x6aeeb0))));
  rcx = (u32)((r9 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803bfaa9:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bfac8;
L_1803bfab5:;
  M32((r14 + 0xe34)) = (u32)((u32)0x60301u);
  M32((r14 + 0xe30)) = (u32)(M32((r14 + 0xe30)) & (u32)0xfffffffdu);
L_1803bfac8:;
  rax = M64((r14 + 0xa8));
  xmm0 = _mm_load_ss(MF((r14 + 0xe50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803bfba4;
  M32((r14 + 0xe34)) = (u32)((u32)0x60301u);
  goto L_1803bfba4;
L_1803bfaf2:;
  rcx = M64((r14 + 0x1460));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  rdx = (u32)((u32)0x5u);
  rcx = M64((r14 + 0x1460));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d20a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r14 + 0xe36)) = (u8)((u8)0x7u);
  rax = (u32)((u32)0x6u);
  M16((r14 + 0xe3e)) = (u16)((u16)rax);
  M32((r14 + 0xe30)) = (u32)(M32((r14 + 0xe30)) & (u32)0xfffffffdu);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r14 + 0x1145)) = (u8)((u8)0x0u);
L_1803bfb6e:;
  rax = (u32)(M16((r14 + 0xe3e)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803bfb99;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bfba4;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cfd70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r14 + 0xe30)) = (u32)(M32((r14 + 0xe30)) & (u32)0xfffffffdu);
  goto L_1803bfba4;
L_1803bfb99:;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());
  M16((r14 + 0xe3e)) = (u16)((u16)rax);
L_1803bfba4:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  rax = ((u64)&__ImageBase);
  xmm0 = _mm_load_ss(MF((rax + rcx * 4 + 0x7a8218 + ((u64)ext::DAT_1807a8218 - (u64)&__ImageBase - 0x7a8218))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r14 + 0xe48))));
  _mm_store_ss(MF((r14 + 0xe48)), xmm0);
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bfc6a;
  rax = M64((r15));
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x200u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803bfc21;
  rax = M64((r15));
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2ffu);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803bfc21;
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r15));
  rdx = (rbp - 0x19);
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((rax + 0x138)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x19);
  goto L_1803bfc28;
L_1803bfc21:;
  rdx = M64((r15 + 0xa8));
L_1803bfc28:;
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679cc0)));
  r8 = (rbp - 0x9);
  xmm1 = _mm_load_ss(MF((r14 + 0xb4)));
  rcx = M64((r14 + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((r14 + 0xb4)), xmm0);
L_1803bfc6a:;
  rdx = (u32)((u32)0x80u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bfe55;
  rcx = M64((r14 + 0x1460));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d26b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  { u8 a_ = (u8)r13, b_ = (u8)r13; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803bfe10;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0xb9u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ad5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  { u8 a_ = M8((r14 + 0xe36)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bfcc4;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0xb9u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ad5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
L_1803bfcc4:;
  { u8 a_ = M8((r14 + 0xe36)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bfce0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0xb9u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ad5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
L_1803bfce0:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((r14 + 0x1460));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M64((rsp + 0x38)) = (u64)(r15);
  r13 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)r13);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rdi);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm2 = xmm6;
  rdx = M64((rax + 0xa8));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rax);
  rdx = (u32)((r15 + 0x7));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(r15);
  M16((rsp + 0x30)) = (u16)((u16)r13);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rdi);
  xmm2 = xmm6;
  rdx = M64((rax + 0xa8));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ | b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_1803bfe55;
  M32((u64)ext::DAT_1809c8724) = (u32)((u32)r12);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)r12);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)r12; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); r12 = (u32)(r_); }
  { u32 a_ = (u32)r12; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); r12 = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r12);
  rdx = (u32)((u32)0x2c80000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp + 0x67);
  M64((rbp + 0x6f)) = (u64)(rax);
  M32((rbp + 0x67)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  r8 = (u32)((u8)rax);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)0x64u);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)r8);
  rax = (u32)(M32((rbp + 0x67)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  r9 = r14;
  rdx = (u32)((r15 + 0x4));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rsi, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803bfe55;
  M32((r14 + 0xe34)) = (u32)((u32)0x2401u);
  goto L_1803bfe55;
L_1803bfe10:;
  { u8 a_ = (u8)r13, b_ = (u8)0x10u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803bfe55;
  r8 = (u32)((s32)(s16)M16((r14 + 0x114e)));
  rdx = (u32)((u32)0xfau);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a9570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rax);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ad730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x20)) = (u32)((u32)0xau);
  r9 = (u32)((u32)rax);
  r8 = (u32)((u32)rdi);
  rdx = M64((r14 + 0x1460));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a9390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803bfe55:;
  xmm2 = _mm_load_ss(MF((r14 + 0xb4)));
  xmm1 = _mm_load_ss(MF((r14 + 0xe48)));
  rcx = r14;
  rbx = M64((rsp + 0xe8));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  rsp = rsp + (u64)0x90ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da460, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803beee0)
