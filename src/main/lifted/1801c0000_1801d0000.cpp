#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1801c0bf4[]; extern u8 DAT_1801c0c10[]; extern u8 DAT_1801c0c78[]; extern u8 DAT_1801c1078[]; extern u8 DAT_1801c1088[]; extern u8 DAT_1801c109c[]; extern u8 DAT_1801c43ac[]; extern u8 DAT_1801c6e0c[]; extern u8 DAT_1801c8550[]; extern u8 DAT_1801cee78[]; extern u8 DAT_180670390[]; extern u8 DAT_1806704c0[]; extern u8 DAT_180670890[]; extern u8 DAT_180670898[]; extern u8 DAT_180671140[]; extern u8 DAT_180671148[]; extern u8 DAT_180671150[]; extern u8 DAT_180671158[]; extern u8 DAT_180671160[]; extern u8 DAT_1806711a8[]; extern u8 DAT_1806711c0[]; extern u8 DAT_1806711c8[]; extern u8 DAT_180671298[]; extern u8 DAT_1806712b0[]; extern u8 DAT_1806712b8[]; extern u8 DAT_1806712e0[]; extern u8 DAT_1806712f8[]; extern u8 DAT_180671318[]; extern u8 DAT_180671330[]; extern u8 DAT_180671338[]; extern u8 DAT_180671340[]; extern u8 DAT_180671358[]; extern u8 DAT_180671380[]; extern u8 DAT_180671388[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671c0c[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e30[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e80[]; extern u8 DAT_180672100[]; extern u8 DAT_1806722d0[]; extern u8 DAT_1806722d8[]; extern u8 DAT_180672498[]; extern u8 DAT_180672560[]; extern u8 DAT_180672568[]; extern u8 DAT_18067256c[]; extern u8 DAT_180672570[]; extern u8 DAT_180672572[]; extern u8 DAT_180672574[]; extern u8 DAT_180672578[]; extern u8 DAT_180672580[]; extern u8 DAT_180672598[]; extern u8 DAT_180672938[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180674f60[]; extern u8 DAT_1806753d0[]; extern u8 DAT_180675828[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a84[]; extern u8 DAT_180675a8c[]; extern u8 DAT_180675a90[]; extern u8 DAT_180675a98[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675abc[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675ac8[]; extern u8 DAT_180675ae8[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675fa8[]; extern u8 DAT_180678078[]; extern u8 DAT_18067832c[]; extern u8 DAT_1806784d0[]; extern u8 DAT_1806785a8[]; extern u8 DAT_1806794e0[]; extern u8 DAT_180679520[]; extern u8 DAT_180679550[]; extern u8 DAT_180679580[]; extern u8 DAT_1806795b0[]; extern u8 DAT_180679650[]; extern u8 DAT_180679740[]; extern u8 DAT_180679778[]; extern u8 DAT_1806797b0[]; extern u8 DAT_1806797e0[]; extern u8 DAT_1806797e4[]; extern u8 DAT_1806797e8[]; extern u8 DAT_1806797ec[]; extern u8 DAT_1806798b0[]; extern u8 DAT_1806798c8[]; extern u8 DAT_180679914[]; extern u8 DAT_180679920[]; extern u8 DAT_180679924[]; extern u8 DAT_180679928[]; extern u8 DAT_18067992c[]; extern u8 DAT_180679930[]; extern u8 DAT_180679948[]; extern u8 DAT_180679964[]; extern u8 DAT_180679968[]; extern u8 DAT_18067996c[]; extern u8 DAT_180679970[]; extern u8 DAT_180679974[]; extern u8 DAT_180679980[]; extern u8 DAT_180679990[]; extern u8 DAT_1806799b0[]; extern u8 DAT_1806799b4[]; extern u8 DAT_1806799b8[]; extern u8 DAT_1806799bc[]; extern u8 DAT_1806799c0[]; extern u8 DAT_1806799c4[]; extern u8 DAT_1806799c8[]; extern u8 DAT_1806799cc[]; extern u8 DAT_1806799d0[]; extern u8 DAT_1806799d4[]; extern u8 DAT_1806799d8[]; extern u8 DAT_1806799dc[]; extern u8 DAT_1806799e0[]; extern u8 DAT_1806799e4[]; extern u8 DAT_1806799f0[]; extern u8 DAT_180679a00[]; extern u8 DAT_180679b84[]; extern u8 DAT_180792020[]; extern u8 DAT_18079a4b0[]; extern u8 DAT_18079ba28[]; extern u8 DAT_18079beb0[]; extern u8 DAT_18079beb4[]; extern u8 DAT_18079bec0[]; extern u8 DAT_18079bec4[]; extern u8 DAT_18079bec8[]; extern u8 DAT_18079bed0[]; extern u8 DAT_18079bed4[]; extern u8 DAT_18079bee0[]; extern u8 DAT_18079bee8[]; extern u8 DAT_18079bef8[]; extern u8 DAT_18079bf00[]; extern u8 DAT_18079bf80[]; extern u8 DAT_18079bff8[]; extern u8 DAT_18079c020[]; extern u8 DAT_18079c088[]; extern u8 DAT_18079c0c8[]; extern u8 DAT_1807a8a18[]; extern u8 DAT_1807a8b30[]; extern u8 DAT_1807a8bd8[]; extern u8 DAT_1807a8be4[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807a9c18[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1807ddc40[]; extern u8 DAT_1809a8c40[]; extern u8 DAT_1809a93c0[]; extern u8 DAT_1809a9e90[]; extern u8 DAT_1809a9f10[]; extern u8 DAT_1809c1554[]; extern u8 DAT_1809c15a0[]; extern u8 DAT_1809c1698[]; extern u8 DAT_1809c16a0[]; extern u8 DAT_1809c16a8[]; extern u8 DAT_180af757c[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b205c8[]; extern u8 DAT_180b217c4[]; extern u8 DAT_180b36cf0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b4e498[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac30[]; extern u8 DAT_180b6ac44[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6ac5c[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6acc8[]; extern u8 DAT_180b6acca[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6c500[]; void FUN_180140ec0(); void FUN_180142bf0(); void FUN_180142e80(); void FUN_180143100(); void FUN_1801432f0(); void FUN_1801495f0(); void FUN_18014ab00(); void FUN_180150550(); void FUN_1801516c0(); void FUN_180182ce0(); void FUN_1801af560(); void FUN_1801afc90(); void FUN_1801afe30(); void FUN_1801afed0(); void FUN_1801b16c0(); void FUN_1801b1770(); void FUN_1801b23e0(); void FUN_1801b2500(); void FUN_1801b36f0(); void FUN_1801b4950(); void FUN_1801b4a00(); void FUN_1801b4af0(); void FUN_1801b5380(); void FUN_1801b54e0(); void FUN_1801b55a0(); void FUN_1801b63b0(); void FUN_1801b6400(); void FUN_1801b6ed0(); void FUN_1801b6f20(); void FUN_1801b71a0(); void FUN_1801b71f0(); void FUN_1801b8260(); void FUN_1801b86d0(); void FUN_1801b87a0(); void FUN_1801be040(); void FUN_1801be0b0(); void FUN_1801be520(); void FUN_1801be6d0(); void FUN_1801be750(); void FUN_1801bed90(); void FUN_1801beff0(); void FUN_1801bf0d0(); void FUN_1801bf150(); void FUN_1801bf1d0(); void FUN_1801bf490(); void FUN_1801bf7e0(); void FUN_1801bfb80(); void FUN_1801bfca0(); void FUN_1801bfcb0(); void FUN_1801c00e0(); void FUN_1801c0c90(); void FUN_1801c10f0(); void FUN_1801c15e0(); void FUN_1801c1620(); void FUN_1801c1640(); void FUN_1801c1660(); void FUN_1801c1670(); void FUN_1801c16d0(); void FUN_1801c1710(); void FUN_1801c2a30(); void FUN_1801c2a40(); void FUN_1801c2a50(); void FUN_1801c2b30(); void FUN_1801c2c90(); void FUN_1801c2df0(); void FUN_1801c30d0(); void FUN_1801c3180(); void FUN_1801c32c0(); void FUN_1801c3570(); void FUN_1801c3f40(); void FUN_1801c3fb0(); void FUN_1801c4020(); void FUN_1801c4400(); void FUN_1801c44a0(); void FUN_1801c48f0(); void FUN_1801c4980(); void FUN_1801c4a50(); void FUN_1801c4b10(); void FUN_1801c4b30(); void FUN_1801c4c20(); void FUN_1801c4fa0(); void FUN_1801c50e0(); void FUN_1801c51d0(); void FUN_1801c5390(); void FUN_1801c53d0(); void FUN_1801c54d0(); void FUN_1801c5590(); void FUN_1801c5630(); void FUN_1801c56d0(); void FUN_1801c5870(); void FUN_1801c5c10(); void FUN_1801c5e70(); void FUN_1801c5ff0(); void FUN_1801c6020(); void FUN_1801c7150(); void FUN_1801c7520(); void FUN_1801c7640(); void FUN_1801c79f0(); void FUN_1801c7cd0(); void FUN_1801c7db0(); void FUN_1801c7f90(); void FUN_1801c7fe0(); void FUN_1801c80a0(); void FUN_1801c81d0(); void FUN_1801c8a80(); void FUN_1801c8ae0(); void FUN_1801c9610(); void FUN_1801c9740(); void FUN_1801c97e0(); void FUN_1801c9800(); void FUN_1801c9850(); void FUN_1801c9a00(); void FUN_1801c9b00(); void FUN_1801c9c70(); void FUN_1801c9e20(); void FUN_1801c9fe0(); void FUN_1801ca2f0(); void FUN_1801ca3c0(); void FUN_1801ca5c0(); void FUN_1801ca850(); void FUN_1801caf50(); void FUN_1801cb0d0(); void FUN_1801cb240(); void FUN_1801cb400(); void FUN_1801cb7c0(); void FUN_1801cb870(); void FUN_1801cb930(); void FUN_1801cba00(); void FUN_1801cbcd0(); void FUN_1801cbe50(); void FUN_1801cbec0(); void FUN_1801cbef0(); void FUN_1801cbf80(); void FUN_1801cbf90(); void FUN_1801cbfa0(); void FUN_1801cbfc0(); void FUN_1801cc0a0(); void FUN_1801cc0c0(); void FUN_1801cc280(); void FUN_1801cc300(); void FUN_1801cc320(); void FUN_1801cc360(); void FUN_1801cc570(); void FUN_1801cc780(); void FUN_1801cc870(); void FUN_1801cc960(); void FUN_1801cca50(); void FUN_1801cce10(); void FUN_1801ccec0(); void FUN_1801ccfa0(); void FUN_1801cd3d0(); void FUN_1801cd5e0(); void FUN_1801cdb60(); void FUN_1801ce200(); void FUN_1801ce3f0(); void FUN_1801ce670(); void FUN_1801cff00(); void FUN_18020cfd0(); void FUN_1803dae00(); void FUN_1803db3b0(); void FUN_1803db7e0(); void FUN_1803db7f0(); void FUN_1803dbe00(); void FUN_1803dbe40(); void FUN_1803dbe70(); void FUN_1803dbec0(); void FUN_1803dbf20(); void FUN_1803dc060(); void FUN_1803e0260(); void FUN_1803e8d00(); void FUN_1803e9dc0(); void FUN_1803eb940(); void FUN_1803f0200(); void FUN_1803f0240(); void FUN_1803f29d0(); void FUN_1803f2f30(); void FUN_180405810(); void FUN_180405820(); void FUN_180405da0(); void FUN_180433650(); void FUN_180439410(); void FUN_180447980(); void FUN_180449ef0(); void FUN_18044a160(); void FUN_18044b6c0(); void FUN_18044d4c0(); void FUN_18044e3c0(); void FUN_18044e470(); void FUN_180455290(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_1804754e0(); void FUN_18048c800(); void FUN_180496f40(); void FUN_180496f50(); void FUN_1804a9fc0(); void FUN_1804aed30(); void FUN_18065bdb8(); void FUN_18065be30(); void FUN_18065c8a0(); void FUN_18065d6e2(); void FUN_18065d724(); void FUN_18065d72a(); void FUN_18065d730(); void FUN_18065d74e(); void FUN_18065d78a(); }

// FUNCTION: MAIN 0x1801c0160
extern "C" __declspec(safebuffers) void FUN_1801c0160_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[7152];
  u64 rsp = (u64)frame + 6904;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rbp = (rsp - 0x1998);
  rax = (u32)((u32)0x1a98u);
  rsp = rsp - rax;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x1970)) = (u64)(rax);
  rax = (s64)(s32)M32((rcx + 0x1fc));
  rsi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x66u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801c0bd8;
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x1a88)) = (u64)(r14);
  rax = (u32)(M8((rcx + rax + 0x1c0c10 + ((u64)ext::DAT_1801c0c10 - (u64)&__ImageBase - 0x1c0c10))));
  rdx = (u32)(M32((rcx + rax * 4 + 0x1c0bf4 + ((u64)ext::DAT_1801c0bf4 - (u64)&__ImageBase - 0x1c0bf4))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1c01bf: goto L_1801c01bf; case 0x1c021b: goto L_1801c021b; case 0x1c0274: goto L_1801c0274; case 0x1c0300: goto L_1801c0300; case 0x1c0a97: goto L_1801c0a97; case 0x1c0b01: goto L_1801c0b01; case 0x1c0bd0: goto L_1801c0bd0; default: LIFT_TRAP(); return; }
L_1801c01bf:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsi + 0x94)) = (u32)((u32)0x3u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c81d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1fu);
  { u64 v_ = LIFT_CALL(ext::FUN_18014ab00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4a50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180672574;
  rcx = (u64)ext::DAT_1809a9e90;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c32c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1fc)) = (u32)((u32)0x1u);
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rsi + 0x6c)) = (u32)((u32)rax);
  goto L_1801c0bd0;
L_1801c021b:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c0bd0;
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  { u32 a_ = M32((rsi + 0x208)), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c0243;
  M8((rsi + 0x281)) = (u8)((u8)rdx);
  goto L_1801c024a;
L_1801c0243:;
  M8((rsi + 0x281)) = (u8)((u8)0x0u);
L_1801c024a:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c81d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1f8)) = (u32)((u32)0x3u);
  M32((rsi + 0x1fc)) = (u32)((u32)0x63u);
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rsi + 0x6c)) = (u32)((u32)rax);
  goto L_1801c0bd0;
L_1801c0274:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r9 = (u64)ext::DAT_1809a8c40;
  rax = (u64)ext::DAT_1809a93c0;
  r8 = (rsi + 0x210);
  rcx = (u64)ext::DAT_18079a4b0;
  rdx = (u64)ext::DAT_180672580;
  if (zf) goto L_1801c02b1;
  rdx = (u64)ext::DAT_180672598;
L_1801c02b1:;
  { u8 a_ = M8((rsi + 0x20c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r9 = !zf ? rax : r9;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rax = (rsi + 0x238);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M64((rsp + 0x28)) = (u64)(rax);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801afe30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x228)) = (u32)((u32)rax);
  M32((rsi + 0x1fc)) = (u32)((u32)0x64u);
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rsi + 0x6c)) = (u32)((u32)rax);
  goto L_1801c0bd0;
L_1801c0300:;
  rdx = (u32)(M32((rsi + 0x228)));
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801c0bd0;
  r8 = M64((rsi + 0x210));
  M64((rsp + 0x1a80)) = (u64)(r15);
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c0378;
  rax = (u32)(M32((r8)));
  rdx = (u32)(M32((rsi + 0x238)));
  rcx = (u32)(M32((r8 + rax * 4)));
  rcx = M64((rcx + r8 + 0x8));
  rcx = rcx + r8;
  M64((rsi + 0x230)) = (u64)(rcx);
  rax = (u32)(M32((r8 + 0x8)));
  rax = (u32)((u32)rax - M32((r8 + 0x4)));
  M32((rsi + 0x238)) = (u32)((u32)rax);
  rax = (u32)(M32((r8)));
  rcx = (u32)(M32((r8 + rax * 4)));
  rcx = M64((rcx + r8 + 0x10));
  rcx = rcx + r8;
  M64((rsi + 0x240)) = (u64)(rcx);
  rdx = (u32)((u32)rdx - M32((r8 + 0x8)));
  M32((rsi + 0x248)) = (u32)((u32)rdx);
L_1801c0378:;
  rdx = M64((rsi + 0x220));
  rcx = rsi;
  M64((rsp + 0x1ab8)) = (u64)(rbx);
  M64((rsp + 0x1ac0)) = (u64)(rdi);
  M64((rsp + 0x1a90)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c56d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c1710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2b6ec0u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c1670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = M64((rsi + 0x250));
  r10 = (u32)(M32((u64)ext::DAT_180672574));
  r9 = (u32)(M16((u64)ext::DAT_180672578));
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c088c;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806794e0));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm1 = DP(_mm_load_sd(MD((u64)ext::DAT_1806722d0)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rbx = (u32)(M16((u64)ext::DAT_180672570));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r11 = (u32)(M8((u64)ext::DAT_180672572));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  r8 = (u32)(M32((rsi + 0x238)));
  rdi = (u32)(M32((u64)ext::DAT_18067256c));
  M64((rsp + 0x4a)) = (u64)(rax);
  M64((rsp + 0x52)) = (u64)(rax);
  M64((rsp + 0x5a)) = (u64)(rax);
  M64((rsp + 0x62)) = (u64)(rax);
  M64((rsp + 0x6a)) = (u64)(rax);
  M64((rsp + 0x72)) = (u64)(rax);
  M64((rsp + 0x7a)) = (u64)(rax);
  M16((rbp - 0x7e)) = (u16)((u16)rax);
  M64((rbp - 0x5d)) = (u64)(rax);
  M64((rbp - 0x55)) = (u64)(rax);
  M64((rbp - 0x4d)) = (u64)(rax);
  M64((rbp - 0x45)) = (u64)(rax);
  M64((rbp - 0x3d)) = (u64)(rax);
  M64((rbp - 0x35)) = (u64)(rax);
  M64((rbp - 0x2d)) = (u64)(rax);
  M8((rbp - 0x25)) = (u8)((u8)rax);
  rax = (u32)(M16((u64)ext::DAT_1806722d8));
  M16((rbp - 0x4)) = (u16)((u16)rax);
  M16((rbp + 0xac)) = (u16)((u16)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbp + 0xae)) = (u64)(rax);
  M64((rbp + 0xb6)) = (u64)(rax);
  M64((rbp + 0xbe)) = (u64)(rax);
  M64((rbp + 0xc6)) = (u64)(rax);
  M64((rbp + 0xce)) = (u64)(rax);
  M64((rbp + 0xd6)) = (u64)(rax);
  M32((rbp + 0xde)) = (u32)((u32)rax);
  M16((rbp + 0xe2)) = (u16)((u16)rax);
  rax = M64((rsi + 0x230));
  _mm_storeu_ps(MF((rbp - 0x20)), xmm0);
  xmm0 = DP(_mm_load_sd(MD((u64)ext::DAT_180672560)));
  M64((rbp - 0x2)) = (u64)(rcx);
  M64((rbp + 0x6)) = (u64)(rcx);
  M64((rbp + 0xe)) = (u64)(rcx);
  M64((rbp + 0x16)) = (u64)(rcx);
  M64((rbp + 0x1e)) = (u64)(rcx);
  M64((rbp + 0x26)) = (u64)(rcx);
  M32((rbp + 0x2e)) = (u32)((u32)rcx);
  M16((rbp + 0x32)) = (u16)((u16)rcx);
  rcx = (u32)(M8((u64)ext::DAT_180672568));
  M64((rbp + 0x55)) = (u64)(rdx);
  M64((rbp + 0x5d)) = (u64)(rdx);
  M64((rbp + 0x65)) = (u64)(rdx);
  M64((rbp + 0x6d)) = (u64)(rdx);
  M64((rbp + 0x75)) = (u64)(rdx);
  M64((rbp + 0x7d)) = (u64)(rdx);
  M32((rbp + 0x85)) = (u32)((u32)rdx);
  M16((rbp + 0x89)) = (u16)((u16)rdx);
  M8((rbp + 0x8b)) = (u8)((u8)rdx);
  rdx = (u32)(M32((rsi + 0x248)));
  M64((rbp + 0xe8)) = (u64)(rax);
  M32((rsp + 0x40)) = (u32)((u32)0x1u);
  M32((rsp + 0x44)) = (u32)((u32)r10);
  M16((rsp + 0x48)) = (u16)((u16)r9);
  M64((rbp - 0x78)) = (u64)((u64)0x2b6ec0ull);
  M64((rbp - 0x70)) = (u64)(r14);
  M32((rbp - 0x68)) = (u32)((u32)0x1u);
  M32((rbp - 0x64)) = (u32)((u32)rdi);
  M16((rbp - 0x60)) = (u16)((u16)rbx);
  M8((rbp - 0x5e)) = (u8)((u8)r11);
  M32((rbp - 0x10)) = (u32)((u32)0x1u);
  _mm_store_sd(MD((rbp - 0xc)), PD(xmm1));
  M64((rbp + 0x38)) = (u64)(r8);
  M64((rbp + 0x40)) = (u64)(r14);
  M32((rbp + 0x48)) = (u32)((u32)0x1u);
  _mm_store_sd(MD((rbp + 0x4c)), PD(xmm0));
  M8((rbp + 0x54)) = (u8)((u8)rcx);
  M64((rbp + 0x90)) = (u64)(rdx);
  M64((rbp + 0x98)) = (u64)(r14);
  M32((rbp + 0xa0)) = (u32)((u32)0xeu);
  _mm_store_sd(MD((rbp + 0xa4)), PD(xmm1));
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbp + 0xf0)) = (u64)(r8);
  M64((rbp + 0x105)) = (u64)(rax);
  r13 = (u64)ext::DAT_18079bee8;
  M64((rbp + 0x10d)) = (u64)(rax);
  M64((rbp + 0x115)) = (u64)(rax);
  M64((rbp + 0x11d)) = (u64)(rax);
  M64((rbp + 0x125)) = (u64)(rax);
  M64((rbp + 0x12d)) = (u64)(rax);
  M32((rbp + 0x135)) = (u32)((u32)rax);
  M16((rbp + 0x139)) = (u16)((u16)rax);
  M8((rbp + 0x13b)) = (u8)((u8)rax);
  rax = M64((rsi + 0x240));
  M64((rbp + 0x140)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbp + 0x15a)) = (u64)(rax);
  M64((rbp + 0x162)) = (u64)(rax);
  M64((rbp + 0x16a)) = (u64)(rax);
  M64((rbp + 0x172)) = (u64)(rax);
  M64((rbp + 0x17a)) = (u64)(rax);
  M64((rbp + 0x182)) = (u64)(rax);
  M64((rbp + 0x18a)) = (u64)(rax);
  M16((rbp + 0x192)) = (u16)((u16)rax);
  M64((rbp + 0x1b2)) = (u64)(rax);
  M64((rbp + 0x1ba)) = (u64)(rax);
  M64((rbp + 0x1c2)) = (u64)(rax);
  M64((rbp + 0x1ca)) = (u64)(rax);
  M64((rbp + 0x1d2)) = (u64)(rax);
  M64((rbp + 0x1da)) = (u64)(rax);
  M64((rbp + 0x1e2)) = (u64)(rax);
  M16((rbp + 0x1ea)) = (u16)((u16)rax);
  rax = (u32)(M32((rsi + 0x258)));
  M64((rbp + 0x1f8)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbp + 0x20b)) = (u64)(rax);
  M64((rbp + 0x213)) = (u64)(rax);
  M64((rbp + 0x21b)) = (u64)(rax);
  M64((rbp + 0x223)) = (u64)(rax);
  M64((rbp + 0x22b)) = (u64)(rax);
  M64((rbp + 0x233)) = (u64)(rax);
  M64((rbp + 0x23b)) = (u64)(rax);
  M8((rbp + 0x243)) = (u8)((u8)rax);
  M64((rbp + 0x263)) = (u64)(rax);
  M64((rbp + 0x26b)) = (u64)(rax);
  M64((rbp + 0x273)) = (u64)(rax);
  M64((rbp + 0x27b)) = (u64)(rax);
  M64((rbp + 0x283)) = (u64)(rax);
  M64((rbp + 0x28b)) = (u64)(rax);
  M64((rbp + 0x293)) = (u64)(rax);
  M8((rbp + 0x29b)) = (u8)((u8)rax);
  M64((rbp + 0x2b4)) = (u64)(rax);
  M64((rbp + 0x2bc)) = (u64)(rax);
  M64((rbp + 0x2c4)) = (u64)(rax);
  M64((rbp + 0x2cc)) = (u64)(rax);
  M64((rbp + 0x2d4)) = (u64)(rax);
  M32((rbp + 0xf8)) = (u32)((u32)0xfu);
  _mm_store_sd(MD((rbp + 0xfc)), PD(xmm0));
  M8((rbp + 0x104)) = (u8)((u8)rcx);
  M64((rbp + 0x148)) = (u64)(rdx);
  M32((rbp + 0x150)) = (u32)((u32)0x9u);
  M32((rbp + 0x154)) = (u32)((u32)r10);
  M16((rbp + 0x158)) = (u16)((u16)r9);
  M64((rbp + 0x198)) = (u64)(r14);
  M64((rbp + 0x1a0)) = (u64)(r14);
  M32((rbp + 0x1a8)) = (u32)((u32)0xbu);
  M32((rbp + 0x1ac)) = (u32)((u32)r10);
  M16((rbp + 0x1b0)) = (u16)((u16)r9);
  M64((rbp + 0x1f0)) = (u64)(r15);
  M32((rbp + 0x200)) = (u32)((u32)0x9u);
  M32((rbp + 0x204)) = (u32)((u32)rdi);
  M16((rbp + 0x208)) = (u16)((u16)rbx);
  M8((rbp + 0x20a)) = (u8)((u8)r11);
  M64((rbp + 0x248)) = (u64)(r14);
  M64((rbp + 0x250)) = (u64)(r14);
  M32((rbp + 0x258)) = (u32)((u32)0xbu);
  M32((rbp + 0x25c)) = (u32)((u32)rdi);
  M16((rbp + 0x260)) = (u16)((u16)rbx);
  M8((rbp + 0x262)) = (u8)((u8)r11);
  M64((rbp + 0x2a0)) = (u64)(r13);
  M64((rbp + 0x2a8)) = (u64)((u64)0xcull);
  M32((rbp + 0x2b0)) = (u32)((u32)0xdu);
  M64((rbp + 0x2dc)) = (u64)(rax);
  r9 = (u32)((r14 + 0x1e));
  M64((rbp + 0x2e4)) = (u64)(rax);
  M64((rbp + 0x2ec)) = (u64)(rax);
  M64((rbp + 0x2f8)) = (u64)(r14);
  M64((rbp + 0x300)) = (u64)(r14);
L_1801c07e0:;
  rcx = M64((rsi + 0x250));
  r8 = (u32)((u32)0x2e5u);
  rax = M64((rsi + 0x220));
  rcx = rcx + r14;
L_1801c0800:;
  rcx = (rcx + 0x80);
  xmm0 = _mm_loadu_ps(MF((rax)));
  rax = (rax + 0x80);
  _mm_storeu_ps(MF((rcx - 0x80)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax - 0x70)));
  _mm_storeu_ps(MF((rcx - 0x70)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rax - 0x60)));
  _mm_storeu_ps(MF((rcx - 0x60)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax - 0x50)));
  _mm_storeu_ps(MF((rcx - 0x50)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rax - 0x40)));
  _mm_storeu_ps(MF((rcx - 0x40)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax - 0x30)));
  _mm_storeu_ps(MF((rcx - 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rax - 0x20)));
  _mm_storeu_ps(MF((rcx - 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax - 0x10)));
  _mm_storeu_ps(MF((rcx - 0x10)), xmm1);
  { u64 a_ = r8, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r8 = r_; }
  if (!zf) goto L_1801c0800;
  xmm0 = _mm_loadu_ps(MF((rax)));
  r14 = r14 + (u64)0x172a0ull;
  _mm_storeu_ps(MF((rcx)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax + 0x10)));
  _mm_storeu_ps(MF((rcx + 0x10)), xmm1);
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_1801c07e0;
  rcx = (rsi + 0x260);
  r8 = (rsp + 0x40);
  rdx = (u32)((r9 + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_1801432f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c0a3a;
L_1801c088c:;
  rbx = (u32)(M8((u64)ext::DAT_180672572));
  rdx = (rbp + 0x310);
  rdi = (u32)(M16((u64)ext::DAT_180672570));
  r13 = (u64)ext::DAT_18079bee8;
  r15 = (u32)(M32((u64)ext::DAT_18067256c));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  xmm1 = DP(_mm_load_sd(MD((u64)ext::DAT_1806722d0)));
  r11 = (u32)((u32)r14);
  M64((rsp + 0x1ac8)) = (u64)(r12);
  r8 = (u32)((u32)r14);
  r12 = (u32)(M16((u64)ext::DAT_1806722d8));
L_1801c08d0:;
  { u32 a_ = (u32)r8, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c08ed;
  M32((rdx)) = (u32)((u32)0xdu);
  M8((rdx + 0x4)) = (u8)((u8)r14);
  M64((rdx + 0x48)) = (u64)(r14);
  M64((rdx + 0x50)) = (u64)(r14);
  goto L_1801c0a09;
L_1801c08ed:;
  { u32 a_ = (u32)r8, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801c09cb;
  rax = (u32)((u32)r8);
  rcx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rcx + rax * 4 + 0x1c0c78 + ((u64)ext::DAT_1801c0c78 - (u64)&__ImageBase - 0x1c0c78))));
  rax = ((u64)&__ImageBase);
  rcx = rcx + rax;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1c0914: goto L_1801c0914; case 0x1c0934: goto L_1801c0934; case 0x1c0953: goto L_1801c0953; case 0x1c0975: goto L_1801c0975; case 0x1c099c: goto L_1801c099c; case 0x1c09ac: goto L_1801c09ac; default: LIFT_TRAP(); return; }
L_1801c0914:;
  M32((rdx + 0x4)) = (u32)((u32)r10);
  M16((rdx + 0x8)) = (u16)((u16)r9);
  M32((rdx)) = (u32)((u32)0x1u);
  M64((rdx + 0x48)) = (u64)((u64)0x2b6ec0ull);
  M64((rdx + 0x50)) = (u64)(r14);
  goto L_1801c0a09;
L_1801c0934:;
  rax = (u32)(M32((rsi + 0x238)));
  _mm_store_sd(MD((rdx + 0x4)), PD(xmm1));
  M16((rdx + 0xc)) = (u16)((u16)r12);
  M32((rdx)) = (u32)((u32)0x1u);
  M64((rdx + 0x50)) = (u64)(r14);
  goto L_1801c0a05;
L_1801c0953:;
  M32((rdx + 0x4)) = (u32)((u32)r15);
  M16((rdx + 0x8)) = (u16)((u16)rdi);
  M8((rdx + 0xa)) = (u8)((u8)rbx);
  M32((rdx)) = (u32)((u32)0x1u);
  M64((rdx + 0x48)) = (u64)((u64)0xcull);
  M64((rdx + 0x50)) = (u64)(r14);
  goto L_1801c0a09;
L_1801c0975:;
  rax = M64((rsi + 0x230));
  _mm_store_sd(MD((rdx + 0x4)), PD(xmm1));
  M16((rdx + 0xc)) = (u16)((u16)r12);
  M32((rdx)) = (u32)((u32)0xeu);
  M64((rdx + 0x48)) = (u64)(rax);
  rax = (u32)(M32((rsi + 0x238)));
  M64((rdx + 0x50)) = (u64)(rax);
  goto L_1801c0a09;
L_1801c099c:;
  M32((rdx)) = (u32)((u32)0x9u);
  M64((rdx + 0x48)) = (u64)(r14);
  M64((rdx + 0x50)) = (u64)(r14);
  goto L_1801c0a09;
L_1801c09ac:;
  M32((rdx + 0x4)) = (u32)((u32)r15);
  M16((rdx + 0x8)) = (u16)((u16)rdi);
  M8((rdx + 0xa)) = (u8)((u8)rbx);
  M32((rdx)) = (u32)((u32)0xbu);
  M64((rdx + 0x48)) = (u64)(r13);
  M64((rdx + 0x50)) = (u64)((u64)0xcull);
  goto L_1801c0a09;
L_1801c09cb:;
  M32((rdx + 0x4)) = (u32)((u32)r10);
  M16((rdx + 0x8)) = (u16)((u16)r9);
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801c09f0;
  M32((rdx)) = (u32)((u32)0x9u);
  rax = (s64)(s32)(u32)r11;
  r11 = (u32)((u32)r11 + (u32)0x172a0u);
  M64((rdx + 0x50)) = (u64)(r14);
  goto L_1801c0a05;
L_1801c09f0:;
  rax = M64((rsi + 0x220));
  M32((rdx)) = (u32)((u32)0xbu);
  M64((rdx + 0x50)) = (u64)((u64)0x172a0ull);
L_1801c0a05:;
  M64((rdx + 0x48)) = (u64)(rax);
L_1801c0a09:;
  r8 = (u32)((u32)r8 + 1);
  rdx = rdx + (u64)0x58ull;
  { u32 a_ = (u32)r8, b_ = (u32)0x41u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801c08d0;
  rcx = (rsi + 0x260);
  rdx = (u32)((u32)0x41u);
  r8 = (rbp + 0x310);
  { u64 v_ = LIFT_CALL(ext::FUN_1801432f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = M64((rsp + 0x1ac8));
L_1801c0a3a:;
  rax = (u32)(M32((rsi + 0x288)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r15 = M64((rsp + 0x1a80));
  r13 = M64((rsp + 0x1a90));
  rdi = M64((rsp + 0x1ac0));
  rbx = M64((rsp + 0x1ab8));
  M32((rsi + 0x284)) = (u32)((u32)rax);
  rax = (u32)((u32)0x8u);
  rcx = (u32)(M8((u64)ext::DAT_180b6ac45));
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)rcx; rax = (u32)F6CTicks60((u32)n_); rdx = (u32)(n_ % v_); }   // F6 M3: n / AC45 (n / 60 s in ticks) at any rate (F6CTicks60)
  M32((rsi + 0x1fc)) = (u32)((u32)0x65u);
  M32((rsi + 0x288)) = (u32)((u32)rax);
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rsi + 0x6c)) = (u32)((u32)rax);
  goto L_1801c0bd0;
L_1801c0a97:;
  rdx = (u32)((u32)0x2u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c81d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_1809a9e90;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c2df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rsi + 0x282)));
  r8 = (rsi + 0x260);
  r9 = (u32)(M8((rsi + 0x281)));
  rdx = (u64)ext::DAT_180672574;
  rcx = (u64)ext::DAT_1809a9e90;
  M8((rsp + 0x20)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c3180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x282)) = (u8)((u8)0x0u);
  M32((rsi + 0x1fc)) = (u32)((u32)0x66u);
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rsi + 0x6c)) = (u32)((u32)rax);
  goto L_1801c0bd0;
L_1801c0b01:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c0ba9;
  rcx = (u64)ext::DAT_1809a9e90;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c2c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1809a9e90;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c2df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x208)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c0b68;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801c0b5b;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801c0b51;
  { u32 a_ = (u32)rax, b_ = (u32)0x13u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c0b5b;
  M64((rsi + 0x1f8)) = (u64)((u64)0x14ull);
  goto L_1801c0b7f;
L_1801c0b51:;
  M32((rsi + 0x208)) = (u32)((u32)0x9u);
L_1801c0b5b:;
  M64((rsi + 0x1f8)) = (u64)((u64)0xfull);
  goto L_1801c0b7f;
L_1801c0b68:;
  rdx = (u32)((u32)0x4u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c81d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x1fc)) = (u32)((u32)0xdu);
L_1801c0b7f:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  rcx = rsi;
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rsi + 0x6c)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c16d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c1710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x260);
  { u64 v_ = LIFT_CALL(ext::FUN_180143100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c0bd0;
L_1801c0ba9:;
  rax = (u32)(M32((rsi + 0x284)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801c0bb7;
  rax = (u32)((u32)rax - 1);
  goto L_1801c0bca;
L_1801c0bb7:;
  rax = (u32)(M32((rsi + 0xc)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801c0bc4;
  rax = (u32)((u32)rax + F6LN30());   // F6 (R4 Q4): cMcLoad 30f 30 Hz timer +0xc
  M32((rsi + 0xc)) = (u32)((u32)rax);
L_1801c0bc4:;
  rax = (u32)(M32((rsi + 0x288)));
L_1801c0bca:;
  M32((rsi + 0x284)) = (u32)((u32)rax);
L_1801c0bd0:;
  r14 = M64((rsp + 0x1a88));
L_1801c0bd8:;
  rcx = M64((rbp + 0x1970));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x1a98ull;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c0160)

// FUNCTION: MAIN 0x1801c0c90
extern "C" __declspec(safebuffers) void FUN_1801c0c90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x80ull;
  rbx = rcx;
  rcx = (u32)(M32((rcx + 0x1fc)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c0e51;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801c0d86;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c106f;
  r8 = (u32)(M32((rbx + 0x208)));
  rax = (u32)((r8 - 0x2));
  { u32 a_ = (u32)rax, b_ = (u32)0x12u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801c0d76;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((rdx + rax + 0x1c1088 + ((u64)ext::DAT_1801c1088 - (u64)&__ImageBase - 0x1c1088))));
  rcx = (u32)(M32((rdx + rax * 4 + 0x1c1078 + ((u64)ext::DAT_1801c1078 - (u64)&__ImageBase - 0x1c1078))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1c0ced: goto L_1801c0ced; case 0x1c0cfd: goto L_1801c0cfd; case 0x1c0d0d: goto L_1801c0d0d; case 0x1c0d76: goto L_1801c0d76; default: LIFT_TRAP(); return; }
L_1801c0ced:;
  M64((rbx + 0x1f8)) = (u64)((u64)0xaull);
  goto L_1801c1063;
L_1801c0cfd:;
  M64((rbx + 0x1f8)) = (u64)((u64)0x4ull);
  goto L_1801c1063;
L_1801c0d0d:;
  { u8 a_ = M8((rbx + 0x93)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c0d2d;
  rcx = (u32)((u32)0x31u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c15e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x8)) = (u8)((u8)0x1u);
  rsp = rsp + (u64)0x80ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801c0d2d:;
  M64((rbx + 0x1f8)) = (u64)((u64)0x1ull);
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rbx + 0x6c)) = (u32)((u32)rax);
  { u32 a_ = (u32)r8, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c106f;
  { u8 a_ = M8((u64)ext::DAT_180b6acca), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c106f;
  rcx = (u32)((r8 + 0x1c));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c15e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x10u);
  rsp = rsp + (u64)0x80ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c15e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801c0d76:;
  M64((rbx + 0x1f8)) = (u64)((u64)0x10ull);
  goto L_1801c1063;
L_1801c0d86:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801c106f;
  rdx = (u32)((u32)0x4bu);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4au);
  M64((rsp + 0x48)) = (u64)((u64)0x800ull);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x90)));
  r9 = (rsp + 0x40);
  r8 = (rsp + 0x50);
  M64((rsp + 0x58)) = (u64)((u64)0x400ull);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x90)));
  r8 = (rbx + 0x70);
  r9 = (rsp + 0x60);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c106f;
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
  M32((rbx + 0x1fc)) = (u32)((u32)0x2u);
  goto L_1801c1063;
L_1801c0e51:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1809a9e90;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c2df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x208)));
  rax = (u32)((u32)rax + (u32)0xfffffffeu);
  { u32 a_ = (u32)rax, b_ = (u32)0x12u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801c0fff;
  rax = (u64)(s64)(s32)rax;
  rdx = ((u64)&__ImageBase);
  rax = (u32)(M32((rdx + rax * 4 + 0x1c109c + ((u64)ext::DAT_1801c109c - (u64)&__ImageBase - 0x1c109c))));
  rax = rax + rdx;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x1c0e8f: goto L_1801c0e8f; case 0x1c0ebd: goto L_1801c0ebd; case 0x1c0ed4: goto L_1801c0ed4; case 0x1c0eeb: goto L_1801c0eeb; case 0x1c0f02: goto L_1801c0f02; case 0x1c0f19: goto L_1801c0f19; case 0x1c0f30: goto L_1801c0f30; case 0x1c0f47: goto L_1801c0f47; case 0x1c0f5e: goto L_1801c0f5e; case 0x1c0f7f: goto L_1801c0f7f; case 0x1c0fa0: goto L_1801c0fa0; case 0x1c0fbe: goto L_1801c0fbe; case 0x1c0fd2: goto L_1801c0fd2; case 0x1c0fe6: goto L_1801c0fe6; case 0x1c0fff: goto L_1801c0fff; default: LIFT_TRAP(); return; }
L_1801c0e8f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x280)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M32((rbx + 0x94)) = (u32)((u32)0x15u);
  if (!zf) goto L_1801c102f;
  rcx = (u32)((u32)0x29u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c15e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c102f;
L_1801c0ebd:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x94)) = (u32)((u32)0x16u);
  goto L_1801c102f;
L_1801c0ed4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x94)) = (u32)((u32)0x17u);
  goto L_1801c102f;
L_1801c0eeb:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x94)) = (u32)((u32)0x10u);
  goto L_1801c102f;
L_1801c0f02:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x94)) = (u32)((u32)0x14u);
  goto L_1801c102f;
L_1801c0f19:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x94)) = (u32)((u32)0x11u);
  goto L_1801c102f;
L_1801c0f30:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x94)) = (u32)((u32)0x12u);
  goto L_1801c102f;
L_1801c0f47:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x94)) = (u32)((u32)0x13u);
  goto L_1801c102f;
L_1801c0f5e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x29u);
  M32((rbx + 0x94)) = (u32)((u32)0x18u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c15e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c102f;
L_1801c0f7f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x29u);
  M32((rbx + 0x94)) = (u32)((u32)0x19u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c15e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c102f;
L_1801c0fa0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x29u);
  M32((rbx + 0x94)) = (u32)((u32)0x1au);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c15e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c102f;
L_1801c0fbe:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x94)) = (u32)((u32)0x1bu);
  goto L_1801c102f;
L_1801c0fd2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x94)) = (u32)((u32)0x22u);
  goto L_1801c102f;
L_1801c0fe6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x94)) = (u32)((u32)0x1du);
  { u64 v_ = LIFT_CALL(ext::FUN_180150550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c102f;
L_1801c0fff:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x94)) = (u32)((u32)0x1cu);
L_1801c1011:;
  r8 = (u32)(M32((u64)ext::DAT_180b6acc8));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x16u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc8), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c1011;
L_1801c102f:;
  rax = (u32)(M32((u64)ext::DAT_180b6acc8));
  { u32 a_ = (u32)rax; u8 c_ = 22; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c1046;
  rcx = (u32)((u32)0x29u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014ab00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c1046:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((r8 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1fc)) = (u32)((u32)0x1u);
L_1801c1063:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rbx + 0x6c)) = (u32)((u32)rax);
L_1801c106f:;
  rsp = rsp + (u64)0x80ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c0c90)

// FUNCTION: MAIN 0x1801c10f0
extern "C" __declspec(safebuffers) void FUN_1801c10f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[6096];
  u64 rsp = (u64)frame + 5848;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r12 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rsp - 0x1560);
  rax = (u32)((u32)0x1660u);
  rsp = rsp - rax;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x1530)) = (u64)(rax);
  rbx = rcx;
  rcx = (u32)(M32((rcx + 0x1fc)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c136e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801c133d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c15bc;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1801c11f2;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c118b;
  rax = (u32)(M32((rbx + 0x284)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801c116d;
  rax = (u32)((u32)rax - 1);
  M32((rbx + 0x284)) = (u32)((u32)rax);
  goto L_1801c15bc;
L_1801c116d:;
  rax = (u32)(M32((rbx + 0x10)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801c117a;
  rax = (u32)((u32)rax + 1);
  M32((rbx + 0x10)) = (u32)((u32)rax);
L_1801c117a:;
  rax = (u32)(M32((rbx + 0x288)));
  M32((rbx + 0x284)) = (u32)((u32)rax);
  goto L_1801c15bc;
L_1801c118b:;
  rcx = (u64)ext::DAT_1809a9e90;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c2c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x208)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801c11e0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801c11ce;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c11be;
  M64((rbx + 0x1f8)) = (u64)((u64)0xfull);
  goto L_1801c1301;
L_1801c11be:;
  M64((rbx + 0x1f8)) = (u64)((u64)0x14ull);
  goto L_1801c1301;
L_1801c11ce:;
  M64((rbx + 0x1f8)) = (u64)((u64)0x2ull);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  goto L_1801c1301;
L_1801c11e0:;
  M64((rbx + 0x1f8)) = (u64)((u64)0x3ull);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  goto L_1801c1301;
L_1801c11f2:;
  _mm_storeu_ps(MF((rsp + 0x1650)), xmm6);
  rcx = (u64)ext::DAT_1809a9e90;
  _mm_storeu_ps(MF((rsp + 0x1640)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c2c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rdi = (u32)((u32)rsi);
  r14 = (u32)((u32)rsi);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
L_1801c1220:;
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c51d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x250));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c1295;
  rcx = rax;
  rdx = rdx + r14;
  r8 = (u32)((u32)0x8u);
L_1801c1242:;
  rcx = (rcx + 0x80);
  xmm0 = _mm_loadu_ps(MF((rdx)));
  rdx = (rdx + 0x80);
  _mm_storeu_ps(MF((rcx - 0x80)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx - 0x70)));
  _mm_storeu_ps(MF((rcx - 0x70)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rdx - 0x60)));
  _mm_storeu_ps(MF((rcx - 0x60)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx - 0x50)));
  _mm_storeu_ps(MF((rcx - 0x50)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rdx - 0x40)));
  _mm_storeu_ps(MF((rcx - 0x40)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx - 0x30)));
  _mm_storeu_ps(MF((rcx - 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rdx - 0x20)));
  _mm_storeu_ps(MF((rcx - 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx - 0x10)));
  _mm_storeu_ps(MF((rcx - 0x10)), xmm1);
  { u64 a_ = r8, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r8 = r_; }
  if (!zf) goto L_1801c1242;
L_1801c1295:;
  xmm0 = _mm_load_ss(MF((rax)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801c12b2;
  if (!zf) goto L_1801c12b2;
  { u32 a_ = M32((rax + 0x4)), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c12b2;
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c5630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c12d5;
L_1801c12b2:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801c12cb;
  if (!zf) goto L_1801c12cb;
  { u32 a_ = M32((rax + 0x4)), b_ = (u32)0x35u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801c12cb;
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c5ff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c12d5;
L_1801c12cb:;
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c12d5:;
  rdi = (u32)((u32)rdi + 1);
  r14 = r14 + (u64)0x172a0ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801c1220;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x1640)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x1650)));
  M32((rbx + 0x1fc)) = (u32)((u32)0x7u);
L_1801c1301:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  rcx = M64((rbx + 0x250));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rbx + 0x6c)) = (u32)((u32)rax);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c132c;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671380), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x250)) = (u64)(rsi);
  M32((rbx + 0x258)) = (u32)((u32)rsi);
L_1801c132c:;
  rcx = (rbx + 0x260);
  { u64 v_ = LIFT_CALL(ext::FUN_180143100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c15bc;
L_1801c133d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4a50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x260);
  rdx = (u64)ext::DAT_180672574;
  rcx = (u64)ext::DAT_1809a9e90;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c30d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1fc)) = (u32)((u32)0x2u);
  goto L_1801c15b0;
L_1801c136e:;
  rcx = M64((rbx + 0x250));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rbx + 0xd0)) = (u32)((u32)0xffffffffu);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c1399;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671380), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x250)) = (u64)(rsi);
  M32((rbx + 0x258)) = (u32)((u32)rsi);
L_1801c1399:;
  { u64 a_ = M64((rbx + 0x250)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c13cf;
  r8 = M64((u64)ext::DAT_180671160);
  rdx = (u32)((u32)0x10u);
  rcx = (u32)((u32)0x2b6ec0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x250)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c13cf;
  M32((rbx + 0x258)) = (u32)((u32)0x2b6ec0u);
L_1801c13cf:;
  rdx = M64((rbx + 0x250));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c14bd;
  rax = (u32)(M16((u64)ext::DAT_180672578));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)(M32((u64)ext::DAT_180672574));
  M16((rsp + 0x28)) = (u16)((u16)rax);
  M16((rbp - 0x80)) = (u16)((u16)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbp - 0x7e)) = (u64)(rax);
  M64((rbp - 0x76)) = (u64)(rax);
  M64((rbp - 0x6e)) = (u64)(rax);
  M64((rbp - 0x66)) = (u64)(rax);
  M64((rbp - 0x5e)) = (u64)(rax);
  M64((rbp - 0x56)) = (u64)(rax);
  M64((rbp - 0x4e)) = (u64)(rax);
  M16((rbp - 0x46)) = (u16)((u16)rax);
  rax = (u32)(M32((rbx + 0x258)));
  M64((rbp - 0x38)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x24)) = (u32)((u32)rcx);
  M64((rsp + 0x2a)) = (u64)(r8);
  M64((rsp + 0x32)) = (u64)(r8);
  M64((rsp + 0x3a)) = (u64)(r8);
  M64((rsp + 0x42)) = (u64)(r8);
  M64((rsp + 0x4a)) = (u64)(r8);
  M64((rsp + 0x52)) = (u64)(r8);
  M64((rsp + 0x5a)) = (u64)(r8);
  M16((rsp + 0x62)) = (u16)((u16)r8);
  r8 = (rsp + 0x20);
  M32((rsp + 0x7c)) = (u32)((u32)rcx);
  rcx = (rbx + 0x260);
  M64((rbp - 0x40)) = (u64)(rdx);
  rdx = (u32)((rax + 0x3));
  M32((rsp + 0x20)) = (u32)((u32)0x9u);
  M64((rsp + 0x68)) = (u64)(rsi);
  M64((rsp + 0x70)) = (u64)(rsi);
  M32((rsp + 0x78)) = (u32)((u32)0xau);
  M32((rbp - 0x30)) = (u32)((u32)0xdu);
  M64((rbp - 0x2c)) = (u64)(rax);
  M64((rbp - 0x24)) = (u64)(rax);
  M64((rbp - 0x1c)) = (u64)(rax);
  M64((rbp - 0x14)) = (u64)(rax);
  M64((rbp - 0xc)) = (u64)(rax);
  M64((rbp - 0x4)) = (u64)(rax);
  M64((rbp + 0x4)) = (u64)(rax);
  M64((rbp + 0xc)) = (u64)(rax);
  M64((rbp + 0x18)) = (u64)(rsi);
  M64((rbp + 0x20)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801432f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c1584;
L_1801c14bd:;
  rcx = (u32)(M16((u64)ext::DAT_180672578));
  rdi = (rbp + 0x34);
  rdx = (u32)(M32((u64)ext::DAT_180672574));
  r14 = (u32)((u32)rsi);
  M64((rsp + 0x1698)) = (u64)(r12);
  r12 = (u32)((u32)rsi);
  M64((rsp + 0x16a0)) = (u64)(r15);
  r15 = (u32)((u32)rsi);
L_1801c14e7:;
  { u32 a_ = (u32)r14, b_ = (u32)0x3cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c1501;
  M32((rdi - 0x4)) = (u32)((u32)0xdu);
  M8((rdi)) = (u8)((u8)rsi);
  M64((rdi + 0x44)) = (u64)(rsi);
  M64((rdi + 0x4c)) = (u64)(rsi);
  goto L_1801c1552;
L_1801c1501:;
  M32((rdi)) = (u32)((u32)rdx);
  M16((rdi + 0x4)) = (u16)((u16)rcx);
  { u8 a_ = (u8)r14, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801c1524;
  M32((rdi - 0x4)) = (u32)((u32)0x9u);
  rax = (s64)(s32)(u32)r15;
  r15 = (u32)((u32)r15 + (u32)0x172a0u);
  M64((rdi + 0x4c)) = (u64)(rsi);
  goto L_1801c154e;
L_1801c1524:;
  rdx = (u32)((u32)r12);
  M32((rdi - 0x4)) = (u32)((u32)0xau);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c51d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((u64)ext::DAT_180672578));
  r12 = (u32)((u32)r12 + 1);
  rdx = (u32)(M32((u64)ext::DAT_180672574));
  M64((rdi + 0x4c)) = (u64)((u64)0x400ull);
L_1801c154e:;
  M64((rdi + 0x44)) = (u64)(rax);
L_1801c1552:;
  r14 = (u32)((u32)r14 + 1);
  rdi = rdi + (u64)0x58ull;
  { u32 a_ = (u32)r14, b_ = (u32)0x3du; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801c14e7;
  rcx = (rbx + 0x260);
  rdx = (u32)((u32)0x3du);
  r8 = (rbp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801432f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = M64((rsp + 0x16a0));
  r12 = M64((rsp + 0x1698));
L_1801c1584:;
  rax = (u32)(M32((rbx + 0x288)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rbx + 0x284)) = (u32)((u32)rax);
  rax = (u32)((u32)0x6u);
  rcx = (u32)(M8((u64)ext::DAT_180b6ac45));
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)rcx; rax = (u32)F6CTicks60((u32)n_); rdx = (u32)(n_ % v_); }   // F6 M3: n / AC45 (n / 60 s in ticks) at any rate (F6CTicks60)
  M32((rbx + 0x1fc)) = (u32)((u32)0x1u);
  M32((rbx + 0x288)) = (u32)((u32)rax);
L_1801c15b0:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac44));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rbx + 0x6c)) = (u32)((u32)rax);
L_1801c15bc:;
  rcx = M64((rbp + 0x1530));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x1660ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c10f0)

// FUNCTION: MAIN 0x1801c1bf0
extern "C" __declspec(safebuffers) void FUN_1801c1bf0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_1801bfca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801c1c08;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801c1c08:;
  rdx = (u32)((u32)0x2001u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4c20, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801c1bf0)

// FUNCTION: MAIN 0x1801c1c20
extern "C" __declspec(safebuffers) void FUN_1801c1c20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rsi = (u32)((u32)rsi | (u32)0xffffffffu);
  rbx = rcx;
  { u32 a_ = M32((rcx + 0x1fc)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c1cb6;
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801c1c7f;
  rdx = (u32)((u32)rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c48f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801c1c7f;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rbx + 0x208)) = (u32)((u32)0x7u);
  rdx = (u32)((rdi + 0xf));
  rcx = rbx;
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c1620, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801c1c7f:;
  { u32 a_ = M32((rbx + 0xd0)), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c1cb6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd0)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0x1au; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801c1cb0;
  rax = (u32)((u32)rax + (u32)0xffffffe6u);
  M32((rbx + 0xd0)) = (u32)((u32)0x1au);
  M32((rbx + 0xd4)) = (u32)((u32)rax);
  goto L_1801c1cb6;
L_1801c1cb0:;
  M32((rbx + 0xd4)) = (u32)((u32)rdi);
L_1801c1cb6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x1fc)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c1d9f;
  rdx = (u32)(M32((rbx + 0xd4)));
  rcx = rbx;
  rdx = (u32)((u32)rdx + M32((rbx + 0xd0)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c1d29;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x5));
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c1620, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801c1d29:;
  rdx = (u32)(M32((rbx + 0xd4)));
  rcx = rbx;
  rdx = (u32)((u32)rdx + M32((rbx + 0xd0)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c48f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c1d87;
  r8 = (u32)((u32)0x84u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0xa));
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c1620, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801c1d87:;
  r8 = (u32)((u32)0x95u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c1640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c1d9f:;
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c1c20)

// FUNCTION: MAIN 0x1801c1fb0
extern "C" __declspec(safebuffers) void FUN_1801c1fb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[656];
  u64 rsp = (u64)frame + 408;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x40);
  rsp = rsp - (u64)0x140ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x30)) = (u64)(rax);
  M32((rcx + 0x200)) = (u32)(M32((rcx + 0x200)) - F6LN30());   // F6 (R4 Q4): cMcLoad 30 Hz wait countdown +0x200
  rbx = rcx;
  rcx = (u32)(M32((rcx + 0x1fc)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c21ad;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801c2189;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c22e3;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c22e3;
  rcx = (u64)ext::DAT_1809a9e90;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c2c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x208)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c2074;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801c2068;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801c2052;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801c2046;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u32 a_ = (u32)rcx, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = rbx;
  if (!zf) goto L_1801c20cc;
  rdx = (u32)((r8 + 0x14));
  goto L_1801c20d1;
L_1801c2046:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x2));
  goto L_1801c20d1;
L_1801c2052:;
  rdx = (u32)(M32((rbx + 0xd4)));
  rcx = rbx;
  rdx = (u32)((u32)rdx + M32((rbx + 0xd0)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c20c6;
L_1801c2068:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x3));
  goto L_1801c20d1;
L_1801c2074:;
  rcx = M64((rbx + 0x220));
  xmm0 = _mm_load_ss(MF((rcx)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f58)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801c20a8;
  if (!zf) goto L_1801c20a8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c54d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x220));
  { u64 a_ = M64((rcx + 0x8)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c20a8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0xe));
  goto L_1801c20d1;
L_1801c20a8:;
  rdx = (u32)(M32((rbx + 0xd4)));
  rcx = rbx;
  rdx = (u32)((u32)rdx + M32((rbx + 0xd0)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x208)) = (u32)((u32)0x5u);
L_1801c20c6:;
  rcx = rbx;
  r8 = (u32)((u32)r8 ^ (u32)r8);
L_1801c20cc:;
  rdx = (u32)((u32)0xfu);
L_1801c20d1:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c1620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x260);
  { u64 v_ = LIFT_CALL(ext::FUN_180143100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x208)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c217a;
  rcx = M64((rbx + 0x220));
  rax = (u64)ext::DAT_1809a9f10;
  rdx = (u32)((u32)0x2e5u);
L_1801c2102:;
  rax = (rax + 0x80);
  xmm0 = _mm_loadu_ps(MF((rcx)));
  rcx = (rcx + 0x80);
  _mm_storeu_ps(MF((rax - 0x80)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx - 0x70)));
  _mm_storeu_ps(MF((rax - 0x70)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx - 0x60)));
  _mm_storeu_ps(MF((rax - 0x60)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx - 0x50)));
  _mm_storeu_ps(MF((rax - 0x50)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx - 0x40)));
  _mm_storeu_ps(MF((rax - 0x40)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx - 0x30)));
  _mm_storeu_ps(MF((rax - 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx - 0x20)));
  _mm_storeu_ps(MF((rax - 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx - 0x10)));
  _mm_storeu_ps(MF((rax - 0x10)), xmm1);
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_1801c2102;
  xmm0 = _mm_loadu_ps(MF((rcx)));
  _mm_storeu_ps(MF((rax)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x10)));
  _mm_storeu_ps(MF((rax + 0x10)), xmm1);
  rax = (u32)(M32((rbx + 0xd4)));
  rax = (u32)((u32)rax + M32((rbx + 0xd0)));
  M32((u64)ext::DAT_18079bee0) = (u32)((u32)rax);
  goto L_1801c22e3;
L_1801c217a:;
  M32((u64)ext::DAT_18079bee0) = (u32)((u32)0xffffffffu);
  goto L_1801c22e3;
L_1801c2189:;
  r8 = (rbx + 0x260);
  rdx = (u64)ext::DAT_180672574;
  rcx = (u64)ext::DAT_1809a9e90;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c30d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  goto L_1801c22db;
L_1801c21ad:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0xd4)));
  rax = (u32)((u32)rax ^ (u32)rax);
  rdx = (u32)((u32)rdx + M32((rbx + 0xd0)));
  M64((rsp + 0x2a)) = (u64)(rax);
  M64((rsp + 0x32)) = (u64)(rax);
  M64((rsp + 0x3a)) = (u64)(rax);
  M64((rsp + 0x42)) = (u64)(rax);
  M64((rsp + 0x4a)) = (u64)(rax);
  M64((rsp + 0x52)) = (u64)(rax);
  M64((rsp + 0x5a)) = (u64)(rax);
  M16((rsp + 0x62)) = (u16)((u16)rax);
  rax = (s64)(s32)(u32)rdx;
  rcx = rax * (u64)0x172a0ull;
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rbx + 0x94)) = (u32)((u32)0x5u);
  r8 = (u32)(M16((u64)ext::DAT_180672578));
  r9 = (u32)(M32((u64)ext::DAT_180672574));
  M64((rbp - 0x7e)) = (u64)(rax);
  M64((rbp - 0x76)) = (u64)(rax);
  M64((rbp - 0x6e)) = (u64)(rax);
  M64((rbp - 0x66)) = (u64)(rax);
  M64((rbp - 0x5e)) = (u64)(rax);
  M64((rbp - 0x56)) = (u64)(rax);
  M64((rbp - 0x4e)) = (u64)(rax);
  M16((rbp - 0x46)) = (u16)((u16)rax);
  rax = M64((rbx + 0x220));
  M64((rsp + 0x68)) = (u64)(rcx);
  rcx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x9u);
  M32((rsp + 0x24)) = (u32)((u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)r8);
  M64((rsp + 0x70)) = (u64)((u64)0x0ull);
  M32((rsp + 0x78)) = (u32)((u32)0xau);
  M32((rsp + 0x7c)) = (u32)((u32)r9);
  M16((rbp - 0x80)) = (u16)((u16)r8);
  M64((rbp - 0x40)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c5390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f58)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801c2289;
  M64((rbp - 0x38)) = (u64)((u64)0x172a0ull);
  if (zf) goto L_1801c2291;
L_1801c2289:;
  M64((rbp - 0x38)) = (u64)((u64)0x7140ull);
L_1801c2291:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rbp - 0x30)) = (u32)((u32)0xdu);
  rcx = (rbx + 0x260);
  M64((rbp - 0x2c)) = (u64)(rax);
  r8 = (rsp + 0x20);
  M64((rbp - 0x24)) = (u64)(rax);
  M64((rbp - 0x1c)) = (u64)(rax);
  rdx = (u32)((rax + 0x3));
  M64((rbp - 0x14)) = (u64)(rax);
  M64((rbp - 0xc)) = (u64)(rax);
  M64((rbp - 0x4)) = (u64)(rax);
  M64((rbp + 0x4)) = (u64)(rax);
  M64((rbp + 0xc)) = (u64)(rax);
  M64((rbp + 0x18)) = (u64)(rax);
  M64((rbp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801432f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
L_1801c22db:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c1640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c22e3:;
  rcx = M64((rbp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x158));
  rsp = rsp + (u64)0x140ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c1fb0)

// FUNCTION: MAIN 0x1801c2740
extern "C" __declspec(safebuffers) void FUN_1801c2740_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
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
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x30)) = (u64)(rax);
  rax = M64((u64)ext::DAT_180b205c8);
  rcx = (rsp + 0x20);
  rsi = (rsi & ~0xffull) | (u8)((u8)0x1u);
  rbp = (u32)(M16((rax + 0x4c)));
  rdi = (u32)(M16((rax + 0x4e)));
  rbx = (u32)(M16((rax + 0x50)));
  { u64 v_ = LIFT_CALL(ext::FUN_180455290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rsp + 0x20)));
  { u16 a_ = (u16)rdx, b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if (zf) goto L_1801c27c4;
  if ((zf | (sf != of))) goto L_1801c27a9;
  rcx = (u32)((s32)(s16)(u16)rdx);
  rax = (u32)((s32)(s16)(u16)rbp);
  rcx = (u32)((u32)rcx - (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801c27a3;
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  goto L_1801c27c1;
L_1801c27a3:;
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx + (u16)0xfff6u);
  goto L_1801c27bc;
L_1801c27a9:;
  rax = (u32)((s32)(s16)(u16)rdx);
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx + (u16)0xau);
  rcx = (u32)((s32)(s16)(u16)rbp);
  rcx = (u32)((u32)rcx - (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rdx = (rdx & ~0xffffull) | (u16)((!zf & (sf == of)) ? (u16)rbp : (u16)rdx);
L_1801c27bc:;
  M16((rsp + 0x20)) = (u16)((u16)rdx);
L_1801c27c1:;
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi ^ (u8)rsi);
L_1801c27c4:;
  rdx = (u32)(M16((rsp + 0x22)));
  { u16 a_ = (u16)rdx, b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if (zf) goto L_1801c2805;
  if ((zf | (sf != of))) goto L_1801c27ea;
  rcx = (u32)((s32)(s16)(u16)rdx);
  rax = (u32)((s32)(s16)(u16)rdi);
  rcx = (u32)((u32)rcx - (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801c27e4;
  M16((rsp + 0x22)) = (u16)((u16)rdi);
  goto L_1801c2802;
L_1801c27e4:;
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx + (u16)0xfff6u);
  goto L_1801c27fd;
L_1801c27ea:;
  rax = (u32)((s32)(s16)(u16)rdx);
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx + (u16)0xau);
  rcx = (u32)((s32)(s16)(u16)rdi);
  rcx = (u32)((u32)rcx - (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rdx = (rdx & ~0xffffull) | (u16)((!zf & (sf == of)) ? (u16)rdi : (u16)rdx);
L_1801c27fd:;
  M16((rsp + 0x22)) = (u16)((u16)rdx);
L_1801c2802:;
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi ^ (u8)rsi);
L_1801c2805:;
  rdx = (u32)(M16((rsp + 0x2c)));
  { u16 a_ = (u16)rdx, b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if (zf) goto L_1801c2846;
  if ((zf | (sf != of))) goto L_1801c282b;
  rcx = (u32)((s32)(s16)(u16)rdx);
  rax = (u32)((s32)(s16)(u16)rbx);
  rcx = (u32)((u32)rcx - (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801c2825;
  M16((rsp + 0x2c)) = (u16)((u16)rbx);
  goto L_1801c2843;
L_1801c2825:;
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx + (u16)0xfff6u);
  goto L_1801c283e;
L_1801c282b:;
  rax = (u32)((s32)(s16)(u16)rdx);
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx + (u16)0xau);
  rcx = (u32)((s32)(s16)(u16)rbx);
  rcx = (u32)((u32)rcx - (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rdx = (rdx & ~0xffffull) | (u16)((!zf & (sf == of)) ? (u16)rbx : (u16)rdx);
L_1801c283e:;
  M16((rsp + 0x2c)) = (u16)((u16)rdx);
L_1801c2843:;
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi ^ (u8)rsi);
L_1801c2846:;
  rdx = (rsp + 0x20);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180447980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rsi);
  rcx = M64((rsp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c2740)

// FUNCTION: MAIN 0x1801c2ae0
extern "C" __declspec(safebuffers) void FUN_1801c2ae0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (s64)(s32)M32((u64)ext::DAT_18079beb4);
  { u32 a_ = (u32)rax, b_ = (u32)0x35u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801c2aff;
  rcx = (u64)0x20000570000000ull;
  { u64 a_ = rcx; u8 n_ = (u8)(rax) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1801c2aff;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  LIFT_RET
L_1801c2aff:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
}
LIFT_STUB(FUN_1801c2ae0)

// FUNCTION: MAIN 0x1801c2d60
extern "C" __declspec(safebuffers) void FUN_1801c2d60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x60)) = (u64)(rax);
  { u8 a_ = M8((rcx)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_1801c2ddc;
  M8((rcx)) = (u8)((u8)0x0u);
  r8 = rdx;
  M32((rcx + 0x4)) = (u32)((u32)0x806d6d6du);
  rdx = (u64)ext::DAT_180675fa8;
  M32((rcx + 0x10)) = (u32)((u32)0x0u);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x70));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c2ddc;
  rdx = (rbx + 0x1c);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_180142e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1801c2ddc;
  { u8 a_ = M8((rbx + 0x14)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c2dd2;
  { u8 a_ = M8((rbx + 0x15)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c2dd2;
  rcx = (u32)((u32)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014ab00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c2dd2:;
  M8((rbx)) = (u8)((u8)0x1u);
  M32((rbx + 0x4)) = (u32)((u32)0x8002b408u);
L_1801c2ddc:;
  rcx = M64((rsp + 0x60));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c2d60)

// FUNCTION: MAIN 0x1801c32c0
extern "C" __declspec(safebuffers) void FUN_1801c32c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x60)) = (u64)(rax);
  { u8 a_ = M8((rcx)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rdx;
  rbx = rcx;
  if (zf) goto L_1801c3348;
  M8((rcx)) = (u8)((u8)0x0u);
  r8 = rdx;
  M32((rcx + 0x4)) = (u32)((u32)0x806d6d6du);
  rdx = (u64)ext::DAT_180675fa8;
  M32((rcx + 0x10)) = (u32)((u32)0x1u);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x70));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c3348;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180142bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801c3328;
  M8((rbx + 0x5c)) = (u8)((u8)0x1u);
  goto L_1801c3348;
L_1801c3328:;
  { u8 a_ = M8((rbx + 0x14)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c333e;
  { u8 a_ = M8((rbx + 0x15)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c333e;
  rcx = (u32)((u32)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014ab00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c333e:;
  M8((rbx)) = (u8)((u8)0x1u);
  M32((rbx + 0x4)) = (u32)((u32)0x8002b408u);
L_1801c3348:;
  rcx = M64((rsp + 0x60));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x90));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c32c0)

// FUNCTION: MAIN 0x1801c37d0
extern "C" __declspec(safebuffers) void FUN_1801c37d0_lbody(LiftRegs *io_, const u64 *q_)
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
  M8((rcx + 0x20c)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bfb80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801c37ef;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801c37ef:;
  M32((rbx + 0x90)) = (u32)(M32((rbx + 0x90)) | (u32)0x800000u);
L_1801c3800:;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c3800;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c1620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c37d0)

// FUNCTION: MAIN 0x1801c3840
extern "C" __declspec(safebuffers) void FUN_1801c3840_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_1801bfca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801c3858;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801c3858:;
  rdx = (u32)((u32)0x2000u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4c20, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801c3840)

// FUNCTION: MAIN 0x1801c3870
extern "C" __declspec(safebuffers) void FUN_1801c3870_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = M64((u64)ext::DAT_180b205c0);
  rbx = rcx;
  rcx = (u64)ext::DAT_180b699b0;
  M16((rax)) = (u16)(M16((rax)) + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aed30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c18);
  { u64 v_ = LIFT_CALL(ext::FUN_180439410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044d4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c38d0;
L_1801c38b0:;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c38b0;
  goto L_1801c38ea;
L_1801c38d0:;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c38d0;
L_1801c38ea:;
  { u8 a_ = M8((u64)ext::DAT_18079bed4), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c394f;
  rax = M64((u64)ext::DAT_1807a9c18);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079bec0));
  _mm_store_ss(MF((rax + 0x5bd0)), xmm0);
  rax = M64((u64)ext::DAT_1807a9c18);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18079bec4));
  _mm_store_ss(MF((rax + 0x5bd4)), xmm1);
  rax = M64((u64)ext::DAT_1807a9c18);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18079bec8));
  _mm_store_ss(MF((rax + 0x5bd8)), xmm0);
  rax = M64((u64)ext::DAT_1807a9c18);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18079bed0));
  _mm_store_ss(MF((rax + 0x5be0)), xmm1);
L_1801c394f:;
  r8 = (u32)(M32((u64)ext::DAT_18079beb4));
  r10 = (u64)ext::DAT_180679650;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rax = (u32)((u32)0x1cu);
  rdx = (u32)((u32)r9);
  rcx = (u32)((u32)r9);
L_1801c3970:;
  { u32 a_ = (u32)rax, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c3989;
  rcx = rcx + 1;
  rdx = (u32)((u32)rdx + 1);
  rax = (rcx + rcx * 2);
  rax = (u32)(M32((r10 + rax * 8)));
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c3970;
  goto L_1801c3a02;
L_1801c3989:;
  rax = (s64)(s32)(u32)rdx;
  rdx = (rax + rax * 2);
  rax = M64((u64)ext::DAT_1807a9c18);
  rcx = (u32)(M32((r10 + rdx * 8 + 0x4)));
  M32((rax + 0x5bd0)) = (u32)((u32)rcx);
  rcx = (u32)(M32((r10 + rdx * 8 + 0x8)));
  rax = M64((u64)ext::DAT_1807a9c18);
  M32((rax + 0x5bd4)) = (u32)((u32)rcx);
  rcx = (u32)(M32((r10 + rdx * 8 + 0xc)));
  rax = M64((u64)ext::DAT_1807a9c18);
  M32((rax + 0x5bd8)) = (u32)((u32)rcx);
  rax = M64((u64)ext::DAT_1807a9c18);
  rcx = (u32)(M32((r10 + rdx * 8 + 0x10)));
  M32((rax + 0x5be0)) = (u32)((u32)rcx);
  rcx = M64((u64)ext::DAT_1807a9c18);
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  M16((rcx + 0x4)) = (u16)((u16)rax);
  rax = M64((u64)ext::DAT_1807a9c18);
  rcx = (u32)(M16((r10 + rdx * 8 + 0x14)));
  M16((rax + 0x2)) = (u16)((u16)rcx);
  r8 = (u32)(M32((u64)ext::DAT_18079beb4));
L_1801c3a02:;
  { u32 a_ = (u32)r8, b_ = (u32)0x35u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c3a60;
  rax = M64((u64)ext::DAT_1807a9c18);
  rcx = (u64)ext::DAT_180b4dff0;
  M16((rax + 0x266)) = (u16)((u16)r9);
  rax = M64((u64)ext::DAT_1807a9c18);
  M16((rax + 0x268)) = (u16)((u16)r9);
  rax = M64((u64)ext::DAT_1807a9c18);
  M64((rax + 0x270)) = (u64)(r9);
  rax = M64((u64)ext::DAT_180b205c8);
  M32((rax + 0x7c)) = (u32)((u32)r9);
  rdx = M64((u64)ext::DAT_1807a9c18);
  r8 = M64((u64)ext::DAT_180b4e498);
  rdx = rdx + (u64)0xe80ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18044b6c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c3a60:;
  rcx = M64((rbx + 0x220));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((u32)0x172a0u);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x220));
  rdx = (u32)((u32)0x23u);
  rcx = M64((u64)ext::DAT_1807a9c18);
  rax = rax + (u64)0xe0ull;
L_1801c3a90:;
  rax = (rax + 0x80);
  xmm0 = _mm_loadu_ps(MF((rcx)));
  rcx = (rcx + 0x80);
  _mm_storeu_ps(MF((rax - 0x80)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx - 0x70)));
  _mm_storeu_ps(MF((rax - 0x70)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx - 0x60)));
  _mm_storeu_ps(MF((rax - 0x60)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx - 0x50)));
  _mm_storeu_ps(MF((rax - 0x50)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx - 0x40)));
  _mm_storeu_ps(MF((rax - 0x40)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx - 0x30)));
  _mm_storeu_ps(MF((rax - 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx - 0x20)));
  _mm_storeu_ps(MF((rax - 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx - 0x10)));
  _mm_storeu_ps(MF((rax - 0x10)), xmm1);
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_1801c3a90;
  xmm0 = _mm_loadu_ps(MF((rcx)));
  _mm_storeu_ps(MF((rax)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x10)));
  _mm_storeu_ps(MF((rax + 0x10)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x20)));
  _mm_storeu_ps(MF((rax + 0x20)), xmm0);
  rax = M64((u64)ext::DAT_180b205c8);
  rcx = M64((rbx + 0x220));
  xmm0 = _mm_loadu_ps(MF((rax)));
  _mm_storeu_ps(MF((rcx + 0x60)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax + 0x10)));
  _mm_storeu_ps(MF((rcx + 0x70)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rax + 0x20)));
  _mm_storeu_ps(MF((rcx + 0x80)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax + 0x30)));
  _mm_storeu_ps(MF((rcx + 0x90)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rax + 0x40)));
  _mm_storeu_ps(MF((rcx + 0xa0)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax + 0x50)));
  _mm_storeu_ps(MF((rcx + 0xb0)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rax + 0x60)));
  _mm_storeu_ps(MF((rcx + 0xc0)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax + 0x70)));
  rax = (u32)((u32)0x93u);
  _mm_storeu_ps(MF((rcx + 0xd0)), xmm1);
  rdx = M64((u64)ext::DAT_1807a9c18);
  rcx = M64((rbx + 0x220));
  rdx = rdx + (u64)0x11b0ull;
  rcx = rcx + (u64)0x1290ull;
L_1801c3b80:;
  rcx = (rcx + 0x80);
  xmm0 = _mm_loadu_ps(MF((rdx)));
  rdx = (rdx + 0x80);
  _mm_storeu_ps(MF((rcx - 0x80)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx - 0x70)));
  _mm_storeu_ps(MF((rcx - 0x70)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rdx - 0x60)));
  _mm_storeu_ps(MF((rcx - 0x60)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx - 0x50)));
  _mm_storeu_ps(MF((rcx - 0x50)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rdx - 0x40)));
  _mm_storeu_ps(MF((rcx - 0x40)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx - 0x30)));
  _mm_storeu_ps(MF((rcx - 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rdx - 0x20)));
  _mm_storeu_ps(MF((rcx - 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx - 0x10)));
  _mm_storeu_ps(MF((rcx - 0x10)), xmm1);
  { u64 a_ = rax, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_1801c3b80;
  xmm0 = _mm_loadu_ps(MF((rdx)));
  _mm_storeu_ps(MF((rcx)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx + 0x10)));
  _mm_storeu_ps(MF((rcx + 0x10)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rdx + 0x20)));
  _mm_storeu_ps(MF((rcx + 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx + 0x30)));
  _mm_storeu_ps(MF((rcx + 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rdx + 0x40)));
  _mm_storeu_ps(MF((rcx + 0x40)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx + 0x50)));
  _mm_storeu_ps(MF((rcx + 0x50)), xmm1);
  rax = M64((rdx + 0x60));
  M64((rcx + 0x60)) = (u64)(rax);
  rax = (u32)(M32((rdx + 0x68)));
  rdx = (u32)((u32)0x29u);
  M32((rcx + 0x68)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b36cf0;
  rax = M64((rbx + 0x220));
  rax = rax + (u64)0x5c7cull;
L_1801c3c30:;
  rax = (rax + 0x80);
  xmm0 = _mm_loadu_ps(MF((rcx)));
  rcx = (rcx + 0x80);
  _mm_storeu_ps(MF((rax - 0x80)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx - 0x70)));
  _mm_storeu_ps(MF((rax - 0x70)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx - 0x60)));
  _mm_storeu_ps(MF((rax - 0x60)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx - 0x50)));
  _mm_storeu_ps(MF((rax - 0x50)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx - 0x40)));
  _mm_storeu_ps(MF((rax - 0x40)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx - 0x30)));
  _mm_storeu_ps(MF((rax - 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx - 0x20)));
  _mm_storeu_ps(MF((rax - 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx - 0x10)));
  _mm_storeu_ps(MF((rax - 0x10)), xmm1);
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_1801c3c30;
  xmm0 = _mm_loadu_ps(MF((rcx)));
  rdx = (u32)((u32)0x202u);
  _mm_storeu_ps(MF((rax)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x10)));
  _mm_storeu_ps(MF((rax + 0x10)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x20)));
  _mm_storeu_ps(MF((rax + 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x30)));
  _mm_storeu_ps(MF((rax + 0x30)), xmm1);
  rax = M64((u64)ext::DAT_1807a9c18);
  rcx = M64((rbx + 0x220));
  xmm0 = _mm_loadu_ps(MF((rax + 0x5ba0)));
  _mm_storeu_ps(MF((rcx + 0x18)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax + 0x5bb0)));
  _mm_storeu_ps(MF((rcx + 0x28)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rax + 0x5bc0)));
  _mm_storeu_ps(MF((rcx + 0x38)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax + 0x5bd0)));
  _mm_storeu_ps(MF((rcx + 0x48)), xmm1);
  xmm0 = DP(_mm_load_sd(MD((rax + 0x5be0))));
  _mm_store_sd(MD((rcx + 0x58)), PD(xmm0));
  rcx = M64((u64)ext::DAT_1807a9c18);
  rax = M64((rbx + 0x220));
  rcx = rcx + (u64)0x5bf0ull;
  rax = rax + (u64)0x7140ull;
L_1801c3d10:;
  rax = (rax + 0x80);
  xmm0 = _mm_loadu_ps(MF((rcx)));
  rcx = (rcx + 0x80);
  _mm_storeu_ps(MF((rax - 0x80)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx - 0x70)));
  _mm_storeu_ps(MF((rax - 0x70)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx - 0x60)));
  _mm_storeu_ps(MF((rax - 0x60)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx - 0x50)));
  _mm_storeu_ps(MF((rax - 0x50)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx - 0x40)));
  _mm_storeu_ps(MF((rax - 0x40)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx - 0x30)));
  _mm_storeu_ps(MF((rax - 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx - 0x20)));
  _mm_storeu_ps(MF((rax - 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx - 0x10)));
  _mm_storeu_ps(MF((rax - 0x10)), xmm1);
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_1801c3d10;
  xmm0 = _mm_loadu_ps(MF((rcx)));
  _mm_storeu_ps(MF((rax)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x10)));
  _mm_storeu_ps(MF((rax + 0x10)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x20)));
  _mm_storeu_ps(MF((rax + 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x30)));
  _mm_storeu_ps(MF((rax + 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x40)));
  _mm_storeu_ps(MF((rax + 0x40)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x50)));
  _mm_storeu_ps(MF((rax + 0x50)), xmm1);
  rax = M64((rbx + 0x220));
  M32((rax)) = (u32)((u32)0x40400000u);
  rcx = M64((rbx + 0x220));
  rax = (u32)(M32((u64)ext::DAT_18079beb4));
  M32((rcx + 0x4)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670890), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x220));
  M64((rcx + 0x10)) = (u64)(rax);
  rcx = M64((rbx + 0x220));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c54d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x220));
  M64((rcx + 0x8)) = (u64)(rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c3870)

// FUNCTION: MAIN 0x1801c3de0
extern "C" __declspec(safebuffers) void FUN_1801c3de0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[1120];
  u64 rsp = (u64)frame + 872;
  u64 rax = 0, rcx = 0, rbx = 0, rbp = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x210);
  rsp = rsp - (u64)0x310ull;
  M64((rsp + 0x68)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x320)) = (u64)(rbx);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x200)) = (u64)(rax);
  rax = (u64)ext::DAT_1806795b0;
  M64((rsp + 0x70)) = (u64)(rax);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b23e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u64)ext::DAT_180679520;
  M64((rbp + 0x50)) = (u64)(rbx);
  rcx = (rbp + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b23e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180679550;
  M64((rbp + 0x50)) = (u64)(rax);
  M64((rbp + 0xd8)) = (u64)(rbx);
  rcx = (rbp + 0xe0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b23e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180679580;
  M64((rbp + 0xd8)) = (u64)(rax);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rbp + 0x1a0)) = (u64)(rbx);
  M32((rbp + 0x1a8)) = (u32)((u32)rbx);
  M64((rbp + 0x1b0)) = (u64)(rbx);
  M64((rbp + 0x1c0)) = (u64)(rbx);
  rax = (u64)ext::DAT_180672498;
  M64((rbp + 0x1d0)) = (u64)(rax);
  M64((rbp + 0x1d8)) = (u64)(rbx);
  M64((rbp + 0x1e0)) = (u64)(rbx);
  M32((rbp + 0x1e8)) = (u32)((u32)rbx);
  rax = (u64)ext::DAT_180679740;
  M64((rsp + 0x70)) = (u64)(rax);
  rax = (u64)ext::DAT_1806797b0;
  M64((rsp + 0x28)) = (u64)(rax);
  rax = (rsp + 0x70);
  M64((rsp + 0x30)) = (u64)(rax);
  rax = (rsp + 0x28);
  M64((rsp + 0x60)) = (u64)(rax);
  rcx = (rsp + 0x28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801516c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18079beb0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c2a40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bfcb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18079beb0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c2a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x60)) = (u64)(rbx);
  rcx = (rsp + 0x28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801516c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6c500);
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x200));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x320));
  rsp = rsp + (u64)0x310ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c3de0)

// FUNCTION: MAIN 0x1801c3fb0
extern "C" __declspec(safebuffers) void FUN_1801c3fb0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = M32((rcx + 0x1fc)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_1801c3fd1;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x94)) = (u32)((u32)0x2u);
L_1801c3fd1:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c10f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x1fc)), b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c4011;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c6020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c48f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0xc));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801c4007;
  rdx = (u32)((r8 + 0x4));
L_1801c4007:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c1620, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801c4011:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c3fb0)

// FUNCTION: MAIN 0x1801c4020
extern "C" __declspec(safebuffers) void FUN_1801c4020_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbx = rcx;
  { u32 a_ = M32((rcx + 0x1fc)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c406c;
  { u32 a_ = M32((rcx + 0xd0)), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c406c;
  rax = (u32)(M32((u64)ext::DAT_18079beb0));
  M32((rcx + 0xd0)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0x1au; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801c4066;
  rax = (u32)((u32)rax + (u32)0xffffffe6u);
  M32((rcx + 0xd0)) = (u32)((u32)0x1au);
  M32((rcx + 0xd4)) = (u32)((u32)rax);
  goto L_1801c406c;
L_1801c4066:;
  M32((rcx + 0xd4)) = (u32)((u32)rdi);
L_1801c406c:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x1fc)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c411b;
  rdx = (u32)(M32((rbx + 0xd4)));
  rcx = rbx;
  rdx = (u32)((u32)rdx + M32((rbx + 0xd0)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801c40e0;
  rdx = (u32)(M32((rbx + 0xd4)));
  rcx = rbx;
  rdx = (u32)((u32)rdx + M32((rbx + 0xd0)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c48f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801c40e0;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  goto L_1801c4110;
L_1801c40e0:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8u);
L_1801c4110:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c1620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c411b:;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c4020)

// FUNCTION: MAIN 0x1801c4130
extern "C" __declspec(safebuffers) void FUN_1801c4130_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rbx = rcx;
L_1801c4140:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1fu) & 31; rdx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c4140;
  rax = (u32)(M32((rcx + 0x1f8)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801c416c;
  M8((rcx + 0x8)) = (u8)((u8)0x1u);
L_1801c416c:;
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801c4262;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((rdx + rax * 4 + 0x1c43ac + ((u64)ext::DAT_1801c43ac - (u64)&__ImageBase - 0x1c43ac))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1c418c: goto L_1801c418c; case 0x1c4199: goto L_1801c4199; case 0x1c41a6: goto L_1801c41a6; case 0x1c41b3: goto L_1801c41b3; case 0x1c41c0: goto L_1801c41c0; case 0x1c41cd: goto L_1801c41cd; case 0x1c41da: goto L_1801c41da; case 0x1c41e6: goto L_1801c41e6; case 0x1c41f2: goto L_1801c41f2; case 0x1c41fc: goto L_1801c41fc; case 0x1c4206: goto L_1801c4206; case 0x1c4210: goto L_1801c4210; case 0x1c421a: goto L_1801c421a; case 0x1c4235: goto L_1801c4235; case 0x1c4250: goto L_1801c4250; case 0x1c425a: goto L_1801c425a; case 0x1c4262: goto L_1801c4262; default: LIFT_TRAP(); return; }
L_1801c418c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c3fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c4262;
L_1801c4199:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c00e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c4262;
L_1801c41a6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c3f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c4262;
L_1801c41b3:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bf150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c4262;
L_1801c41c0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bf1d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c4262;
L_1801c41cd:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c4262;
L_1801c41da:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c4262;
L_1801c41e6:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c4262;
L_1801c41f2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c44a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c4262;
L_1801c41fc:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bf0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c4262;
L_1801c4206:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bf490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c4262;
L_1801c4210:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c3570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c4262;
L_1801c421a:;
  { u32 a_ = M32((rbx + 0x1fc)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c422b;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c53d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c422b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c0c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c4262;
L_1801c4235:;
  { u32 a_ = M32((rbx + 0x1fc)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c4246;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c53d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c4246:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bf7e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c4262;
L_1801c4250:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801beff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c4262;
L_1801c425a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c4262:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c1660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c43a4;
L_1801c4280:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c4280;
L_1801c42a0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c42a0;
L_1801c42c0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c42c0;
L_1801c42e0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c42e0;
L_1801c4300:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c4300;
L_1801c4320:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c4320;
L_1801c4340:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c4340;
L_1801c4360:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c4360;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (u64)ext::DAT_180b4dff0;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rdx = (u32)((u32)0x50u);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180449ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c43a4:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c4130)

// FUNCTION: MAIN 0x1801c4400
extern "C" __declspec(safebuffers) void FUN_1801c4400_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  { u32 a_ = M32((rcx + 0x1fc)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = (u32)((u8)rdx);
  rbx = rcx;
  if (!zf) goto L_1801c4430;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = 0, b_ = (u8)rdi; u8 r_ = (u8)(0 - b_); cf = b_ != 0; rdi = (rdi & ~0xffull) | (u8)(r_); }
  M8((rbx + 0x18)) = (u8)((u8)0x0u);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u8 c_ = cf; u32 t_ = (u32)(a_ - b_); u32 r_ = (u32)(t_ - c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax + (u32)0xau);
  M32((rbx + 0x94)) = (u32)((u32)rax);
L_1801c4430:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bed90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x1fc)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c4487;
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
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x9));
  { u8 a_ = M8((rbx + 0x18)), b_ = (u8)r8; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c4482;
  rdx = (u32)((r8 + 0x4));
L_1801c4482:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c1620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c4487:;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c4400)

// FUNCTION: MAIN 0x1801c4790
extern "C" __declspec(safebuffers) void FUN_1801c4790_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c47a7;
  rax = (u64)ext::DAT_1806797b0;
  M64((rdx)) = (u64)(rax);
  rax = M64((rcx + 0x8));
  M64((rdx + 0x8)) = (u64)(rax);
L_1801c47a7:;
  rax = rdx;
  LIFT_RET
}
LIFT_STUB(FUN_1801c4790)

// FUNCTION: MAIN 0x1801c47b0
extern "C" __declspec(safebuffers) void FUN_1801c47b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u64)ext::DAT_180679778;
  M64((rcx)) = (u64)(rax);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_1801be0b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  LIFT_RET
}
LIFT_STUB(FUN_1801c47b0)

// FUNCTION: MAIN 0x1801c47f0
extern "C" __declspec(safebuffers) void FUN_1801c47f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c4807;
  rax = (u64)ext::DAT_1806797b0;
  M64((rdx)) = (u64)(rax);
  rax = M64((rcx + 0x8));
  M64((rdx + 0x8)) = (u64)(rax);
L_1801c4807:;
  rax = rdx;
  LIFT_RET
}
LIFT_STUB(FUN_1801c47f0)

// FUNCTION: MAIN 0x1801c4810
extern "C" __declspec(safebuffers) void FUN_1801c4810_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u64)ext::DAT_1807ddc40;
  LIFT_RET
}
LIFT_STUB(FUN_1801c4810)

// FUNCTION: MAIN 0x1801c4830
extern "C" __declspec(safebuffers) void FUN_1801c4830_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rcx);
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  M64((rsp + 0x30)) = (u64)((u64)0xfffffffffffffffeull);
  rbx = rcx;
  rcx = rcx + (u64)0x8080ull;
  rax = M64((u64)ext::DAT_1806711c0);
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = M64((u64)ext::DAT_1806711c8);
  rdx = (u32)((u32)0x18u);
  r8 = (u32)((rdx - 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_18065bdb8, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x10130);
  rax = M64((u64)ext::DAT_1806711c0);
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = M64((u64)ext::DAT_1806711c8);
  rdx = (u32)((u32)0x18u);
  r8 = (u32)((rdx - 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_18065bdb8, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rbx;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c4830)

// FUNCTION: MAIN 0x1801c48c0
extern "C" __declspec(safebuffers) void FUN_1801c48c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x38ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  rcx = rcx + (u64)0x8080ull;
  r9 = M64((u64)ext::DAT_1806711c0);
  rdx = (u32)((u32)0x18u);
  r8 = (u32)((rdx - 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_18065be30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
}
LIFT_STUB(FUN_1801c48c0)

// FUNCTION: MAIN 0x1801c4980
extern "C" __declspec(safebuffers) void FUN_1801c4980_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r8 = (u32)((u32)rdx);
  r9 = rcx;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_1801c49ab;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rax = (rcx + 0xa0);
L_1801c4993:;
  { u32 a_ = M32((rax)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c49a8;
  rdx = rdx + 1;
  rax = rax + (u64)0x4ull;
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_1801c4993;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
L_1801c49a8:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  LIFT_RET
L_1801c49ab:;
  rax = (u32)((u32)0x77777777u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx - (u32)r8);
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x1eu);
  rax = (u32)((u32)rax + (u32)r8);
  rdx = (u32)((s32)rax >> 31);
  rdx = (u32)((u32)rdx & (u32)0x1fu);
  rax = (u32)((u32)rax + (u32)rdx);
  rcx = (u32)((u32)rax);
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u32 a_ = (u32)rcx; u8 c_ = 5; u32 r_ = (u32)((s32)a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rax - (u32)rdx);
  rcx = (s64)(s32)(u32)rcx;
  rcx = (u32)(M32((r9 + rcx * 4 + 0xa0)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u32)rax) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (rax & ~0xffull) | (u8)((u8)(cf));
  LIFT_RET
}
LIFT_STUB(FUN_1801c4980)

// FUNCTION: MAIN 0x1801c4b10
extern "C" __declspec(safebuffers) void FUN_1801c4b10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rcx + 0xb0)) = (u64)((u64)0xffffffffffffffffull);
  M64((rcx + 0xa8)) = (u64)(rax);
  LIFT_RET
}
LIFT_STUB(FUN_1801c4b10)

// FUNCTION: MAIN 0x1801c4b30
extern "C" __declspec(safebuffers) void FUN_1801c4b30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = (u32)((u32)r11 ^ (u32)r11);
  r10 = (u32)((u32)r10 ^ (u32)r10);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = rcx;
L_1801c4b40:;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_1801c4b64;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rax = (r9 + 0xa0);
L_1801c4b50:;
  { u32 a_ = M32((rax)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c4ba8;
  rdx = rdx + 1;
  rax = rax + (u64)0x4ull;
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_1801c4b50;
  goto L_1801c4be2;
L_1801c4b64:;
  rax = (u32)((u32)0x88888889u);
  rcx = (u32)((u32)r8);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)r8);
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x1eu);
  rcx = (u32)((u32)rcx - (u32)rax);
  rdx = (u32)((u32)rcx);
  rdx = (u32)((u32)rdx & (u32)0x1fu);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_1801c4b90;
  rcx = (u32)((u32)rcx + (u32)0x1fu);
  rdx = (u32)((u32)rdx - (u32)0x20u);
L_1801c4b90:;
  { u32 a_ = (u32)rcx; u8 c_ = 5; u32 r_ = (u32)((s32)a_ >> c_); rcx = (u32)(r_); }
  rax = (s64)(s32)(u32)rcx;
  rax = (u32)(M32((r9 + rax * 4 + 0xa0)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)rdx) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (rax & ~0xffull) | (u8)((u8)(cf));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c4be2;
L_1801c4ba8:;
  rax = (u32)((u32)0x88888889u);
  rcx = (u32)((u32)r8);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)r8);
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x1eu);
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = M64((r9 + 0x98));
  { u32 a_ = (u32)rcx; u8 c_ = 10; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  rcx = (s64)(s32)(u32)rcx;
  rdx = M64((rcx + rax + 0x10));
  { u64 a_ = r10, b_ = rdx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1801c4be2;
  r10 = rdx;
  r11 = (u32)((u32)r8);
L_1801c4be2:;
  r8 = (u32)((u32)r8 + 1);
  { u32 a_ = (u32)r8, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801c4b40;
  rax = (u32)((u32)r11);
  LIFT_RET
}
LIFT_STUB(FUN_1801c4b30)

// FUNCTION: MAIN 0x1801c4c20
extern "C" __declspec(safebuffers) void FUN_1801c4c20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rsi = (u32)((u32)rdx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u64)ext::DAT_1806798c8;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801c4c4d;
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801c4c4d:;
  rax = (u32)(M32((rdi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M64((rsp + 0x30)) = (u64)(rbx);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c4c82;
  rdx = (u32)((u32)0x64u);
  rcx = (rdi + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rdi + 0x20);
  rdx = (u32)((u32)0x64u);
  M16((rax + 0x78)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c4c82:;
  rax = (u32)(M32((rdi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c4ca0;
  rcx = (rdi + 0x20);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x65u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c4ca0:;
  rax = (u32)(M32((rdi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c4cbd;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x20);
  rdx = (u32)((r8 + 0x60));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c4cbd:;
  rax = (u32)(M32((rdi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c4cdb;
  rcx = (rdi + 0x20);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x70u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c4cdb:;
  rax = (u32)(M32((rdi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c4cf9;
  rcx = (rdi + 0x20);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0xa0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c4cf9:;
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c4ddc;
  rdx = (u32)((u32)0xc0u);
  rcx = (rdi + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
L_1801c4d20:;
  rdx = (u32)(M32((r9 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c4d20;
L_1801c4d50:;
  r8 = (u32)(M32((r9 + 0xa8)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1bu) & 31; rdx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + 0xa8)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c4d50;
  rdx = (u32)((u32)0xc1u);
  rcx = (rdi + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
L_1801c4d90:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c4d90;
L_1801c4dc0:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c4dc0;
L_1801c4ddc:;
  { u8 a_ = M8((rdi + 0x93)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801c4e37;
  rcx = (rdi + 0xe0);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfffffffcu);
  rcx = (rdi + 0xe8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b2500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x168));
  rcx = (rdi + 0x168);
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rdi + 0x168);
  rdx = (u32)((r8 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_180405810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = (rdi + 0x170);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b2500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c4e37:;
  rbx = M64((rsp + 0x30));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c4c20)

// FUNCTION: MAIN 0x1801c4fa0
extern "C" __declspec(safebuffers) void FUN_1801c4fa0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = rcx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
L_1801c4fc0:;
  xmm2 = _mm_load_ss(MF((rdi + 0xc4)));
  rbx = (u32)((rsi - 0x5f));
  xmm3 = xmm2;
  rcx = (rdi + 0x20);
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0xcc)));
  rcx = (rdi + 0x20);
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ed0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801c4fc0;
  rax = (u32)(M32((rdi + 0xc8)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c5009;
  rax = (u32)((u32)rax - 1);
  M32((rdi + 0xc8)) = (u32)((u32)rax);
  goto L_1801c507c;
L_1801c5009:;
  xmm0 = _mm_load_ss(MF((rdi + 0xc4)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801c5020;
  if (zf) goto L_1801c5046;
L_1801c5020:;
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = DP(_mm_add_sd(PD(xmm0), PD(DP(_mm_load_sd(MD((u64)ext::DAT_1806784d0))))));
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xc4)), xmm1);
  if (cf) goto L_1801c5046;
  M32((rdi + 0xc4)) = (u32)((u32)0x3f800000u);
L_1801c5046:;
  xmm0 = _mm_load_ss(MF((rdi + 0xcc)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679920)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801c5059;
  if (zf) goto L_1801c507c;
L_1801c5059:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679914)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e80)))); cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0xcc)), xmm0);
  if (cf) goto L_1801c507c;
  M32((rdi + 0xcc)) = (u32)((u32)0x40c90fdbu);
L_1801c507c:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c4fa0)

// FUNCTION: MAIN 0x1801c5e70
extern "C" __declspec(safebuffers) void FUN_1801c5e70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)(M32((rcx + 0x90)));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c5fdf;
  M64((rsp + 0x30)) = (u64)(rdi);
  { u32 a_ = (u32)rdx, b_ = (u32)0x80u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1801c5f3e;
  { u32 a_ = (u32)rdx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c5fda;
  rdx = (u32)((u32)0x8cu);
  rcx = rcx + (u64)0x20ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2002u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x8cu);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c5f01;
  rdx = (u32)((u32)0x8du);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2003u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x8du);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c5f01:;
  rax = (u32)(M32((rbx + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c5f1c;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rbx + 0x20);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c5f1c:;
  rax = (u32)(M32((rbx + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c5fda;
  { u8 a_ = M8((rbx + 0x18)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r8 = (r8 & ~0xffull) | (u8)((u8)(zf));
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + (u8)0x8eu);
  goto L_1801c5fcf;
L_1801c5f3e:;
  rdx = (u32)((u32)0x84u);
  rcx = rcx + (u64)0x20ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2002u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x84u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c5f9b;
  rdx = (u32)((u32)0x85u);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2003u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x85u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c5f9b:;
  rax = (u32)(M32((rbx + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c5fb6;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rbx + 0x20);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c5fb6:;
  rax = (u32)(M32((rbx + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c5fda;
  { u8 a_ = M8((rbx + 0x18)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r8 = (r8 & ~0xffull) | (u8)((u8)(zf));
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + (u8)0x86u);
L_1801c5fcf:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c5fda:;
  rdi = M64((rsp + 0x30));
L_1801c5fdf:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c5e70)

// FUNCTION: MAIN 0x1801c6110
extern "C" __declspec(safebuffers) void FUN_1801c6110_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)(M32((rcx + 0x90)));
  rsi = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6e03;
  M64((rsp + 0x30)) = (u64)(rbx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x88u);
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = rcx + (u64)0x20ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x90)));
  rdi = (u32)((u32)0x2004u);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c617a;
  rdx = (u32)((u32)0x8cu);
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x8cu);
  M16((rax + 0x78)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c617a:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c61aa;
  rdx = (u32)((u32)0x8du);
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x8du);
  M16((rax + 0x78)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c61aa:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c61c8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c61c8:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c61f8;
  rdx = (u32)((u32)0x84u);
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x84u);
  M16((rax + 0x78)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c61f8:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6228;
  rdx = (u32)((u32)0x85u);
  rcx = (rsi + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x85u);
  M16((rax + 0x78)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c6228:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6243;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c6243:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6260;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsi + 0x20);
  rdx = (u32)((r8 + 0x60));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c6260:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c627e;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x8eu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c627e:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c629c;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x8fu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c629c:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c62ba;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x86u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c62ba:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c62d8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x87u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c62d8:;
  rax = (u32)(M32((rsi + 0x94)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x28u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801c6c79;
  rcx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  r8 = (u32)(M32((rcx + rax * 4 + 0x1c6e0c + ((u64)ext::DAT_1801c6e0c - (u64)&__ImageBase - 0x1c6e0c))));
  r8 = r8 + rcx;
  switch ((u32)(r8 - ((u64)&__ImageBase))) { case 0x1c6300: goto L_1801c6300; case 0x1c6341: goto L_1801c6341; case 0x1c6392: goto L_1801c6392; case 0x1c63d3: goto L_1801c63d3; case 0x1c642b: goto L_1801c642b; case 0x1c6466: goto L_1801c6466; case 0x1c648e: goto L_1801c648e; case 0x1c64cf: goto L_1801c64cf; case 0x1c6521: goto L_1801c6521; case 0x1c6564: goto L_1801c6564; case 0x1c6589: goto L_1801c6589; case 0x1c65ae: goto L_1801c65ae; case 0x1c65d6: goto L_1801c65d6; case 0x1c660e: goto L_1801c660e; case 0x1c665f: goto L_1801c665f; case 0x1c66b0: goto L_1801c66b0; case 0x1c66f6: goto L_1801c66f6; case 0x1c672c: goto L_1801c672c; case 0x1c6762: goto L_1801c6762; case 0x1c6798: goto L_1801c6798; case 0x1c67ce: goto L_1801c67ce; case 0x1c6817: goto L_1801c6817; case 0x1c6860: goto L_1801c6860; case 0x1c6899: goto L_1801c6899; case 0x1c68d2: goto L_1801c68d2; case 0x1c690b: goto L_1801c690b; case 0x1c6944: goto L_1801c6944; case 0x1c6995: goto L_1801c6995; case 0x1c69ce: goto L_1801c69ce; case 0x1c6a1f: goto L_1801c6a1f; case 0x1c6a58: goto L_1801c6a58; case 0x1c6abe: goto L_1801c6abe; case 0x1c6b35: goto L_1801c6b35; case 0x1c6b7e: goto L_1801c6b7e; case 0x1c6ba3: goto L_1801c6ba3; case 0x1c6bc8: goto L_1801c6bc8; case 0x1c6bf0: goto L_1801c6bf0; case 0x1c6c29: goto L_1801c6c29; case 0x1c6c51: goto L_1801c6c51; case 0x1c6cb7: goto L_1801c6cb7; default: LIFT_TRAP(); return; }
L_1801c6300:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c631e;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x88u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c631e:;
  r9 = (u32)((u32)0x5u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x2006u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7db0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c6341:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c635f;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x88u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c635f:;
  r9 = (u32)((u32)0x5u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x2006u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rsi + 0x10))));
  rcx = rsi;
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7cd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c6392:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c63b0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x88u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c63b0:;
  r9 = (u32)((u32)0x5u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x2008u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c80a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c63d3:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c63f1;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x88u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c63f1:;
  rdx = (u32)((u32)0x2008u);
L_1801c63f6:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  r9 = (u32)((u32)0x5u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xd2u);
L_1801c640c:;
  rcx = (u32)(M8((u64)ext::DAT_180b6ac45));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)rcx; rax = (u32)F6CTicks60((u32)n_); rdx = (u32)(n_ % v_); }   // F6 M3: n / AC45 (n / 60 s in ticks) at any rate (F6CTicks60)
  rcx = rsi;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7f90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c642b:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6449;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x88u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c6449:;
  r9 = (u32)((u32)0x5u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x2009u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xf0u);
  goto L_1801c640c;
L_1801c6466:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6484;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x88u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c6484:;
  rdx = (u32)((u32)0x200au);
  goto L_1801c63f6;
L_1801c648e:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c64ac;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x88u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c64ac:;
  r9 = (u32)((u32)0x5u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x200bu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c64cf:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c64ed;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x88u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c64ed:;
  rdx = (u32)((u32)0x200cu);
L_1801c64f2:;
  r9 = (u32)((u32)0x5u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6cb7;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c5c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c6521:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c653f;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c653f:;
  rdx = (u32)((u32)0x200du);
L_1801c6544:;
  r8 = (u32)((u32)0x1u);
L_1801c654a:;
  rcx = rsi;
L_1801c654d:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x80u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c5e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c6564:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6582;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c6582:;
  rdx = (u32)((u32)0x200eu);
  goto L_1801c6544;
L_1801c6589:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c65a7;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c65a7:;
  rdx = (u32)((u32)0x200fu);
  goto L_1801c6544;
L_1801c65ae:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c65cc;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c65cc:;
  rdx = (u32)((u32)0x2010u);
  goto L_1801c6544;
L_1801c65d6:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c65f4;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c65f4:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u32 a_ = M32((u64)ext::DAT_180b6ac48), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (rdx & ~0xffull) | (u8)((u8)(zf));
  r8 = (u32)((rdx + 0x1));
  rdx = (u32)((u32)0x2011u);
  goto L_1801c654a;
L_1801c660e:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6629;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x66u);
  rcx = (rsi + 0x20);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c6629:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6647;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c6647:;
  rdx = (u32)((u32)0x2012u);
  r8 = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c665f:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c667a;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x66u);
  rcx = (rsi + 0x20);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c667a:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6698;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c6698:;
  rdx = (u32)((u32)0x2013u);
  r8 = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c66b0:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c66ce;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c66ce:;
  rax = (u32)(M32((rsi + 0x90)));
  r8 = (u32)((u32)0x1u);
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = rsi;
  rax = (rax & ~0xffull) | (u8)(~(u8)rax);
  rax = (u32)((u32)rax & (u32)0x1u);
  rax = (u32)((u32)rax | (u32)0x2014u);
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c66f6:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6714;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c6714:;
  rdx = (u32)((u32)0x2016u);
  r8 = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c672c:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c674a;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c674a:;
  rdx = (u32)((u32)0x2017u);
  r8 = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c6762:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6780;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c6780:;
  rdx = (u32)((u32)0x2018u);
  r8 = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c6798:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c67b6;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c67b6:;
  rdx = (u32)((u32)0x2019u);
  r8 = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c67ce:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c67ec;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x88u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c67ec:;
  rcx = (u32)(M32((rsi + 0x68)));
  r9 = (u32)((u32)0x5u);
  rax = M64((u64)ext::DAT_18079bef8);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x201au);
  M32((rax + 0x2cc)) = (u32)((u32)rcx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c6817:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6835;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x88u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c6835:;
  rcx = (u32)(M32((rsi + 0x68)));
  r9 = (u32)((u32)0x5u);
  rax = M64((u64)ext::DAT_18079bef8);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x201au);
  M32((rax + 0x2cc)) = (u32)((u32)rcx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c6860:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c687e;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x88u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c687e:;
  r9 = (u32)((u32)0x5u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x201cu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c6899:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c68b7;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x88u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c68b7:;
  r9 = (u32)((u32)0x5u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x201du);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c68d2:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c68f0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x88u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c68f0:;
  r9 = (u32)((u32)0x5u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x201eu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c690b:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6929;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x88u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c6929:;
  r9 = (u32)((u32)0x5u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x201fu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c6944:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6962;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x88u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c6962:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (u32)((u32)0x5u);
  { u8 a_ = M8((rsi + 0x93)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = rsi;
  if (zf) goto L_1801c6986;
  rdx = (u32)((u32)0x206cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c6986:;
  rdx = (u32)((u32)0x206bu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c6995:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c69b3;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x88u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c69b3:;
  r9 = (u32)((u32)0x5u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x2071u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c69ce:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c69ec;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x88u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c69ec:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (u32)((u32)0x5u);
  { u8 a_ = M8((rsi + 0x93)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = rsi;
  if (zf) goto L_1801c6a10;
  rdx = (u32)((u32)0x2070u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c6a10:;
  rdx = (u32)((u32)0x206fu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c6a1f:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6a3d;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x88u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c6a3d:;
  r9 = (u32)((u32)0x5u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x2021u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c6a58:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6a76;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c6a76:;
  rax = (u32)(M32((rsi + 0x90)));
  r8 = (u32)((u32)0x1u);
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = rsi;
  { u8 a_ = (u8)r8, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6aa4;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u32 a_ = M32((u64)ext::DAT_18079beb4), b_ = (u32)0x35u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (rdx & ~0xffull) | (u8)((u8)(zf));
  rdx = (u32)((u32)rdx + (u32)0x2022u);
  goto L_1801c654d;
L_1801c6aa4:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)(~(u8)rax);
  rax = (u32)((u32)rax & (u32)0x1u);
  rax = (u32)((u32)rax | (u32)0x2024u);
  rdx = (u32)((u32)rax);
  goto L_1801c654d;
L_1801c6abe:;
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  rax = (u32)((u32)rax + (u32)0xfffffffdu);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)(M32((rsi + 0x90)));
  if ((cf | zf)) goto L_1801c6b02;
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6aea;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c6aea:;
  rdx = (u32)((u32)0x202au);
  r8 = (u32)((u32)0x3u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c6b02:;
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6b1a;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x88u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c6b1a:;
  r9 = (u32)((u32)0x5u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x202au);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c6b35:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6b53;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x88u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c6b53:;
  rdx = (u32)((u32)0x202cu);
L_1801c6b58:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  r9 = (u32)((u32)0x5u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0xac)));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7cd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c6b7e:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6b9c;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x88u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c6b9c:;
  rdx = (u32)((u32)0x202du);
  goto L_1801c6b58;
L_1801c6ba3:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6bc1;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x88u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c6bc1:;
  rdx = (u32)((u32)0x202eu);
  goto L_1801c6b58;
L_1801c6bc8:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6be6;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x88u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c6be6:;
  rdx = (u32)((u32)0x202fu);
  goto L_1801c6b58;
L_1801c6bf0:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6c0e;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x88u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c6c0e:;
  r9 = (u32)((u32)0x5u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x2028u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c6cb7;
L_1801c6c29:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6c47;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x88u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c6c47:;
  rdx = (u32)((u32)0x2029u);
  goto L_1801c64f2;
L_1801c6c51:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6c6f;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)0x88u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c6c6f:;
  rdx = (u32)((u32)0x2027u);
  goto L_1801c64f2;
L_1801c6c79:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6c94;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x20);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c6c94:;
  rax = (u32)(M32((rsi + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c6cb7;
  r8 = (u32)(M8((rsi + 0xd4)));
  rcx = (rsi + 0x20);
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + 1);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c6cb7:;
  rax = (u32)(M32((rsi + 0xd0)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_1801c6de9;
  rcx = (u32)(M32((rsi + 0xd4)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_1801c6de9;
  r8 = (u32)(M32((rsi + 0x90)));
  r9 = (u32)((rcx + rax));
  rax = (u32)((u32)0x88888889u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r9; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)r9);
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  rcx = (u32)((u32)rdx * (u32)0x1eu);
  r9 = (u32)((u32)r9 - (u32)rcx);
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 c_ = 24; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801c6de9;
  rax = (u32)((u32)0x88888889u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r9; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)r9);
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x1eu);
  rdx = M64((rsi + 0x98));
  r9 = (u32)((u32)r9 - (u32)rax);
  { u32 a_ = (u32)r9; u8 c_ = 10; u32 r_ = (u32)(a_ << c_); r9 = (u32)(r_); }
  rcx = (s64)(s32)(u32)r9;
  rax = (u32)(M32((rcx + rdx + 0x4)));
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c6ddd;
  { u32 a_ = (u32)rax, b_ = (u32)0x36u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c6ddd;
  rax = (u32)((s32)(s16)M16((rcx + rdx + 0x1a)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067992c));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679924));
  M32((rsi + 0x148)) = (u32)((u32)rax);
  rax = (u32)((s32)(s16)M16((rcx + rdx + 0x18)));
  M32((rsi + 0x14c)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + rdx + 0xec)));
  M32((rsi + 0x1d8)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + rdx + 0xe8)));
  rcx = (rsi + 0xe0);
  M32((rsi + 0x1dc)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180405da0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067992c));
  rcx = (rsi + 0x168);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679928));
  { u64 v_ = LIFT_CALL(ext::FUN_180405820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0xe0));
  rcx = (rsi + 0xe0);
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x168));
  rcx = (rsi + 0x168);
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x90)) = (u32)(M32((rsi + 0x90)) | (u32)0x2000000u);
  goto L_1801c6de9;
L_1801c6ddd:;
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x19u) & 31; r8 = (u32)(a_ & ~((u32)1 << n_)); }
  M32((rsi + 0x90)) = (u32)((u32)r8);
L_1801c6de9:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c5870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c4fa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x38));
  rbx = M64((rsp + 0x30));
L_1801c6e03:;
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c6110)

// FUNCTION: MAIN 0x1801c7150
extern "C" __declspec(safebuffers) void FUN_1801c7150_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0xa0ull;
  M64((r11 - 0x70)) = (u64)((u64)0xfffffffffffffffeull);
  M64((r11 + 0x18)) = (u64)(rbx);
  M64((r11 + 0x20)) = (u64)(rbp);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x90)) = (u64)(rax);
  rbp = (u32)((u8)r8);
  rbx = rcx;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M32((r11 - 0x80)) = (u32)((u32)r14);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)r14);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  r9 = (u64)ext::DAT_1809a8c40;
  r8 = (rcx + 0x50);
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  { u64 a_ = M64((rbx + 0x50)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c71c3;
L_1801c71bc:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_1801c742c;
L_1801c71c3:;
  { u8 a_ = M8((rbx + 0x93)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801c7207;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c50e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rax);
  rdx = (u64)ext::DAT_1806798b0;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x58);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)0x1u);
  r8 = (u64)ext::DAT_1809a8c40;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c7207:;
  rdx = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c72fc;
L_1801c7220:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 22; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c72e6;
  rax = (u32)(M32((rbx + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c7247;
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c7247:;
  rax = (u32)(M32((rbx + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c7260;
  rcx = (u64)ext::DAT_18079beb0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c2a50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c7260:;
  rcx = (u32)(M32((rbx + 0x90)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c72a3;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 24; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801c729a;
  { u32 a_ = (u32)rcx; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c729a;
  rcx = (rbx + 0xe0);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x168);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c729a:;
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c72a3:;
  rax = (u32)(M32((rbx + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c72bc;
  rcx = (u64)ext::DAT_18079beb0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c2b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c72bc:;
  rdx = (u32)((u32)0x1u);
  rcx = M64((u64)ext::DAT_180b6c500);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x90)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c72e6;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  M32((rbx + 0x90)) = (u32)((u32)rcx);
L_1801c72e6:;
  rdx = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801c7220;
L_1801c72fc:;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = M64((rbx + 0x50));
  rdx = (u32)((r9 + 0x3));
  rcx = (u64)ext::DAT_180792020;
  { u64 v_ = LIFT_CALL(ext::FUN_180140ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x58)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c7361;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801be040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x40)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c7340;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801c7343;
L_1801c7340:;
  rax = r14;
L_1801c7343:;
  M64((rbx + 0x60)) = (u64)(rax);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = M64((rbx + 0x58));
  rdx = (rsp + 0x40);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c7361:;
  r8 = M64((rbx + 0x50));
  rdx = (u32)((u32)0x16u);
  rcx = M64((u64)ext::DAT_18079ba28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b87a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x16));
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c71bc;
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c73b7;
  rdx = (u32)((u32)0xb4u);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4af0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x5c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac8)));
  _mm_store_ss(MF((rax + 0x5c)), xmm0);
L_1801c73b7:;
  rdx = (u32)((u32)0x16u);
  r8 = (u32)((rdx - 0x15));
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c73d7;
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c73d7:;
  r8 = M64((rbx + 0x60));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x65u);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x65u);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M32((rax + 0x70)) = (u32)((u32)0x3f800000u);
  if (zf) goto L_1801c7411;
  M64((rax + 0x64)) = (u64)(r14);
  M32((rax + 0x6c)) = (u32)((u32)0x3f800000u);
  goto L_1801c7420;
L_1801c7411:;
  M64((rax + 0x64)) = (u64)((u64)0x3dcccccdull);
  M32((rax + 0x6c)) = (u32)((u32)0x3f666666u);
L_1801c7420:;
  M32((rbx + 0x90)) = (u32)(M32((rbx + 0x90)) | (u32)0x40000000u);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_1801c742c:;
  rcx = M64((rsp + 0x90));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0xa0);
  rbx = M64((r11 + 0x30));
  rbp = M64((r11 + 0x38));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c7150)

// FUNCTION: MAIN 0x1801c77a0
extern "C" __declspec(safebuffers) void FUN_1801c77a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x40ull;
  rsi = (u32)((u32)r8);
  r15 = (u32)((rdx + 0x1c));
  rbp = (u32)((u32)rdx);
  rbx = rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
L_1801c77d0:;
  r14 = M64((rbx + 0x98));
  r10 = (u32)((r15 + rdi));
  rax = (u32)((u32)0x88888889u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r10; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)r10);
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x1eu);
  r10 = (u32)((u32)r10 - (u32)rax);
  rax = (u32)((u32)0x88888889u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r10; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rcx = (u32)((u32)r10);
  rdx = (u32)((u32)rdx + (u32)r10);
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x1eu);
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = (u32)((u32)0x88888889u);
  { u32 a_ = (u32)rcx; u8 c_ = 10; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  r11 = (s64)(s32)(u32)rcx;
  { u64 p_ = (u64)(u32)rax * (u64)M32((r11 + r14 + 0xdc)); rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)0x88888889u);
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)0x88888889u);
  r9 = (u32)((u32)rdx);
  { u32 a_ = (u32)r9; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r9; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  r8 = (u32)((u32)r9);
  { u32 a_ = (u32)rdx; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx * (u32)0x3cu);
  r8 = (u32)((u32)r8 - (u32)rax);
  { u32 a_ = (u32)rdx, b_ = (u32)0x3e7u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801c7864;
  rcx = (u32)((u32)0x3bu);
  rdx = (u32)((u32)0x3e7u);
  r8 = (u32)((u32)rcx);
  goto L_1801c786a;
L_1801c7864:;
  rax = (u32)((u32)r9 * (u32)0x3cu);
  rcx = (u32)((u32)rcx - (u32)rax);
L_1801c786a:;
  r9 = (u32)(M32((r11 + r14 + 0x4)));
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  rcx = rbx;
  M32((rsp + 0x28)) = (u32)((u32)r8);
  r8 = (u32)((u32)r10);
  M32((rsp + 0x20)) = (u32)((u32)rdx);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c79f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801c77d0;
  { u32 a_ = (u32)rbp, b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801c78c8;
  rax = (u32)(M32((rbx + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c78b4;
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rbp + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c78b4:;
  rax = (u32)(M32((rbx + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c791f;
  rdx = (u32)((u32)0x9u);
  goto L_1801c7913;
L_1801c78c8:;
  { u32 a_ = (u32)rbp, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c78e0;
  rax = (u32)(M32((rbx + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rbp, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c791f;
  rdx = (u32)((rbp + 0x7));
  goto L_1801c7913;
L_1801c78e0:;
  { u32 a_ = (u32)rbp, b_ = (u32)0x1au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c791f;
  rax = (u32)(M32((rbx + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c7901;
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rbp - 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c7901:;
  rax = (u32)(M32((rbx + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c791f;
  rdx = (u32)((u32)0xfu);
L_1801c7913:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c791f:;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c79cf;
  rax = (u32)((u32)rsi);
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax ^ (u32)rdx);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c7935;
  { u32 a_ = 0, b_ = (u32)rsi; u32 r_ = (u32)(0 - b_); rsi = (u32)(r_); }
L_1801c7935:;
  xmm0 = _mm_load_ss(MF((rbx + 0xc0)));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801c798b;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f60));
  xmm2 = _mm_cvtpd_ps(PD(xmm0));
  M32((rbx + 0xb8)) = (u32)((u32)0xbf800000u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  xmm2 = _mm_div_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675abc)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  xmm1 = _mm_div_ss(xmm1, xmm2);
  xmm0 = _mm_div_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0xbc)), xmm0);
  goto L_1801c79c5;
L_1801c798b:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  M32((rbx + 0xb8)) = (u32)((u32)0x3f800000u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180674f60));
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675abc)));
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm0 = _mm_div_ss(xmm0, xmm1);
  xmm2 = _mm_div_ss(xmm2, xmm0);
  _mm_store_ss(MF((rbx + 0xbc)), xmm2);
L_1801c79c5:;
  M32((rbx + 0x90)) = (u32)(M32((rbx + 0x90)) | (u32)0x4000000u);
L_1801c79cf:;
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  rsp = rsp + (u64)0x40ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c77a0)

// FUNCTION: MAIN 0x1801c7db0
extern "C" __declspec(safebuffers) void FUN_1801c7db0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (s64)(s32)M32((rcx + 0xb0));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180679928));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  _mm_store_ss(MF((rsp + 0x24)), xmm1);
  M32((rsp + 0x28)) = (u32)((u32)0x43960000u);
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_1801c7e03;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  goto L_1801c7eb5;
L_1801c7e03:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  rdx = (rsp + 0x20);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm1 = xmm2;
L_1801c7e20:;
  xmm0 = _mm_load_ss(MF((rdx)));
  xmm2 = _mm_add_ss(xmm2, xmm0);
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801c7e31;
  xmm1 = _mm_add_ss(xmm1, xmm0);
L_1801c7e31:;
  rax = (u32)((u32)rax + 1);
  rdx = rdx + (u64)0x4ull;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1801c7e20;
  { u32 a_ = (u32)r8, b_ = M32((rcx + 0xb4)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c7e71;
  xmm0 = xmm1;
  M32((rcx + 0xb4)) = (u32)((u32)r8);
  xmm0 = _mm_div_ss(xmm0, xmm2);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx + 0xa8))));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((rsp + r8 * 4 + 0x20))));
  _mm_store_ss(MF((rcx + 0xac)), xmm0);
L_1801c7e71:;
  { u32 a_ = (u32)r8, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c7e89;
  xmm0 = _mm_load_ss(MF((rcx + 0xac)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rcx + 0xa8))));
  goto L_1801c7ea9;
L_1801c7e89:;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rcx + 0x10))));
  xmm1 = _mm_sub_ss(xmm1, xmm4);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_div_ss(xmm0, xmm2);
L_1801c7ea9:;
  xmm1 = _mm_load_ss(MF((rcx + 0xa8)));
  xmm1 = _mm_max_ss(xmm1, xmm0);
L_1801c7eb5:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7cd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_1801c7db0)

// FUNCTION: MAIN 0x1801c80a0
extern "C" __declspec(safebuffers) void FUN_1801c80a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x38)) = (u64)(rax);
  r8 = (s64)(s32)M32((rcx + 0xb0));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_180679930));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  _mm_storeu_ps(MF((rsp + 0x24)), xmm1);
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_1801c80e1;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  goto L_1801c8199;
L_1801c80e1:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  rdx = (rsp + 0x20);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm1 = xmm3;
L_1801c8100:;
  xmm0 = _mm_load_ss(MF((rdx)));
  xmm3 = _mm_add_ss(xmm3, xmm0);
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801c8111;
  xmm1 = _mm_add_ss(xmm1, xmm0);
L_1801c8111:;
  rax = (u32)((u32)rax + 1);
  rdx = rdx + (u64)0x4ull;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1801c8100;
  { u32 a_ = (u32)r8, b_ = M32((rcx + 0xb4)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c8151;
  xmm0 = xmm1;
  M32((rcx + 0xb4)) = (u32)((u32)r8);
  xmm0 = _mm_div_ss(xmm0, xmm3);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx + 0xa8))));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((rsp + r8 * 4 + 0x20))));
  _mm_store_ss(MF((rcx + 0xac)), xmm0);
L_1801c8151:;
  { u32 a_ = (u32)r8, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c8169;
  xmm2 = _mm_load_ss(MF((rcx + 0xac)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rcx + 0xa8))));
  goto L_1801c818d;
L_1801c8169:;
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rcx + 0xc))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x28))));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm2 = _mm_div_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsp + 0x28))));
  xmm2 = _mm_add_ss(xmm2, xmm1);
  xmm2 = _mm_div_ss(xmm2, xmm3);
L_1801c818d:;
  xmm1 = _mm_load_ss(MF((rcx + 0xa8)));
  xmm1 = _mm_max_ss(xmm1, xmm2);
L_1801c8199:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c7cd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x38));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_1801c80a0)

// FUNCTION: MAIN 0x1801c81f0
extern "C" __declspec(safebuffers) void FUN_1801c81f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 22; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c82e4;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801c82cb;
  M64((rsp + 0x30)) = (u64)(rdi);
  rdi = (u32)((u32)rdx);
L_1801c8220:;
  rax = (u32)(M32((rbx + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c8236;
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c8236:;
  rax = (u32)(M32((rbx + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c824f;
  rcx = (u64)ext::DAT_18079beb0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c2a50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c824f:;
  rcx = (u32)(M32((rbx + 0x90)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c8292;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 24; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801c8289;
  { u32 a_ = (u32)rcx; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c8289;
  rcx = (rbx + 0xe0);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x168);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c8289:;
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c8292:;
  rax = (u32)(M32((rbx + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c82ab;
  rcx = (u64)ext::DAT_18079beb0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c2b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c82ab:;
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_1801c8220;
  rdi = M64((rsp + 0x30));
L_1801c82cb:;
  rcx = (u32)(M32((rbx + 0x90)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c82e4;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  M32((rbx + 0x90)) = (u32)((u32)rcx);
L_1801c82e4:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c81f0)

// FUNCTION: MAIN 0x1801c82f0
extern "C" __declspec(safebuffers) void FUN_1801c82f0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)(M32((rcx + 0x90)));
  rbx = rcx;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c833c;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 24; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801c8333;
  { u32 a_ = (u32)rdx; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c8333;
  rcx = rcx + (u64)0xe0ull;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x168);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c8333:;
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c833c:;
  rax = (u32)(M32((rbx + 0x90)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c835a;
  rcx = (u64)ext::DAT_18079beb0;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c2b30, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801c835a:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c82f0)

// FUNCTION: MAIN 0x1801c8360
extern "C" __declspec(safebuffers) void FUN_1801c8360_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x88ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x78)) = (u64)(rax);
  rax = (u32)(M32((rcx + 0x90)));
  rbp = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rsi = (u32)((u32)r8);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c8536;
  { u32 a_ = (u32)rsi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1801c8536;
  M64((r11 + 0x18)) = (u64)(rbx);
  rcx = rcx + (u64)0x20ull;
  M64((r11 - 0x18)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x20);
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801c83c2:;
  rdx = (u32)(M32((rdi + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c83c2;
  M8((rdi + 0x7c)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801c850c;
  rax = (u64)(s64)(s32)rax;
  rdx = ((u64)&__ImageBase);
  rax = (u32)(M32((rdx + rax * 4 + 0x1c8550 + ((u64)ext::DAT_1801c8550 - (u64)&__ImageBase - 0x1c8550))));
  rax = rax + rdx;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x1c840f: goto L_1801c840f; case 0x1c84c0: goto L_1801c84c0; case 0x1c84c6: goto L_1801c84c6; case 0x1c84cc: goto L_1801c84cc; default: LIFT_TRAP(); return; }
L_1801c840f:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671150), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c8432;
  rdx = (u32)((rsi + 0x49));
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  goto L_1801c8447;
L_1801c8432:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
L_1801c8447:;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671148), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = rbx;
  r8 = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671140), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  xmm1 = _mm_load_ss(MF((rsp + 0x6c)));
  _mm_store_ss(MF((rdi + 0x64)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x68)));
  _mm_store_ss(MF((rdi + 0x68)), xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x70)));
  _mm_store_ss(MF((rdi + 0x6c)), xmm0);
  _mm_store_ss(MF((rdi + 0x70)), xmm1);
  M8((rdi + 0x7d)) = (u8)((u8)0x6au);
  M32((rdi + 0x2c)) = (u32)((u32)0x3ecccccdu);
  M32((rdi + 0x30)) = (u32)((u32)0x3f800000u);
  goto L_1801c850c;
L_1801c84c0:;
  M8((rdi + 0x7d)) = (u8)((u8)0x69u);
  goto L_1801c84d0;
L_1801c84c6:;
  M8((rdi + 0x7d)) = (u8)((u8)0x6du);
  goto L_1801c84d0;
L_1801c84cc:;
  M8((rdi + 0x7d)) = (u8)((u8)0x6bu);
L_1801c84d0:;
  M32((rdi + 0x2c)) = (u32)((u32)0x3ecccccdu);
  rcx = rsi;
  rcx = rcx + rcx;
  M32((rdi + 0x30)) = (u32)((u32)0x3f800000u);
  rax = (u32)(M32((rdx + rcx * 8 + 0x6797e0 + ((u64)ext::DAT_1806797e0 - (u64)&__ImageBase - 0x6797e0))));
  M32((rdi + 0x64)) = (u32)((u32)rax);
  rax = (u32)(M32((rdx + rcx * 8 + 0x6797e4 + ((u64)ext::DAT_1806797e4 - (u64)&__ImageBase - 0x6797e4))));
  M32((rdi + 0x68)) = (u32)((u32)rax);
  rax = (u32)(M32((rdx + rcx * 8 + 0x6797e8 + ((u64)ext::DAT_1806797e8 - (u64)&__ImageBase - 0x6797e8))));
  M32((rdi + 0x6c)) = (u32)((u32)rax);
  rax = (u32)(M32((rdx + rcx * 8 + 0x6797ec + ((u64)ext::DAT_1806797ec - (u64)&__ImageBase - 0x6797ec))));
  M32((rdi + 0x70)) = (u32)((u32)rax);
L_1801c850c:;
  rbx = M64((rsp + 0xb0));
  M8((rdi + 0x7e)) = (u8)((u8)0x1u);
  { u32 a_ = M32((rbp + 0x6c)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801c8527;
  M32((rdi + 0x38)) = (u32)((u32)0x7f3f3f3fu);
  goto L_1801c852e;
L_1801c8527:;
  M32((rdi + 0x38)) = (u32)((u32)0x7f7f7f7fu);
L_1801c852e:;
  rdi = M64((rsp + 0x80));
L_1801c8536:;
  rcx = M64((rsp + 0x78));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x88ull;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c8360)

// FUNCTION: MAIN 0x1801c8930
extern "C" __declspec(safebuffers) void FUN_1801c8930_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rax = (rcx + 0x358);
  r9 = (u32)((u32)rbx);
  r8 = (u32)((u32)rbx);
L_1801c8945:;
  { u64 a_ = M64((rax)), b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c895c;
  r9 = (u32)((u32)r9 + 1);
  r8 = r8 + 1;
  rax = rax + (u64)0x10ull;
  { u64 a_ = r8, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_1801c8945;
  goto L_1801c896a;
L_1801c895c:;
  rbx = (s64)(s32)(u32)r9;
  rbx = rbx + (u64)0x35ull;
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + rcx;
L_1801c896a:;
  rdx = (u32)(M32((rbx + 0x4)));
  rcx = (u64)ext::DAT_18079a4b0;
  M8((rbx)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c8994;
  rdx = (u32)(M32((rbx + 0x4)));
  rcx = (u64)ext::DAT_18079a4b0;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801afed0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801c8994:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c8930)

// FUNCTION: MAIN 0x1801c8bd0
extern "C" __declspec(safebuffers) void FUN_1801c8bd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M8((u64)ext::DAT_1809c1554));
  LIFT_RET
}
LIFT_STUB(FUN_1801c8bd0)

// FUNCTION: MAIN 0x1801c8d80
extern "C" __declspec(safebuffers) void FUN_1801c8d80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (zf) goto L_1801c8f1b;
  rcx = (u32)(M32((rcx)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c8dbc;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c8dc8;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801c8daa;
  rax = (u32)((u32)rax + 1);
  goto L_1801c8dc5;
L_1801c8daa:;
  rcx = (rdi + 0x8);
  M8((rdi + 0x4)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b55a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801c8dbc:;
  rax = (u32)(M32((rdi + 0x48)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c8dc8;
  rax = (u32)((u32)rax - 1);
L_1801c8dc5:;
  M32((rdi + 0x48)) = (u32)((u32)rax);
L_1801c8dc8:;
  M64((rsp + 0x40)) = (u64)(rbx);
  rcx = (rdi + 0x8);
  M64((rsp + 0x48)) = (u64)(rsi);
  rdx = (u32)((u32)0x2u);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rbx = rax;
  rcx = rcx + (u64)0x3d0ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180433650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1u);
  M8((rbx + 0x7f)) = (u8)((u8)0x0u);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801c8e1e;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_1801c8e10:;
  rcx = (u32)((rcx + rcx * 4));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  rcx = (u32)((u32)rcx + (u32)rcx);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1801c8e10;
  M8((rbx + 0x7f)) = (u8)((u8)rdx);
L_1801c8e1e:;
  rax = (u32)((s32)(s8)M8((rbx + 0x7f)));
  rcx = (u32)((u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x4c))));
  _mm_store_ss(MF((rbx + 0x5c)), xmm0);
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_1801c8e3e;
  rcx = (u32)((u32)rcx + (u32)0xfffffffdu);
  goto L_1801c8e40;
L_1801c8e3e:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
L_1801c8e40:;
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rdx = (u32)((u32)0x2u);
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  rcx = (rdi + 0x8);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rdi + 0x4c))));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180496f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  M32((rbx + 0x74)) = (u32)((u32)rax);
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x8);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx + 0x20)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0x48))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d724, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rdi + 0x8);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x38))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0x3c))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0x40)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x8);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x8);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rax + 0x14))));
  _mm_store_ss(MF((rbx + 0x5c)), xmm6);
  rdx = (u32)(M32((rdi + 0x40)));
  M32((rbx + 0x20)) = (u32)((u32)rdx);
  rdx = (u32)(M32((rdi + 0x44)));
  M32((rbx + 0x24)) = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsi = M64((rsp + 0x48));
  rbx = M64((rsp + 0x40));
L_1801c8f1b:;
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c8d80)

// FUNCTION: MAIN 0x1801c9210
extern "C" __declspec(safebuffers) void FUN_1801c9210_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x50)) = (u64)(rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (rcx + 0x358);
  r9 = (u32)((u32)rdx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_1801c9238:;
  { u64 a_ = M64((rax)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c9252;
  r8 = (u32)((u32)r8 + 1);
  rdx = rdx + 1;
  rax = rax + (u64)0x10ull;
  { u64 a_ = rdx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_1801c9238;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  goto L_1801c9260;
L_1801c9252:;
  rdi = (s64)(s32)(u32)r8;
  rdi = rdi + (u64)0x35ull;
  { u64 a_ = rdi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rdi = rdi + rcx;
L_1801c9260:;
  r8 = (u32)((u32)r9);
  rdx = (u64)ext::DAT_180679948;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180671358);
  rdx = (rdi + 0x8);
  r9 = (u32)((u32)0x2u);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  rcx = (rsp + 0x30);
  r8 = M64((r8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x4)) = (u32)((u32)rax);
  rax = M64((rdi + 0x8));
  rcx = M64((rsp + 0x50));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c9210)

// FUNCTION: MAIN 0x1801c9760
extern "C" __declspec(safebuffers) void FUN_1801c9760_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rdx = (u32)((u16)rcx);
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r10 = (u32)((u32)0xff00u);
  r11 = (u32)((u32)0x8000u);
L_1801c9790:;
  rcx = (u32)(M16((r8)));
  rdx = (u32)((u16)rcx);
  { u16 a_ = (u16)rdx; u8 c_ = 15; u16 r_ = (u16)(a_ >> c_); rdx = (rdx & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c97b5;
  rax = (u32)((u16)rcx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)r10);
  { u16 a_ = (u16)rax, b_ = (u16)r11; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801c97b8;
  rax = (u32)((u32)r9);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801c97b5:;
  r9 = (u32)((u32)r9 + 1);
L_1801c97b8:;
  rax = (u32)((u16)rcx);
  { u16 a_ = (u16)rax; u8 c_ = 15; u16 r_ = (u16)(a_ >> c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c97d0;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)0xfu);
  rax = (u32)((u16)rcx);
  r8 = (r8 + rax * 2);
  goto L_1801c9790;
L_1801c97d0:;
  rcx = (u32)((u32)0x1u);
  rax = (u32)((u16)rcx);
  r8 = (r8 + rax * 2);
  goto L_1801c9790;
}
LIFT_STUB(FUN_1801c9760)

// FUNCTION: MAIN 0x1801c9850
extern "C" __declspec(safebuffers) void FUN_1801c9850_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)((u16)rcx);
  { u16 a_ = (u16)rax; u8 c_ = 15; u16 r_ = (u16)(a_ >> c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c99f2;
  rax = (u32)((u16)rcx);
  rax = (u32)((u32)rax & (u32)0xff00u);
  { u32 a_ = (u32)rax, b_ = (u32)0xc100u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801c9914;
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0x9b00u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801c98cc;
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0x8e00u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801c98b0;
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0x8700u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0x8800u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0x8a00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0x8b00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0x8c00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
L_1801c98a7:;
  if (!zf) goto L_1801c99f2;
L_1801c98ad:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  LIFT_RET
L_1801c98b0:;
  { u32 a_ = (u32)rax, b_ = (u32)0x8f00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0x9700u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0x9800u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0x9a00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_1801c98a7;
L_1801c98cc:;
  { u32 a_ = (u32)rax, b_ = (u32)0xab00u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801c98f8;
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0xa200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0xa300u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0xa400u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0xa900u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0xaa00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_1801c98a7;
L_1801c98f8:;
  { u32 a_ = (u32)rax, b_ = (u32)0xac00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0xad00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0xae00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0xc000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_1801c98a7;
L_1801c9914:;
  { u32 a_ = (u32)rax, b_ = (u32)0xd500u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801c9983;
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0xc700u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801c9958;
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0xc200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0xc300u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0xc400u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0xc500u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0xc600u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_1801c98a7;
L_1801c9958:;
  { u32 a_ = (u32)rax, b_ = (u32)0xd000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0xd100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0xd300u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0xd400u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_1801c98a7;
L_1801c9983:;
  { u32 a_ = (u32)rax, b_ = (u32)0xdf00u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801c99c6;
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0xd600u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0xd700u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0xd800u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0xdb00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0xdc00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_1801c98a7;
L_1801c99c6:;
  { u32 a_ = (u32)rax, b_ = (u32)0xe800u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0xf000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0xf200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
  { u32 a_ = (u32)rax, b_ = (u32)0xf300u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c98ad;
L_1801c99f2:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
}
LIFT_STUB(FUN_1801c9850)

// FUNCTION: MAIN 0x1801c9a00
extern "C" __declspec(safebuffers) void FUN_1801c9a00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)((u16)rcx);
  { u16 a_ = (u16)rax; u8 c_ = 15; u16 r_ = (u16)(a_ >> c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c9ac1;
  rax = (u32)((u16)rcx);
  rax = (u32)((u32)rax & (u32)0xff00u);
  { u32 a_ = (u32)rax, b_ = (u32)0xa600u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801c9a72;
  if (zf) goto L_1801c9a4c;
  { u32 a_ = (u32)rax, b_ = (u32)0x8500u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801c9a4f;
  if (zf) goto L_1801c9a4c;
  { u32 a_ = (u32)rax, b_ = (u32)0x8000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c9a4c;
  { u32 a_ = (u32)rax, b_ = (u32)0x8100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c9a4c;
  { u32 a_ = (u32)rax, b_ = (u32)0x8200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c9a4c;
  { u32 a_ = (u32)rax, b_ = (u32)0x8300u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c9a4c;
  { u32 a_ = (u32)rax, b_ = (u32)0x8400u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
L_1801c9a4a:;
  if (!zf) goto L_1801c9ac1;
L_1801c9a4c:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  LIFT_RET
L_1801c9a4f:;
  { u32 a_ = (u32)rax, b_ = (u32)0x8900u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c9a4c;
  { u32 a_ = (u32)rax, b_ = (u32)0x9000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c9a4c;
  { u32 a_ = (u32)rax, b_ = (u32)0x9900u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c9a4c;
  { u32 a_ = (u32)rax, b_ = (u32)0xa100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c9a4c;
  { u32 a_ = (u32)rax, b_ = (u32)0xa500u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_1801c9a4a;
L_1801c9a72:;
  { u32 a_ = (u32)rax, b_ = (u32)0xde00u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801c9a9e;
  if (zf) goto L_1801c9a4c;
  { u32 a_ = (u32)rax, b_ = (u32)0xa700u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c9a4c;
  { u32 a_ = (u32)rax, b_ = (u32)0xd200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c9a4c;
  { u32 a_ = (u32)rax, b_ = (u32)0xd900u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c9a4c;
  { u32 a_ = (u32)rax, b_ = (u32)0xda00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c9a4c;
  { u32 a_ = (u32)rax, b_ = (u32)0xdd00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_1801c9a4a;
L_1801c9a9e:;
  { u32 a_ = (u32)rax, b_ = (u32)0xe200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c9a4c;
  { u32 a_ = (u32)rax, b_ = (u32)0xe400u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c9a4c;
  { u32 a_ = (u32)rax, b_ = (u32)0xe500u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c9a4c;
  { u32 a_ = (u32)rax, b_ = (u32)0xe600u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c9a4c;
  { u32 a_ = (u32)rax, b_ = (u32)0xe700u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c9a4c;
L_1801c9ac1:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
}
LIFT_STUB(FUN_1801c9a00)

// FUNCTION: MAIN 0x1801c9c70
extern "C" __declspec(safebuffers) void FUN_1801c9c70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rbx = rcx;
  rdi = r8;
  rcx = (u32)(M16((rdx)));
  rax = (u32)((u16)rcx);
  { u16 a_ = (u16)rax; u8 c_ = 15; u16 r_ = (u16)(a_ >> c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801c9db5;
  rcx = (u32)((u32)rcx & (u32)0xff00u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x9300u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c9d8d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x9400u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c9d69;
  { u32 a_ = (u32)rcx, b_ = (u32)0x9500u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c9d20;
  { u32 a_ = (u32)rcx, b_ = (u32)0xa800u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c9cfb;
  { u32 a_ = (u32)rcx, b_ = (u32)0xb900u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801c9cd9;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm0 = xmm1;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801c9cd9:;
  xmm0 = _mm_load_ss(MF((rbx + 0x58)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r8))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x60))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679970)));
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801c9cfb:;
  xmm1 = _mm_load_ss(MF((rbx + 0x58)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((r8))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x60))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679974)));
  xmm0 = xmm1;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801c9d20:;
  rax = (u32)(M16((rdx + 0x2)));
  rcx = (u32)((u32)0xffffu);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rcx = M64((u64)ext::DAT_1807ab210);
  if (!zf) goto L_1801c9d45;
  rax = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)(M8((rax + 0x2e4)));
  goto L_1801c9d48;
L_1801c9d45:;
  rdx = (u32)((u16)rax);
L_1801c9d48:;
  { u64 v_ = LIFT_CALL(ext::FUN_180496f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rdi;
  rdx = (u32)((u16)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ca3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801c9d69:;
  rax = M64((u64)ext::DAT_18079bef8);
  rcx = rbx;
  rdx = (u32)(M16((rax + 0x2de)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801ca3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801c9d8d:;
  rcx = (u32)(M16((rdx + 0x2)));
  rax = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)(M32((rax + rcx * 4 + 0x2cc)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ca5c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801c9db5:;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((u16)rcx);
  xmm6 = _mm_load_ss(MF((rbx + 0x58)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((r8))));
  rcx = M64((u64)ext::DAT_1807a8b30);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + 0x60))));
  { u64 v_ = LIFT_CALL(ext::FUN_1803dbec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((s32)(s16)(u16)rax);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  if (zf) goto L_1801c9e06;
  xmm0 = _mm_load_ss(MF((rbx + 0x50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a84)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x60))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
L_1801c9e06:;
  xmm0 = xmm1;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c9c70)

// FUNCTION: MAIN 0x1801c9fe0
extern "C" __declspec(safebuffers) void FUN_1801c9fe0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x50ull;
  r15 = M64((rsp + 0xa0));
  r13 = (u64)ext::DAT_18079bf00;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  r14 = r9;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm8);
  rbp = r8;
  M32((r9)) = (u32)((u32)rax);
  rdi = rdx;
  M32((r15)) = (u32)((u32)rax);
  rbx = rcx;
  r12 = (u32)((u32)0xff00u);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rsi = (u32)((u32)0xb700u);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
L_1801ca046:;
  rcx = (u32)(M16((rdi)));
  r11 = (u32)((u32)0xbd00u);
  rax = (u32)((u16)rcx);
  r10 = (u32)((u32)0xbc00u);
  { u16 a_ = (u16)rax; u8 c_ = 15; u16 r_ = (u16)(a_ >> c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  r9 = (u32)((u32)0xbb00u);
  r8 = (u32)((u32)0xba00u);
  rdx = (u32)((u32)0xb800u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ca126;
  rcx = (u32)((u32)rcx & (u32)r12);
  { u32 a_ = (u32)rcx, b_ = (u32)0xb000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ca0d5;
  { u32 a_ = (u32)rcx, b_ = (u32)0xb200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ca0c3;
  { u32 a_ = (u32)rcx, b_ = (u32)0xb300u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ca0b1;
  { u32 a_ = (u32)rcx, b_ = (u32)0xb600u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ca0e9;
  rax = (s64)(s32)M32((rbx + 0x64));
  rcx = (rax + rax * 4);
  rax = (u32)(M16((rdi + 0x2)));
  rcx = rcx + rax;
  rax = (u32)(M32((r13 + rcx * 4)));
  M32((rbp + 0x4)) = (u32)((u32)rax);
  goto L_1801ca0e9;
L_1801ca0b1:;
  rax = (s64)(s32)M32((rbx + 0x64));
  rcx = (rax + rax * 4);
  rax = (u32)(M32((r13 + rcx * 4)));
  M32((rbp + 0x4)) = (u32)((u32)rax);
  goto L_1801ca0e9;
L_1801ca0c3:;
  rcx = (u32)(M16((rdi + 0x2)));
  rax = (u32)(M16((rdi + 0x4)));
  { u32 a_ = (u32)rcx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx | (u32)rax);
  M32((rbp + 0x4)) = (u32)((u32)rcx);
  goto L_1801ca0e9;
L_1801ca0d5:;
  rax = (u32)(M16((rdi + 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, xmm7);
  _mm_store_ss(MF((rbp)), xmm0);
L_1801ca0e9:;
  rcx = (u32)(M16((rdi)));
  rax = (u32)((u16)rcx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)r12);
  { u16 a_ = (u16)rax, b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ca1f6;
  rsi = (u32)(M16((rdi + 0x2)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ca1ab;
  { u32 a_ = (u32)rsi, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ca1d6;
L_1801ca121:;
  rsi = (u32)((u32)0xb700u);
L_1801ca126:;
  { u8 a_ = M8((rbx + 0xf0)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ca1dd;
L_1801ca133:;
  { u8 a_ = M8((rbx + 0xf1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ca1dd;
  { u8 a_ = M8((rbx + 0xf2)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ca1dd;
  r8 = rbp;
  rdx = rdi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbp;
  rdx = rdi;
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801ca174;
  if (zf) goto L_1801ca18c;
L_1801ca174:;
  xmm1 = _mm_load_ss(MF((rbx + 0x5c)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x44))));
  xmm1 = _mm_add_ss(xmm1, xmm6);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((r14))));
  _mm_store_ss(MF((r14)), xmm1);
L_1801ca18c:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((r15))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801ca197;
  _mm_store_ss(MF((r15)), xmm0);
L_1801ca197:;
  rcx = (u32)(M16((rdi)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  rdi = (rdi + rax * 2);
  goto L_1801ca046;
L_1801ca1ab:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  { u32 a_ = (u32)rsi, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ca121;
  { u32 a_ = (u32)rsi, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ca1d6;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rax + 0x20c)), b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ca121;
L_1801ca1d6:;
  M8((rbx + 0xf0)) = (u8)((u8)0x1u);
L_1801ca1dd:;
  rcx = (u32)(M16((rdi)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  rsi = (u32)((u32)0xb700u);
  rdi = (rdi + rax * 2);
  goto L_1801ca046;
L_1801ca1f6:;
  { u16 a_ = (u16)rax, b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ca207;
  M8((rbx + 0xf0)) = (u8)((u8)0x0u);
  goto L_1801ca133;
L_1801ca207:;
  { u16 a_ = (u16)rax, b_ = (u16)r8; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ca224;
  { u16 a_ = M16((rdi + 0x2)), b_ = (u16)0x4u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ca126;
  M8((rbx + 0xf1)) = (u8)((u8)0x1u);
  goto L_1801ca126;
L_1801ca224:;
  { u16 a_ = (u16)rax, b_ = (u16)r9; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ca236;
  M8((rbx + 0xf1)) = (u8)((u8)0x0u);
  goto L_1801ca126;
L_1801ca236:;
  { u16 a_ = (u16)rax, b_ = (u16)r10; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ca25c;
  rdx = (u32)(M16((rdi + 0x2)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbe50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ca126;
  M8((rbx + 0xf2)) = (u8)((u8)0x1u);
  goto L_1801ca126;
L_1801ca25c:;
  { u16 a_ = (u16)rax, b_ = (u16)r11; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ca26e;
  M8((rbx + 0xf2)) = (u8)((u8)0x0u);
  goto L_1801ca126;
L_1801ca26e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ca126;
  { u8 a_ = M8((rbx + 0xf0)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ca1dd;
  { u8 a_ = M8((rbx + 0xf1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ca126;
  { u8 a_ = M8((rbx + 0xf2)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ca126;
  xmm1 = _mm_load_ss(MF((rbx + 0x5c)));
  r11 = (rsp + 0x50);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x44))));
  rax = rdi;
  rbx = M64((r11 + 0x30));
  xmm0 = _mm_load_ss(MF((r14)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rbp = M64((r11 + 0x38));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  rsi = M64((r11 + 0x40));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  _mm_store_ss(MF((r14)), xmm0);
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801c9fe0)

// FUNCTION: MAIN 0x1801ca2f0
extern "C" __declspec(safebuffers) void FUN_1801ca2f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rdx);
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x38ull;
  rdx = (rsp + 0x68);
  rbx = r9;
  r14 = r8;
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((r14)) = (u32)((u32)rax);
  M32((rbx)) = (u32)((u32)rax);
  rax = (s64)(s32)M32((rsi + 0x64));
  _mm_store_ss(MF((rsp + 0x78)), xmm0);
  rdx = (rax + rax * 4);
  rax = (u64)ext::DAT_18079bf00;
  rax = (u32)(M32((rax + rdx * 4)));
  rdx = M64((rsp + 0x68));
  M32((rsp + 0x7c)) = (u32)((u32)rax);
L_1801ca341:;
  rax = (rsp + 0x70);
  rcx = rsi;
  r9 = (rsp + 0x60);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (rsp + 0x78);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  rdi = rax;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((r14))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801ca371;
  _mm_store_ss(MF((r14)), xmm0);
L_1801ca371:;
  xmm0 = _mm_load_ss(MF((rsp + 0x70)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx))));
  _mm_store_ss(MF((rbx)), xmm0);
  rcx = (u32)(M16((rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ca3ae;
  xmm0 = _mm_load_ss(MF((rsi + 0x60)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsi + 0x48))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx))));
  _mm_store_ss(MF((rbx)), xmm0);
  rcx = (u32)(M16((rdi)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  rdx = (rdi + rax * 2);
  goto L_1801ca341;
L_1801ca3ae:;
  rsp = rsp + (u64)0x38ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801ca2f0)

// FUNCTION: MAIN 0x1801ca3c0
extern "C" __declspec(safebuffers) void FUN_1801ca3c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  rdi = rcx;
  rcx = M64((u64)ext::DAT_18079bef8);
  M64((rsp + 0x50)) = (u64)(rbx);
  M64((rsp + 0x58)) = (u64)(rbp);
  M64((rsp + 0x60)) = (u64)(rsi);
  rsi = r8;
  M64((rsp + 0x68)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  rbp = (u32)((u32)0xff00u);
  r14 = (u32)((u32)0x8000u);
L_1801ca410:;
  r9 = (u32)(M16((rbx)));
  rdx = (u32)((u16)r9);
  { u16 a_ = (u16)rdx; u8 c_ = 15; u16 r_ = (u16)(a_ >> c_); rdx = (rdx & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ca46d;
  r9 = (r9 & ~0xffffull) | (u16)((u16)r9 & (u16)rbp);
  { u16 a_ = (u16)r9, b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ca4a0;
  { u8 a_ = M8((rdi)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  r14 = M64((rsp + 0x68));
  rsi = M64((rsp + 0x60));
  rbp = M64((rsp + 0x58));
  rbx = M64((rsp + 0x50));
  if (zf) goto L_1801ca45f;
  xmm1 = _mm_load_ss(MF((rdi + 0x50)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a84)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0x60))));
  xmm7 = _mm_add_ss(xmm7, xmm1);
L_1801ca45f:;
  xmm0 = xmm7;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801ca46d:;
  xmm6 = _mm_load_ss(MF((rdi + 0x58)));
  rdx = (u32)((u16)r9);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rsi))));
  rcx = M64((u64)ext::DAT_1807a8b30);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rdi + 0x60))));
  { u64 v_ = LIFT_CALL(ext::FUN_1803dbec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_max_ss(xmm0, xmm7);
  xmm7 = xmm0;
L_1801ca4a0:;
  rcx = (u32)(M16((rbx)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  rbx = (rbx + rax * 2);
  goto L_1801ca410;
}
LIFT_STUB(FUN_1801ca3c0)

// FUNCTION: MAIN 0x1801ca4c0
extern "C" __declspec(safebuffers) void FUN_1801ca4c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  rcx = M64((u64)ext::DAT_18079bef8);
  rsi = r8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  rbp = (u32)((u32)0xff00u);
  r14 = (u32)((u32)0x8000u);
L_1801ca510:;
  r9 = (u32)(M16((rbx)));
  rdx = (u32)((u16)r9);
  { u16 a_ = (u16)rdx; u8 c_ = 15; u16 r_ = (u16)(a_ >> c_); rdx = (rdx & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ca561;
  r9 = (r9 & ~0xffffull) | (u16)((u16)r9 & (u16)rbp);
  { u16 a_ = (u16)r9, b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ca59f;
  xmm1 = _mm_load_ss(MF((rdi + 0x5c)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0x44))));
  rbx = M64((rsp + 0x50));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  xmm7 = _mm_sub_ss(xmm7, xmm1);
  rdi = M64((rsp + 0x68));
  xmm0 = xmm7;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x40ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
L_1801ca561:;
  xmm6 = _mm_load_ss(MF((rdi + 0x54)));
  rdx = (u32)((u16)r9);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rsi))));
  rcx = M64((u64)ext::DAT_1807a8b30);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rdi + 0x5c))));
  { u64 v_ = LIFT_CALL(ext::FUN_1803dbf20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x44)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x5c))));
  rcx = (u32)((s32)(s16)(u16)rax);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm7 = _mm_add_ss(xmm7, xmm0);
L_1801ca59f:;
  rcx = (u32)(M16((rbx)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  rbx = (rbx + rax * 2);
  goto L_1801ca510;
}
LIFT_STUB(FUN_1801ca4c0)

// FUNCTION: MAIN 0x1801ca6d0
extern "C" __declspec(safebuffers) void FUN_1801ca6d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x40ull;
  rsi = rcx;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  rcx = (u32)((u32)rdx);
  r14 = r8;
  rbp = (u32)((u32)rdx);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c97e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)0x1u);
  { u32 a_ = (u32)rax, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801ca723;
  r9 = (u32)((rax - 0x1));
L_1801ca710:;
  rdi = (u32)((rdi + rdi * 4));
  rdi = (u32)((u32)rdi + (u32)rdi);
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_1801ca710;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ca7ac;
L_1801ca723:;
  M64((rsp + 0x50)) = (u64)(rbx);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
L_1801ca730:;
  rcx = M64((u64)ext::DAT_18079bef8);
  rax = (u32)((u32)rbp);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rdi; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  rdx = (u32)((u32)0x1u);
  rbx = (s64)(s32)(u32)rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rsi + 0x54)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((r14))));
  rcx = M64((u64)ext::DAT_1807a8b30);
  rdx = (u32)(M16((rax + rbx * 2)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rsi + 0x5c))));
  { u64 v_ = LIFT_CALL(ext::FUN_1803dbf20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x5c)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsi + 0x44))));
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((u32)0x66666667u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rdi; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rbx = (u32)((u32)rbx * (u32)rdi);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  rdi = (u32)((u32)rdx);
  { u32 a_ = (u32)rdi; u8 c_ = 2; u32 r_ = (u32)((s32)a_ >> c_); rdi = (u32)(r_); }
  rax = (u32)((u32)rdi);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  rbp = (u32)((u32)rbp - (u32)rbx);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm7 = _mm_add_ss(xmm7, xmm0);
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rdi = (u32)(r_); }
  if (!zf) goto L_1801ca730;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rbx = M64((rsp + 0x50));
L_1801ca7ac:;
  xmm1 = _mm_load_ss(MF((rsi + 0x5c)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rsi + 0x44))));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rdi = M64((rsp + 0x68));
  xmm7 = _mm_sub_ss(xmm7, xmm1);
  xmm0 = xmm7;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x40ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801ca6d0)

// FUNCTION: MAIN 0x1801ca7e0
extern "C" __declspec(safebuffers) void FUN_1801ca7e0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)0xfffffffffffffffull;
  { u64 a_ = r8, b_ = rax; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801ca7fa;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1801ca7fa:;
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r8 = r_; }
  { u64 a_ = r8, b_ = (u64)0x1000ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801ca843;
  { u8 a_ = (u8)rdx, b_ = (u8)0x1fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ca813;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1801ca813:;
  rax = M64((rdx - 0x8));
  { u64 a_ = rax, b_ = rdx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801ca823;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1801ca823:;
  rdx = rdx - rax;
  { u64 a_ = rdx, b_ = (u64)0x8ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1801ca833;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1801ca833:;
  { u64 a_ = rdx, b_ = (u64)0x27ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801ca840;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1801ca840:;
  rdx = rax;
L_1801ca843:;
  rcx = rdx;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be0b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801ca7e0)

// FUNCTION: MAIN 0x1801ca850
extern "C" __declspec(safebuffers) void FUN_1801ca850_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xa0ull;
  _mm_storeu_ps(MF((rax - 0x48)), xmm6);
  _mm_storeu_ps(MF((rax - 0x58)), xmm7);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x70)) = (u64)(rax);
  M64((rsp + 0x68)) = (u64)(r8);
  r9 = (rcx + 0x98);
  M64((rsp + 0x60)) = (u64)(rdx);
  r8 = (rcx + 0x94);
  rdx = M64((rcx + 0x18));
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ca2f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rsi = (rdi + 0x80);
  rax = M64((rdi + 0x18));
  M64((rsi)) = (u64)(rax);
  if (zf) goto L_1801ca8bd;
  rax = M64((rdi + 0x28));
  goto L_1801ca8bf;
L_1801ca8bd:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_1801ca8bf:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  r14 = (rdi + 0x90);
  xmm2 = _mm_load_ss(MF((rdi + 0x38)));
  M64((rdi + 0x88)) = (u64)(rax);
  rax = (u32)(M32((rdi + 0x30)));
  M32((r14)) = (u32)((u32)rax);
  rax = (u32)(M32((rdi + 0x40)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ca8f7;
  xmm0 = _mm_load_ss(MF((rdi + 0x94)));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm2 = _mm_sub_ss(xmm2, xmm0);
L_1801ca8f7:;
  _mm_store_ss(MF((rdi + 0xa4)), xmm2);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ca91a;
  xmm0 = _mm_load_ss(MF((rdi + 0x98)));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rdi + 0x3c)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  goto L_1801ca91f;
L_1801ca91a:;
  xmm1 = _mm_load_ss(MF((rdi + 0x3c)));
L_1801ca91f:;
  _mm_store_ss(MF((rdi + 0xa8)), xmm1);
  { u32 a_ = M32((u64)ext::DAT_180b6ac48), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ca940;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  _mm_store_ss(MF((rdi + 0xa8)), xmm1);
L_1801ca940:;
  rax = (u32)(M32((rdi + 0xa8)));
  rdx = (u32)((u32)0x80808080u);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)0x21u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180678078));
  M32((rdi + 0xb0)) = (u32)((u32)rax);
  rax = (s64)(s32)M32((rdi + 0x64));
  _mm_store_ss(MF((rdi + 0xac)), xmm2);
  M32((rsp + 0x50)) = (u32)((u32)0x3f800000u);
  rcx = (rax + rax * 4);
  rax = (u64)ext::DAT_18079bf00;
  rbx = (u32)(M32((rax + rcx * 4)));
  rax = (u32)(M32((u64)ext::DAT_180af757c));
  rcx = M64((u64)ext::DAT_1807a8b30);
  M32((rsp + 0x58)) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_1807a8bd8));
  M32((rsp + 0x5c)) = (u32)((u32)rax);
  rax = M64((rsp + 0x58));
  M64((rsp + 0x48)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  M32((rsp + 0x38)) = (u32)((u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)0x7u);
  _mm_store_ss(MF((rsp + 0x28)), xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm3);
  M32((rsp + 0x54)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803dae00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x78));
  rax = M64((u64)ext::DAT_1807a8b30);
  M64((rax + 0xb4)) = (u64)(rcx);
  rcx = M64((u64)ext::DAT_1807a8b30);
  { u64 v_ = LIFT_CALL(ext::FUN_1803dbe70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8b30);
  rdx = (u32)((u32)rbx);
  M32((rax + 0xac)) = (u32)((u32)0x9u);
  xmm0 = _mm_load_ss(MF((rdi + 0x54)));
  rax = M64((u64)ext::DAT_1807a8b30);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x5c))));
  _mm_store_ss(MF((rax + 0xa4)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0x58)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0x60))));
  rax = M64((u64)ext::DAT_1807a8b30);
  _mm_store_ss(MF((rax + 0xa8)), xmm1);
  rcx = M64((u64)ext::DAT_1807a8b30);
  { u64 v_ = LIFT_CALL(ext::FUN_1803db7e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi + 0x6c)));
  rcx = M64((u64)ext::DAT_1807a8b30);
  { u64 v_ = LIFT_CALL(ext::FUN_1803dbe40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi + 0x70)));
  rcx = M64((u64)ext::DAT_1807a8b30);
  { u64 v_ = LIFT_CALL(ext::FUN_1803dbe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8b30);
  r8 = r14;
  rcx = (u32)(M32((rdi + 0x74)));
  rdx = rsi;
  M32((rax + 0xb0)) = (u32)((u32)rcx);
  rcx = rdi;
  xmm1 = _mm_load_ss(MF((rdi + 0xa8)));
  xmm0 = _mm_load_ss(MF((rdi + 0xa4)));
  _mm_store_ss(MF((rdi + 0xe0)), xmm0);
  _mm_store_ss(MF((rdi + 0xe8)), xmm1);
  _mm_store_ss(MF((rdi + 0xe4)), xmm0);
  _mm_store_ss(MF((rdi + 0xec)), xmm1);
  rax = M64((rdi + 0x88));
  r9 = M64((rdi + 0x8));
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  r12 = (u64)ext::DAT_18079bf00;
  M64((rdi + 0x88)) = (u64)(rax);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rbp = (rbp & ~0xffull) | (u8)((u8)0x1u);
  rbx = (u32)((u32)0xff00u);
  r13 = (u32)((u32)0xb700u);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
L_1801caaf0:;
  rcx = M64((rsi));
  rax = (u32)(M16((rcx)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rbx);
  { u16 a_ = (u16)rax, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cab6a;
  rbx = (u32)(M16((rcx + 0x2)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cab1e;
  { u32 a_ = (u32)rbx, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cab65;
  goto L_1801cab40;
L_1801cab1e:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  { u32 a_ = (u32)rbx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cab65;
  { u32 a_ = (u32)rbx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cab40;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rax + 0x20c)), b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801cab65;
L_1801cab40:;
  rax = M64((rdi + 0x88));
  r8 = r14;
  r9 = M64((rdi + 0x8));
  rdx = rsi;
  rcx = rdi;
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x88)) = (u64)(rax);
L_1801cab65:;
  rbx = (u32)((u32)0xff00u);
L_1801cab6a:;
  rcx = M64((rsi));
  rdx = (u32)((u32)0xba00u);
  rax = (u32)(M16((rcx)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rbx);
  { u16 a_ = (u16)rax, b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801caba9;
  { u16 a_ = M16((rcx + 0x2)), b_ = (u16)0x4u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801caba9;
  rax = M64((rdi + 0x88));
  r8 = r14;
  r9 = M64((rdi + 0x8));
  rdx = rsi;
  rcx = rdi;
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc960, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x88)) = (u64)(rax);
L_1801caba9:;
  rcx = M64((rsi));
  rdx = (u32)((u32)0xbc00u);
  rax = (u32)(M16((rcx)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rbx);
  { u16 a_ = (u16)rax, b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cac1b;
  rbx = (u32)(M16((rcx + 0x2)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if (zf) goto L_1801cabec;
  if ((zf | (sf != of))) goto L_1801cabf1;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801cabe7;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1801cabf1;
  { u32 a_ = (u32)rbx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cabf1;
  goto L_1801cac16;
L_1801cabe7:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_1801cabef;
L_1801cabec:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
L_1801cabef:;
  if (zf) goto L_1801cac16;
L_1801cabf1:;
  rax = M64((rdi + 0x88));
  r8 = r14;
  r9 = M64((rdi + 0x8));
  rdx = rsi;
  rcx = rdi;
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x88)) = (u64)(rax);
L_1801cac16:;
  rbx = (u32)((u32)0xff00u);
L_1801cac1b:;
  rax = (u32)(M32((rdi + 0x34)));
  { u32 a_ = M32((r14)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1801caec3;
  rax = M64((rdi + 0x20));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cac39;
  { u64 a_ = M64((rsi)), b_ = rax; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801caec3;
L_1801cac39:;
  rdx = M64((rsi));
  rcx = (u32)((u32)0x8000u);
  rax = (u32)(M16((rdx)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rbx);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801caec3;
  r15 = rdx;
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cac85;
  rax = M64((rsp + 0x50));
  r9 = (rdi + 0x9c);
  M64((rsp + 0x58)) = (u64)(rax);
  r8 = (rsp + 0x58);
  rax = (rdi + 0xa0);
  rcx = rdi;
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (rbp & ~0xffull) | (u8)((u8)rbp ^ (u8)rbp);
L_1801cac85:;
  r8 = M64((rsi));
  rcx = (u32)(M16((r8)));
  rax = (u32)((u16)rcx);
  { u16 a_ = (u16)rax; u8 c_ = 15; u16 r_ = (u16)(a_ >> c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cae1f;
  rax = (u32)((u16)rcx);
  rdx = (u32)((u16)rcx);
  { u16 a_ = (u16)rax; u8 c_ = 15; u16 r_ = (u16)(a_ >> c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cad34;
  rdx = (u32)((u32)rdx & (u32)rbx);
  { u32 a_ = (u32)rdx, b_ = (u32)0xb000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cad19;
  { u32 a_ = (u32)rdx, b_ = (u32)0xb200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cad01;
  { u32 a_ = (u32)rdx, b_ = (u32)0xb300u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cacec;
  { u32 a_ = (u32)rdx, b_ = (u32)0xb600u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cad34;
  rax = (s64)(s32)M32((rdi + 0x64));
  rcx = (rax + rax * 4);
  rax = (u32)(M16((r8 + 0x2)));
  rcx = rcx + rax;
  rax = (u32)(M32((r12 + rcx * 4)));
  M32((rsp + 0x54)) = (u32)((u32)rax);
  goto L_1801cadd9;
L_1801cacec:;
  rax = (s64)(s32)M32((rdi + 0x64));
  rcx = (rax + rax * 4);
  rax = (u32)(M32((r12 + rcx * 4)));
  M32((rsp + 0x54)) = (u32)((u32)rax);
  goto L_1801cadd9;
L_1801cad01:;
  rcx = (u32)(M16((r8 + 0x2)));
  rax = (u32)(M16((r8 + 0x4)));
  { u32 a_ = (u32)rcx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx | (u32)rax);
  M32((rsp + 0x54)) = (u32)((u32)rcx);
  goto L_1801cadd9;
L_1801cad19:;
  rax = (u32)(M16((r8 + 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  goto L_1801cadd9;
L_1801cad34:;
  rcx = (u32)((u32)rcx & (u32)rbx);
  { u32 a_ = (u32)rcx, b_ = (u32)0x9300u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cadcc;
  { u32 a_ = (u32)rcx, b_ = (u32)0x9400u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cad8f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x9500u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cad80;
  { u32 a_ = (u32)rcx, b_ = (u32)0xa800u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cad71;
  { u32 a_ = (u32)rcx, b_ = (u32)0xb900u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cadd9;
  rdx = (rsp + 0x50);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cb870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801cadd9;
L_1801cad71:;
  rdx = (rsp + 0x50);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cb7c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801cadd9;
L_1801cad80:;
  rdx = (rsp + 0x50);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cb930, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801cadd9;
L_1801cad8f:;
  rax = (u32)(M32((rdi + 0x34)));
  rcx = rdi;
  rax = (u32)((u32)rax - M32((r14)));
  xmm2 = _mm_load_ss(MF((rdi + 0xb0)));
  xmm1 = _mm_load_ss(MF((rdi + 0xac)));
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rax = (rsp + 0x50);
  M64((rsp + 0x20)) = (u64)(rax);
  rax = M64((u64)ext::DAT_18079bef8);
  r9 = (u32)(M16((rax + 0x2de)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801cb240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801cadd9;
L_1801cadcc:;
  rdx = (rsp + 0x50);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cba00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801cadd9:;
  rax = M64((rsi));
  rcx = (u32)(M16((rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cae67;
  xmm1 = _mm_load_ss(MF((rdi + 0xa0)));
  rbp = (rbp & ~0xffull) | (u8)((u8)0x1u);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0xb0))));
  xmm0 = _mm_load_ss(MF((rdi + 0x48)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x60))));
  rax = (u32)(M32((rdi + 0xa4)));
  M32((rdi + 0xac)) = (u32)((u32)rax);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0xb0)), xmm1);
  goto L_1801cae67;
L_1801cae1f:;
  rax = (u32)(M32((rdi + 0x34)));
  rcx = rdi;
  rax = (u32)((u32)rax - M32((r14)));
  r9 = M64((rdi + 0x8));
  xmm2 = _mm_load_ss(MF((rdi + 0xb0)));
  xmm1 = _mm_load_ss(MF((rdi + 0xac)));
  M32((rsp + 0x38)) = (u32)((u32)rax);
  rax = (rsp + 0x50);
  M64((rsp + 0x30)) = (u64)(rax);
  rax = M64((rdi + 0x88));
  M64((rsp + 0x28)) = (u64)(rax);
  M64((rsp + 0x20)) = (u64)(r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801cb0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x88)) = (u64)(rax);
L_1801cae67:;
  rdx = M64((rsi));
  r8 = (rsp + 0x50);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801cae7e;
  if (zf) goto L_1801cae9c;
L_1801cae7e:;
  xmm1 = _mm_load_ss(MF((rdi + 0x44)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0x5c))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0xac))));
  _mm_store_ss(MF((rdi + 0xac)), xmm1);
L_1801cae9c:;
  rcx = M64((rsi));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  M32((r14)) = (u32)(M32((r14)) + (u32)rax);
  rax = M64((rsi));
  rcx = (u32)(M16((rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  rax = rax + rax;
  M64((rsi)) = (u64)(M64((rsi)) + rax);
  goto L_1801caaf0;
L_1801caec3:;
  rcx = M64((u64)ext::DAT_1807a8b30);
  { u64 v_ = LIFT_CALL(ext::FUN_1803db7f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801caf50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x60));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801caee9;
  rax = (u32)(M32((rdi + 0x94)));
  M32((rcx)) = (u32)((u32)rax);
L_1801caee9:;
  rcx = M64((rsp + 0x68));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801caefb;
  rax = (u32)(M32((rdi + 0x98)));
  M32((rcx)) = (u32)((u32)rax);
L_1801caefb:;
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801caf11;
  rcx = (u32)(M16((r15)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801caf11;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_1801caf13;
L_1801caf11:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_1801caf13:;
  rcx = M64((rsp + 0x70));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0xa0);
  rbx = M64((r11 + 0x58));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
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
LIFT_STUB(FUN_1801ca850)

// FUNCTION: MAIN 0x1801caf50
extern "C" __declspec(safebuffers) void FUN_1801caf50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xe0ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0xd0)) = (u64)(rax);
  rax = (u32)(M32((rcx)));
  rdi = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cb0a9;
  xmm2 = _mm_load_ss(MF((rcx + 0x74)));
  xmm3 = _mm_load_ss(MF((rcx + 0xb8)));
  xmm4 = _mm_load_ss(MF((rcx + 0xb4)));
  xmm1 = xmm3;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rcx + 0xc0))));
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180679980));
  M64((r11 + 0x10)) = (u64)(rbx);
  _mm_store_ss(MF((r11 - 0x58)), xmm4);
  _mm_store_ss(MF((r11 - 0x48)), xmm4);
  xmm4 = _mm_add_ss(xmm4, _mm_load_ss(MF((rcx + 0xbc))));
  rcx = M64((u64)ext::DAT_18079ba28);
  M64((r11 + 0x18)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M16((r11 - 0x68)) = (u16)((u16)rsi);
  M32((rsp + 0x7c)) = (u32)((u32)rsi);
  M32((r11 - 0x64)) = (u32)((u32)rsi);
  rdx = (u32)((rsi + 0x1d));
  _mm_store_ss(MF((r11 - 0x54)), xmm1);
  _mm_store_ss(MF((r11 - 0x34)), xmm1);
  _mm_store_ss(MF((r11 - 0x50)), xmm2);
  _mm_store_ss(MF((r11 - 0x44)), xmm3);
  _mm_store_ss(MF((r11 - 0x40)), xmm2);
  _mm_store_ss(MF((r11 - 0x38)), xmm4);
  _mm_store_ss(MF((r11 - 0x30)), xmm2);
  _mm_store_ss(MF((r11 - 0x28)), xmm4);
  _mm_store_ss(MF((r11 - 0x24)), xmm3);
  _mm_store_ss(MF((r11 - 0x20)), xmm2);
  M32((r11 - 0x4c)) = (u32)((u32)0x3f800000u);
  M32((r11 - 0x3c)) = (u32)((u32)0x3f800000u);
  M32((r11 - 0x2c)) = (u32)((u32)0x3f800000u);
  M32((r11 - 0x1c)) = (u32)((u32)0x3f800000u);
  M32((rsp + 0x50)) = (u32)((u32)0x1u);
  _mm_storeu_ps(MF((rsp + 0x54)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b86d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rdi + 0x70)));
  rbx = rax;
  rdx = (u32)(M32((rdi + 0x6c)));
  rcx = M64((u64)ext::DAT_1807a8b30);
  { u64 v_ = LIFT_CALL(ext::FUN_1803dc060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rdi + 0x6c)));
  r8 = (u32)((rsi + 0x1));
  M64((rsp + 0x48)) = (u64)(rsi);
  r9 = rbx;
  M64((rsp + 0x40)) = (u64)(rsi);
  rdx = (u32)((u32)0x80783c3cu);
  M64((rsp + 0x38)) = (u64)(rsi);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rax = (rsp + 0x50);
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  rcx = (rsp + 0x90);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e8d00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x100));
  rbx = M64((rsp + 0xf8));
L_1801cb0a9:;
  rcx = M64((rsp + 0xd0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0xe0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801caf50)

// FUNCTION: MAIN 0x1801cb0d0
extern "C" __declspec(safebuffers) void FUN_1801cb0d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rdi = M64((rsp + 0x98));
  rbx = rcx;
  rbp = M64((rsp + 0xa0));
  rsi = M64((rsp + 0x90));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  xmm6 = xmm2;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm8);
  xmm8 = xmm1;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cb159;
  rax = (u32)(M16((rdi)));
  rdx = (r9 + rax * 2);
  { u64 a_ = rsi, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cb159;
  rax = (u32)(M32((rsp + 0xa8)));
  r9 = rsi;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M64((rsp + 0x28)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801cb400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rdi + 0x4)));
  rax = (u32)((u32)0xffffu);
  rdi = rdi + (u64)0x6ull;
  rcx = (rdi + rcx * 2);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u16 a_ = M16((rcx)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rdi = !zf ? rcx : rdi;
L_1801cb159:;
  { u8 a_ = M8((rbx)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cb174;
  xmm0 = _mm_load_ss(MF((rbx + 0x50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a84)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x60))));
  xmm6 = _mm_add_ss(xmm6, xmm0);
L_1801cb174:;
  { u8 a_ = M8((rbx)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cb1b9;
  r8 = rbp;
  rdx = rsi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm1 = _mm_load_ss(MF((rbx + 0xa0)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  if (zf) goto L_1801cb1ae;
  xmm0 = _mm_load_ss(MF((rbx + 0x50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a84)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x60))));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
L_1801cb1ae:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = _mm_max_ss(xmm0, xmm1);
  xmm6 = _mm_add_ss(xmm6, xmm0);
L_1801cb1b9:;
  rdx = (u32)(M32((rbp + 0x4)));
  rcx = M64((u64)ext::DAT_1807a8b30);
  { u64 v_ = LIFT_CALL(ext::FUN_1803db7e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x54)));
  xmm3 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbp))));
  xmm2 = xmm8;
  rcx = M64((u64)ext::DAT_1807a8b30);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x5c))));
  _mm_store_ss(MF((rcx + 0xa4)), xmm0);
  xmm1 = _mm_load_ss(MF((rbx + 0x58)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbp))));
  rcx = M64((u64)ext::DAT_1807a8b30);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x60))));
  _mm_store_ss(MF((rcx + 0xa8)), xmm1);
  rdx = (u32)(M16((rsi)));
  rcx = M64((u64)ext::DAT_1807a8b30);
  { u64 v_ = LIFT_CALL(ext::FUN_1803db3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x70));
  rax = rdi;
  rbp = M64((rsp + 0x78));
  rsi = M64((rsp + 0x80));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801cb0d0)

// FUNCTION: MAIN 0x1801cb240
extern "C" __declspec(safebuffers) void FUN_1801cb240_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x70ull;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rsi = rcx;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)r9);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm8);
  rbx = (u32)((u16)r9);
  xmm8 = xmm2;
  xmm6 = xmm1;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  r12 = rax;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8ae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)(M32((rsp + 0xc8)));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r15 = rax;
  { u32 a_ = (u32)r14, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_1801cb381;
  M64((rsp + 0xa0)) = (u64)(rbp);
  rax = (u32)((u32)0x8000u);
  rbp = M64((rsp + 0xc0));
  M64((rsp + 0xa8)) = (u64)(r13);
  r13 = (u32)((u32)0xff00u);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
L_1801cb2d0:;
  rdx = (u32)(M16((rdi)));
  rcx = (u32)((u16)rdx);
  { u16 a_ = (u16)rcx; u8 c_ = 15; u16 r_ = (u16)(a_ >> c_); rcx = (rcx & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cb2ee;
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx & (u16)r13);
  { u16 a_ = (u16)rdx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cb36c;
  goto L_1801cb31b;
L_1801cb2ee:;
  rax = (u32)((u32)r14);
  r9 = r12;
  rax = (u32)((u32)rax - (u32)rbx);
  xmm2 = xmm8;
  M32((rsp + 0x38)) = (u32)((u32)rax);
  xmm1 = xmm6;
  M64((rsp + 0x30)) = (u64)(rbp);
  rcx = rsi;
  M64((rsp + 0x28)) = (u64)(r15);
  M64((rsp + 0x20)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801cb0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = rax;
L_1801cb31b:;
  r8 = rbp;
  rdx = rdi;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801cb330;
  if (zf) goto L_1801cb342;
L_1801cb330:;
  xmm1 = _mm_load_ss(MF((rsi + 0x5c)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rsi + 0x44))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm6 = _mm_add_ss(xmm6, xmm1);
L_1801cb342:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rdi)));
  rax = (u32)((u16)rax);
  rbx = (u32)((u32)rbx + (u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  rdi = (rdi + rax * 2);
  rax = (u32)((u32)0x8000u);
  { u32 a_ = (u32)rbx, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801cb2d0;
L_1801cb36c:;
  r13 = M64((rsp + 0xa8));
  rbp = M64((rsp + 0xa0));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
L_1801cb381:;
  rbx = M64((rsp + 0xb0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x70ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801cb240)

// FUNCTION: MAIN 0x1801cb400
extern "C" __declspec(safebuffers) void FUN_1801cb400_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x70ull;
  rdi = M64((rsp + 0xc0));
  r14 = r9;
  r13 = M64((rsp + 0xc8));
  rdx = r14;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  r8 = r13;
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  rsi = rcx;
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  xmm8 = xmm1;
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  xmm9 = xmm2;
  M64((rax + 0x8)) = (u64)(r12);
  r12 = (u32)(M16((rdi + 0x2)));
  M64((rax + 0x10)) = (u64)(r15);
  r9 = (u32)((u16)r12);
  r15 = (u32)(M16((rdi + 0x4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rdi;
  rcx = rsi;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbcd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rsp + 0xd0)));
  xmm7 = xmm0;
  rcx = (u32)((u32)r12 * (u32)0x64u);
  rdx = (u32)((u32)rdx + (u32)0x63u);
  rbx = (u32)((u16)r15);
  { u32 a_ = (u32)rdx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801cb48e;
  rbp = (u32)((u32)rbx);
  goto L_1801cb498;
L_1801cb48e:;
  rax = (u32)((u32)rbx);
  rax = (u32)((u32)rax * (u32)rdx);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  rbp = (u32)((u32)rax);
L_1801cb498:;
  rdx = (u32)(M32((r13 + 0x4)));
  rdi = rdi + (u64)0x6ull;
  rcx = M64((u64)ext::DAT_1807a8b30);
  { u64 v_ = LIFT_CALL(ext::FUN_1803db7e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8b30);
  { u16 a_ = (u16)r12, b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)(M32((rsi + 0x5c)));
  r15 = M64((rsp + 0xa8));
  r12 = M64((rsp + 0xa0));
  M32((rcx + 0xa4)) = (u32)((u32)rdx);
  rcx = M64((u64)ext::DAT_1807a8b30);
  rdx = (u32)(M32((rsi + 0x60)));
  rbp = (s64)(s32)(u32)rbp;
  M32((rcx + 0xa8)) = (u32)((u32)rdx);
  if (!zf) goto L_1801cb5e5;
  { u64 a_ = rbp, b_ = rbp; u64 r_ = (u64)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((zf | (sf != of))) goto L_1801cb6e4;
  xmm2 = _mm_load_ss(MF((rsi + 0x5c)));
  rdi = rdi - r14;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
L_1801cb510:;
  xmm6 = _mm_load_ss(MF((r13)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rsi + 0x54))));
  rdx = (u32)(M16((r14)));
  rcx = M64((u64)ext::DAT_1807a8b30);
  xmm6 = _mm_mul_ss(xmm6, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_1803dbf20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rdi + r14)));
  rcx = (u32)((s32)(s16)(u16)rax);
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = M64((u64)ext::DAT_1807a8b30);
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  xmm7 = _mm_mul_ss(xmm7, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803dbf20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rdi + r14)));
  xmm3 = xmm9;
  rcx = (u32)((s32)(s16)(u16)rax);
  xmm7 = _mm_mul_ss(xmm7, xmm10);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = M64((u64)ext::DAT_1807a8b30);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsi + 0x5c))));
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  xmm7 = _mm_sub_ss(xmm7, xmm0);
  xmm7 = _mm_add_ss(xmm7, xmm8);
  xmm2 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_1803db3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((r13)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rsi + 0x54))));
  rdx = (u32)(M16((r14)));
  rcx = M64((u64)ext::DAT_1807a8b30);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rsi + 0x5c))));
  { u64 v_ = LIFT_CALL(ext::FUN_1803dbf20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x5c)));
  r14 = r14 + (u64)0x2ull;
  rcx = (u32)((s32)(s16)(u16)rax);
  xmm0 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsi + 0x44))));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm8 = _mm_add_ss(xmm8, xmm0);
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_1801cb510;
  xmm10 = _mm_loadu_ps(MF((rsp + 0x20)));
  goto L_1801cb6e4;
L_1801cb5e5:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801cb66f;
  rax = (u32)((rbx + 0x1));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_sub_ss(xmm6, xmm7);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = _mm_div_ss(xmm6, xmm0);
  xmm8 = _mm_add_ss(xmm8, xmm6);
  { u64 a_ = rbp, b_ = rbp; u64 r_ = (u64)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((zf | (sf != of))) goto L_1801cb6e4;
L_1801cb610:;
  rdx = (u32)(M16((rdi + rbx * 2)));
  xmm3 = xmm9;
  rcx = M64((u64)ext::DAT_1807a8b30);
  xmm2 = xmm8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803db3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rdi + rbx * 2)));
  rcx = M64((u64)ext::DAT_1807a8b30);
  { u64 v_ = LIFT_CALL(ext::FUN_1803dbf20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x5c)));
  rbx = rbx + 1;
  rcx = (u32)((s32)(s16)(u16)rax);
  xmm1 = xmm2;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0x4c))));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_mul_ss(xmm1, xmm0);
  xmm2 = _mm_add_ss(xmm2, xmm1);
  xmm2 = _mm_add_ss(xmm2, xmm8);
  xmm8 = xmm2;
  xmm8 = _mm_add_ss(xmm8, xmm6);
  { u64 a_ = rbx, b_ = rbp; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_1801cb610;
  goto L_1801cb6e4;
L_1801cb66f:;
  xmm7 = _mm_sub_ss(xmm7, xmm6);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm8 = _mm_sub_ss(xmm8, xmm7);
  { u64 a_ = rbp, b_ = rbp; u64 r_ = (u64)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((zf | (sf != of))) goto L_1801cb6e4;
L_1801cb690:;
  rdx = (u32)(M16((rdi + rbx * 2)));
  xmm3 = xmm9;
  rcx = M64((u64)ext::DAT_1807a8b30);
  xmm2 = xmm8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803db3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rdi + rbx * 2)));
  rcx = M64((u64)ext::DAT_1807a8b30);
  { u64 v_ = LIFT_CALL(ext::FUN_1803dbf20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x5c)));
  rbx = rbx + 1;
  rcx = (u32)((s32)(s16)(u16)rax);
  xmm1 = xmm2;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0x4c))));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_mul_ss(xmm1, xmm0);
  xmm2 = _mm_add_ss(xmm2, xmm1);
  xmm8 = _mm_add_ss(xmm8, xmm2);
  { u64 a_ = rbx, b_ = rbp; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_1801cb690;
L_1801cb6e4:;
  rbx = M64((rsp + 0xb0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x70ull;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801cb400)

// FUNCTION: MAIN 0x1801cb7c0
extern "C" __declspec(safebuffers) void FUN_1801cb7c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = M64((rcx + 0x80));
  rdx = (u32)(M16((rax + 0x2)));
  rax = (u32)((s32)(s16)M16((rcx + 0x68)));
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cb863;
  { u8 a_ = M8((rcx)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm2 = _mm_load_ss(MF((rcx + 0xac)));
  xmm1 = _mm_load_ss(MF((rcx + 0xb0)));
  if (zf) goto L_1801cb802;
  xmm0 = _mm_load_ss(MF((rcx + 0x50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a84)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rcx + 0x60))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
L_1801cb802:;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((u64)ext::DAT_1807a8a18)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675ae8)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_div_ss(xmm2, xmm0);
  _mm_store_ss(MF((rcx + 0xb4)), xmm2);
  { u32 a_ = M32((u64)ext::DAT_180b6ac48), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cb834;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679964)));
  goto L_1801cb83c;
L_1801cb834:;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067996c)));
L_1801cb83c:;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679968)));
  M32((rcx)) = (u32)(M32((rcx)) | (u32)0x2u);
  M32((rcx + 0xbc)) = (u32)((u32)0x42080000u);
  M32((rcx + 0xc0)) = (u32)((u32)0x42080000u);
  _mm_store_ss(MF((rcx + 0xb8)), xmm1);
L_1801cb863:;
  LIFT_RET
}
LIFT_STUB(FUN_1801cb7c0)

// FUNCTION: MAIN 0x1801cba00
extern "C" __declspec(safebuffers) void FUN_1801cba00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x50ull;
  rax = M64((rcx + 0x80));
  rbp = rcx;
  r12 = (u32)(M32((rcx + 0x90)));
  r15 = rdx;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  xmm7 = _mm_load_ss(MF((rcx + 0xb0)));
  r8 = (u32)(M16((rax + 0x2)));
  rax = M64((u64)ext::DAT_18079bef8);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm8);
  xmm8 = _mm_load_ss(MF((rcx + 0xac)));
  r14 = (u32)(M32((rax + r8 * 4 + 0x2cc)));
  rcx = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c97e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)0x1u);
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801cba7b;
  rcx = (u32)((rax - 0x1));
L_1801cba70:;
  rsi = (u32)((rsi + rsi * 4));
  rsi = (u32)((u32)rsi + (u32)rsi);
  { u64 a_ = rcx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rcx = r_; }
  if (!zf) goto L_1801cba70;
L_1801cba7b:;
  { u8 a_ = M8((rbp)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cba97;
  xmm0 = _mm_load_ss(MF((rbp + 0x50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a84)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbp + 0x60))));
  xmm7 = _mm_add_ss(xmm7, xmm0);
L_1801cba97:;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cbba7;
  M64((rsp + 0x70)) = (u64)(rbx);
  M64((rsp + 0x78)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
L_1801cbab0:;
  rcx = M64((u64)ext::DAT_18079bef8);
  rax = (u32)((u32)r14);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rsi; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  rdx = (u32)((u32)0x1u);
  rdi = (s64)(s32)(u32)rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x54)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r15))));
  rcx = M64((u64)ext::DAT_1807a8b30);
  rbx = (u32)(M16((rax + rdi * 2)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbp + 0x5c))));
  _mm_store_ss(MF((rcx + 0xa4)), xmm0);
  xmm1 = _mm_load_ss(MF((rbp + 0x58)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((r15))));
  rax = M64((u64)ext::DAT_1807a8b30);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbp + 0x60))));
  _mm_store_ss(MF((rax + 0xa8)), xmm1);
  rdx = (u32)(M32((r15 + 0x4)));
  rcx = M64((u64)ext::DAT_1807a8b30);
  { u64 v_ = LIFT_CALL(ext::FUN_1803db7e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8b30);
  xmm3 = xmm7;
  xmm2 = xmm8;
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803db3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rbp + 0x54)));
  rdx = (u32)((u16)rbx);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((r15))));
  rcx = M64((u64)ext::DAT_1807a8b30);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbp + 0x5c))));
  { u64 v_ = LIFT_CALL(ext::FUN_1803dbf20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x5c)));
  r12 = (u32)((u32)r12 + (u32)0x64u);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbp + 0x44))));
  rcx = (u32)((s32)(s16)(u16)rax);
  rdi = (u32)((u32)rdi * (u32)rsi);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  r14 = (u32)((u32)r14 - (u32)rdi);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm8 = _mm_add_ss(xmm8, xmm0);
  { u32 a_ = (u32)r12, b_ = M32((rbp + 0x34)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1801cbb98;
  rax = (u32)((u32)0x66666667u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rsi; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rsi = (u32)((u32)rdx);
  { u32 a_ = (u32)rsi; u8 c_ = 2; u32 r_ = (u32)((s32)a_ >> c_); rsi = (u32)(r_); }
  rax = (u32)((u32)rsi);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (!zf) goto L_1801cbab0;
L_1801cbb98:;
  rdi = M64((rsp + 0x78));
  rbx = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1801cbba7:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  r11 = (rsp + 0x50);
  rbp = M64((r11 + 0x30));
  rsi = M64((r11 + 0x38));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801cba00)

// FUNCTION: MAIN 0x1801cbc10
extern "C" __declspec(safebuffers) void FUN_1801cbc10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x30ull;
  rdi = rcx;
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x60)) = (u64)(rax);
  rbx = (u32)((u32)rsi);
  rbp = (u32)((u32)0xff00u);
  r14 = (u32)((u32)0x8000u);
L_1801cbc50:;
  rdx = (rsp + 0x60);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x60);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cca50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x60));
  rbx = (u32)((u32)rbx + 1);
  rdx = (u32)(M16((rcx)));
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx & (u16)rbp);
  { u16 a_ = (u16)rdx, b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cbc50;
  rbp = M64((rsp + 0x58));
  rax = (u32)((u32)rbx);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801cbc10)

// FUNCTION: MAIN 0x1801cbfc0
extern "C" __declspec(safebuffers) void FUN_1801cbfc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r8 = rcx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rcx)) = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  M64((rcx + 0x8)) = (u64)(rdx);
  r9 = (u32)((u32)0x4u);
  M64((rcx + 0x18)) = (u64)(rdx);
  M64((rcx + 0x20)) = (u64)(rdx);
  M64((rcx + 0x10)) = (u64)(rdx);
  M64((rcx + 0x28)) = (u64)(rdx);
  M64((rcx + 0x30)) = (u64)(rdx);
  M64((rcx + 0x38)) = (u64)(rdx);
  M32((rcx + 0x40)) = (u32)((u32)rdx);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac48));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  M64((r8 + 0x4c)) = (u64)((u64)0x3f000000ull);
  rax = (u32)(zf ? (u32)r9 : (u32)rax);
  M32((r8 + 0x54)) = (u32)((u32)0x3f800000u);
  M32((r8 + 0x58)) = (u32)((u32)0x3f800000u);
  M32((r8 + 0x5c)) = (u32)((u32)0x3f7ae148u);
  M64((r8 + 0x60)) = (u64)((u64)0x3f7ae148ull);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rax = (u32)((u32)rax + 1);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  _mm_store_ss(MF((r8 + 0x48)), xmm1);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((r8 + 0x44)), xmm0);
  { u32 a_ = M32((u64)ext::DAT_180b6ac48), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M32((r8 + 0x6c)) = (u32)((u32)0x7u);
  rdx = (rdx & ~0xffull) | (u8)((u8)(zf));
  M32((r8 + 0x70)) = (u32)((u32)0xffffffffu);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((r8)) = (u32)((u32)rdx);
  M16((r8 + 0x68)) = (u16)((u16)rax);
  M32((r8 + 0x74)) = (u32)((u32)0x477fff00u);
  rax = (u32)(M32((u64)ext::DAT_180af757c));
  M32((rsp + 0x8)) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_1807a8bd8));
  M32((rsp + 0xc)) = (u32)((u32)rax);
  rax = M64((rsp + 0x8));
  M64((r8 + 0x78)) = (u64)(rax);
  M16((r8 + 0xf0)) = (u16)((u16)0x0u);
  M8((r8 + 0xf2)) = (u8)((u8)0x0u);
  LIFT_RET
}
LIFT_STUB(FUN_1801cbfc0)

// FUNCTION: MAIN 0x1801cc360
extern "C" __declspec(safebuffers) void FUN_1801cc360_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  M64((r11 + 0x8)) = (u64)(rbx);
  M64((r11 + 0x10)) = (u64)(rbp);
  M64((r11 + 0x20)) = (u64)(rsi);
  M64((r11 + 0x18)) = (u64)(r8);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x30ull;
  rsi = M64((rsp + 0x80));
  rbp = r9;
  rbx = rdx;
  r14 = rcx;
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cc39f;
  rax = (u32)(M32((r8)));
  M32((r11 + 0x28)) = (u32)((u32)rax);
  goto L_1801cc3aa;
L_1801cc39f:;
  M32((rsp + 0x80)) = (u32)((u32)0x0u);
L_1801cc3aa:;
  rdi = (u32)((u32)0xbc00u);
  r12 = (u32)((u32)0xff00u);
  r13 = (u32)((u32)0xb700u);
  r15 = (u32)((u32)0xba00u);
L_1801cc3d0:;
  rcx = M64((rbx));
  rax = (u32)(M16((rcx)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)r12);
  { u16 a_ = (u16)rax, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cc445;
  rdi = (u32)(M16((rcx + 0x2)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cc3ff;
  { u32 a_ = (u32)rdi, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cc440;
  goto L_1801cc422;
L_1801cc3ff:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  { u32 a_ = (u32)rdi, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cc440;
  { u32 a_ = (u32)rdi, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cc422;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rax + 0x20c)), b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801cc440;
L_1801cc422:;
  r9 = rbp;
  M64((rsp + 0x20)) = (u64)(rsi);
  r8 = (rsp + 0x80);
  rdx = rbx;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
L_1801cc440:;
  rdi = (u32)((u32)0xbc00u);
L_1801cc445:;
  rdx = M64((rbx));
  rcx = (u32)(M16((rdx)));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)r12);
  { u16 a_ = (u16)rcx, b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cc47a;
  { u16 a_ = M16((rdx + 0x2)), b_ = (u16)0x4u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cc47a;
  r9 = rbp;
  M64((rsp + 0x20)) = (u64)(rsi);
  r8 = (rsp + 0x80);
  rdx = rbx;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc960, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
L_1801cc47a:;
  rcx = M64((rbx));
  rax = (u32)(M16((rcx)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)r12);
  { u16 a_ = (u16)rax, b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cc4e1;
  rdi = (u32)(M16((rcx + 0x2)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if (zf) goto L_1801cc4b9;
  if ((zf | (sf != of))) goto L_1801cc4be;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801cc4b4;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1801cc4be;
  { u32 a_ = (u32)rdi, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cc4be;
  goto L_1801cc4dc;
L_1801cc4b4:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_1801cc4bc;
L_1801cc4b9:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
L_1801cc4bc:;
  if (zf) goto L_1801cc4dc;
L_1801cc4be:;
  r9 = rbp;
  M64((rsp + 0x20)) = (u64)(rsi);
  r8 = (rsp + 0x80);
  rdx = rbx;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
L_1801cc4dc:;
  rdi = (u32)((u32)0xbc00u);
L_1801cc4e1:;
  rax = M64((rbx));
  rdx = (u32)((u32)0x8000u);
  rcx = (u32)(M16((rax)));
  rax = (u32)((u16)rcx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)r12);
  { u16 a_ = (u16)rax, b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cc53b;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801cc510;
  rax = M64((rbx));
  rcx = (u32)(M16((rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cc53b;
L_1801cc510:;
  rcx = M64((rbx));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  M32((rsp + 0x80)) = (u32)(M32((rsp + 0x80)) + (u32)rax);
  rax = M64((rbx));
  rcx = (u32)(M16((rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  rax = rax + rax;
  M64((rbx)) = (u64)(M64((rbx)) + rax);
  goto L_1801cc3d0;
L_1801cc53b:;
  r15 = M64((rsp + 0x70));
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cc54f;
  rax = (u32)(M32((rsp + 0x80)));
  M32((r15)) = (u32)((u32)rax);
L_1801cc54f:;
  rbx = M64((rsp + 0x60));
  rax = rsi;
  rsi = M64((rsp + 0x78));
  rbp = M64((rsp + 0x68));
  rsp = rsp + (u64)0x30ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801cc360)

// FUNCTION: MAIN 0x1801cc570
extern "C" __declspec(safebuffers) void FUN_1801cc570_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x20ull;
  rbx = rdx;
  rsi = (u32)((u32)0xff00u);
  rbp = (u32)((u32)0xb800u);
  r12 = (u32)((u32)0xb700u);
  rdi = (u32)((u32)0xbc00u);
  r13 = (u32)((u32)0xba00u);
  r15 = (u32)((u32)0xbb00u);
  r14 = (u32)((u32)0xbd00u);
L_1801cc5c0:;
  rcx = M64((rbx));
  rax = (u32)(M16((rcx)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rsi);
  { u16 a_ = (u16)rax, b_ = (u16)r12; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cc652;
  rdi = (u32)(M16((rcx + 0x2)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cc5f2;
  { u32 a_ = (u32)rdi, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cc64d;
  goto L_1801cc615;
L_1801cc5f2:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  { u32 a_ = (u32)rdi, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cc64d;
  { u32 a_ = (u32)rdi, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cc615;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rax + 0x20c)), b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801cc64d;
L_1801cc615:;
  rax = M64((rbx));
  rcx = (u32)(M16((rax)));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)rsi);
  { u16 a_ = (u16)rcx, b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cc64d;
L_1801cc623:;
  rcx = M64((rbx));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = (u32)(M16((rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  rax = rax + rax;
  M64((rbx)) = (u64)(M64((rbx)) + rax);
  rax = M64((rbx));
  rcx = (u32)(M16((rax)));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)rsi);
  { u16 a_ = (u16)rcx, b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cc623;
L_1801cc64d:;
  rdi = (u32)((u32)0xbc00u);
L_1801cc652:;
  rcx = M64((rbx));
  rax = (u32)(M16((rcx)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rsi);
  { u16 a_ = (u16)rax, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cc693;
  { u16 a_ = M16((rcx + 0x2)), b_ = (u16)0x4u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cc693;
L_1801cc668:;
  rcx = M64((rbx));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = (u32)(M16((rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  rax = rax + rax;
  M64((rbx)) = (u64)(M64((rbx)) + rax);
  rax = M64((rbx));
  rcx = (u32)(M16((rax)));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)rsi);
  { u16 a_ = (u16)rcx, b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cc668;
L_1801cc693:;
  rcx = M64((rbx));
  rax = (u32)(M16((rcx)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rsi);
  { u16 a_ = (u16)rax, b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cc715;
  rdi = (u32)(M16((rcx + 0x2)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if (zf) goto L_1801cc6d1;
  if ((zf | (sf != of))) goto L_1801cc6d6;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801cc6cc;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1801cc6d6;
  { u32 a_ = (u32)rdi, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cc6d6;
  goto L_1801cc710;
L_1801cc6cc:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_1801cc6d4;
L_1801cc6d1:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
L_1801cc6d4:;
  if (zf) goto L_1801cc710;
L_1801cc6d6:;
  rax = M64((rbx));
  rcx = (u32)(M16((rax)));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)rsi);
  { u16 a_ = (u16)rcx, b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cc710;
L_1801cc6e5:;
  rcx = M64((rbx));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = (u32)(M16((rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  rax = rax + rax;
  M64((rbx)) = (u64)(M64((rbx)) + rax);
  rax = M64((rbx));
  rcx = (u32)(M16((rax)));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)rsi);
  { u16 a_ = (u16)rcx, b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cc6e5;
L_1801cc710:;
  rdi = (u32)((u32)0xbc00u);
L_1801cc715:;
  rax = M64((rbx));
  rdx = (u32)((u32)0x8000u);
  rcx = (u32)(M16((rax)));
  rax = (u32)((u16)rcx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rsi);
  { u16 a_ = (u16)rax, b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cc75c;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801cc743;
  rax = M64((rbx));
  rcx = (u32)(M16((rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cc75c;
L_1801cc743:;
  rax = M64((rbx));
  rcx = (u32)(M16((rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  rax = rax + rax;
  M64((rbx)) = (u64)(M64((rbx)) + rax);
  goto L_1801cc5c0;
L_1801cc75c:;
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801cc570)

// FUNCTION: MAIN 0x1801cc780
extern "C" __declspec(safebuffers) void FUN_1801cc780_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x38ull;
  M64((rsp + 0x58)) = (u64)(rsi);
  rsi = r9;
  M64((rsp + 0x60)) = (u64)(rdi);
  r14 = r8;
  M64((rsp + 0x30)) = (u64)(r12);
  rdi = rdx;
  M64((rsp + 0x28)) = (u64)(r13);
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cc7af;
  rbp = (u32)(M32((r8)));
  goto L_1801cc7b1;
L_1801cc7af:;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
L_1801cc7b1:;
  rax = M64((rdx));
  r12 = (u32)((u32)0xff00u);
  r13 = (u32)((u32)0xb800u);
  M64((rsp + 0x50)) = (u64)(rbx);
  rbx = M64((rsp + 0x70));
  rcx = (u32)(M16((rax)));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)r12);
  { u16 a_ = (u16)rcx, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cc844;
  M64((rsp + 0x20)) = (u64)(r15);
  r15 = (u32)((u32)0xffffu);
L_1801cc7e2:;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cc80e;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cc80e;
  rax = (u32)(M16((rbx)));
  rcx = (rsi + rax * 2);
  { u64 a_ = M64((rdi)), b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cc80e;
  rcx = (u32)(M16((rbx + 0x4)));
  rbx = rbx + (u64)0x6ull;
  rcx = (rbx + rcx * 2);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u16 a_ = M16((rcx)), b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rbx = !zf ? rcx : rbx;
L_1801cc80e:;
  rcx = M64((rdi));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  rbp = (u32)((u32)rbp + (u32)rax);
  rax = M64((rdi));
  rcx = (u32)(M16((rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  rax = rax + rax;
  M64((rdi)) = (u64)(M64((rdi)) + rax);
  rax = M64((rdi));
  rcx = (u32)(M16((rax)));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)r12);
  { u16 a_ = (u16)rcx, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cc7e2;
  r15 = M64((rsp + 0x20));
L_1801cc844:;
  r13 = M64((rsp + 0x28));
  rax = rbx;
  r12 = M64((rsp + 0x30));
  rdi = M64((rsp + 0x60));
  rsi = M64((rsp + 0x58));
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cc863;
  M32((r14)) = (u32)((u32)rbp);
L_1801cc863:;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x38ull;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801cc780)

// FUNCTION: MAIN 0x1801cc870
extern "C" __declspec(safebuffers) void FUN_1801cc870_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x38ull;
  M64((rsp + 0x58)) = (u64)(rsi);
  rsi = r9;
  M64((rsp + 0x60)) = (u64)(rdi);
  r14 = r8;
  M64((rsp + 0x30)) = (u64)(r12);
  rdi = rdx;
  M64((rsp + 0x28)) = (u64)(r13);
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cc89f;
  rbp = (u32)(M32((r8)));
  goto L_1801cc8a1;
L_1801cc89f:;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
L_1801cc8a1:;
  rax = M64((rdx));
  r12 = (u32)((u32)0xff00u);
  r13 = (u32)((u32)0xbd00u);
  M64((rsp + 0x50)) = (u64)(rbx);
  rbx = M64((rsp + 0x70));
  rcx = (u32)(M16((rax)));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)r12);
  { u16 a_ = (u16)rcx, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cc934;
  M64((rsp + 0x20)) = (u64)(r15);
  r15 = (u32)((u32)0xffffu);
L_1801cc8d2:;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cc8fe;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cc8fe;
  rax = (u32)(M16((rbx)));
  rcx = (rsi + rax * 2);
  { u64 a_ = M64((rdi)), b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cc8fe;
  rcx = (u32)(M16((rbx + 0x4)));
  rbx = rbx + (u64)0x6ull;
  rcx = (rbx + rcx * 2);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u16 a_ = M16((rcx)), b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rbx = !zf ? rcx : rbx;
L_1801cc8fe:;
  rcx = M64((rdi));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  rbp = (u32)((u32)rbp + (u32)rax);
  rax = M64((rdi));
  rcx = (u32)(M16((rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  rax = rax + rax;
  M64((rdi)) = (u64)(M64((rdi)) + rax);
  rax = M64((rdi));
  rcx = (u32)(M16((rax)));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)r12);
  { u16 a_ = (u16)rcx, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cc8d2;
  r15 = M64((rsp + 0x20));
L_1801cc934:;
  r13 = M64((rsp + 0x28));
  rax = rbx;
  r12 = M64((rsp + 0x30));
  rdi = M64((rsp + 0x60));
  rsi = M64((rsp + 0x58));
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cc953;
  M32((r14)) = (u32)((u32)rbp);
L_1801cc953:;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x38ull;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801cc870)

// FUNCTION: MAIN 0x1801cc960
extern "C" __declspec(safebuffers) void FUN_1801cc960_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x38ull;
  M64((rsp + 0x58)) = (u64)(rsi);
  rsi = r9;
  M64((rsp + 0x60)) = (u64)(rdi);
  r14 = r8;
  M64((rsp + 0x30)) = (u64)(r12);
  rdi = rdx;
  M64((rsp + 0x28)) = (u64)(r13);
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cc98f;
  rbp = (u32)(M32((r8)));
  goto L_1801cc991;
L_1801cc98f:;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
L_1801cc991:;
  rax = M64((rdx));
  r12 = (u32)((u32)0xff00u);
  r13 = (u32)((u32)0xbb00u);
  M64((rsp + 0x50)) = (u64)(rbx);
  rbx = M64((rsp + 0x70));
  rcx = (u32)(M16((rax)));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)r12);
  { u16 a_ = (u16)rcx, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cca24;
  M64((rsp + 0x20)) = (u64)(r15);
  r15 = (u32)((u32)0xffffu);
L_1801cc9c2:;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cc9ee;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cc9ee;
  rax = (u32)(M16((rbx)));
  rcx = (rsi + rax * 2);
  { u64 a_ = M64((rdi)), b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cc9ee;
  rcx = (u32)(M16((rbx + 0x4)));
  rbx = rbx + (u64)0x6ull;
  rcx = (rbx + rcx * 2);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u16 a_ = M16((rcx)), b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rbx = !zf ? rcx : rbx;
L_1801cc9ee:;
  rcx = M64((rdi));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  rbp = (u32)((u32)rbp + (u32)rax);
  rax = M64((rdi));
  rcx = (u32)(M16((rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  rax = rax + rax;
  M64((rdi)) = (u64)(M64((rdi)) + rax);
  rax = M64((rdi));
  rcx = (u32)(M16((rax)));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)r12);
  { u16 a_ = (u16)rcx, b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cc9c2;
  r15 = M64((rsp + 0x20));
L_1801cca24:;
  r13 = M64((rsp + 0x28));
  rax = rbx;
  r12 = M64((rsp + 0x30));
  rdi = M64((rsp + 0x60));
  rsi = M64((rsp + 0x58));
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cca43;
  M32((r14)) = (u32)((u32)rbp);
L_1801cca43:;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x38ull;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801cc960)

// FUNCTION: MAIN 0x1801cca50
extern "C" __declspec(safebuffers) void FUN_1801cca50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  M64((r11 + 0x8)) = (u64)(rbx);
  M64((r11 + 0x10)) = (u64)(rbp);
  M64((r11 + 0x20)) = (u64)(rsi);
  M64((r11 + 0x18)) = (u64)(r8);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x30ull;
  rsi = M64((rsp + 0x80));
  r14 = r9;
  rbx = rdx;
  r15 = rcx;
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cca8f;
  rax = (u32)(M32((r8)));
  M32((r11 + 0x28)) = (u32)((u32)rax);
  goto L_1801cca9a;
L_1801cca8f:;
  M32((rsp + 0x80)) = (u32)((u32)0x0u);
L_1801cca9a:;
  rbp = (rbp & ~0xffull) | (u8)((u8)rbp ^ (u8)rbp);
  rdi = (u32)((u32)0xbc00u);
  r13 = (u32)((u32)0xff00u);
  r12 = (u32)((u32)0x9000u);
L_1801ccaae:;
  rcx = M64((rbx));
  rdx = (u32)((u32)0xb700u);
  rax = (u32)(M16((rcx)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)r13);
  { u16 a_ = (u16)rax, b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ccb27;
  rdi = (u32)(M16((rcx + 0x2)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ccae1;
  { u32 a_ = (u32)rdi, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ccb22;
  goto L_1801ccb04;
L_1801ccae1:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  { u32 a_ = (u32)rdi, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ccb22;
  { u32 a_ = (u32)rdi, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ccb04;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rax + 0x20c)), b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ccb22;
L_1801ccb04:;
  r9 = r14;
  M64((rsp + 0x20)) = (u64)(rsi);
  r8 = (rsp + 0x80);
  rdx = rbx;
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
L_1801ccb22:;
  rdi = (u32)((u32)0xbc00u);
L_1801ccb27:;
  rdx = M64((rbx));
  rax = (u32)((u32)0xba00u);
  rcx = (u32)(M16((rdx)));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)r13);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ccb60;
  { u16 a_ = M16((rdx + 0x2)), b_ = (u16)0x4u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ccb60;
  r9 = r14;
  M64((rsp + 0x20)) = (u64)(rsi);
  r8 = (rsp + 0x80);
  rdx = rbx;
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc960, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
L_1801ccb60:;
  rcx = M64((rbx));
  rax = (u32)(M16((rcx)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)r13);
  { u16 a_ = (u16)rax, b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ccbc7;
  rdi = (u32)(M16((rcx + 0x2)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if (zf) goto L_1801ccb9f;
  if ((zf | (sf != of))) goto L_1801ccba4;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801ccb9a;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1801ccba4;
  { u32 a_ = (u32)rdi, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ccba4;
  goto L_1801ccbc2;
L_1801ccb9a:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_1801ccba2;
L_1801ccb9f:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
L_1801ccba2:;
  if (zf) goto L_1801ccbc2;
L_1801ccba4:;
  r9 = r14;
  M64((rsp + 0x20)) = (u64)(rsi);
  r8 = (rsp + 0x80);
  rdx = rbx;
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
L_1801ccbc2:;
  rdi = (u32)((u32)0xbc00u);
L_1801ccbc7:;
  rax = M64((rbx));
  rdx = (u32)((u32)0x8000u);
  rcx = (u32)(M16((rax)));
  rax = (u32)((u16)rcx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)r13);
  { u16 a_ = (u16)rax, b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ccc35;
  { u16 a_ = (u16)rax, b_ = (u16)r12; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ccc07;
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ccc0a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ccc0a;
  rax = M64((rbx));
  rcx = (u32)(M16((rax + 0x2)));
  rax = (u32)((u32)0xae00u);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)r13);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ccc35;
L_1801ccc07:;
  rbp = (rbp & ~0xffull) | (u8)((u8)0x1u);
L_1801ccc0a:;
  rcx = M64((rbx));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  M32((rsp + 0x80)) = (u32)(M32((rsp + 0x80)) + (u32)rax);
  rax = M64((rbx));
  rcx = (u32)(M16((rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  rax = rax + rax;
  M64((rbx)) = (u64)(M64((rbx)) + rax);
  goto L_1801ccaae;
L_1801ccc35:;
  r12 = M64((rsp + 0x70));
  { u64 a_ = r12, b_ = r12; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ccc4a;
  rax = (u32)(M32((rsp + 0x80)));
  M32((r12)) = (u32)((u32)rax);
L_1801ccc4a:;
  rbx = M64((rsp + 0x60));
  rax = rsi;
  rsi = M64((rsp + 0x78));
  rbp = M64((rsp + 0x68));
  rsp = rsp + (u64)0x30ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801cca50)

// FUNCTION: MAIN 0x1801ccec0
extern "C" __declspec(safebuffers) void FUN_1801ccec0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  { u64 a_ = M64((rcx + 0x128)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_1801ccedc;
  { u8 a_ = M8((rcx + 0x120)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ccef7;
L_1801ccedc:;
  { u64 a_ = M64((rcx + 0x130)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ccf96;
  { u8 a_ = M8((rcx + 0x121)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ccf96;
L_1801ccef7:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x64)) = (u32)((u32)0x1u);
  rcx = (rsp + 0x20);
  M16((rsp + 0x5c)) = (u16)((u16)rax);
  M32((rsp + 0x58)) = (u32)((u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)rax);
  M32((rsp + 0x68)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x128)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  M32((rsp + 0x54)) = (u32)((u32)0xfu);
  if (zf) goto L_1801ccf5f;
  rax = (u32)(M8((rbx + 0x120)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ccf5f;
  rdx = M64((rbx + 0x138));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u8)rax);
  { u32 a_ = (u32)r8; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); r8 = (u32)(r_); }
  r8 = (u32)((u32)r8 | (u32)0x808080u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f29d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801ccf5f:;
  { u64 a_ = M64((rbx + 0x130)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ccf96;
  rax = (u32)(M8((rbx + 0x121)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ccf96;
  rdx = M64((rbx + 0x140));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u8)rax);
  { u32 a_ = (u32)r8; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); r8 = (u32)(r_); }
  r8 = (u32)((u32)r8 | (u32)0x808080u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f29d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801ccf96:;
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801ccec0)

// FUNCTION: MAIN 0x1801cd0b0
extern "C" __declspec(safebuffers) void FUN_1801cd0b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xd0ull;
  rbx = rcx;
  rdi = (u32)((u32)rdx);
  rcx = M64((rcx + 0x28));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cd3b9;
  { u8 a_ = M8((rcx + 0xd76)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801cd3b9;
  rax = (u32)(M32((rcx + 0xd40)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801cd3b9;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xfu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1801cd3b9;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x15u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1801cd3b9;
  { u64 a_ = M64((rbx + 0x128)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cd115;
  { u8 a_ = M8((rbx + 0x120)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cd3b9;
L_1801cd115:;
  { u64 a_ = M64((rbx + 0x130)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cd12c;
  { u8 a_ = M8((rbx + 0x121)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cd3b9;
L_1801cd12c:;
  M64((rsp + 0xe0)) = (u64)(rsi);
  rdx = (u32)((u32)0x4u);
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm7);
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm8);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm10);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm11);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm12);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm13);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_180b661e0;
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804754e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rbx + 0xe2)));
  xmm0 = _mm_load_ss(MF((rbx + 0xd4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799d8)));
  xmm13 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm13 = _mm_cvtepi32_ps(PI(xmm13));
  xmm13 = _mm_add_ss(xmm13, xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670898), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((rsp + 0x54)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm7 = _mm_load_ss(MF((rsp + 0x50)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((s32)(s16)M16((rbx + 0xe4)));
  xmm7 = _mm_sub_ss(xmm7, xmm13);
  rcx = (u32)((u32)0xau);
  rcx = (u32)(!zf ? (u32)rsi : (u32)rcx);
  rcx = (u32)((u32)rcx + (u32)0x88u);
  xmm12 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm12 = _mm_cvtepi32_ps(PI(xmm12));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806785a8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e18)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0xd8))));
  xmm12 = _mm_sub_ss(xmm12, xmm0);
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm8 = _mm_sub_ss(xmm8, xmm12);
  xmm1 = xmm8;
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_load_ss(MF((rbx + 0xd4)));
  rax = (u64)ext::DAT_18079c088;
  xmm9 = xmm8;
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180675a8c)));
  rdx = (u32)((rsi + 0x2));
  M32((rsp + 0x40)) = (u32)((u32)0x3u);
  r8 = (u32)((u32)rdi);
  xmm9 = _mm_mul_ss(xmm9, _mm_load_ss(MF((u64)ext::DAT_1806799c0)));
  xmm11 = xmm7;
  M32((rsp + 0x38)) = (u32)((u32)0x7u);
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180675a8c)));
  xmm4 = xmm10;
  M32((u64)ext::DAT_1809c16a0) = (u32)((u32)rsi);
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((u64)ext::DAT_1806799c4)));
  M64((u64)ext::DAT_1809c16a8) = (u64)(rax);
  xmm11 = _mm_mul_ss(xmm11, _mm_load_ss(MF((u64)ext::DAT_1806799c0)));
  xmm10 = _mm_mul_ss(xmm10, _mm_load_ss(MF((u64)ext::DAT_1806799b8)));
  xmm1 = xmm4;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm8 = _mm_div_ss(xmm8, xmm0);
  xmm7 = _mm_div_ss(xmm7, xmm0);
  xmm8 = _mm_add_ss(xmm8, xmm12);
  xmm7 = _mm_add_ss(xmm7, xmm13);
  xmm11 = _mm_div_ss(xmm11, xmm0);
  xmm7 = _mm_sub_ss(xmm7, xmm1);
  xmm8 = _mm_sub_ss(xmm8, xmm1);
  xmm9 = _mm_div_ss(xmm9, xmm0);
  xmm0 = xmm7;
  xmm3 = xmm7;
  xmm1 = xmm8;
  xmm0 = _mm_add_ss(xmm0, xmm4);
  xmm1 = _mm_add_ss(xmm1, xmm4);
  _mm_store_ss(MF((rsp + 0x30)), xmm1);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rcx = (u64)ext::DAT_1809c16a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ce200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  xmm11 = _mm_add_ss(xmm11, xmm13);
  M32((rsp + 0x40)) = (u32)((u32)0x3u);
  xmm9 = _mm_add_ss(xmm9, xmm12);
  xmm0 = xmm10;
  M32((rsp + 0x38)) = (u32)((u32)0x7u);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  rdx = (u32)((rsi + 0x2));
  r8 = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_1809c16a0;
  xmm9 = _mm_sub_ss(xmm9, xmm0);
  xmm11 = _mm_sub_ss(xmm11, xmm0);
  xmm1 = xmm9;
  xmm0 = xmm11;
  xmm1 = _mm_add_ss(xmm1, xmm10);
  xmm0 = _mm_add_ss(xmm0, xmm10);
  xmm3 = xmm11;
  _mm_store_ss(MF((rsp + 0x30)), xmm1);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ce200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm13 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm12 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0xa0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xb0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xc0)));
  rsi = M64((rsp + 0xe0));
L_1801cd3b9:;
  rbx = M64((rsp + 0xe8));
  rsp = rsp + (u64)0xd0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801cd0b0)

// FUNCTION: MAIN 0x1801cd620
extern "C" __declspec(safebuffers) void FUN_1801cd620_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0xc0ull;
  rax = (u32)(M32((rcx + 0x20)));
  rbp = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  r14 = (u32)((u8)rdx);
  rdi = rcx;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cdb52;
  rax = (u32)((s32)(s16)M16((rcx + 0xe6)));
  M64((r11 + 0x8)) = (u64)(rbx);
  rbx = (u32)(F6LFrame30());   // F6: border cells (AC20 >> 2) & 3 on the 30 Hz frame number
  M64((r11 + 0x10)) = (u64)(rsi);
  M64((r11 + 0x18)) = (u64)(r12);
  r12 = (u64)ext::DAT_18079c088;
  M64((r11 + 0x20)) = (u64)(r15);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  _mm_storeu_ps(MF((r11 - 0x28)), xmm6);
  _mm_storeu_ps(MF((r11 - 0x38)), xmm7);
  _mm_storeu_ps(MF((r11 - 0x48)), xmm8);
  _mm_storeu_ps(MF((r11 - 0x58)), xmm9);
  rsi = (u32)((r15 + 0xa));
  _mm_storeu_ps(MF((r11 - 0x68)), xmm10);
  _mm_storeu_ps(MF((r11 - 0x78)), xmm11);
  xmm11 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0xe8)));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm12);
  { u32 a_ = (u32)rbx; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rbx = (u32)(r_); }
  rbx = (u32)((u32)rbx & (u32)0x3u);
  xmm12 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)rbx);
  xmm12 = _mm_cvtepi32_ps(PI(xmm12));
  xmm11 = _mm_cvtepi32_ps(PI(xmm11));
  xmm12 = _mm_mul_ss(xmm12, _mm_load_ss(MF((rcx + 0xd8))));
  xmm11 = _mm_mul_ss(xmm11, _mm_load_ss(MF((rcx + 0xd4))));
  M32((u64)ext::DAT_1809c16a0) = (u32)((u32)r15);
  M64((u64)ext::DAT_1809c16a8) = (u64)(r12);
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cd70d;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1801cd701;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1801cd6f5;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cd713;
  M32((u64)ext::DAT_1809c16a0) = (u32)((u32)0x13u);
  goto L_1801cd713;
L_1801cd6f5:;
  M32((u64)ext::DAT_1809c16a0) = (u32)((u32)0x10u);
  goto L_1801cd713;
L_1801cd701:;
  M32((u64)ext::DAT_1809c16a0) = (u32)((u32)0xdu);
  goto L_1801cd713;
L_1801cd70d:;
  M32((u64)ext::DAT_1809c16a0) = (u32)((u32)rsi);
L_1801cd713:;
  rax = (u32)((s32)(s16)M16((rcx + 0xe2)));
  xmm0 = _mm_load_ss(MF((rcx + 0xd4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799dc)));
  xmm8 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm8 = _mm_cvtepi32_ps(PI(xmm8));
  xmm8 = _mm_sub_ss(xmm8, xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670898), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rdi + 0xd4)));
  rcx = (u32)((u32)rsi);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1806785a8));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((s32)(s16)M16((rdi + 0xe4)));
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  rcx = (u32)(!zf ? (u32)r15 : (u32)rcx);
  rcx = (u32)((u32)rcx + (u32)0x88u);
  xmm6 = _mm_mul_ss(xmm6, xmm10);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  xmm7 = _mm_mul_ss(xmm7, xmm9);
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((rdi + 0xd8))));
  xmm7 = _mm_add_ss(xmm7, xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670898), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)r15);
  xmm6 = _mm_add_ss(xmm6, xmm8);
  M32((rsp + 0x40)) = (u32)((u32)0x3u);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)rsi);
  M32((rsp + 0x38)) = (u32)((u32)0x7u);
  rcx = (u32)(!zf ? (u32)r15 : (u32)rcx);
  xmm3 = xmm8;
  rcx = (u32)((u32)rcx + (u32)0x88u);
  r8 = (u32)((u32)rbp);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (u64)ext::DAT_1809c16a0;
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675828)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xd8))));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ce200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)r14, b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801cd94b;
  M32((u64)ext::DAT_1809c16a0) = (u32)((u32)r15);
  rax = (u32)((u32)rbx);
  M64((u64)ext::DAT_1809c16a8) = (u64)(r12);
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cd85e;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1801cd852;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1801cd846;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cd864;
  M32((u64)ext::DAT_1809c16a0) = (u32)((u32)0x13u);
  goto L_1801cd864;
L_1801cd846:;
  M32((u64)ext::DAT_1809c16a0) = (u32)((u32)0x10u);
  goto L_1801cd864;
L_1801cd852:;
  M32((u64)ext::DAT_1809c16a0) = (u32)((u32)0xdu);
  goto L_1801cd864;
L_1801cd85e:;
  M32((u64)ext::DAT_1809c16a0) = (u32)((u32)rsi);
L_1801cd864:;
  rax = (u32)((s32)(s16)M16((rdi + 0xe2)));
  xmm8 = _mm_load_ss(MF((rdi + 0xd4)));
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_1806799d4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0xe4)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm8 = _mm_add_ss(xmm8, xmm0);
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670898), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rdi + 0xd4)));
  rcx = (u32)((u32)rsi);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm6 = _mm_mul_ss(xmm6, xmm10);
  rcx = (u32)(!zf ? (u32)r15 : (u32)rcx);
  rcx = (u32)((u32)rcx + (u32)0x88u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799d0)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xd8))));
  xmm7 = _mm_sub_ss(xmm7, xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670898), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)r15);
  xmm6 = _mm_add_ss(xmm6, xmm8);
  M32((rsp + 0x40)) = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_1809c16a0;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M32((rsp + 0x38)) = (u32)((u32)0x7u);
  xmm3 = xmm8;
  r8 = (u32)((u32)rbp);
  rsi = (u32)(!zf ? (u32)r15 : (u32)rsi);
  rdx = (u32)((u32)0x1u);
  rsi = (u32)((u32)rsi + (u32)0x88u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rsi));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xd8))));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ce200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801cd94b:;
  r12 = M64((rsp + 0xf0));
  rax = (u64)ext::DAT_18079bf80;
  rsi = M64((rsp + 0xe8));
  M32((u64)ext::DAT_1809c16a0) = (u32)((u32)r15);
  r15 = M64((rsp + 0xf8));
  M64((u64)ext::DAT_1809c16a8) = (u64)(rax);
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cd9af;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (zf) goto L_1801cd9a3;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (zf) goto L_1801cd997;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cd9b9;
  M32((u64)ext::DAT_1809c16a0) = (u32)((u32)0x11u);
  goto L_1801cd9b9;
L_1801cd997:;
  M32((u64)ext::DAT_1809c16a0) = (u32)((u32)0xeu);
  goto L_1801cd9b9;
L_1801cd9a3:;
  M32((u64)ext::DAT_1809c16a0) = (u32)((u32)0xbu);
  goto L_1801cd9b9;
L_1801cd9af:;
  M32((u64)ext::DAT_1809c16a0) = (u32)((u32)0x8u);
L_1801cd9b9:;
  rax = (u32)((s32)(s16)M16((rdi + 0xe2)));
  rcx = (u64)ext::DAT_1809c16a0;
  xmm12 = _mm_mul_ss(xmm12, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  r8 = (u32)((u32)rbp);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rsp + 0x48)) = (u8)((u8)0x1u);
  xmm11 = _mm_mul_ss(xmm11, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  M32((rsp + 0x40)) = (u32)((u32)0x3u);
  xmm10 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm9 = xmm12;
  rax = (u32)((s32)(s16)M16((rdi + 0xe4)));
  M32((rsp + 0x38)) = (u32)((u32)0x7u);
  xmm8 = xmm11;
  xmm10 = _mm_cvtepi32_ps(PI(xmm10));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm10 = _mm_sub_ss(xmm10, xmm11);
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm8 = _mm_add_ss(xmm8, xmm10);
  xmm3 = xmm10;
  xmm6 = _mm_sub_ss(xmm6, xmm12);
  xmm9 = _mm_add_ss(xmm9, xmm6);
  _mm_store_ss(MF((rsp + 0x30)), xmm9);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ce200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_1809c16a0;
  M32((rsp + 0x40)) = (u32)((u32)0x3u);
  xmm7 = xmm8;
  M32((rsp + 0x38)) = (u32)((u32)0x7u);
  xmm7 = _mm_add_ss(xmm7, xmm11);
  _mm_store_ss(MF((rsp + 0x30)), xmm9);
  xmm3 = xmm8;
  r8 = (u32)((u32)rbp);
  rdx = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ce200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_1809c16a0;
  M32((rsp + 0x40)) = (u32)((u32)0x3u);
  xmm6 = xmm9;
  M32((rsp + 0x38)) = (u32)((u32)0x7u);
  xmm6 = _mm_add_ss(xmm6, xmm12);
  xmm3 = xmm10;
  r8 = (u32)((u32)rbp);
  rdx = (u32)((u32)0x2u);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ce200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_1809c16a0;
  M32((rsp + 0x40)) = (u32)((u32)0x3u);
  xmm3 = xmm8;
  M32((rsp + 0x38)) = (u32)((u32)0x7u);
  r8 = (u32)((u32)rbp);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  rdx = (u32)((u32)0x3u);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ce200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm12 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xa0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xb0)));
  rbx = M64((rsp + 0xe0));
L_1801cdb52:;
  rsp = rsp + (u64)0xc0ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801cd620)

// FUNCTION: MAIN 0x1801cdc90
extern "C" __declspec(safebuffers) void FUN_1801cdc90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[720];
  u64 rsp = (u64)frame + 472;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rsp - 0x70);
  rsp = rsp - (u64)0x170ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp - 0x20)) = (u64)(rax);
  rdi = rcx;
  r14 = (u32)((u32)rdx);
  rcx = M64((rcx + 0x28));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ce08e;
  { u8 a_ = M8((rcx + 0xd76)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801ce08e;
  rax = (u32)(M32((rcx + 0xd40)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ce08e;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xfu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1801ce08e;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x15u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1801ce08e;
  { u64 a_ = M64((rdi + 0x128)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cdd08;
  { u8 a_ = M8((rdi + 0x120)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ce08e;
L_1801cdd08:;
  { u64 a_ = M64((rdi + 0x130)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cdd1f;
  { u8 a_ = M8((rdi + 0x121)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ce08e;
L_1801cdd1f:;
  M64((rsp + 0x1a0)) = (u64)(rbx);
  rdx = (u32)((u32)0x4u);
  M64((rsp + 0x168)) = (u64)(rsi);
  M64((rsp + 0x160)) = (u64)(r15);
  _mm_storeu_ps(MF((rsp + 0x150)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x140)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x130)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x120)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x110)), xmm12);
  _mm_storeu_ps(MF((rsp + 0x100)), xmm13);
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm14);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_180b661e0;
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804754e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)(F6LFrame30());   // F6: pointer cells (AC20 >> 2) & 3 on the 30 Hz frame number
  rcx = (u64)ext::DAT_180679990;
  xmm0 = _mm_load_ss(MF((rdi + 0xd4)));
  rax = (u32)((s32)(s16)M16((rdi + 0xe2)));
  xmm14 = xmm0;
  xmm14 = _mm_mul_ss(xmm14, _mm_load_ss(MF((u64)ext::DAT_1806799bc)));
  { u32 a_ = (u32)rsi; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rsi = (u32)(r_); }
  rsi = (u32)((u32)rsi & (u32)0x3u);
  xmm12 = _mm_load_ss(MF((rcx + rsi * 8)));
  xmm12 = _mm_mul_ss(xmm12, _mm_load_ss(MF((u64)ext::DAT_1806799b0)));
  xmm6 = _mm_load_ss(MF((rcx + rsi * 8 + 0x4)));
  xmm12 = _mm_mul_ss(xmm12, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0xe4)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm13 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm12 = _mm_add_ss(xmm12, xmm0);
  xmm13 = _mm_cvtepi32_ps(PI(xmm13));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670898), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((rsp + 0x54)));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)((u32)0xau);
  rcx = (u32)((u32)rbx);
  rcx = (u32)(!zf ? (u32)r15 : (u32)rcx);
  rcx = (u32)((u32)rcx + (u32)0x88u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806785a8)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm6 = _mm_load_ss(MF((rsp + 0x50)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xd8))));
  xmm13 = _mm_sub_ss(xmm13, xmm0);
  xmm0 = xmm14;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm0 = _mm_add_ss(xmm0, xmm12);
  xmm8 = _mm_sub_ss(xmm8, xmm13);
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm0 = xmm8;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm9 = xmm0;
  xmm8 = _mm_mul_ss(xmm8, xmm8);
  xmm6 = _mm_add_ss(xmm6, xmm8);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675828));
  xmm7 = _mm_min_ss(xmm7, xmm0);
  xmm0 = xmm9;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm7;
  xmm8 = xmm0;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806799b0)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0xd4))));
  xmm8 = _mm_mul_ss(xmm8, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670898), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)(!zf ? (u32)r15 : (u32)rbx);
  rbx = (u32)((u32)rbx + (u32)0x88u);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806785a8)));
  xmm6 = _mm_mul_ss(xmm6, xmm7);
  xmm0 = xmm9;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rdi + 0xd8))));
  xmm7 = xmm0;
  rbx = M64((rsp + 0x1a0));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x120)));
  xmm7 = _mm_mul_ss(xmm7, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x150)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806799e4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801cdf72;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_1801cdf1e:;
  xmm13 = _mm_loadu_ps(MF((rsp + 0x100)));
  xmm12 = _mm_loadu_ps(MF((rsp + 0x110)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x130)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x140)));
  r15 = M64((rsp + 0x160));
  rsi = M64((rsp + 0x168));
  xmm14 = _mm_loadu_ps(MF((rsp + 0xf0)));
L_1801cdf5a:;
  rcx = M64((rbp - 0x20));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x170ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1801cdf72:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_1801cdf96;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_1801cdf8f;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cdf88;
  rdx = (u32)((u32)0x9u);
  goto L_1801cdf9b;
L_1801cdf88:;
  rdx = (u32)((u32)0x12u);
  goto L_1801cdf9b;
L_1801cdf8f:;
  rdx = (u32)((u32)0xfu);
  goto L_1801cdf9b;
L_1801cdf96:;
  rdx = (u32)((u32)0xcu);
L_1801cdf9b:;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806799f0));
  rcx = M64((u64)ext::DAT_180b6ac30);
  _mm_storeu_ps(MF((rsp + 0x64)), xmm0);
  M16((rbp - 0x70)) = (u16)((u16)r15);
  M32((rbp - 0x74)) = (u32)((u32)r15);
  M32((rbp - 0x6c)) = (u32)((u32)r15);
  M32((rsp + 0x60)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_add_ss(xmm8, xmm12);
  _mm_store_ss(MF((rbp - 0x50)), xmm12);
  rcx = (u64)ext::DAT_1809c1698;
  _mm_store_ss(MF((rbp - 0x4c)), xmm13);
  M64((rsp + 0x48)) = (u64)(rcx);
  xmm7 = _mm_add_ss(xmm7, xmm13);
  M64((rsp + 0x40)) = (u64)(r15);
  rcx = (rsp + 0x60);
  M64((rsp + 0x38)) = (u64)(r15);
  xmm12 = _mm_add_ss(xmm12, xmm14);
  _mm_store_ss(MF((rbp - 0x60)), xmm8);
  r9 = rax;
  M32((rsp + 0x30)) = (u32)((u32)0x3u);
  xmm8 = _mm_add_ss(xmm8, xmm14);
  M32((rsp + 0x28)) = (u32)((u32)0x7u);
  r8 = (u32)((u32)0x1u);
  M64((rsp + 0x20)) = (u64)(rcx);
  rdx = (u32)((u32)r14);
  rcx = (rbp - 0x60);
  _mm_store_ss(MF((rbp - 0x5c)), xmm7);
  _mm_store_ss(MF((rbp - 0x3c)), xmm7);
  _mm_store_ss(MF((rbp - 0x40)), xmm8);
  _mm_store_ss(MF((rbp - 0x30)), xmm12);
  _mm_store_ss(MF((rbp - 0x2c)), xmm13);
  M32((rbp - 0x58)) = (u32)((u32)0x477fff00u);
  M32((rbp - 0x54)) = (u32)((u32)0x3f800000u);
  M32((rbp - 0x38)) = (u32)((u32)0x477fff00u);
  M32((rbp - 0x34)) = (u32)((u32)0x3f800000u);
  M32((rbp - 0x48)) = (u32)((u32)0x477fff00u);
  M32((rbp - 0x44)) = (u32)((u32)0x3f800000u);
  M32((rbp - 0x28)) = (u32)((u32)0x477fff00u);
  M32((rbp - 0x24)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e8d00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_1801cdf1e;
L_1801ce08e:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_1801cdf5a;
}
LIFT_STUB(FUN_1801cdc90)

// FUNCTION: MAIN 0x1801ce0a0
extern "C" __declspec(safebuffers) void FUN_1801ce0a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rax = (u32)(M32((rcx + 0x20)));
  rdi = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rsi = (u32)((u32)rdx);
  rbx = rcx;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ce1f0;
  rax = (u32)(M8((rcx + 0xee)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1fu);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rax = (u32)((u8)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e80)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806753d0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  rax = (u64)ext::DAT_18079bf80;
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  M64((u64)ext::DAT_1809c16a8) = (u64)(rax);
  rcx = rbx;
  rdx = M64((rbx + 0xb0));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801cff00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)0x0u);
  r8 = (u32)((u32)0xffffff80u);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rsi));
  rcx = (u64)ext::DAT_1809c16a0;
  M32((rsp + 0x40)) = (u32)((u32)0x3u);
  M32((rsp + 0x38)) = (u32)((u32)0x7u);
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm1 = xmm3;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675aa8)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ce18b;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671c0c)));
  rdx = (u32)((u32)0x5u);
  xmm4 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  xmm4 = _mm_cvtepi32_ps(PI(xmm4));
  rax = (u64)_mm_cvttss_si64(xmm6);
  r8 = (u32)((u32)r8 - (u32)rax);
  { u32 a_ = (u32)r8; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); r8 = (u32)(r_); }
  r8 = (u32)((u32)r8 | (u32)0x808080u);
  goto L_1801ce1c1;
L_1801ce18b:;
  xmm4 = xmm6;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180671c0c)));
  rdx = (u32)((u32)0x4u);
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((u64)ext::DAT_180674f60)));
  rax = (u64)_mm_cvttss_si64(xmm6);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  r8 = (u32)((u32)r8 - (u32)rax);
  { u32 a_ = (u32)r8; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); r8 = (u32)(r_); }
  r8 = (u32)((u32)r8 | (u32)0x275a3fu);
  xmm4 = _mm_add_ss(xmm4, xmm0);
L_1801ce1c1:;
  xmm4 = _mm_sub_ss(xmm4, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm2 = xmm4;
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675aa8)));
  _mm_store_ss(MF((rsp + 0x30)), xmm2);
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm4);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ce200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
L_1801ce1f0:;
  rbx = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801ce0a0)

// FUNCTION: MAIN 0x1801ce200
extern "C" __declspec(safebuffers) void FUN_1801ce200_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rsp - 0x17);
  rsp = rsp - (u64)0xe0ull;
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm6);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp - 0x9)) = (u64)(rax);
  rdi = M64((rcx + 0x8));
  xmm6 = xmm3;
  rax = (u32)((u32)rdx);
  rsi = (u32)((u32)r8);
  rbx = (rax + rax * 4);
  rax = (u32)(M16((rdi + rbx * 4)));
  { u16 a_ = (u16)rax, b_ = (u16)0xffffu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ce260;
  { u16 a_ = M16((rdi + rbx * 4 + 0x2)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((s32)(s16)(u16)rax);
  if (!zf) goto L_1801ce285;
  rcx = M64((u64)ext::DAT_180b6ac30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  goto L_1801ce299;
L_1801ce260:;
  rax = (u32)(M16((rdi + rbx * 4 + 0x2)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ce27d;
  rdx = (u32)(M32((rcx)));
  rcx = M64((u64)ext::DAT_180b6ac30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  goto L_1801ce299;
L_1801ce27d:;
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ce296;
  rdx = (u32)(M32((rcx)));
L_1801ce285:;
  rcx = M64((u64)ext::DAT_18079ba28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b86d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  goto L_1801ce299;
L_1801ce296:;
  r9 = (u32)(M32((rcx)));
L_1801ce299:;
  rax = (u32)(M32((rbp - 0x79)));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M16((rbp - 0x39)) = (u16)((u16)rcx);
  rax = (u32)((u32)rax & (u32)0xfffff5ffu);
  M32((rbp - 0x3d)) = (u32)((u32)rcx);
  rax = (u32)((u32)rax | (u32)0x500u);
  rdx = (u32)((u32)rsi);
  M32((rbp - 0x35)) = (u32)((u32)rcx);
  r8 = (u32)((rcx + 0x1));
  M32((rbp - 0x69)) = (u32)((u32)0x1u);
  xmm0 = _mm_load_ss(MF((rdi + rbx * 4 + 0x4)));
  _mm_store_ss(MF((rbp - 0x65)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + rbx * 4 + 0x8)));
  _mm_store_ss(MF((rbp - 0x61)), xmm1);
  xmm0 = _mm_load_ss(MF((rdi + rbx * 4 + 0xc)));
  _mm_store_ss(MF((rbp - 0x5d)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + rbx * 4 + 0x10)));
  xmm0 = _mm_load_ss(MF((rbp + 0x57)));
  M32((rbp - 0x79)) = (u32)((u32)rax);
  M8((rbp - 0x79)) = (u8)((u8)0x40u);
  rax = (u32)(M32((rbp - 0x79)));
  _mm_store_ss(MF((rbp - 0x59)), xmm1);
  xmm1 = _mm_load_ss(MF((rbp + 0x67)));
  _mm_store_ss(MF((rbp - 0x25)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp + 0x5f)));
  M32((rbp - 0x71)) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_1807a8be4));
  _mm_store_ss(MF((rbp - 0x19)), xmm0);
  _mm_store_ss(MF((rbp - 0x15)), xmm1);
  _mm_store_ss(MF((rbp - 0x29)), xmm6);
  M32((rbp - 0x21)) = (u32)((u32)0x477fff00u);
  M32((rbp - 0x1d)) = (u32)((u32)0x3f800000u);
  M32((rbp - 0x11)) = (u32)((u32)0x477fff00u);
  M32((rbp - 0xd)) = (u32)((u32)0x3f800000u);
  M32((rbp - 0x6d)) = (u32)((u32)rax);
  { u8 a_ = M8((rbp + 0x7f)), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ce353;
  rax = (u64)ext::DAT_1809c1698;
  M64((rsp + 0x48)) = (u64)(rax);
  goto L_1801ce358;
L_1801ce353:;
  M64((rsp + 0x48)) = (u64)(rcx);
L_1801ce358:;
  M64((rsp + 0x40)) = (u64)(rcx);
  rax = (rbp - 0x71);
  M64((rsp + 0x38)) = (u64)(rax);
  rcx = (rbp - 0x29);
  rax = (u32)(M32((rbp + 0x77)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp + 0x6f)));
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rax = (rbp - 0x69);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e9dc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x9));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x118));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xd0)));
  rsp = rsp + (u64)0xe0ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801ce200)

// FUNCTION: MAIN 0x1801ce460
extern "C" __declspec(safebuffers) void FUN_1801ce460_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp = rsp - (u64)0x98ull;
  rax = (u32)(M32((rcx + 0x20)));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ce65e;
  rax = (u32)((s32)(s16)M16((rcx + 0xe6)));
  rdx = (u32)(M32((u64)ext::DAT_18079c0c8));
  M64((r11 - 0x8)) = (u64)(rbx);
  _mm_storeu_ps(MF((r11 - 0x18)), xmm7);
  _mm_storeu_ps(MF((r11 - 0x28)), xmm8);
  _mm_storeu_ps(MF((r11 - 0x38)), xmm9);
  xmm9 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0xe8)));
  _mm_storeu_ps(MF((r11 - 0x48)), xmm10);
  xmm9 = _mm_cvtepi32_ps(PI(xmm9));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0xe2)));
  xmm9 = _mm_mul_ss(xmm9, _mm_load_ss(MF((rcx + 0xd4))));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm8 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = xmm9;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  rax = (u32)((s32)(s16)M16((rcx + 0xe4)));
  xmm8 = _mm_cvtepi32_ps(PI(xmm8));
  xmm10 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u64)ext::DAT_18079bff8;
  xmm8 = _mm_sub_ss(xmm8, xmm0);
  M64((u64)ext::DAT_1809c16a8) = (u64)(rax);
  xmm0 = xmm2;
  rax = (u32)((u32)rdx);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  { u32 a_ = (u32)rax; u8 c_ = 24; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  xmm10 = _mm_cvtepi32_ps(PI(xmm10));
  xmm8 = _mm_sub_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180674f60)));
  xmm10 = _mm_sub_ss(xmm10, xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rcx + 0xf0))));
  rbx = (u64)_mm_cvttss_si64(xmm0);
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_1801ce537;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  goto L_1801ce541;
L_1801ce537:;
  rax = (u32)((u32)0x80u);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rbx = (u32)((!zf & (sf == of)) ? (u32)rax : (u32)rbx);
L_1801ce541:;
  M8((rsp + 0x48)) = (u8)((u8)0x0u);
  rcx = (u64)ext::DAT_1809c16a0;
  M32((rsp + 0x40)) = (u32)((u32)0x3u);
  rdx = (u32)((u32)rdx & (u32)0xffffffu);
  M32((rsp + 0x38)) = (u32)((u32)0x7u);
  xmm0 = xmm8;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a8c)));
  xmm7 = xmm10;
  { u32 a_ = (u32)rbx; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  rbx = (u32)((u32)rbx | (u32)rdx);
  xmm7 = _mm_add_ss(xmm7, xmm2);
  xmm3 = xmm8;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ce200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)0x0u);
  rcx = (u64)ext::DAT_1809c16a0;
  M32((rsp + 0x40)) = (u32)((u32)0x3u);
  xmm3 = xmm8;
  M32((rsp + 0x38)) = (u32)((u32)0x7u);
  xmm3 = _mm_add_ss(xmm3, xmm9);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm0 = xmm3;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a8c)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ce200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_add_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180674f60)));
  M8((rsp + 0x48)) = (u8)((u8)0x0u);
  rcx = (u64)ext::DAT_1809c16a0;
  M32((rsp + 0x40)) = (u32)((u32)0x3u);
  r8 = (u32)((u32)rbx);
  M32((rsp + 0x38)) = (u32)((u32)0x7u);
  rdx = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  xmm0 = xmm8;
  xmm3 = xmm8;
  xmm0 = _mm_add_ss(xmm0, xmm9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ce200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x80)));
  rbx = M64((rsp + 0x90));
L_1801ce65e:;
  rsp = rsp + (u64)0x98ull;
  LIFT_RET
}
LIFT_STUB(FUN_1801ce460)

// FUNCTION: MAIN 0x1801ce710
extern "C" __declspec(safebuffers) void FUN_1801ce710_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[608];
  u64 rsp = (u64)frame + 360;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x110ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0xb0)) = (u64)(rax);
  rax = (u32)(M32((rcx + 0x20)));
  rdi = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cebb5;
  rcx = M64((rcx + 0x28));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cebb5;
  { u8 a_ = M8((rcx + 0xe30)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M64((rsp + 0x128)) = (u64)(rbx);
  if (zf) goto L_1801ce775;
  rax = (u32)(M32((rcx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ce775;
  rcx = M64((rcx + 0x1218));
  { u64 v_ = LIFT_CALL(ext::FUN_1804a9fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801ce791;
L_1801ce775:;
  rax = M64((rcx));
  rbx = (u32)(M16((rdi + 0x54)));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u64)ext::DAT_180672100;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801ce791:;
  r9 = rax;
  rbx = (u32)((u32)0xffffu);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ce7ab;
  { u16 a_ = M16((rdi + 0xac)), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cebad;
L_1801ce7ab:;
  rax = (u32)((s32)(s16)M16((rdi + 0xe2)));
  _mm_storeu_ps(MF((rsp + 0x100)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm8);
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm9);
  xmm9 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0xe6)));
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm10);
  xmm9 = _mm_cvtepi32_ps(PI(xmm9));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0xe4)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm8 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xd4))));
  rax = (u32)((s32)(s16)M16((rdi + 0xe8)));
  xmm8 = _mm_cvtepi32_ps(PI(xmm8));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm9 = _mm_sub_ss(xmm9, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm9 = _mm_add_ss(xmm9, _mm_load_ss(MF((u64)ext::DAT_180671c0c)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xd8))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  xmm8 = _mm_sub_ss(xmm8, xmm0);
  xmm8 = _mm_add_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
  xmm8 = _mm_sub_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_1806799c8)));
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ce95b;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180679a00));
  rcx = (rsp + 0x90);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rsp + 0x48)) = (u64)(rax);
  xmm1 = xmm8;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a84)));
  M64((rsp + 0x40)) = (u64)(rax);
  xmm2 = xmm9;
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675a8c)));
  M64((rsp + 0x38)) = (u64)(rax);
  rdx = (u32)((u32)0x80808080u);
  _mm_storeu_ps(MF((rsp + 0x5c)), xmm0);
  M16((rsp + 0x88)) = (u16)((u16)rax);
  r8 = (u32)((u32)0x1u);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806799c0)));
  _mm_store_ss(MF((rsp + 0x90)), xmm2);
  xmm2 = _mm_add_ss(xmm2, xmm6);
  M32((rsp + 0x84)) = (u32)((u32)rax);
  M32((rsp + 0x8c)) = (u32)((u32)rax);
  rax = (rsp + 0x58);
  M32((rsp + 0x30)) = (u32)((u32)0x3u);
  xmm0 = xmm1;
  M32((rsp + 0x28)) = (u32)((u32)0x7u);
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rsp + 0xa0)), xmm2);
  _mm_store_ss(MF((rsp + 0xa4)), xmm1);
  M32((rsp + 0x58)) = (u32)((u32)0x1u);
  M32((rsp + 0x98)) = (u32)((u32)0x477fff00u);
  M32((rsp + 0x9c)) = (u32)((u32)0x3f800000u);
  _mm_store_ss(MF((rsp + 0x94)), xmm0);
  M32((rsp + 0xa8)) = (u32)((u32)0x477fff00u);
  M32((rsp + 0xac)) = (u32)((u32)0x3f800000u);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e9dc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801ce95b:;
  { u16 a_ = M16((rdi + 0xac)), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ce9fd;
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbfc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rdi + 0xac)));
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc0c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm9;
  rcx = (u64)ext::DAT_1809c15a0;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a90)));
  xmm2 = xmm8;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_18067832c)));
  xmm1 = _mm_add_ss(xmm1, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
  rcx = (u64)ext::DAT_1809c15a0;
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ca850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_load_ss(MF((rsp + 0x50)));
  goto L_1801cea0d;
L_1801ce9fd:;
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_1806799e0));
  _mm_store_ss(MF((rsp + 0x50)), xmm10);
L_1801cea0d:;
  xmm10 = _mm_add_ss(xmm10, _mm_load_ss(MF((u64)ext::DAT_180675a98)));
  M8((rsp + 0x48)) = (u8)((u8)0x0u);
  rax = (u64)ext::DAT_18079c020;
  M32((rsp + 0x40)) = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_1809c16a0;
  M32((rsp + 0x38)) = (u32)((u32)0x7u);
  xmm0 = xmm9;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm7 = xmm8;
  M64((u64)ext::DAT_1809c16a8) = (u64)(rax);
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_1806799cc)));
  xmm3 = xmm9;
  xmm10 = _mm_add_ss(xmm10, xmm6);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((u32)0x80808080u);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ce200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)0x0u);
  rcx = (u64)ext::DAT_1809c16a0;
  M32((rsp + 0x40)) = (u32)((u32)0x3u);
  xmm3 = xmm10;
  M32((rsp + 0x38)) = (u32)((u32)0x7u);
  xmm3 = _mm_add_ss(xmm3, xmm9);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((u32)0x80808080u);
  xmm0 = xmm3;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ce200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_add_ss(xmm9, _mm_load_ss(MF((u64)ext::DAT_180674f60)));
  M8((rsp + 0x48)) = (u8)((u8)0x0u);
  rcx = (u64)ext::DAT_1809c16a0;
  M32((rsp + 0x40)) = (u32)((u32)0x3u);
  xmm1 = xmm8;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672938)));
  M32((rsp + 0x38)) = (u32)((u32)0x7u);
  rdx = (u32)((u32)0x3u);
  xmm6 = xmm9;
  xmm3 = xmm9;
  xmm6 = _mm_add_ss(xmm6, xmm10);
  r8 = (u32)((u32)0x30808080u);
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799c8)));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ce200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)0x0u);
  rcx = (u64)ext::DAT_1809c16a0;
  M32((rsp + 0x40)) = (u32)((u32)0x3u);
  xmm3 = xmm9;
  M32((rsp + 0x38)) = (u32)((u32)0x7u);
  rdx = (u32)((u32)0x2u);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  r8 = (u32)((u32)0x30808080u);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ce200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_loadu_ps(MF((rsp + 0xc0)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0xd0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xe0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xf0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x100)));
L_1801cebad:;
  rbx = M64((rsp + 0x128));
L_1801cebb5:;
  rcx = M64((rsp + 0xb0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x110ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801ce710)

// FUNCTION: MAIN 0x1801cebd0
extern "C" __declspec(safebuffers) void FUN_1801cebd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)(M32((rcx + 0x20)));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ced50;
  rax = M64((rcx + 0x90));
  M64((rsp + 0x30)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rcx + 0xa0)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cec58;
  r8 = (u32)((u32)0xffffu);
L_1801cec10:;
  rdx = M64((rbx + 0xa0));
  rax = (u32)(M16((rdx)));
  { u16 a_ = (u16)rax, b_ = (u16)r8; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cec51;
  rcx = (u32)((u16)rax);
  rax = M64((rbx + 0x88));
  rcx = (rax + rcx * 2);
  { u64 a_ = M64((rbx + 0x98)), b_ = rcx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801cec58;
  rax = (u32)(M16((rdx + 0x4)));
  rcx = (rdx + 0x6);
  rcx = (rcx + rax * 2);
  M64((rbx + 0xa0)) = (u64)(rcx);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801cec10;
  goto L_1801cec58;
L_1801cec51:;
  M64((rbx + 0xa0)) = (u64)(rdi);
L_1801cec58:;
  { u8 a_ = M8((rbx + 0xe0)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (u64)ext::DAT_1809c15a0;
  rdi = (rdi & ~0xffull) | (u8)((u8)(zf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbfc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xb0));
  rcx = (u64)ext::DAT_1809c15a0;
  r8 = M64((rbx + 0x98));
  rdx = M64((rbx + 0x88));
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa0));
  rcx = (u64)ext::DAT_1809c15a0;
  rdx = M64((rbx + 0x90));
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc300, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rbx + 0x7c)));
  rcx = (u64)ext::DAT_1809c15a0;
  rdx = (u32)(M32((rbx + 0xa8)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rbx + 0xec)));
  rcx = (u64)ext::DAT_1809c15a0;
  r9 = (u32)((u32)0x3u);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0xea)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x20)));
  rdi = M64((rsp + 0x30));
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ced3a;
  rdx = (u32)(M16((rbx + 0xd0)));
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801ced3a:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1809c15a0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ca850, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801ced50:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801cebd0)

// FUNCTION: MAIN 0x1801ced80
extern "C" __declspec(safebuffers) void FUN_1801ced80_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801cee6f;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801cee6f;
  { u32 a_ = (u32)rcx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801cee6f;
  rax = (u32)(M8((rbx + 0xe0)));
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801cee62;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x1cee78 + ((u64)ext::DAT_1801cee78 - (u64)&__ImageBase - 0x1cee78))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1ceddc: goto L_1801ceddc; case 0x1cedf1: goto L_1801cedf1; case 0x1cee06: goto L_1801cee06; case 0x1cee1b: goto L_1801cee1b; case 0x1cee30: goto L_1801cee30; case 0x1cee45: goto L_1801cee45; case 0x1cee5a: goto L_1801cee5a; default: LIFT_TRAP(); return; }
L_1801ceddc:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cdb60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ccec0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801cedf1:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ccfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ccec0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801cee06:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ce670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ccec0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801cee1b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ce3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ccec0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801cee30:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ccec0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801cee45:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cd3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ccec0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801cee5a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cce10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801cee62:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ccec0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801cee6f:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801ced80)

// FUNCTION: MAIN 0x1801cef40
extern "C" __declspec(safebuffers) void FUN_1801cef40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, r9 = 0, rdx = 0, r8 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x58ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  rax = (u32)(M32((rsp + 0x80)));
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cef75;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801cef9b;
L_1801cef75:;
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801cef9b:;
  rsp = rsp + (u64)0x58ull;
  LIFT_RET
}
LIFT_STUB(FUN_1801cef40)

// FUNCTION: MAIN 0x1801cefa0
extern "C" __declspec(safebuffers) void FUN_1801cefa0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x68)) = (u64)(rbx);
  rbx = rcx;
  { u64 a_ = M64((rcx + 0x30)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cf08c;
  rcx = (u32)(M8((rcx + 0x45)));
  r8 = M64((rbx + 0x28));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cefe7;
  { u8 a_ = M8((r8 + 0xe30)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cefe7;
  rax = (u32)(M32((r8 + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cefe9;
L_1801cefe7:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx ^ (u8)rcx);
L_1801cefe9:;
  rdx = (u32)((u8)rcx);
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ceff6;
  rcx = (u32)(M32((rbx + 0x38)));
  goto L_1801ceffd;
L_1801ceff6:;
  rcx = (u32)(M32((r8 + 0x11e4)));
L_1801ceffd:;
  r10 = (u32)((u32)r10 ^ (u32)r10);
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cf00b;
  rdi = (u32)((u16)r10);
  goto L_1801cf010;
L_1801cf00b:;
  rdi = (u32)((u32)0x28u);
L_1801cf010:;
  r9 = r10;
  { u8 a_ = M8((rbx + 0x84)), b_ = (u8)r9; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r9 = zf ? r8 : r9;
  M32((rsp + 0x60)) = (u32)((u32)0x1u);
  r8 = (u32)((u16)rdi);
  rdx = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 a_ = r9, b_ = r9; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cf051;
  M32((rsp + 0x30)) = (u32)((u32)0x1u);
  M32((rsp + 0x28)) = (u32)((u32)r10);
  M32((rsp + 0x20)) = (u32)((u32)r10);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801cf074;
L_1801cf051:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x38)) = (u32)((u32)0x1u);
  M32((rsp + 0x30)) = (u32)((u32)r10);
  M32((rsp + 0x28)) = (u32)((u32)r10);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801cf074:;
  rax = (u32)(M16((rbx + 0x3e)));
  M16((rbx + 0x3c)) = (u16)((u16)rax);
  rax = (u32)(M16((rbx + 0x40)));
  M16((rbx + 0x3e)) = (u16)((u16)rax);
  M16((rbx + 0x40)) = (u16)((u16)rdi);
  M32((rbx + 0x20)) = (u32)(M32((rbx + 0x20)) & (u32)0xfffffffdu);
L_1801cf08c:;
  rbx = M64((rsp + 0x68));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801cefa0)

// FUNCTION: MAIN 0x1801cfd50
extern "C" __declspec(safebuffers) void FUN_1801cfd50_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2f30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  rax = (u32)((u32)0x102u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x215u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)(zf ? (u32)rax : (u32)rcx);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cfd8f;
  rdx = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_180b65ed0;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c800, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801cfd8f:;
  rax = (u32)((u32)rcx);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1801cfd50)

// FUNCTION: MAIN 0x1801cfda0
extern "C" __declspec(safebuffers) void FUN_1801cfda0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M16((rdx)));
  { u16 a_ = (u16)rax, b_ = M16((u64)ext::DAT_180679b84); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cfde9;
  rax = (u32)(M8((rdx + 0x2)));
  rcx = (rsp + 0x40);
  M8((rsp + 0x40)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x3)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rsp + 0x41)) = (u8)((u8)rax);
  M8((rsp + 0x42)) = (u8)((u8)0x0u);
  r8 = (u32)((rdx + 0x10));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670390), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180af7ee0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801cfde9:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2f30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rax = (u32)((u32)0x102u);
  { u32 a_ = (u32)rdx, b_ = (u32)0x215u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)(zf ? (u32)rax : (u32)rdx);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cfe20;
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
L_1801cfe20:;
  { u32 a_ = (u32)rdx, b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801cfe30;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801cfe30:;
  rcx = (u64)ext::DAT_180af7ee0;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0200, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801cfda0)

// FUNCTION: MAIN 0x1801cff00
extern "C" __declspec(safebuffers) void FUN_1801cff00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)(M32((rcx + 0x20)));
  rbx = rdx;
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cff1b;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801cff1b:;
  rcx = (u32)(M16((rdx)));
  M64((rsp + 0x30)) = (u64)(rbp);
  rax = (u32)((u16)rcx);
  { u16 a_ = (u16)rax; u8 c_ = 15; u16 r_ = (u16)(a_ >> c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  M64((rsp + 0x38)) = (u64)(rsi);
  M64((rsp + 0x40)) = (u64)(rdi);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801cff7b;
  rsi = (u32)((u32)0xff00u);
  rbp = (u32)((u32)0x9000u);
  rdi = (u32)((u32)0x8000u);
L_1801cff50:;
  rax = (u32)((u16)rcx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rsi);
  { u16 a_ = (u16)rax, b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cff7b;
  { u16 a_ = (u16)rax, b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801cff92;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  rcx = (u32)(M16((rbx + rax * 2)));
  rbx = (rbx + rax * 2);
  rax = (u32)((u16)rcx);
  { u16 a_ = (u16)rax; u8 c_ = 15; u16 r_ = (u16)(a_ >> c_); rax = (rax & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801cff50;
L_1801cff7b:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_1801cff7d:;
  rsi = M64((rsp + 0x38));
  rbp = M64((rsp + 0x30));
  rdi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801cff92:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_1801cff7d;
}
LIFT_STUB(FUN_1801cff00)
