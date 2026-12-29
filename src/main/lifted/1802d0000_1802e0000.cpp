#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1802d0c24[]; extern u8 DAT_1802d1d60[]; extern u8 DAT_1802d2a08[]; extern u8 DAT_1802d2d68[]; extern u8 DAT_1802d33fc[]; extern u8 DAT_1802d3bd8[]; extern u8 DAT_1802d3e34[]; extern u8 DAT_1802d4d28[]; extern u8 DAT_1802d5508[]; extern u8 DAT_1802d64c0[]; extern u8 DAT_1802d6b50[]; extern u8 DAT_1802d720c[]; extern u8 DAT_1802d7508[]; extern u8 DAT_1802d87ec[]; extern u8 DAT_1802db2bc[]; extern u8 DAT_1802db2e0[]; extern u8 DAT_180670660[]; extern u8 DAT_1806706a8[]; extern u8 DAT_1806706f0[]; extern u8 DAT_180670800[]; extern u8 DAT_180670808[]; extern u8 DAT_180670d90[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180670e08[]; extern u8 DAT_180671180[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671c0c[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e0c[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e1c[]; extern u8 DAT_180671e24[]; extern u8 DAT_180671e30[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e80[]; extern u8 DAT_180671e88[]; extern u8 DAT_180671e8c[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672930[]; extern u8 DAT_180672940[]; extern u8 DAT_180672c24[]; extern u8 DAT_180672c28[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f5c[]; extern u8 DAT_180674f60[]; extern u8 DAT_1806753d4[]; extern u8 DAT_1806753ec[]; extern u8 DAT_180675410[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a48[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a84[]; extern u8 DAT_180675aa0[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ab8[]; extern u8 DAT_180675abc[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675ad0[]; extern u8 DAT_180675b04[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675b2c[]; extern u8 DAT_180675b80[]; extern u8 DAT_180675c30[]; extern u8 DAT_180675c40[]; extern u8 DAT_180675d58[]; extern u8 DAT_180675d68[]; extern u8 DAT_180675d6c[]; extern u8 DAT_1806775e4[]; extern u8 DAT_1806775f0[]; extern u8 DAT_1806777d0[]; extern u8 DAT_1806777d4[]; extern u8 DAT_180678024[]; extern u8 DAT_180678080[]; extern u8 DAT_18067832c[]; extern u8 DAT_180678890[]; extern u8 DAT_180679928[]; extern u8 DAT_18067996c[]; extern u8 DAT_1806799b4[]; extern u8 DAT_1806799c4[]; extern u8 DAT_1806799c8[]; extern u8 DAT_180679c00[]; extern u8 DAT_180679c08[]; extern u8 DAT_180679c30[]; extern u8 DAT_180679c34[]; extern u8 DAT_180679c38[]; extern u8 DAT_180679c40[]; extern u8 DAT_180679c48[]; extern u8 DAT_180679c74[]; extern u8 DAT_180679c80[]; extern u8 DAT_180679c90[]; extern u8 DAT_180679cac[]; extern u8 DAT_180679cb4[]; extern u8 DAT_180679cd0[]; extern u8 DAT_180679ef0[]; extern u8 DAT_18067a164[]; extern u8 DAT_18067a448[]; extern u8 DAT_18067ae28[]; extern u8 DAT_18067b6a4[]; extern u8 DAT_18067c080[]; extern u8 DAT_18067c0a4[]; extern u8 DAT_18067e240[]; extern u8 DAT_18067ec8c[]; extern u8 DAT_18067ec90[]; extern u8 DAT_18067ec94[]; extern u8 DAT_18067f3fc[]; extern u8 DAT_180682798[]; extern u8 DAT_1806831b8[]; extern u8 DAT_18068339c[]; extern u8 DAT_180683544[]; extern u8 DAT_180683588[]; extern u8 DAT_18068358c[]; extern u8 DAT_180683590[]; extern u8 DAT_180683594[]; extern u8 DAT_180683598[]; extern u8 DAT_18068359c[]; extern u8 DAT_1806835a0[]; extern u8 DAT_1806835a4[]; extern u8 DAT_1806835b0[]; extern u8 DAT_180683700[]; extern u8 DAT_1806838e0[]; extern u8 DAT_1806838e8[]; extern u8 DAT_1806838ec[]; extern u8 DAT_1806838f0[]; extern u8 DAT_1806838f4[]; extern u8 DAT_180792020[]; extern u8 DAT_18079a4b0[]; extern u8 DAT_1807a8be4[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c2180[]; extern u8 DAT_1809c2222[]; extern u8 DAT_1809c47e8[]; extern u8 DAT_1809c47ec[]; extern u8 DAT_1809c47f0[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_1809c6da8[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_180af7574[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66394[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6acc8[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2c0[]; extern u8 DAT_180b6b2d0[]; extern u8 DAT_180b6c390[]; extern u8 DAT_180b6c398[]; extern u8 DAT_180b6c3a0[]; void FUN_180134f50(); void FUN_18013f2e0(); void FUN_180140bf0(); void FUN_180140ec0(); void FUN_180166f40(); void FUN_180167110(); void FUN_1801674c0(); void FUN_180168cf0(); void FUN_1801695a0(); void FUN_180170830(); void FUN_180182470(); void FUN_180182ce0(); void FUN_1801989f0(); void FUN_180199500(); void FUN_18019c620(); void FUN_18019cc60(); void FUN_18019db60(); void FUN_1801af560(); void FUN_1801afc20(); void FUN_1801b15f0(); void FUN_1801b1760(); void FUN_1801baf70(); void FUN_1801bcfa0(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_1801bd6d0(); void FUN_1801be100(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020dfe0(); void FUN_18020e320(); void FUN_180238680(); void FUN_1802386e0(); void FUN_180238840(); void FUN_1802389f0(); void FUN_180238df0(); void FUN_180238f20(); void FUN_180238f40(); void FUN_180239080(); void FUN_180239100(); void FUN_180239420(); void FUN_180239590(); void FUN_180239800(); void FUN_180239810(); void FUN_180239930(); void FUN_180239aa0(); void FUN_180239b40(); void FUN_180239da0(); void FUN_180239ea0(); void FUN_180239f70(); void FUN_18023a2e0(); void FUN_18023a340(); void FUN_18023a530(); void FUN_18023a660(); void FUN_18023a690(); void FUN_18023b090(); void FUN_18023b670(); void FUN_18023b6d0(); void FUN_18023b730(); void FUN_18023b760(); void FUN_18023b780(); void FUN_18023b790(); void FUN_18023c3e0(); void FUN_18024a520(); void FUN_18024f9c0(); void FUN_180251680(); void FUN_180258c30(); void FUN_1802595a0(); void FUN_1802ccc80(); void FUN_1802ccc90(); void FUN_1802cd000(); void FUN_1802d4240(); void FUN_1802d4270(); void FUN_1802d4460(); void FUN_1802d46d0(); void FUN_1802da050(); void FUN_1802da3d0(); void FUN_1802da3f0(); void FUN_1802da410(); void FUN_1802db0e0(); void FUN_1802dbac0(); void FUN_1802dbec0(); void FUN_1802dc7b0(); void FUN_1802dd1a0(); void FUN_1802ddaf0(); void FUN_1802ddf90(); void FUN_180359ea0(); void FUN_180359ed0(); void FUN_180359f10(); void FUN_180359f40(); void FUN_18035ad10(); void FUN_18035d980(); void FUN_1803a79f0(); void FUN_1803cc870(); void FUN_1803ce040(); void FUN_1803ce0d0(); void FUN_1803de5b0(); void FUN_1803fc240(); void FUN_180413b60(); void FUN_180437770(); void FUN_1804378a0(); void FUN_18043a6f0(); void FUN_18043a9d0(); void FUN_18043abd0(); void FUN_18043abe0(); void FUN_18043abf0(); void FUN_18043ae10(); void FUN_18043b020(); void FUN_18043b5d0(); void FUN_18044e3c0(); void FUN_18044ea00(); void FUN_1804638b0(); void FUN_1804a6070(); void FUN_1804a6c30(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_18065c8a0(); void FUN_18065d72a(); void FUN_18065d730(); void FUN_18065d74e(); void FUN_18065d7e4(); }

// FUNCTION: MAIN 0x1802d07d0
extern "C" __declspec(safebuffers) void FUN_1802d07d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  M32((rcx + 0x1240)) = (u32)(M32((rcx + 0x1240)) | (u32)0x2u);
  rdi = rcx;
  rax = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802d0c1c;
  M64((rsp + 0x60)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rdx = (u32)(M32((rcx + rax * 4 + 0x2d0c24 + ((u64)ext::DAT_1802d0c24 - (u64)&__ImageBase - 0x2d0c24))));
  rdx = rdx + rcx;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2d0812: goto L_1802d0812; case 0x2d08a6: goto L_1802d08a6; case 0x2d08f7: goto L_1802d08f7; case 0x2d0a2f: goto L_1802d0a2f; case 0x2d0a7f: goto L_1802d0a7f; case 0x2d0af8: goto L_1802d0af8; case 0x2d0b93: goto L_1802d0b93; case 0x2d0bfc: goto L_1802d0bfc; default: LIFT_TRAP(); return; }
L_1802d0812:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xc1u);
  rdx = (u32)((r9 + 0x1f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x3au);
  { u64 v_ = LIFT_CALL(ext::FUN_18023c3e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x40u);
  rcx = (rdi + 0x11b8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1090));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d0890;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x268u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802d0884;
  rcx = M64((rdi + 0x1090));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x26bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d0890;
L_1802d0884:;
  rcx = M64((rdi + 0x1090));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ccc80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802d0890:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M8((rdi + 0x10c1)) = (u8)((u8)rbx);
  M32((rdi + 0x1274)) = (u32)((u32)0x42200000u);
L_1802d08a6:;
  xmm1 = _mm_load_ss(MF((rdi + 0x1274)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, F6K(_mm_load_ss(MF((rdi + 0x1080)))));   // F6 (enemy timer): the slow-motion factor per 30 Hz frame
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0x1274)), xmm1);
  if (cf) goto L_1802d08cc;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802d08cc:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2c0));
  { u32 a_ = (u32)rax; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d0c12;
  rbx = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  M32((rdi + 0xe34)) = (u32)((u32)0x20202u);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802d08f7:;
  M64((rsp + 0x68)) = (u64)(rsi);
  rdx = rdi;
  rsi = (u32)((u32)0x3u);
  rcx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a6070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xffbfu);
  rcx = (rdi + 0x11b8);
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) & (u16)rax);
  rdx = (u32)((rsi - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  r9 = (u32)((rsi + 0x7));
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  { u32 a_ = M32((rax + 0x364)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (!zf) goto L_1802d097a;
  r8 = M64((rcx + rdx + 0x500));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x2a0));
  goto L_1802d098d;
L_1802d097a:;
  r8 = M64((rcx + rdx + 0x430));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x1e0));
L_1802d098d:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  rcx = (u32)((u32)0xc1u);
  rdx = (u32)((r9 + 0x24));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xc1u);
  rdx = (u32)((r9 + 0x39));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rsi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  { u32 a_ = (u32)rsi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rsi);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x5u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2320000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rsi = M64((rsp + 0x68));
L_1802d0a2f:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d0c12;
  rcx = (u32)((u32)0x43u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d0a69;
  rax = (u32)(M32((u64)ext::DAT_180b6b2c0));
  { u32 a_ = (u32)rax; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d0a69;
  rcx = (u32)((u32)0x56u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802d0a69:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rbx = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802d0a7f:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0xcu);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x468));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x218));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d0ad9;
  M32((rdi + 0x1274)) = (u32)((u32)0x44e10000u);
  goto L_1802d0adf;
L_1802d0ad9:;
  M32((rdi + 0x1274)) = (u32)((u32)rbx);
L_1802d0adf:;
  { u8 a_ = M8((rdi + 0x1240)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d0af2;
  M32((rdi + 0x1274)) = (u32)((u32)0x43960000u);
L_1802d0af2:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802d0af8:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x1240)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d0b39;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180239100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1274)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rdi + 0x1080)))));   // F6 (enemy timer): the slow-motion factor per 30 Hz frame
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0x1274)), xmm0);
  if (cf) goto L_1802d0b68;
  goto L_1802d0b62;
L_1802d0b39:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2c0));
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d0b4c;
  M32((rdi + 0x1274)) = (u32)((u32)rbx);
L_1802d0b4c:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x1274))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802d0b68;
  rax = (u32)(M32((u64)ext::DAT_180b6b2c0));
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d0b68;
L_1802d0b62:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802d0b68:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2c0));
  { u32 a_ = (u32)rax; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d0c12;
  rbx = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  M32((rdi + 0xe34)) = (u32)((u32)0x1020202u);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802d0b93:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0xcu);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x470));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x220));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0x1290)));
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M8((rdi + 0x1291)) = (u8)((u8)rax);
L_1802d0bfc:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d0c12;
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
L_1802d0c12:;
  rbx = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1802d0c1c:;
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802d07d0)

// FUNCTION: MAIN 0x1802d0c50
extern "C" __declspec(safebuffers) void FUN_1802d0c50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d0c99;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802d0db7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d0f85;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d0f78;
L_1802d0c8a:;
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  goto L_1802d0f78;
L_1802d0c99:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rdi;
  rdx = (u32)((r9 + 0x41));
  r8 = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u8 a_ = M8((rdi + 0x1240)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = M64((rdi + 0xe80));
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((rbx + 0x6));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  if (zf) goto L_1802d0d53;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_1802d0d3e;
  r8 = M64((rcx + rdx + 0x4e8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x288));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0x41u);
  rdx = (u32)((rbx + 0x30));
  rcx = (u32)((u32)0xc1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  goto L_1802d0d9f;
L_1802d0d3e:;
  r8 = M64((rcx + rdx + 0x378));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x128));
  goto L_1802d0d6b;
L_1802d0d53:;
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x370));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x120));
L_1802d0d6b:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0x41u);
  rcx = (u32)((u32)0xc1u);
  rdx = (u32)((r9 + 0x3d));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
L_1802d0d9f:;
  M8((rdi + 0x10c1)) = (u8)((u8)0x0u);
  M32((rdi + 0xe3c)) = (u32)((u32)0x0u);
  M8((rdi + 0xe37)) = (u8)((u8)0x0u);
L_1802d0db7:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  xmm1 = _mm_load_ss(MF((rdi + 0x1268)));
  rcx = M64((rdi + 0xa8));
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067c0a4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802d0e0a;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067c080));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802d0e0a;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802d0e0a:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672940)))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1802d0c8a;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180683594)))); cf = (u8)(c_ & 1); }
  M64((rsp + 0x50)) = (u64)(rbp);
  M64((rsp + 0x58)) = (u64)(rsi);
  rsi = (u32)((u32)0x3u);
  M64((rsp + 0x60)) = (u64)(r14);
  rbp = (u32)((rsi + 0x2));
  r14 = (u32)((rsi - 0x2));
  if (cf) goto L_1802d0ea1;
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d0ea1;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)rsi);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)rbp);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2c80000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe3c)) = (u16)((u16)r14);
L_1802d0ea1:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180683598)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802d0f08;
  { u16 a_ = M16((rdi + 0xe3e)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d0f08;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)rsi);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)rbp);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2c80000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe3e)) = (u16)((u16)r14);
L_1802d0f08:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18068359c)))); cf = (u8)(c_ & 1); }
  r14 = M64((rsp + 0x60));
  if (cf) goto L_1802d0f6e;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d0f6e;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rsi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  { u32 a_ = (u32)rsi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rsi);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rbp; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbp = (u32)(r_); }
  { u32 a_ = (u32)rbp; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbp = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbp);
  rdx = (u32)((u32)0x2c80000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe37)) = (u8)((u8)0x1u);
L_1802d0f6e:;
  rbp = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
L_1802d0f78:;
  rdx = (u32)((u32)0x12cu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802cd000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802d0f85:;
  rbx = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802d0c50)

// FUNCTION: MAIN 0x1802d12f0
extern "C" __declspec(safebuffers) void FUN_1802d12f0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d14db;
  xmm0 = _mm_load_ss(MF((rcx + 0x126c)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802d132a;
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rcx + 0x1080)))));   // F6 (enemy timer): the slow-motion factor per 30 Hz frame
  _mm_store_ss(MF((rcx + 0x126c)), xmm0);
L_1802d132a:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x126c))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802d14db;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  { u64 v_ = LIFT_CALL(ext::FUN_180238f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x126c)) = (u32)((u32)0x41f00000u);
  xmm1 = xmm0;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2c0));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d1370;
  M32((rbx + 0xe34)) = (u32)((u32)0xd01u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802d1370:;
  { u8 a_ = M8((u64)ext::DAT_1809c2180), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d14db;
  { u32 a_ = (u32)rcx; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d142d;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675d68));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675d58));
  if (cf) goto L_1802d13e5;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802d13e5;
  xmm2 = _mm_load_ss(MF((rbx + 0x10a4)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e24));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802d13c8;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802d13c8:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806835a0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802d144b;
  M32((rbx + 0xe34)) = (u32)((u32)0x301u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802d13e5:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802d1407;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180683588));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802d1407;
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802d1407:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806835a4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802d14db;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802d14db;
  M32((rbx + 0xe34)) = (u32)((u32)0x1000401u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802d142d:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675d68)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802d14db;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675d58));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802d14db;
L_1802d144b:;
  rcx = (u32)(M32((rbx + 0xe38)));
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)((u32)rcx & (u32)0x7u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d146c;
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d147a;
L_1802d146c:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d148c;
  { u8 a_ = M8((rax + 0x35c)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d148c;
L_1802d147a:;
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802d4270, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802d148c:;
  rax = (u32)(M8((rbx + 0xe38)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7u);
  M8((rbx + 0xe34)) = (u8)((u8)0x1u);
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)0x5u);
  M16((rbx + 0xe36)) = (u16)((u16)0x0u);
  M8((rbx + 0xe35)) = (u8)((u8)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d14bc;
  M32((rbx + 0x126c)) = (u32)((u32)0x42f00000u);
L_1802d14bc:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d14db;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x35c)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d14db;
  M32((rbx + 0x126c)) = (u32)((u32)0x41200000u);
L_1802d14db:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802d12f0)

// FUNCTION: MAIN 0x1802d1980
extern "C" __declspec(safebuffers) void FUN_1802d1980_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xb0ull;
  rbx = rcx;
  rdx = rcx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802d1d55;
  M64((rsp + 0xc0)) = (u64)(rdi);
  rcx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm7);
  rdx = (u32)(M32((rcx + rax * 4 + 0x2d1d60 + ((u64)ext::DAT_1802d1d60 - (u64)&__ImageBase - 0x2d1d60))));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2d19e3: goto L_1802d19e3; case 0x2d1a65: goto L_1802d1a65; case 0x2d1b49: goto L_1802d1b49; case 0x2d1b8a: goto L_1802d1b8a; case 0x2d1c93: goto L_1802d1c93; case 0x2d1cdf: goto L_1802d1cdf; default: LIFT_TRAP(); return; }
L_1802d19e3:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x6u);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x380));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x130));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xc1u);
  rdx = (u32)((r9 + 0x27));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M8((rbx + 0x10c1)) = (u8)((u8)rdi);
  M32((rbx + 0x1274)) = (u32)((u32)0x429c0000u);
L_1802d1a65:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d1a77;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802d1a77:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1274)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rbx + 0x1080)))));   // F6 (enemy timer): the slow-motion factor per 30 Hz frame
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x1274)), xmm0);
  if (cf) goto L_1802d1d3d;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x80);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(rdi);
  r8 = (rbx + 0xb0);
  M32((rsp + 0x68)) = (u32)((u32)rdi);
  rdx = (rsp + 0x80);
  rax = (u32)((u32)0x3e8u);
  r9 = (u32)((u32)0x1u);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  rcx = (u32)((u32)0x647u);
  M8((rsp + 0x58)) = (u8)((u8)0x0u);
  M8((rsp + 0x50)) = (u8)((u8)0x0u);
  M8((rsp + 0x48)) = (u8)((u8)0x0u);
  M8((rsp + 0x40)) = (u8)((u8)0x0u);
  M8((rsp + 0x38)) = (u8)((u8)0x0u);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d1b3a;
  M64((rax + 0x1070)) = (u64)(rbx);
L_1802d1b3a:;
  M32((rbx + 0x1274)) = (u32)((u32)0x41200000u);
  goto L_1802d1d3d;
L_1802d1b49:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x388));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x138));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802d1b8a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d1b9c;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802d1b9c:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1274)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rbx + 0x1080)))));   // F6 (enemy timer): the slow-motion factor per 30 Hz frame
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x1274)), xmm0);
  if (cf) goto L_1802d1c69;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x80);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(rdi);
  r8 = (rbx + 0xb0);
  M32((rsp + 0x68)) = (u32)((u32)rdi);
  rdx = (rsp + 0x80);
  rax = (u32)((u32)0x3e8u);
  r9 = (u32)((u32)0x1u);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  rcx = (u32)((u32)0x647u);
  M8((rsp + 0x58)) = (u8)((u8)rdi);
  M8((rsp + 0x50)) = (u8)((u8)rdi);
  M8((rsp + 0x48)) = (u8)((u8)rdi);
  M8((rsp + 0x40)) = (u8)((u8)rdi);
  M8((rsp + 0x38)) = (u8)((u8)rdi);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d1c5f;
  M64((rax + 0x1070)) = (u64)(rbx);
L_1802d1c5f:;
  M32((rbx + 0x1274)) = (u32)((u32)0x41200000u);
L_1802d1c69:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xc1u);
  rdx = (u32)((r9 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802d1d3d;
L_1802d1c93:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x390));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x140));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802d1cdf:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d1d3d;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x364)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d1d0a;
  M32((rbx + 0xe34)) = (u32)((u32)0x20e01u);
  goto L_1802d1d14;
L_1802d1d0a:;
  M32((rbx + 0xe34)) = (u32)((u32)0xe01u);
L_1802d1d14:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x35c)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d1d3d;
  rdx = rbx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
L_1802d1d3d:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  rdi = M64((rsp + 0xc0));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x90)));
L_1802d1d55:;
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802d1980)

// FUNCTION: MAIN 0x1802d1d80
extern "C" __declspec(safebuffers) void FUN_1802d1d80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xa0ull;
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x90)), xmm6);
  rdx = rcx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d1dc6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802d1e39;
  goto L_1802d1f63;
L_1802d1dc6:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r9 = (u32)((u32)0x6u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x480));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x160));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xc1u);
  rdx = (u32)((r9 + 0x2c));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M8((rbx + 0x10c1)) = (u8)((u8)rdi);
L_1802d1e39:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d1ea0;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x364)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d1e64;
  M32((rbx + 0xe34)) = (u32)((u32)0x20e01u);
  goto L_1802d1e6e;
L_1802d1e64:;
  M32((rbx + 0xe34)) = (u32)((u32)0xe01u);
L_1802d1e6e:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x35c)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d1f63;
  rdx = rbx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  goto L_1802d1f63;
L_1802d1ea0:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0xf48)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x3cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (enemy): once at this animation frame
  if (zf) goto L_1802d1eb6;
  { u32 a_ = (u32)rax, b_ = (u32)0x5au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (enemy): once at this animation frame
  if (!zf) goto L_1802d1f63;
L_1802d1eb6:;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x80);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(rdi);
  r8 = (rbx + 0xb0);
  M32((rsp + 0x68)) = (u32)((u32)rdi);
  rdx = (rsp + 0x80);
  rax = (u32)((u32)0x3e8u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  rcx = (u32)((u32)0x65eu);
  M8((rsp + 0x58)) = (u8)((u8)rdi);
  M8((rsp + 0x50)) = (u8)((u8)rdi);
  M8((rsp + 0x48)) = (u8)((u8)rdi);
  M8((rsp + 0x40)) = (u8)((u8)rdi);
  M8((rsp + 0x38)) = (u8)((u8)rdi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d1f5c;
  rcx = M64((rbx + 0x1090));
  M64((rax + 0x1070)) = (u64)(rcx);
L_1802d1f5c:;
  M8((rbx + 0x10c1)) = (u8)((u8)0x1u);
L_1802d1f63:;
  rbx = M64((rsp + 0xb0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
  rsp = rsp + (u64)0xa0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802d1d80)

// FUNCTION: MAIN 0x1802d1f80
extern "C" __declspec(safebuffers) void FUN_1802d1f80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xa0ull;
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x90)), xmm6);
  rdx = rcx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d1fc6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802d2014;
  goto L_1802d2127;
L_1802d1fc6:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r9 = (u32)((u32)0x6u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3b8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x168));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M8((rbx + 0x10c1)) = (u8)((u8)rdi);
L_1802d2014:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d205c;
  M32((rbx + 0xe34)) = (u32)((u32)0x20e01u);
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x35c)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d2127;
  rdx = rbx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  goto L_1802d2127;
L_1802d205c:;
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679cac)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802d2127;
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d2127;
  rdx = (u32)((u32)0x7u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x80);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(rdi);
  r8 = (rbx + 0xb0);
  M32((rsp + 0x68)) = (u32)((u32)rdi);
  rdx = (rsp + 0x80);
  rax = (u32)((u32)0x3e8u);
  r9 = (u32)((u32)0x2u);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  rcx = (u32)((u32)0x647u);
  M8((rsp + 0x58)) = (u8)((u8)rdi);
  M8((rsp + 0x50)) = (u8)((u8)rdi);
  M8((rsp + 0x48)) = (u8)((u8)rdi);
  M8((rsp + 0x40)) = (u8)((u8)rdi);
  M8((rsp + 0x38)) = (u8)((u8)rdi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d2127;
  M64((rax + 0x1070)) = (u64)(rbx);
  M8((rbx + 0xe37)) = (u8)((u8)0x1u);
L_1802d2127:;
  rbx = M64((rsp + 0xb0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
  rsp = rsp + (u64)0xa0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802d1f80)

// FUNCTION: MAIN 0x1802d2140
extern "C" __declspec(safebuffers) void FUN_1802d2140_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xc0ull;
  rdi = rcx;
  rdx = rcx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802d29fc;
  M64((rsp + 0xd0)) = (u64)(rbx);
  rbx = (u32)((u32)0x4u);
  M64((rsp + 0xe0)) = (u64)(rsi);
  M64((rsp + 0xe8)) = (u64)(r14);
  r14 = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  rdx = (u32)(M32((r14 + rax * 4 + 0x2d2a08 + ((u64)ext::DAT_1802d2a08 - (u64)&__ImageBase - 0x2d2a08))));
  rdx = rdx + r14;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2d21b9: goto L_1802d21b9; case 0x2d2260: goto L_1802d2260; case 0x2d2342: goto L_1802d2342; case 0x2d23cf: goto L_1802d23cf; case 0x2d24cd: goto L_1802d24cd; case 0x2d2550: goto L_1802d2550; case 0x2d2608: goto L_1802d2608; case 0x2d26a0: goto L_1802d26a0; case 0x2d27b8: goto L_1802d27b8; case 0x2d285a: goto L_1802d285a; case 0x2d286f: goto L_1802d286f; case 0x2d293c: goto L_1802d293c; default: LIFT_TRAP(); return; }
L_1802d21b9:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x6u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3b0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x160));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xc1u);
  rdx = (u32)((r9 + 0x2b));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xc1u);
  rdx = (u32)((r9 + 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M8((rdi + 0x10c1)) = (u8)((u8)rsi);
  M8((rdi + 0xe37)) = (u8)((u8)rsi);
L_1802d2260:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d2277;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  goto L_1802d29d4;
L_1802d2277:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ac4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802d22dd;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d22dd;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xc1u);
  rdx = (u32)((r9 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6fu);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe37)) = (u8)((u8)0x1u);
  goto L_1802d29d4;
L_1802d22dd:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180683590)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802d29d4;
  { u8 a_ = M8((rdi + 0x10c1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d29d4;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d231a;
  rax = M64((rax + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067996c)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1802d231a:;
  rcx = M64((rdi + 0x1090));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d2336;
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((u32)0x384u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ccc90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802d2336:;
  M8((rdi + 0x10c1)) = (u8)((u8)0x1u);
  goto L_1802d29d4;
L_1802d2342:;
  { u8 a_ = M8((rdi + 0x1240)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)rbx);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_1802d2383;
  r8 = M64((rcx + rdx + 0x4c0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x260));
  goto L_1802d2396;
L_1802d2383:;
  r8 = M64((rcx + rdx + 0x498));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x238));
L_1802d2396:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xc1u);
  rdx = (u32)((r9 + 0x3e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M8((rdi + 0xe37)) = (u8)((u8)rbx);
L_1802d23cf:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d29d4;
  M64((rsp + 0xd8)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x1u);
  rcx = (rsp + 0x80);
  rbx = (u32)((rax + rax * 2));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rbx);
  rbp = (u32)((rbx + 0x3));
  { u64 a_ = rcx, b_ = rbp; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1802d24ba;
  rax = (rbx + rbx * 2);
  rbp = rbp - rcx;
  rbx = (r14 + 0x683544 + ((u64)ext::DAT_180683544 - (u64)&__ImageBase - 0x683544));
  r14 = (u32)((u32)0x3e8u);
  rbx = (rbx + rax * 4);
L_1802d2430:;
  xmm3 = _mm_load_ss(MF((rbx + 0x4)));
  rcx = (rsp + 0x90);
  xmm2 = _mm_load_ss(MF((rbx)));
  xmm1 = _mm_load_ss(MF((rbx - 0x4)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(rsi);
  r8 = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  rdx = (rsp + 0x90);
  M16((rsp + 0x60)) = (u16)((u16)r14);
  r9 = (u32)((u32)0x2u);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  rcx = (u32)((u32)0x8adu);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rbx + 0xc);
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_1802d2430;
L_1802d24ba:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rbp = M64((rsp + 0xd8));
  goto L_1802d29d4;
L_1802d24cd:;
  { u8 a_ = M8((rdi + 0x1240)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r9 = (u32)((u32)0x8u);
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_1802d2516;
  r8 = M64((rcx + rdx + 0x4c8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x268));
  goto L_1802d2529;
L_1802d2516:;
  r8 = M64((rcx + rdx + 0x4a0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x240));
L_1802d2529:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M32((rdi + 0x1274)) = (u32)((u32)rsi);
  M16((rdi + 0xe3c)) = (u16)((u16)rsi);
L_1802d2550:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c0));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x40u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d2550;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d2599;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802d4240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802d2589;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  goto L_1802d2599;
L_1802d2589:;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); zf = r_ == 0; M8((rdi + 0xe37)) = (u8)(r_); }
  if (!zf) goto L_1802d2599;
  M8((rdi + 0xe36)) = (u8)((u8)0x8u);
L_1802d2599:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d25b3;
  M8((rdi + 0xe36)) = (u8)((u8)0x8u);
L_1802d25b3:;
  xmm0 = _mm_load_ss(MF((rdi + 0x1274)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rdi + 0x1080)))));   // F6 (enemy timer): the slow-motion factor per 30 Hz frame
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0x1274)), xmm0);
  if (cf) goto L_1802d276f;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xc1u);
  rdx = (u32)((r9 + 0x3f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x1274)) = (u32)((u32)0x40400000u);
  goto L_1802d276f;
L_1802d2608:;
  { u8 a_ = M8((rdi + 0x1240)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)rbx);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_1802d2651;
  r8 = M64((rcx + rdx + 0x4e0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x280));
  goto L_1802d2664;
L_1802d2651:;
  r8 = M64((rcx + rdx + 0x4b8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x258));
L_1802d2664:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x42));
  rcx = (u32)((rdx + 0x7f));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M8((rdi + 0x10c1)) = (u8)((u8)0x0u);
L_1802d26a0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c0));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x40u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d26a0;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d2727;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675d68)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802d2702;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675d58));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802d2702;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); zf = r_ == 0; M8((rdi + 0xe37)) = (u8)(r_); }
  rax = (u32)((u32)0x8u);
  rbx = (u32)(zf ? (u32)rax : (u32)rbx);
  M8((rdi + 0xe36)) = (u8)((u8)rbx);
  goto L_1802d2755;
L_1802d2702:;
  rcx = M64((rdi + 0x1090));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d271e;
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ccc90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802d271e:;
  M8((rdi + 0xe36)) = (u8)((u8)0x8u);
  goto L_1802d2755;
L_1802d2727:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e78)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802d2755;
  { u8 a_ = M8((rdi + 0x10c1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d2755;
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802d4460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10c1)) = (u8)((u8)0x1u);
L_1802d2755:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d276f;
  M8((rdi + 0xe36)) = (u8)((u8)0x8u);
L_1802d276f:;
  if (!F6LTick30()) goto L_1802d29d4;
  M16((rdi + 0xe3c)) = (u16)(M16((rdi + 0xe3c)) - 1);
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_1802d29d4;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x43));
  rcx = (u32)((rdx + 0x7e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x14u);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  goto L_1802d29d4;
L_1802d27b8:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u8 a_ = M8((rdi + 0x1240)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_1802d2801;
  r8 = M64((rcx + rdx + 0x4d0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x270));
  goto L_1802d2814;
L_1802d2801:;
  r8 = M64((rcx + rdx + 0x4a8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x248));
L_1802d2814:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d2854;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xc1u);
  rdx = (u32)((r9 + 0x40));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802d2854:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802d285a:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d29d4;
  goto L_1802d29bb;
L_1802d286f:;
  { u8 a_ = M8((rdi + 0x1240)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0xau);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_1802d28bb;
  r8 = M64((rcx + rdx + 0x4d8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x278));
  goto L_1802d28ce;
L_1802d28bb:;
  r8 = M64((rcx + rdx + 0x4b0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x250));
L_1802d28ce:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xc1u);
  rdx = (u32)((r9 + 0x41));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xc1u);
  rdx = (u32)((r9 + 0x2e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x40u);
  rcx = (rdi + 0x11b8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802d293c:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d29d4;
  rcx = M64((rdi + 0x1090));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d2965;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((u32)0x384u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ccc90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802d2965:;
  rax = (u32)((u32)0xffbfu);
  rcx = (rdi + 0x11b8);
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) & (u16)rax);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x364)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d29a1;
  M32((rdi + 0xe34)) = (u32)((u32)0x20e01u);
  goto L_1802d29ab;
L_1802d29a1:;
  M32((rdi + 0xe34)) = (u32)((u32)0xe01u);
L_1802d29ab:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x35c)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d29d4;
L_1802d29bb:;
  rdx = rdi;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
L_1802d29d4:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xb0)));
  r14 = M64((rsp + 0xe8));
  rsi = M64((rsp + 0xe0));
  rbx = M64((rsp + 0xd0));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xa0)));
L_1802d29fc:;
  rsp = rsp + (u64)0xc0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802d2140)

// FUNCTION: MAIN 0x1802d3420
extern "C" __declspec(safebuffers) void FUN_1802d3420_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  rdi = rcx;
  rdx = rcx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802d3bcc;
  M64((rsp + 0xc8)) = (u64)(rsi);
  rcx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm6);
  rdx = (u32)(M32((rcx + rax * 4 + 0x2d3bd8 + ((u64)ext::DAT_1802d3bd8 - (u64)&__ImageBase - 0x2d3bd8))));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rdx + rcx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2d3478: goto L_1802d3478; case 0x2d351e: goto L_1802d351e; case 0x2d38f0: goto L_1802d38f0; case 0x2d3993: goto L_1802d3993; case 0x2d39ef: goto L_1802d39ef; case 0x2d3a70: goto L_1802d3a70; case 0x2d3a85: goto L_1802d3a85; case 0x2d3b41: goto L_1802d3b41; default: LIFT_TRAP(); return; }
L_1802d3478:;
  { u8 a_ = M8((rdi + 0x1240)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x6u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_1802d34c9;
  r8 = M64((rcx + rdx + 0x398));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x148));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  goto L_1802d34e9;
L_1802d34c9:;
  r8 = M64((rcx + rdx + 0x3c8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x178));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
L_1802d34e9:;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xc1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M8((rdi + 0x10c1)) = (u8)((u8)rsi);
  M8((rdi + 0xe37)) = (u8)((u8)rsi);
L_1802d351e:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d39e4;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067e240)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802d3bbc;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d3bbc;
  rdx = (u32)((u32)0x8u);
  M64((rsp + 0xc0)) = (u64)(rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x90);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xb0);
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x78u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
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
  rbx = (u32)((u32)0x5u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2c80000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(rsi);
  r8 = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  rdx = (rsp + 0x90);
  rbx = (u32)((u32)0x3e8u);
  r9 = (u32)((u32)0x3u);
  M16((rsp + 0x60)) = (u16)((u16)rbx);
  rcx = (u32)((u32)0x647u);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d3675;
  M64((rax + 0x1070)) = (u64)(rdi);
L_1802d3675:;
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067b6a4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(rsi);
  r8 = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  rdx = (rsp + 0x90);
  M16((rsp + 0x60)) = (u16)((u16)rbx);
  r9 = (u32)((u32)0x3u);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  rcx = (u32)((u32)0x647u);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  _mm_store_ss(MF((rsp + 0x84)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d36f8;
  M64((rax + 0x1070)) = (u64)(rdi);
L_1802d36f8:;
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067b6a4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(rsi);
  r8 = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  rdx = (rsp + 0x90);
  M16((rsp + 0x60)) = (u16)((u16)rbx);
  r9 = (u32)((u32)0x3u);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  rcx = (u32)((u32)0x647u);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  _mm_store_ss(MF((rsp + 0x84)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d377b;
  M64((rax + 0x1070)) = (u64)(rdi);
L_1802d377b:;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x26cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d3891;
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(rsi);
  r8 = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  rdx = (rsp + 0x90);
  M16((rsp + 0x60)) = (u16)((u16)rbx);
  r9 = (u32)((u32)0x3u);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  rcx = (u32)((u32)0x647u);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  _mm_store_ss(MF((rsp + 0x84)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d380e;
  M64((rax + 0x1070)) = (u64)(rdi);
L_1802d380e:;
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(rsi);
  r8 = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  rdx = (rsp + 0x90);
  M16((rsp + 0x60)) = (u16)((u16)rbx);
  r9 = (u32)((u32)0x3u);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  rcx = (u32)((u32)0x647u);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  _mm_store_ss(MF((rsp + 0x84)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d3891;
  M64((rax + 0x1070)) = (u64)(rdi);
L_1802d3891:;
  rbx = (u32)((u32)0x1eu);
  rcx = rdi;
  rdx = (u32)((rbx - 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  r9 = (u32)((rbx - 0x1c));
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10c1)) = (u8)(M8((rdi + 0x10c1)) | (u8)rax);
  rbx = M64((rsp + 0xc0));
  M8((rdi + 0xe37)) = (u8)((u8)0x1u);
  goto L_1802d3bbc;
L_1802d38f0:;
  { u8 a_ = M8((rdi + 0x1240)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x6u);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_1802d393c;
  r8 = M64((rcx + rdx + 0x3a0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x150));
  goto L_1802d394f;
L_1802d393c:;
  r8 = M64((rcx + rdx + 0x3d0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x180));
L_1802d394f:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  rcx = (u32)((u32)0xc1u);
  rdx = (u32)((r9 + 0x25));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  M32((rdi + 0xe28)) = (u32)((u32)0x41200000u);
  M8((rdi + 0xe37)) = (u8)((u8)0x2u);
L_1802d3993:;
  rdx = rdi;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802d39a2:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x7u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d39a2;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d3bbc;
  rax = (u32)(M8((rdi + 0xe37)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d39e4;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rdi + 0xe37)) = (u8)((u8)rax);
  goto L_1802d3bbc;
L_1802d39e4:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  goto L_1802d3bbc;
L_1802d39ef:;
  { u8 a_ = M8((rdi + 0x1240)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x6u);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_1802d3a3b;
  r8 = M64((rcx + rdx + 0x3a8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x158));
  goto L_1802d3a4e;
L_1802d3a3b:;
  r8 = M64((rcx + rdx + 0x3d8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x188));
L_1802d3a4e:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x5u);
  rcx = rdi;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802d3a70:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d3bbc;
  goto L_1802d3ba3;
L_1802d3a85:;
  { u8 a_ = M8((rdi + 0x1240)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x6u);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_1802d3ad1;
  r8 = M64((rcx + rdx + 0x490));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x230));
  goto L_1802d3ae4;
L_1802d3ad1:;
  r8 = M64((rcx + rdx + 0x488));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x228));
L_1802d3ae4:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  rcx = rdi;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xc1u);
  rdx = (u32)((r9 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) | (u16)0x40u);
  rcx = (rdi + 0x11b8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1802d3b41:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d3bbc;
  rax = (u32)((u32)0xffbfu);
  rcx = (rdi + 0x11b8);
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) & (u16)rax);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x364)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d3b89;
  M32((rdi + 0xe34)) = (u32)((u32)0x20e01u);
  goto L_1802d3b93;
L_1802d3b89:;
  M32((rdi + 0xe34)) = (u32)((u32)0xe01u);
L_1802d3b93:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x35c)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d3bbc;
L_1802d3ba3:;
  rdx = rdi;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
L_1802d3bbc:;
  rsi = M64((rsp + 0xc8));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
L_1802d3bcc:;
  rsp = rsp + (u64)0xb0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802d3420)

// FUNCTION: MAIN 0x1802d3c00
extern "C" __declspec(safebuffers) void FUN_1802d3c00_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d3dbf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802d3e19;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802d3c35;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802d3d97;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802d3c35:;
  rax = (u32)(M32((rbx + 0xe38)));
  rdx = ((u64)&__ImageBase);
  rax = (u32)((u32)rax & (u32)0x7u);
  rax = (u32)(M32((rdx + rax * 4 + 0x2d3e34 + ((u64)ext::DAT_1802d3e34 - (u64)&__ImageBase - 0x2d3e34))));
  rax = rax + rdx;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x2d3c51: goto L_1802d3c51; case 0x2d3c75: goto L_1802d3c75; case 0x2d3c99: goto L_1802d3c99; case 0x2d3cbd: goto L_1802d3cbd; case 0x2d3ce1: goto L_1802d3ce1; case 0x2d3d02: goto L_1802d3d02; case 0x2d3d23: goto L_1802d3d23; case 0x2d3d44: goto L_1802d3d44; default: LIFT_TRAP(); return; }
L_1802d3c51:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x330));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xe0));
  goto L_1802d3d63;
L_1802d3c75:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x360));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x110));
  goto L_1802d3d63;
L_1802d3c99:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x348));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xf8));
  goto L_1802d3d63;
L_1802d3cbd:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x350));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x100));
  goto L_1802d3d63;
L_1802d3ce1:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x338));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xe8));
  goto L_1802d3d63;
L_1802d3d02:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x358));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x108));
  goto L_1802d3d63;
L_1802d3d23:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x368));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x118));
  goto L_1802d3d63;
L_1802d3d44:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x340));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xf0));
L_1802d3d63:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x8u);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802d3d97:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d3dad;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
L_1802d3dad:;
  rdx = (u32)((u32)0x12cu);
  rcx = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802cd000, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802d3dbf:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x6u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x328));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xd8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M8((rbx + 0x10c1)) = (u8)((u8)0x0u);
L_1802d3e19:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d3e2b;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802d3e2b:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802d3c00)

// FUNCTION: MAIN 0x1802d3e60
extern "C" __declspec(safebuffers) void FUN_1802d3e60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rdx = rcx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d4052;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802d411e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802d3ead;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802d3f79;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802d3ead:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u8 a_ = M8((rbx + 0x1240)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x6u);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_1802d3efd;
  r8 = M64((rcx + rdx + 0x2e0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x90));
  goto L_1802d3f10;
L_1802d3efd:;
  r8 = M64((rcx + rdx + 0x2d8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x88));
L_1802d3f10:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xc1u);
  rdx = (u32)((r9 + 0x19));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a6070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x53u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M8((rbx + 0x10c1)) = (u8)((u8)0x0u);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
L_1802d3f79:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d3fa0;
  rdx = rbx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  goto L_1802d400b;
L_1802d3fa0:;
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067ec94)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802d400b;
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d400b;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rdi = (u32)((u32)0xau);
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u32 a_ = (u32)rdi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rdi = (u32)((u32)0x3cu);
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u32 a_ = (u32)rdi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)0x2780000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe37)) = (u8)((u8)0x1u);
L_1802d400b:;
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067ec94)))); cf = (u8)(c_ & 1); }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  if (cf) goto L_1802d4030;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802d4030;
  M32((rbx + 0x1240)) = (u32)(M32((rbx + 0x1240)) | (u32)0x4u);
L_1802d4030:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802d41d5;
  rdx = rbx;
  rcx = (u64)ext::DAT_1809c1f50;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802d4052:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u8 a_ = M8((rbx + 0x1240)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)r9);
  r9 = (u32)((u32)0x6u);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_1802d40a2;
  r8 = M64((rcx + rdx + 0x2f0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xa0));
  goto L_1802d40b5;
L_1802d40a2:;
  r8 = M64((rcx + rdx + 0x2e8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x98));
L_1802d40b5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xc1u);
  rdx = (u32)((r9 + 0x1a));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a6070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x53u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M8((rbx + 0x10c1)) = (u8)((u8)0x0u);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
L_1802d411e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d4145;
  rdx = rbx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  goto L_1802d41b0;
L_1802d4145:;
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675aa0)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802d41b0;
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d41b0;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rdi = (u32)((u32)0xau);
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u32 a_ = (u32)rdi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)0x1000000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rdi = (u32)((u32)0x3cu);
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u32 a_ = (u32)rdi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)0x2780000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe37)) = (u8)((u8)0x1u);
L_1802d41b0:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675aa0)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802d41d5;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180683590));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802d41d5;
  M32((rbx + 0x1240)) = (u32)(M32((rbx + 0x1240)) | (u32)0x4u);
L_1802d41d5:;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802d3e60)

// FUNCTION: MAIN 0x1802d4270
extern "C" __declspec(safebuffers) void FUN_1802d4270_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  rax = M64((rcx));
  rbx = (u32)((u32)rdx);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1f50;
  { u32 a_ = (u32)rax, b_ = (u32)0x269u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d437b;
  rdx = (u32)((rax - 0x5a));
  { u64 v_ = LIFT_CALL(ext::FUN_18023b090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802d4439;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  rbx = (u32)((u32)rbx - (u32)rax);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = (u32)((u32)rbx);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_1802d42e0:;
  rdx = (u32)((u32)0x7u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x50)));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x50)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  r8 = (rdi + 0xb0);
  _mm_store_ss(MF((rsp + 0x48)), xmm6);
  rdx = (rsp + 0x50);
  _mm_store_ss(MF((rsp + 0x40)), xmm6);
  r9 = (u32)((u32)0x80000000u);
  _mm_store_ss(MF((rsp + 0x38)), xmm6);
  rcx = (u32)((u32)0x20fu);
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  M8((rsp + 0x30)) = (u8)((u8)rbx);
  M64((rsp + 0x28)) = (u64)(rbx);
  M8((rsp + 0x20)) = (u8)((u8)rbx);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x58)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18023b790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1802d42e0;
  goto L_1802d4439;
L_1802d437b:;
  rdx = (u32)((u32)0x210u);
  { u64 v_ = LIFT_CALL(ext::FUN_18023b090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802d4439;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  rbx = (u32)((u32)rbx - (u32)rax);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = (u32)((u32)rbx);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_1802d43a3:;
  rdx = (u32)((u32)0x7u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x50)));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x50)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  r8 = (rdi + 0xb0);
  _mm_store_ss(MF((rsp + 0x48)), xmm6);
  rdx = (rsp + 0x50);
  _mm_store_ss(MF((rsp + 0x40)), xmm6);
  r9 = (u32)((u32)0x80000000u);
  _mm_store_ss(MF((rsp + 0x38)), xmm6);
  rcx = (u32)((u32)0x210u);
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  M8((rsp + 0x30)) = (u8)((u8)rbx);
  M64((rsp + 0x28)) = (u64)(rbx);
  M8((rsp + 0x20)) = (u8)((u8)rbx);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x58)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18023b790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1802d43a3;
L_1802d4439:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  r11 = (rsp + 0x80);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802d4270)

// FUNCTION: MAIN 0x1802d4850
extern "C" __declspec(safebuffers) void FUN_1802d4850_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806835b0;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d4880;
  rdx = (u32)((u32)0x11b0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802d4880:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802d4850)

// FUNCTION: MAIN 0x1802d48e0
extern "C" __declspec(safebuffers) void FUN_1802d48e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c0));
  rdi = rax;
  { u32 a_ = (u32)rdx; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d4920;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x1u);
  goto L_1802d4a2d;
L_1802d4920:;
  rcx = (u32)(M8((rbx + 0x11a8)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d497d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d49c4;
  xmm0 = _mm_load_ss(MF((rbx + 0x11a0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_1806799b4))));   // F6 (enemy): glow * s
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm1 = DP(_mm_cvtss_sd(PD(xmm1), xmm0));
  xmm0 = _mm_load_ss(MF((rbx + 0x11a4)));
  xmm1 = _mm_and_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm2 = _mm_cvtpd_ps(PD(xmm1));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x11a4)), xmm0);
  if ((cf | zf)) goto L_1802d49c4;
  M8((rbx + 0x11a8)) = (u8)((u8)0x0u);
  goto L_1802d49c4;
L_1802d497d:;
  xmm0 = _mm_load_ss(MF((rbx + 0x11a0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180674f60))));   // F6 (enemy): glow * s
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm1 = DP(_mm_cvtss_sd(PD(xmm1), xmm0));
  xmm1 = _mm_and_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm2 = _mm_cvtpd_ps(PD(xmm1));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rbx + 0x11a4))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675c40)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x11a4)), xmm2);
  if ((cf | zf)) goto L_1802d49c4;
  M8((rbx + 0x11a8)) = (u8)((u8)0x1u);
L_1802d49c4:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm0 = F6K(_mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08))));   // F6 (enemy): angle * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x11a0))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x11a4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x11a0)), xmm0);
  if ((cf | zf)) goto L_1802d49fc;
  M32((rbx + 0x11a4)) = (u32)((u32)0x0u);
L_1802d49fc:;
  xmm0 = _mm_load_ss(MF((rbx + 0x11a4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675c40)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802d4a17;
  M32((rbx + 0x11a4)) = (u32)((u32)0x437f0000u);
L_1802d4a17:;
  xmm0 = _mm_load_ss(MF((rbx + 0x11a4)));
  r9 = (u32)((u32)0x2u);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675c40)));
L_1802d4a2d:;
  r8 = (u32)((u32)0x3u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x50);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239da0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180678890)));
  xmm3 = xmm7;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm2 = xmm0;
  rbx = M64((rsp + 0x50));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802386e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802d48e0)

// FUNCTION: MAIN 0x1802d4f60
extern "C" __declspec(safebuffers) void FUN_1802d4f60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x120ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802d54f7;
  M64((r11 + 0x8)) = (u64)(rdi);
  rcx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((r11 - 0x18)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((r11 - 0x28)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  rdx = (u32)(M32((rcx + rax * 4 + 0x2d5508 + ((u64)ext::DAT_1802d5508 - (u64)&__ImageBase - 0x2d5508))));
  rdx = rdx + rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2d4fac: goto L_1802d4fac; case 0x2d5002: goto L_1802d5002; case 0x2d5042: goto L_1802d5042; case 0x2d510d: goto L_1802d510d; case 0x2d512f: goto L_1802d512f; case 0x2d5185: goto L_1802d5185; case 0x2d5254: goto L_1802d5254; case 0x2d52a3: goto L_1802d52a3; case 0x2d52d0: goto L_1802d52d0; case 0x2d5471: goto L_1802d5471; case 0x2d54cb: goto L_1802d54cb; default: LIFT_TRAP(); return; }
L_1802d4fac:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x4f0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x4c8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M8((rbx + 0x10c1)) = (u8)((u8)rdi);
L_1802d5002:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c38));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d5025;
  M8((rbx + 0xe36)) = (u8)((u8)0x8u);
L_1802d5025:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d54df;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  goto L_1802d54df;
L_1802d5042:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x4f8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x4d0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(rdi);
  r8 = (rsp + 0x90);
  M32((rsp + 0x68)) = (u32)((u32)rdi);
  rdx = (rsp + 0x90);
  rax = (u32)((u32)0x3e8u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  rcx = (u32)((u32)0x61du);
  M8((rsp + 0x58)) = (u8)((u8)rdi);
  M8((rsp + 0x50)) = (u8)((u8)rdi);
  M8((rsp + 0x48)) = (u8)((u8)rdi);
  M8((rsp + 0x40)) = (u8)((u8)rdi);
  M8((rsp + 0x38)) = (u8)((u8)rdi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d5100;
  M64((rax + 0x1070)) = (u64)(rbx);
L_1802d5100:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M64((rbx + 0x1280)) = (u64)(rax);
L_1802d510d:;
  rcx = rbx;
  M8((rbx + 0x1294)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d54df;
L_1802d5124:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  goto L_1802d54df;
L_1802d512f:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x1u);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x500));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x4d8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M32((rbx + 0x1290)) = (u32)((u32)0x41a00000u);
L_1802d5185:;
  rax = (u32)(M16((rbx + 0xe72)));
  rcx = (u32)((u32)0xfff7u);
  M32((rbx + 0x1088)) = (u32)(M32((rbx + 0x1088)) | (u32)0x1u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax | (u16)0x4u);
  M8((rbx + 0x1294)) = (u8)((u8)rdi);
  rcx = rbx;
  M16((rbx + 0xe72)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d5212;
  rdx = M64((rbx + 0xa8));
  r8 = (rbx + 0xb0);
  M64((rsp + 0x70)) = (u64)(rdi);
  rax = (u32)((u32)0x3e8u);
  M32((rsp + 0x68)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  rcx = (u32)((u32)0x23fu);
  M8((rsp + 0x58)) = (u8)((u8)rdi);
  M8((rsp + 0x50)) = (u8)((u8)rdi);
  M8((rsp + 0x48)) = (u8)((u8)rdi);
  M8((rsp + 0x40)) = (u8)((u8)rdi);
  M8((rsp + 0x38)) = (u8)((u8)rdi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802d5212:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1290)));
  xmm1 = _mm_load_ss(MF((rbx + 0x1080)));
  xmm0 = _mm_sub_ss(xmm0, F6K(xmm1));   // F6 (enemy timer): the slow-motion factor per 30 Hz frame
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x1290)), xmm0);
  if (!(cf | zf)) goto L_1802d5124;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  rcx = rbx;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm1 = F6K(xmm1); { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (enemy): speed * s
  goto L_1802d54df;
L_1802d5254:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x508));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x4e0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802d52a3:;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1d));
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d54df;
  M8((rbx + 0xe36)) = (u8)((u8)0x9u);
  goto L_1802d54df;
L_1802d52d0:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x27cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm8);
  if (!zf) goto L_1802d530a;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xd4u);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802d530a:;
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  rcx = (rsp + 0x80);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0xa0);
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0xa8)));
  xmm1 = _mm_load_ss(MF((rsp + 0xa0)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = xmm0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e1c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802d53a7;
  xmm1 = xmm8;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675abc)));
  _mm_store_ss(MF((rsp + 0x88)), xmm1);
  goto L_1802d53ab;
L_1802d53a7:;
  xmm8 = xmm0;
L_1802d53ab:;
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = (rsp + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x80);
  rdx = (rsp + 0xb0);
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x90);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x90);
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  r8 = (rsp + 0x80);
  rax = (u32)((u32)0xau);
  rdx = (rsp + 0x90);
  M16((rsp + 0x38)) = (u16)((u16)rax);
  rcx = rbx;
  M32((rsp + 0x30)) = (u32)((u32)0x80u);
  M32((rsp + 0x28)) = (u32)((u32)0x96u);
  M32((rsp + 0x20)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dd1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x10c1)) = (u8)(M8((rbx + 0x10c1)) | (u8)rax);
  xmm1 = xmm8;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_loadu_ps(MF((rsp + 0xf0)));
L_1802d5471:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x4u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x510));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x4e8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180258c30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)((u8)0xau);
L_1802d54cb:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d54df;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802595a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802d54df:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x110)));
  rdi = M64((rsp + 0x130));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x100)));
L_1802d54f7:;
  rcx = rbx;
  rsp = rsp + (u64)0x120ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802d4f60)

// FUNCTION: MAIN 0x1802d56d0
extern "C" __declspec(safebuffers) void FUN_1802d56d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x30ull;
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180238840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d61f0;
  rdx = M64((rsi + 0x11a8));
  M64((rsp + 0x40)) = (u64)(rdi);
  { u64 a_ = rdx; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802d5832;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801695a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi));
  rcx = rsi;
  rdi = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u32 a_ = (u32)rax, b_ = (u32)0x27cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d5745;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d576c;
  M32((rsi + 0xe34)) = (u32)((u32)0x902u);
  goto L_1802d5807;
L_1802d5745:;
  rax = M64((rsi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d577e;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d577e;
  rcx = (u32)((u32)0x200u);
  { u16 a_ = M16((rsi + 0xe72)), b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d577e;
L_1802d576c:;
  rdx = (u32)((u32)0x2u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802d5807;
L_1802d577e:;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d5794;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfu);
  goto L_1802d57c0;
L_1802d5794:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d57ab;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  goto L_1802d57c0;
L_1802d57ab:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d57e1;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
L_1802d57c0:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rsi + 0x1130)));
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx * (u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802d57e1:;
  rax = (u32)(M8((rsi + 0x1130)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
L_1802d5807:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d61eb;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  rdi = M64((rsp + 0x40));
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802d5832:;
  { u8 a_ = (u8)rdx, b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d59c0;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u32 a_ = (u32)rax, b_ = (u32)0x27cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d586d;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d5894;
  M8((rsi + 0x1288)) = (u8)((u8)0x1u);
  M32((rsi + 0xe34)) = (u32)((u32)0x902u);
  goto L_1802d5995;
L_1802d586d:;
  rax = M64((rsi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d58a6;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d58a6;
  rcx = (u32)((u32)0x200u);
  { u16 a_ = M16((rsi + 0xe72)), b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d58a6;
L_1802d5894:;
  rdx = (u32)((u32)0x2u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802d5995;
L_1802d58a6:;
  rax = M64((rsi + 0x11a8));
  M8((rsi + 0x1288)) = (u8)((u8)0x1u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d58c7;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_1802d58f1;
L_1802d58c7:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d58dd;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  goto L_1802d58f1;
L_1802d58dd:;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d590a;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
L_1802d58f1:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802d590a:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d595e;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  M32((rsi + 0xe34)) = (u32)((u32)0x302u);
  if ((!zf & (sf == of))) goto L_1802d5995;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d5940;
  M8((rsi + 0x128c)) = (u8)((u8)0x1u);
L_1802d5940:;
  rcx = (rsi + 0x11b0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1218);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802d5995;
L_1802d595e:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x209u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d598e;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802d5995;
L_1802d598e:;
  M8((rsi + 0x10c0)) = (u8)((u8)0x8u);
L_1802d5995:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d61eb;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  rdi = M64((rsp + 0x40));
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802d59c0:;
  { u64 a_ = rdx, b_ = (u64)0xc00ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d5b18;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802d5e34;
  rax = (u32)(M32((rsi + 0x11a8)));
  rcx = rbx;
  rdi = M64((rsi));
  M8((rsi + 0x1289)) = (u8)((u8)0x1u);
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xbu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802d5a07;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xcu);
  goto L_1802d5a11;
L_1802d5a07:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
L_1802d5a11:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x602u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x209u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d5a4d;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802d5a54;
L_1802d5a4d:;
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
L_1802d5a54:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x218u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802d5aac;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x21fu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1802d5aac;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1802d5aac;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d5a90;
  M8((rsi + 0x128d)) = (u8)((u8)0x1u);
L_1802d5a90:;
  rcx = (rsi + 0x11b0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1218);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802d5aac:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d61eb;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  M32((rsi + 0x1150)) = (u32)((u32)0x3f000000u);
  M32((rsi + 0x1154)) = (u32)((u32)0x3f000000u);
  rdx = (u32)((r9 + 0x20));
  M32((rsi + 0x1158)) = (u32)((u32)0x3f000000u);
  rcx = (u32)((rdx + 0x3d));
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x40));
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802d5b18:;
  { u64 a_ = rdx, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d5c50;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802d5e34;
  rax = (u32)(M32((rsi + 0x11a8)));
  rcx = rbx;
  rdi = M64((rsi));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xdu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802d5b58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xau);
  goto L_1802d5b62;
L_1802d5b58:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x9u);
L_1802d5b62:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x209u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d5bba;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x21));
  rcx = (u32)((rdx + 0x3c));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe34)) = (u32)((u32)0x102u);
  goto L_1802d5bc4;
L_1802d5bba:;
  M32((rsi + 0xe34)) = (u32)((u32)0x702u);
L_1802d5bc4:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x209u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d5bdd;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802d5be4;
L_1802d5bdd:;
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
L_1802d5be4:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d61eb;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  M32((rsi + 0x1150)) = (u32)((u32)0x3f000000u);
  M32((rsi + 0x1154)) = (u32)((u32)0x3f000000u);
  rdx = (u32)((r9 + 0x21));
  M32((rsi + 0x1158)) = (u32)((u32)0x3f000000u);
  rcx = (u32)((rdx + 0x3c));
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x40));
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802d5c50:;
  { u64 a_ = rdx, b_ = (u64)0x18000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d5d2b;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802d5e34;
  rax = (u32)(M32((rsi + 0x11a8)));
  rcx = rbx;
  rdi = M64((rsi));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x10u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802d5c90;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xeu);
  goto L_1802d5c9a;
L_1802d5c90:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xdu);
L_1802d5c9a:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x802u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x209u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d5cd6;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802d5cdd;
L_1802d5cd6:;
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
L_1802d5cdd:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d61eb;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x22));
  rcx = (u32)((rdx + 0x3b));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x40));
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802d5d2b:;
  { u64 a_ = rdx, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d5e10;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802d5e34;
  rax = (u32)(M32((rsi + 0x11a8)));
  rcx = (u32)((u32)0x200u);
  rdi = M64((rsi));
  { u64 a_ = rcx, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rcx = rbx;
  M8((rsi + 0x128a)) = (u8)((u8)0x1u);
  if (zf) goto L_1802d5d75;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  goto L_1802d5d7f;
L_1802d5d75:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
L_1802d5d7f:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x502u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x209u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d5dbb;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802d5dc2;
L_1802d5dbb:;
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
L_1802d5dc2:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d61eb;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x1f));
  rcx = (u32)((rdx + 0x39));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x40));
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802d5e10:;
  { u8 a_ = (u8)rdx, b_ = (u8)0xf0u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (rcx & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rdx, b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rax, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d5ece;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d5e50;
L_1802d5e34:;
  rdx = (u32)((u32)0x2u);
  rcx = rsi;
  rdi = M64((rsp + 0x40));
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180239ea0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802d5e50:;
  rdi = M64((rsi));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8u);
  rbx = (u32)((s32)(s16)(u16)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x209u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d5e9c;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802d5ea3;
L_1802d5e9c:;
  M8((rsi + 0x10c0)) = (u8)((u8)0x4u);
L_1802d5ea3:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d61eb;
  M8((rsi + 0x10c0)) = (u8)((u8)0xeu);
  rdi = M64((rsp + 0x40));
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802d5ece:;
  rax = (u32)(M8((rsi + 0xe76)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d5efa;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d5efa;
  rdi = M64((rsp + 0x40));
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());   // F6 (hit protection): in 30 Hz frames
  M8((rsi + 0xe76)) = (u8)((u8)rax);
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802d5efa:;
  rax = (u32)(M16((rsi + 0xe72)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1802d61eb;
  rcx = (u32)((u32)0xff7fu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  { u32 a_ = M32((rsi + 0xe68)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  if (zf) goto L_1802d5f75;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180678080));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rsi + 0xe54))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802d5f3f;
  M32((rsi + 0xe54)) = (u32)((u32)0xc0000000u);
L_1802d5f3f:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d5f53;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802d5f53:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802d5fe1;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x27u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d61ce;
  goto L_1802d61c4;
L_1802d5f75:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x218u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802d5f95;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x21fu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802d5fa5;
L_1802d5f95:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d5fd1;
L_1802d5fa5:;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x37u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d5fbb;
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802d5fbb:;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x38u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d5fd1;
  rdx = (u32)((u32)0x2u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802d5fd1:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d6000;
L_1802d5fe1:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d61ce;
  M32((rsi + 0xe34)) = (u32)((u32)0x902u);
  goto L_1802d61ce;
L_1802d6000:;
  rax = (u32)(M32((rsi + 0xe68)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xeu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802d6027;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x209u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d602b;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1802d6038;
  goto L_1802d602b;
L_1802d6027:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d608d;
L_1802d602b:;
  rdx = (u32)((u32)0x5u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802d6038:;
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
  M8((rsi + 0x1296)) = (u8)((u8)0x0u);
  M8((rsi + 0x128b)) = (u8)((u8)0x1u);
  if ((!zf & (sf == of))) goto L_1802d61ce;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x11b0);
  M8((rsi + 0x128f)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1218);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802d61ce;
L_1802d608d:;
  { u8 a_ = M8((rsi + 0x1295)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x3u);
  rcx = rsi;
  if (zf) goto L_1802d60a8;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802d61c4;
L_1802d60a8:;
  rax = (u32)(M8((rsi + 0x1297)));
  { u8 a_ = M8((rsi + 0x1296)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_1802d6165;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M8((rsi + 0x1296)) = (u8)((u8)0x0u);
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x205u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d60eb;
  M32((rsi + 0xe34)) = (u32)((u32)0xa02u);
L_1802d60eb:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d6105;
  M32((rsi + 0xe34)) = (u32)((u32)0xc02u);
L_1802d6105:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x209u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d611f;
  M32((rsi + 0xe34)) = (u32)((u32)0xb02u);
L_1802d611f:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x218u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802d61ce;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x21fu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1802d61ce;
  rax = (u32)(M32((rsi + 0xe38)));
  rax = (u32)((u32)rax & (u32)0xf000000u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d61ce;
  M32((rsi + 0xe34)) = (u32)((u32)0xa02u);
  goto L_1802d61ce;
L_1802d6165:;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M8((rsi + 0x1296)) = (u8)(M8((rsi + 0x1296)) + 1);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x27fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d618a;
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
L_1802d618a:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x209u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d61a4;
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
L_1802d61a4:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x218u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802d61ce;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x21fu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1802d61ce;
L_1802d61c4:;
  M32((rsi + 0xe34)) = (u32)((u32)0x2u);
L_1802d61ce:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d61eb;
  rdx = (u32)((u32)0xeu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802d61eb:;
  rdi = M64((rsp + 0x40));
L_1802d61f0:;
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802d56d0)

// FUNCTION: MAIN 0x1802d6d60
extern "C" __declspec(safebuffers) void FUN_1802d6d60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  rdx = rcx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802d71ff;
  M64((rsp + 0x50)) = (u64)(rbx);
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x58)) = (u64)(rbp);
  M64((rsp + 0x60)) = (u64)(rsi);
  M64((rsp + 0x68)) = (u64)(r14);
  rdx = (u32)(M32((rcx + rax * 4 + 0x2d720c + ((u64)ext::DAT_1802d720c - (u64)&__ImageBase - 0x2d720c))));
  rdx = rdx + rcx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rbp = (u32)((rsi + 0x1));
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2d6db4: goto L_1802d6db4; case 0x2d6e35: goto L_1802d6e35; case 0x2d6f8b: goto L_1802d6f8b; case 0x2d6fda: goto L_1802d6fda; case 0x2d703e: goto L_1802d703e; case 0x2d70d5: goto L_1802d70d5; default: LIFT_TRAP(); return; }
L_1802d6db4:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x3f8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x368));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M8((rdi + 0xe36)) = (u8)((u8)rbp);
  M16((rdi + 0xe3c)) = (u16)((u16)rsi);
  M8((rdi + 0x10c1)) = (u8)((u8)rsi);
  rdx = (u32)((r9 + 0x6));
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((rdx + 0x52));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802d6e35:;
  rcx = rdi;
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d6e88;
  rdx = rdi;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d6e80;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d6e74;
  M32((rdi + 0xe34)) = (u32)((u32)0x401u);
  goto L_1802d6e88;
L_1802d6e74:;
  M32((rdi + 0xe34)) = (u32)((u32)0x301u);
  goto L_1802d6e88;
L_1802d6e80:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18024a520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802d6e88:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0xf48)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x28u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (enemy): once at this animation frame
  if (!zf) goto L_1802d6eae;
  rdx = (u32)((rax + 0x1e));
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802d6eae:;
  xmm1 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067ec8c)))); cf = (u8)(c_ & 1); }
  M16((rdi + 0xe3c)) = (u16)((u16)rbp);
  if (cf) goto L_1802d6f24;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067ec90));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802d6f24;
  rbx = (u32)((s32)(s16)M16((rdi + 0x14be)));
  r14 = (u32)((u32)0x1eu);
  rcx = rdi;
  rdx = (u32)((r14 - 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (u32)((r14 - 0x1c));
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10c1)) = (u8)(M8((rdi + 0x10c1)) | (u8)rax);
L_1802d6f24:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c00));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x10c1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d71eb;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0xf48)))));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806799c4)))); zf = c_ >= 2; pf = c_ == 3 || !F6LTick30(); }   // F6 (enemy): once at this animation frame
  if (pf) goto L_1802d71eb;
  if (!zf) goto L_1802d71eb;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0xa));
  rcx = (u32)((rdx + 0x4e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802d71eb;
L_1802d6f8b:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x4u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x98));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x70));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x3u);
L_1802d6fda:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d6fed;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_1802d6fed:;
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a84)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802d71eb;
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d71eb;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x17));
  rcx = (u32)((rdx + 0x41));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe37)) = (u8)((u8)rbp);
  goto L_1802d71eb;
L_1802d703e:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x8u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x448));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x3e0));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x5));
  rcx = (u32)((rdx + 0x53));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x12b5)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  rcx = (rdi + 0x1230);
  if ((sf == of)) goto L_1802d70be;
  rdx = (u32)((u32)rbp);
  goto L_1802d70c0;
L_1802d70be:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_1802d70c0:;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe3e)) = (u16)((u16)rsi);
  M16((rdi + 0xe36)) = (u16)((u16)0x5u);
L_1802d70d5:;
  rcx = rdi;
  M32((rdi + 0xe54)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d710c;
  rdx = rdi;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1230);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18024a520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802d710c:;
  xmm1 = _mm_load_ss(MF((rdi + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c0c)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802d71b7;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067ec94));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802d71b7;
  rbx = (u32)((s32)(s16)M16((rdi + 0x14be)));
  r14 = (u32)((u32)0x1eu);
  rcx = rdi;
  rdx = (u32)((r14 - 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (u32)((r14 - 0x1c));
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rdx = (rax + 0x80);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x10c1)) = (u8)(M8((rdi + 0x10c1)) | (u8)rax);
  rcx = (rdi + 0x1230);
  { u8 a_ = M8((rdi + 0x12b5)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_1802d7197;
  rdx = (u32)((u32)rbp);
  goto L_1802d7199;
L_1802d7197:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_1802d7199:;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x28u);
  rdx = (u32)((u32)rbp);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe3c)) = (u16)((u16)rbp);
  goto L_1802d71d2;
L_1802d71b7:;
  rcx = (rdi + 0x1230);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802d71d2:;
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d71eb;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802d71eb:;
  rsi = M64((rsp + 0x60));
  rbp = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
  r14 = M64((rsp + 0x68));
L_1802d71ff:;
  rcx = rdi;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802d6d60)

// FUNCTION: MAIN 0x1802d7240
extern "C" __declspec(safebuffers) void FUN_1802d7240_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xa0ull;
  rbx = rcx;
  rdx = rcx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rbx + 0xe54)) = (u32)((u32)rdi);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802d74ee;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x2d7508 + ((u64)ext::DAT_1802d7508 - (u64)&__ImageBase - 0x2d7508))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x2d728a: goto L_1802d728a; case 0x2d7306: goto L_1802d7306; case 0x2d7331: goto L_1802d7331; case 0x2d7443: goto L_1802d7443; case 0x2d747a: goto L_1802d747a; case 0x2d74c9: goto L_1802d74c9; default: LIFT_TRAP(); return; }
L_1802d728a:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x10u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x440));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x398));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1fu);
  M32((rbx + 0x12a8)) = (u32)((u32)0x42b40000u);
  rcx = (u32)((u8)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x1eu);
  M8((rbx + 0x14c4)) = (u8)((u8)rdi);
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M16((rbx + 0xe3c)) = (u16)((u16)rcx);
  M8((rbx + 0x10c1)) = (u8)((u8)rdi);
L_1802d7306:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d74ee;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  goto L_1802d74ee;
L_1802d7331:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm6);
  rax = (u32)(M32((rdx)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x448));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x3a0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x80);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x84)));
  r8 = (rbx + 0xb0);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  M64((rsp + 0x70)) = (u64)(rdi);
  rdx = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rdi);
  rax = (u32)((u32)0x3e8u);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  r9 = (u32)((u32)0x1u);
  M8((rsp + 0x58)) = (u8)((u8)rdi);
  rcx = (u32)((u32)0x655u);
  M8((rsp + 0x50)) = (u8)((u8)rdi);
  M8((rsp + 0x48)) = (u8)((u8)rdi);
  M8((rsp + 0x40)) = (u8)((u8)rdi);
  M8((rsp + 0x38)) = (u8)((u8)rdi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  _mm_store_ss(MF((rsp + 0x84)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d742c;
  M64((rax + 0x1070)) = (u64)(rbx);
L_1802d742c:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  M32((rbx + 0xe48)) = (u32)((u32)0x40a00000u);
  M8((rbx + 0x10c1)) = (u8)((u8)rdi);
L_1802d7443:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c08));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d74ee;
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1802d74ee;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  goto L_1802d74ee;
L_1802d747a:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x6u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x450));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x3a8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_1802d74c9:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d74ee;
  rdx = rbx;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x1601u);
L_1802d74ee:;
  rcx = rbx;
  rbx = M64((rsp + 0xb0));
  rsp = rsp + (u64)0xa0ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1802d7240)

// FUNCTION: MAIN 0x1802d79f0
extern "C" __declspec(safebuffers) void FUN_1802d79f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[640];
  u64 rsp = (u64)frame + 392;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  if (!F6LTick30()) return;   // F6 (enemy): the four companions swing and shake in 30 Hz steps
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x38);
  rsp = rsp - (u64)0x108ull;
  _mm_storeu_ps(MF((rax - 0x58)), xmm7);
  rsi = rcx;
  _mm_storeu_ps(MF((rax - 0x78)), xmm9);
  M64((rax + 0x18)) = (u64)(r12);
  rbx = (u32)((u8)rdx);
  M64((rax - 0x38)) = (u64)(r13);
  r14 = (u32)((u32)rbx);
  _mm_storeu_ps(MF((rax - 0x48)), xmm6);
  M32((rbp + 0x48)) = (u32)((u32)0x21201f1eu);
  rdx = (u32)(M8((rbp + rbx + 0x48)));
  _mm_storeu_ps(MF((rax - 0x68)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  r13 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  M64((rbp + 0x40)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  xmm8 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  xmm8 = _mm_cvtepi32_ps(PI(xmm8));
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  xmm8 = _mm_add_ss(xmm8, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0x3));
  rcx = rsi;
  r12 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r15 = (rsi + 0x1420);
  r15 = r15 + r14;
  rbx = rax;
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  rax = (u32)(M8((r15)));
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802d8592;
  r8 = ((u64)&__ImageBase);
  rcx = (u32)((u32)rax);
  rdx = (u32)(M32((r8 + rax * 4 + 0x2d87ec + ((u64)ext::DAT_1802d87ec - (u64)&__ImageBase - 0x2d87ec))));
  rdx = rdx + r8;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x2d7ac6: goto L_1802d7ac6; case 0x2d7b0a: goto L_1802d7b0a; case 0x2d7cd7: goto L_1802d7cd7; case 0x2d7d16: goto L_1802d7d16; case 0x2d7dc2: goto L_1802d7dc2; case 0x2d7de5: goto L_1802d7de5; case 0x2d7e38: goto L_1802d7e38; case 0x2d7e4a: goto L_1802d7e4a; case 0x2d800b: goto L_1802d800b; case 0x2d801d: goto L_1802d801d; case 0x2d8114: goto L_1802d8114; case 0x2d8142: goto L_1802d8142; case 0x2d82ca: goto L_1802d82ca; case 0x2d82dc: goto L_1802d82dc; case 0x2d8453: goto L_1802d8453; case 0x2d8492: goto L_1802d8492; case 0x2d8563: goto L_1802d8563; default: LIFT_TRAP(); return; }
L_1802d7ac6:;
  M8((r15)) = (u8)((u8)0x1u);
  M32((r13 + 0x110)) = (u32)(M32((r13 + 0x110)) | (u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  r8 = ((u64)&__ImageBase);
  M16((rsi + r14 * 2 + 0x1424)) = (u16)((u16)rax);
  M32((rbx + 0x50)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x54)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x58)) = (u32)((u32)0x3f800000u);
  M32((r13 + 0xc4)) = (u32)((u32)0x3f800000u);
L_1802d7b0a:;
  rdx = M64((rbp + 0x40));
  r8 = (r8 + 0x683700 + ((u64)ext::DAT_180683700 - (u64)&__ImageBase - 0x683700));
  xmm1 = xmm9;
  rcx = (rsp + 0x40);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rbx + 0x5c))));
  rdi = r14;
  rdx = rdx + (u64)0x50ull;
  { u64 a_ = rdi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  r8 = r8 + rdi;
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0x5c))));
  _mm_store_ss(MF((rbx + 0x5c)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r13 + 0xa8));
  rbx = (r14 + 0x144);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180682798));
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806838e8));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax))));
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + rsi;
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx))));
  _mm_store_ss(MF((rbx)), xmm0);
  rax = M64((r13 + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + rsi + 0x1444))));
  _mm_store_ss(MF((rdi + rsi + 0x1444)), xmm0);
  rax = M64((r13 + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + rsi + 0x1448))));
  _mm_store_ss(MF((rdi + rsi + 0x1448)), xmm0);
  rcx = (u32)((s32)(s16)M16((rsi + r14 * 2 + 0x1424)));
  r8 = (u32)((u32)rcx);
  rax = (u32)((rcx + 0x1));
  M16((rsi + r14 * 2 + 0x1424)) = (u16)((u16)rax);
  rax = (u32)((u32)0xb60b60b7u);
  xmm0 = _mm_load_ss(MF((rbx)));
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx)), xmm0);
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x168u);
  r8 = (u32)((u32)r8 - (u32)rax);
  { u32 a_ = (u32)r8; u8 c_ = 3; u32 r_ = (u32)(a_ << c_); r8 = (u32)(r_); }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679ef0)));
  rdx = rbx;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + rsi + 0x1444))));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi + rsi + 0x1444)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + rsi + 0x1448)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi + rsi + 0x1448)), xmm0);
  rcx = M64((r13 + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r13 + 0xa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax))));
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm1);
  rax = M64((r13 + 0xa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  rax = M64((r13 + 0xa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  goto L_1802d8592;
L_1802d7cd7:;
  rax = (u32)((u32)0x1eu);
  rcx = r14;
  rcx = rcx + rcx;
  M32((rsi + rcx * 8 + 0x1444)) = (u32)((u32)0x3f800000u);
  M16((rsi + r14 * 2 + 0x142c)) = (u16)((u16)rax);
  rax = (r14 + 0x144);
  M8((r15)) = (u8)((u8)0x3u);
  rax = rax + rax;
  M32((rsi + rcx * 8 + 0x1448)) = (u32)((u32)0x41000000u);
  M32((rsi + rax * 8)) = (u32)((u32)0x41000000u);
L_1802d7d16:;
  xmm1 = xmm7;
  rdx = (rsi + 0x1440);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rbx + 0x5c))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180678890)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0x5c))));
  _mm_store_ss(MF((rbx + 0x5c)), xmm1);
  rbx = r14;
  rcx = M64((r13 + 0xa8));
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rdx = rdx + rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + rsi + 0x1444)));
  rax = (r14 + 0x144);
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  _mm_store_ss(MF((rbx + rsi + 0x1444)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + rsi)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18068339c)));
  _mm_store_ss(MF((rax + rsi)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + rsi + 0x1448)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18068339c)));
  _mm_store_ss(MF((rbx + rsi + 0x1448)), xmm0);
  rcx = (u32)(M16((rsi + r14 * 2 + 0x142c)));
  rax = (u32)((rcx - 0x1));
  M16((rsi + r14 * 2 + 0x142c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d8592;
  M8((r15)) = (u8)((u8)0x4u);
  goto L_1802d8592;
L_1802d7dc2:;
  M8((r15)) = (u8)((u8)0x5u);
  rax = (u32)((u32)0x96u);
  M16((rsi + r14 * 2 + 0x142c)) = (u16)((u16)rax);
  rax = M64((r13 + 0xa8));
  M32((rax + 0x4)) = (u32)((u32)0xc6ea6000u);
  M32((rbx + 0x5c)) = (u32)((u32)rdi);
L_1802d7de5:;
  rcx = (u32)(M16((rsi + r14 * 2 + 0x142c)));
  rax = (u32)((rcx - 0x1));
  M16((rsi + r14 * 2 + 0x142c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d8592;
  rdx = M64((rbp + 0x40));
  r8 = (r8 + 0x683700 + ((u64)ext::DAT_180683700 - (u64)&__ImageBase - 0x683700));
  M8((r15)) = (u8)((u8)rdi);
  rbx = r14;
  rcx = M64((r13 + 0xa8));
  rdx = rdx + (u64)0x50ull;
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  r8 = r8 + rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + rsi + 0x1444)) = (u32)((u32)rdi);
  goto L_1802d8592;
L_1802d7e38:;
  rax = (u32)((u32)0x96u);
  M8((r15)) = (u8)((u8)0x7u);
  M16((rsi + r14 * 2 + 0x142c)) = (u16)((u16)rax);
L_1802d7e4a:;
  rdx = M64((r12 + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180682798));
  rdi = (r14 + 0x144);
  xmm2 = _mm_load_ss(MF((rsp + 0x44)));
  rbx = r14;
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675aa8)));
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  rbx = rbx + rbx;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806838e8));
  { u64 a_ = rdi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rdi = rdi + rsi;
  _mm_store_ss(MF((rsp + 0x44)), xmm2);
  rax = M64((r13 + 0xa8));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax))));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi))));
  _mm_store_ss(MF((rdi)), xmm0);
  rax = M64((r13 + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rax + 0x4))));
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rsi + rbx * 8 + 0x1444))));
  _mm_store_ss(MF((rsi + rbx * 8 + 0x1444)), xmm2);
  rax = M64((r13 + 0xa8));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + rbx * 8 + 0x1448))));
  _mm_store_ss(MF((rsi + rbx * 8 + 0x1448)), xmm0);
  rcx = (u32)((s32)(s16)M16((rsi + r14 * 2 + 0x1424)));
  r8 = (u32)((u32)rcx);
  rax = (u32)((rcx + 0x1));
  M16((rsi + r14 * 2 + 0x1424)) = (u16)((u16)rax);
  rax = (u32)((u32)0xb60b60b7u);
  xmm0 = _mm_load_ss(MF((rdi)));
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi)), xmm0);
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x168u);
  r8 = (u32)((u32)r8 - (u32)rax);
  { u32 a_ = (u32)r8; u8 c_ = 3; u32 r_ = (u32)(a_ << c_); r8 = (u32)(r_); }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679ef0)));
  rdx = rdi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + rbx * 8 + 0x1444))));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsi + rbx * 8 + 0x1444)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + rbx * 8 + 0x1448)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsi + rbx * 8 + 0x1448)), xmm0);
  rcx = M64((r13 + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r13 + 0xa8));
  xmm1 = _mm_load_ss(MF((rax + 0x8)));
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x40))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x48))));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f5c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802d8592;
  M8((r15)) = (u8)((u8)0x8u);
  rdx = (rsp + 0x60);
  r8 = M64((r12 + 0xa8));
  rcx = M64((r13 + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802d8592;
L_1802d800b:;
  rax = (u32)((u32)0xau);
  M8((r15)) = (u8)((u8)0x9u);
  M16((rsi + r14 * 2 + 0x142c)) = (u16)((u16)rax);
L_1802d801d:;
  rdx = M64((r12 + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  rax = (r14 + 0x144);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675aa8)));
  xmm3 = _mm_load_ss(MF((rsp + 0x40)));
  rax = rax + rax;
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((rsi + rax * 8))));
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  rax = r14;
  rax = rax + rax;
  _mm_store_ss(MF((rsp + 0x40)), xmm3);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + rax * 8 + 0x1448))));
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  rax = M64((r13 + 0xa8));
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((rax))));
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm3);
  rax = M64((r13 + 0xa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  rax = M64((r13 + 0xa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  rax = (u32)(M16((rsi + r14 * 2 + 0x142c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d80fa;
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; rax = (rax & ~0xffffull) | (u16)(r_); }
  M16((rsi + r14 * 2 + 0x142c)) = (u16)((u16)rax);
  if (!zf) goto L_1802d8592;
L_1802d80fa:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d8592;
  M8((r15)) = (u8)((u8)0xau);
  goto L_1802d8592;
L_1802d8114:;
  M8((r15)) = (u8)((u8)0xbu);
  rax = (u32)((u32)0x1eu);
  M16((rsi + r14 * 2 + 0x142c)) = (u16)((u16)rax);
  rax = r14;
  rax = rax + rax;
  M32((rsi + rax * 8 + 0x1444)) = (u32)((u32)0x40400000u);
  M32((r13 + 0xc4)) = (u32)((u32)0x3f800000u);
L_1802d8142:;
  rbx = r14;
  rbx = rbx + rbx;
  xmm0 = _mm_load_ss(MF((rsi + rbx * 8 + 0x1444)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802d81dc;
  rdx = M64((r12 + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  rax = (r14 + 0x144);
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  rax = rax + rax;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + rbx * 8 + 0x1448))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsi + rax * 8))));
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
  rax = M64((r13 + 0xa8));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm1);
  rax = M64((r13 + 0xa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
L_1802d81dc:;
  xmm0 = _mm_load_ss(MF((rsi + rbx * 8 + 0x1444)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672930)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806753ec));
  _mm_store_ss(MF((rsi + rbx * 8 + 0x1444)), xmm0);
  rax = M64((r13 + 0xa8));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((r12 + 0xa8));
  rcx = M64((r13 + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802d8258;
  M8((r15)) = (u8)((u8)0xdu);
  xmm0 = _mm_load_ss(MF((rsi + rbx * 8 + 0x1444)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsi + rbx * 8 + 0x1444)), xmm0);
  rax = M64((r12 + 0xa8));
  rcx = M64((r13 + 0xa8));
  rax = (u32)(M32((rax + 0x4)));
  M32((rcx + 0x4)) = (u32)((u32)rax);
L_1802d8258:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d826e;
  M8((r15)) = (u8)((u8)0x6u);
  goto L_1802d8592;
L_1802d826e:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rax = (u32)((u32)0xau);
  rdx = M64((r13 + 0xa8));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = rsi;
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d8592;
  M8((r15)) = (u8)((u8)0xdu);
  xmm0 = _mm_load_ss(MF((rsi + rbx * 8 + 0x1444)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsi + rbx * 8 + 0x1444)), xmm0);
  goto L_1802d8592;
L_1802d82ca:;
  rax = (u32)((u32)0x1eu);
  M8((r15)) = (u8)((u8)0xdu);
  M16((rsi + r14 * 2 + 0x142c)) = (u16)((u16)rax);
L_1802d82dc:;
  rdx = M64((rbp + 0x40));
  r8 = (r8 + 0x683700 + ((u64)ext::DAT_180683700 - (u64)&__ImageBase - 0x683700));
  rdi = r14;
  rcx = (rsp + 0x40);
  { u64 a_ = rdi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rdx = rdx + (u64)0x50ull;
  r8 = r8 + rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r13 + 0xa8));
  rbx = (r14 + 0x144);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806775e4));
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806838e8));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax))));
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + rsi;
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx))));
  _mm_store_ss(MF((rbx)), xmm0);
  rax = M64((r13 + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + rsi + 0x1444))));
  _mm_store_ss(MF((rdi + rsi + 0x1444)), xmm0);
  rax = M64((r13 + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + rsi + 0x1448))));
  _mm_store_ss(MF((rdi + rsi + 0x1448)), xmm0);
  rcx = (u32)((s32)(s16)M16((rsi + r14 * 2 + 0x1424)));
  r8 = (u32)((u32)rcx);
  rax = (u32)((rcx + 0x1));
  M16((rsi + r14 * 2 + 0x1424)) = (u16)((u16)rax);
  rax = (u32)((u32)0xb60b60b7u);
  xmm0 = _mm_load_ss(MF((rbx)));
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx)), xmm0);
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x168u);
  r8 = (u32)((u32)r8 - (u32)rax);
  { u32 a_ = (u32)r8; u8 c_ = 3; u32 r_ = (u32)(a_ << c_); r8 = (u32)(r_); }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c30)));
  rdx = rbx;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + rsi + 0x1444))));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi + rsi + 0x1444)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + rsi + 0x1448)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi + rsi + 0x1448)), xmm0);
  rcx = M64((r13 + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rsi + r14 * 2 + 0x142c)));
  rax = (u32)((rcx - 0x1));
  M16((rsi + r14 * 2 + 0x142c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d8592;
  M8((r15)) = (u8)((u8)rcx);
  goto L_1802d8592;
L_1802d8453:;
  rax = (u32)((u32)0x1eu);
  rcx = r14;
  rcx = rcx + rcx;
  M32((rsi + rcx * 8 + 0x1444)) = (u32)((u32)0x40000000u);
  M16((rsi + r14 * 2 + 0x142c)) = (u16)((u16)rax);
  rax = (r14 + 0x144);
  M8((r15)) = (u8)((u8)0xfu);
  rax = rax + rax;
  M32((rsi + rcx * 8 + 0x1448)) = (u32)((u32)0x41400000u);
  M32((rsi + rax * 8)) = (u32)((u32)0x41400000u);
L_1802d8492:;
  xmm1 = xmm7;
  rdx = (rsi + 0x1440);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rbx + 0x5c))));
  rdi = r14;
  { u64 a_ = rdi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rdx = rdx + rdi;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180678890)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0x5c))));
  _mm_store_ss(MF((rbx + 0x5c)), xmm1);
  rcx = M64((r13 + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + rsi + 0x1444)));
  rax = (r14 + 0x144);
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  _mm_store_ss(MF((rdi + rsi + 0x1444)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + rsi)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806838f0)));
  _mm_store_ss(MF((rax + rsi)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + rsi + 0x1448)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806838f0)));
  _mm_store_ss(MF((rdi + rsi + 0x1448)), xmm0);
  rcx = (u32)(M16((rsi + r14 * 2 + 0x142c)));
  rax = (u32)((rcx - 0x1));
  M16((rsi + r14 * 2 + 0x142c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d8541;
  rax = r14 * (u64)0x68ull;
  M8((r15)) = (u8)((u8)0x10u);
  M32((rax + rsi + 0x1494)) = (u32)(M32((rax + rsi + 0x1494)) & (u32)0xffffffbfu);
L_1802d8541:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675c30));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x5c))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802d8586;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + rsi + 0x1444))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802d8592;
  goto L_1802d8586;
L_1802d8563:;
  M8((r15)) = (u8)((u8)0x11u);
  rax = (u32)((u32)0x96u);
  M16((rsi + r14 * 2 + 0x142c)) = (u16)((u16)rax);
  rax = M64((r13 + 0xa8));
  M32((rax + 0x4)) = (u32)((u32)0xc6ea6000u);
  M32((rbx + 0x5c)) = (u32)((u32)rdi);
L_1802d8586:;
  rax = r14 * (u64)0x68ull;
  M32((rax + rsi + 0x1494)) = (u32)(M32((rax + rsi + 0x1494)) & (u32)0xffffffbfu);
L_1802d8592:;
  { u8 a_ = M8((r15)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  xmm8 = _mm_loadu_ps(MF((rsp + 0xd0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xf0)));
  r13 = M64((rsp + 0x100));
  r12 = M64((rsp + 0x150));
  if ((cf | zf)) goto L_1802d85c6;
  { u8 a_ = M8((rsi + 0xe36)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d85c6;
  M8((r15)) = (u8)((u8)0x0u);
L_1802d85c6:;
  rcx = (u32)(M8((r15)));
  rax = (u32)((rcx - 0x2));
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1802d87c8;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx - (u8)0xeu);
  { u8 a_ = (u8)rcx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1802d87c8;
  rdi = r14 * (u64)0x68ull;
  rbx = M64((rdi + rsi + 0x14d0));
  { u64 a_ = rbx, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d8609;
  rax = (u64)0x1000000000000000ull;
  { u64 a_ = rax, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d8609;
  M8((r15)) = (u8)((u8)0x2u);
L_1802d8609:;
  { u8 a_ = (u8)rbx, b_ = (u8)0xf0u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d86d0;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = (rsp + 0x50);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm2 = xmm0;
  rcx = (rsp + 0x60);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x60);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x80);
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  rax = (r14 + 0x144);
  rax = rax + rax;
  _mm_store_ss(MF((rsi + rax * 8)), xmm0);
  rax = r14;
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  rax = rax + rax;
  _mm_store_ss(MF((rsi + rax * 8 + 0x1448)), xmm0);
  rax = (u32)((u32)0x3cu);
  M16((rsi + r14 * 2 + 0x1434)) = (u16)((u16)rax);
  M8((r15)) = (u8)((u8)0x0u);
L_1802d86d0:;
  rax = (u32)(M16((rsi + r14 * 2 + 0x1434)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d8798;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  rcx = (rsp + 0x50);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm2 = xmm7;
  M16((rsi + r14 * 2 + 0x1434)) = (u16)((u16)rax);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm2 = xmm0;
  rcx = (rsp + 0x60);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x60);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x80);
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  rax = (r14 + 0x144);
  rax = rax + rax;
  r14 = r14 + r14;
  _mm_store_ss(MF((rsi + rax * 8)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  _mm_store_ss(MF((rsi + r14 * 8 + 0x1448)), xmm0);
L_1802d8798:;
  { u64 a_ = rbx; u8 n_ = (u8)((u8)0xeu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802d87a3;
  M8((r15)) = (u8)((u8)0x2u);
L_1802d87a3:;
  rcx = (rsi + 0x1480);
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d87ba;
  M8((r15)) = (u8)((u8)0xeu);
L_1802d87ba:;
  { u8 a_ = M8((rdi + rsi + 0x1494)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d87c8;
  M8((r15)) = (u8)((u8)0xeu);
L_1802d87c8:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0xe0)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0xc0)));
  rsp = rsp + (u64)0x108ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802d79f0)

// FUNCTION: MAIN 0x1802d8db0
extern "C" __declspec(safebuffers) void FUN_1802d8db0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x40u);
  rcx = (rdi + 0x1208);
  rax = (u32)((u32)0xau);
  M32((rdi + 0x1020)) = (u32)((u32)0x64u);
  M8((rsp + 0x48)) = (u8)((u8)rax);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M16((rsp + 0x40)) = (u16)((u16)r15);
  r9 = (u32)((u8)rax);
  M16((rsp + 0x38)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rax - 0x9));
  M16((rsp + 0x30)) = (u16)((u16)r15);
  M16((rsp + 0x28)) = (u16)((u16)rdx);
  rdx = rdi;
  M32((rdi + 0xe44)) = (u32)((u32)0x64u);
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  M8((rsp + 0x20)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) | (u32)0x2000u);
  rdx = (u32)((r15 + 0x18));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (u32)((r15 - 0x8));
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x200000u);
  M16((rsp + 0x28)) = (u16)((u16)r15);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xau);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (rdi + 0x11a0);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x11e0)) = (u64)(M64((rdi + 0x11e0)) | (u64)0x1000001ull);
  rsi = (u32)((u32)0x4u);
  r14 = (u32)((u32)rsi);
  rbp = (u32)((u32)0x3u);
L_1802d8ea0:;
  rdx = (u32)((rbp + 0x1e));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rax = rax + (u64)0x50ull;
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u32)((u32)rbp);
  r8 = (u32)((u32)0x80000000u);
  rbx = rcx * (u64)0x68ull;
  rcx = (rdi + 0x1480);
  M16((rsp + 0x28)) = (u16)((u16)r15);
  rcx = rcx + rbx;
  M16((rsp + 0x20)) = (u16)((u16)r15);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + rdi + 0x14c0)) = (u64)(M64((rbx + rdi + 0x14c0)) | (u64)0x10043f1ull);
  rbp = (u32)((u32)rbp - 1);
  { u64 a_ = r14, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r14 = r_; }
  if (!zf) goto L_1802d8ea0;
  rax = (u32)((u32)0x5au);
  M16((rdi + 0x1230)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x3u);
  M8((rdi + 0x1234)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rdi + 0x1220);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x7fu);
  rax = (u32)((u8)rax);
  M16((rdi + 0x1232)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rdi + 0x1240);
  r8 = (u32)((r14 + 0x16));
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rdi + 0x12e0);
  r8 = (u32)((r14 + 0x17));
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r14 + 0x16));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r14 + 0x16));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r14 + 0x17));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r14 + 0x17));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rdi + 0x1380);
  r8 = (u32)((r14 + 0x18));
  rdx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  M32((rdi + 0x12b8)) = (u32)((u32)0x3e99999au);
  M32((rdi + 0x12b4)) = (u32)((u32)0x3dcccccdu);
  M32((rdi + 0x12bc)) = (u32)((u32)0x40490fdbu);
  M32((rdi + 0x12c4)) = (u32)((u32)0x3fc90fdbu);
  M32((rdi + 0x1358)) = (u32)((u32)0x3e99999au);
  M32((rdi + 0x1354)) = (u32)((u32)0x3dcccccdu);
  M32((rdi + 0x135c)) = (u32)((u32)0x40490fdbu);
  M32((rdi + 0x1364)) = (u32)((u32)0x3fc90fdbu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801baf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r14 + 0x18));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r14 + 0x18));
  rcx = rdi;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xffffu);
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  M32((rdi + 0x13f8)) = (u32)((u32)0x3e99999au);
  M32((rdi + 0x13f4)) = (u32)((u32)0x3dcccccdu);
  M32((rdi + 0x13fc)) = (u32)((u32)0x40490fdbu);
  M32((rdi + 0x1404)) = (u32)((u32)0x3fc90fdbu);
L_1802d9080:;
  rax = (u32)((u16)rsi);
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  M8((rdi + rcx + 0x1420)) = (u8)((u8)r15);
  rax = (rcx + 0x144);
  rax = rax + rax;
  rcx = rcx + rcx;
  M32((rdi + rax * 8)) = (u32)((u32)r15);
  M64((rdi + rcx * 8 + 0x1444)) = (u64)(r15);
  { u16 a_ = (u16)rsi, b_ = (u16)rdx; u16 r_ = (u16)(a_ + b_); zf = r_ == 0; rsi = (rsi & ~0xffffull) | (u16)(r_); }
  if (!zf) goto L_1802d9080;
  rbx = M64((rsp + 0x70));
  rbp = M64((rsp + 0x78));
  rsi = M64((rsp + 0x80));
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802d8db0)

// FUNCTION: MAIN 0x1802d9460
extern "C" __declspec(safebuffers) void FUN_1802d9460_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x98ull;
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  rdi = rcx;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(r14);
  M64((rax - 0x18)) = (u64)(r15);
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  r14 = rax;
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  M32((rsp + 0x44)) = (u32)((u32)0x0u);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0xe36)));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  xmm9 = xmm0;
  rsi = (u32)((u32)0x4u);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d94e4;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802d9586;
  goto L_1802d9824;
L_1802d94e4:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  rcx = (rdi + 0x11a0);
  rdx = (u32)((u32)0x1u);
  M16((rdi + 0xe40)) = (u16)((u16)rax);
  M64((rdi + 0xe10)) = (u64)(r15);
  M32((rdi + 0xe18)) = (u32)((u32)r15);
  M32((rdi + 0x1238)) = (u32)((u32)r15);
  M8((rdi + 0xd77)) = (u8)((u8)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rsi);
  rbp = (rdi + 0x15b8);
L_1802d9570:;
  rdx = (u32)((u32)0x1u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = rbp - (u64)0x68ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (!zf) goto L_1802d9570;
L_1802d9586:;
  xmm1 = _mm_load_ss(MF((rdi + 0xd2c)));
  rax = (u32)(M16((rdi + 0x1230)));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e0c));
  xmm0 = xmm10;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806775f0))));   // F6 (enemy): size approach per 30 Hz frame
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rdi + 0xd2c)), xmm0);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d95cf;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());   // F6 (enemy): countdown in 30 Hz frames
  M16((rdi + 0x1230)) = (u16)((u16)rax);
L_1802d95cf:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  r8 = (u32)((s32)(s16)M16((rdi + 0xe40)));
  rbx = M64((rdi + 0xa8));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  _mm_storeu_ps(MF((rsp + 0x70)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180672928));
  rax = (u32)((u32)0xb60b60b7u);
  if (zf) goto L_1802d969c;
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)r8);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + F6LN30());   // F6 (enemy): bobbing in 30 Hz frames
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  M16((rdi + 0xe40)) = (u16)((u16)r8);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x168u);
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = (u32)((rcx + rcx * 2));
  rax = (u32)((u32)rax + (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a84)));
  xmm1 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  xmm0 = _mm_mul_ss(xmm0, F6LAppr(_mm_load_ss(MF((rdi + 0x1238)))));   // F6 (enemy): height approach per 30 Hz frame
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0x1238)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802d9715;
  xmm1 = _mm_add_ss(xmm1, F6K(_mm_load_ss(MF((u64)ext::DAT_1806775f0))));   // F6 (enemy): rate grows per 30 Hz frame
  _mm_store_ss(MF((rdi + 0x1238)), xmm1);
  goto L_1802d9715;
L_1802d969c:;
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)r8);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + F6LN30());   // F6 (enemy): bobbing in 30 Hz frames
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  M16((rdi + 0xe40)) = (u16)((u16)r8);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x168u);
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = (u32)((rcx + rcx * 2));
  rax = (u32)((u32)rax + (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a7c)));
  xmm1 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  xmm0 = _mm_mul_ss(xmm0, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806775f0))));   // F6 (enemy): height approach per 30 Hz frame
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x4))));
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  M32((rdi + 0x1238)) = (u32)((u32)r15);
L_1802d9715:;
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c90)));   // F6 (enemy): turn limit * s
  r8 = M64((r14 + 0xa8));
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((s32)(s16)M16((rdi + 0xe40)));
  rbp = (rdi + 0xe10);
  rcx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rax = (u32)((u32)0xb60b60b7u);
  xmm10 = _mm_loadu_ps(MF((rsp + 0x50)));
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rbx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  { u32 a_ = (u32)rcx; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rbx);
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x168u);
  rbx = (u32)((u32)rbx - (u32)rax);
  rax = (u32)((rbx * 4));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d97e1;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  rax = (u32)((rbx + rbx * 2));
  rax = (u32)((u32)rax + (u32)rax);
  _mm_store_ss(MF((rbp)), F6K(xmm0));   // F6 (enemy): speed * s
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806753d4)));
  goto L_1802d980b;
L_1802d97e1:;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbp)), F6K(xmm0));   // F6 (enemy): speed * s
  rax = (u32)((rbx + rbx * 2));
  rax = (u32)((u32)rax + (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802d980b:;
  rdx = rbp;
  _mm_store_ss(MF((rdi + 0xe18)), F6K(xmm0));   // F6 (enemy): speed * s
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_loadu_ps(MF((rsp + 0x70)));
L_1802d9824:;
  { u16 a_ = M16((rdi + 0x1230)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  r15 = M64((rsp + 0x90));
  rbp = M64((rsp + 0xb8));
  rbx = M64((rsp + 0xb0));
  if (!zf) goto L_1802d987e;
  { u16 a_ = M16((r14 + 0x11e6)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d987e;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679cb4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802d987e;
  rax = (u32)((u32)0x1c2u);
  M32((rdi + 0xe34)) = (u32)((u32)0x101u);
  M16((r14 + 0x11e6)) = (u16)((u16)rax);
L_1802d987e:;
  rax = (u32)(M16((rdi + 0x1232)));
  r14 = M64((rsp + 0xc0));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d989c;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());   // F6 (enemy): countdown in 30 Hz frames
  M16((rdi + 0x1232)) = (u16)((u16)rax);
L_1802d989c:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d98bf;
  rax = (u32)(M16((rdi + 0x1232)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802d98bf;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6 (R4 Q4): em8f 30 Hz countdown +0x1232
  M16((rdi + 0x1232)) = (u16)((u16)rax);
L_1802d98bf:;
  { u32 a_ = M32((rdi + 0xd40)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802d991e;
  { u16 a_ = M16((rdi + 0x1232)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802d991e;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806838ec));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802d991e;
  rdx = (u32)((u32)0xffffu);
L_1802d98f0:;
  rcx = (u32)((rsi - 0x1));
  rax = (u32)((u8)rcx);
  { u8 a_ = M8((rax + rdi + 0x1420)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802d9907;
  { u16 a_ = (u16)rsi, b_ = (u16)rdx; u16 r_ = (u16)(a_ + b_); zf = r_ == 0; rsi = (rsi & ~0xffffull) | (u16)(r_); }
  if (!zf) goto L_1802d98f0;
  goto L_1802d9912;
L_1802d9907:;
  rax = (u32)((u8)rcx);
  M8((rax + rdi + 0x1420)) = (u8)((u8)0x6u);
L_1802d9912:;
  rax = (u32)((u32)0x96u);
  M16((rdi + 0x1232)) = (u16)((u16)rax);
L_1802d991e:;
  xmm9 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0x98ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802d9460)

// FUNCTION: MAIN 0x1802da050
extern "C" __declspec(safebuffers) void FUN_1802da050_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x30ull;
  rbx = (u32)((u32)r9);
  r15 = r8;
  r12 = rdx;
  rbp = (u32)((u32)rcx);
L_1802da080:;
  r11 = (u32)(M32((u64)ext::DAT_180b6acc4));
  r10 = (u32)((u32)r11);
  { u32 a_ = (u32)r10; u8 n_ = (u8)((u8)0x17u) & 31; r10 = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r11);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)r10, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r11, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802da080;
L_1802da0a0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802da0a0;
L_1802da0c0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802da0c0;
  rsi = (u32)((u32)rbp);
  rsi = (u32)((u32)rsi & (u32)0xff00u);
  { u32 a_ = (u32)rsi, b_ = (u32)0x800u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802da105;
  { u32 a_ = (u32)rsi, b_ = (u32)0x900u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802da105;
  { u32 a_ = (u32)rsi, b_ = (u32)0xf00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802da105;
  rdx = (u32)((u32)rbx);
  rcx = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180359f10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802da10e;
L_1802da105:;
  rdx = (u32)((u32)rbx);
  rcx = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180359ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802da10e:;
  rdi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802da32d;
  M64((rsp + 0x50)) = (u64)(r14);
  r14 = (u32)(M32((rsp + 0xb8)));
  { u32 a_ = (u32)r14, b_ = (u32)0x1u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; r14 = (u32)(r_); }
  if (zf) goto L_1802da14a;
L_1802da130:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802da130;
L_1802da14a:;
  rax = M64((rsp + 0xc0));
  rcx = rdi;
  M64((rdi + 0xe90)) = (u64)(rax);
  rax = M64((rdi));
  M32((rdi + 0xe38)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(M64((rax + 0x30)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802da2d1;
  rdx = r12;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rdi + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802da1f6;
  rdx = r15;
  rcx = (rdi + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xb0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb0)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xb8)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0xb8)), xmm0);
L_1802da1f6:;
  rax = (u32)(M8((rsp + 0x88)));
  rcx = rdi;
  xmm0 = _mm_load_ss(MF((rsp + 0x70)));
  xmm1 = _mm_load_ss(MF((rsp + 0x78)));
  M8((rdi + 0xe77)) = (u8)((u8)rax);
  rax = (u32)(M8((rsp + 0x90)));
  M8((rdi + 0xe78)) = (u8)((u8)rax);
  rax = (u32)(M8((rsp + 0x98)));
  M8((rdi + 0xe79)) = (u8)((u8)rax);
  rax = (u32)(M8((rsp + 0xa0)));
  M8((rdi + 0xe7a)) = (u8)((u8)rax);
  rax = (u32)(M8((rsp + 0xa8)));
  M8((rdi + 0xe7b)) = (u8)((u8)rax);
  rax = (u32)(M16((rsp + 0xb0)));
  _mm_store_ss(MF((rdi + 0xc0)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x80)));
  M16((rdi + 0xd72)) = (u16)((u16)rax);
  _mm_store_ss(MF((rdi + 0xc4)), xmm1);
  _mm_store_ss(MF((rdi + 0xc8)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u64)ext::DAT_18067a448;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802da2be;
  M32((rdi + 0xc0)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xc4)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xc8)) = (u32)((u32)0x3f800000u);
L_1802da2be:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x48)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802da2db;
L_1802da2d1:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18035ad10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
L_1802da2db:;
  { u32 a_ = (u32)r14, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r14 = M64((rsp + 0x50));
  if (zf) goto L_1802da30a;
L_1802da2f0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802da2f0;
L_1802da30a:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802da32d;
  rax = (u32)((rsi - 0x800));
  rdx = rdi;
  rcx = (u32)((u32)rbp);
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffeffu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802da328;
  { u64 v_ = LIFT_CALL(ext::FUN_180359f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802da32d;
L_1802da328:;
  { u64 v_ = LIFT_CALL(ext::FUN_180359ed0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802da32d:;
  rbx = M64((rsp + 0x58));
  rax = rdi;
  rbp = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x30ull;
  r15 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802da050)

// FUNCTION: MAIN 0x1802da6b0
extern "C" __declspec(safebuffers) void FUN_1802da6b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = M64((u64)ext::DAT_1809c6db0);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  rbp = rdx;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067ae28));
  rsi = rcx;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  xmm7 = xmm2;
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802da763;
L_1802da6f1:;
  rdx = M64((rbx));
  { u64 a_ = rsi, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802da752;
  { u8 a_ = M8((rdx + 0xe72)), b_ = (u8)0x70u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802da752;
  { u32 a_ = M32((rdx + 0xe44)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802da752;
  rax = (u32)(M32((rdx + 0xd40)));
  rax = (u32)((u32)rax & (u32)0xe0000040u);
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802da752;
  rdx = M64((rdx + 0xa8));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802da752;
  rax = M64((rbx));
  rcx = M64((rsi + 0xa8));
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802da752;
  rdi = M64((rbx));
  xmm6 = xmm0;
L_1802da752:;
  rcx = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rcx + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802da6f1;
L_1802da763:;
  rbx = M64((rsp + 0x50));
  rax = rdi;
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802da6b0)

// FUNCTION: MAIN 0x1802da790
extern "C" __declspec(safebuffers) void FUN_1802da790_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802da868;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802da868;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x20);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802da827;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x24)));
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679928)));
  _mm_store_ss(MF((rbx)), xmm0);
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x364)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802da81f;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c40)));
  _mm_store_ss(MF((rbx)), xmm1);
L_1802da81f:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802da827:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x364)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802da868;
  xmm0 = _mm_load_ss(MF((rsp + 0x24)));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067f3fc)));
  _mm_store_ss(MF((rbx)), xmm0);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802da868:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802da790)

// FUNCTION: MAIN 0x1802da870
extern "C" __declspec(safebuffers) void FUN_1802da870_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802da9b7;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802da9b7;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802da8bf;
  { u8 a_ = M8((u64)ext::DAT_1809c2222), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802da9b7;
L_1802da8bf:;
  rcx = (rsp + 0x30);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x208u);
  xmm6 = xmm0;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180678024)));
  if (!zf) goto L_1802da91d;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x364)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802da91d;
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675b2c)));
L_1802da91d:;
  rcx = M64((rbx + 0xa8));
  r8 = (rsp + 0x30);
  rdx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = (rsp + 0x20);
  _mm_store_ss(MF((rsp + 0x24)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm6;
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802da9b2;
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x28)));
  xmm1 = _mm_load_ss(MF((rsp + 0x20)));
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rax)), xmm0);
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsp + 0x28))));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
L_1802da9b2:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
L_1802da9b7:;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802da870)

// FUNCTION: MAIN 0x1802dacb0
extern "C" __declspec(safebuffers) void FUN_1802dacb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, r8 = 0, rdx = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x78ull;
  xmm0 = _mm_load_ss(MF((r8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx))));
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  xmm6 = _mm_load_ss(MF((r8 + 0x8)));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rcx + 0x8))));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e88));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm8);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm9);
  xmm9 = xmm3;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  _mm_storeu_ps(MF((rsp + 0x20)), xmm10);
  xmm10 = xmm1;
  if (pf) goto L_1802dad1a;
  if (!zf) goto L_1802dad1a;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802dad10;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  goto L_1802dad30;
L_1802dad10:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675d6c));
  goto L_1802dad30;
L_1802dad1a:;
  xmm0 = _mm_div_ss(xmm0, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d7e4, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm1 = xmm0;
  if ((cf | zf)) goto L_1802dad30;
  xmm1 = _mm_add_ss(xmm1, xmm7);
L_1802dad30:;
  xmm1 = _mm_sub_ss(xmm1, xmm10);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e7c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802dad46;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e8c)));
L_1802dad46:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802dad53;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e80)));
L_1802dad53:;
  xmm1 = _mm_and_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180675b80)));
  xmm0 = xmm9;
  xmm0 = _mm_min_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1802dad6e;
  if (!zf) goto L_1802dad6e;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_1802dad73;
L_1802dad6e:;
  rax = (u32)((u32)0x1u);
L_1802dad73:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x78ull;
  LIFT_RET
}
LIFT_STUB(FUN_1802dacb0)

// FUNCTION: MAIN 0x1802dafa0
extern "C" __declspec(safebuffers) void FUN_1802dafa0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  xmm7 = xmm1;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802db0ce;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802db0ce;
  rcx = (rsp + 0x30);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x208u);
  xmm6 = xmm0;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  xmm6 = _mm_sub_ss(xmm6, xmm7);
  if (!zf) goto L_1802db034;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x364)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802db034;
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675b2c)));
L_1802db034:;
  rcx = M64((rbx + 0xa8));
  r8 = (rsp + 0x30);
  rdx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = (rsp + 0x20);
  _mm_store_ss(MF((rsp + 0x24)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm6;
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802db0c9;
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x28)));
  xmm1 = _mm_load_ss(MF((rsp + 0x20)));
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rax)), xmm0);
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsp + 0x28))));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
L_1802db0c9:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
L_1802db0ce:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802dafa0)

// FUNCTION: MAIN 0x1802db0e0
extern "C" __declspec(safebuffers) void FUN_1802db0e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rax = M64((rcx));
  rbx = (u32)((u32)rdx);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rdi = rcx;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0x20)), xmm8);
  xmm8 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  xmm8 = _mm_cvtepi32_ps(PI(xmm8));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x200u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802db29a;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2ffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1802db29a;
  { u8 a_ = M8((rdi + 0xe30)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802db29a;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0x8u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802db16b;
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm6 = _mm_div_ss(xmm6, xmm7);
L_1802db16b:;
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802db18d;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, xmm7);
  xmm6 = _mm_mul_ss(xmm6, xmm0);
L_1802db18d:;
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802db1bd;
  rcx = rdi;
  rdx = (u32)((u32)0x3u);
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0x14u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1802db1a6;
  rdx = (u32)((u32)0x2u);
L_1802db1a6:;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, xmm7);
  xmm6 = _mm_mul_ss(xmm6, xmm0);
L_1802db1bd:;
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0xeu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802db1e2;
  rdx = (u32)((u32)0x7u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, xmm7);
  xmm6 = _mm_mul_ss(xmm6, xmm0);
L_1802db1e2:;
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0x11u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802db207;
  rdx = (u32)((u32)0x8u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, xmm7);
  xmm6 = _mm_mul_ss(xmm6, xmm0);
L_1802db207:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x700u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802db295;
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0x14u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802db220;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802db225;
L_1802db220:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043abe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802db225:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u8)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0x24u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802db27b;
  r8 = ((u64)&__ImageBase);
  rax = (u32)(M8((r8 + rcx + 0x2db2e0 + ((u64)ext::DAT_1802db2e0 - (u64)&__ImageBase - 0x2db2e0))));
  rcx = (u32)(M32((r8 + rax * 4 + 0x2db2bc + ((u64)ext::DAT_1802db2bc - (u64)&__ImageBase - 0x2db2bc))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x2db24c: goto L_1802db24c; case 0x2db253: goto L_1802db253; case 0x2db25a: goto L_1802db25a; case 0x2db261: goto L_1802db261; case 0x2db268: goto L_1802db268; case 0x2db26f: goto L_1802db26f; case 0x2db276: goto L_1802db276; case 0x2db27b: goto L_1802db27b; default: LIFT_TRAP(); return; }
L_1802db24c:;
  rdx = (u32)((u32)0x1u);
  goto L_1802db27b;
L_1802db253:;
  rdx = (u32)((u32)0x2u);
  goto L_1802db27b;
L_1802db25a:;
  rdx = (u32)((u32)0x4u);
  goto L_1802db27b;
L_1802db261:;
  rdx = (u32)((u32)0x6u);
  goto L_1802db27b;
L_1802db268:;
  rdx = (u32)((u32)0x3u);
  goto L_1802db27b;
L_1802db26f:;
  rdx = (u32)((u32)0x5u);
  goto L_1802db27b;
L_1802db276:;
  rdx = (u32)((u32)0x8u);
L_1802db27b:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, xmm7);
  xmm6 = _mm_mul_ss(xmm6, xmm0);
L_1802db295:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
L_1802db29a:;
  rbx = M64((rsp + 0x60));
  xmm6 = _mm_mul_ss(xmm6, xmm8);
  xmm8 = _mm_loadu_ps(MF((rsp + 0x20)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm6));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802db0e0)

// FUNCTION: MAIN 0x1802db480
extern "C" __declspec(safebuffers) void FUN_1802db480_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  M64((rsp + 0x18)) = (u64)(rdi);
  rax = M64((u64)ext::DAT_1809c6db0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdi = rcx;
  r11 = (u32)((u32)r9);
  rbx = (u32)((u32)r9);
  r8 = M64((rax));
  rsi = M64((rax + 0x8));
  rsi = rsi - r8;
  rsi = rsi + (u64)0x7ull;
  { u64 a_ = rsi; u8 c_ = 3; u64 r_ = (u64)(a_ >> c_); rsi = r_; }
  { u64 a_ = r8, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rsi = !(cf | zf) ? r9 : rsi;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802db4f9;
L_1802db4d0:;
  rax = M64((r8));
  r8 = (r8 + 0x8);
  rbx = rbx + 1;
  rcx = (u32)(M32((rax + 0xd40)));
  rax = (u32)((r11 + 0x1));
  rcx = (u32)((u32)rcx & (u32)0xe0000040u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u32)(!zf ? (u32)r11 : (u32)rax);
  r11 = (u32)((u32)rax);
  { u64 a_ = rbx, b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802db4d0;
L_1802db4f9:;
  rax = (u32)((r11 - 0x1));
  M32((rdx)) = (u32)((u32)r11);
  { u32 a_ = (u32)rax, b_ = M32((rdi)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1802db507;
  M32((rdi)) = (u32)((u32)r9);
L_1802db507:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rcx = M64((rax));
  r8 = M64((rax + 0x8));
  { u64 a_ = rcx, b_ = r8; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802db545;
L_1802db520:;
  rax = M64((rcx));
  rdx = (u32)(M32((rax + 0xd40)));
  rdx = (u32)((u32)rdx & (u32)0xe0000040u);
  { u32 a_ = (u32)rdx, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802db53c;
  { u32 a_ = (u32)r9, b_ = M32((rdi)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802db547;
  r9 = (u32)((u32)r9 + 1);
L_1802db53c:;
  rcx = rcx + (u64)0x8ull;
  { u64 a_ = rcx, b_ = r8; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802db520;
L_1802db545:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_1802db547:;
  rbx = M64((rsp + 0x8));
  rsi = M64((rsp + 0x10));
  rdi = M64((rsp + 0x18));
  LIFT_RET
}
LIFT_STUB(FUN_1802db480)

// FUNCTION: MAIN 0x1802db560
extern "C" __declspec(safebuffers) void FUN_1802db560_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbp = rdx;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  xmm6 = xmm2;
  rdi = (u32)((u32)rcx);
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802db5c6;
  rdx = M64((rax));
  r8 = M64((rax + 0x8));
  { u64 a_ = rdx, b_ = r8; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802db5b4;
L_1802db590:;
  rax = M64((rdx));
  { u32 a_ = M32((rax + 0xe30)), b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802db5ab;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802db630;
L_1802db5ab:;
  rdx = rdx + (u64)0x8ull;
  { u64 a_ = rdx, b_ = r8; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802db590;
L_1802db5b4:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rbp = M64((rsp + 0x50));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802db5c6:;
  M64((rsp + 0x40)) = (u64)(rbx);
  rbx = M64((rax));
  M64((rsp + 0x48)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802db623;
L_1802db5e0:;
  rdx = M64((rbx));
  { u32 a_ = M32((rdx + 0xe30)), b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802db612;
  { u32 a_ = M32((rdx + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802db612;
  rdx = M64((rdx + 0xa8));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802db612;
  rsi = M64((rbx));
  xmm6 = xmm0;
L_1802db612:;
  rcx = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rcx + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802db5e0;
L_1802db623:;
  rbx = M64((rsp + 0x40));
  rax = rsi;
  rsi = M64((rsp + 0x48));
L_1802db630:;
  rbp = M64((rsp + 0x50));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802db560)

// FUNCTION: MAIN 0x1802dbec0
extern "C" __declspec(safebuffers) void FUN_1802dbec0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[640];
  u64 rsp = (u64)frame + 392;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x38);
  rsp = rsp - (u64)0x130ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  r8 = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  rdi = r9;
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  xmm7 = xmm2;
  rax = rdx;
  rdx = (rsp + 0x30);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x30)));
  rcx = (rsp + 0x60);
  xmm9 = _mm_load_ss(MF((rsp + 0x34)));
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm9 = _mm_mul_ss(xmm9, xmm9);
  xmm6 = xmm1;
  xmm6 = _mm_add_ss(xmm6, xmm0);
  xmm9 = _mm_add_ss(xmm9, xmm1);
  xmm9 = _mm_add_ss(xmm9, xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  rdx = (rsp + 0x60);
  xmm2 = xmm0;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670800), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670808), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_loadu_ps(MF((rbx)));
  rdx = (rsp + 0x60);
  rcx = (rbp - 0x50);
  _mm_storeu_ps(MF((rbp - 0x70)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x50);
  rcx = rdi;
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rsp + 0x48)));
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802dc06c;
  xmm0 = xmm9;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802dc06c;
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rbp + 0x60))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802dc06c;
  rax = M64((rbp + 0x68));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dc018;
  _mm_store_ss(MF((rax)), xmm0);
L_1802dc018:;
  rbx = M64((rbp + 0x70));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dc065;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x50);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm2 = xmm8;
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x60);
  rdx = (rbp - 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802dc065:;
  rax = (u32)((u32)0x1u);
  goto L_1802dc06e;
L_1802dc06c:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_1802dc06e:;
  r11 = (rsp + 0x130);
  rbx = M64((r11 + 0x10));
  rdi = M64((r11 + 0x18));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802dbec0)

// FUNCTION: MAIN 0x1802dc0a0
extern "C" __declspec(safebuffers) void FUN_1802dc0a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[672];
  u64 rsp = (u64)frame + 424;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x58);
  rsp = rsp - (u64)0x150ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  r8 = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  xmm7 = xmm3;
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  xmm8 = xmm2;
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  _mm_storeu_ps(MF((rax - 0x68)), xmm11);
  rax = rdx;
  rcx = rax;
  rdx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x30)));
  rcx = (rsp + 0x60);
  xmm11 = _mm_load_ss(MF((rsp + 0x34)));
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm11 = _mm_mul_ss(xmm11, xmm11);
  xmm6 = xmm1;
  xmm6 = _mm_add_ss(xmm6, xmm0);
  xmm11 = _mm_add_ss(xmm11, xmm1);
  xmm11 = _mm_add_ss(xmm11, xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  rdx = (rsp + 0x60);
  xmm0 = _mm_xor_ps(xmm0, xmm6);
  rcx = (rsp + 0x60);
  xmm2 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670800), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670808), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_loadu_ps(MF((rbx)));
  rdx = (rsp + 0x60);
  rcx = (rbp - 0x50);
  _mm_storeu_ps(MF((rbp - 0x70)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x80));
  r8 = (rbp - 0x50);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_load_ss(MF((rsp + 0x48)));
  xmm10 = _mm_xor_ps(xmm10, xmm10);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802dc29c;
  xmm0 = xmm11;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802dc29c;
  xmm2 = _mm_load_ss(MF((rbp + 0x88)));
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm7 = _mm_add_ss(xmm7, xmm2);
  xmm0 = xmm7;
  xmm0 = _mm_xor_ps(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802dc29c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802dc29c;
  xmm8 = _mm_add_ss(xmm8, xmm2);
  xmm2 = _mm_load_ss(MF((rsp + 0x40)));
  xmm0 = xmm8;
  xmm0 = _mm_xor_ps(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802dc29c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802dc29c;
  rbx = M64((rbp + 0x90));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dc244;
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm2 = _mm_add_ss(xmm2, xmm1);
  xmm0 = xmm2;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx)), xmm0);
L_1802dc244:;
  rbx = M64((rbp + 0x98));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dc295;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x50);
  xmm3 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm2 = xmm10;
  xmm1 = xmm10;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x60);
  rdx = (rbp - 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802dc295:;
  rax = (u32)((u32)0x1u);
  goto L_1802dc29e;
L_1802dc29c:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_1802dc29e:;
  r11 = (rsp + 0x150);
  rbx = M64((r11 + 0x10));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802dc0a0)

// FUNCTION: MAIN 0x1802dc7b0
extern "C" __declspec(safebuffers) void FUN_1802dc7b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[784];
  u64 rsp = (u64)frame + 536;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M32((rsp + 0x20)) = (u32)((u32)r9);
  M64((rsp + 0x10)) = (u64)(rdx);
  M64((rsp + 0x8)) = (u64)(rcx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rsp - 0x98);
  rsp = rsp - (u64)0x198ull;
  rax = M64((u64)ext::DAT_180b6b2d0);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = M32((u64)ext::DAT_180b6b2ac), b_ = (u32)0x60000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rsi = (u32)((u32)rdi);
  _mm_storeu_ps(MF((rsp + 0x140)), xmm10);
  r14 = (u32)((u32)r9);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  xmm10 = xmm2;
  M8((rsp + 0x41)) = (u8)((u8)rsi);
  r13 = rdx;
  r12 = rcx;
  M32((rsp + 0x44)) = (u32)((u32)rdi);
  M64((rsp + 0x70)) = (u64)(rax);
  if (!zf) goto L_1802dd177;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x22)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802dc832;
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dd177;
L_1802dc832:;
  { u8 a_ = M8((rax + 0x24)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dd177;
  M64((rsp + 0x1e0)) = (u64)(rbx);
  rcx = (u32)((u32)0x2000u);
  { u64 a_ = r12, b_ = r12; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dc87d;
  rax = M64((r12));
  rcx = r12;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dc878;
  rdx = (u32)(M32((rbp + 0xf0)));
  rcx = (u32)((u32)r14);
  M8((rsp + 0x40)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddaf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x48)) = (u32)((u32)rax);
  goto L_1802dc8ed;
L_1802dc878:;
  rcx = (u32)((u32)0x2000u);
L_1802dc87d:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2c0));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M32((rbp + 0xf0)));
  rbx = (u32)((rax + rax * 2));
  rbx = (u32)(zf ? (u32)rax : (u32)rbx);
  M32((rsp + 0x48)) = (u32)((u32)rbx);
  { u32 a_ = (u32)r14; u8 n_ = (u8)((u8)0x17u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802dc8bb;
  { u32 a_ = (u32)rcx, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dc8ed;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dc8ed;
  goto L_1802dc8e1;
L_1802dc8bb:;
  M32((rsp + 0x48)) = (u32)((u32)rbx);
  { u32 a_ = (u32)rcx, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dc8ed;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x6u);
  M32((rsp + 0x48)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dc8ed;
  M32((rsp + 0x48)) = (u32)((u32)rdi);
L_1802dc8e1:;
  { u32 a_ = (u32)r14; u8 n_ = (u8)((u8)0xdu) & 31; r14 = (u32)(a_ & ~((u32)1 << n_)); }
  M32((rbp + 0xe8)) = (u32)((u32)r14);
L_1802dc8ed:;
  { u64 a_ = r12, b_ = r12; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dc919;
  rax = M64((r12));
  rcx = r12;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x102u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802dc914;
  rax = M64((r12));
  rcx = r12;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x103u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dc919;
L_1802dc914:;
  M8((rsp + 0x41)) = (u8)((u8)0x1u);
L_1802dc919:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802dd16b;
  M64((rsp + 0x190)) = (u64)(r15);
  rsi = (u32)((u32)0x1u);
  _mm_storeu_ps(MF((rsp + 0x180)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x170)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0x160)), xmm8);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  _mm_storeu_ps(MF((rsp + 0x150)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1806838f4));
  _mm_storeu_ps(MF((rsp + 0x130)), xmm11);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
L_1802dc990:;
  rcx = M64((rbx));
  { u8 a_ = M8((rcx + 0xe72)), b_ = (u8)0x50u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802dd126;
  { u8 a_ = M8((rcx + 0xe76)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dd126;
  { u64 a_ = rcx, b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802dd126;
  rdx = (u32)(M32((rcx + 0xd40)));
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802dd126;
  r8 = (u32)(M32((rbp + 0xf8)));
  { u32 a_ = M32((rcx + 0xe30)), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dd126;
  { u32 a_ = (u32)rdx, b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802dd126;
  r15 = M64((rcx + 0xe60));
  M64((rsp + 0x50)) = (u64)(r15);
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dd126;
L_1802dca00:;
  rax = (u32)(M8((r15 + 0xa)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x29u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dd10d;
  rax = (u32)(M8((r15 + 0x1)));
  rcx = (rsp + 0x60);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r15 + 0x6)));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r15 + 0x4)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r15 + 0x2)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((r15 + 0x8)));
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dca66;
  r8 = M64((rbx));
  rdx = (rbp + 0x10);
  r8 = r8 + (u64)0x50ull;
  goto L_1802dca79;
L_1802dca66:;
  rcx = M64((rbx));
  rdx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x20);
  r8 = (rax + 0x50);
L_1802dca79:;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1802dca9e;
  if (zf) goto L_1802dd10d;
L_1802dca9e:;
  xmm2 = _mm_load_ss(MF((rsp + 0x64)));
  xmm6 = _mm_add_ss(xmm6, xmm10);
  xmm1 = _mm_load_ss(MF((r13 + 0x4)));
  xmm0 = xmm2;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802dd10d;
  xmm0 = xmm6;
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802dd10d;
  rdx = (rsp + 0x60);
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802dd10d;
  rax = M64((rbx));
  { u8 a_ = M8((rax + 0xe76)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dd10d;
  rcx = (u32)((u32)0x80u);
  M32((rsp + 0x44)) = (u32)((u32)rsi);
  M16((rax + 0xe72)) = (u16)(M16((rax + 0xe72)) | (u16)rcx);
  rax = M64((rbx));
  rcx = (u32)(M16((rbp + 0x100)));
  M32((rax + 0xe68)) = (u32)((u32)r14);
  rax = M64((rbx));
  M8((rax + 0xe76)) = (u8)((u8)rcx);
  rcx = M64((rbp + 0x108));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dcb32;
  rax = M64((rbx));
  M64((rcx)) = (u64)(rax);
L_1802dcb32:;
  rax = M64((rbx));
  M64((rax + 0xf68)) = (u64)(r12);
  { u64 a_ = r12, b_ = r12; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dcb4c;
  rax = M64((rbx));
  M64((r12 + 0xf78)) = (u64)(rax);
L_1802dcb4c:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r13)))));
  rax = M64((rbx));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  M16((rax + 0xf60)) = (u16)((u16)rcx);
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r13 + 0x4)))));
  rax = M64((rbx));
  M16((rax + 0xf62)) = (u16)((u16)rcx);
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r13 + 0x8)))));
  rax = M64((rbx));
  M16((rax + 0xf64)) = (u16)((u16)rcx);
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((r13 + 0xc)))));
  rax = M64((rbx));
  M16((rax + 0xf66)) = (u16)((u16)rcx);
  rcx = (rbp - 0x80);
  xmm3 = _mm_load_ss(MF((rsp + 0x68)));
  xmm2 = _mm_load_ss(MF((rsp + 0x64)));
  xmm1 = _mm_load_ss(MF((rsp + 0x60)));
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((r13 + 0x8))));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((r13 + 0x4))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((r13))));
  xmm3 = _mm_mul_ss(xmm3, xmm11);
  xmm2 = _mm_mul_ss(xmm2, xmm11);
  xmm1 = _mm_mul_ss(xmm1, xmm11);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)0x1u);
  r13 = (u32)((u32)0x81u);
  M32((rsp + 0x4c)) = (u32)((u32)rsi);
  { u8 a_ = M8((rsp + 0x40)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802dcc76;
  { u64 v_ = LIFT_CALL(ext::FUN_18043a9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x8du);
  rcx = (u32)(!zf ? (u32)rsi : (u32)rcx);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dcc07;
  M32((rsp + 0x4c)) = (u32)((u32)0x8eu);
  goto L_1802dcc23;
L_1802dcc07:;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dcc15;
  M32((rsp + 0x4c)) = (u32)((u32)0x8fu);
  goto L_1802dcc23;
L_1802dcc15:;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0x91u);
  rcx = (u32)(zf ? (u32)rax : (u32)rcx);
  M32((rsp + 0x4c)) = (u32)((u32)rcx);
L_1802dcc23:;
  rax = (u32)((u32)r13);
  { u32 a_ = (u32)r14; u8 n_ = (u8)((u8)0x10u) & 31; cf = (u8)((a_ >> n_) & 1); }
  r13 = (u32)((u32)0x84u);
  r13 = (u32)(!cf ? (u32)rax : (u32)r13);
  { u32 a_ = (u32)r14; u8 n_ = (u8)((u8)0xfu) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((u32)0x85u);
  r13 = (u32)(cf ? (u32)rax : (u32)r13);
  rax = (u32)((u32)0x2000u);
  { u32 a_ = (u32)rax, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x86u);
  r13 = (u32)(!zf ? (u32)rax : (u32)r13);
  rax = (u32)((u32)0x1000u);
  { u32 a_ = (u32)rax, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x87u);
  r13 = (u32)(!zf ? (u32)rax : (u32)r13);
  rax = (u32)((u32)0x800u);
  { u32 a_ = (u32)rax, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x82u);
  r13 = (u32)(!zf ? (u32)rax : (u32)r13);
L_1802dcc76:;
  rsi = (u32)((u8)r14);
  rax = (u32)((rsi - 0x34));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802dcc91;
  rax = M64((rbx));
  rcx = (u32)((u32)0x400u);
  M16((rax + 0xe72)) = (u16)(M16((rax + 0xe72)) | (u16)rcx);
L_1802dcc91:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dccbc;
  rax = (u32)((u32)0x5u);
  { u32 a_ = (u32)rsi, b_ = (u32)0x33u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r13 = (u32)((u32)0xcu);
  M32((rsp + 0x44)) = (u32)((u32)rax);
  r13 = (u32)(zf ? (u32)rdi : (u32)r13);
  r9 = (u32)((u32)rax);
  goto L_1802dccc1;
L_1802dccbc:;
  r9 = (u32)(M32((rsp + 0x44)));
L_1802dccc1:;
  M16((r15 + 0xa)) = (u16)(M16((r15 + 0xa)) | (u16)0x2u);
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi ^ (u8)rsi);
  r8 = M64((rbx));
  rdx = (u32)(M16((r15 + 0xa)));
  rcx = (u32)(M16((r8 + 0xe72)));
  { u16 a_ = (u16)rcx, b_ = (u16)0x8u; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; rcx = (rcx & ~0xffffull) | (u16)(r_); }
  if (zf) goto L_1802dccf1;
  rax = (u32)((u8)rdx);
  { u8 a_ = (u8)rax; u8 c_ = 7; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dccf1;
  { u32 a_ = (u32)r14; u8 n_ = (u8)((u8)0xeu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1802dcd5b;
L_1802dccf1:;
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dcd28;
  rax = (u32)((u16)rdx);
  { u16 a_ = (u16)rax; u8 c_ = 8; u16 r_ = (u16)(a_ >> c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dcd08;
  { u32 a_ = (u32)r14; u8 n_ = (u8)((u8)0x11u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1802dcd5b;
L_1802dcd08:;
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dcd28;
  rax = (u32)((u16)rdx);
  { u16 a_ = (u16)rax; u8 c_ = 9; u16 r_ = (u16)(a_ >> c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dcd1f;
  { u32 a_ = (u32)r14; u8 n_ = (u8)((u8)0x12u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1802dcd5b;
L_1802dcd1f:;
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802dcfb3;
L_1802dcd28:;
  rax = (u32)((u32)0x400u);
  { u32 a_ = (u32)rax, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dcd40;
  rax = (u32)((u8)rdx);
  { u8 a_ = (u8)rax; u8 c_ = 4; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802dcfb3;
L_1802dcd40:;
  rax = (u32)((u32)r14);
  rax = (u32)((u32)rax & (u32)0x100400u);
  { u32 a_ = (u32)rax, b_ = (u32)0x100400u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dcd5b;
  { u8 a_ = (u8)rdx; u8 c_ = 6; u8 r_ = (u8)(a_ >> c_); rdx = (rdx & ~0xffull) | (u8)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802dcfb3;
L_1802dcd5b:;
  rax = M64((r8));
  rcx = r8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x200u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802dcf4d;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2ffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1802dcf4d;
  rax = (u32)((u32)0x400u);
  r12 = (u32)((u32)0x2u);
  { u32 a_ = (u32)rax, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x5u);
  r12 = (r12 & ~0xffffull) | (u16)(zf ? (u16)rax : (u16)r12);
  { u32 a_ = (u32)r14; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802dcda6;
  r12 = (u32)((rax + 0x5));
L_1802dcda6:;
  r8 = (u32)(M32((rsp + 0x48)));
  rdx = (u32)((u32)r14);
  rcx = M64((rbx));
  { u64 v_ = LIFT_CALL(ext::FUN_1802db0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx));
  r15 = (u32)((u32)rax);
  { u8 a_ = M8((rcx + 0xe72)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dcde0;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802dcde0;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)r15));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  r15 = (u32)((u32)_mm_cvttss_si32(xmm0));
L_1802dcde0:;
  rsi = M64((rbx));
  rcx = M64((rsp + 0x70));
  r14 = M64((rsi));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s16)(u16)rax);
  rdx = (u32)((u32)r15);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((r14 + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = M64((rbx));
  rcx = rcx + (u64)0xd18ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fc240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x110)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dce83;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbp + 0xd0));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dce5e;
  rdx = rdx + (u64)0xb0ull;
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802dce5e:;
  r8 = M64((rbx));
  r9 = (rbp - 0x70);
  rdx = (u32)((u32)0x82u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((rdx - 0x7b));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802dce83:;
  r9 = M64((rbx));
  rax = (u32)((u32)0x800u);
  { u16 a_ = M16((r9 + 0xe72)), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dcee3;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r13 = (u32)((u32)0x88u);
  M32((rsp + 0x28)) = (u32)((u32)0x3u);
  rdx = (u32)((u32)0x4u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r8 = (u32)((r13 + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx));
  r8 = (u32)((r13 - 0x37));
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802dcf36;
L_1802dcee3:;
  { u8 a_ = M8((rsp + 0x40)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802dcf12;
  rcx = (u32)((u16)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x70));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cc870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rsi + 0x118c)));
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_18019cc60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802dcf17;
L_1802dcf12:;
  rsi = M64((rsp + 0x70));
L_1802dcf17:;
  { u8 a_ = M8((rsp + 0x41)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802dcf36;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cc870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rsi + 0x118c)));
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_18019cc60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802dcf36:;
  r14 = (u32)(M32((rbp + 0xe8)));
  rsi = (u32)((u8)rdi);
  r15 = M64((rsp + 0x50));
  r12 = M64((rbp + 0xd0));
L_1802dcf4d:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dcf77;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rsp + 0x48))));
  rcx = M64((rbx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rdx = (u32)((u32)_mm_cvttss_si32(xmm0));
  { u32 a_ = 0, b_ = (u32)rdx; u32 r_ = (u32)(0 - b_); rdx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_1803a79f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u8)rax);
L_1802dcf77:;
  { u8 a_ = (u8)rsi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dcf97;
  rcx = M64((rbx));
  rax = (u32)((u32)0xff7fu);
  M32((rsp + 0x44)) = (u32)(M32((rsp + 0x44)) | (u32)0x8u);
  r13 = (u32)((u32)0x19u);
  M16((rcx + 0xe72)) = (u16)(M16((rcx + 0xe72)) & (u16)rax);
L_1802dcf97:;
  { u8 a_ = (u8)rsi, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dd068;
  rax = M64((rbx));
  M32((rax + 0xe68)) = (u32)(M32((rax + 0xe68)) & (u32)0xfff78fffu);
  goto L_1802dd068;
L_1802dcfb3:;
  rax = M64((r8));
  r9 = (u32)((u32)r9 | (u32)0x2u);
  rcx = r8;
  M32((rsp + 0x44)) = (u32)((u32)r9);
  r13 = (u32)((u32)0x83u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)0xff7fu);
  rax = (u32)((u32)0x19u);
  r13 = (u32)(zf ? (u32)rax : (u32)r13);
  rax = M64((rbx));
  M16((rax + 0xe72)) = (u16)(M16((rax + 0xe72)) & (u16)rcx);
  rcx = (u32)((u32)0x1000u);
  rax = M64((rbx));
  M16((rax + 0xe72)) = (u16)(M16((rax + 0xe72)) | (u16)rcx);
  { u64 a_ = r12, b_ = r12; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dd00a;
  rax = (u32)((u32)0x2000u);
  M16((r12 + 0xe72)) = (u16)(M16((r12 + 0xe72)) | (u16)rax);
L_1802dd00a:;
  r9 = M64((rbx));
  rax = (u32)((u32)0x800u);
  { u16 a_ = M16((r9 + 0xe72)), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dd068;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r13 = (u32)((u32)0x88u);
  M32((rsp + 0x28)) = (u32)((u32)0x3u);
  rdx = (u32)((u32)0x4u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r8 = (u32)((r13 + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx));
  r8 = (u32)((r13 - 0x37));
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802dd068:;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsp + 0x40)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802dd098;
  rdx = (r12 + 0xb0);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802dd098:;
  { u32 a_ = (u32)r13, b_ = (u32)0x88u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802dd0dc;
  { u32 a_ = (u32)r13, b_ = (u32)0x83u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802dd0dc;
  r8 = M64((rbx));
  r9 = (rbp - 0x70);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rdx = (u32)((u32)r13);
  rcx = (u32)((u32)0x7u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x4c)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802dd101;
  rdx = (u32)((u32)rax);
  goto L_1802dd0df;
L_1802dd0dc:;
  rdx = (u32)((u32)r13);
L_1802dd0df:;
  r8 = M64((rbx));
  r9 = (rbp - 0x70);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0x7u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802dd101:;
  r13 = M64((rbp + 0xd8));
  rsi = (u32)((u32)0x1u);
L_1802dd10d:;
  r15 = M64((r15 + 0x10));
  M64((rsp + 0x50)) = (u64)(r15);
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802dca00;
  rax = M64((u64)ext::DAT_1809c6db0);
L_1802dd126:;
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dc990;
  rsi = (u32)(M32((rsp + 0x44)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x130)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x150)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x160)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x170)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x180)));
  r15 = M64((rsp + 0x190));
L_1802dd16b:;
  rbx = M64((rsp + 0x1e0));
  rax = (u32)((u32)rsi);
  goto L_1802dd179;
L_1802dd177:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_1802dd179:;
  xmm10 = _mm_loadu_ps(MF((rsp + 0x140)));
  rsp = rsp + (u64)0x198ull;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802dc7b0)

// FUNCTION: MAIN 0x1802dd1a0
extern "C" __declspec(safebuffers) void FUN_1802dd1a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[752];
  u64 rsp = (u64)frame + 504;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(r8);
  M64((rax + 0x10)) = (u64)(rdx);
  M64((rax + 0x8)) = (u64)(rcx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x80);
  rsp = rsp - (u64)0x180ull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  _mm_storeu_ps(MF((rax - 0x68)), xmm8);
  { u32 a_ = M32((u64)ext::DAT_180b6b2ac), b_ = (u32)0x60000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  xmm8 = xmm3;
  rax = M64((u64)ext::DAT_180b6b2d0);
  rsi = r8;
  M64((rsp + 0x70)) = (u64)(rax);
  r12 = rcx;
  r15 = (u32)((u32)rdi);
  M32((rsp + 0x48)) = (u32)((u32)rdi);
  M8((rsp + 0x40)) = (u8)((u8)rdi);
  if (!zf) goto L_1802ddacb;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x22)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802dd212;
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ddacb;
L_1802dd212:;
  { u8 a_ = M8((rax + 0x24)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ddacb;
  M64((rsp + 0x1c8)) = (u64)(rbx);
  rcx = (u32)((u32)0x2000u);
  M64((rsp + 0x170)) = (u64)(r14);
  { u64 a_ = r12, b_ = r12; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dd271;
  rax = M64((r12));
  rcx = r12;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dd26c;
  r14 = (u32)(M32((rbp + 0xd0)));
  rcx = (u32)((u32)r14);
  rdx = (u32)(M32((rbp + 0xd8)));
  M8((rsp + 0x40)) = (u8)((u8)0x1u);
  M32((rsp + 0x44)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddaf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x4c)) = (u32)((u32)rax);
  goto L_1802dd2ce;
L_1802dd26c:;
  rcx = (u32)((u32)0x2000u);
L_1802dd271:;
  r14 = (u32)(M32((rbp + 0xd0)));
  rax = (u32)(M32((u64)ext::DAT_180b6b2c0));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M32((rsp + 0x44)) = (u32)((u32)r14);
  rax = (u32)(M32((rbp + 0xd8)));
  rsi = (u32)((rax + rax * 2));
  rsi = (u32)(zf ? (u32)rax : (u32)rsi);
  M32((rsp + 0x4c)) = (u32)((u32)rsi);
  { u32 a_ = (u32)r14; u8 n_ = (u8)((u8)0x17u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802dd407;
  { u32 a_ = (u32)rcx, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dd2c7;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dd2c7;
  { u32 a_ = (u32)r14; u8 n_ = (u8)((u8)0xdu) & 31; r14 = (u32)(a_ & ~((u32)1 << n_)); }
  M32((rsp + 0x44)) = (u32)((u32)r14);
L_1802dd2c7:;
  rsi = M64((rbp + 0xc0));
L_1802dd2ce:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802ddab6;
  M64((rsp + 0x178)) = (u64)(r13);
  r15 = (u32)((u32)0x1u);
  _mm_storeu_ps(MF((rsp + 0x160)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x150)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806838f4));
  _mm_storeu_ps(MF((rsp + 0x130)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_1802dd320:;
  rcx = M64((rbx));
  { u8 a_ = M8((rcx + 0xe72)), b_ = (u8)0x50u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802dda76;
  { u8 a_ = M8((rcx + 0xe76)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dda76;
  { u64 a_ = rcx, b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802dda76;
  rdx = (u32)(M32((rcx + 0xd40)));
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802dda76;
  r8 = (u32)(M32((rbp + 0xe0)));
  { u32 a_ = M32((rcx + 0xe30)), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dda76;
  { u32 a_ = (u32)rdx, b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802dda76;
  r13 = M64((rcx + 0xe60));
  M64((rsp + 0x58)) = (u64)(r13);
  { u64 a_ = r13, b_ = r13; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dda76;
L_1802dd390:;
  rax = (u32)(M8((r13 + 0xa)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x29u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dda51;
  rax = M64((rbx));
  { u8 a_ = M8((rax + 0xe76)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dda51;
  rax = (u32)(M8((r13 + 0x1)));
  rcx = (rsp + 0x60);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r13 + 0x6)));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r13 + 0x4)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r13 + 0x2)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((r13 + 0x8)));
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dd44b;
  r8 = M64((rbx));
  rdx = (rbp + 0x10);
  r8 = r8 + (u64)0x50ull;
  goto L_1802dd45e;
L_1802dd407:;
  M32((rsp + 0x4c)) = (u32)((u32)rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dd2c7;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x6u);
  M32((rsp + 0x4c)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180413b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rbp + 0xc0));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dd2ce;
  { u32 a_ = (u32)r14; u8 n_ = (u8)((u8)0xdu) & 31; r14 = (u32)(a_ & ~((u32)1 << n_)); }
  M32((rsp + 0x4c)) = (u32)((u32)rdi);
  M32((rsp + 0x44)) = (u32)((u32)r14);
  goto L_1802dd2ce;
L_1802dd44b:;
  rcx = M64((rbx));
  rdx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x20);
  r8 = (rax + 0x50);
L_1802dd45e:;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0xb8));
  rax = (rbp - 0x80);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (rsp + 0x60);
  rax = (rsp + 0x50);
  xmm2 = xmm8;
  M64((rsp + 0x28)) = (u64)(rax);
  rdx = rsi;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dda51;
  rsi = M64((rbx));
  rax = (u32)((u32)0x80u);
  rcx = (u32)(M16((rbp + 0xe8)));
  M64((rsp + 0x78)) = (u64)(rsi);
  M32((rsp + 0x48)) = (u32)((u32)r15);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) | (u16)rax);
  rax = M64((rbx));
  M32((rax + 0xe68)) = (u32)((u32)r14);
  rax = M64((rbx));
  M8((rax + 0xe76)) = (u8)((u8)rcx);
  rax = M64((rbx));
  M64((rax + 0xf68)) = (u64)(r12);
  { u64 a_ = r12, b_ = r12; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dd507;
  rax = M64((rbx));
  M64((r12 + 0xf78)) = (u64)(rax);
L_1802dd507:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rax + 0x80)))));
  M16((rsi + 0xf60)) = (u16)((u16)rcx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rax + 0x84)))));
  M16((rsi + 0xf62)) = (u16)((u16)rcx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rax + 0x88)))));
  M16((rsi + 0xf64)) = (u16)((u16)rcx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rax + 0x8c)))));
  M16((rsi + 0xf66)) = (u16)((u16)rcx);
  rsi = (u32)((u8)r14);
  rax = (u32)((rsi - 0x34));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802dd586;
  rax = M64((rbx));
  rcx = (u32)((u32)0x400u);
  M16((rax + 0xe72)) = (u16)(M16((rax + 0xe72)) | (u16)rcx);
L_1802dd586:;
  r15 = (u32)((u32)0x81u);
  M32((rsp + 0x50)) = (u32)((u32)0x1u);
  { u8 a_ = M8((rsp + 0x40)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802dd639;
  { u64 v_ = LIFT_CALL(ext::FUN_18043a9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r14 = (u32)((u32)0x8du);
  rcx = (u32)((u32)0x1u);
  r14 = (u32)(!zf ? (u32)rcx : (u32)r14);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dd5c3;
  M32((rsp + 0x50)) = (u32)((u32)0x8eu);
  goto L_1802dd5e1;
L_1802dd5c3:;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dd5d1;
  M32((rsp + 0x50)) = (u32)((u32)0x8fu);
  goto L_1802dd5e1;
L_1802dd5d1:;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0x91u);
  r14 = (u32)(zf ? (u32)rax : (u32)r14);
  M32((rsp + 0x50)) = (u32)((u32)r14);
L_1802dd5e1:;
  r14 = (u32)(M32((rsp + 0x44)));
  rax = (u32)((u32)r15);
  { u32 a_ = (u32)r14; u8 n_ = (u8)((u8)0x10u) & 31; cf = (u8)((a_ >> n_) & 1); }
  r15 = (u32)((u32)0x84u);
  r15 = (u32)(!cf ? (u32)rax : (u32)r15);
  { u32 a_ = (u32)r14; u8 n_ = (u8)((u8)0xfu) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((u32)0x85u);
  r15 = (u32)(cf ? (u32)rax : (u32)r15);
  rax = (u32)((u32)0x2000u);
  { u32 a_ = (u32)rax, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x86u);
  r15 = (u32)(!zf ? (u32)rax : (u32)r15);
  rax = (u32)((u32)0x1000u);
  { u32 a_ = (u32)rax, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x87u);
  r15 = (u32)(!zf ? (u32)rax : (u32)r15);
  rax = (u32)((u32)0x800u);
  { u32 a_ = (u32)rax, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x82u);
  r15 = (u32)(!zf ? (u32)rax : (u32)r15);
L_1802dd639:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dd664;
  rax = (u32)((u32)0x5u);
  { u32 a_ = (u32)rsi, b_ = (u32)0x33u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r15 = (u32)((u32)0xcu);
  M32((rsp + 0x48)) = (u32)((u32)rax);
  r15 = (u32)(zf ? (u32)rdi : (u32)r15);
  r9 = (u32)((u32)rax);
  goto L_1802dd669;
L_1802dd664:;
  r9 = (u32)(M32((rsp + 0x48)));
L_1802dd669:;
  M16((r13 + 0xa)) = (u16)(M16((r13 + 0xa)) | (u16)0x2u);
  r14 = (r14 & ~0xffull) | (u8)((u8)r14 ^ (u8)r14);
  rcx = M64((rbx));
  rdx = (u32)(M16((r13 + 0xa)));
  { u8 a_ = M8((rcx + 0xe72)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802dd8ff;
  r8 = (u32)(M32((rsp + 0x44)));
  rax = (u32)((u32)0x400u);
  rsi = (u32)((u32)r8);
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_1802dd6a6;
  rax = (u32)((u8)rdx);
  { u8 a_ = (u8)rax; u8 c_ = 4; u8 r_ = (u8)(a_ >> c_); rax = (rax & ~0xffull) | (u8)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802dd8ff;
L_1802dd6a6:;
  rax = (u32)((u32)r8);
  rax = (u32)((u32)rax & (u32)0x100400u);
  { u32 a_ = (u32)rax, b_ = (u32)0x100400u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dd6c1;
  { u8 a_ = (u8)rdx; u8 c_ = 6; u8 r_ = (u8)(a_ >> c_); rdx = (rdx & ~0xffull) | (u8)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802dd8ff;
L_1802dd6c1:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x200u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802dd898;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2ffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1802dd898;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x5u);
  r13 = (u32)((u32)0x2u);
  r13 = (r13 & ~0xffffull) | (u16)(zf ? (u16)rax : (u16)r13);
  rax = (u32)(M32((rsp + 0x44)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802dd708;
  r13 = (u32)((u32)0xau);
L_1802dd708:;
  r8 = (u32)(M32((rsp + 0x4c)));
  rdx = (u32)((u32)rax);
  rcx = M64((rbx));
  { u64 v_ = LIFT_CALL(ext::FUN_1802db0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx));
  r12 = (u32)((u32)rax);
  { u8 a_ = M8((rcx + 0xe72)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dd740;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802dd740;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)r12));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  r12 = (u32)((u32)_mm_cvttss_si32(xmm0));
L_1802dd740:;
  rsi = M64((rbx));
  rcx = M64((rsp + 0x70));
  r14 = M64((rsi));
  r14 = r14 + (u64)0xe8ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s16)(u16)rax);
  rdx = (u32)((u32)r12);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((r14)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = M64((rbx));
  rcx = rcx + (u64)0xd18ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fc240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x110)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dd7ea;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = M64((rbp + 0xb0));
  { u64 a_ = r12, b_ = r12; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dd7c3;
  rdx = (r12 + 0xb0);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802dd7c3:;
  r8 = M64((rbx));
  r9 = (rbp - 0x70);
  rdx = (u32)((u32)0x82u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((rdx - 0x7b));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802dd7f1;
L_1802dd7ea:;
  r12 = M64((rbp + 0xb0));
L_1802dd7f1:;
  r9 = M64((rbx));
  rax = (u32)((u32)0x800u);
  { u16 a_ = M16((r9 + 0xe72)), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dd851;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r15 = (u32)((u32)0x88u);
  M32((rsp + 0x28)) = (u32)((u32)0x3u);
  rdx = (u32)((u32)0x4u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r8 = (u32)((r15 + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx));
  r8 = (u32)((r15 - 0x37));
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802dd88f;
L_1802dd851:;
  { u8 a_ = M8((rsp + 0x40)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802dd88f;
  rcx = (u32)((u16)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x70));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cc870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x78));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rsi = (u32)(M16((rsi + 0x118c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rsi);
  rcx = (rax + 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_18019cc60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802dd88f:;
  r13 = M64((rsp + 0x58));
  r14 = (u32)((u8)rdi);
L_1802dd898:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dd8c3;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rsp + 0x4c))));
  rcx = M64((rbx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rdx = (u32)((u32)_mm_cvttss_si32(xmm0));
  { u32 a_ = 0, b_ = (u32)rdx; u32 r_ = (u32)(0 - b_); rdx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_1803a79f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u8)rax);
L_1802dd8c3:;
  { u8 a_ = (u8)r14, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dd8e3;
  rcx = M64((rbx));
  rax = (u32)((u32)0xff7fu);
  M32((rsp + 0x48)) = (u32)(M32((rsp + 0x48)) | (u32)0x8u);
  r15 = (u32)((u32)0x19u);
  M16((rcx + 0xe72)) = (u16)(M16((rcx + 0xe72)) & (u16)rax);
L_1802dd8e3:;
  { u8 a_ = (u8)r14, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dd9b1;
  rax = M64((rbx));
  M32((rax + 0xe68)) = (u32)(M32((rax + 0xe68)) & (u32)0xfff78fffu);
  goto L_1802dd9b1;
L_1802dd8ff:;
  rax = M64((rcx));
  r9 = (u32)((u32)r9 | (u32)0x2u);
  M32((rsp + 0x48)) = (u32)((u32)r9);
  r15 = (u32)((u32)0x83u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)0xff7fu);
  rax = (u32)((u32)0x19u);
  r15 = (u32)(zf ? (u32)rax : (u32)r15);
  rax = M64((rbx));
  M16((rax + 0xe72)) = (u16)(M16((rax + 0xe72)) & (u16)rcx);
  rcx = (u32)((u32)0x1000u);
  rax = M64((rbx));
  M16((rax + 0xe72)) = (u16)(M16((rax + 0xe72)) | (u16)rcx);
  { u64 a_ = r12, b_ = r12; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dd953;
  rax = (u32)((u32)0x2000u);
  M16((r12 + 0xe72)) = (u16)(M16((r12 + 0xe72)) | (u16)rax);
L_1802dd953:;
  r9 = M64((rbx));
  rax = (u32)((u32)0x800u);
  { u16 a_ = M16((r9 + 0xe72)), b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dd9b1;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r15 = (u32)((u32)0x88u);
  M32((rsp + 0x28)) = (u32)((u32)0x3u);
  rdx = (u32)((u32)0x4u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r8 = (u32)((r15 + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx));
  r8 = (u32)((r15 - 0x37));
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802dd9b1:;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsp + 0x40)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802dd9e2;
  rdx = (r12 + 0xb0);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802dd9e2:;
  { u32 a_ = (u32)r15, b_ = (u32)0x88u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802dda26;
  { u32 a_ = (u32)r15, b_ = (u32)0x83u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802dda26;
  r8 = M64((rbx));
  r9 = (rbp - 0x70);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rdx = (u32)((u32)r15);
  rcx = (u32)((u32)0x7u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x50)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802dda4b;
  rdx = (u32)((u32)rax);
  goto L_1802dda29;
L_1802dda26:;
  rdx = (u32)((u32)r15);
L_1802dda29:;
  r8 = M64((rbx));
  r9 = (rbp - 0x70);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)0x7u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802dda4b:;
  r15 = (u32)((u32)0x1u);
L_1802dda51:;
  r13 = M64((r13 + 0x10));
  r14 = (u32)(M32((rsp + 0x44)));
  rsi = M64((rbp + 0xc0));
  M64((rsp + 0x58)) = (u64)(r13);
  { u64 a_ = r13, b_ = r13; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802dd390;
  rax = M64((u64)ext::DAT_1809c6db0);
L_1802dda76:;
  r14 = (u32)(M32((rsp + 0x44)));
  rbx = rbx + (u64)0x8ull;
  rsi = M64((rbp + 0xc0));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dd320;
  r15 = (u32)(M32((rsp + 0x48)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x130)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x150)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x160)));
  r13 = M64((rsp + 0x178));
L_1802ddab6:;
  r14 = M64((rsp + 0x170));
  rax = (u32)((u32)r15);
  rbx = M64((rsp + 0x1c8));
  goto L_1802ddacd;
L_1802ddacb:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_1802ddacd:;
  xmm8 = _mm_loadu_ps(MF((rsp + 0x140)));
  rsp = rsp + (u64)0x180ull;
  r15 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802dd1a0)

// FUNCTION: MAIN 0x1802ddbf0
extern "C" __declspec(safebuffers) void FUN_1802ddbf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  xmm4 = xmm6;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm8);
  xmm8 = xmm2;
  xmm3 = xmm6;
  xmm0 = xmm6;
  rdi = rdx;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ddc83;
  M64((rsp + 0x70)) = (u64)(rbx);
  rcx = (rsp + 0x20);
  rbx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = (u64)ext::DAT_180b661e0;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x2c)));
  xmm4 = _mm_load_ss(MF((rsp + 0x20)));
  xmm3 = _mm_load_ss(MF((rsp + 0x24)));
  xmm0 = _mm_load_ss(MF((rsp + 0x28)));
  rbx = M64((rsp + 0x70));
  xmm4 = _mm_div_ss(xmm4, xmm1);
  xmm3 = _mm_div_ss(xmm3, xmm1);
  xmm4 = _mm_sub_ss(xmm4, _mm_load_ss(MF((u64)ext::DAT_180675b04)));
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180675b04)));
  xmm0 = _mm_div_ss(xmm0, xmm1);
L_1802ddc83:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806777d4));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672c28));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806777d0));
  xmm5 = _mm_load_ss(MF((u64)ext::DAT_180672c24));
  if (pf) goto L_1802ddcc8;
  if (!zf) goto L_1802ddcc8;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802ddcc4;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802ddcc4;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802ddcc4;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802ddcc4;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802ddcc8;
L_1802ddcc4:;
L_1802ddcc8:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rax = rdi;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802ddbf0)

// FUNCTION: MAIN 0x1802dde20
extern "C" __declspec(safebuffers) void FUN_1802dde20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xa0ull;
  rbx = M64((rcx + 0xe60));
  rdi = rdx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  xmm8 = xmm2;
  rsi = rcx;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802ddf76;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_1802dde70:;
  rax = (u32)(M8((rbx + 0x1)));
  rcx = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0x6)));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0x4)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0x2)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x8)));
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802ddec1;
  r8 = (rsi + 0x50);
  rdx = (rsp + 0x40);
  goto L_1802dded5;
L_1802ddec1:;
  rdx = (u32)((u8)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  r8 = (rax + 0x50);
L_1802dded5:;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1802ddef5;
  if (zf) goto L_1802ddf30;
L_1802ddef5:;
  xmm2 = _mm_load_ss(MF((rsp + 0x34)));
  xmm6 = _mm_add_ss(xmm6, xmm8);
  xmm1 = _mm_load_ss(MF((rdi + 0x4)));
  xmm0 = xmm2;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802ddf30;
  xmm0 = xmm6;
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1802ddf30;
  rdx = (rsp + 0x30);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1802ddf6f;
L_1802ddf30:;
  rbx = M64((rbx + 0x10));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802dde70;
  rax = (u32)((u32)rax ^ (u32)rax);
L_1802ddf3f:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x60)));
L_1802ddf55:;
  r11 = (rsp + 0xa0);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802ddf6f:;
  rax = (u32)((u32)0x1u);
  goto L_1802ddf3f;
L_1802ddf76:;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_1802ddf55;
}
LIFT_STUB(FUN_1802dde20)

// FUNCTION: MAIN 0x1802de640
extern "C" __declspec(safebuffers) void FUN_1802de640_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((u64)ext::DAT_1809c6da8);
  rdi = (u32)((u32)rcx);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802de69d;
L_1802de660:;
  rcx = M64((rbx));
  rdx = (u32)(M8((rcx + 0xe7a)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802de693;
  rax = (u32)(M32((u64)ext::DAT_180af7574));
  M32((rsp + 0x38)) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_1807a8be4));
  M32((rsp + 0x3c)) = (u32)((u32)rax);
  rdx = M64((rsp + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_18020dfe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1809c6da8);
L_1802de693:;
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802de660;
L_1802de69d:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802de640)

// FUNCTION: MAIN 0x1802de760
extern "C" __declspec(safebuffers) void FUN_1802de760_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  M64((r11 + 0x10)) = (u64)(rbx);
  M64((r11 + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xa0ull;
  rax = M64((u64)ext::DAT_1809c6db0);
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi ^ (u8)rsi);
  _mm_storeu_ps(MF((r11 - 0x28)), xmm6);
  r14 = r9;
  xmm6 = xmm2;
  rbp = rdx;
  r15 = rcx;
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802de915;
  M64((r11 + 0x8)) = (u64)(rdi);
  _mm_storeu_ps(MF((r11 - 0x38)), xmm7);
  _mm_storeu_ps(MF((r11 - 0x48)), xmm8);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  _mm_storeu_ps(MF((r11 - 0x58)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_1802de7c0:;
  rcx = M64((rbx));
  { u64 a_ = rcx, b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802de8e4;
  { u8 a_ = M8((rcx + 0xd40)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802de8e4;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x200u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802de8e4;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2ffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1802de8e4;
  rdi = M64((rbx));
  { u32 a_ = M32((rdi + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802de8e4;
  rdi = M64((rdi + 0xe60));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802de8e4;
L_1802de821:;
  rax = (u32)(M8((rdi + 0xa)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x29u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802de8d7;
  rax = (u32)(M8((rdi + 0x1)));
  rcx = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0x6)));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0x4)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0x2)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0x8)));
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802de883;
  r8 = M64((rbx));
  rdx = (rsp + 0x40);
  r8 = r8 + (u64)0x50ull;
  goto L_1802de897;
L_1802de883:;
  rcx = M64((rbx));
  rdx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  r8 = (rax + 0x50);
L_1802de897:;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1802de8c6;
  if (zf) goto L_1802de8d7;
L_1802de8c6:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802de8d7;
  rax = M64((rbx));
  rsi = (rsi & ~0xffull) | (u8)((u8)0x1u);
  M64((r14)) = (u64)(rax);
  xmm6 = xmm0;
L_1802de8d7:;
  rdi = M64((rdi + 0x10));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802de821;
L_1802de8e4:;
  rcx = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rcx + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802de7c0;
  xmm9 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x80)));
  rdi = M64((rsp + 0xc0));
L_1802de915:;
  r11 = (rsp + 0xa0);
  rax = (u32)((u8)rsi);
  rbx = M64((r11 + 0x28));
  rbp = M64((r11 + 0x30));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802de760)

// FUNCTION: MAIN 0x1802dea10
extern "C" __declspec(safebuffers) void FUN_1802dea10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xc0ull;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  rcx = (rsp + 0x40);
  _mm_storeu_ps(MF((rax - 0x58)), xmm9);
  xmm7 = xmm2;
  _mm_storeu_ps(MF((rax - 0x68)), xmm10);
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = xmm9;
  xmm1 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  r14 = (u32)((u32)r9);
  r15 = rdx;
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x50);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((rsp + 0x108));
  rdx = rax;
  rcx = rbp;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x100));
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x50u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802debfe;
  { u64 a_ = rsi, b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802debfe;
  rax = (u32)(M32((rsi + 0xd40)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1802debfe;
  { u32 a_ = M32((rsi + 0xe58)), b_ = (u32)0x3000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802debfe;
  { u32 a_ = M32((rsi + 0xe30)), b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802debfe;
  { u32 a_ = (u32)rax, b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802debfe;
  rbx = M64((rsi + 0xe60));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802debfe;
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm8);
L_1802deb20:;
  rax = (u32)(M8((rbx + 0xa)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x29u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802debe0;
  rax = (u32)(M8((rbx + 0x1)));
  rcx = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm8 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0x6)));
  xmm8 = _mm_cvtepi32_ps(PI(xmm8));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0x4)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0x2)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x8)));
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802deb81;
  r8 = (rsi + 0x50);
  rdx = (rsp + 0x50);
  goto L_1802deb95;
L_1802deb81:;
  rdx = (u32)((u8)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  r8 = (rax + 0x50);
L_1802deb95:;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; pf = c_ == 3; }
  xmm6 = xmm0;
  if (pf) goto L_1802debc7;
  if (zf) goto L_1802debe0;
L_1802debc7:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802debe0;
  rdx = (rsp + 0x30);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (rdi & ~0xffull) | (u8)((u8)0x1u);
  xmm7 = xmm6;
L_1802debe0:;
  rbx = M64((rbx + 0x10));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802deb20;
  xmm8 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xb0)));
L_1802debfe:;
  r11 = (rsp + 0xc0);
  rax = (u32)((u8)rdi);
  rbx = M64((r11 + 0x20));
  rbp = M64((r11 + 0x28));
  rsi = M64((r11 + 0x30));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802dea10)

// FUNCTION: MAIN 0x1802dede0
extern "C" __declspec(safebuffers) void FUN_1802dede0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xb0ull;
  rax = M64((u64)ext::DAT_1809c6db0);
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi ^ (u8)rsi);
  _mm_storeu_ps(MF((r11 - 0x58)), xmm8);
  r13 = (u32)((u32)r9);
  xmm8 = xmm2;
  r15 = rdx;
  r12 = rcx;
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802df00f;
  M64((r11 + 0x8)) = (u64)(rbp);
  rbp = M64((rsp + 0x108));
  M64((r11 + 0x10)) = (u64)(rdi);
  M64((r11 + 0x18)) = (u64)(r14);
  r14 = M64((rsp + 0x100));
  _mm_storeu_ps(MF((r11 - 0x38)), xmm6);
  _mm_storeu_ps(MF((r11 - 0x48)), xmm7);
  _mm_storeu_ps(MF((r11 - 0x68)), xmm9);
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  _mm_storeu_ps(MF((r11 - 0x78)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_1802dee60:;
  rcx = M64((rbx));
  { u8 a_ = M8((rcx + 0xe72)), b_ = (u8)0x50u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802defc6;
  { u64 a_ = rcx, b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802defc6;
  { u32 a_ = M32((rcx + 0xd40)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802defc6;
  { u32 a_ = M32((rcx + 0xe58)), b_ = (u32)0x3000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802defc6;
  { u32 a_ = M32((rcx + 0xe30)), b_ = (u32)r13; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802defc6;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x200u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1802defc6;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2ffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1802defc6;
  rdi = M64((rbx));
  { u32 a_ = M32((rdi + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802defc6;
  rdi = M64((rdi + 0xe60));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802defc6;
L_1802deef0:;
  rax = (u32)(M8((rdi + 0xa)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x29u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802defb9;
  rax = (u32)(M8((rdi + 0x1)));
  rcx = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0x6)));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0x4)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0x2)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0x8)));
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802def52;
  r8 = M64((rbx));
  rdx = (rsp + 0x40);
  r8 = r8 + (u64)0x50ull;
  goto L_1802def66;
L_1802def52:;
  rcx = M64((rbx));
  rdx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  r8 = (rax + 0x50);
L_1802def66:;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; pf = c_ == 3; }
  xmm6 = xmm0;
  if (pf) goto L_1802def98;
  if (zf) goto L_1802defb9;
L_1802def98:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1802defb9;
  rdx = (rsp + 0x30);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rsi = (rsi & ~0xffull) | (u8)((u8)0x1u);
  M64((r14)) = (u64)(rax);
  xmm8 = xmm6;
L_1802defb9:;
  rdi = M64((rdi + 0x10));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802deef0;
L_1802defc6:;
  rcx = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rcx + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dee60;
  xmm10 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  r14 = M64((rsp + 0xf0));
  rdi = M64((rsp + 0xe8));
  rbp = M64((rsp + 0xe0));
L_1802df00f:;
  rax = (u32)((u8)rsi);
  xmm8 = _mm_loadu_ps(MF((rsp + 0x80)));
  rsp = rsp + (u64)0xb0ull;
  r15 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802dede0)

// FUNCTION: MAIN 0x1802df0e0
extern "C" __declspec(safebuffers) void FUN_1802df0e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x38ull;
  rax = (rsp + 0x48);
  M64((rsp + 0x28)) = (u64)((u64)0x0ull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsp + 0x48)), b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802df115;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
L_1802df115:;
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180437770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
}
LIFT_STUB(FUN_1802df0e0)

// FUNCTION: MAIN 0x1802df2e0
extern "C" __declspec(safebuffers) void FUN_1802df2e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x68ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x50)) = (u64)(rax);
  rdx = (u32)((u8)rcx);
  rcx = (rsp + 0x40);
  rdx = (u32)((u32)rdx + (u32)0x100u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b15f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c390);
  rdx = (rsp + 0x40);
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_18079a4b0;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  M32((u64)ext::DAT_1809c47f0) = (u32)((u32)rax);
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rcx = M64((rsp + 0x50));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x68ull;
  LIFT_RET
}
LIFT_STUB(FUN_1802df2e0)

// FUNCTION: MAIN 0x1802df3c0
extern "C" __declspec(safebuffers) void FUN_1802df3c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x68ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x50)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043abd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b15f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c398);
  rdx = (rsp + 0x40);
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_18079a4b0;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  M32((u64)ext::DAT_1809c47e8) = (u32)((u32)rax);
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rcx = M64((rsp + 0x50));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x68ull;
  LIFT_RET
}
LIFT_STUB(FUN_1802df3c0)

// FUNCTION: MAIN 0x1802df4c0
extern "C" __declspec(safebuffers) void FUN_1802df4c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x68ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x50)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043abf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802df4f0;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rcx = M64((rsp + 0x50));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x68ull;
  LIFT_RET
L_1802df4f0:;
  { u32 a_ = (u32)rax, b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x630u);
  rax = (u32)(zf ? (u32)rcx : (u32)rax);
  rcx = (rsp + 0x40);
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b15f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c3a0);
  rdx = (rsp + 0x40);
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_18079a4b0;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  M32((u64)ext::DAT_1809c47ec) = (u32)((u32)rax);
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rcx = M64((rsp + 0x50));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x68ull;
  LIFT_RET
}
LIFT_STUB(FUN_1802df4c0)

// FUNCTION: MAIN 0x1802df7f0
extern "C" __declspec(safebuffers) void FUN_1802df7f0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((u64)ext::DAT_1809c6c18);
  rdi = (u32)((u8)rcx);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802df888;
L_1802df810:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0xf00u);
  { u32 a_ = (u32)rax, b_ = (u32)0xb00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802df877;
  rax = M64((rbx));
  rcx = (u32)(M8((rax + 0xe79)));
  rax = (u32)((u8)rcx);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xfu);
  { u8 a_ = (u8)rax, b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802df877;
  { u8 a_ = (u8)rcx, b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802df877;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802df860;
  rcx = (u64)ext::DAT_180b321c0;
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802df854;
  { u64 v_ = LIFT_CALL(ext::FUN_180437770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1802df85c;
L_1802df854:;
  rdx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804378a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802df85c:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802df877;
L_1802df860:;
  rax = M64((rbx));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
  rax = M64((rbx));
  M32((rax + 0xe34)) = (u32)((u32)0x201u);
L_1802df877:;
  rax = M64((u64)ext::DAT_1809c6c18);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802df810;
L_1802df888:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802df7f0)

// FUNCTION: MAIN 0x1802df8a0
extern "C" __declspec(safebuffers) void FUN_1802df8a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  rdx = (u32)(M32((u64)ext::DAT_1809c47e8));
  rbx = (u32)((u32)rcx);
  rdi = M64((u64)ext::DAT_180b6b2d0);
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802df9d3;
  rcx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043ae10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xau);
  rcx = (u64)ext::DAT_180792020;
  { u64 v_ = LIFT_CALL(ext::FUN_180140bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c398);
  rcx = (u64)ext::DAT_180792020;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  rdx = (u32)((r9 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_180140ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802df9c0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (rdi + 0xb0);
  rdx = M64((rdi + 0xa8));
  rax = (u32)((u32)0x3e8u);
  M64((rsp + 0x70)) = (u64)((u64)0x0ull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x68)) = (u32)((u32)0x0u);
  rcx = (u32)((u32)rbx);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  M8((rsp + 0x58)) = (u8)((u8)0x0u);
  M8((rsp + 0x50)) = (u8)((u8)0x0u);
  M8((rsp + 0x48)) = (u8)((u8)0x0u);
  M8((rsp + 0x40)) = (u8)((u8)0x0u);
  M8((rsp + 0x38)) = (u8)((u8)0x0u);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1460)) = (u64)(rax);
  { u32 a_ = (u32)rbx, b_ = (u32)0x625u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802df998;
  { u32 a_ = (u32)rbx, b_ = (u32)0x627u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802df9c0;
L_1802df998:;
  rdx = (u32)((u32)0x2u);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x5e8)) = (u32)((u32)0x40000000u);
  M32((rax + 0x5e4)) = (u32)((u32)0x40a00000u);
  M32((rax + 0x5e0)) = (u32)(M32((rax + 0x5e0)) | (u32)0x1u);
L_1802df9c0:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x90));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802df9d3:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x90));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802df8a0)

// FUNCTION: MAIN 0x1802df9f0
extern "C" __declspec(safebuffers) void FUN_1802df9f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18043abd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((u64)ext::DAT_1809c47e8));
  rcx = (u64)ext::DAT_18079a4b0;
  rdi = M64((u64)ext::DAT_180b6b2d0);
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802dfb17;
  rdx = (u32)((rax + 0xa));
  rcx = (u64)ext::DAT_180792020;
  { u64 v_ = LIFT_CALL(ext::FUN_180140bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c398);
  rcx = (u64)ext::DAT_180792020;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  rdx = (u32)((r9 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_180140ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802dfb04;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (rdi + 0xb0);
  rdx = M64((rdi + 0xa8));
  rax = (u32)((u32)0x3e8u);
  M64((rsp + 0x70)) = (u64)((u64)0x0ull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x68)) = (u32)((u32)0x0u);
  rcx = (u32)((u32)rbx);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  M8((rsp + 0x58)) = (u8)((u8)0x0u);
  M8((rsp + 0x50)) = (u8)((u8)0x0u);
  M8((rsp + 0x48)) = (u8)((u8)0x0u);
  M8((rsp + 0x40)) = (u8)((u8)0x0u);
  M8((rsp + 0x38)) = (u8)((u8)0x0u);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1460)) = (u64)(rax);
  { u32 a_ = (u32)rbx, b_ = (u32)0x625u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802dfadc;
  { u32 a_ = (u32)rbx, b_ = (u32)0x627u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dfb04;
L_1802dfadc:;
  rdx = (u32)((u32)0x2u);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x5e8)) = (u32)((u32)0x40000000u);
  M32((rax + 0x5e4)) = (u32)((u32)0x40a00000u);
  M32((rax + 0x5e0)) = (u32)(M32((rax + 0x5e0)) | (u32)0x1u);
L_1802dfb04:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x90));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802dfb17:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x90));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802df9f0)

// FUNCTION: MAIN 0x1802dfd70
extern "C" __declspec(safebuffers) void FUN_1802dfd70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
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
  rax = M64((u64)ext::DAT_1809c6da8);
  rsi = (u32)((u32)r9);
  rbp = (u32)((u8)r8);
  r14 = (u32)((u8)rdx);
  rdi = (u32)((u32)rcx);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802dfde1;
L_1802dfdb0:;
  rcx = M64((rbx));
  r10 = (u32)(M8((rcx + 0xe7a)));
  { u32 a_ = (u32)r10, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dfdd7;
  r9 = (u32)((u32)rsi);
  r8 = (u32)((u8)rbp);
  rdx = (u32)((u8)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18035d980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1809c6da8);
L_1802dfdd7:;
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802dfdb0;
L_1802dfde1:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rdi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802dfd70)
