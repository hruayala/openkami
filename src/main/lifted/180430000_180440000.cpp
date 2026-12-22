#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_180430b9c[]; extern u8 DAT_180430bb8[]; extern u8 DAT_180430bc8[]; extern u8 DAT_1804310e0[]; extern u8 DAT_1804310f0[]; extern u8 DAT_18043577c[]; extern u8 DAT_180435798[]; extern u8 DAT_1804357e4[]; extern u8 DAT_180435800[]; extern u8 DAT_18043584c[]; extern u8 DAT_180435868[]; extern u8 DAT_1804358b4[]; extern u8 DAT_1804358d0[]; extern u8 DAT_180436fb0[]; extern u8 DAT_180436fd0[]; extern u8 DAT_180437360[]; extern u8 DAT_1804385e0[]; extern u8 DAT_18043b368[]; extern u8 DAT_18043b380[]; extern u8 DAT_18043bc98[]; extern u8 DAT_18043bca8[]; extern u8 DAT_18043c9f8[]; extern u8 DAT_1804b52c0[]; extern u8 DAT_18066eed0[]; extern u8 DAT_18066eef0[]; extern u8 DAT_180670850[]; extern u8 DAT_180670898[]; extern u8 DAT_180671158[]; extern u8 DAT_1806711a8[]; extern u8 DAT_1806711c8[]; extern u8 DAT_180671288[]; extern u8 DAT_180671290[]; extern u8 DAT_180671298[]; extern u8 DAT_1806712b0[]; extern u8 DAT_1806712b8[]; extern u8 DAT_1806712e0[]; extern u8 DAT_1806712f8[]; extern u8 DAT_180671330[]; extern u8 DAT_180671338[]; extern u8 DAT_180671340[]; extern u8 DAT_180671348[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671380[]; extern u8 DAT_1806713a0[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e30[]; extern u8 DAT_180671e78[]; extern u8 DAT_180672928[]; extern u8 DAT_180672940[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180674d8c[]; extern u8 DAT_180674f58[]; extern u8 DAT_180675828[]; extern u8 DAT_180675a88[]; extern u8 DAT_180675a98[]; extern u8 DAT_180675acc[]; extern u8 DAT_180675ad0[]; extern u8 DAT_180675adc[]; extern u8 DAT_180675ae0[]; extern u8 DAT_180675c40[]; extern u8 DAT_18067832c[]; extern u8 DAT_1806799e4[]; extern u8 DAT_180679c48[]; extern u8 DAT_18067a158[]; extern u8 DAT_18067b860[]; extern u8 DAT_18068358c[]; extern u8 DAT_180684a68[]; extern u8 DAT_1806afc38[]; extern u8 DAT_1806afc3c[]; extern u8 DAT_1806b1a80[]; extern u8 DAT_1806b1ac0[]; extern u8 DAT_1806b1c40[]; extern u8 DAT_1806b22a8[]; extern u8 DAT_1806b22b8[]; extern u8 DAT_1806b22d8[]; extern u8 DAT_1806b22e0[]; extern u8 DAT_1806b22f0[]; extern u8 DAT_1806b23e8[]; extern u8 DAT_1806b23f8[]; extern u8 DAT_1806b2400[]; extern u8 DAT_1806b28d0[]; extern u8 DAT_1806b28d8[]; extern u8 DAT_1806b28f0[]; extern u8 DAT_1806b2908[]; extern u8 DAT_1806b2928[]; extern u8 DAT_1806b2950[]; extern u8 DAT_1806b29a0[]; extern u8 DAT_1806b2a10[]; extern u8 DAT_1806b2a90[]; extern u8 DAT_1806b2b88[]; extern u8 DAT_1806b2ba0[]; extern u8 DAT_1806b2bb8[]; extern u8 DAT_180792020[]; extern u8 DAT_18079a4b0[]; extern u8 DAT_18079ba00[]; extern u8 DAT_18079ba28[]; extern u8 DAT_18079beb0[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8b30[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807a9b48[]; extern u8 DAT_1807a9b4c[]; extern u8 DAT_1807a9b50[]; extern u8 DAT_1807a9b60[]; extern u8 DAT_1807a9bc8[]; extern u8 DAT_1807a9c00[]; extern u8 DAT_1807a9c18[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807a9c28[]; extern u8 DAT_1807a9c2a[]; extern u8 DAT_1807a9c2c[]; extern u8 DAT_1807a9c2e[]; extern u8 DAT_1807a9c30[]; extern u8 DAT_1807a9e00[]; extern u8 DAT_1807aa148[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807ab220[]; extern u8 DAT_1807ab224[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809a7bf0[]; extern u8 DAT_1809a8ac0[]; extern u8 DAT_1809a8c40[]; extern u8 DAT_1809c15a0[]; extern u8 DAT_1809c1ecc[]; extern u8 DAT_1809ced58[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b205c8[]; extern u8 DAT_180b20600[]; extern u8 DAT_180b20604[]; extern u8 DAT_180b21408[]; extern u8 DAT_180b21780[]; extern u8 DAT_180b217c4[]; extern u8 DAT_180b21800[]; extern u8 DAT_180b31980[]; extern u8 DAT_180b31981[]; extern u8 DAT_180b31984[]; extern u8 DAT_180b31988[]; extern u8 DAT_180b31990[]; extern u8 DAT_180b32190[]; extern u8 DAT_180b32198[]; extern u8 DAT_180b321a0[]; extern u8 DAT_180b321b0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b322b0[]; extern u8 DAT_180b36ca0[]; extern u8 DAT_180b4df80[]; extern u8 DAT_180b4df90[]; extern u8 DAT_180b4df92[]; extern u8 DAT_180b4df98[]; extern u8 DAT_180b4df9c[]; extern u8 DAT_180b4dfa0[]; extern u8 DAT_180b4dfa8[]; extern u8 DAT_180b4dfa9[]; extern u8 DAT_180b4dfaa[]; extern u8 DAT_180b4dfac[]; extern u8 DAT_180b4dfb0[]; extern u8 DAT_180b4dfb8[]; extern u8 DAT_180b4dfbc[]; extern u8 DAT_180b4dfc0[]; extern u8 DAT_180b4dfc4[]; extern u8 DAT_180b4dfc8[]; extern u8 DAT_180b4dfcc[]; extern u8 DAT_180b4dfd0[]; extern u8 DAT_180b4dfd4[]; extern u8 DAT_180b4dfd8[]; extern u8 DAT_180b4dfd9[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65e60[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6ac5c[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6acc8[]; extern u8 DAT_180b6ad00[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; extern u8 DAT_180b6ad30[]; extern u8 DAT_180b6ad40[]; extern u8 DAT_180b6ad58[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b246[]; extern u8 DAT_180b6b248[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2a8[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2b4[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6c4f0[]; extern u8 DAT_180b6c4f8[]; extern u8 DAT_180b6c500[]; extern u8 DAT_180b6c50c[]; extern u8 DAT_180e68920[]; void FUN_180140bf0(); void FUN_180140ec0(); void FUN_180145350(); void FUN_18014ab00(); void FUN_1801680d0(); void FUN_180170710(); void FUN_18017c270(); void FUN_180182ce0(); void FUN_1801af560(); void FUN_1801afc90(); void FUN_1801b16c0(); void FUN_1801b1770(); void FUN_1801b1bd0(); void FUN_1801b1fb0(); void FUN_1801b2020(); void FUN_1801b2490(); void FUN_1801b2500(); void FUN_1801b31d0(); void FUN_1801b32f0(); void FUN_1801b3530(); void FUN_1801b3650(); void FUN_1801b36f0(); void FUN_1801b4950(); void FUN_1801b4a00(); void FUN_1801b5000(); void FUN_1801b5380(); void FUN_1801b54e0(); void FUN_1801b5b10(); void FUN_1801b61a0(); void FUN_1801b63b0(); void FUN_1801b6ca0(); void FUN_1801b6cf0(); void FUN_1801b6d40(); void FUN_1801b6f20(); void FUN_1801b6fc0(); void FUN_1801b7150(); void FUN_1801b71a0(); void FUN_1801b71f0(); void FUN_1801b7d90(); void FUN_1801b7ea0(); void FUN_1801b8260(); void FUN_1801b8750(); void FUN_1801b87a0(); void FUN_1801b8e00(); void FUN_1801bd6d0(); void FUN_1801be040(); void FUN_1801c2b10(); void FUN_1801c8b40(); void FUN_1801ca850(); void FUN_1801cbc10(); void FUN_1801cbee0(); void FUN_1801cbef0(); void FUN_1801cbf50(); void FUN_1801cbfa0(); void FUN_1801cbfc0(); void FUN_1801cc0a0(); void FUN_1801cc0c0(); void FUN_1801cc130(); void FUN_1801cc140(); void FUN_1801cc340(); void FUN_1801cc350(); void FUN_1802da050(); void FUN_1802dbac0(); void FUN_1802de500(); void FUN_1802de5c0(); void FUN_1802de600(); void FUN_1802df1f0(); void FUN_1802df2e0(); void FUN_1802df3c0(); void FUN_1802df4c0(); void FUN_1802df9f0(); void FUN_1802dfc50(); void FUN_1802ebef0(); void FUN_1803dc210(); void FUN_1803dff60(); void FUN_1803e0260(); void FUN_1803e2020(); void FUN_1803e21e0(); void FUN_1803e2290(); void FUN_1803e2a70(); void FUN_1803e5a80(); void FUN_1803e6040(); void FUN_1803ee720(); void FUN_1803f0650(); void FUN_180400870(); void FUN_180405810(); void FUN_180405d90(); void FUN_1804111a0(); void FUN_180413c70(); void FUN_180416840(); void FUN_180417c90(); void FUN_180417d50(); void FUN_180418410(); void FUN_180426310(); void FUN_180426630(); void FUN_1804283b0(); void FUN_180428880(); void FUN_18042a330(); void FUN_18042ab20(); void FUN_18042bbb0(); void FUN_18042c590(); void FUN_18042c650(); void FUN_18042ce00(); void FUN_18042d820(); void FUN_18042d9a0(); void FUN_18042e2c0(); void FUN_18042e890(); void FUN_18042ebb0(); void FUN_18042ec90(); void FUN_1804311f0(); void FUN_180431b80(); void FUN_180433000(); void FUN_180433050(); void FUN_1804331d0(); void FUN_180433250(); void FUN_1804332e0(); void FUN_180433360(); void FUN_180433650(); void FUN_1804337c0(); void FUN_180434160(); void FUN_1804344c0(); void FUN_180435950(); void FUN_180435a40(); void FUN_180435d80(); void FUN_180435de0(); void FUN_180436310(); void FUN_180436330(); void FUN_1804363f0(); void FUN_1804364d0(); void FUN_180436880(); void FUN_180436b30(); void FUN_180436c30(); void FUN_180436ea0(); void FUN_180437740(); void FUN_180437750(); void FUN_180438130(); void FUN_180438220(); void FUN_180438600(); void FUN_1804386b0(); void FUN_180438730(); void FUN_180438810(); void FUN_1804389f0(); void FUN_180438a60(); void FUN_180438b20(); void FUN_180438d50(); void FUN_1804392b0(); void FUN_180439d60(); void FUN_18043a950(); void FUN_18043aa20(); void FUN_18043aa30(); void FUN_18043aa40(); void FUN_18043aae0(); void FUN_18043ad10(); void FUN_18043b4d0(); void FUN_18043b4e0(); void FUN_18043bda0(); void FUN_18043c010(); void FUN_18043c0b0(); void FUN_18043c660(); void FUN_18043c6f0(); void FUN_18043ca30(); void FUN_18043cd60(); void FUN_18043ce10(); void FUN_18043cf20(); void FUN_18043d060(); void FUN_18043d140(); void FUN_18043d1f0(); void FUN_18043d570(); void FUN_18043d790(); void FUN_18043dc30(); void FUN_18043dce0(); void FUN_18043de40(); void FUN_18043dfc0(); void FUN_18043e0d0(); void FUN_18043e1b0(); void FUN_18043e250(); void FUN_18043e650(); void FUN_18043e9a0(); void FUN_18043ed00(); void FUN_18043f5a0(); void FUN_18043f6b0(); void FUN_18043f750(); void FUN_18043f9c0(); void FUN_18043fa90(); void FUN_1804401e0(); void FUN_180440380(); void FUN_1804407d0(); void FUN_1804407e0(); void FUN_1804408e0(); void FUN_1804409e0(); void FUN_1804409f0(); void FUN_180440a50(); void FUN_180440ab0(); void FUN_180440b40(); void FUN_180440b90(); void FUN_180440be0(); void FUN_180440bf0(); void FUN_180440de0(); void FUN_180441500(); void FUN_180441a70(); void FUN_180441b00(); void FUN_180441b60(); void FUN_180441ba0(); void FUN_180441bc0(); void FUN_180441be0(); void FUN_180441c50(); void FUN_180441c70(); void FUN_180441c90(); void FUN_180441d10(); void FUN_180441dd0(); void FUN_1804420c0(); void FUN_18044a160(); void FUN_18044e2c0(); void FUN_18044e2e0(); void FUN_18044e300(); void FUN_18044e310(); void FUN_18044e470(); void FUN_18044f210(); void FUN_18044f800(); void FUN_18044f820(); void FUN_18044f850(); void FUN_18044f860(); void FUN_18044fb30(); void FUN_18044fb50(); void FUN_18044fb70(); void FUN_18044fb80(); void FUN_1804561c0(); void FUN_1804561d0(); void FUN_180456420(); void FUN_180456520(); void FUN_180456750(); void FUN_1804567c0(); void FUN_180489160(); void FUN_18048ae30(); void FUN_180496550(); void FUN_1804965d0(); void FUN_180496e80(); void FUN_180496e90(); void FUN_180496f40(); void FUN_180496f50(); void FUN_180496f80(); void FUN_18065bdb8(); void FUN_18065c400(); void FUN_18065c600(); void FUN_18065c660(); void FUN_18065c8a0(); void FUN_18065d6e2(); void FUN_18065d74e(); }

// FUNCTION: MAIN 0x1804303b0
extern "C" __declspec(safebuffers) void FUN_1804303b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  rdx = (u32)((s32)(s8)M8((rcx + 0x52)));
  rbx = rcx;
  rcx = (u32)((u32)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804304de;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18043050c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804305d7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180430431;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180430609;
L_180430400:;
  rdx = (u32)(M32((rbx + 0x4c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x4c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180430400;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180426310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180430609;
L_180430426:;
  M16((rbx + 0x51)) = (u16)((u16)0x1u);
  goto L_180430605;
L_180430431:;
  { u8 a_ = M8((rbx + 0x1a5)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180430609;
  rdx = (u32)(M8((rsp + 0x90)));
  r9 = (rsp + 0x40);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rsp + 0x48)) = (u64)((u64)0x20ull);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x40)) = (u64)(rdi);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rsp + 0x58)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043047f;
  { u64 a_ = M64((rsp + 0x50)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180430609;
L_18043047f:;
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
  rdx = (u32)((u32)0x100u);
  rax = (u32)((u16)rcx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)rdx);
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180430609;
  rax = (u32)((u32)0x122u);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180430609;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r8 = (u32)((rdx - 0x78));
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x52)) = (u8)(M8((rbx + 0x52)) + 1);
  M8((rbx + 0x53)) = (u8)((u8)rdi);
  goto L_180430609;
L_1804304de:;
  { u8 a_ = M8((rbx + 0x1a8)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180430503;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042e890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804304f8;
  M8((rbx + 0x52)) = (u8)(M8((rbx + 0x52)) + 1);
  goto L_180430508;
L_1804304f8:;
  M16((rbx + 0x52)) = (u16)((u16)0x3u);
  goto L_180430609;
L_180430503:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rbx + 0x52)) = (u8)((u8)rdx);
L_180430508:;
  M8((rbx + 0x53)) = (u8)((u8)0x0u);
L_18043050c:;
L_180430510:;
  rdx = (u32)(M32((rbx + 0x4c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x4c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180430510;
  rdx = (u32)(M32((rbx + 0x128)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180430609;
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180430609;
  r8 = M64((rbx + 0xa0));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180430426;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rdx = (u32)((rax + 0x7));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180792020;
  { u64 v_ = LIFT_CALL(ext::FUN_180140ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180431b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa0));
  rdx = (u32)((rdi + 0x1));
  M8((rbx + 0x1a8)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rax = r_; }
  M64((rbx + 0x60)) = (u64)(rax);
  if (zf) goto L_1804305d0;
  rax = (u32)(M8((rax + 0xd)));
  M8((rbx + 0x1a2)) = (u8)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1804305ae;
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0xau);
  M8((rbx + 0x1a2)) = (u8)((u8)rax);
L_1804305ae:;
  rax = (u32)(M8((rbx + 0x1a2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675c40)));
  xmm0 = _mm_add_ss(xmm0, xmm0);
  _mm_store_ss(MF((rbx + 0x13c)), xmm0);
L_1804305d0:;
  M8((rbx + 0x52)) = (u8)(M8((rbx + 0x52)) + 1);
  M8((rbx + 0x53)) = (u8)((u8)rdi);
L_1804305d7:;
L_1804305e0:;
  rdx = (u32)(M32((rbx + 0x4c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x4c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804305e0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180426310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180430609;
  M8((rbx + 0x52)) = (u8)(M8((rbx + 0x52)) + 1);
L_180430605:;
  M8((rbx + 0x53)) = (u8)((u8)0x0u);
L_180430609:;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180426630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0xa8));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804303b0)

// FUNCTION: MAIN 0x180430640
extern "C" __declspec(safebuffers) void FUN_180430640_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x80ull;
  M64((rbp - 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rdi);
  rbx = rcx;
  rax = (s64)(s8)M8((rcx + 0x52));
  rsi = ((u64)&__ImageBase);
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180430a3a;
  rdx = (u32)(M32((rsi + rax * 4 + 0x430b9c + ((u64)ext::DAT_180430b9c - (u64)&__ImageBase - 0x430b9c))));
  rdx = rdx + rsi;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x430686: goto L_180430686; case 0x4306b2: goto L_1804306b2; case 0x430748: goto L_180430748; case 0x430767: goto L_180430767; case 0x4309da: goto L_1804309da; case 0x4309f5: goto L_1804309f5; case 0x430a1d: goto L_180430a1d; default: LIFT_TRAP(); return; }
L_180430686:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804111a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x1a8)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804306ab;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042ebb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804306ab;
  M16((rbx + 0x52)) = (u16)((u16)0x3u);
  goto L_180430a3a;
L_1804306ab:;
  M8((rbx + 0x53)) = (u8)((u8)0x0u);
  M8((rbx + 0x52)) = (u8)(M8((rbx + 0x52)) + 1);
L_1804306b2:;
  rdx = (u32)(M32((rbx + 0x128)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180430a3a;
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180430a3a;
  { u64 a_ = M64((rbx + 0xa0)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804306e7;
  M16((rbx + 0x51)) = (u16)((u16)rax);
  goto L_180430a36;
L_1804306e7:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801be040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0x10)) = (u64)(rax);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043070a;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043070d;
L_18043070a:;
  rax = rdi;
L_18043070d:;
  M64((rbx + 0xa8)) = (u64)(rax);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = M64((rbx + 0xa0));
  rdx = (rbp + 0x10);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180431b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1a8)) = (u8)((u8)0x2u);
  M8((rbx + 0x52)) = (u8)(M8((rbx + 0x52)) + 1);
  goto L_180430a36;
L_180430748:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804111a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180426310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180430a3a;
  M8((rbx + 0x52)) = (u8)(M8((rbx + 0x52)) + 1);
  goto L_180430a36;
L_180430767:;
  rdx = (u32)((u32)0x45u);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x18)) = (u64)((u64)0x20ull);
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rbp + 0x10)));
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804307dd;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r9 = (u32)((u32)rax);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r8 = (u32)((u32)0x88u);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x52)) = (u16)((u16)0x4u);
  goto L_180430a3a;
L_1804307dd:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x18)) = (u64)((u64)0x8000ull);
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rbp + 0x10)));
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180430851;
  rcx = (u32)((s32)(s8)M8((rbx + 0x1aa)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18043083b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180430a3a;
  M8((rbx + 0x1ab)) = (u8)((u8)rcx);
  goto L_1804308c1;
L_18043083b:;
  { u8 a_ = M8((rbx + 0x1ac)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_180430a3a;
  M8((rbx + 0x1ab)) = (u8)((u8)0x3u);
  goto L_1804308c1;
L_180430851:;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x18)) = (u64)((u64)0x4000ull);
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rbp + 0x10)));
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180430900;
  rcx = (u32)((s32)(s8)M8((rbx + 0x1aa)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804308ad;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180430a3a;
  M8((rbx + 0x1ab)) = (u8)((u8)0x1u);
  goto L_1804308c1;
L_1804308ad:;
  { u8 a_ = M8((rbx + 0x1ac)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_180430a3a;
  M8((rbx + 0x1ab)) = (u8)((u8)0x2u);
L_1804308c1:;
  M8((rbx + 0x1a8)) = (u8)((u8)0x0u);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r9 = (u32)((u32)rax);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r8 = (u32)((u32)0x88u);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x52)) = (u16)((u16)0x5u);
  goto L_180430a3a;
L_180430900:;
  rdx = (u32)((u32)0x44u);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x18)) = (u64)((u64)0x10ull);
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rbp + 0x10)));
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180430a3a;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u32)((u32)rdi);
  rdx = (u32)(M16((rbx + 0x18e)));
  r8 = (u64)ext::DAT_1806b1c40;
  rax = r8;
L_180430957:;
  { u16 a_ = (u16)rdx, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043096c;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0xaull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180430957;
  goto L_180430b81;
L_18043096c:;
  rax = (u32)((u32)rdi);
  rcx = r8;
L_180430971:;
  { u16 a_ = (u16)rdx, b_ = M16((rcx)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180430986;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xaull;
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180430971;
  goto L_180430a3a;
L_180430986:;
  rcx = (rax + rax * 4);
  rdx = (r8 + rcx * 2);
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180430a3a;
  rax = (u32)(M8((rbx + 0x1aa)));
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180430a3a;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r9 = (u32)((u32)rax);
  r8 = (u32)((u32)0x88u);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x52)) = (u16)((u16)0x6u);
  goto L_180430a3a;
L_1804309da:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804111a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180426310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180430a3a;
  M16((rbx + 0x51)) = (u16)((u16)0x0u);
  goto L_180430a36;
L_1804309f5:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804111a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180426310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180430a3a;
  rax = (u32)(M8((rbx + 0x1ab)));
  M8((rbx + 0x1aa)) = (u8)((u8)rax);
  M16((rbx + 0x51)) = (u16)((u16)0x1u);
  goto L_180430a36;
L_180430a1d:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804111a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180426310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180430a3a;
  M16((rbx + 0x51)) = (u16)((u16)0x2u);
L_180430a36:;
  M8((rbx + 0x53)) = (u8)((u8)0x0u);
L_180430a3a:;
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M16((u64)ext::DAT_180b6b240));
  rax = (u32)((u32)r9);
  { u32 a_ = (u32)r9, b_ = (u32)0x20au; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180430aa9;
  { u32 a_ = (u32)rax, b_ = (u32)0x20au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180430b0c;
  rax = (u32)((u32)rax + (u32)0xfffffef6u);
  { u32 a_ = (u32)rax, b_ = (u32)0xfau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180430b31;
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((rsi + rax + 0x430bc8 + ((u64)ext::DAT_180430bc8 - (u64)&__ImageBase - 0x430bc8))));
  rcx = (u32)(M32((rsi + rax * 4 + 0x430bb8 + ((u64)ext::DAT_180430bb8 - (u64)&__ImageBase - 0x430bb8))));
  rcx = rcx + rsi;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x430a89: goto L_180430a89; case 0x430acf: goto L_180430acf; case 0x430b0c: goto L_180430b0c; case 0x430b31: goto L_180430b31; default: LIFT_TRAP(); return; }
L_180430a89:;
  { u8 a_ = M8((rbx + 0x1a6)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180430a9b;
  { u32 a_ = M32((rbx + 0x198)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180430b0c;
L_180430a9b:;
  rax = (u32)(M16((rbx + 0x18e)));
  M16((rsp + 0x20)) = (u16)((u16)rax);
  goto L_180430ad5;
L_180430aa9:;
  { u32 a_ = (u32)rax, b_ = (u32)0xf08u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180430b15;
  { u32 a_ = (u32)rax, b_ = (u32)0xf07u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180430afa;
  { u32 a_ = (u32)rax, b_ = (u32)0x20du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180430b0c;
  { u32 a_ = (u32)rax, b_ = (u32)0x305u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180430acf;
  rax = (u32)((u32)rax + (u32)0xfffffcf0u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180430b31;
L_180430acf:;
  M16((rsp + 0x20)) = (u16)((u16)r9);
L_180430ad5:;
  rdx = (rbx + 0x160);
  r8 = (rbx + 0x164);
  r9 = (rbp - 0x30);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042ce00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1b1)) = (u8)((u8)rax);
  goto L_180430b81;
L_180430afa:;
  { u8 a_ = M8((rbx + 0x1a6)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180430b38;
  { u32 a_ = M32((rbx + 0x198)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180430b38;
L_180430b0c:;
  M8((rbx + 0x1b1)) = (u8)((u8)0x0u);
  goto L_180430b81;
L_180430b15:;
  { u32 a_ = (u32)rax, b_ = (u32)0xf0cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180430b28;
  rax = (u32)((u32)rax + (u32)0xfffff0efu);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180430b31;
  goto L_180430afa;
L_180430b28:;
  { u8 a_ = M8((rbx + 0x1a6)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180430b0c;
L_180430b31:;
  M8((rbx + 0x1b1)) = (u8)((u8)0x1u);
L_180430b38:;
  rdx = M64((u64)ext::DAT_1807a90b8);
  rdx = rdx + (u64)0x70ull;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rbx + 0x18e)));
  M16((rsp + 0x20)) = (u16)((u16)rax);
  r9 = (rbp - 0x30);
  r8 = (rbx + 0x164);
  rdx = (rbx + 0x160);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042ce00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180430b81:;
  r11 = (rsp + 0x80);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180430640)

// FUNCTION: MAIN 0x180430cd0
extern "C" __declspec(safebuffers) void FUN_180430cd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x57);
  rsp = rsp - (u64)0xc0ull;
  M64((rbp - 0x29)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0xe8)) = (u64)(rbx);
  rbx = rcx;
  rdx = (u32)((s32)(s8)M8((rcx + 0x52)));
  rcx = (u32)((u32)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180430e2b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180430e59;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180430df5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180430d61;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180430f02;
L_180430d30:;
  rdx = (u32)(M32((rbx + 0x4c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x4c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180430d30;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180426310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180430f02;
  M16((rbx + 0x51)) = (u16)((u16)0x1u);
  goto L_180430efe;
L_180430d61:;
  { u8 a_ = M8((rbx + 0x186)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180430d77;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804311f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180430f02;
L_180430d77:;
  rdx = (u32)((u32)0x44u);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x1)) = (u64)((u64)0x10ull);
  r9 = (rbp - 0x9);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rbp + 0x67)));
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180430f02;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r9 = (u32)((u32)rax);
  r8 = (u32)((u32)0x88u);
  M32((rsp + 0x38)) = (u32)((u32)0x0u);
  M32((rsp + 0x30)) = (u32)((u32)0x0u);
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180430efb;
L_180430df5:;
L_180430e00:;
  rdx = (u32)(M32((rbx + 0x4c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x4c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180430e00;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180426310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180430f02;
  goto L_180430efb;
L_180430e2b:;
  { u8 a_ = M8((rbx + 0x1a8)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180430e50;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042ec90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180430e45;
  M8((rbx + 0x52)) = (u8)(M8((rbx + 0x52)) + 1);
  goto L_180430e55;
L_180430e45:;
  M16((rbx + 0x52)) = (u16)((u16)0x3u);
  goto L_180430f02;
L_180430e50:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rbx + 0x52)) = (u8)((u8)rdx);
L_180430e55:;
  M8((rbx + 0x53)) = (u8)((u8)0x0u);
L_180430e59:;
L_180430e60:;
  rdx = (u32)(M32((rbx + 0x4c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x4c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180430e60;
  rdx = (u32)(M32((rbx + 0x128)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180430f02;
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180430f02;
  { u64 a_ = M64((rbx + 0xa0)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180430ea4;
  M16((rbx + 0x51)) = (u16)((u16)0x1u);
  goto L_180430efe;
L_180430ea4:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801be040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp + 0x67)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180430ec4;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180430ec4:;
  M64((rbx + 0xa8)) = (u64)(rax);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = M64((rbx + 0xa0));
  rdx = (rbp + 0x77);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180431b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1a8)) = (u8)((u8)0x1u);
L_180430efb:;
  M8((rbx + 0x52)) = (u8)(M8((rbx + 0x52)) + 1);
L_180430efe:;
  M8((rbx + 0x53)) = (u8)((u8)0x0u);
L_180430f02:;
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M16((u64)ext::DAT_180b6b240));
  rax = (u32)((u32)r9);
  { u32 a_ = (u32)r9, b_ = (u32)0x20au; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180430f7c;
  { u32 a_ = (u32)rax, b_ = (u32)0x20au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180431076;
  rax = (u32)((u32)rax + (u32)0xfffffef6u);
  { u32 a_ = (u32)rax, b_ = (u32)0xfau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18043104b;
  rax = (u64)(s64)(s32)rax;
  rdx = ((u64)&__ImageBase);
  rax = (u32)(M8((rdx + rax + 0x4310f0 + ((u64)ext::DAT_1804310f0 - (u64)&__ImageBase - 0x4310f0))));
  rcx = (u32)(M32((rdx + rax * 4 + 0x4310e0 + ((u64)ext::DAT_1804310e0 - (u64)&__ImageBase - 0x4310e0))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x430f58: goto L_180430f58; case 0x430fae: goto L_180430fae; case 0x43104b: goto L_18043104b; case 0x431076: goto L_180431076; default: LIFT_TRAP(); return; }
L_180430f58:;
  { u8 a_ = M8((rbx + 0x1a6)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180430f6e;
  { u32 a_ = M32((rbx + 0x198)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180431076;
L_180430f6e:;
  rax = (u32)(M16((rbx + 0x18e)));
  M16((rsp + 0x20)) = (u16)((u16)rax);
  goto L_180430fb4;
L_180430f7c:;
  { u32 a_ = (u32)rax, b_ = (u32)0xf08u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18043100d;
  { u32 a_ = (u32)rax, b_ = (u32)0xf07u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180430fd9;
  { u32 a_ = (u32)rax, b_ = (u32)0x20du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180431076;
  { u32 a_ = (u32)rax, b_ = (u32)0x305u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180430fae;
  rax = (u32)((u32)rax + (u32)0xfffffcf0u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18043104b;
L_180430fae:;
  M16((rsp + 0x20)) = (u16)((u16)r9);
L_180430fb4:;
  rdx = (rbx + 0x160);
  r8 = (rbx + 0x164);
  r9 = (rbp - 0x19);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042d9a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1b1)) = (u8)((u8)rax);
  goto L_1804310cf;
L_180430fd9:;
  { u8 a_ = M8((rbx + 0x1a6)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180430fef;
  { u32 a_ = M32((rbx + 0x198)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180431076;
L_180430fef:;
  rdx = M64((u64)ext::DAT_1807a90b8);
  rdx = rdx + (u64)0x70ull;
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x17);
  goto L_18043109f;
L_18043100d:;
  { u32 a_ = (u32)rax, b_ = (u32)0xf0cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043106d;
  rax = (u32)((u32)rax + (u32)0xfffff0efu);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18043104b;
  { u8 a_ = M8((rbx + 0x1a6)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180431030;
  { u32 a_ = M32((rbx + 0x198)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180431076;
L_180431030:;
  rdx = M64((u64)ext::DAT_1807a90b8);
  rdx = rdx + (u64)0x70ull;
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x27);
  goto L_18043109f;
L_18043104b:;
  M8((rbx + 0x1b1)) = (u8)((u8)0x1u);
  rdx = M64((u64)ext::DAT_1807a90b8);
  rdx = rdx + (u64)0x70ull;
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x37);
  goto L_18043109f;
L_18043106d:;
  { u8 a_ = M8((rbx + 0x1a6)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043107f;
L_180431076:;
  M8((rbx + 0x1b1)) = (u8)((u8)0x0u);
  goto L_1804310cf;
L_18043107f:;
  M8((rbx + 0x1b1)) = (u8)((u8)0x1u);
  rdx = M64((u64)ext::DAT_1807a90b8);
  rdx = rdx + (u64)0x70ull;
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x47);
L_18043109f:;
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rbx + 0x18e)));
  M16((rsp + 0x20)) = (u16)((u16)rax);
  r9 = (rbp - 0x19);
  r8 = (rbx + 0x164);
  rdx = (rbx + 0x160);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042d9a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804310cf:;
  rbx = M64((rsp + 0xe8));
  rsp = rsp + (u64)0xc0ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180430cd0)

// FUNCTION: MAIN 0x1804311f0
extern "C" __declspec(safebuffers) void FUN_1804311f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[592];
  u64 rsp = (u64)frame + 344;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rsp - 0x4f);
  rsp = rsp - (u64)0xf8ull;
  { u64 a_ = M64((rcx + 0x178)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (zf) goto L_180431652;
  M64((rsp + 0xe8)) = (u64)(rsi);
L_180431220:;
  rdx = (u32)(M32((rdi + 0x4c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x4c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180431220;
  rsi = (rdi + 0xf8);
  M64((rsp + 0xf0)) = (u64)(rbx);
  rcx = rsi;
  M8((rdi + 0x1b1)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)rcx; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804314bf;
  rdx = (u32)((u32)0x4cu);
  rcx = (rbp - 0x51);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x51);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x49)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x11);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x11);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804312db;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x7u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x7u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b31d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x8u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b32f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x182)) = (u8)(M8((rdi + 0x182)) - 1);
  goto L_180431484;
L_1804312db:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x41);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x41);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x39)) = (u64)((u64)0x2000ull);
  rcx = (rbp - 0x1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043134b;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x7u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x7u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b31d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x8u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b32f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x182)) = (u8)(M8((rdi + 0x182)) + 1);
  goto L_180431484;
L_18043134b:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x31);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x31);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x29)) = (u64)((u64)0x400ull);
  rcx = (rbp + 0xf);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0xf);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804313f9;
  rax = (u32)(M8((rdi + 0x180)));
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  { u8 a_ = M8((rdi + 0x181)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804313bc;
  M8((rdi + 0x180)) = (u8)((u8)0xffu);
  r8 = (u32)((u32)0x85u);
  goto L_1804313c2;
L_1804313bc:;
  r8 = (u32)((u32)0x84u);
L_1804313c2:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r9 = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804313e0:;
  rdx = (u32)(M32((rdi + 0x4c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x4c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804313e0;
  goto L_180431484;
L_1804313f9:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x21);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp - 0x21);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x19)) = (u64)((u64)0x800ull);
  rcx = (rbp + 0x1f);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x1f);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180431484;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rdi + 0x180)) = (u8)((u8)0xffu);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180431470:;
  rdx = (u32)(M32((rdi + 0x4c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x4c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180431470;
L_180431484:;
  rax = (u32)(M8((rdi + 0x182)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1804314a3;
  rcx = (u32)((s32)(s8)M8((rdi + 0x184)));
  rcx = (u32)((u32)rcx - 1);
  M8((rdi + 0x182)) = (u8)((u8)rcx);
  goto L_18043163a;
L_1804314a3:;
  rcx = (u32)((s32)(s8)(u8)rax);
  rax = (u32)((s32)(s8)M8((rdi + 0x184)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rcx = (u32)((!zf & (sf == of)) ? (u32)rbx : (u32)rcx);
  M8((rdi + 0x182)) = (u8)((u8)rcx);
  goto L_18043163a;
L_1804314bf:;
  rdx = (u32)((u32)0x4u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rax + 0x88)), b_ = (u16)0xcu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180431546;
  rdx = (s64)(s8)M8((rdi + 0x182));
  r9 = (rbp + 0x67);
  rcx = M64((rdi + 0x178));
  r8 = (rbp + 0x77);
  { u8 a_ = M8((rdi + 0x185)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)(M8((rdx + rcx)));
  M8((rdi + 0x180)) = (u8)((u8)rax);
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rcx = (u32)(M8((rdx + rcx)));
  rdx = (rbp + 0x6f);
  M8((rsp + 0x28)) = (u8)((u8)rax);
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18042d820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180431546;
  rcx = (u32)(M32((rbp + 0x67)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180431539;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180431534;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180431546;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xbu);
  goto L_18043153c;
L_180431534:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xau);
  goto L_18043153c;
L_180431539:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x9u);
L_18043153c:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180431546:;
  { u8 a_ = M8((rdi + 0x185)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = rdi;
  if (zf) goto L_18043156c;
  rbx = (u32)(M8((rdi + 0x180)));
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18042c590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0xeu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180431578;
  rax = (u32)((u32)0x3au);
  goto L_18043157c;
L_18043156c:;
  rdx = (u32)(M8((rdi + 0x180)));
  { u64 v_ = LIFT_CALL(ext::FUN_18042c650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180431578:;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_18043158d;
L_18043157c:;
  r8 = (u32)((rax + 0x22c));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18043158d:;
  rax = (u32)(M8((rdi + 0x182)));
  { u8 a_ = (u8)rax, b_ = M8((rdi + 0x183)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043162d;
  { u8 a_ = M8((rdi + 0x185)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r9 = (rbp + 0x67);
  rcx = (s64)(s8)(u8)rax;
  rax = M64((rdi + 0x178));
  r8 = (r8 & ~0xffull) | (u8)((u8)(!zf));
  M8((rsp + 0x28)) = (u8)((u8)r8);
  r8 = (rbp + 0x77);
  rdx = (u32)(M8((rcx + rax)));
  rcx = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rdx);
  rdx = (rbp + 0x6f);
  { u64 v_ = LIFT_CALL(ext::FUN_18042d820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804315f7;
  xmm2 = _mm_load_ss(MF((rbp + 0x6f)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_18067832c)));
  xmm3 = _mm_load_ss(MF((rbp + 0x77)));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804315f7:;
  { u8 a_ = M8((rdi + 0x183)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_18043162d;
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
L_18043162d:;
  rax = (u32)(M8((rdi + 0x182)));
  M8((rdi + 0x183)) = (u8)((u8)rax);
L_18043163a:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0xe8));
  rbx = M64((rsp + 0xf0));
L_180431652:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0xf8ull;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804311f0)

// FUNCTION: MAIN 0x180431b80
extern "C" __declspec(safebuffers) void FUN_180431b80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = (u32)((u8)rdx);
  rsi = rcx;
  r8 = (u32)((u8)rdx);
  rcx = rcx + (u64)0x18ull;
  rdx = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsi + 0x18);
  rdx = (u32)((u32)0xfu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsi + 0x18);
  rdx = (u32)((r8 + 0xd));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsi + 0x18);
  rdx = (u32)((r8 + 0xe));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rsi + 0x51)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180431c1d;
  r8 = (u32)((u32)0x2004u);
  rcx = (rsi + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x10u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x11u);
  rcx = (rsi + 0x18);
  M8((rax + 0x3b)) = (u8)((u8)0x40u);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5b10, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180431c1d:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180431d5a;
  r8 = (u32)((s32)(s8)M8((rsi + 0x1aa)));
  rcx = (rsi + 0x18);
  r8 = (u32)((u32)r8 + (u32)0x2004u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x10u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x11u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((rsi + 0x18e)));
  r9 = (u64)ext::DAT_1806b1c40;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rax = r9;
  rdx = (u32)((u32)rcx);
L_180431c70:;
  { u16 a_ = (u16)r8, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180431c83;
  rdx = (u32)((u32)rdx + 1);
  rax = rax + (u64)0xaull;
  { u32 a_ = (u32)rdx, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180431c70;
  goto L_180431cc4;
L_180431c83:;
  rax = r9;
L_180431c86:;
  { u16 a_ = (u16)r8, b_ = M16((rax)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180431c99;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0xaull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180431c86;
  goto L_180431cc4;
L_180431c99:;
  rcx = (rcx + rcx * 4);
  rdx = (r9 + rcx * 2);
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180431cc4;
  rax = (u32)(M8((rsi + 0x1aa)));
  { u8 a_ = M8((rdx + 0x4)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180431cc4;
  rdx = (u32)((u32)0x11u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rax + 0x3b)) = (u8)((u8)0x40u);
L_180431cc4:;
  rcx = (u32)((s32)(s8)M8((rsi + 0x1aa)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180431cfd;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180431d39;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180431e7a;
  rdx = (u32)((rcx + 0xc));
  r8 = (u32)((u8)rdi);
  rcx = (rsi + 0x18);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180431cfd:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x41c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180431d29;
  r8 = (u32)((u8)rdi);
  rcx = (rsi + 0x18);
  rdx = (u32)((u32)0xdu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_180431d29:;
  { u32 a_ = M32((rax + 0xd1c)), b_ = (u32)0x100000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180431e7a;
L_180431d39:;
  r8 = (u32)((u8)rdi);
  rcx = (rsi + 0x18);
  rdx = (u32)((u32)0xeu);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180431d5a:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180431e2d;
  rax = (u32)((u32)0x10cu);
  rdi = (u32)((u32)0x1000u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180431da1;
  rcx = (u32)(M16((u64)ext::DAT_180b6b248));
  { u32 a_ = (u32)rcx, b_ = (u32)0xf02u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180431d9c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180431d95;
  { u32 a_ = (u32)rcx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180431da1;
  rdi = (u32)((u32)0x251u);
  goto L_180431da1;
L_180431d95:;
  rdi = (u32)((u32)0x245u);
  goto L_180431da1;
L_180431d9c:;
  rdi = (u32)((u32)0x22fu);
L_180431da1:;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180431dc3;
  r8 = (u32)((u16)rdi);
  rcx = (rsi + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180431dc3:;
  rdx = (u32)((u32)0x11u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x10u);
  rcx = (rsi + 0x18);
  M8((rax + 0x3b)) = (u8)((u8)0x40u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x1a5)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180431e0b;
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
  rdx = (u32)((u32)0x100u);
  rax = (u32)((u16)rcx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)rdx);
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180431e0b;
  rax = (u32)((u32)0x122u);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180431e7a;
L_180431e0b:;
  rdx = (u32)((u32)0x10u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rax + 0x3b)) = (u8)((u8)0x40u);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180431e2d:;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180431e7a;
  rdx = (u32)((u32)0x10u);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  rcx = (rsi + 0x18);
  M8((rax + 0x3b)) = (u8)((u8)0x40u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)0x1000u);
  rdx = (u32)((u32)rdi);
  M8((rax + 0x3b)) = (u8)((u8)0x40u);
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180431e7a;
  r8 = (u32)((u32)rdi);
  rcx = (rsi + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180431e7a:;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180431b80)

// FUNCTION: MAIN 0x1804325a0
extern "C" __declspec(safebuffers) void FUN_1804325a0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)(M32((rcx + 0x128)));
  rbx = rcx;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043264d;
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043264d;
  { u64 a_ = M64((rbx + 0xa0)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043264d;
  { u8 a_ = M8((rbx + 0x51)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043264d;
  { u8 a_ = M8((rbx + 0x52)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18043264d;
  rdx = (u32)(M16((rbx + 0x18e)));
  r8 = (u64)ext::DAT_1806b1c40;
  rcx = r8;
L_1804325f2:;
  { u16 a_ = (u16)rdx, b_ = M16((rcx)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180432608;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xaull;
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804325f2;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180432608:;
  rcx = (rax + rax * 4);
  rax = (r8 + rcx * 2);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043264d;
  rax = (u32)(M8((rax + 0x4)));
  { u8 a_ = M8((rbx + 0x1aa)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180432629;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180428880, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180432629:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042ab20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18042a330, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804283b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18043264d:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804325a0)

// FUNCTION: MAIN 0x180432720
extern "C" __declspec(safebuffers) void FUN_180432720_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  { u8 a_ = M8((rcx + 0x2e)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (zf) goto L_1804329ee;
  { u8 a_ = M8((rcx + 0x30)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804329ee;
  { u8 a_ = M8((rcx + 0x33)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1804329ee;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804329ee;
  M64((rsp + 0xa0)) = (u64)(rbp);
  rdx = (u32)((u32)0x3u);
  M64((rsp + 0x78)) = (u64)(rsi);
  M64((rsp + 0x70)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rdi;
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x40));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((u32)r14);
  r8 = (u32)((u32)r14);
  rbp = rax;
  r8 = (r8 & ~0xffull) | (u8)((u8)(zf));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rdx = (rdx & ~0xffull) | (u8)((u8)(zf));
  r8 = (u32)((u32)r8 | (u32)rdx);
  rdx = (u32)((u32)r14);
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rdx = (rdx & ~0xffull) | (u8)((u8)(zf));
  { u32 a_ = (u32)r8, b_ = (u32)rdx; u32 r_ = (u32)(a_ | b_); zf = r_ == 0; r8 = (u32)(r_); }
  if (!zf) goto L_1804329dc;
  rdx = (u32)((r14 + 0x2));
  M64((rsp + 0x98)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b2490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x40));
  rdx = (u32)((r14 + 0x3));
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b2490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8b30);
  rdx = (u32)((r14 + 0x3));
  r8 = rax;
  r9 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803dc210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x40));
  rdx = (u32)((r14 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b2490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  M64((rcx + 0x10)) = (u64)(rax);
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbfc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r14 + 0x2));
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r14 + 0x7));
  r8 = (u32)((r14 + 0x9));
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x48)));
  rcx = (u64)ext::DAT_1809c15a0;
  xmm1 = _mm_load_ss(MF((rsi + 0x44)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x40)));
  r9 = (u32)((r14 + 0x3));
  xmm1 = _mm_load_ss(MF((rsi + 0x3c)));
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rdi + 0x48)));
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc0c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rsi;
  rdx = (rsp + 0x90);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c15a0;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac48));
  rax = (u32)((u32)r14);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_1809c15a0;
  rax = (u32)(zf ? (u32)rdx : (u32)rax);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)r14);
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rax = (u32)((u32)rax + 1);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbp + 0x2e4))));
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x31)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804328fa;
  rdx = (u32)((s32)(s8)M8((rdi + 0x32)));
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804328fa:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1809c15a0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ca850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)rcx; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180432945;
  { u8 a_ = M8((rdi + 0x32)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  rdx = (u32)((u32)0x1u);
  rcx = rdi;
  rbx = (rbx & ~0xffull) | (u8)((u8)((!zf & (sf == of))));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180433000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180432945:;
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax + 0xa8)));
  { u32 a_ = (u32)rcx; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180432987;
  rcx = (u32)((s32)(s8)M8((rdi + 0x31)));
  rdx = (u32)((u32)0x2u);
  rax = (u32)((s32)(s8)M8((rdi + 0x32)));
  rcx = (u32)((u32)rcx - 1);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rcx = rdi;
  rbx = (rbx & ~0xffull) | (u8)((u8)((!zf & (sf == of))));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180433000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180432987:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x20);
  M16((rsp + 0x5c)) = (u16)((u16)r14);
  M32((rsp + 0x58)) = (u32)((u32)r14);
  M32((rsp + 0x60)) = (u32)((u32)r14);
  M32((rsp + 0x64)) = (u32)((u32)0x1u);
  M32((rsp + 0x68)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  M32((rsp + 0x54)) = (u32)((u32)0x9u);
  rcx = (rsp + 0x20);
  r8 = (u32)((rdx + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1803dff60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x98));
L_1804329dc:;
  rsi = M64((rsp + 0x78));
  rbp = M64((rsp + 0xa0));
  r14 = M64((rsp + 0x70));
L_1804329ee:;
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180432720)

// FUNCTION: MAIN 0x180432b00
extern "C" __declspec(safebuffers) void FUN_180432b00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp = rsp - (u64)0x60ull;
  { u8 a_ = M8((rcx + 0x2e)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbp = rcx;
  if (zf) goto L_180432f6d;
  rcx = (u32)((s32)(s8)M8((rcx + 0x33)));
  M64((rax + 0x10)) = (u64)(rbx);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180432f2e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180432e03;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180432f60;
  rdx = (u32)(M8((rax + 0x8)));
  r9 = (rax - 0x28);
  M64((rax + 0x18)) = (u64)(rsi);
  r8 = (u64)ext::DAT_180b6ad20;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rax + 0x20)) = (u64)(rdi);
  rcx = (rax - 0x18);
  M64((rax - 0x28)) = (u64)(rbx);
  M64((rax - 0x20)) = (u64)((u64)0x8000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rsp + 0x58)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180432c5b;
  { u64 a_ = M64((rsp + 0x50)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180432c5b;
  rdx = (u32)(M8((rsp + 0x70)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x40)) = (u64)(rbx);
  rcx = (rsp + 0x50);
  M64((rsp + 0x48)) = (u64)((u64)0x4000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x48));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6ad28); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_180432bbf;
  { u64 a_ = M64((rsp + 0x50)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180432cff;
L_180432bbf:;
  { u8 a_ = M8((rbp + 0x32)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_180432cff;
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
  rax = (u32)(M8((rbp + 0x32)));
  rdx = (u32)((u32)0x5u);
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  rcx = rbp;
  rbx = (u32)((s32)(s8)(u8)rax);
  rbx = (u32)((u32)rbx + 1);
  M8((rbp + 0x32)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x9u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  rcx = rbp;
  M32((rax + 0x74)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x9u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b31d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x7u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x7u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b31d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rbp + 0x31)));
  rdx = (u32)((u32)0x2u);
  rax = (u32)((s32)(s8)M8((rbp + 0x32)));
  rcx = (u32)((u32)rcx - 1);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  goto L_180432cf3;
L_180432c5b:;
  rcx = (u32)((s32)(s8)M8((rbp + 0x31)));
  rax = (u32)((s32)(s8)M8((rbp + 0x32)));
  rcx = (u32)((u32)rcx - 1);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180432cff;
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
  rax = (u32)(M8((rbp + 0x32)));
  rdx = (u32)((u32)0x5u);
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  rcx = rbp;
  rbx = (u32)((s32)(s8)(u8)rax);
  rbx = (u32)((u32)rbx + 1);
  M8((rbp + 0x32)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x9u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  rcx = rbp;
  M32((rax + 0x74)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x9u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b31d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x7u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x7u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b31d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbp + 0x32)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  rdx = (u32)((u32)0x1u);
L_180432cf3:;
  r8 = (r8 & ~0xffull) | (u8)((u8)((!zf & (sf == of))));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180432cff:;
  rdx = (u32)((u32)0x1u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rbp;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rdi;
  rcx = rbp;
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((u64)ext::DAT_1807a9b48));
  rbx = rax;
  rax = (u32)((u32)0x168u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)r8; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  rcx = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_180b6ac20));   // F6: AC20 clock, converted at the cvtsi2ss below
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  rcx = (u32)((u32)rdx);
  xmm0 = _mm_set_ss(F6LClock(1, 0, 0x168u / (u32)(s32)(u32)r8));   // F6: AC20 % (360 / K) bob, continuous
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1807a9b4c)));
  rdx = rsi;
  rcx = rbp;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x8))));
  _mm_store_ss(MF((rdi + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((u64)ext::DAT_1807a9b48));
  rbx = rax;
  rax = (u32)((u32)0x168u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)r8; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  rcx = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_180b6ac20));   // F6: AC20 clock, converted at the cvtsi2ss below
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  rcx = (u32)((u32)rdx);
  xmm0 = _mm_set_ss(F6LClock(1, 0, 0x168u / (u32)(s32)(u32)r8));   // F6: AC20 % (360 / K) bob, continuous
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1807a9b4c)));
  rcx = rbp;
  rdi = M64((rsp + 0x88));
  xmm1 = _mm_load_ss(MF((rbx + 0x8)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsi + 0x20)), xmm1);
  rsi = M64((rsp + 0x80));
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x60ull;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180432e03:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x88u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x40));
  rdx = (u32)((rbx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b2490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x40));
  rdx = (u32)((u32)0x3u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b2490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8b30);
  r8 = rax;
  r9 = rbx;
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803dc210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x40));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b2490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  M64((rcx + 0x10)) = (u64)(rax);
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbfc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rbp + 0x48)));
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc0c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rbp + 0x48)));
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbc10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbp + 0x31)) = (u8)((u8)rax);
  rdx = (u32)((u32)0x8u);
  rax = (u32)((s32)(s8)(u8)rax);
  rcx = rbp;
  rax = (u32)((u32)rax - 1);
  M8((rbp + 0x32)) = (u8)((u8)0x0u);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  r8 = (r8 & ~0xffull) | (u8)((u8)((!zf & (sf == of))));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((s32)(s8)M8((rbp + 0x31)));
  rdx = (u32)((u32)0x6u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rbp;
  M32((rax + 0x74)) = (u32)((u32)rbx);
  rbx = (u32)((s32)(s8)M8((rbp + 0x32)));
  rbx = (u32)((u32)rbx + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x74)) = (u32)((u32)rbx);
  { u8 a_ = M8((rbp + 0x31)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180432f0f;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xau);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180432f0f:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_180433050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbp + 0x33)) = (u8)(M8((rbp + 0x33)) + 1);
  rcx = rbp;
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x60ull;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180432f2e:;
  rdx = (u32)(M32((rbp + 0x38)));
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180432f60;
  M8((rbp + 0x33)) = (u8)(M8((rbp + 0x33)) + 1);
  rdx = (u32)((rax + 0x6));
  r8 = M64((rbp + 0x40));
  rcx = (u64)ext::DAT_180792020;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180140ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180432f60:;
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x78));
L_180432f6d:;
  rsp = rsp + (u64)0x60ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180432b00)

// FUNCTION: MAIN 0x180433a30
extern "C" __declspec(safebuffers) void FUN_180433a30_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180417d50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rbx + 0x50)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180433a64;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180433a5a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180433a6c;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180435950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180433a6c;
L_180433a5a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804344c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180433a6c;
L_180433a64:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180434160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180433a6c:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  M32((rbx + 0xc8)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  M32((rbx + 0xcc)) = (u32)((u32)rcx);
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x158)) = (u32)((u32)rax);
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x15c)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x4c)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180433a30)

// FUNCTION: MAIN 0x180433ad0
extern "C" __declspec(safebuffers) void FUN_180433ad0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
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
  rsp = rsp - (u64)0x50ull;
  rax = M64((u64)ext::DAT_180b205c0);
  r14 = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  r13 = rcx;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  rcx = rcx + (u64)0x18ull;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm8);
  rdx = (s64)(s8)M8((rax + 0x15));
  r8 = (u32)(M16((r14 + rdx * 2 + 0x6b22b8 + ((u64)ext::DAT_1806b22b8 - (u64)&__ImageBase - 0x6b22b8))));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x9u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((r13 + 0x298)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rax = (u32)((u32)rax - (u32)0x3u);
  rcx = (s64)(s32)(u32)rax;
  r8 = (u32)(M16((r14 + rcx * 2 + 0x6b22e0 + ((u64)ext::DAT_1806b22e0 - (u64)&__ImageBase - 0x6b22e0))));
  rcx = (r13 + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((r13 + 0x297)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x24u);
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  r8 = (u32)(M16((r14 + rcx * 2 + 0x6b22d8 + ((u64)ext::DAT_1806b22d8 - (u64)&__ImageBase - 0x6b22d8))));
  rcx = (r13 + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x28u);
  rcx = (s64)(s8)M8((rax + 0x14));
  r8 = (u32)(M16((r14 + rcx * 2 + 0x6b22f0 + ((u64)ext::DAT_1806b22f0 - (u64)&__ImageBase - 0x6b22f0))));
  rcx = (r13 + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)M16((r13 + 0x284)));
  rax = (u32)((u32)0x10624dd3u);
  rcx = (u32)((u32)rcx - 1);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rcx = (r13 + 0x18);
  r15 = (u32)((u32)rdx);
  rdx = (u32)((u32)0x3fu);
  { u32 a_ = (u32)r15; u8 c_ = 5; u32 r_ = (u32)((s32)a_ >> c_); r15 = (u32)(r_); }
  rax = (u32)((u32)r15);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  r15 = (u32)((u32)r15 + (u32)rax);
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  r8 = (r8 & ~0xffull) | (u8)((u8)((!zf & (sf == of))));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((s32)(s8)M8((r13 + 0x2ba)));
  rcx = (r13 + 0x18);
  rax = (u32)((u32)0xdu);
  rbp = (u32)((u32)rbp - (u32)r15);
  { u32 a_ = (u32)rbp, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rbp = (u32)((!zf & (sf == of)) ? (u32)rax : (u32)rbp);
  rdx = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((rbp + 0x70));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  r8 = (u32)((u8)rbx);
  rcx = (r13 + 0x18);
  rsi = rax;
  rdi = (u32)(M8((rax + 0x3b)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)rbx);
  rcx = (r13 + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x12u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((rbp + 0x80));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3fu);
  rcx = (r13 + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672940));
  rdx = (u32)((u32)0x7u);
  M8((rsi + 0x3b)) = (u8)((u8)rdi);
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (s64)(s8)M8((rax + 0x15));
  rax = (u32)(M16((r14 + rcx * 2 + 0x6b22b8 + ((u64)ext::DAT_1806b22b8 - (u64)&__ImageBase - 0x6b22b8))));
  rcx = (r13 + 0x18);
  rax = (u32)((u32)rax - 1);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1807a9b50)));
  xmm6 = _mm_div_ss(xmm6, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0x2c)), xmm6);
  rdx = (u32)((u32)0xau);
  rax = (u32)((s32)(s8)M8((r13 + 0x298)));
  rax = (u32)((u32)rax - (u32)0x3u);
  rcx = (s64)(s32)(u32)rax;
  rax = (u32)(M16((r14 + rcx * 2 + 0x6b22e0 + ((u64)ext::DAT_1806b22e0 - (u64)&__ImageBase - 0x6b22e0))));
  rcx = (r13 + 0x18);
  rax = (u32)((u32)rax - 1);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1807a9b50)));
  xmm6 = _mm_div_ss(xmm6, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x22u);
  _mm_store_ss(MF((rax + 0x2c)), xmm6);
  rax = (u32)((s32)(s8)M8((r13 + 0x297)));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  rax = (u32)(M16((r14 + rcx * 2 + 0x6b22d8 + ((u64)ext::DAT_1806b22d8 - (u64)&__ImageBase - 0x6b22d8))));
  rcx = (r13 + 0x18);
  rax = (u32)((u32)rax - 1);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1807a9b50)));
  xmm6 = _mm_div_ss(xmm6, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x26u);
  _mm_store_ss(MF((rax + 0x2c)), xmm6);
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (s64)(s8)M8((rax + 0x14));
  rax = (u32)(M16((r14 + rcx * 2 + 0x6b22f0 + ((u64)ext::DAT_1806b22f0 - (u64)&__ImageBase - 0x6b22f0))));
  rcx = (r13 + 0x18);
  rax = (u32)((u32)rax - 1);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1807a9b50)));
  xmm6 = _mm_div_ss(xmm6, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = (r13 + 0x18);
  _mm_store_ss(MF((rax + 0x2c)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8u);
  rcx = (r13 + 0x18);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
  rcx = (r13 + 0x18);
  r14 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x23u);
  rcx = (r13 + 0x18);
  rbp = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x27u);
  rcx = (r13 + 0x18);
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s16)M16((r13 + 0x284)));
  rdi = rax;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807a9b50));
  rcx = (u32)((u32)r15 * (u32)0x1f4u);
  rdx = (u32)((u32)rdx - (u32)rcx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a158)));
  _mm_store_ss(MF((rbx + 0x2c)), xmm0);
  rcx = (u32)((s32)(s16)M16((r13 + 0x286)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_div_ss(xmm0, xmm7);
  _mm_store_ss(MF((r14 + 0x2c)), xmm0);
  rax = (u32)((s32)(s16)M16((r13 + 0x28a)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_div_ss(xmm0, xmm7);
  _mm_store_ss(MF((rbp + 0x2c)), xmm0);
  rcx = (r13 + 0x18);
  rax = (u32)((s32)(s16)M16((r13 + 0x288)));
  rdx = rbx;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_div_ss(xmm0, xmm7);
  _mm_store_ss(MF((rsi + 0x2c)), xmm0);
  rax = (u32)((s32)(s16)M16((r13 + 0x28c)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_div_ss(xmm0, xmm7);
  _mm_store_ss(MF((rdi + 0x2c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = r14;
  rcx = (r13 + 0x18);
  xmm0 = _mm_load_ss(MF((rax + 0x48)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x2c))));
  _mm_store_ss(MF((rbx + 0x6c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbp;
  rcx = (r13 + 0x18);
  xmm0 = _mm_load_ss(MF((rax + 0x48)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r14 + 0x2c))));
  _mm_store_ss(MF((r14 + 0x6c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rsi;
  rcx = (r13 + 0x18);
  xmm0 = _mm_load_ss(MF((rax + 0x48)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbp + 0x2c))));
  _mm_store_ss(MF((rbp + 0x6c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rdi;
  rcx = (r13 + 0x18);
  xmm0 = _mm_load_ss(MF((rax + 0x48)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsi + 0x2c))));
  _mm_store_ss(MF((rsi + 0x6c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x48)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x2c))));
  _mm_store_ss(MF((rdi + 0x6c)), xmm0);
  rax = (u32)(M8((r13 + 0x2b0)));
  M8((r14 + 0x3b)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x2b1)));
  M8((rbp + 0x3b)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x2b2)));
  M8((rsi + 0x3b)) = (u8)((u8)rax);
  rax = (u32)(M8((r13 + 0x2b3)));
  M8((rdi + 0x3b)) = (u8)((u8)rax);
  rdi = (u32)((u32)0x1u);
  rbx = (u32)((u32)rdi);
L_180433ef0:;
  rdx = (u32)((rbx + 0x17));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (r13 + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0x1b));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = xmm8;
  rcx = (r13 + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180433ef0;
  { u64 v_ = LIFT_CALL(ext::FUN_18043aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((u32)0x51eb851fu);
  rcx = (u32)((u32)rcx - 1);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rsi = (u32)((u32)rdx);
  { u32 a_ = (u32)rsi; u8 c_ = 6; u32 r_ = (u32)((s32)a_ >> c_); rsi = (u32)(r_); }
  rcx = (u32)((u32)rsi);
  { u32 a_ = (u32)rcx; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rsi = (u32)((u32)rsi + (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043aa40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((u32)0x51eb851fu);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 6; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)0x3u);
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rsi = (u32)((!zf & (sf == of)) ? (u32)rax : (u32)rsi);
  rax = (u32)((u32)0x4u);
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rdx = (u32)((!zf & (sf == of)) ? (u32)rax : (u32)rdx);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  { u32 a_ = (u32)rdx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rbx = (u32)((u32)r14);
  rbp = (u32)((rdx - 0x1));
  rbp = (u32)((zf | (sf != of)) ? (u32)r14 : (u32)rbp);
  { u32 a_ = (u32)rbp, b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180433f96;
L_180433f80:;
  rdx = (u32)((rbx + 0x18));
  r8 = (u32)((u8)rdi);
  rcx = (r13 + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180433f80;
L_180433f96:;
  rbx = (u32)((u32)r14);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180433fba;
L_180433fa0:;
  rdx = (u32)((rbx + 0x1b));
  xmm3 = xmm8;
  xmm2 = xmm8;
  rcx = (r13 + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180433fa0;
L_180433fba:;
  { u64 v_ = LIFT_CALL(ext::FUN_18043aa30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  rdx = (u32)((rsi + 0x1b));
  rax = (u32)((u32)rsi * (u32)0xc8u);
  rcx = (u32)((u32)rcx - (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)0xc8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180433ffb;
  rcx = (r13 + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x1b));
  xmm3 = xmm8;
  xmm2 = xmm8;
  rcx = (r13 + 0x18);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x68)) = (u32)((u32)r14);
  goto L_180434023;
L_180433ffb:;
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (r13 + 0x18);
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm6 = _mm_div_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675ad0)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_sub_ss(xmm8, xmm6);
  _mm_store_ss(MF((rax + 0x30)), xmm6);
  _mm_store_ss(MF((rax + 0x68)), xmm8);
L_180434023:;
  rdx = (u32)((u32)0x17u);
  rcx = (r13 + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1fu);
  rcx = (r13 + 0x18);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rbx + 0x20)));
  rcx = (r13 + 0x18);
  rdx = (u32)((u32)0x18u);
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rax + 0x20))));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x17u);
  rcx = (r13 + 0x18);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x20)));
  rcx = (r13 + 0x18);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rbp));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1fu);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0x20))));
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm2 = _mm_add_ss(xmm2, xmm6);
  xmm2 = _mm_add_ss(xmm2, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x20u);
  rcx = (r13 + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rcx = (u32)((s32)(s8)M8((rax + 0x7f)));
  xmm1 = _mm_load_ss(MF((rax + 0x5c)));
  rax = ((u64)&__ImageBase);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = M64((u64)ext::DAT_180b205c0);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rdx = (s64)(s8)M8((rcx + 0x14));
  M8((r8 + 0x7f)) = (u8)((u8)r14);
  xmm1 = _mm_div_ss(xmm1, xmm0);
  rcx = (u32)(M32((rax + rdx * 4 + 0x6b22a8 + ((u64)ext::DAT_1806b22a8 - (u64)&__ImageBase - 0x6b22a8))));
  { u32 a_ = (u32)rcx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804340ef;
  rax = (u32)((u32)rax ^ (u32)rax);
L_1804340e0:;
  rdi = (u32)((rdi + rdi * 4));
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  rdi = (u32)((u32)rdi + (u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1804340e0;
  M8((r8 + 0x7f)) = (u8)((u8)rax);
L_1804340ef:;
  rax = (u32)((s32)(s8)M8((r8 + 0x7f)));
  rcx = (r13 + 0x18);
  rdx = (u32)((u32)0x20u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  _mm_store_ss(MF((r8 + 0x5c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180496f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  r11 = (rsp + 0x50);
  rbp = M64((r11 + 0x38));
  rsi = M64((r11 + 0x40));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  M32((rbx + 0x74)) = (u32)((u32)rax);
  rbx = M64((r11 + 0x30));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180433ad0)

// FUNCTION: MAIN 0x180434160
extern "C" __declspec(safebuffers) void FUN_180434160_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp = rsp - (u64)0x30ull;
  { u8 a_ = M8((rcx + 0x51)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbp = rcx;
  if (!zf) goto L_1804344b7;
  { u64 v_ = LIFT_CALL(ext::FUN_180417c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804344b7;
  r8 = M64((rbp + 0x8));
  rdx = (u32)((u32)0x5u);
  rcx = M64((u64)ext::DAT_18079ba28);
  M64((rsp + 0x48)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b87a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rsi = (rbp + 0x18);
  rcx = rsi;
  rdx = (u32)((r8 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804344b2;
  rdx = (u32)((u32)0x5u);
  M64((rsp + 0x40)) = (u64)(rbx);
  rcx = rsi;
  M64((rsp + 0x50)) = (u64)(rdi);
  r8 = (u32)((rdx - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b61a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
L_180434200:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180434200;
  rdx = (u32)((u32)0x21u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
L_180434240:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180434240;
  rdx = (u32)((u32)0x25u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
L_180434280:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180434280;
  rdx = (u32)((u32)0x29u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
L_1804342c0:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804342c0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x17u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5cu);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18043aa20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((u32)0x10624dd3u);
  rcx = (u32)((u32)rcx - 1);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rcx = rsi;
  { u32 a_ = (u32)rdx; u8 c_ = 5; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  M8((rbp + 0x2ba)) = (u8)((u8)rdx);
  rdx = (u32)((u32)0x12u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rbp + 0x2ba)));
  rdx = (u32)((u32)rcx * (u32)0x1f4u);
  rcx = (u32)((s32)(s16)M16((rbp + 0x280)));
  M8((rax + 0x3b)) = (u8)((u8)0x0u);
  rcx = (u32)((u32)rcx - (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (rbp + 0x60);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067a158)));
  _mm_store_ss(MF((rax + 0x2c)), xmm0);
  rax = M64((u64)ext::DAT_18079ba00);
  M8((rax + 0x2d)) = (u8)((u8)0x1u);
  rax = M64((rbp + 0x60));
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xe8));
  rcx = (rbp + 0xe8);
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbp + 0x60);
  rdx = (u32)((r8 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_180405d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfffffffau);
  rcx = (rbp + 0x68);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b2500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((s32)(s16)(u16)rax);
  M32((rbp + 0xc8)) = (u32)((u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b4d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  r9 = (u32)((s32)(s16)(u16)rax);
  rcx = (rbp + 0xe8);
  M32((rbp + 0xcc)) = (u32)((u32)r9);
  rdx = (u32)((r8 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_180405810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfffffffdu);
  rcx = (rbp + 0xf0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b2500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x158)) = (u32)((u32)rax);
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbp;
  M32((rbp + 0x15c)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180435de0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_180435a40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x1cu);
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
  M32((rbp + 0x2c0)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbp + 0x50)) = (u8)(M8((rbp + 0x50)) + 1);
  rcx = rbp;
  M32((rbp + 0x2c4)) = (u32)((u32)rax);
  rax = (u32)((u32)0x14u);
  M16((rbp + 0x2bc)) = (u16)((u16)rax);
  M16((rbp + 0x51)) = (u16)((u16)0x0u);
  M8((rbp + 0x53)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804344c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x50));
  rbx = M64((rsp + 0x40));
L_1804344b2:;
  rsi = M64((rsp + 0x48));
L_1804344b7:;
  rsp = rsp + (u64)0x30ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180434160)

// FUNCTION: MAIN 0x180434a60
extern "C" __declspec(safebuffers) void FUN_180434a60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[768];
  u64 rsp = (u64)frame + 520;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rsp - 0x98);
  rsp = rsp - (u64)0x198ull;
  { u8 a_ = M8((rcx + 0x2b0)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_180434b44;
  { u8 a_ = M8((rcx + 0x2b1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180434b44;
  { u8 a_ = M8((rcx + 0x2b2)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180434b44;
  { u8 a_ = M8((rcx + 0x2b3)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180434b44;
  { u8 a_ = M8((rcx + 0x29e)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180434b44;
  rdx = (u32)((u32)0x4cu);
  rcx = (rsp + 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0xc0)));
  r9 = (rsp + 0x58);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x60)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x18);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x18);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180434b44;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  r14 = (u32)((u32)r14 | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rsp = rsp + (u64)0x198ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180416840, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180434b44:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u16 a_ = M16((rbx + 0x2bc)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); sf = (u8)(r_ >> 15); M16((rbx + 0x2bc)) = (u16)(r_); }
  if (!sf) goto L_180434b57;
  M16((rbx + 0x2bc)) = (u16)((u16)rdi);
L_180434b57:;
  { u16 a_ = M16((rbx + 0x2bc)), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18043576c;
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rsp + 0x190)) = (u64)(rsi);
  M64((rsp + 0x188)) = (u64)(r12);
  rcx = (rsp + 0x68);
  M64((rsp + 0x180)) = (u64)(r15);
  M32((rbx + 0x2ac)) = (u32)((u32)rax);
  rdx = (u32)((rax + 0x4f));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4au);
  M64((rsp + 0x70)) = (u64)((u64)0x8000ull);
  rcx = (rsp + 0x78);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0xc0)));
  r9 = (rsp + 0x68);
  r8 = (rsp + 0x78);
  M64((rbp - 0x80)) = (u64)((u64)0x400ull);
  rcx = (rbp - 0x8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0xc0)));
  r9 = (rbp - 0x8);
  r8 = (u64)ext::DAT_180b6ad00;
  rcx = (rbp + 0x8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r14 | (u32)0xffffffffu);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180434cef;
L_180434c10:;
  rdx = (u32)(M32((rbx + 0x4c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x4c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180434c10;
  { u64 v_ = LIFT_CALL(ext::FUN_18043aa20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180434c4c;
  { u8 a_ = M8((rbx + 0x2b9)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (s64)(s8)M8((rbx + 0x29e));
  rcx = (rcx & ~0xffull) | (u8)((u8)(zf));
  M8((rax + rbx + 0x2ac)) = (u8)((u8)rcx);
  goto L_180434d7f;
L_180434c4c:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x78);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4au);
  M64((rbp - 0x70)) = (u64)((u64)0x8000ull);
  rcx = (rbp - 0x68);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0xc0)));
  r9 = (rbp - 0x78);
  r8 = (rbp - 0x68);
  M64((rbp - 0x60)) = (u64)((u64)0x400ull);
  rcx = (rbp + 0x18);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0xc0)));
  r9 = (rbp + 0x18);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180434d7f;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x95u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180434d7f;
L_180434cef:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4au);
  M64((rbp - 0x50)) = (u64)((u64)0x8000ull);
  rcx = (rbp - 0x48);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0xc0)));
  r9 = (rbp - 0x58);
  r8 = (rbp - 0x48);
  M64((rbp - 0x40)) = (u64)((u64)0x400ull);
  rcx = (rbp + 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0xc0)));
  r9 = (rbp + 0x38);
  r8 = (u64)ext::DAT_180b6ad30;
  rcx = (rbp + 0x48);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x48);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180434d7f;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x9fu);
  r9 = (u32)((rdx + 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_18044f210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x2b9)) = (u8)((u8)rdi);
L_180434d7f:;
  rdx = (u32)((u32)0x4cu);
  rcx = (rbp - 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0xc0)));
  r9 = (rbp - 0x38);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x30)) = (u64)((u64)0x1000ull);
  rcx = (rbp + 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x58);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180434e04;
L_180434dd0:;
  rdx = (u32)(M32((rbx + 0x4c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x4c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180434dd0;
  rax = (u32)(M8((rbx + 0x29e)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_180434eb6;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rbx + 0x29e)) = (u8)((u8)rax);
  rax = (rbp + 0xd0);
  goto L_180434e7e;
L_180434e04:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x28);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0xc0)));
  r9 = (rbp - 0x28);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x20)) = (u64)((u64)0x2000ull);
  rcx = (rbp + 0x68);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x68);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180434eb6;
L_180434e50:;
  rdx = (u32)(M32((rbx + 0x4c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x4c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180434e50;
  rax = (u32)(M8((rbx + 0x29e)));
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_180434eb6;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rbx + 0x29e)) = (u8)((u8)rax);
  rax = (rbp + 0xd8);
L_180434e7e:;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rbx + 0x29e)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180435d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180434eb6:;
  rax = (u32)(M8((rbx + 0x29e)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_180434ec8;
  rax = (u32)((u32)0x3u);
  goto L_180434ed3;
L_180434ec8:;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_180434ed0;
  rax = (u32)((u32)rdi);
  goto L_180434ed3;
L_180434ed0:;
  rax = (u32)((s32)(s8)(u8)rax);
L_180434ed3:;
  { u8 a_ = M8((rbx + 0x296)), b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  r15 = ((u64)&__ImageBase);
  M8((rbx + 0x29e)) = (u8)((u8)rax);
  r12 = (u32)((u32)0x4bu);
  if (!cf) goto L_18043507f;
  { u8 a_ = M8((rbx + 0x2ac)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043506c;
  r9 = (u32)(M16((rbx + 0x284)));
  M8((rbx + 0x2b0)) = (u8)((u8)0x80u);
  { u16 a_ = (u16)r9, b_ = (u16)r9; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180435086;
  M16((rbx + 0x2a4)) = (u16)(M16((rbx + 0x2a4)) + 1);
  rdx = (u32)((s32)(s16)M16((rbx + 0x2a4)));
  rax = (u32)((rdx - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x4au; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180434f74;
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((r15 + rax + 0x435798 + ((u64)ext::DAT_180435798 - (u64)&__ImageBase - 0x435798))));
  rcx = (u32)(M32((r15 + rax * 4 + 0x43577c + ((u64)ext::DAT_18043577c - (u64)&__ImageBase - 0x43577c))));
  rcx = rcx + r15;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x434f47: goto L_180434f47; case 0x434f50: goto L_180434f50; case 0x434f59: goto L_180434f59; case 0x434f62: goto L_180434f62; case 0x434f6b: goto L_180434f6b; case 0x434f74: goto L_180434f74; case 0x434f82: goto L_180434f82; default: LIFT_TRAP(); return; }
L_180434f47:;
  M8((rbx + 0x29f)) = (u8)((u8)0x1u);
  goto L_180434f89;
L_180434f50:;
  M8((rbx + 0x29f)) = (u8)((u8)0x2u);
  goto L_180434f89;
L_180434f59:;
  M8((rbx + 0x29f)) = (u8)((u8)0x3u);
  goto L_180434f89;
L_180434f62:;
  M8((rbx + 0x29f)) = (u8)((u8)0x4u);
  goto L_180434f89;
L_180434f6b:;
  M8((rbx + 0x29f)) = (u8)((u8)0x5u);
  goto L_180434f89;
L_180434f74:;
  { u16 a_ = (u16)rdx, b_ = (u16)r12; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180434f89;
  M16((rbx + 0x2a4)) = (u16)((u16)r12);
L_180434f82:;
  M8((rbx + 0x29f)) = (u8)((u8)0x6u);
L_180434f89:;
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((s32)(s8)M8((rbx + 0x29f)));
  r8 = (u32)((s32)(s16)M16((rbx + 0x286)));
  rcx = (s64)(s8)M8((rax + 0x15));
  rax = (u32)((r8 + rdx));
  rsi = (u32)(M16((r15 + rcx * 2 + 0x6b22b8 + ((u64)ext::DAT_1806b22b8 - (u64)&__ImageBase - 0x6b22b8))));
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180434fbc;
  rsi = (u32)((u32)rsi - (u32)r8);
  rsi = (u32)((u32)rsi - (u32)rdx);
  goto L_180434fbe;
L_180434fbc:;
  rsi = (u32)((u32)rdx);
L_180434fbe:;
  rax = (u32)((s32)(s16)(u16)r9);
  rcx = rbx;
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rsi = (u32)((sf != of) ? (u32)rax : (u32)rsi);
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180433250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180434fdc;
  M16((rbx + 0x284)) = (u16)(M16((rbx + 0x284)) - (u16)rsi);
L_180434fdc:;
  rax = (u32)(M8((rbx + 0x296)));
  { u8 a_ = M8((rbx + 0x29a)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_180434ffa;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804337c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x2b9)) = (u8)((u8)0x1u);
L_180434ffa:;
  { u16 a_ = M16((rbx + 0x284)), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180435052;
  rcx = (u32)(M8((rbx + 0x2b4)));
  rax = (u32)((rcx + 0x1));
  M8((rbx + 0x2b4)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180435040;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x9fu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180435040:;
  { u8 a_ = M8((rbx + 0x2b4)), b_ = (u8)0x37u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180435086;
  M8((rbx + 0x2b4)) = (u8)((u8)rdi);
  goto L_180435086;
L_180435052:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x9fu);
  r9 = (u32)((rdx + 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_18044f210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180435086;
L_18043506c:;
  { u8 a_ = M8((rbx + 0x2b0)), b_ = (u8)0x7fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180435086;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804111a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180435086;
L_18043507f:;
  M8((rbx + 0x2b0)) = (u8)((u8)rdi);
L_180435086:;
  r9 = (u32)(M8((rbx + 0x298)));
  { u8 a_ = (u8)r9, b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180435222;
  { u8 a_ = M8((rbx + 0x2ad)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043520f;
  r10 = (u32)(M16((rbx + 0x284)));
  M8((rbx + 0x2b1)) = (u8)((u8)0x80u);
  { u16 a_ = (u16)r10, b_ = (u16)r10; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180435229;
  M16((rbx + 0x2a6)) = (u16)(M16((rbx + 0x2a6)) + 1);
  rdx = (u32)((s32)(s16)M16((rbx + 0x2a6)));
  rax = (u32)((rdx - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x4au; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180435119;
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((r15 + rax + 0x435800 + ((u64)ext::DAT_180435800 - (u64)&__ImageBase - 0x435800))));
  rcx = (u32)(M32((r15 + rax * 4 + 0x4357e4 + ((u64)ext::DAT_1804357e4 - (u64)&__ImageBase - 0x4357e4))));
  rcx = rcx + r15;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x4350ec: goto L_1804350ec; case 0x4350f5: goto L_1804350f5; case 0x4350fe: goto L_1804350fe; case 0x435107: goto L_180435107; case 0x435110: goto L_180435110; case 0x435119: goto L_180435119; case 0x435127: goto L_180435127; default: LIFT_TRAP(); return; }
L_1804350ec:;
  M8((rbx + 0x2a0)) = (u8)((u8)0x1u);
  goto L_18043512e;
L_1804350f5:;
  M8((rbx + 0x2a0)) = (u8)((u8)0x2u);
  goto L_18043512e;
L_1804350fe:;
  M8((rbx + 0x2a0)) = (u8)((u8)0x3u);
  goto L_18043512e;
L_180435107:;
  M8((rbx + 0x2a0)) = (u8)((u8)0x4u);
  goto L_18043512e;
L_180435110:;
  M8((rbx + 0x2a0)) = (u8)((u8)0x5u);
  goto L_18043512e;
L_180435119:;
  { u16 a_ = (u16)rdx, b_ = (u16)r12; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18043512e;
  M16((rbx + 0x2a6)) = (u16)((u16)r12);
L_180435127:;
  M8((rbx + 0x2a0)) = (u8)((u8)0x6u);
L_18043512e:;
  rdx = (u32)((s32)(s8)M8((rbx + 0x2a0)));
  r8 = (u32)((s32)(s16)M16((rbx + 0x28a)));
  rax = (u32)((s32)(s8)(u8)r9);
  rax = (u32)((u32)rax - (u32)0x3u);
  rcx = (s64)(s32)(u32)rax;
  rax = (u32)((r8 + rdx));
  rsi = (u32)(M16((r15 + rcx * 2 + 0x6b22e0 + ((u64)ext::DAT_1806b22e0 - (u64)&__ImageBase - 0x6b22e0))));
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18043515f;
  rsi = (u32)((u32)rsi - (u32)r8);
  rsi = (u32)((u32)rsi - (u32)rdx);
  goto L_180435161;
L_18043515f:;
  rsi = (u32)((u32)rdx);
L_180435161:;
  rax = (u32)((s32)(s16)(u16)r10);
  rcx = rbx;
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rsi = (u32)((sf != of) ? (u32)rax : (u32)rsi);
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1804331d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043517f;
  M16((rbx + 0x284)) = (u16)(M16((rbx + 0x284)) - (u16)rsi);
L_18043517f:;
  rax = (u32)(M8((rbx + 0x298)));
  { u8 a_ = M8((rbx + 0x29c)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_18043519d;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804337c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x2b9)) = (u8)((u8)0x1u);
L_18043519d:;
  { u16 a_ = M16((rbx + 0x284)), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804351f5;
  rcx = (u32)(M8((rbx + 0x2b5)));
  rax = (u32)((rcx + 0x1));
  M8((rbx + 0x2b5)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804351e3;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x9fu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804351e3:;
  { u8 a_ = M8((rbx + 0x2b5)), b_ = (u8)0x37u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180435229;
  M8((rbx + 0x2b5)) = (u8)((u8)rdi);
  goto L_180435229;
L_1804351f5:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x9fu);
  r9 = (u32)((rdx + 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_18044f210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180435229;
L_18043520f:;
  { u8 a_ = M8((rbx + 0x2b1)), b_ = (u8)0x7fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180435229;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804111a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180435229;
L_180435222:;
  M8((rbx + 0x2b1)) = (u8)((u8)rdi);
L_180435229:;
  r9 = (u32)(M8((rbx + 0x297)));
  { u8 a_ = (u8)r9, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1804353c4;
  { u8 a_ = M8((rbx + 0x2ae)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804353b1;
  r10 = (u32)(M16((rbx + 0x284)));
  M8((rbx + 0x2b2)) = (u8)((u8)0x80u);
  { u16 a_ = (u16)r10, b_ = (u16)r10; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804353cb;
  M16((rbx + 0x2a8)) = (u16)(M16((rbx + 0x2a8)) + 1);
  rdx = (u32)((s32)(s16)M16((rbx + 0x2a8)));
  rax = (u32)((rdx - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x4au; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804352bc;
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((r15 + rax + 0x435868 + ((u64)ext::DAT_180435868 - (u64)&__ImageBase - 0x435868))));
  rcx = (u32)(M32((r15 + rax * 4 + 0x43584c + ((u64)ext::DAT_18043584c - (u64)&__ImageBase - 0x43584c))));
  rcx = rcx + r15;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x43528f: goto L_18043528f; case 0x435298: goto L_180435298; case 0x4352a1: goto L_1804352a1; case 0x4352aa: goto L_1804352aa; case 0x4352b3: goto L_1804352b3; case 0x4352bc: goto L_1804352bc; case 0x4352ca: goto L_1804352ca; default: LIFT_TRAP(); return; }
L_18043528f:;
  M8((rbx + 0x2a1)) = (u8)((u8)0x1u);
  goto L_1804352d1;
L_180435298:;
  M8((rbx + 0x2a1)) = (u8)((u8)0x2u);
  goto L_1804352d1;
L_1804352a1:;
  M8((rbx + 0x2a1)) = (u8)((u8)0x3u);
  goto L_1804352d1;
L_1804352aa:;
  M8((rbx + 0x2a1)) = (u8)((u8)0x4u);
  goto L_1804352d1;
L_1804352b3:;
  M8((rbx + 0x2a1)) = (u8)((u8)0x5u);
  goto L_1804352d1;
L_1804352bc:;
  { u16 a_ = (u16)rdx, b_ = (u16)r12; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1804352d1;
  M16((rbx + 0x2a8)) = (u16)((u16)r12);
L_1804352ca:;
  M8((rbx + 0x2a1)) = (u8)((u8)0x6u);
L_1804352d1:;
  rdx = (u32)((s32)(s8)M8((rbx + 0x2a1)));
  r8 = (u32)((s32)(s16)M16((rbx + 0x288)));
  rax = (u32)((s32)(s8)(u8)r9);
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  rax = (u32)((r8 + rdx));
  rsi = (u32)(M16((r15 + rcx * 2 + 0x6b22d8 + ((u64)ext::DAT_1806b22d8 - (u64)&__ImageBase - 0x6b22d8))));
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180435301;
  rsi = (u32)((u32)rsi - (u32)r8);
  rsi = (u32)((u32)rsi - (u32)rdx);
  goto L_180435303;
L_180435301:;
  rsi = (u32)((u32)rdx);
L_180435303:;
  rax = (u32)((s32)(s16)(u16)r10);
  rcx = rbx;
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rsi = (u32)((sf != of) ? (u32)rax : (u32)rsi);
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1804332e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180435321;
  M16((rbx + 0x284)) = (u16)(M16((rbx + 0x284)) - (u16)rsi);
L_180435321:;
  rax = (u32)(M8((rbx + 0x297)));
  { u8 a_ = M8((rbx + 0x29b)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_18043533f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804337c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x2b9)) = (u8)((u8)0x1u);
L_18043533f:;
  { u16 a_ = M16((rbx + 0x284)), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180435397;
  rcx = (u32)(M8((rbx + 0x2b6)));
  rax = (u32)((rcx + 0x1));
  M8((rbx + 0x2b6)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180435385;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x9fu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180435385:;
  { u8 a_ = M8((rbx + 0x2b6)), b_ = (u8)0x37u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1804353cb;
  M8((rbx + 0x2b6)) = (u8)((u8)rdi);
  goto L_1804353cb;
L_180435397:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x9fu);
  r9 = (u32)((rdx + 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_18044f210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804353cb;
L_1804353b1:;
  { u8 a_ = M8((rbx + 0x2b2)), b_ = (u8)0x7fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804353cb;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804111a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804353cb;
L_1804353c4:;
  M8((rbx + 0x2b2)) = (u8)((u8)rdi);
L_1804353cb:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x14)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180435568;
  { u8 a_ = M8((rbx + 0x2af)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180435555;
  r9 = (u32)(M16((rbx + 0x284)));
  M8((rbx + 0x2b3)) = (u8)((u8)0x80u);
  { u16 a_ = (u16)r9, b_ = (u16)r9; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043556f;
  M16((rbx + 0x2aa)) = (u16)(M16((rbx + 0x2aa)) + 1);
  rdx = (u32)((s32)(s16)M16((rbx + 0x2aa)));
  rax = (u32)((rdx - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x4au; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18043545d;
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((r15 + rax + 0x4358d0 + ((u64)ext::DAT_1804358d0 - (u64)&__ImageBase - 0x4358d0))));
  rcx = (u32)(M32((r15 + rax * 4 + 0x4358b4 + ((u64)ext::DAT_1804358b4 - (u64)&__ImageBase - 0x4358b4))));
  rcx = rcx + r15;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x435430: goto L_180435430; case 0x435439: goto L_180435439; case 0x435442: goto L_180435442; case 0x43544b: goto L_18043544b; case 0x435454: goto L_180435454; case 0x43545d: goto L_18043545d; case 0x43546b: goto L_18043546b; default: LIFT_TRAP(); return; }
L_180435430:;
  M8((rbx + 0x2a2)) = (u8)((u8)0x1u);
  goto L_180435472;
L_180435439:;
  M8((rbx + 0x2a2)) = (u8)((u8)0x2u);
  goto L_180435472;
L_180435442:;
  M8((rbx + 0x2a2)) = (u8)((u8)0x3u);
  goto L_180435472;
L_18043544b:;
  M8((rbx + 0x2a2)) = (u8)((u8)0x4u);
  goto L_180435472;
L_180435454:;
  M8((rbx + 0x2a2)) = (u8)((u8)0x5u);
  goto L_180435472;
L_18043545d:;
  { u16 a_ = (u16)rdx, b_ = (u16)r12; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180435472;
  M16((rbx + 0x2aa)) = (u16)((u16)r12);
L_18043546b:;
  M8((rbx + 0x2a2)) = (u8)((u8)0x6u);
L_180435472:;
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((s32)(s8)M8((rbx + 0x2a2)));
  r8 = (u32)((s32)(s16)M16((rbx + 0x28c)));
  rcx = (s64)(s8)M8((rax + 0x14));
  rax = (u32)((r8 + rdx));
  rsi = (u32)(M16((r15 + rcx * 2 + 0x6b22f0 + ((u64)ext::DAT_1806b22f0 - (u64)&__ImageBase - 0x6b22f0))));
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1804354a5;
  rsi = (u32)((u32)rsi - (u32)r8);
  rsi = (u32)((u32)rsi - (u32)rdx);
  goto L_1804354a7;
L_1804354a5:;
  rsi = (u32)((u32)rdx);
L_1804354a7:;
  rax = (u32)((s32)(s16)(u16)r9);
  rcx = rbx;
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rsi = (u32)((sf != of) ? (u32)rax : (u32)rsi);
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180433360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804354c5;
  M16((rbx + 0x284)) = (u16)(M16((rbx + 0x284)) - (u16)rsi);
L_1804354c5:;
  rax = (u32)(M8((rbx + 0x299)));
  { u8 a_ = M8((rbx + 0x29d)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_1804354e3;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804337c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x2b9)) = (u8)((u8)0x1u);
L_1804354e3:;
  { u16 a_ = M16((rbx + 0x284)), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043553b;
  rcx = (u32)(M8((rbx + 0x2b7)));
  rax = (u32)((rcx + 0x1));
  M8((rbx + 0x2b7)) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180435529;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r14);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x9fu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180435529:;
  { u8 a_ = M8((rbx + 0x2b7)), b_ = (u8)0x37u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18043556f;
  M8((rbx + 0x2b7)) = (u8)((u8)rdi);
  goto L_18043556f;
L_18043553b:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x9fu);
  r9 = (u32)((rdx + 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_18044f210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043556f;
L_180435555:;
  { u8 a_ = M8((rbx + 0x2b3)), b_ = (u8)0x7fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043556f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804111a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043556f;
L_180435568:;
  M8((rbx + 0x2b3)) = (u8)((u8)rdi);
L_18043556f:;
  rdx = (u32)((u32)0x3u);
  rcx = (rbx + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x21u);
  rcx = (rbx + 0x18);
  r15 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x25u);
  rcx = (rbx + 0x18);
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x29u);
  rcx = (rbx + 0x18);
  r14 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  r12 = M64((rsp + 0x188));
L_1804355d0:;
  rdx = (u32)(M32((r15 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r15 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804355d0;
L_180435600:;
  rdx = (u32)(M32((rsi + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rsi + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180435600;
L_180435630:;
  rdx = (u32)(M32((r14 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r14 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180435630;
L_180435660:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180435660;
  rcx = (u32)((s32)(s8)M8((rbx + 0x29e)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043572c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804356fe;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804356d1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043575c;
L_1804356b0:;
  rdx = (u32)(M32((r8 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804356b0;
  goto L_18043575c;
L_1804356d1:;
L_1804356e0:;
  rdx = (u32)(M32((r14 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r14 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804356e0;
  goto L_18043575c;
L_1804356fe:;
L_180435710:;
  rdx = (u32)(M32((rsi + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rsi + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180435710;
  goto L_18043575c;
L_18043572c:;
L_180435740:;
  rdx = (u32)(M32((r15 + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r15 + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180435740;
L_18043575c:;
  rsi = M64((rsp + 0x190));
  r15 = M64((rsp + 0x180));
L_18043576c:;
  rsp = rsp + (u64)0x198ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180434a60)

// FUNCTION: MAIN 0x180435a40
extern "C" __declspec(safebuffers) void FUN_180435a40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x30ull;
  { u8 a_ = M8((rcx + 0x296)), b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  r14 = rcx;
  rdx = (u32)((u32)0x4fu);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  r8 = (r8 & ~0xffull) | (u8)((u8)(!cf));
  rcx = rcx + (u64)0x18ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((r14 + 0x298)), b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  rcx = (r14 + 0x18);
  rdx = (u32)((u32)0xdu);
  r8 = (r8 & ~0xffull) | (u8)((u8)(!cf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((r14 + 0x297)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  rcx = (r14 + 0x18);
  rdx = (u32)((u32)0xeu);
  r8 = (r8 & ~0xffull) | (u8)((u8)(!cf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (r14 + 0x18);
  rdx = (u32)((u32)0x11u);
  { u8 a_ = M8((rax + 0x14)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  r8 = (r8 & ~0xffull) | (u8)((u8)(!cf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((r14 + 0x296)), b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  rcx = (r14 + 0x18);
  rdx = (u32)((u32)0x9u);
  r8 = (r8 & ~0xffull) | (u8)((u8)(cf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((r14 + 0x298)), b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  rcx = (r14 + 0x18);
  rdx = (u32)((u32)0xcu);
  r8 = (r8 & ~0xffull) | (u8)((u8)(cf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((r14 + 0x297)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  rcx = (r14 + 0x18);
  rdx = (u32)((u32)0x24u);
  r8 = (r8 & ~0xffull) | (u8)((u8)(cf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (r14 + 0x18);
  rdx = (u32)((u32)0x28u);
  { u8 a_ = M8((rax + 0x14)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  r8 = (r8 & ~0xffull) | (u8)((u8)(cf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18043aa20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((u32)0x10624dd3u);
  rcx = (u32)((u32)rcx - 1);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rbx = (u32)((u32)rdx);
  { u32 a_ = (u32)rbx; u8 c_ = 5; u32 r_ = (u32)((s32)a_ >> c_); rbx = (u32)(r_); }
  rax = (u32)((u32)rbx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rbx = (u32)((u32)rbx + (u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043aa20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  rax = (u32)((u32)rbx * (u32)0x1f4u);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (r14 + 0x18);
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm6 = _mm_div_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_18067a158)));
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rcx = (r14 + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x12u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((r14 + 0x296)), b_ = (u8)0xfu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  rcx = (r14 + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4du);
  if (cf) goto L_180435baf;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x63u);
  M8((r14 + 0x2b0)) = (u8)((u8)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180435bb4;
L_180435baf:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180435bb4:;
  { u8 a_ = M8((r14 + 0x298)), b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  rcx = (r14 + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4eu);
  if (cf) goto L_180435bd6;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x63u);
  M8((r14 + 0x2b1)) = (u8)((u8)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180435bdb;
L_180435bd6:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180435bdb:;
  { u8 a_ = M8((r14 + 0x297)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  rcx = (r14 + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x60u);
  if (cf) goto L_180435bfd;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x63u);
  M8((r14 + 0x2b2)) = (u8)((u8)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180435c02;
L_180435bfd:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180435c02:;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (r14 + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x61u);
  { u8 a_ = M8((rax + 0x14)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180435c27;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x63u);
  M8((r14 + 0x2b3)) = (u8)((u8)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180435c2c;
L_180435c27:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180435c2c:;
  rax = M64((u64)ext::DAT_180b205c0);
  r15 = ((u64)&__ImageBase);
  rcx = (s64)(s8)M8((rax + 0x15));
  rax = (u32)((u32)0x51eb851fu);
  rdx = (u32)(M16((r15 + rcx * 2 + 0x6b22b8 + ((u64)ext::DAT_1806b22b8 - (u64)&__ImageBase - 0x6b22b8))));
  rdx = (u32)((u32)rdx - 1);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rdx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rbp = (u32)((u32)rdx);
  { u32 a_ = (u32)rbp; u8 c_ = 5; u32 r_ = (u32)((s32)a_ >> c_); rbp = (u32)(r_); }
  rax = (u32)((u32)rbp);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rbp = (u32)((u32)rbp + (u32)rax);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rsi = (u32)((u32)rbx);
L_180435c61:;
  { u32 a_ = (u32)rsi, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rdx = (u32)((rsi + 0x36));
  rcx = (r14 + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)((sf != of)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180435c61;
  rax = (u32)((s32)(s8)M8((r14 + 0x298)));
  rsi = (u32)((u32)rbx);
  rax = (u32)((u32)rax - (u32)0x3u);
  rcx = (s64)(s32)(u32)rax;
  rax = (u32)((u32)0x51eb851fu);
  rdx = (u32)(M16((r15 + rcx * 2 + 0x6b22e0 + ((u64)ext::DAT_1806b22e0 - (u64)&__ImageBase - 0x6b22e0))));
  rdx = (u32)((u32)rdx - 1);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rdx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rbp = (u32)((u32)rdx);
  { u32 a_ = (u32)rbp; u8 c_ = 5; u32 r_ = (u32)((s32)a_ >> c_); rbp = (u32)(r_); }
  rax = (u32)((u32)rbp);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rbp = (u32)((u32)rbp + (u32)rax);
L_180435cb0:;
  { u32 a_ = (u32)rsi, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rdx = (u32)((rsi + 0x39));
  rcx = (r14 + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)((sf != of)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180435cb0;
  rax = (u32)((s32)(s8)M8((r14 + 0x297)));
  rsi = (u32)((u32)rbx);
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  rax = (u32)((u32)0x51eb851fu);
  rdx = (u32)(M16((r15 + rcx * 2 + 0x6b22d8 + ((u64)ext::DAT_1806b22d8 - (u64)&__ImageBase - 0x6b22d8))));
  rdx = (u32)((u32)rdx - 1);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rdx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rbp = (u32)((u32)rdx);
  { u32 a_ = (u32)rbp; u8 c_ = 5; u32 r_ = (u32)((s32)a_ >> c_); rbp = (u32)(r_); }
  rax = (u32)((u32)rbp);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rbp = (u32)((u32)rbp + (u32)rax);
L_180435d00:;
  { u32 a_ = (u32)rsi, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rdx = (u32)((rsi + 0x3c));
  rcx = (r14 + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)((sf != of)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180435d00;
  rcx = M64((u64)ext::DAT_180b205c0);
  rax = (u32)((u32)0x51eb851fu);
  rdx = (s64)(s8)M8((rcx + 0x14));
  rcx = (u32)(M16((r15 + rdx * 2 + 0x6b22f0 + ((u64)ext::DAT_1806b22f0 - (u64)&__ImageBase - 0x6b22f0))));
  rcx = (u32)((u32)rcx - 1);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rsi = (u32)((u32)rdx);
  { u32 a_ = (u32)rsi; u8 c_ = 5; u32 r_ = (u32)((s32)a_ >> c_); rsi = (u32)(r_); }
  rax = (u32)((u32)rsi);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rsi = (u32)((u32)rsi + (u32)rax);
L_180435d43:;
  { u32 a_ = (u32)rbx, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rdx = (u32)((rbx + 0x5d));
  rcx = (r14 + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)((sf != of)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180435d43;
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180435a40)

// FUNCTION: MAIN 0x180435fc0
extern "C" __declspec(safebuffers) void FUN_180435fc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  rcx = (u64)ext::DAT_1809c15a0;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  rbx = (u32)((u32)r9);
  xmm7 = xmm1;
  xmm6 = xmm2;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbfc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rsp + 0x70)));
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc0c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_1809c15a0;
  xmm2 = xmm6;
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_1809c15a0;
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbf50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1809c15a0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ca850, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180435fc0)

// FUNCTION: MAIN 0x180436150
extern "C" __declspec(safebuffers) void FUN_180436150_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6acc8));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180436168;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_180436168:;
  rax = (s64)(s8)M8((rcx));
  rdx = (u64)ext::DAT_1807a9bc8;
  { u64 v_ = LIFT_CALL(M64((rdx + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_180436150)

// FUNCTION: MAIN 0x180436180
extern "C" __declspec(safebuffers) void FUN_180436180_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6acc8));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M8((u64)ext::DAT_1807a9b60) = (u8)((u8)0x0u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804361ab;
  rcx = (u64)ext::DAT_1809a8ac0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670850), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804361ab:;
  rbx = (u64)ext::DAT_1807a9bc8;
L_1804361b2:;
  rax = (u32)(M32((u64)ext::DAT_180b6acc8));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804361e4;
  rax = (s64)(s8)M8((u64)ext::DAT_1807a9b60);
  rcx = (u64)ext::DAT_1807a9b60;
  { u64 v_ = LIFT_CALL(M64((rbx + rax * 8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804361b2;
L_1804361e4:;
  rax = M64((u64)ext::DAT_180b6c4f0);
  rcx = (u64)ext::DAT_180b6c4f0;
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((u64)ext::DAT_180b6c500);
  rbx = (u32)((u32)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0x18));
  rcx = (u64)ext::DAT_1804b52c0;
  M8((rdx + 0xc)) = (u8)((u8)0x0u);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M64((rdi + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180456750, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180436180)

// FUNCTION: MAIN 0x180436810
extern "C" __declspec(safebuffers) void FUN_180436810_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r8 = M64((rcx));
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  r10 = (u32)((u32)rdx);
  r9 = (r8 + rax * 4);
  r8 = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
L_180436840:;
  rdx = (u32)(M32((r9 + 0xddc)));
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + 0xddc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180436840;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)r10);
  rcx = M64((rcx + 0x698));
  { u64 v_ = LIFT_CALL(ext::FUN_180418410, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180436810)

// FUNCTION: MAIN 0x180436d80
extern "C" __declspec(safebuffers) void FUN_180436d80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)(M32((u64)ext::DAT_180b217c4));
  rdi = rcx;
  rax = (u32)((u32)rbx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180436da3;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_180436da3:;
  rsi = (u64)ext::DAT_180b21780;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = rsi;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((u32)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_180b217c4) = (u32)((u32)rbx);
L_180436dd0:;
  rcx = (u32)((u32)rbx);
  rax = (u32)((u32)rbx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180436dec;
  rbx = (u32)(M32((u64)ext::DAT_180b217c4));
  goto L_180436dd0;
L_180436dec:;
  rbx = M64((rsp + 0x38));
  M64((rdi)) = (u64)(rsi);
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180436d80)

// FUNCTION: MAIN 0x180437130
extern "C" __declspec(safebuffers) void FUN_180437130_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  { u8 a_ = M8((u64)ext::DAT_180b31980), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804371cf;
  { u8 a_ = M8((u64)ext::DAT_180b31981), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804371cf;
  rax = (u32)(M32((u64)ext::DAT_180b217c4));
  { u32 a_ = (u32)rax; u8 c_ = 18; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804371cf;
  rcx = (u32)(M8((u64)ext::DAT_180b6ac45));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)(M32((u64)ext::DAT_180b6ac20));
  rax = (u32)((u32)0x1e0u);
  r8 = (u32)((u32)r8 - M32((u64)ext::DAT_180b31988));
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)rcx; rax = (u32)F6CTicks60((u32)n_); rdx = (u32)(n_ % v_); }   // F6 M3: 0x1e0 / AC45 = 8 s in ticks at any rate (F6CTicks60)
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1804371cf;
  { u8 a_ = M8((u64)ext::DAT_1807a9c00), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804371c8;
  rdx = (u32)((u32)0x6au);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b0d0);
  rcx = (rsp + 0x30);
  rax = rax & M64((rsp + 0x20));
  M64((rsp + 0x30)) = (u64)(rax);
  rax = M64((u64)ext::DAT_180b6b0d8);
  rax = rax & M64((rsp + 0x28));
  M64((rsp + 0x38)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804371cf;
L_1804371c8:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
L_1804371cf:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_180437130)

// FUNCTION: MAIN 0x180437210
extern "C" __declspec(safebuffers) void FUN_180437210_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  { u8 a_ = M8((u64)ext::DAT_180b31980), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180437350;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180437249;
L_180437230:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xffffffbfu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180437230;
L_180437249:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180437280;
L_180437260:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xffffffefu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180437260;
L_180437280:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180437280;
  rcx = M64((u64)ext::DAT_1807a9040);
  rcx = rcx + (u64)0x860ull;
  M8((u64)ext::DAT_180b31980) = (u8)((u8)0x0u);
  M8((u64)ext::DAT_180b31981) = (u8)((u8)0x0u);
  M8((u64)ext::DAT_1807a9c00) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180400870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6c4f8);
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180437350;
  rdx = (u32)(M16((u64)ext::DAT_180b6c50c));
  M64((rsp + 0x30)) = (u64)(rbx);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u16 a_ = (u16)rbx, b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18043734b;
  M64((rsp + 0x20)) = (u64)(rdi);
L_1804372f0:;
  rax = (u32)((u32)rbx);
  rdi = rax * (u64)0x70ull;
  rcx = M64((rdi + r8 + 0x18));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043731f;
  rax = M64((rcx));
  rdx = (u64)ext::DAT_180437360;
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180437337;
  rdx = (u32)(M16((u64)ext::DAT_180b6c50c));
  r8 = M64((u64)ext::DAT_180b6c4f8);
L_18043731f:;
  rbx = (u32)((u32)rbx + 1);
  rax = (u32)((u16)rdx);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804372f0;
  rdi = M64((rsp + 0x20));
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_180437337:;
  rcx = M64((u64)ext::DAT_180b6c4f8);
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180456420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x20));
L_18043734b:;
  rbx = M64((rsp + 0x30));
L_180437350:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_180437210)

// FUNCTION: MAIN 0x180437360
extern "C" __declspec(safebuffers) void FUN_180437360_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6ac20));
  rcx = M64((u64)ext::DAT_1807a9040);
  rcx = rcx + (u64)0x860ull;
  M32((u64)ext::DAT_180b31988) = (u32)((u32)rax);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804373a6;
  rax = M64((u64)ext::DAT_1807a9040);
  M32((rax + 0x8c8)) = (u32)((u32)0x3u);
  goto L_1804373f4;
L_1804373a6:;
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804373c1;
  rax = M64((u64)ext::DAT_1807a9040);
  M32((rax + 0x8c8)) = (u32)((u32)0x4u);
  goto L_1804373f4;
L_1804373c1:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1804373e3;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180437400;
  rax = M64((u64)ext::DAT_1807a9040);
  M32((rax + 0x8c8)) = (u32)((u32)0x1u);
  goto L_1804373f4;
L_1804373e3:;
  rax = M64((u64)ext::DAT_1807a9040);
  M32((rax + 0x8c8)) = (u32)((u32)0x0u);
L_1804373f4:;
  M8((rax + 0xbfc)) = (u8)((u8)0x0u);
L_180437400:;
  rcx = M64((u64)ext::DAT_1807a9040);
  rcx = rcx + (u64)0x860ull;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  rcx = rcx + (u64)0x860ull;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x20)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b31981), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043743a;
  { u8 a_ = M8((u64)ext::DAT_180b31980), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043744d;
L_18043743a:;
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180437400;
L_18043744d:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180437479;
L_180437460:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xffffffbfu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180437460;
L_180437479:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804374b0;
L_180437490:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xffffffefu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180437490;
L_1804374b0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804374b0;
  rcx = M64((u64)ext::DAT_1807a9040);
  rcx = rcx + (u64)0x860ull;
  M8((u64)ext::DAT_180b31981) = (u8)((u8)0x0u);
  M8((u64)ext::DAT_180b31980) = (u8)((u8)0x0u);
  M8((u64)ext::DAT_1807a9c00) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180400870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6c500);
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_180437360)

// FUNCTION: MAIN 0x180437510
extern "C" __declspec(safebuffers) void FUN_180437510_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x40ull;
  M64((rsp + 0x30)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x50)) = (u64)(rbx);
  M64((rsp + 0x58)) = (u64)(rbp);
  M64((rsp + 0x60)) = (u64)(rsi);
  M64((rsp + 0x68)) = (u64)(rdi);
  rsi = (s64)(s32)(u32)rdx;
  rbp = rcx;
  r8 = (u32)(M32((u64)ext::DAT_180e68920));
  rax = __readgsqword((unsigned long)0x58ull);
  rcx = (u32)((u32)0x4u);
  rdi = M64((rax + r8 * 8));
  rdi = rdi + rcx;
  rbx = (u32)((u32)0x20u);
  r14 = (u64)ext::DAT_180b31990;
  rax = (u32)(M32((rdi)));
  { u32 a_ = M32((u64)ext::DAT_180b32190), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804375ba;
  rcx = (u64)ext::DAT_180b32190;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b32190), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804375ba;
  rax = (u64)ext::DAT_180436fd0;
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = (u64)ext::DAT_180436fb0;
  r8 = (u32)((rbx + 0x20));
  rdx = (u32)((u32)rbx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18065bdb8, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18066eed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b32190;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804375ba:;
  rax = (u32)((u32)0x4u);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)(zf ? (u32)rax : (u32)rbx);
  rax = (u32)(M32((rdi)));
  { u32 a_ = M32((u64)ext::DAT_180b321b0), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180437609;
  rcx = (u64)ext::DAT_180b321b0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b321b0), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180437609;
  rcx = (u64)ext::DAT_180b321a0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806713a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18066eef0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b321b0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180437609:;
  rcx = (u64)ext::DAT_180b321a0;
  rax = M64((u64)ext::DAT_180b321a0);
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = rsi;
  r11 = (u64)ext::DAT_180b32198;
  r8 = (u32)(M32((r11 + rsi * 4)));
  r9 = rsi;
  { u64 a_ = r9; u8 c_ = 10; u64 r_ = (u64)(a_ << c_); r9 = r_; }
  { u64 a_ = r9, b_ = r14; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; r9 = r_; }
  if (zf) goto L_180437672;
  { u32 a_ = (u32)rbx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180437672;
  rax = (u32)((r8 + 0x1));
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rbx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180437672;
L_180437650:;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  { u8 a_ = M8((rax + r9 + 0xc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043766a;
  rax = (u32)((rdx + 0x1));
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rbx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180437650;
  goto L_180437672;
L_18043766a:;
  M8((rax + r9 + 0xc)) = (u8)((u8)0x1u);
  goto L_180437675;
L_180437672:;
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
L_180437675:;
  M32((r11 + rsi * 4)) = (u32)((u32)rdx);
  { u64 a_ = r10; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); r10 = r_; }
  rax = (s64)(s32)(u32)rdx;
  r10 = r10 + rax;
  { u64 a_ = r10; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); r10 = r_; }
  M64((r10 + r14 + 0x10)) = (u64)(rbp);
  rbx = (r10 + r14);
  rcx = (u64)ext::DAT_180b321a0;
  rdx = M64((u64)ext::DAT_180b321a0);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rbx;
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rdi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180437510)

// FUNCTION: MAIN 0x1804376c0
extern "C" __declspec(safebuffers) void FUN_1804376c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u8 a_ = M8((u64)ext::DAT_180b31980), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043771c;
  { u8 a_ = M8((u64)ext::DAT_180b31981), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043771c;
  rax = (u32)(M32((u64)ext::DAT_180b217c4));
  { u32 a_ = (u32)rax; u8 c_ = 18; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043771c;
  { u8 a_ = M8((u64)ext::DAT_1807a9c00), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043771c;
  rcx = (u32)(M8((u64)ext::DAT_180b6ac45));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r9 = (u32)(M32((u64)ext::DAT_180b6ac20));
  rax = (u32)((u32)0x1e0u);
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)rcx; rax = (u32)F6CTicks60((u32)n_); rdx = (u32)(n_ % v_); }   // F6 M3: 0x1e0 / AC45 = 8 s in ticks at any rate (F6CTicks60)
  r8 = (u32)((u32)r9);
  r8 = (u32)((u32)r8 - M32((u64)ext::DAT_180b31988));
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18043771c;
  M8((u64)ext::DAT_1807a9c00) = (u8)((u8)0x1u);
  M32((u64)ext::DAT_180b31984) = (u32)((u32)r9);
L_18043771c:;
  LIFT_RET
}
LIFT_STUB(FUN_1804376c0)

// FUNCTION: MAIN 0x180437a00
extern "C" __declspec(safebuffers) void FUN_180437a00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = M64((rcx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r11 = (u32)(M32((rax + 0xac)));
  r9 = (u32)((rdx + 0x10));
  r10 = (u32)(M32((rax + 0xb0)));
  rax = (u32)((u32)0x1u);
L_180437a20:;
  { u32 a_ = (u32)rax, b_ = (u32)r11; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((rdx + 0x1));
  rcx = (u32)(zf ? (u32)rdx : (u32)rcx);
  { u32 a_ = (u32)rax, b_ = (u32)r10; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((rcx + 0x1));
  rdx = (u32)(zf ? (u32)rcx : (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = _rotl(a_, c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rax, b_ = (u32)r11; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)r10);
  r8 = (u32)((rdx + 0x1));
  r8 = (u32)(zf ? (u32)rdx : (u32)r8);
  rcx = (u32)((u32)rcx & (u32)rax);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = _rotl(a_, c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((r8 + 0x1));
  rdx = (u32)(zf ? (u32)r8 : (u32)rdx);
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_180437a20;
  { u32 a_ = (u32)rdx, b_ = M32((u64)ext::DAT_1809c1ecc); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rax = (rax & ~0xffull) | (u8)((u8)((sf == of)));
  LIFT_RET
}
LIFT_STUB(FUN_180437a00)

// FUNCTION: MAIN 0x1804381b0
extern "C" __declspec(safebuffers) void FUN_1804381b0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180438130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180438216;
  rdx = (u32)((s32)(s8)M8((rbx)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180438209;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1804381fc;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1804381ef;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180438216;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180438810, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804381ef:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804389f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804381fc:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804386b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180438209:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180438220, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180438216:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804381b0)

// FUNCTION: MAIN 0x180438220
extern "C" __declspec(safebuffers) void FUN_180438220_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x70ull;
  rax = (s64)(s8)M8((rcx + 0x1));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804385d0;
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x88)) = (u64)(rdi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x4385e0 + ((u64)ext::DAT_1804385e0 - (u64)&__ImageBase - 0x4385e0))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x438259: goto L_180438259; case 0x438266: goto L_180438266; case 0x4383bb: goto L_1804383bb; case 0x4383f3: goto L_1804383f3; case 0x438596: goto L_180438596; case 0x4385be: goto L_1804385be; default: LIFT_TRAP(); return; }
L_180438259:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180438600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804385c8;
L_180438266:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rdx = (rbp - 0x30);
  rcx = (rbp - 0x10);
  M64((rbp - 0x30)) = (u64)(rdi);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804382f6;
  rcx = (u32)((s32)(s8)M8((rbx + 0x6)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804382de;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804382cf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804382ee;
  M8((rbx + 0x1)) = (u8)((u8)0x2u);
  r8 = (u32)((u32)0x84u);
  M8((rbx + 0x6)) = (u8)((u8)rdi);
  goto L_180438370;
L_1804382cf:;
  M8((rbx + 0x1)) = (u8)((u8)0x4u);
  r8 = (u32)((u32)0x84u);
  goto L_180438370;
L_1804382de:;
  M8((rbx + 0x1)) = (u8)((u8)0x3u);
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804382ee:;
  r8 = (u32)((u32)0x84u);
  goto L_180438370;
L_1804382f6:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180438331;
  M8((rbx + 0x6)) = (u8)(M8((rbx + 0x6)) + 1);
  goto L_18043836a;
L_180438331:;
  rdx = (u32)((u32)0x4cu);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180438395;
  M8((rbx + 0x6)) = (u8)(M8((rbx + 0x6)) - 1);
L_18043836a:;
  r8 = (u32)((u32)0x83u);
L_180438370:;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180438395:;
  rax = (u32)(M8((rbx + 0x6)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1804383ab;
  rdi = (u32)((u32)0x2u);
  M8((rbx + 0x6)) = (u8)((u8)rdi);
  goto L_1804385c8;
L_1804383ab:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((!zf & (sf == of))) goto L_1804383b2;
  rdi = (u32)((s32)(s8)(u8)rax);
L_1804383b2:;
  M8((rbx + 0x6)) = (u8)((u8)rdi);
  goto L_1804385c8;
L_1804383bb:;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804385c8;
  rcx = (u64)ext::DAT_1809a7bf0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809ced58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x7)) = (u8)((u8)0x1u);
  M32((rbx)) = (u32)((u32)0x4u);
  goto L_1804385c8;
L_1804383f3:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x28)) = (u64)((u64)0x800ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180438449;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M8((rbx + 0x6)) = (u8)((u8)0x2u);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rbx + 0x1)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)0x85u);
  goto L_180438572;
L_180438449:;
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
  if (zf) goto L_1804384bb;
  rcx = (u32)((s32)(s8)M8((rbx + 0x6)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804384a3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804384ab;
  rax = (u32)((u32)0xfu);
  M8((rbx + 0x1)) = (u8)((u8)0x5u);
  M16((rbx + 0x4)) = (u16)((u16)rax);
  goto L_1804384a7;
L_1804384a3:;
  M8((rbx + 0x1)) = (u8)((u8)0x1u);
L_1804384a7:;
  M8((rbx + 0x6)) = (u8)((u8)0x2u);
L_1804384ab:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r8 = (u32)((u32)0x84u);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  goto L_180438572;
L_1804384bb:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x28)) = (u64)((u64)0x2000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043850b;
  rax = (u32)(M8((rbx + 0x6)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ + b_); sf = (u8)(r_ >> 7); rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rbx + 0x6)) = (u8)((u8)rax);
  if (!sf) goto L_18043855b;
  rax = (u32)((rdi + 0x1));
  goto L_180438566;
L_18043850b:;
  rdx = (u32)((u32)0x4cu);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x30);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x28)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x18)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180438549;
  { u64 a_ = M64((rbp - 0x20)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804385c8;
L_180438549:;
  rax = (u32)(M8((rbx + 0x6)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); sf = (u8)(r_ >> 7); rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rbx + 0x6)) = (u8)((u8)rax);
  if (!sf) goto L_18043855b;
  rax = (u32)((rdi + 0x1));
  goto L_180438566;
L_18043855b:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_180438563;
  rax = (u32)((u32)rdi);
  goto L_180438566;
L_180438563:;
  rax = (u32)((s32)(s8)(u8)rax);
L_180438566:;
  M8((rbx + 0x6)) = (u8)((u8)rax);
  r8 = (u32)((u32)0x83u);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
L_180438572:;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804385c8;
L_180438596:;
  rax = (u32)(M16((rbx + 0x4)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804385a8;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6 (R4 Q4): UI 30 Hz countdown +0x4
  M16((rbx + 0x4)) = (u16)((u16)rax);
  goto L_1804385c8;
L_1804385a8:;
  rcx = (u32)((u32)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_18014ab00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x7)) = (u8)((u8)0x2u);
  M32((rbx)) = (u32)((u32)0x4u);
  goto L_1804385c8;
L_1804385be:;
  M8((rbx + 0x8)) = (u8)((u8)0x1u);
  M32((rbx)) = (u32)((u32)0x2u);
L_1804385c8:;
  rdi = M64((rsp + 0x88));
L_1804385d0:;
  rbx = M64((rsp + 0x90));
  rsp = rsp + (u64)0x70ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180438220)

// FUNCTION: MAIN 0x180438600
extern "C" __declspec(safebuffers) void FUN_180438600_lbody(LiftRegs *io_, const u64 *q_)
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
  M8((rcx + 0x6)) = (u8)((u8)0x0u);
L_180438610:;
  r8 = (u32)(M32((u64)ext::DAT_180b6acc4));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1au) & 31; rdx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180438610;
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  rbx = (rcx + 0x10);
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)0x1u);
  { u8 a_ = (u8)rax; u8 c_ = 2; u8 r_ = (u8)(a_ << c_); rax = (rax & ~0xffull) | (u8)(r_); }
  rax = (rax & ~0xffull) | (u8)(~(u8)rax);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x4u);
  rax = (rax & ~0xffull) | (u8)((u8)rax | (u8)0x1u);
  r8 = (u32)((rdx + 0xc));
  M8((rcx + 0x1)) = (u8)((u8)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b61a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2000u);
  rdx = (u32)((u32)0x6u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2001u);
  rdx = (u32)((u32)0x7u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2002u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180438600)

// FUNCTION: MAIN 0x1804386b0
extern "C" __declspec(safebuffers) void FUN_1804386b0_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = (u32)((s32)(s8)M8((rcx + 0x1)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180438713;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180438706;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180438729;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 22; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180438729;
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804386f4;
  M8((rbx + 0x7)) = (u8)((u8)rcx);
L_1804386e8:;
  M32((rbx)) = (u32)((u32)0x4u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804386f4:;
  { u8 a_ = M8((rbx + 0x8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804386e8;
  M32((rbx)) = (u32)((u32)0x101u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180438706:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180438730, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180438713:;
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x1)) = (u16)((u16)0x1u);
  M8((rbx + 0x3)) = (u8)((u8)0x0u);
L_180438729:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804386b0)

// FUNCTION: MAIN 0x180438810
extern "C" __declspec(safebuffers) void FUN_180438810_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)((u32)0x3cu);
  rbx = rcx;
  M16((rcx + 0x4)) = (u16)((u16)rax);
  rcx = M64((u64)ext::DAT_18079ba00);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rcx = (u64)ext::DAT_18079beb0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c2b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180438850:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180438850;
L_180438870:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180438870;
  rax = (u32)(M8((u64)ext::DAT_180b6ad40));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u8 a_ = M8((rbx + 0x9)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)(zf ? (u32)rdi : (u32)rax);
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)rax);
  rcx = (u32)(M8((rbx + 0x7)));
  M32((rbx)) = (u32)((u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804388f0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804389d9;
L_1804388c0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804388c0;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804388f0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x40u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804388f0;
L_180438910:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180438910;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c18);
  r9 = (rsp + 0x50);
  r8 = (rsp + 0x30);
  rdx = (u64)ext::DAT_180b6b246;
  { u64 v_ = LIFT_CALL(ext::FUN_1804392b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((u64)ext::DAT_180b6b246));
  r8 = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((rsp + 0x50)));
  rcx = (u64)ext::DAT_180b65e60;
  rax = (u32)((u32)0x80000002u);
  rbx = (u32)((u32)0x120u);
  { u16 a_ = (u16)rdx, b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rdi = (u32)(zf ? (u32)rax : (u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M8((rsp + 0x20)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_180489160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((u64)ext::DAT_180b6b246), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804389c0;
L_180438992:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x40u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180438992;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804389c0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xffffffbfu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804389c0;
L_1804389d9:;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180438810)

// FUNCTION: MAIN 0x1804389f0
extern "C" __declspec(safebuffers) void FUN_1804389f0_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = (u32)((s32)(s8)M8((rcx + 0x1)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180438a35;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180438a28;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180438a57;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 22; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180438a57;
  M8((rbx + 0x7)) = (u8)((u8)0x0u);
  M32((rbx)) = (u32)((u32)0x4u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180438a28:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180438a60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180438a35:;
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  { u64 v_ = LIFT_CALL(ext::FUN_180413c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x1)) = (u16)((u16)0x1u);
  M8((rbx + 0x3)) = (u8)((u8)0x0u);
L_180438a57:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804389f0)

// FUNCTION: MAIN 0x180438c50
extern "C" __declspec(safebuffers) void FUN_180438c50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  rsi = r8;
  xmm6 = xmm3;
  rdi = (u32)((u32)rdx);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180438b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180438cdd;
  M64((rbx)) = (u64)((u64)0x0ull);
  M8((rbx + 0x8)) = (u8)((u8)0x0u);
  { u32 a_ = (u32)rdi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180438ca0;
  xmm3 = xmm6;
  rcx = (u64)ext::DAT_18079beb0;
  r8 = rsi;
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c2b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180438ca0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180438ca0;
  rcx = M64((u64)ext::DAT_18079ba00);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b2020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6ad40), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M32((rbx)) = (u32)((u32)0x3u);
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  M8((rbx + 0x9)) = (u8)((u8)rax);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_180438cdf;
L_180438cdd:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_180438cdf:;
  rbx = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180438c50)

// FUNCTION: MAIN 0x180438d30
extern "C" __declspec(safebuffers) void FUN_180438d30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180438d46;
  { u8 a_ = M8((rcx)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) { u64 v_ = LIFT_CALL(ext::FUN_180438d50, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180438d46:;
  LIFT_RET
}
LIFT_STUB(FUN_180438d30)

// FUNCTION: MAIN 0x180438d50
extern "C" __declspec(safebuffers) void FUN_180438d50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdx = (u32)((u32)0x1u);
  rdi = rcx;
  rcx = rcx + (u64)0x10ull;
  r8 = (u32)((rdx + 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b61a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x1)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rsi = (u32)(M8((rdi + 0x6)));
  if (!zf) goto L_180438dce;
  rdx = (u32)((u32)0x5u);
  rcx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2000u);
  rdx = (u32)((u32)0x6u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rcx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2001u);
  rdx = (u32)((u32)0x7u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rcx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2002u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
L_180438dce:;
  { u8 a_ = M8((rdi + 0x1)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180438e34;
  rdx = (u32)((u32)0x5u);
  rcx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2003u);
  rdx = (u32)((u32)0x6u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rcx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2005u);
  rdx = (u32)((u32)0x7u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rcx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2004u);
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi + 1);
  rdx = (u32)((u32)0x6u);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  rcx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xb8)) = (u32)((u32)0x6u);
L_180438e34:;
  rcx = (u32)((s32)(s8)(u8)rsi);
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180438e51;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180438e4c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180438e5f;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  goto L_180438e54;
L_180438e4c:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x3u);
  goto L_180438e54;
L_180438e51:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x2u);
L_180438e54:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b36f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180438e5f:;
  rcx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x10);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8260, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180438d50)

// FUNCTION: MAIN 0x180438e90
extern "C" __declspec(safebuffers) void FUN_180438e90_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (rcx & ~0xffull) | (u8)((u8)0xbu);
  M16((u64)ext::DAT_180b4df9c) = (u16)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rcx & ~0xffull) | (u8)((u8)0xdu);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rcx & ~0xffull) | (u8)((u8)0xeu);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rcx & ~0xffull) | (u8)((u8)0xfu);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rcx & ~0xffull) | (u8)((u8)0x12u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((u64)ext::DAT_180b4dfa8) = (u16)((u16)0xff00u);
  rcx = (u64)ext::DAT_180b205c0;
  M8((u64)ext::DAT_180b4dfaa) = (u8)((u8)rbx);
  rax = (u32)((u32)0x32u);
  M16((u64)ext::DAT_180b4dfac) = (u16)((u16)rax);
  rax = M64((u64)ext::DAT_180b205c0);
  M32((u64)ext::DAT_180b4dfb8) = (u32)((u32)rbx);
  M16((u64)ext::DAT_180b4dfbc) = (u16)((u16)rbx);
  M16((rax)) = (u16)((u16)rbx);
  rax = M64((u64)ext::DAT_180b205c8);
  M32((rax + 0x40)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180436330, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b205c8;
  { u64 v_ = LIFT_CALL(ext::FUN_180436310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180437750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b36ca0;
  { u64 v_ = LIFT_CALL(ext::FUN_180437740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180170710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((u64)ext::DAT_180b21408) = (u64)((u64)0xffffffffffffffffull);
L_180438f50:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180438f50;
L_180438f70:;
  rdx = (u32)(M32((u64)ext::DAT_180b20600));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b20600), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180438f70;
L_180438f90:;
  rdx = (u32)(M32((u64)ext::DAT_180b20604));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b20604), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180438f90;
L_180438fb0:;
  rdx = (u32)(M32((u64)ext::DAT_180b20600));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b20600), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180438fb0;
L_180438fd0:;
  rdx = (u32)(M32((u64)ext::DAT_180b20604));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b20604), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180438fd0;
L_180438ff0:;
  rdx = (u32)(M32((u64)ext::DAT_180b20600));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b20600), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180438ff0;
L_180439010:;
  rdx = (u32)(M32((u64)ext::DAT_180b20604));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b20604), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180439010;
L_180439030:;
  rdx = (u32)(M32((u64)ext::DAT_180b20600));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x10u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b20600), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180439030;
L_180439050:;
  rdx = (u32)(M32((u64)ext::DAT_180b20604));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x10u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b20604), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180439050;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)((s32)(s8)M8((rax + 0x15)));
  rax = (u32)((u32)0x12cu);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x3u);
  rax = (u32)(s32)(s16)rax;
  rdx = (u32)((s32)(s16)(u16)rcx);
  rdx = (u32)((u32)rdx * (u32)rax);
  M16((u64)ext::DAT_180b4df92) = (u16)((u16)rdx);
  M16((u64)ext::DAT_180b4df90) = (u16)((u16)rdx);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180438e90)

// FUNCTION: MAIN 0x1804390a0
extern "C" __declspec(safebuffers) void FUN_1804390a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = M64((u64)ext::DAT_180b205c0);
  r9 = rcx;
  rdx = rcx;
  r8 = (u32)((u32)0x23u);
L_1804390b3:;
  rax = (rax + 0x80);
  xmm0 = _mm_loadu_ps(MF((rdx)));
  rdx = (rdx + 0x80);
  _mm_storeu_ps(MF((rax - 0x80)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx - 0x70)));
  _mm_storeu_ps(MF((rax - 0x70)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rdx - 0x60)));
  _mm_storeu_ps(MF((rax - 0x60)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx - 0x50)));
  _mm_storeu_ps(MF((rax - 0x50)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rdx - 0x40)));
  _mm_storeu_ps(MF((rax - 0x40)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx - 0x30)));
  _mm_storeu_ps(MF((rax - 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rdx - 0x20)));
  _mm_storeu_ps(MF((rax - 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx - 0x10)));
  _mm_storeu_ps(MF((rax - 0x10)), xmm1);
  { u64 a_ = r8, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r8 = r_; }
  if (!zf) goto L_1804390b3;
  xmm0 = _mm_loadu_ps(MF((rdx)));
  rcx = rcx + (u64)0x11b0ull;
  _mm_storeu_ps(MF((rax)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx + 0x10)));
  _mm_storeu_ps(MF((rax + 0x10)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rdx + 0x20)));
  rdx = (u64)ext::DAT_180b322b0;
  _mm_storeu_ps(MF((rax + 0x20)), xmm0);
  rax = (u32)((u32)0x93u);
L_180439130:;
  rdx = (rdx + 0x80);
  xmm0 = _mm_loadu_ps(MF((rcx)));
  rcx = (rcx + 0x80);
  _mm_storeu_ps(MF((rdx - 0x80)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx - 0x70)));
  _mm_storeu_ps(MF((rdx - 0x70)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx - 0x60)));
  _mm_storeu_ps(MF((rdx - 0x60)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx - 0x50)));
  _mm_storeu_ps(MF((rdx - 0x50)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx - 0x40)));
  _mm_storeu_ps(MF((rdx - 0x40)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx - 0x30)));
  _mm_storeu_ps(MF((rdx - 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx - 0x20)));
  _mm_storeu_ps(MF((rdx - 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx - 0x10)));
  _mm_storeu_ps(MF((rdx - 0x10)), xmm1);
  { u64 a_ = rax, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_180439130;
  xmm0 = _mm_loadu_ps(MF((rcx)));
  _mm_storeu_ps(MF((rdx)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x10)));
  _mm_storeu_ps(MF((rdx + 0x10)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x20)));
  _mm_storeu_ps(MF((rdx + 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x30)));
  _mm_storeu_ps(MF((rdx + 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x40)));
  _mm_storeu_ps(MF((rdx + 0x40)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x50)));
  _mm_storeu_ps(MF((rdx + 0x50)), xmm1);
  rax = M64((rcx + 0x60));
  M64((rdx + 0x60)) = (u64)(rax);
  rax = (u32)(M32((rcx + 0x68)));
  rcx = (r9 + 0x5bf0);
  M32((rdx + 0x68)) = (u32)((u32)rax);
  rdx = (u32)((u32)0x202u);
  xmm0 = _mm_loadu_ps(MF((r9 + 0x5ba0)));
  rax = M64((u64)ext::DAT_180b21800);
  _mm_storeu_ps(MF((u64)ext::DAT_180b4df90), xmm0);
  xmm1 = _mm_loadu_ps(MF((r9 + 0x5bb0)));
  _mm_storeu_ps(MF((u64)ext::DAT_180b4dfa0), xmm1);
  xmm0 = _mm_loadu_ps(MF((r9 + 0x5bc0)));
  _mm_storeu_ps(MF((u64)ext::DAT_180b4dfb0), xmm0);
  xmm1 = _mm_loadu_ps(MF((r9 + 0x5bd0)));
  _mm_storeu_ps(MF((u64)ext::DAT_180b4dfc0), xmm1);
  xmm0 = DP(_mm_load_sd(MD((r9 + 0x5be0))));
  _mm_store_sd(MD((u64)ext::DAT_180b4dfd0), PD(xmm0));
L_180439220:;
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
  if (!zf) goto L_180439220;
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
  rcx = (u64)ext::DAT_180b205c0;
  _mm_storeu_ps(MF((rax + 0x50)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180436c30, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804390a0)

// FUNCTION: MAIN 0x180439410
extern "C" __declspec(safebuffers) void FUN_180439410_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b205c0);
  rax = rbx;
  r8 = (u32)((u32)0x23u);
L_180439435:;
  rax = (rax + 0x80);
  xmm0 = _mm_loadu_ps(MF((rdx)));
  rdx = (rdx + 0x80);
  _mm_storeu_ps(MF((rax - 0x80)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx - 0x70)));
  _mm_storeu_ps(MF((rax - 0x70)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rdx - 0x60)));
  _mm_storeu_ps(MF((rax - 0x60)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx - 0x50)));
  _mm_storeu_ps(MF((rax - 0x50)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rdx - 0x40)));
  _mm_storeu_ps(MF((rax - 0x40)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx - 0x30)));
  _mm_storeu_ps(MF((rax - 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rdx - 0x20)));
  _mm_storeu_ps(MF((rax - 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx - 0x10)));
  _mm_storeu_ps(MF((rax - 0x10)), xmm1);
  { u64 a_ = r8, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r8 = r_; }
  if (!zf) goto L_180439435;
  xmm0 = _mm_loadu_ps(MF((rdx)));
  rcx = (rbx + 0x11b0);
  _mm_storeu_ps(MF((rax)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx + 0x10)));
  _mm_storeu_ps(MF((rax + 0x10)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rdx + 0x20)));
  rdx = (u64)ext::DAT_180b322b0;
  _mm_storeu_ps(MF((rax + 0x20)), xmm0);
  rax = (u32)((u32)0x93u);
L_1804394b1:;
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
  if (!zf) goto L_1804394b1;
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
  rdx = (u32)((u32)0x202u);
  M32((rcx + 0x68)) = (u32)((u32)rax);
  rcx = (rbx + 0x5bf0);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180b4df90));
  _mm_storeu_ps(MF((rbx + 0x5ba0)), xmm0);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_180b4dfa0));
  _mm_storeu_ps(MF((rbx + 0x5bb0)), xmm1);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180b4dfb0));
  _mm_storeu_ps(MF((rbx + 0x5bc0)), xmm0);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_180b4dfc0));
  _mm_storeu_ps(MF((rbx + 0x5bd0)), xmm1);
  xmm0 = DP(_mm_load_sd(MD((u64)ext::DAT_180b4dfd0)));
  _mm_store_sd(MD((rbx + 0x5be0)), PD(xmm0));
  rax = M64((u64)ext::DAT_180b21800);
L_1804395a0:;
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
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_1804395a0;
  xmm0 = _mm_loadu_ps(MF((rax)));
  _mm_storeu_ps(MF((rcx)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax + 0x10)));
  _mm_storeu_ps(MF((rcx + 0x10)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rax + 0x20)));
  _mm_storeu_ps(MF((rcx + 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax + 0x30)));
  _mm_storeu_ps(MF((rcx + 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rax + 0x40)));
  _mm_storeu_ps(MF((rcx + 0x40)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax + 0x50)));
  _mm_storeu_ps(MF((rcx + 0x50)), xmm1);
L_180439621:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180439621;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180439410)

// FUNCTION: MAIN 0x180439910
extern "C" __declspec(safebuffers) void FUN_180439910_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  xmm0 = DP(_mm_load_sd(MD((u64)ext::DAT_1806b23f8)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806b2400));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  xmm7 = _mm_cvtpd_ps(PD(xmm0));
  M16((rcx + 0x20)) = (u16)((u16)rdi);
  M64((rcx + 0x8)) = (u64)((u64)0x442a0000ull);
  M64((rcx + 0x10)) = (u64)((u64)0x3f800000ull);
  M32((rcx + 0x18)) = (u32)((u32)0xc0880000u);
  M32((rcx + 0x1c)) = (u32)((u32)0xc26af598u);
L_180439970:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x7u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180439970;
  rcx = M64((rbx));
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ebef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (u64)ext::DAT_180b4df80;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
  rcx = M64((rbx));
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = (u32)((u32)0x1u);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067b860));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c48));
  M32((rax + 0xd84)) = (u32)((u32)0x8u);
  M16((rax + 0xd70)) = (u16)((u16)rcx);
  rax = (u32)(M8((u64)ext::DAT_180b6ac5c));
L_1804399e8:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804399f1;
  xmm0 = xmm1;
  goto L_1804399f4;
L_1804399f1:;
  xmm0 = xmm2;
L_1804399f4:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804399ff;
  xmm6 = _mm_add_ss(xmm6, xmm7);
  goto L_1804399e8;
L_1804399ff:;
  rax = M64((rbx));
  r8 = (u32)((u32)0x89u);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rcx = M64((rax + 0xa8));
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  r9 = (u32)((u32)rax);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  _mm_store_ss(MF((rcx)), xmm6);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x29)) = (u8)(M8((rbx + 0x29)) + 1);
  rbx = M64((rsp + 0x78));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180439910)

// FUNCTION: MAIN 0x180439ad0
extern "C" __declspec(safebuffers) void FUN_180439ad0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r8 = (u32)(M8((rcx + 0x29)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180439b23;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180439b40;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180439b1b;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180439af9;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180439b61;
  goto L_180439b70;
L_180439af9:;
  xmm0 = _mm_load_ss(MF((rcx + 0xc)));
  xmm0 = _mm_add_ss(xmm0, _mm_mul_ss(_mm_load_ss(MF((u64)ext::DAT_180675a88)), F6LS()));   // F6: slide 14 * s
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675828)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rcx + 0xc)), xmm0);
  if ((cf | zf)) goto L_180439b61;
  M32((rcx + 0xc)) = (u32)((u32)0x42800000u);
L_180439b1b:;
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + 1);
  M8((rcx + 0x29)) = (u8)((u8)r8);
  LIFT_RET
L_180439b23:;
  rax = M64((rcx));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
  M8((rcx + 0x29)) = (u8)(M8((rcx + 0x29)) + 1);
  M64((rcx + 0x8)) = (u64)(r9);
  M32((rcx + 0x10)) = (u32)((u32)0x3f800000u);
  M16((rcx + 0x20)) = (u16)((u16)r9);
L_180439b40:;
  xmm1 = _mm_load_ss(MF((rcx + 0x10)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, _mm_mul_ss(_mm_load_ss(MF((u64)ext::DAT_1806b23e8)), F6LS()));   // F6: fade 0.056 * s
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rcx + 0x10)), xmm1);
  if ((cf | zf)) goto L_180439b61;
  M8((rcx + 0x29)) = (u8)(M8((rcx + 0x29)) + 1);
  M32((rcx + 0x10)) = (u32)((u32)r9);
L_180439b61:;
  LIFT_RET
L_180439b70:;
  M32((rcx + 0x22)) = (u32)((u32)0x0u);
  M8((rcx + 0x27)) = (u8)((u8)0x0u);
L_180439b80:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180439b80;
L_180439ba0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x7u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180439ba0;
  LIFT_RET
}
LIFT_STUB(FUN_180439ad0)

// FUNCTION: MAIN 0x180439c50
extern "C" __declspec(safebuffers) void FUN_180439c50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xa0ull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rcx + 0x10)) = (u64)((u64)0x3f800000ull);
  M32((rcx + 0x20)) = (u32)((u32)rdi);
  rbx = rcx;
  M64((rcx + 0x8)) = (u64)(rdi);
  M64((rcx + 0x18)) = (u64)(rdi);
  M16((rcx + 0x24)) = (u16)((u16)rdi);
  M16((rcx + 0x27)) = (u16)((u16)rdi);
  M64((rcx + 0x2c)) = (u64)(rdi);
  M64((rcx + 0x34)) = (u64)(rdi);
  M8((rcx + 0x29)) = (u8)((u8)rdi);
  M8((rcx + 0x26)) = (u8)((u8)0x1u);
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180684a68));
  rcx = (rsp + 0x80);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm3);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x88)));
  r8 = (rsp + 0x90);
  xmm1 = _mm_load_ss(MF((rsp + 0x84)));
  rdx = (u64)ext::DAT_180b4df80;
  M64((rsp + 0x70)) = (u64)(rdi);
  rax = (u32)((u32)0x3e8u);
  M32((rsp + 0x68)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  rcx = (u32)((u32)0x334u);
  M8((rsp + 0x58)) = (u8)((u8)rdi);
  M8((rsp + 0x50)) = (u8)((u8)rdi);
  M8((rsp + 0x48)) = (u8)((u8)rdi);
  M8((rsp + 0x40)) = (u8)((u8)rdi);
  M8((rsp + 0x38)) = (u8)((u8)rdi);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x80)));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx)) = (u64)(rax);
  rbx = M64((rsp + 0xb0));
  rsp = rsp + (u64)0xa0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180439c50)

// FUNCTION: MAIN 0x180439fc0
extern "C" __declspec(safebuffers) void FUN_180439fc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[784];
  u64 rsp = (u64)frame + 536;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r12 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rsp - 0xb8);
  rsp = rsp - (u64)0x1b8ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp - 0x10)) = (u64)(rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2a8));
  rdi = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043a5ad;
  rax = (u32)(M8((rcx + 0x24)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043a005;
  { u8 a_ = M8((rcx + 0x29)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043a5ad;
L_18043a005:;
  rcx = (u32)(M8((rcx + 0x22)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043a01b;
  { u8 a_ = M8((rdi + 0x29)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043a5ad;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043a029;
L_18043a01b:;
  { u8 a_ = M8((rdi + 0x23)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043a029;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043a5ad;
L_18043a029:;
  { u8 a_ = M8((rdi + 0x26)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043a5ad;
  M64((rsp + 0x1d8)) = (u64)(rbx);
  rcx = (rsp + 0x60);
  M64((rsp + 0x1e0)) = (u64)(rsi);
  M64((rsp + 0x1b0)) = (u64)(r12);
  r12 = (u32)((u32)r12 ^ (u32)r12);
  M64((rsp + 0x1a8)) = (u64)(r14);
  M64((rsp + 0x1a0)) = (u64)(r15);
  _mm_storeu_ps(MF((rsp + 0x190)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x180)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x170)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x160)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x150)), xmm10);
  _mm_storeu_ps(MF((rsp + 0x140)), xmm11);
  xmm11 = _mm_load_ss(MF((rdi + 0x8)));
  _mm_storeu_ps(MF((rsp + 0x130)), xmm12);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180674d8c));
  _mm_storeu_ps(MF((rsp + 0x120)), xmm13);
  _mm_storeu_ps(MF((rsp + 0x110)), xmm14);
  _mm_storeu_ps(MF((rsp + 0x100)), xmm15);
  xmm11 = _mm_div_ss(xmm11, xmm12);
  M16((rbp - 0x64)) = (u16)((u16)r12);
  M32((rbp - 0x68)) = (u32)((u32)r12);
  M32((rbp - 0x60)) = (u32)((u32)r12);
  M32((rbp - 0x5c)) = (u32)((u32)0x1u);
  M32((rbp - 0x58)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e0260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807aa148);
  { u64 v_ = LIFT_CALL(ext::FUN_18048ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043a113;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rbp - 0x70)) = (u32)((u32)0x7u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043a11a;
L_18043a113:;
  M32((rbp - 0x70)) = (u32)((u32)0x8u);
L_18043a11a:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rsi = (u32)((u32)0x2u);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M32((rbp - 0x6c)) = (u32)((u32)rsi);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043a139;
  xmm0 = _mm_load_ss(MF((rdi + 0x10)));
  _mm_store_ss(MF((rbp - 0x80)), xmm0);
L_18043a139:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm15 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r14 = (u32)((u32)0x10u);
  xmm13 = _mm_xor_ps(xmm13, xmm13);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043a286;
  rcx = M64((u64)ext::DAT_18079ba28);
  rdx = (u32)((rax + 0x1));
  r8 = (u32)((r14 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675acc));
  rbx = rax;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x8))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180675a98));
  if ((cf | zf)) goto L_18043a214;
  xmm6 = xmm7;
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rdi + 0xc))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670898), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x50)) = (u32)((u32)0x80707070u);
  rcx = (u32)((u32)r14);
  _mm_store_ss(MF((rsp + 0x48)), xmm15);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  _mm_store_ss(MF((rsp + 0x40)), xmm8);
  xmm2 = xmm9;
  rcx = (u32)(!zf ? (u32)r12 : (u32)rcx);
  _mm_store_ss(MF((rsp + 0x38)), xmm8);
  _mm_store_ss(MF((rsp + 0x30)), xmm13);
  rdx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm10);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (rsp + 0x60);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm3 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18043a214:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806afc3c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x8))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18043a286;
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((rdi + 0xc))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670898), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x50)) = (u32)((u32)0x80707070u);
  rcx = (u32)((u32)r14);
  _mm_store_ss(MF((rsp + 0x48)), xmm15);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  _mm_store_ss(MF((rsp + 0x40)), xmm8);
  xmm2 = xmm6;
  rcx = (u32)(!zf ? (u32)r12 : (u32)rcx);
  _mm_store_ss(MF((rsp + 0x38)), xmm8);
  _mm_store_ss(MF((rsp + 0x30)), xmm13);
  rdx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm10);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (rsp + 0x60);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm7 = _mm_sub_ss(xmm7, xmm0);
  xmm3 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18043a286:;
  rcx = M64((u64)ext::DAT_18079ba28);
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((rdx + 0x21));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079ba28);
  r8 = (u32)((u32)rsi);
  rdx = (u32)((u32)0x1u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1806afc38));
  xmm10 = xmm11;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806799e4));
  xmm6 = xmm12;
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((rdi + 0xc))));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rdi + 0x8))));
  xmm10 = _mm_mul_ss(xmm10, xmm9);
  r15 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670898), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x8)));
  rcx = (u32)((u32)r14);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_18068358c)));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675828));
  rcx = (u32)(!zf ? (u32)r12 : (u32)rcx);
  M32((rsp + 0x50)) = (u32)((u32)0x80808080u);
  rdx = rbx;
  _mm_store_ss(MF((rsp + 0x48)), xmm14);
  _mm_store_ss(MF((rsp + 0x40)), xmm9);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (rsp + 0x60);
  _mm_store_ss(MF((rsp + 0x38)), xmm15);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x30)), xmm10);
  xmm7 = _mm_sub_ss(xmm7, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e21e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670898), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rdi + 0xc)));
  rcx = (rsp + 0x60);
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180675adc)));
  xmm2 = _mm_load_ss(MF((rdi + 0x8)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18068358c));
  xmm1 = xmm12;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rdi + 0x8))));
  M32((rsp + 0x50)) = (u32)((u32)0x80808080u);
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  _mm_store_ss(MF((rsp + 0x48)), xmm15);
  r14 = (u32)(!zf ? (u32)r12 : (u32)r14);
  _mm_store_ss(MF((rsp + 0x40)), xmm9);
  rdx = rbx;
  _mm_store_ss(MF((rsp + 0x38)), xmm14);
  _mm_store_ss(MF((rsp + 0x30)), xmm10);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)r14));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  xmm3 = _mm_add_ss(xmm3, xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e21e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x22)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((rdi + 0x10)));
  xmm15 = _mm_loadu_ps(MF((rsp + 0x100)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x150)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x160)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x170)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x180)));
  r14 = M64((rsp + 0x1a8));
  r12 = M64((rsp + 0x1b0));
  _mm_store_ss(MF((rbp - 0x80)), xmm0);
  if (zf) goto L_18043a4f9;
  { u8 a_ = M8((rdi + 0x24)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043a4f9;
  rbx = (rbp - 0x50);
L_18043a432:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x10ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_18043a432;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  rdx = (rbp - 0x30);
  xmm3 = _mm_load_ss(MF((rdi + 0x8)));
  rcx = (rsp + 0x60);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm12 = _mm_sub_ss(xmm12, xmm3);
  M32((rsp + 0x58)) = (u32)((u32)0x80808080u);
  xmm3 = _mm_sub_ss(xmm3, xmm6);
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  r8 = r15;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ae0));
  _mm_store_ss(MF((rsp + 0x48)), xmm1);
  _mm_store_ss(MF((rsp + 0x40)), xmm14);
  xmm11 = _mm_mul_ss(xmm11, xmm1);
  xmm11 = _mm_add_ss(xmm11, xmm14);
  _mm_store_ss(MF((rsp + 0x38)), xmm11);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm12);
  _mm_store_ss(MF((rsp + 0x20)), xmm13);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x30)));
  r8 = (rbp - 0x30);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799e4)));
  rdx = (rbp - 0x50);
  rcx = (u64)ext::DAT_1809cf240;
  _mm_store_ss(MF((rbp - 0x30)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5a80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbp - 0x50)));
  rcx = (u64)ext::DAT_1809cf240;
  xmm1 = xmm13;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e6040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043a569;
L_18043a4f9:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  rcx = (rsp + 0x60);
  xmm2 = _mm_load_ss(MF((rdi + 0x8)));
  xmm3 = xmm13;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  xmm12 = _mm_sub_ss(xmm12, xmm2);
  M32((rsp + 0x50)) = (u32)((u32)0x80808080u);
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  rdx = r15;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ae0));
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
  _mm_store_ss(MF((rsp + 0x38)), xmm14);
  xmm11 = _mm_mul_ss(xmm11, xmm1);
  xmm11 = _mm_add_ss(xmm11, xmm14);
  _mm_store_ss(MF((rsp + 0x30)), xmm11);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e21e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18043a569:;
  xmm13 = _mm_loadu_ps(MF((rsp + 0x120)));
  xmm12 = _mm_loadu_ps(MF((rsp + 0x130)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x140)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x190)));
  r15 = M64((rsp + 0x1a0));
  rsi = M64((rsp + 0x1e0));
  rbx = M64((rsp + 0x1d8));
  xmm14 = _mm_loadu_ps(MF((rsp + 0x110)));
L_18043a5ad:;
  rcx = M64((rbp - 0x10));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x1b8ull;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180439fc0)

// FUNCTION: MAIN 0x18043a600
extern "C" __declspec(safebuffers) void FUN_18043a600_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rdi);
  r8 = (u32)(M16((u64)ext::DAT_180b4dfac));
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  r9 = (u32)(M16((u64)ext::DAT_1807a9c2a));
  rdx = (u32)((u16)rcx);
  r10 = (u32)(M16((u64)ext::DAT_1807a9c2c));
  { u16 a_ = (u16)r8, b_ = (u16)r9; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  r11 = (u32)(M16((u64)ext::DAT_1807a9c2e));
  rdi = (u32)((u32)0x4u);
  rcx = (u32)((u32)0x1u);
  rax = (u32)((sf == of) ? (u32)rcx : (u32)rax);
  { u16 a_ = (u16)r8, b_ = (u16)r10; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  rcx = (u32)((u32)0x2u);
  rax = (u32)((sf == of) ? (u32)rcx : (u32)rax);
  { u16 a_ = (u16)r8, b_ = (u16)r11; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  rcx = (u32)((u8)rax);
  rax = (u32)((u32)0x3u);
  rcx = (u32)((sf == of) ? (u32)rax : (u32)rcx);
  { u16 a_ = (u16)r8, b_ = M16((u64)ext::DAT_1807a9c30); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  rax = (u32)((u8)rcx);
  rax = (u32)((sf == of) ? (u32)rdi : (u32)rax);
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)rdx);
  { u8 a_ = (u8)rax, b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  rcx = (u32)((u8)rax);
  rcx = (u32)((sf == of) ? (u32)rdi : (u32)rcx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 7); }
  rax = (u32)((u8)rcx);
  rdx = (u32)((!zf & (sf == of)) ? (u32)rax : (u32)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043a691;
  rax = (u32)(M16((u64)ext::DAT_1807a9c28));
  M16((u64)ext::DAT_180b4dfac) = (u16)((u16)rax);
  rdi = M64((rsp + 0x8));
  LIFT_RET
L_18043a691:;
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043a6a4;
  M16((u64)ext::DAT_180b4dfac) = (u16)((u16)r9);
  rdi = M64((rsp + 0x8));
  LIFT_RET
L_18043a6a4:;
  { u8 a_ = (u8)rdx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043a6b7;
  M16((u64)ext::DAT_180b4dfac) = (u16)((u16)r10);
  rdi = M64((rsp + 0x8));
  LIFT_RET
L_18043a6b7:;
  { u8 a_ = (u8)rdx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043a6ca;
  M16((u64)ext::DAT_180b4dfac) = (u16)((u16)r11);
  rdi = M64((rsp + 0x8));
  LIFT_RET
L_18043a6ca:;
  { u8 a_ = (u8)rdx, b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = M64((rsp + 0x8));
  r8 = (r8 & ~0xffffull) | (u16)(zf ? M16((u64)ext::DAT_1807a9c30) : (u16)r8);
  M16((u64)ext::DAT_180b4dfac) = (u16)((u16)r8);
  LIFT_RET
}
LIFT_STUB(FUN_18043a600)

// FUNCTION: MAIN 0x18043a9d0
extern "C" __declspec(safebuffers) void FUN_18043a9d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M16((u64)ext::DAT_180b4dfac));
  { u16 a_ = (u16)rax, b_ = M16((u64)ext::DAT_1807a9c30); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18043a9e6;
  rax = (u32)((u32)0x4u);
  LIFT_RET
L_18043a9e6:;
  { u16 a_ = (u16)rax, b_ = M16((u64)ext::DAT_1807a9c2e); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18043a9f5;
  rax = (u32)((u32)0x3u);
  LIFT_RET
L_18043a9f5:;
  { u16 a_ = (u16)rax, b_ = M16((u64)ext::DAT_1807a9c2c); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18043aa04;
  rax = (u32)((u32)0x2u);
  LIFT_RET
L_18043aa04:;
  { u16 a_ = (u16)rax, b_ = M16((u64)ext::DAT_1807a9c2a); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18043aa13;
  rax = (u32)((u32)0x1u);
  LIFT_RET
L_18043aa13:;
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
}
LIFT_STUB(FUN_18043a9d0)

// FUNCTION: MAIN 0x18043aa70
extern "C" __declspec(safebuffers) void FUN_18043aa70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M16((u64)ext::DAT_180b4df98));
  rcx = (u32)((u32)0xfde8u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax + 1);
  M16((u64)ext::DAT_180b4df98) = (u16)((u16)rax);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18043aa92;
  M16((u64)ext::DAT_180b4df98) = (u16)((u16)rcx);
L_18043aa92:;
  LIFT_RET
}
LIFT_STUB(FUN_18043aa70)

// FUNCTION: MAIN 0x18043ac00
extern "C" __declspec(safebuffers) void FUN_18043ac00_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043ad0a;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b4dfc0));
  rcx = M64((rax + 0xa8));
  _mm_store_ss(MF((rcx)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b4dfc4));
  rcx = M64((rax + 0xa8));
  _mm_store_ss(MF((rcx + 0x4)), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b4dfc8));
  rcx = M64((rax + 0xa8));
  _mm_store_ss(MF((rcx + 0x8)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b4dfc4));
  _mm_store_ss(MF((rax + 0xe50)), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b4dfc0));
  _mm_store_ss(MF((rax + 0x1030)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b4dfc4));
  _mm_store_ss(MF((rax + 0x1034)), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b4dfc8));
  _mm_store_ss(MF((rax + 0x1038)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b4dfcc));
  _mm_store_ss(MF((rax + 0xb0)), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b4dfd0));
  _mm_store_ss(MF((rax + 0xb4)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b4dfd4));
  _mm_store_ss(MF((rax + 0xb8)), xmm1);
L_18043acc0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043acc0;
  { u32 a_ = M32((u64)ext::DAT_180b4dfa0), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043ad0a;
L_18043acf0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043acf0;
L_18043ad0a:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_18043ac00)

// FUNCTION: MAIN 0x18043ae10
extern "C" __declspec(safebuffers) void FUN_18043ae10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043ae17;
  rax = (rax & ~0xffull) | (u8)((u8)0xffu);
  LIFT_RET
L_18043ae17:;
  rax = (u32)((rcx - 0x620));
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffefu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043af29;
  rax = (u32)((rcx - 0x621));
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffefu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043af26;
  rax = (u32)((rcx - 0x622));
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffefu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043af23;
  rax = (u32)((rcx - 0x623));
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffefu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043af20;
  rax = (u32)((rcx - 0x624));
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffefu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043af1d;
  rax = (u32)((rcx - 0x625));
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffefu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043af1a;
  rax = (u32)((rcx - 0x626));
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffefu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043af17;
  rax = (u32)((rcx - 0x627));
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffefu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043af14;
  rax = (u32)((rcx - 0x628));
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffefu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043af11;
  rax = (u32)((rcx - 0x629));
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffefu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043af0e;
  rax = (u32)((rcx - 0x62a));
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffefu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043af0b;
  rax = (u32)((rcx - 0x62b));
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffefu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043af08;
  rax = (u32)((rcx - 0x62c));
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffefu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043af05;
  rax = (u32)((rcx - 0x62d));
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffefu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043af02;
  rax = (u32)((rcx - 0x62e));
  rcx = (u32)((u32)0xffu);
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffefu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x24u);
  rax = (u32)(!zf ? (u32)rcx : (u32)rax);
  LIFT_RET
L_18043af02:;
  rax = (rax & ~0xffull) | (u8)((u8)0x23u);
  LIFT_RET
L_18043af05:;
  rax = (rax & ~0xffull) | (u8)((u8)0x22u);
  LIFT_RET
L_18043af08:;
  rax = (rax & ~0xffull) | (u8)((u8)0x21u);
  LIFT_RET
L_18043af0b:;
  rax = (rax & ~0xffull) | (u8)((u8)0x20u);
  LIFT_RET
L_18043af0e:;
  rax = (rax & ~0xffull) | (u8)((u8)0x14u);
  LIFT_RET
L_18043af11:;
  rax = (rax & ~0xffull) | (u8)((u8)0x13u);
  LIFT_RET
L_18043af14:;
  rax = (rax & ~0xffull) | (u8)((u8)0x12u);
  LIFT_RET
L_18043af17:;
  rax = (rax & ~0xffull) | (u8)((u8)0x11u);
  LIFT_RET
L_18043af1a:;
  rax = (rax & ~0xffull) | (u8)((u8)0x10u);
  LIFT_RET
L_18043af1d:;
  rax = (rax & ~0xffull) | (u8)((u8)0x4u);
  LIFT_RET
L_18043af20:;
  rax = (rax & ~0xffull) | (u8)((u8)0x3u);
  LIFT_RET
L_18043af23:;
  rax = (rax & ~0xffull) | (u8)((u8)0x2u);
  LIFT_RET
L_18043af26:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  LIFT_RET
L_18043af29:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
}
LIFT_STUB(FUN_18043ae10)

// FUNCTION: MAIN 0x18043b040
extern "C" __declspec(safebuffers) void FUN_18043b040_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx)));
  _mm_store_ss(MF((u64)ext::DAT_180b4dfc0), xmm0);
  rcx = M64((rax + 0xa8));
  xmm1 = _mm_load_ss(MF((rcx + 0x4)));
  _mm_store_ss(MF((u64)ext::DAT_180b4dfc4), xmm1);
  rcx = M64((rax + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx + 0x8)));
  _mm_store_ss(MF((u64)ext::DAT_180b4dfc8), xmm0);
  xmm1 = _mm_load_ss(MF((rax + 0xb0)));
  _mm_store_ss(MF((u64)ext::DAT_180b4dfcc), xmm1);
  xmm0 = _mm_load_ss(MF((rax + 0xb4)));
  _mm_store_ss(MF((u64)ext::DAT_180b4dfd0), xmm0);
  xmm1 = _mm_load_ss(MF((rax + 0xb8)));
  _mm_store_ss(MF((u64)ext::DAT_180b4dfd4), xmm1);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_18043b040)

// FUNCTION: MAIN 0x18043b0e0
extern "C" __declspec(safebuffers) void FUN_18043b0e0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043b1ea;
  rax = (u32)(M8((u64)ext::DAT_180b4dfd8));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18043b35f;
  rcx = ((u64)&__ImageBase);
  rax = (u32)(M32((rcx + rax * 4 + 0x43b368 + ((u64)ext::DAT_18043b368 - (u64)&__ImageBase - 0x43b368))));
  rax = rax + rcx;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x43b10f: goto L_18043b10f; case 0x43b12e: goto L_18043b12e; case 0x43b156: goto L_18043b156; case 0x43b171: goto L_18043b171; case 0x43b1ad: goto L_18043b1ad; case 0x43b1cf: goto L_18043b1cf; default: LIFT_TRAP(); return; }
L_18043b10f:;
  M8((u64)ext::DAT_180b4dfd8) = (u8)((u8)0x1u);
  M8((u64)ext::DAT_180b4dfd9) = (u8)((u8)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de5c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044fb70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18043b12e:;
  rax = (u32)(M8((u64)ext::DAT_180b4dfd9));
  rcx = (u32)((u8)rax);
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)0xffu);
  M8((u64)ext::DAT_180b4dfd9) = (u8)((u8)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043b35f;
  M8((u64)ext::DAT_180b4dfd8) = (u8)((u8)0x2u);
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_18043b156:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043b35f;
  M8((u64)ext::DAT_180b4dfd8) = (u8)((u8)0x3u);
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_18043b171:;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044fb80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043b35f;
  rcx = (u32)(M8((u64)ext::DAT_180b4dfa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18043aae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044fb50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  M8((u64)ext::DAT_180b4dfd8) = (u8)((u8)0x4u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_18043b1ad:;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044fb30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043b35f;
  M8((u64)ext::DAT_180b4dfd8) = (u8)((u8)0x5u);
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_18043b1cf:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18043b1d4:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043b35f;
  M8((u64)ext::DAT_180b4dfd8) = (u8)((u8)0x0u);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_18043b1ea:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043b2bf;
  rax = (u32)(M8((u64)ext::DAT_180b4dfd8));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18043b35f;
  rcx = ((u64)&__ImageBase);
  rax = (u32)(M32((rcx + rax * 4 + 0x43b380 + ((u64)ext::DAT_18043b380 - (u64)&__ImageBase - 0x43b380))));
  rax = rax + rcx;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x43b12e: goto L_18043b12e; case 0x43b216: goto L_18043b216; case 0x43b23c: goto L_18043b23c; case 0x43b257: goto L_18043b257; case 0x43b293: goto L_18043b293; case 0x43b2b5: goto L_18043b2b5; default: LIFT_TRAP(); return; }
L_18043b216:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802de600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044f850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  M8((u64)ext::DAT_180b4dfd9) = (u8)((u8)0x7u);
  M8((u64)ext::DAT_180b4dfd8) = (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_18043b23c:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043b35f;
  M8((u64)ext::DAT_180b4dfd8) = (u8)((u8)0x3u);
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_18043b257:;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044f860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043b35f;
  rcx = (u32)(M8((u64)ext::DAT_180b4dfa9));
  { u64 v_ = LIFT_CALL(ext::FUN_18043ad10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044f820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  M8((u64)ext::DAT_180b4dfd8) = (u8)((u8)0x4u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_18043b293:;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044f800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043b35f;
  M8((u64)ext::DAT_180b4dfd8) = (u8)((u8)0x5u);
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_18043b2b5:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfc50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043b1d4;
L_18043b2bf:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043b35f;
  rcx = (u32)(M8((u64)ext::DAT_180b4dfd8));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043b340;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18043b324;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18043b2f3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043b35f;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e2c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043b1d4;
L_18043b2f3:;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043b35f;
  rdx = (u32)(M8((u64)ext::DAT_180b4dfaa));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  M8((u64)ext::DAT_180b4dfd8) = (u8)((u8)0x3u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_18043b324:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043b35f;
  { u64 v_ = LIFT_CALL(ext::FUN_1802de500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  M8((u64)ext::DAT_180b4dfd8) = (u8)((u8)0x2u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_18043b340:;
  rcx = (u32)(M8((u64)ext::DAT_180b4dfaa));
  { u64 v_ = LIFT_CALL(ext::FUN_1802df2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e300, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((u64)ext::DAT_180b4dfd8) = (u8)((u8)0x1u);
L_18043b35f:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_18043b0e0)

// FUNCTION: MAIN 0x18043b6a0
extern "C" __declspec(safebuffers) void FUN_18043b6a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  { u8 a_ = M8((rcx + 0xbe)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_18043b8ed;
  rax = M64((rcx + 0x48));
  rdi = (s64)(s32)(u32)rdx;
  { u64 a_ = rdi; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  { u32 a_ = M32((rdi + rax)), b_ = (u32)0x9eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043b86a;
  rdx = (u32)(M16((u64)ext::DAT_180b6b240));
  { u32 a_ = (u32)rdx, b_ = (u32)0x108u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18043b814;
  { u32 a_ = (u32)rdx, b_ = (u32)0xf9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18043b7d8;
  { u32 a_ = (u32)rdx, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18043b798;
  { u32 a_ = (u32)rdx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18043b754;
  { u32 a_ = (u32)rdx, b_ = (u32)0xbfdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043b842;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043b842;
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043b842;
L_18043b742:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18043b754:;
  rdx = (u32)((u32)0x8u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043b842;
  rdx = (u32)((u32)0x9u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043b842;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18043b798:;
  rdx = (u32)((u32)0x6u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043b842;
  rdx = (u32)((u32)0x7u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043b842;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18043b7d8:;
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043b842;
  rdx = (u32)((u32)0x5u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043b842;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18043b814:;
  rdx = (u32)((u32)0x2u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043b842;
  rdx = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043b742;
L_18043b842:;
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  { u32 a_ = M32((rcx + rdi + 0x10)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18043b8ae;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18043b86a:;
  rcx = M64((u64)ext::DAT_1807ab210);
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180496f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsi + rdi + 0x10)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18043b742;
  rcx = (u32)(M32((rsi + rdi)));
  rax = (u32)((rcx - 0x71));
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18043b8ae;
  { u32 a_ = (u32)rcx, b_ = (u32)0x74u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043b742;
  rdx = (u32)((rcx - 0x71));
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804363f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043b742;
L_18043b8ae:;
  rax = M64((rbx + 0x48));
  r8 = (u64)ext::DAT_1807ab220;
  rdx = (s64)(s32)M32((rdi + rax));
  rcx = (rdx + rdx * 2);
  rbx = (u32)(M16((r8 + rcx * 4)));
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((u32)rbx);
  { u32 a_ = (u32)rbx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18043b913;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18043b8ed:;
  rax = M64((rbx + 0x48));
  r8 = (u64)ext::DAT_1807ab220;
  rcx = (s64)(s32)(u32)rdx;
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = (s64)(s32)M32((rcx + rax));
  rax = (rcx + rcx * 2);
  { u16 a_ = M16((r8 + rax * 4)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18043b742;
L_18043b913:;
  rbx = M64((rsp + 0x30));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18043b6a0)

// FUNCTION: MAIN 0x18043b930
extern "C" __declspec(safebuffers) void FUN_18043b930_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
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
  rsp = rsp - (u64)0x20ull;
  rsi = (s64)(s32)(u32)rdx;
  rbx = rcx;
  rdx = M64((rcx + 0x48));
  { u64 a_ = rsi; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rsi = r_; }
  rdx = rdx + rsi;
  { u8 a_ = M8((rcx + 0xbe)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbp = (u32)(M16((rdx + 0x18)));
  if (zf) goto L_18043b97b;
  rcx = (u32)((s32)(s16)M16((rcx + 0x86)));
  rax = (u32)((u16)rbp);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18043bac8;
L_18043b974:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_18043baca;
L_18043b97b:;
  { u32 a_ = M32((rdx)), b_ = (u32)0x9eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043ba95;
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
  { u32 a_ = (u32)rcx, b_ = (u32)0x108u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18043ba28;
  { u32 a_ = (u32)rcx, b_ = (u32)0xf9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18043ba0c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18043b9f0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18043b9d4;
  { u32 a_ = (u32)rcx, b_ = (u32)0xbfdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043ba41;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043ba41;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_18043baca;
L_18043b9d4:;
  rdx = (u32)((u32)0x8u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043ba41;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_18043baca;
L_18043b9f0:;
  rdx = (u32)((u32)0x6u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043ba41;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_18043baca;
L_18043ba0c:;
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043ba41;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_18043baca;
L_18043ba28:;
  rdx = (u32)((u32)0x2u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043b974;
L_18043ba41:;
  rcx = (u32)((s32)(s16)M16((rbx + 0x86)));
  rax = M64((rbx + 0x48));
  rdi = (u32)((rcx + 0x1));
  rdi = (u32)((u32)rdi * M32((rax + rsi + 0x10)));
  rax = (u32)((s32)(s8)M8((rbx + 0xbc)));
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18043b974;
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18043b974;
  rdx = (u32)((s32)(s16)M16((rbx + 0x86)));
  rax = (u32)((u16)rbp);
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = M64((rbx + 0x48));
  rcx = (u32)(M16((rax + rsi + 0x16)));
  { u32 a_ = (u32)rdx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18043bac8;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_18043baca;
L_18043ba95:;
  rax = (u32)((s32)(s16)M16((rcx + 0x86)));
  rcx = (u32)((u16)rbp);
  rcx = (u32)((u32)rcx + (u32)rax);
  rbx = (u32)((rax + 0x1));
  rax = (u32)(M16((rdx + 0x16)));
  rbx = (u32)((u32)rbx * M32((rdx + 0x10)));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18043b974;
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18043b974;
L_18043bac8:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_18043baca:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18043b930)

// FUNCTION: MAIN 0x18043bae0
extern "C" __declspec(safebuffers) void FUN_18043bae0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = M64((rcx + 0x48));
  r9 = (s64)(s32)(u32)rdx;
  { u64 a_ = r9; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); r9 = r_; }
  rdx = (u32)(M32((r9 + rax)));
  rax = (u32)((rdx - 0x12));
  { u32 a_ = (u32)rax, b_ = (u32)0x8cu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18043bc91;
  r8 = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((r8 + rax + 0x43bca8 + ((u64)ext::DAT_18043bca8 - (u64)&__ImageBase - 0x43bca8))));
  rcx = (u32)(M32((r8 + rax * 4 + 0x43bc98 + ((u64)ext::DAT_18043bc98 - (u64)&__ImageBase - 0x43bc98))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x43bb20: goto L_18043bb20; case 0x43bc66: goto L_18043bc66; case 0x43bc7e: goto L_18043bc7e; case 0x43bc91: goto L_18043bc91; default: LIFT_TRAP(); return; }
L_18043bb20:;
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
  { u32 a_ = (u32)rcx, b_ = (u32)0x108u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18043bc35;
  { u32 a_ = (u32)rcx, b_ = (u32)0xf9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18043bc04;
  { u32 a_ = (u32)rcx, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18043bbcb;
  { u32 a_ = (u32)rcx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18043bb92;
  { u32 a_ = (u32)rcx, b_ = (u32)0xbfdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043bc91;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043bc91;
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043bc91;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_18043bb92:;
  rdx = (u32)((u32)0x8u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043bc91;
  rdx = (u32)((u32)0x9u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043bc91;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_18043bbcb:;
  rdx = (u32)((u32)0x6u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043bc91;
  rdx = (u32)((u32)0x7u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043bc91;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_18043bc04:;
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043bc91;
  rdx = (u32)((u32)0x5u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043bc91;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_18043bc35:;
  rdx = (u32)((u32)0x2u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043bc91;
  rdx = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043bc91;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_18043bc66:;
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18043bc91;
L_18043bc77:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_18043bc7e:;
  rdx = (u32)((u32)rdx + (u32)0xffffff8fu);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804363f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043bc77;
L_18043bc91:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_18043bae0)

// FUNCTION: MAIN 0x18043bf40
extern "C" __declspec(safebuffers) void FUN_18043bf40_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043bffd;
  { u64 v_ = LIFT_CALL(ext::FUN_180440be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rbx + 0x94)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043bfc3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18043bfae;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043bff0;
  rcx = (u32)((s32)(s8)M8((rbx + 0x95)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043bf99;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043bff0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18043e0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18043c010, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18043bf99:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18043e1b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18043c010, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18043bfae:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18043c6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18043c010, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18043bfc3:;
  rcx = (u32)((s32)(s8)M8((rbx + 0x95)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043bfe8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043bff0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18043c0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18043c010, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18043bfe8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18043c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18043bff0:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18043c010, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18043bffd:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18043bf40)

// FUNCTION: MAIN 0x18043c0b0
extern "C" __declspec(safebuffers) void FUN_18043c0b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rbx = rcx;
  rcx = (u32)((s32)(s8)M8((rcx + 0x96)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043c630;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18043c605;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043c654;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180440ab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043c654;
  r8 = M64((rbx + 0x58));
  rdx = (u32)((u32)0x3u);
  rcx = M64((u64)ext::DAT_18079ba28);
  M64((rsp + 0x40)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b87a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdi = (rbx + 0x8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b61a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0x70));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5du);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0x70));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x62u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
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
  r8 = (u32)((u32)0x13u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbx + 0xc4)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  M32((rbx + 0xc8)) = (u32)((u32)rax);
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rbx + 0x8b)));
  rax = (u32)((s32)(s8)M8((rbx + 0x8a)));
  rcx = (u32)((u32)rcx + (u32)rax);
  rax = M64((rbx + 0x48));
  rdx = (s64)(s32)(u32)rcx;
  rcx = rdi;
  { u64 a_ = rdx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  r8 = (u32)(M16((rdx + rax + 0x18)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x24u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rbx + 0x8b)));
  rax = (u32)((s32)(s8)M8((rbx + 0x8a)));
  rcx = (u32)((u32)rcx + (u32)rax);
  rax = M64((rbx + 0x48));
  rdx = (s64)(s32)(u32)rcx;
  rcx = rdi;
  { u64 a_ = rdx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  r8 = (u32)(M16((rdx + rax + 0x16)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x38u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2102u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x23u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2107u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x31u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2100u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3cu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2101u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3du);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2106u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x28u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rax + 0x7f)));
  xmm1 = _mm_load_ss(MF((rax + 0x5c)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = rbx;
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0xb0)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18043e250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xbc)) = (u8)((u8)0x0u);
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
  { u32 a_ = (u32)rcx, b_ = (u32)0x108u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18043c4f1;
  { u32 a_ = (u32)rcx, b_ = (u32)0xf9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18043c476;
  { u32 a_ = (u32)rcx, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18043c3f7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18043c378;
  { u32 a_ = (u32)rcx, b_ = (u32)0xbfdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043c588;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043c32d;
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043c51b;
L_18043c32d:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043c358;
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043c54e;
L_18043c358:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043c588;
  rdx = (u32)((u32)0x1u);
  goto L_18043c571;
L_18043c378:;
  rdx = (u32)((u32)0x8u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043c3a6;
  rdx = (u32)((u32)0x9u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043c51b;
L_18043c3a6:;
  rdx = (u32)((u32)0x8u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043c3d4;
  rdx = (u32)((u32)0x9u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043c54e;
L_18043c3d4:;
  rdx = (u32)((u32)0x8u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043c588;
  rdx = (u32)((u32)0x9u);
  goto L_18043c571;
L_18043c3f7:;
  rdx = (u32)((u32)0x6u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043c425;
  rdx = (u32)((u32)0x7u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043c51b;
L_18043c425:;
  rdx = (u32)((u32)0x6u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043c453;
  rdx = (u32)((u32)0x7u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043c54e;
L_18043c453:;
  rdx = (u32)((u32)0x6u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043c588;
  rdx = (u32)((u32)0x7u);
  goto L_18043c571;
L_18043c476:;
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043c4a0;
  rdx = (u32)((u32)0x5u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043c51b;
L_18043c4a0:;
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043c4ce;
  rdx = (u32)((u32)0x5u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043c54e;
L_18043c4ce:;
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043c588;
  rdx = (u32)((u32)0x5u);
  goto L_18043c571;
L_18043c4f1:;
  rdx = (u32)((u32)0x2u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043c524;
  rdx = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043c524;
L_18043c51b:;
  M8((rbx + 0xbc)) = (u8)((u8)0x0u);
  goto L_18043c588;
L_18043c524:;
  rdx = (u32)((u32)0x2u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043c557;
  rdx = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043c557;
L_18043c54e:;
  M8((rbx + 0xbc)) = (u8)((u8)0x1u);
  goto L_18043c588;
L_18043c557:;
  rdx = (u32)((u32)0x2u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043c588;
  rdx = (u32)((u32)0x3u);
L_18043c571:;
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043c588;
  M8((rbx + 0xbc)) = (u8)((u8)0x2u);
L_18043c588:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x37u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M32((rbx + 0x94)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804407d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18043c605:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180440a50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043c654;
  rdx = M64((rbx + 0x50));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180440b90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x96)) = (u8)(M8((rbx + 0x96)) + 1);
  M8((rbx + 0x97)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18043c630:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804408e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1806b28d8;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180440b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x96)) = (u8)(M8((rbx + 0x96)) + 1);
  M8((rbx + 0x97)) = (u8)((u8)0x0u);
L_18043c654:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18043c0b0)

// FUNCTION: MAIN 0x18043c6f0
extern "C" __declspec(safebuffers) void FUN_18043c6f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  M8((rcx + 0x8c)) = (u8)(M8((rcx + 0x8c)) - (u8)F6LN30());   // F6 (R4 Q4): UI 30 Hz delay countdown +0x8c
  rdi = rcx;
  rax = (u32)(M8((rcx + 0x8c)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043c752;
  rax = (u32)((u32)0x307u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043c75d;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x7ac)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043c73d;
  { u32 a_ = M32((rax + 0x85c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043c75d;
L_18043c73d:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((r8 + 0x37));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043c75d;
L_18043c752:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_18043c75d;
  M8((rcx + 0x8c)) = (u8)((u8)0x0u);
L_18043c75d:;
  rax = (s64)(s8)M8((rdi + 0x95));
  { u32 a_ = (u32)rax, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18043c801;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x43c9f8 + ((u64)ext::DAT_18043c9f8 - (u64)&__ImageBase - 0x43c9f8))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x43c781: goto L_18043c781; case 0x43c78b: goto L_18043c78b; case 0x43c795: goto L_18043c795; case 0x43c79f: goto L_18043c79f; case 0x43c7a9: goto L_18043c7a9; case 0x43c7b3: goto L_18043c7b3; case 0x43c7bd: goto L_18043c7bd; case 0x43c7c7: goto L_18043c7c7; case 0x43c7d1: goto L_18043c7d1; case 0x43c7db: goto L_18043c7db; case 0x43c7e5: goto L_18043c7e5; case 0x43c7ef: goto L_18043c7ef; case 0x43c7f9: goto L_18043c7f9; default: LIFT_TRAP(); return; }
L_18043c781:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18043d1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043c801;
L_18043c78b:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18043d790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043c801;
L_18043c795:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18043ce10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043c801;
L_18043c79f:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18043cf20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043c801;
L_18043c7a9:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18043d060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043c801;
L_18043c7b3:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18043ca30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043c801;
L_18043c7bd:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18043cd60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043c801;
L_18043c7c7:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18043dce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043c801;
L_18043c7d1:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18043de40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043c801;
L_18043c7db:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18043dfc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043c801;
L_18043c7e5:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18043d570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043c801;
L_18043c7ef:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18043dc30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043c801;
L_18043c7f9:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18043d140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18043c801:;
  rcx = (u32)((s32)(s8)M8((rdi + 0x8b)));
  rsi = (rdi + 0x8);
  rax = (u32)((s32)(s8)M8((rdi + 0x8a)));
  rdx = (u32)((u32)0x24u);
  rax = (u32)((u32)rax + (u32)rcx);
  rcx = rsi;
  rax = (u64)(s64)(s32)rax;
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rax = rax + M64((rdi + 0x48));
  rbx = (u32)(M16((rax + 0x18)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x38u);
  M32((rax + 0x74)) = (u32)((u32)rbx);
  rcx = (u32)((s32)(s8)M8((rdi + 0x8b)));
  rax = (u32)((s32)(s8)M8((rdi + 0x8a)));
  rax = (u32)((u32)rax + (u32)rcx);
  rcx = rsi;
  rax = (u64)(s64)(s32)rax;
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rax = rax + M64((rdi + 0x48));
  rbx = (u32)(M16((rax + 0x16)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2102u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x23u);
  rcx = rsi;
  M32((rax + 0x74)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rdi + 0x8b)));
  rax = (u32)((s32)(s8)M8((rdi + 0x8a)));
  rcx = (u32)((u32)rcx + (u32)rax);
  rax = M64((rdi + 0x48));
  rdx = (s64)(s32)(u32)rcx;
  rcx = rsi;
  { u64 a_ = rdx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  r8 = (u32)(M32((rdx + rax)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0xbu);
  r8 = (u32)((u32)r8 + (u32)0x2000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x28u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rbx = rax;
  rcx = rcx + (u64)0x3d0ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180433650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1u);
  M8((rbx + 0x7f)) = (u8)((u8)0x0u);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18043c8e1;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_18043c8d3:;
  rcx = (u32)((rcx + rcx * 4));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  rcx = (u32)((u32)rcx + (u32)rcx);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18043c8d3;
  M8((rbx + 0x7f)) = (u8)((u8)rdx);
L_18043c8e1:;
  rax = (u32)((s32)(s8)M8((rbx + 0x7f)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xb0))));
  _mm_store_ss(MF((rbx + 0x5c)), xmm0);
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x74)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  { u32 a_ = M32((rdi + 0xc8)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043c970;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x20)) = (u32)((u32)rcx);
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
  r8 = (u32)((u32)0x13u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xc8)) = (u32)((u32)rbx);
L_18043c970:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rax + 0x20c)));
  { u32 a_ = M32((rdi + 0xc4)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043c9df;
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
  r8 = (u32)((u32)0x13u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rax + 0x20c)));
  M32((rdi + 0xc4)) = (u32)((u32)rdx);
L_18043c9df:;
  rcx = rsi;
  rbx = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18043c6f0)

// FUNCTION: MAIN 0x18043ca30
extern "C" __declspec(safebuffers) void FUN_18043ca30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)((s32)(s8)M8((rcx + 0x8a)));
  rbx = rcx;
  rdx = (u32)((s32)(s8)M8((rcx + 0x8b)));
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = M64((rcx + 0x48));
  rcx = (u32)((s32)(s8)M8((rcx + 0x96)));
  r8 = (s64)(s32)(u32)rdx;
  { u64 a_ = r8; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); r8 = r_; }
  rdi = (u32)(M32((r8 + rax)));
  rsi = (u32)(M32((r8 + rax + 0x10)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043ca86;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043cab5;
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18043ca86:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x8);
  r8 = (u32)((u32)0x2108u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2bu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x96)) = (u8)(M8((rbx + 0x96)) + 1);
  M8((rbx + 0x84)) = (u8)((u8)0x1u);
  M8((rbx + 0x97)) = (u8)((u8)0x0u);
L_18043cab5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180440bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18043cb06;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043cd47;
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
  M16((rbx + 0x95)) = (u16)((u16)0x4u);
  goto L_18043cd40;
L_18043cb06:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x96u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)0x9eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043cce5;
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
  { u32 a_ = (u32)rcx, b_ = (u32)0x108u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18043cc85;
  { u32 a_ = (u32)rcx, b_ = (u32)0xf9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18043cc47;
  { u32 a_ = (u32)rcx, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18043cc05;
  { u32 a_ = (u32)rcx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18043cbbd;
  { u32 a_ = (u32)rcx, b_ = (u32)0xbfdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043ccc6;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b205c0;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043cbb3;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180436b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbx + 0x86)), b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18043ccc6;
  rdx = (u32)((u32)0x1u);
  goto L_18043ccba;
L_18043cbb3:;
  rdx = (u32)((u32)0x1u);
  goto L_18043ccc1;
L_18043cbbd:;
  rdx = (u32)((u32)0x8u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b205c0;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043cbfb;
  rdx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_180436b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbx + 0x86)), b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18043ccc6;
  rdx = (u32)((u32)0x9u);
  goto L_18043ccba;
L_18043cbfb:;
  rdx = (u32)((u32)0x9u);
  goto L_18043ccc1;
L_18043cc05:;
  rdx = (u32)((u32)0x6u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b205c0;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043cc40;
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180436b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbx + 0x86)), b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18043ccc6;
  rdx = (u32)((u32)0x7u);
  goto L_18043ccba;
L_18043cc40:;
  rdx = (u32)((u32)0x7u);
  goto L_18043ccc1;
L_18043cc47:;
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b205c0;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043cc7e;
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_180436b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbx + 0x86)), b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18043ccc6;
  rdx = (u32)((u32)0x5u);
  goto L_18043ccba;
L_18043cc7e:;
  rdx = (u32)((u32)0x5u);
  goto L_18043ccc1;
L_18043cc85:;
  rdx = (u32)((u32)0x2u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804364d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043ccb5;
  rdx = (u32)((u32)0x2u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbx + 0x86)), b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18043ccc6;
L_18043ccb5:;
  rdx = (u32)((u32)0x3u);
L_18043ccba:;
  rcx = (u64)ext::DAT_180b205c0;
L_18043ccc1:;
  { u64 v_ = LIFT_CALL(ext::FUN_180436b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18043ccc6:;
  rdx = (u32)((s32)(s16)M16((rbx + 0x86)));
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdx * (u32)rsi);
  { u32 a_ = 0, b_ = (u32)rdx; u32 r_ = (u32)(0 - b_); rdx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180496550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x9eu);
  goto L_18043cd1b;
L_18043cce5:;
  rax = (u32)((rdi - 0x71));
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18043cd01;
  { u32 a_ = (u32)rdi, b_ = (u32)0x74u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043cd01;
  rdx = (u32)((rdi - 0x71));
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436880, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18043cd01:;
  rdx = (u32)((s32)(s16)M16((rbx + 0x86)));
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdx * (u32)rsi);
  { u32 a_ = 0, b_ = (u32)rdx; u32 r_ = (u32)(0 - b_); rdx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180496550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdi);
L_18043cd1b:;
  r8 = (u32)((s32)(s16)M16((rbx + 0x86)));
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18043e250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x95)) = (u16)((u16)0x3u);
L_18043cd40:;
  M8((rbx + 0x97)) = (u8)((u8)0x0u);
L_18043cd47:;
  rbx = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18043ca30)

// FUNCTION: MAIN 0x18043cd60
extern "C" __declspec(safebuffers) void FUN_18043cd60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  rdx = (u32)((u32)0x4au);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x78)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043cdb8;
  M32((rbx + 0x94)) = (u32)((u32)0x2u);
  r8 = (u32)((u32)0x85u);
  goto L_18043cde0;
L_18043cdb8:;
  rax = M64((u64)ext::DAT_180b6ad28);
  { u32 a_ = (u32)rax, b_ = (u32)0x800u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (!zf) goto L_18043cdcb;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043ce05;
L_18043cdcb:;
  M16((rbx + 0x95)) = (u16)((u16)0x2u);
  r8 = (u32)((u32)0x83u);
  M8((rbx + 0x97)) = (u8)((u8)rcx);
L_18043cde0:;
  M32((rsp + 0x38)) = (u32)((u32)rcx);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18043ce05:;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18043cd60)

// FUNCTION: MAIN 0x18043cf20
extern "C" __declspec(safebuffers) void FUN_18043cf20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = rcx;
  rcx = (u32)((s32)(s8)M8((rcx + 0x96)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043cf43;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043cfec;
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18043cf43:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x30)) = (u64)(rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180440de0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x8);
  rdx = (u32)((r8 + 0x37));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x25u);
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x2au);
  rcx = (rdi + 0x8);
  M32((rax + 0x34)) = (u32)((u32)0xbfc90fdbu);
  rdx = (u32)(M8((rdi + 0x8b)));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0x8b)));
  rcx = (rdi + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x96)) = (u8)(M8((rdi + 0x96)) + 1);
  rbx = M64((rsp + 0x30));
  M8((rdi + 0x97)) = (u8)((u8)0x0u);
L_18043cfec:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180440de0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18043d01b;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043d055;
  M8((rdi + 0xbe)) = (u8)((u8)0x0u);
  M16((rdi + 0x95)) = (u16)((u16)0x0u);
  M8((rdi + 0x97)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18043d01b:;
  rdx = (u32)(M8((rdi + 0x8b)));
  rcx = (rdi + 0x8);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x11u);
  M16((rdi + 0x86)) = (u16)((u16)rax);
  xmm3 = xmm2;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x95)) = (u16)((u16)0x4u);
  M8((rdi + 0x97)) = (u8)((u8)0x0u);
L_18043d055:;
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18043cf20)

// FUNCTION: MAIN 0x18043d060
extern "C" __declspec(safebuffers) void FUN_18043d060_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = (u32)((s32)(s8)M8((rcx + 0x96)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043d07f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043d0a0;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18043d07f:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x96)) = (u8)(M8((rbx + 0x96)) + 1);
  M8((rbx + 0x97)) = (u8)((u8)0x0u);
L_18043d0a0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18043d0f9;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043d136;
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
  M16((rbx + 0x95)) = (u16)((u16)0x3u);
  M8((rbx + 0x97)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18043d0f9:;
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
  M16((rbx + 0x95)) = (u16)((u16)0x5u);
  M8((rbx + 0x97)) = (u8)((u8)0x0u);
L_18043d136:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18043d060)

// FUNCTION: MAIN 0x18043d140
extern "C" __declspec(safebuffers) void FUN_18043d140_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  rdx = (u32)((u32)0x4au);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x78)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043d198;
  M32((rbx + 0x94)) = (u32)((u32)0x2u);
  r8 = (u32)((u32)0x85u);
  goto L_18043d1c0;
L_18043d198:;
  rax = M64((u64)ext::DAT_180b6ad28);
  { u32 a_ = (u32)rax, b_ = (u32)0x800u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (!zf) goto L_18043d1ab;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043d1e5;
L_18043d1ab:;
  M16((rbx + 0x95)) = (u16)((u16)0x3u);
  r8 = (u32)((u32)0x83u);
  M8((rbx + 0x97)) = (u8)((u8)rcx);
L_18043d1c0:;
  M32((rsp + 0x38)) = (u32)((u32)rcx);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18043d1e5:;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18043d140)

// FUNCTION: MAIN 0x18043d1f0
extern "C" __declspec(safebuffers) void FUN_18043d1f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = rsp;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  rdx = (u32)((u32)0x25u);
  rcx = rcx + (u64)0x8ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x32u);
  rcx = (rbx + 0x8);
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x33u);
  rcx = (rbx + 0x8);
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rbx + 0x96)));
  r14 = rax;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043d25a;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043d332;
  goto L_18043d550;
L_18043d25a:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2107u);
  rcx = (rbx + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x31u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbx + 0x8);
  rdx = (u32)((r8 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbx + 0x8);
  rdx = (u32)((r8 + 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rbx + 0x8);
  rdx = (u32)((u32)0x37u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rbx + 0x8);
  rdx = (u32)((u32)0x25u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x8a)) = (u16)((u16)0x0u);
  M32((rdi + 0x34)) = (u32)((u32)0xbfc90fdbu);
  { u8 a_ = M8((rbx + 0xbe)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043d317;
  rax = (u32)(M32((rsi + 0x20)));
  M32((rdi + 0x20)) = (u32)((u32)rax);
  rax = (u32)(M32((rsi + 0x24)));
  goto L_18043d322;
L_18043d317:;
  rax = (u32)(M32((r14 + 0x20)));
  M32((rdi + 0x20)) = (u32)((u32)rax);
  rax = (u32)(M32((r14 + 0x24)));
L_18043d322:;
  M32((rdi + 0x24)) = (u32)((u32)rax);
  M8((rbx + 0x96)) = (u8)(M8((rbx + 0x96)) + 1);
  M8((rbx + 0x97)) = (u8)((u8)0x0u);
L_18043d332:;
  rdx = (u32)((u32)0x4cu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x18)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043d3c2;
  { u8 a_ = M8((rbx + 0xbe)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043d550;
  rax = (u32)(M32((rsi + 0x20)));
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rdi + 0x20)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x83u);
  rax = (u32)(M32((rsi + 0x24)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rdi + 0x24)) = (u32)((u32)rax);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xbe)) = (u8)((u8)rdi);
  goto L_18043d550;
L_18043d3c2:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x18)) = (u64)((u64)0x2000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043d454;
  { u8 a_ = M8((rbx + 0xbe)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043d550;
  rax = (u32)(M32((r14 + 0x20)));
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rdi + 0x20)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x83u);
  rax = (u32)(M32((r14 + 0x24)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rdi + 0x24)) = (u32)((u32)rax);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xbe)) = (u8)((u8)0x1u);
  goto L_18043d550;
L_18043d454:;
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x20);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rbp - 0x18)) = (u64)((u64)0x400ull);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x20)) = (u64)(rdi);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x8)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043d4fa;
  { u64 a_ = M64((rbp - 0x10)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043d4fa;
  rdx = (u32)(M8((rbp + 0x20)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x20)) = (u64)(rdi);
  rcx = (rbp - 0x10);
  M64((rbp - 0x18)) = (u64)((u64)0x800ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x18));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6ad28); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_18043d4c3;
  { u64 a_ = M64((rbp - 0x10)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043d550;
L_18043d4c3:;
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
  M32((rbx + 0x94)) = (u32)((u32)0x2u);
  goto L_18043d550;
L_18043d4fa:;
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
  M8((rbx + 0x97)) = (u8)((u8)rdi);
  { u8 a_ = M8((rbx + 0xbe)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043d547;
  M8((rbx + 0xbd)) = (u8)((u8)rdi);
  M16((rbx + 0x95)) = (u16)((u16)0x1u);
  goto L_18043d550;
L_18043d547:;
  M16((rbx + 0x95)) = (u16)((u16)0x2u);
L_18043d550:;
  r11 = (rsp + 0x60);
  rbx = M64((r11 + 0x28));
  rsi = M64((r11 + 0x30));
  rdi = M64((r11 + 0x38));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18043d1f0)

// FUNCTION: MAIN 0x18043d570
extern "C" __declspec(safebuffers) void FUN_18043d570_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)((s32)(s8)M8((rcx + 0x8a)));
  r14 = (u32)((u32)r14 | (u32)0xffffffffu);
  rdx = (u32)((s32)(s8)M8((rcx + 0x8b)));
  rbx = rcx;
  rdx = (u32)((u32)rdx + (u32)rax);
  rsi = (u32)((u32)r14);
  rax = M64((rcx + 0x48));
  rcx = M64((rcx + 0xa0));
  r8 = (s64)(s32)(u32)rdx;
  { u64 a_ = r8; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); r8 = r_; }
  rbp = (s64)(s32)M32((r8 + rax));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043d5ba;
  rsi = (u32)(M32((rcx + rbp * 4)));
L_18043d5ba:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rcx = rcx + (u64)0x3d0ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180433650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rbx + 0x96)));
  rdi = (u32)((u32)rax);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043d5e4;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043d635;
  goto L_18043d77a;
L_18043d5e4:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)M16((rbx + 0x86)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2bu);
  rcx = (u32)((u32)rcx * (u32)rsi);
  r8 = (u32)((u32)0x2109u);
  rax = (u32)((u32)rax + (u32)rcx);
  rcx = (rbx + 0x8);
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18043d61c;
  r8 = (u32)((u32)0x210bu);
L_18043d61c:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x96)) = (u8)(M8((rbx + 0x96)) + 1);
  M8((rbx + 0x84)) = (u8)((u8)0x1u);
  M8((rbx + 0x97)) = (u8)((u8)0x0u);
L_18043d635:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180440bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18043d68b;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043d77a;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r14);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x95)) = (u16)((u16)0x8u);
  M8((rbx + 0x97)) = (u8)((u8)rdi);
  goto L_18043d77a;
L_18043d68b:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  r9 = (u32)((u32)r14);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x96u);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s16)M16((rbx + 0x86)));
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdx * (u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180496550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s16)M16((rbx + 0x86)));
  rdx = (u32)((u32)rbp);
  rcx = M64((u64)ext::DAT_1807ab210);
  { u32 a_ = 0, b_ = (u32)r8; u32 r_ = (u32)(0 - b_); r8 = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rbx + 0xbd)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043d70e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18043d704;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043d718;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18043ed00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043d716;
L_18043d704:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18043e650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043d716;
L_18043d70e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18043e9a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18043d716:;
  rdi = (u32)((u32)rax);
L_18043d718:;
  M8((rbx + 0xc0)) = (u8)((u8)rdi);
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043d76a;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_18043d740;
  M16((rbx + 0x8a)) = (u16)((u16)0x0u);
L_18043d740:;
  rax = (u32)(M8((rbx + 0xc0)));
  rcx = (u32)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18043d753;
  rcx = (u32)((u32)0x4u);
L_18043d753:;
  M8((rbx + 0x89)) = (u8)((u8)rcx);
  M8((rbx + 0x88)) = (u8)((u8)rax);
  M16((rbx + 0x95)) = (u16)((u16)0x7u);
  goto L_18043d773;
L_18043d76a:;
  M16((rbx + 0x95)) = (u16)((u16)0x1u);
L_18043d773:;
  M8((rbx + 0x97)) = (u8)((u8)0x0u);
L_18043d77a:;
  rbx = M64((rsp + 0x68));
  rbp = M64((rsp + 0x70));
  rsp = rsp + (u64)0x40ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18043d570)

// FUNCTION: MAIN 0x18043d790
extern "C" __declspec(safebuffers) void FUN_18043d790_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  rcx = (u32)((s32)(s8)M8((rcx + 0x96)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043d7c8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043d8d1;
  rbx = M64((rax + 0x10));
  rdi = M64((rax + 0x18));
  rsp = rsp + (u64)0x60ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18043d7c8:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbx + 0x8);
  rdx = (u32)((r8 + 0x37));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbx + 0x8);
  rdx = (u32)((r8 + 0x25));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rbx + 0x8);
  rdx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rbx + 0x8);
  rdx = (u32)((u32)0x9u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2107u);
  rcx = (rbx + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x31u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18043e9a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18043d87a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043d882;
L_18043d87a:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x2au);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18043d882:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18043e650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18043d89b;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043d8a3;
L_18043d89b:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x2au);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18043d8a3:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18043ed00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x34u);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18043d8bc;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043d8c4;
L_18043d8bc:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x2au);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18043d8c4:;
  M8((rbx + 0x96)) = (u8)(M8((rbx + 0x96)) + 1);
  M8((rbx + 0x97)) = (u8)((u8)0x0u);
L_18043d8d1:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x18)) = (u64)((u64)0x8000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043d957;
  { u8 a_ = M8((rbx + 0xbd)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043db57;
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
  rax = (u32)(M8((rbx + 0xbd)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ + b_); sf = (u8)(r_ >> 7); rax = (rax & ~0xffull) | (u8)(r_); }
  goto L_18043d9d8;
L_18043d957:;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x18)) = (u64)((u64)0x4000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043d9f8;
  { u8 a_ = M8((rbx + 0xbd)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043db57;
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
  rax = (u32)(M8((rbx + 0xbd)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); sf = (u8)(r_ >> 7); rax = (rax & ~0xffull) | (u8)(r_); }
L_18043d9d8:;
  M8((rbx + 0xbd)) = (u8)((u8)rax);
  if (sf) goto L_18043d9ec;
  rdi = (u32)((u32)0x2u);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((!zf & (sf == of))) goto L_18043d9ec;
  rdi = (u32)((s32)(s8)(u8)rax);
L_18043d9ec:;
  M8((rbx + 0xbd)) = (u8)((u8)rdi);
  goto L_18043db57;
L_18043d9f8:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x18)) = (u64)((u64)0x400ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x8)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043dab6;
  { u64 a_ = M64((rbp - 0x10)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043dab6;
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rbp - 0x18)) = (u64)((u64)0x800ull);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x20)) = (u64)(rdi);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x18));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6ad28); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_18043da78;
  { u64 a_ = M64((rbp - 0x10)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043db57;
L_18043da78:;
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
  M16((rbx + 0x95)) = (u16)((u16)rdi);
  M8((rbx + 0x97)) = (u8)((u8)rdi);
  goto L_18043db57;
L_18043dab6:;
  rcx = (u32)((s32)(s8)M8((rbx + 0xbd)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043dadf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18043dad5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043db2a;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18043ed00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043dae7;
L_18043dad5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18043e650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043dae7;
L_18043dadf:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18043e9a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18043dae7:;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18043db2a;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x95)) = (u16)((u16)0x6u);
  M8((rbx + 0x97)) = (u8)((u8)rdi);
  goto L_18043db57;
L_18043db2a:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x95u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18043db57:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbx + 0x8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbx + 0x8);
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbx + 0x8);
  rdx = (u32)((r8 + 0x39));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rbx + 0xbd)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043dbe8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18043dbc1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043dc15;
  r8 = (u32)((u32)0x2105u);
  rcx = (rbx + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rbx + 0x8);
  rdx = (u32)((u32)0x39u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x51u);
  goto L_18043dc0a;
L_18043dbc1:;
  r8 = (u32)((u32)0x2104u);
  rcx = (rbx + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rbx + 0x8);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x50u);
  goto L_18043dc0a;
L_18043dbe8:;
  r8 = (u32)((u32)0x2106u);
  rcx = (rbx + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rbx + 0x8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4fu);
L_18043dc0a:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x9u);
  rcx = (rbx + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18043dc15:;
  rbx = M64((rsp + 0x78));
  rdi = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18043d790)

// FUNCTION: MAIN 0x18043dc30
extern "C" __declspec(safebuffers) void FUN_18043dc30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  rdx = (u32)((u32)0x4au);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x78)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043dc88;
  M32((rbx + 0x94)) = (u32)((u32)0x2u);
  r8 = (u32)((u32)0x85u);
  goto L_18043dcb0;
L_18043dc88:;
  rax = M64((u64)ext::DAT_180b6ad28);
  { u32 a_ = (u32)rax, b_ = (u32)0x800u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (!zf) goto L_18043dc9b;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043dcd5;
L_18043dc9b:;
  M16((rbx + 0x95)) = (u16)((u16)0x7u);
  r8 = (u32)((u32)0x83u);
  M8((rbx + 0x97)) = (u8)((u8)rcx);
L_18043dcb0:;
  M32((rsp + 0x38)) = (u32)((u32)rcx);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18043dcd5:;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18043dc30)

// FUNCTION: MAIN 0x18043dce0
extern "C" __declspec(safebuffers) void FUN_18043dce0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rcx = (u32)((s32)(s8)M8((rcx + 0x96)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043dd0e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043ddb0;
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18043dd0e:;
  rcx = M64((rbx + 0x60));
  M64((rsp + 0x58)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671380), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  M64((rbx + 0x60)) = (u64)(rsi);
  rcx = (u64)ext::DAT_180792020;
  { u64 v_ = LIFT_CALL(ext::FUN_180140bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rbx + 0xbd)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043dd6a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18043dd50;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043dd9e;
  rdx = (u64)ext::DAT_1806b2928;
  goto L_18043dd71;
L_18043dd50:;
  rcx = (rbx + 0x8);
  r8 = (u32)((u32)0x210au);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x31u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1806b2908;
  goto L_18043dd71;
L_18043dd6a:;
  rdx = (u64)ext::DAT_1806b28f0;
L_18043dd71:;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  r9 = (u64)ext::DAT_1809a8c40;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r8 = (rbx + 0x60);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_18079a4b0;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xa8)) = (u32)((u32)rax);
L_18043dd9e:;
  M8((rbx + 0x96)) = (u8)(M8((rbx + 0x96)) + 1);
  rdi = M64((rsp + 0x58));
  M8((rbx + 0x97)) = (u8)((u8)rsi);
L_18043ddb0:;
  rdx = (u32)(M32((rbx + 0xa8)));
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043de35;
  r8 = M64((rbx + 0x60));
  rdx = (u32)((rax + 0x4));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180792020;
  { u64 v_ = LIFT_CALL(ext::FUN_180140ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rbx + 0xbd)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043de09;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18043ddff;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043de11;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18043ed00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043de11;
L_18043ddff:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18043e650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043de11;
L_18043de09:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18043e9a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18043de11:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rbx + 0x8a)) = (u16)((u16)rsi);
  rcx = (rbx + 0x8);
  rdx = (u32)((r8 + 0x25));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x95)) = (u8)(M8((rbx + 0x95)) + 1);
  M16((rbx + 0x96)) = (u16)((u16)rsi);
L_18043de35:;
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18043dce0)

// FUNCTION: MAIN 0x18043de40
extern "C" __declspec(safebuffers) void FUN_18043de40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = rcx;
  rsi = (u32)((u32)0x1u);
  rcx = (u32)((s32)(s8)M8((rcx + 0x96)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043de70;
  { u32 a_ = (u32)rcx, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043df4d;
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18043de70:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x30)) = (u64)(rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rsi);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rsi);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u8)rsi);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)rsi);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)0x25u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x8);
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x8);
  rdx = (u32)((r8 + 0x39));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180440de0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x25u);
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x2au);
  rcx = (rdi + 0x8);
  M32((rax + 0x34)) = (u32)((u32)0xbfc90fdbu);
  rdx = (u32)(M8((rdi + 0x8b)));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0x8b)));
  rcx = (rdi + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x96)) = (u8)(M8((rdi + 0x96)) + 1);
  rbx = M64((rsp + 0x30));
  M8((rdi + 0x97)) = (u8)((u8)0x0u);
L_18043df4d:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180440de0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18043df78;
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043dfad;
  M16((rdi + 0x95)) = (u16)((u16)0x0u);
  M8((rdi + 0x97)) = (u8)((u8)0x0u);
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18043df78:;
  rdx = (u32)(M8((rdi + 0x8b)));
  rcx = (rdi + 0x8);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x11u);
  xmm3 = xmm2;
  M16((rdi + 0x86)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x95)) = (u16)((u16)0x8u);
  M8((rdi + 0x97)) = (u8)((u8)0x0u);
L_18043dfad:;
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18043de40)

// FUNCTION: MAIN 0x18043dfc0
extern "C" __declspec(safebuffers) void FUN_18043dfc0_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = (u32)((s32)(s8)M8((rcx + 0x96)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043dfdf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043e000;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18043dfdf:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x96)) = (u8)(M8((rbx + 0x96)) + 1);
  M8((rbx + 0x97)) = (u8)((u8)0x0u);
L_18043e000:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18043e063;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043e0a0;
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
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x95)) = (u16)((u16)0x7u);
  M8((rbx + 0x97)) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18043e063:;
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
  M16((rbx + 0x95)) = (u16)((u16)0x9u);
  M8((rbx + 0x97)) = (u8)((u8)0x0u);
L_18043e0a0:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18043dfc0)

// FUNCTION: MAIN 0x18043e250
extern "C" __declspec(safebuffers) void FUN_18043e250_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)(M8((rcx + 0xbf)));
  rbx = rcx;
  rcx = (u32)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18043e26c;
  rcx = (u32)((u32)0x4u);
L_18043e26c:;
  M64((rsp + 0x30)) = (u64)(rsi);
  M8((rbx + 0x89)) = (u8)((u8)rcx);
  rcx = rbx;
  M64((rsp + 0x38)) = (u64)(rdi);
  M64((rsp + 0x48)) = (u64)(r15);
  M8((rbx + 0x88)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804407e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043e3b2;
  rdi = (u32)((u32)rsi);
  { u8 a_ = M8((rbx + 0x88)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_18043e2d4;
L_18043e2a4:;
  rax = (s64)(s32)(u32)rdi;
  rdx = (u32)((u8)rdi);
  rcx = (rax + rax * 2);
  rax = M64((rbx + 0x98));
  r9 = (u32)(M32((rax + rcx * 4 + 0x4)));
  r8 = (u32)(M32((rax + rcx * 4)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rbx + 0x88)));
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18043e2a4;
L_18043e2d4:;
  rdx = (u32)(M8((rbx + 0x88)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x88)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_18043e3a5;
  r15 = (u64)ext::DAT_1807ab220;
L_18043e300:;
  rdi = (s64)(s32)(u32)rsi;
  rdx = (u32)((u8)rsi);
  rcx = rbx;
  { u64 a_ = rdi; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804409e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  M32((rdi + rcx)) = (u32)((u32)rax);
  rcx = rbx;
  rax = M64((rbx + 0x48));
  rdx = (u32)(M32((rdi + rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_18043bda0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  M64((rdi + rcx + 0x8)) = (u64)(rax);
  rax = M64((rbx + 0x48));
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)(M32((rdi + rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_180496f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  M16((rdi + rcx + 0x14)) = (u16)((u16)rax);
  rdx = M64((rbx + 0x48));
  rax = (s64)(s32)M32((rdx + rdi));
  rcx = (rax + rax * 2);
  rax = (u32)(M16((r15 + rcx * 4)));
  M16((rdx + rdi + 0x16)) = (u16)((u16)rax);
  rax = M64((rbx + 0x48));
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)(M32((rdi + rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  rdx = (u32)((u8)rsi);
  M16((rdi + rcx + 0x18)) = (u16)((u16)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804409f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  rsi = (u32)((u32)rsi + 1);
  M32((rdi + rcx + 0x10)) = (u32)((u32)rax);
  rax = (u32)((s32)(s8)M8((rbx + 0x88)));
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18043e300;
L_18043e3a5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043e48e;
L_18043e3b2:;
  { u8 a_ = M8((rbx + 0x88)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_18043e48e;
  M64((rsp + 0x40)) = (u64)(r14);
  r15 = (u64)ext::DAT_1807ab220;
  r14 = rsi;
  rdi = rsi;
L_18043e3d1:;
  rax = M64((rbx + 0x98));
  rcx = M64((rbx + 0x48));
  rax = (u32)(M32((r14 + rax)));
  M32((rdi + rcx)) = (u32)((u32)rax);
  rcx = rbx;
  rax = M64((rbx + 0x98));
  rdx = (u32)(M32((rax + r14)));
  { u64 v_ = LIFT_CALL(ext::FUN_18043bda0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  M64((rdi + rcx + 0x8)) = (u64)(rax);
  rax = M64((rbx + 0x98));
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)(M32((rax + r14)));
  { u64 v_ = LIFT_CALL(ext::FUN_180496f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  M16((rdi + rcx + 0x14)) = (u16)((u16)rax);
  rax = M64((rbx + 0x98));
  rcx = (s64)(s32)M32((rax + r14));
  rax = (rcx + rcx * 2);
  rcx = M64((rbx + 0x48));
  rax = (u32)(M16((r15 + rax * 4)));
  M16((rdi + rcx + 0x16)) = (u16)((u16)rax);
  rax = M64((rbx + 0x98));
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)(M32((rax + r14)));
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  r14 = (r14 + 0xc);
  rsi = (u32)((u32)rsi + 1);
  rdi = (rdi + 0x20);
  M16((rdi + rcx - 0x8)) = (u16)((u16)rax);
  rax = M64((rbx + 0x98));
  rcx = M64((rbx + 0x48));
  rax = (u32)(M32((rax + r14 - 0x8)));
  M32((rdi + rcx - 0x10)) = (u32)((u32)rax);
  rax = (u32)((s32)(s8)M8((rbx + 0x88)));
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18043e3d1;
  r14 = M64((rsp + 0x40));
L_18043e48e:;
  rax = (u32)(M8((rbx + 0xbf)));
  r15 = M64((rsp + 0x48));
  rdi = M64((rsp + 0x38));
  rsi = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18043e250)

// FUNCTION: MAIN 0x18043e4b0
extern "C" __declspec(safebuffers) void FUN_18043e4b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = rcx;
  rbp = (u32)((u32)rdx);
  rcx = M64((u64)ext::DAT_18079ba00);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1bd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043e4dc;
L_18043e4cf:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbp = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18043e4dc:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043e4cf;
  rax = M64((rdi));
  rcx = rdi;
  M64((rsp + 0x38)) = (u64)(rsi);
  M64((rsp + 0x40)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6b238);
  r14 = (u64)ext::DAT_1806b28d0;
  rdx = r14;
  r8 = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043e60d;
  r8 = (rdi + 0x50);
  M64((rsp + 0x30)) = (u64)(rbx);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rdx = (u32)((u32)rbp);
  M64((r8)) = (u64)(rbx);
  rcx = M64((u64)ext::DAT_1807a9e00);
  { u64 v_ = LIFT_CALL(ext::FUN_1804420c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rax);
  M32((rdi + 0xac)) = (u32)((u32)rax);
  rdx = (u32)((u32)rbx);
L_18043e550:;
  rcx = (u32)(M8((rsi + rdx)));
  rdx = rdx + 1;
  { u8 a_ = (u8)rcx, b_ = M8((r14 + rdx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043e606;
  { u64 a_ = rdx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043e550;
  { u32 a_ = M32((rsi + 0x4)), b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18043e606;
  rdx = (rsi + 0x10);
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18043e599;
L_18043e580:;
  rax = (s64)(s32)M32((rdx));
  rbx = (u32)((u32)rbx + 1);
  rcx = (rax + rax * 2);
  rdx = (rdx + rcx * 4);
  rdx = rdx + (u64)0x404ull;
  { u32 a_ = (u32)rbx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18043e580;
L_18043e599:;
  rax = (u32)(M8((rdx)));
  rdx = rdx + (u64)0x4ull;
  M8((rdi + 0xbf)) = (u8)((u8)rax);
  M64((rdi + 0x98)) = (u64)(rdx);
  M32((rdi + 0x94)) = (u32)((u32)0x0u);
  rcx = (rax + rax * 2);
  rax = (rdx + rcx * 4);
  M64((rdi + 0xa0)) = (u64)(rax);
L_18043e5d0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043e5d0;
  rcx = M64((u64)ext::DAT_18079ba00);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b2020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  { u64 v_ = LIFT_CALL(ext::FUN_180413c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_18043e608;
L_18043e606:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_18043e608:;
  rbx = M64((rsp + 0x30));
L_18043e60d:;
  rsi = M64((rsp + 0x38));
  r14 = M64((rsp + 0x40));
  rbp = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18043e4b0)

// FUNCTION: MAIN 0x18043e650
extern "C" __declspec(safebuffers) void FUN_18043e650_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x40)) = (u64)(rbp);
  rbx = rcx;
  M64((rsp + 0x48)) = (u64)(rsi);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x50)) = (u64)(rdi);
  rdi = (u32)((u32)rbp);
  M64((rsp + 0x58)) = (u64)(r12);
  r12 = (u64)ext::DAT_1807ab224;
  M64((rsp + 0x28)) = (u64)(r14);
  rsi = r12;
  M8((rcx + 0xc0)) = (u8)((u8)0x0u);
  r14 = (u32)((u32)rbp);
L_18043e690:;
  { u32 a_ = M32((rsi)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043e6c3;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18043e6c3;
  rax = M64((rbx + 0xa0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043e6c3;
  { u32 a_ = M32((r14 + rax)), b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18043e6c3;
  M8((rbx + 0xc0)) = (u8)(M8((rbx + 0xc0)) + 1);
L_18043e6c3:;
  rdi = (u32)((u32)rdi + 1);
  rsi = rsi + (u64)0xcull;
  r14 = r14 + (u64)0x4ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18043e690;
  rcx = rbx;
  M64((rsp + 0x20)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1804407e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rbp);
  r14 = rbp;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043e879;
  r15 = (u32)((u32)rbp);
  rsi = r12;
L_18043e6f5:;
  { u32 a_ = M32((rsi)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043e737;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18043e737;
  rax = M64((rbx + 0xa0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043e737;
  r9 = (u32)(M32((r14 + rax)));
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18043e737;
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u8)r15);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r15 + 1);
L_18043e737:;
  rdi = (u32)((u32)rdi + 1);
  rsi = rsi + (u64)0xcull;
  r14 = r14 + (u64)0x4ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18043e6f5;
  rdx = (u32)(M8((rbx + 0xc0)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rbp);
  r15 = (u64)ext::DAT_1807ab220;
  r14 = rbp;
L_18043e770:;
  { u32 a_ = M32((r12)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043e856;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18043e856;
  rax = M64((rbx + 0xa0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043e856;
  { u32 a_ = M32((r14 + rax)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18043e856;
  rsi = (s64)(s32)(u32)rbp;
  rdx = (u32)((u8)rbp);
  rcx = rbx;
  { u64 a_ = rsi; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rsi = r_; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804409e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  M32((rsi + rcx)) = (u32)((u32)rax);
  rcx = rbx;
  rax = M64((rbx + 0x48));
  rdx = (u32)(M32((rax + rsi)));
  { u64 v_ = LIFT_CALL(ext::FUN_18043bda0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  M64((rcx + rsi + 0x8)) = (u64)(rax);
  rax = M64((rbx + 0x48));
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)(M32((rax + rsi)));
  { u64 v_ = LIFT_CALL(ext::FUN_180496f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  M16((rcx + rsi + 0x14)) = (u16)((u16)rax);
  rdx = M64((rbx + 0x48));
  rax = (s64)(s32)M32((rdx + rsi));
  rcx = (rax + rax * 2);
  rax = (u32)(M16((r15 + rcx * 4)));
  M16((rdx + rsi + 0x16)) = (u16)((u16)rax);
  rax = M64((rbx + 0x48));
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)(M32((rax + rsi)));
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  M16((rcx + rsi + 0x18)) = (u16)((u16)rax);
  rdx = M64((rbx + 0xa0));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043e841;
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  goto L_18043e84c;
L_18043e841:;
  rax = M64((rbx + 0x48));
  rcx = (s64)(s32)M32((rax + rsi));
  rcx = (u32)(M32((rdx + rcx * 4)));
L_18043e84c:;
  rax = M64((rbx + 0x48));
  rbp = (u32)((u32)rbp + 1);
  M32((rax + rsi + 0x10)) = (u32)((u32)rcx);
L_18043e856:;
  rdi = (u32)((u32)rdi + 1);
  r12 = r12 + (u64)0xcull;
  r14 = r14 + (u64)0x4ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18043e770;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043e951;
L_18043e879:;
  r15 = (u64)ext::DAT_1807ab220;
L_18043e880:;
  { u32 a_ = M32((r15 + 0x4)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043e93b;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18043e93b;
  rax = M64((rbx + 0xa0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043e93b;
  { u32 a_ = M32((r14 + rax)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18043e93b;
  rax = M64((rbx + 0x48));
  rsi = (s64)(s32)(u32)rbp;
  { u64 a_ = rsi; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rsi = r_; }
  M32((rsi + rax)) = (u32)((u32)rdi);
  rax = M64((rbx + 0xa0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043e8df;
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  goto L_18043e8e3;
L_18043e8df:;
  rcx = (u32)(M32((r14 + rax)));
L_18043e8e3:;
  rax = M64((rbx + 0x48));
  rdx = (u32)((u32)rdi);
  M32((rax + rsi + 0x10)) = (u32)((u32)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18043bda0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  rdx = (u32)((u32)rdi);
  M64((rcx + rsi + 0x8)) = (u64)(rax);
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  rdx = (u32)((u32)rdi);
  M16((rcx + rsi + 0x14)) = (u16)((u16)rax);
  rcx = M64((rbx + 0x48));
  rax = (u32)(M16((r15)));
  M16((rcx + rsi + 0x16)) = (u16)((u16)rax);
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  rbp = (u32)((u32)rbp + 1);
  M16((rcx + rsi + 0x18)) = (u16)((u16)rax);
L_18043e93b:;
  rdi = (u32)((u32)rdi + 1);
  r14 = r14 + (u64)0x4ull;
  r15 = r15 + (u64)0xcull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18043e880;
L_18043e951:;
  rax = (u32)(M8((rbx + 0xc0)));
  r15 = M64((rsp + 0x20));
  r14 = M64((rsp + 0x28));
  r12 = M64((rsp + 0x58));
  rdi = M64((rsp + 0x50));
  rsi = M64((rsp + 0x48));
  rbp = M64((rsp + 0x40));
  rcx = (u32)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18043e982;
  rcx = (u32)((u32)0x4u);
L_18043e982:;
  M8((rbx + 0x88)) = (u8)((u8)rax);
  rax = (u32)((u8)rax);
  M8((rbx + 0x89)) = (u8)((u8)rcx);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18043e650)

// FUNCTION: MAIN 0x18043e9a0
extern "C" __declspec(safebuffers) void FUN_18043e9a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x40)) = (u64)(rbp);
  rbx = rcx;
  M64((rsp + 0x48)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x50)) = (u64)(rdi);
  rdi = (u32)((u32)rsi);
  M64((rsp + 0x58)) = (u64)(r12);
  r12 = (u64)ext::DAT_1807ab224;
  M64((rsp + 0x28)) = (u64)(r14);
  rbp = r12;
  M8((rcx + 0xc0)) = (u8)((u8)0x0u);
  r14 = (u32)((u32)rsi);
L_18043e9e0:;
  { u32 a_ = M32((rbp)), b_ = (u32)0xfc800000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043ea14;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18043ea14;
  rax = M64((rbx + 0xa0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043ea14;
  { u32 a_ = M32((rax + r14)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18043ea14;
  M8((rbx + 0xc0)) = (u8)(M8((rbx + 0xc0)) + 1);
L_18043ea14:;
  rdi = (u32)((u32)rdi + 1);
  rbp = rbp + (u64)0xcull;
  r14 = r14 + (u64)0x4ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18043e9e0;
  rcx = rbx;
  M64((rsp + 0x20)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1804407e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rsi);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043ebd0;
  r15 = (u32)((u32)rsi);
  r14 = rsi;
  rbp = r12;
L_18043ea46:;
  { u32 a_ = M32((rbp)), b_ = (u32)0xfc800000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043ea89;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18043ea89;
  rax = M64((rbx + 0xa0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043ea89;
  r9 = (u32)(M32((rax + r14)));
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18043ea89;
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u8)r15);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r15 + 1);
L_18043ea89:;
  rdi = (u32)((u32)rdi + 1);
  rbp = rbp + (u64)0xcull;
  r14 = r14 + (u64)0x4ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18043ea46;
  rdx = (u32)(M8((rbx + 0xc0)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rsi);
  r15 = (u64)ext::DAT_1807ab220;
  rbp = rsi;
L_18043eac0:;
  { u32 a_ = M32((r12)), b_ = (u32)0xfc800000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043ebad;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18043ebad;
  rax = M64((rbx + 0xa0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043ebad;
  { u32 a_ = M32((rax + rbp)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18043ebad;
  r14 = (s64)(s32)(u32)rsi;
  rdx = (u32)((u8)rsi);
  rcx = rbx;
  { u64 a_ = r14; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); r14 = r_; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804409e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  M32((r14 + rcx)) = (u32)((u32)rax);
  rcx = rbx;
  rax = M64((rbx + 0x48));
  rdx = (u32)(M32((r14 + rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_18043bda0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  M64((r14 + rcx + 0x8)) = (u64)(rax);
  rax = M64((rbx + 0x48));
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)(M32((r14 + rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_180496f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  M16((r14 + rcx + 0x14)) = (u16)((u16)rax);
  rdx = M64((rbx + 0x48));
  rax = (s64)(s32)M32((rdx + r14));
  rcx = (rax + rax * 2);
  rax = (u32)(M16((r15 + rcx * 4)));
  M16((rdx + r14 + 0x16)) = (u16)((u16)rax);
  rax = M64((rbx + 0x48));
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)(M32((r14 + rax)));
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  M16((r14 + rcx + 0x18)) = (u16)((u16)rax);
  rdx = M64((rbx + 0xa0));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043eb97;
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  goto L_18043eba2;
L_18043eb97:;
  rax = M64((rbx + 0x48));
  rcx = (s64)(s32)M32((r14 + rax));
  rcx = (u32)(M32((rdx + rcx * 4)));
L_18043eba2:;
  rax = M64((rbx + 0x48));
  rsi = (u32)((u32)rsi + 1);
  M32((r14 + rax + 0x10)) = (u32)((u32)rcx);
L_18043ebad:;
  rdi = (u32)((u32)rdi + 1);
  r12 = r12 + (u64)0xcull;
  rbp = rbp + (u64)0x4ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18043eac0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043ecb0;
L_18043ebd0:;
  rbp = rsi;
  r15 = (u64)ext::DAT_1807ab220;
L_18043ebe0:;
  { u32 a_ = M32((r15 + 0x4)), b_ = (u32)0xfc800000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043ec9a;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18043ec9a;
  rax = M64((rbx + 0xa0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043ec9a;
  { u32 a_ = M32((rax + rbp)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18043ec9a;
  rax = M64((rbx + 0x48));
  rdx = (u32)((u32)rdi);
  r14 = (s64)(s32)(u32)rsi;
  rcx = rbx;
  { u64 a_ = r14; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); r14 = r_; }
  M32((r14 + rax)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18043bda0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  rdx = (u32)((u32)rdi);
  M64((r14 + rcx + 0x8)) = (u64)(rax);
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  rdx = (u32)((u32)rdi);
  M16((r14 + rcx + 0x14)) = (u16)((u16)rax);
  rcx = M64((rbx + 0x48));
  rax = (u32)(M16((r15)));
  M16((r14 + rcx + 0x16)) = (u16)((u16)rax);
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  M16((r14 + rcx + 0x18)) = (u16)((u16)rax);
  rax = M64((rbx + 0xa0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043ec8c;
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  goto L_18043ec8f;
L_18043ec8c:;
  rcx = (u32)(M32((rax + rbp)));
L_18043ec8f:;
  rax = M64((rbx + 0x48));
  rsi = (u32)((u32)rsi + 1);
  M32((r14 + rax + 0x10)) = (u32)((u32)rcx);
L_18043ec9a:;
  rdi = (u32)((u32)rdi + 1);
  r15 = r15 + (u64)0xcull;
  rbp = rbp + (u64)0x4ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18043ebe0;
L_18043ecb0:;
  rax = (u32)(M8((rbx + 0xc0)));
  r15 = M64((rsp + 0x20));
  r14 = M64((rsp + 0x28));
  r12 = M64((rsp + 0x58));
  rdi = M64((rsp + 0x50));
  rsi = M64((rsp + 0x48));
  rbp = M64((rsp + 0x40));
  rcx = (u32)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18043ece1;
  rcx = (u32)((u32)0x4u);
L_18043ece1:;
  M8((rbx + 0x88)) = (u8)((u8)rax);
  rax = (u32)((u8)rax);
  M8((rbx + 0x89)) = (u8)((u8)rcx);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18043e9a0)

// FUNCTION: MAIN 0x18043ed00
extern "C" __declspec(safebuffers) void FUN_18043ed00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x40)) = (u64)(rbp);
  rbx = rcx;
  M64((rsp + 0x48)) = (u64)(rsi);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x50)) = (u64)(rdi);
  rdi = (u32)((u32)rbp);
  M64((rsp + 0x58)) = (u64)(r12);
  r12 = (u64)ext::DAT_1807ab224;
  M64((rsp + 0x28)) = (u64)(r14);
  rsi = r12;
  M8((rcx + 0xc0)) = (u8)((u8)0x0u);
  r14 = (u32)((u32)rbp);
L_18043ed40:;
  { u32 a_ = M32((rsi)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043ed73;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18043ed73;
  rax = M64((rbx + 0xa0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043ed73;
  { u32 a_ = M32((r14 + rax)), b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18043ed73;
  M8((rbx + 0xc0)) = (u8)(M8((rbx + 0xc0)) + 1);
L_18043ed73:;
  rdi = (u32)((u32)rdi + 1);
  rsi = rsi + (u64)0xcull;
  r14 = r14 + (u64)0x4ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18043ed40;
  rcx = rbx;
  M64((rsp + 0x20)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1804407e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rbp);
  r14 = rbp;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043ef29;
  r15 = (u32)((u32)rbp);
  rsi = r12;
L_18043eda5:;
  { u32 a_ = M32((rsi)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043ede7;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18043ede7;
  rax = M64((rbx + 0xa0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043ede7;
  r9 = (u32)(M32((r14 + rax)));
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18043ede7;
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u8)r15);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r15 + 1);
L_18043ede7:;
  rdi = (u32)((u32)rdi + 1);
  rsi = rsi + (u64)0xcull;
  r14 = r14 + (u64)0x4ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18043eda5;
  rdx = (u32)(M8((rbx + 0xc0)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rbp);
  r15 = (u64)ext::DAT_1807ab220;
  r14 = rbp;
L_18043ee20:;
  { u32 a_ = M32((r12)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043ef06;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18043ef06;
  rax = M64((rbx + 0xa0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043ef06;
  { u32 a_ = M32((r14 + rax)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18043ef06;
  rsi = (s64)(s32)(u32)rbp;
  rdx = (u32)((u8)rbp);
  rcx = rbx;
  { u64 a_ = rsi; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rsi = r_; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804409e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  M32((rsi + rcx)) = (u32)((u32)rax);
  rcx = rbx;
  rax = M64((rbx + 0x48));
  rdx = (u32)(M32((rax + rsi)));
  { u64 v_ = LIFT_CALL(ext::FUN_18043bda0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  M64((rcx + rsi + 0x8)) = (u64)(rax);
  rax = M64((rbx + 0x48));
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)(M32((rax + rsi)));
  { u64 v_ = LIFT_CALL(ext::FUN_180496f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  M16((rcx + rsi + 0x14)) = (u16)((u16)rax);
  rdx = M64((rbx + 0x48));
  rax = (s64)(s32)M32((rdx + rsi));
  rcx = (rax + rax * 2);
  rax = (u32)(M16((r15 + rcx * 4)));
  M16((rdx + rsi + 0x16)) = (u16)((u16)rax);
  rax = M64((rbx + 0x48));
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)(M32((rax + rsi)));
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  M16((rcx + rsi + 0x18)) = (u16)((u16)rax);
  rdx = M64((rbx + 0xa0));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043eef1;
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  goto L_18043eefc;
L_18043eef1:;
  rax = M64((rbx + 0x48));
  rcx = (s64)(s32)M32((rax + rsi));
  rcx = (u32)(M32((rdx + rcx * 4)));
L_18043eefc:;
  rax = M64((rbx + 0x48));
  rbp = (u32)((u32)rbp + 1);
  M32((rax + rsi + 0x10)) = (u32)((u32)rcx);
L_18043ef06:;
  rdi = (u32)((u32)rdi + 1);
  r12 = r12 + (u64)0xcull;
  r14 = r14 + (u64)0x4ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18043ee20;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18043f001;
L_18043ef29:;
  r15 = (u64)ext::DAT_1807ab220;
L_18043ef30:;
  { u32 a_ = M32((r15 + 0x4)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043efeb;
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18043efeb;
  rax = M64((rbx + 0xa0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043efeb;
  { u32 a_ = M32((r14 + rax)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18043efeb;
  rax = M64((rbx + 0x48));
  rsi = (s64)(s32)(u32)rbp;
  { u64 a_ = rsi; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rsi = r_; }
  M32((rsi + rax)) = (u32)((u32)rdi);
  rax = M64((rbx + 0xa0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043ef8f;
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  goto L_18043ef93;
L_18043ef8f:;
  rcx = (u32)(M32((r14 + rax)));
L_18043ef93:;
  rax = M64((rbx + 0x48));
  rdx = (u32)((u32)rdi);
  M32((rax + rsi + 0x10)) = (u32)((u32)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18043bda0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  rdx = (u32)((u32)rdi);
  M64((rcx + rsi + 0x8)) = (u64)(rax);
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  rdx = (u32)((u32)rdi);
  M16((rcx + rsi + 0x14)) = (u16)((u16)rax);
  rcx = M64((rbx + 0x48));
  rax = (u32)(M16((r15)));
  M16((rcx + rsi + 0x16)) = (u16)((u16)rax);
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x48));
  rbp = (u32)((u32)rbp + 1);
  M16((rcx + rsi + 0x18)) = (u16)((u16)rax);
L_18043efeb:;
  rdi = (u32)((u32)rdi + 1);
  r14 = r14 + (u64)0x4ull;
  r15 = r15 + (u64)0xcull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18043ef30;
L_18043f001:;
  rax = (u32)(M8((rbx + 0xc0)));
  r15 = M64((rsp + 0x20));
  r14 = M64((rsp + 0x28));
  r12 = M64((rsp + 0x58));
  rdi = M64((rsp + 0x50));
  rsi = M64((rsp + 0x48));
  rbp = M64((rsp + 0x40));
  rcx = (u32)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18043f032;
  rcx = (u32)((u32)0x4u);
L_18043f032:;
  M8((rbx + 0x88)) = (u8)((u8)rax);
  rax = (u32)((u8)rax);
  M8((rbx + 0x89)) = (u8)((u8)rcx);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18043ed00)

// FUNCTION: MAIN 0x18043f2f0
extern "C" __declspec(safebuffers) void FUN_18043f2f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = rcx;
  { u32 a_ = M32((rcx + 0xa0)), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18043f309;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18043f309:;
  rax = M64((rcx + 0x48));
  rcx = M64((u64)ext::DAT_1807ab210);
  M64((rsp + 0x30)) = (u64)(rbx);
  rbx = (s64)(s32)(u32)rdx;
  rdx = (u32)((u32)0x1fu);
  { u64 a_ = rbx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  M64((rsp + 0x38)) = (u64)(rsi);
  rsi = (s64)(s32)M32((rbx + rax));
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = M64((rdi + 0x48));
  { u32 a_ = M32((rax + rbx + 0x10)), b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18043f383;
  rcx = (rsi + rsi * 2);
  rdx = (u32)((u32)rsi);
  rax = (u64)ext::DAT_1807ab220;
  rbx = (u32)(M16((rax + rcx * 4)));
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((u32)rbx);
  { u32 a_ = (u32)rbx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18043f383;
  { u32 a_ = (u32)rsi, b_ = (u32)0x9fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043f395;
  rdx = (u32)((u32)0x11u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801680d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043f395;
L_18043f383:;
  rbx = M64((rsp + 0x30));
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18043f395:;
  rbx = M64((rsp + 0x30));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18043f2f0)

// FUNCTION: MAIN 0x18043f5a0
extern "C" __declspec(safebuffers) void FUN_18043f5a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rdx = 0, rcx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  { u32 a_ = (u32)rax, b_ = (u32)0x206u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043f5db;
  { u32 a_ = (u32)rax, b_ = (u32)0x307u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043f5cd;
  { u32 a_ = (u32)rax, b_ = (u32)0xf04u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043f5bf;
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
L_18043f5bf:;
  M32((rdx)) = (u32)((u32)0x6u);
  rax = (u64)ext::DAT_1806b2950;
  LIFT_RET
L_18043f5cd:;
  M32((rdx)) = (u32)((u32)0x8u);
  rax = (u64)ext::DAT_1806b2a90;
  LIFT_RET
L_18043f5db:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x85c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043f5fc;
  M32((rdx)) = (u32)((u32)0xau);
  rax = (u64)ext::DAT_1806b2a10;
  LIFT_RET
L_18043f5fc:;
  M32((rdx)) = (u32)((u32)0x9u);
  rax = (u64)ext::DAT_1806b29a0;
  LIFT_RET
}
LIFT_STUB(FUN_18043f5a0)

// FUNCTION: MAIN 0x18043f610
extern "C" __declspec(safebuffers) void FUN_18043f610_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043f6a4;
  { u64 v_ = LIFT_CALL(ext::FUN_180440be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rbx + 0x94)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043f66a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18043f655;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043f697;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804401e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18043f6b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18043f655:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18043fa90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18043f6b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18043f66a:;
  rcx = (u32)((s32)(s8)M8((rbx + 0x95)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043f68f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043f697;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18043f750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18043f6b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18043f68f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18043f9c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18043f697:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18043f6b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18043f6a4:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18043f610)

// FUNCTION: MAIN 0x18043f750
extern "C" __declspec(safebuffers) void FUN_18043f750_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = (u32)((s32)(s8)M8((rcx + 0x96)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043f963;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043f9b2;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180440ab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043f9b2;
  r8 = (u32)((s32)(s8)M8((rdi + 0xb6)));
  rdx = (rdi + 0xa0);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18043f5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x98)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18043f7b4;
  M32((rdi + 0x94)) = (u32)((u32)0x2u);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18043f7b4:;
  rcx = rdi;
  M64((rsp + 0x40)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804408e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0x58));
  rdx = (u32)((u32)0x1du);
  rcx = M64((u64)ext::DAT_18079ba28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b87a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rbx = (rdi + 0x8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x1d));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b61a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7ea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0x70));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5du);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0x70));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x62u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x16u);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x24)) = (u32)((u32)rcx);
  rcx = (rsp + 0x20);
  M64((rsp + 0x28)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rsp + 0x20);
  r8 = (u32)((u32)0x13u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rdi + 0xb8)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M32((rdi + 0xbc)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180440380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1du);
  rcx = rbx;
  r8 = (u32)((rdx - 0x1c));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x28u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((s32)(s8)M8((rax + 0x7f)));
  xmm1 = _mm_load_ss(MF((rax + 0x5c)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  rdx = (u32)((r8 + 0x8));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0xa8)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x37));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441b60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441d10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M32((rdi + 0x94)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804407d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18043f963:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180440a50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043f9b2;
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = rdi;
  { u32 a_ = (u32)rax, b_ = (u32)0x206u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043f999;
  { u32 a_ = (u32)rax, b_ = (u32)0x307u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18043f990;
  rdx = (u64)ext::DAT_1806b2b88;
  goto L_18043f9a0;
L_18043f990:;
  rdx = (u64)ext::DAT_1806b2bb8;
  goto L_18043f9a0;
L_18043f999:;
  rdx = (u64)ext::DAT_1806b2ba0;
L_18043f9a0:;
  { u64 v_ = LIFT_CALL(ext::FUN_180440b90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x96)) = (u8)(M8((rdi + 0x96)) + 1);
  M8((rdi + 0x97)) = (u8)((u8)0x0u);
L_18043f9b2:;
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18043f750)

// FUNCTION: MAIN 0x18043fd30
extern "C" __declspec(safebuffers) void FUN_18043fd30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rcx = (u32)((s32)(s8)M8((rcx + 0x8b)));
  rax = (u32)((s32)(s8)M8((rbx + 0x8a)));
  rcx = (u32)((u32)rcx + (u32)rax);
  { u32 a_ = M32((rbx + 0xa0)), b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18043feee;
  rax = M64((rbx + 0x48));
  rdx = (s64)(s32)(u32)rcx;
  rcx = (u32)((s32)(s8)M8((rbx + 0x96)));
  { u64 a_ = rdx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  M64((rsp + 0x58)) = (u64)(rsi);
  M64((rsp + 0x60)) = (u64)(rdi);
  rsi = (u32)(M32((rdx + rax)));
  rdi = (u32)(M32((rdx + rax + 0x10)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043fd87;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043fee4;
  goto L_18043fdbc;
L_18043fd87:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180441ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x8);
  rdx = (u32)((u32)0x2bu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x200cu);
  M16((rax + 0x78)) = (u16)((u16)rcx);
  M8((rbx + 0x96)) = (u8)(M8((rbx + 0x96)) + 1);
  M8((rbx + 0x84)) = (u8)((u8)0x1u);
  M8((rbx + 0x97)) = (u8)((u8)0x0u);
L_18043fdbc:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180440bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18043fe0d;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043fee4;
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
  M16((rbx + 0x95)) = (u16)((u16)0x1u);
  goto L_18043fedd;
L_18043fe0d:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x96u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rsi, b_ = (u32)0x9fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18043fe9e;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rsi);
  r8 = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = 0, b_ = (u32)rdi; u32 r_ = (u32)(0 - b_); rdi = (u32)(r_); }
  M8((rbx + 0xb5)) = (u8)((u8)0x1u);
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((rsi - 0x80));
  r8 = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x58));
  rdi = M64((rsp + 0x60));
  M32((rbx + 0x94)) = (u32)((u32)0x2u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18043fe9e:;
  r8 = (u32)((s32)(s16)M16((rbx + 0x86)));
  rdx = (u32)((u32)rsi);
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s16)M16((rbx + 0x86)));
  rdx = (u32)((u32)0x1fu);
  rcx = M64((u64)ext::DAT_1807ab210);
  r8 = (u32)((u32)r8 * (u32)rdi);
  { u32 a_ = 0, b_ = (u32)r8; u32 r_ = (u32)(0 - b_); r8 = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x95)) = (u16)((u16)0x0u);
L_18043fedd:;
  M8((rbx + 0x97)) = (u8)((u8)0x0u);
L_18043fee4:;
  rsi = M64((rsp + 0x58));
  rdi = M64((rsp + 0x60));
L_18043feee:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18043fd30)

// FUNCTION: MAIN 0x18043ff00
extern "C" __declspec(safebuffers) void FUN_18043ff00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  rdx = (u32)((u32)0x4au);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x78)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043ff58;
  M32((rbx + 0x94)) = (u32)((u32)0x2u);
  r8 = (u32)((u32)0x85u);
  goto L_18043ff7e;
L_18043ff58:;
  rax = M64((u64)ext::DAT_180b6ad28);
  { u32 a_ = (u32)rax, b_ = (u32)0x800u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (!zf) goto L_18043ff6b;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043ffa3;
L_18043ff6b:;
  M16((rbx + 0x95)) = (u16)((u16)rcx);
  r8 = (u32)((u32)0x83u);
  M8((rbx + 0x97)) = (u8)((u8)rcx);
L_18043ff7e:;
  M32((rsp + 0x38)) = (u32)((u32)rcx);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18043ffa3:;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18043ff00)

// FUNCTION: MAIN 0x18043ffb0
extern "C" __declspec(safebuffers) void FUN_18043ffb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  rcx = (u32)((s32)(s8)M8((rcx + 0x96)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18043ffcf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180440040;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18043ffcf:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x58)) = (u64)(rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180441ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180440de0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x25u);
  rcx = (rdi + 0x8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x2au);
  rcx = (rdi + 0x8);
  M32((rax + 0x34)) = (u32)((u32)0xbfc90fdbu);
  rdx = (u32)(M8((rdi + 0x8b)));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0x8b)));
  rcx = (rdi + 0x8);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b7d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x96)) = (u8)(M8((rdi + 0x96)) + 1);
  rbx = M64((rsp + 0x58));
  M8((rdi + 0x97)) = (u8)((u8)0x0u);
L_180440040:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180440de0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180440093;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804400f8;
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
  M32((rdi + 0x94)) = (u32)((u32)0x2u);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180440093:;
  rdx = (u32)(M8((rdi + 0x8b)));
  rcx = (rdi + 0x8);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x11u);
  xmm3 = xmm2;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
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
  rax = (u32)((u32)0x1u);
  M8((rdi + 0x97)) = (u8)((u8)0x0u);
  M16((rdi + 0x86)) = (u16)((u16)rax);
  M16((rdi + 0x95)) = (u16)((u16)rax);
L_1804400f8:;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18043ffb0)
