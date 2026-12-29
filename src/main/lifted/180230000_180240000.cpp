#include "auto/lift.h"
#include "game/F6Lift.h"
#include "game/SlowMotion.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1802337d4[]; extern u8 DAT_1802369d0[]; extern u8 DAT_1802369f4[]; extern u8 DAT_180236a20[]; extern u8 DAT_180237574[]; extern u8 DAT_180237b5c[]; extern u8 DAT_180237dd0[]; extern u8 DAT_18023a434[]; extern u8 DAT_18023a5a8[]; extern u8 DAT_18023bb68[]; extern u8 DAT_18023d4a4[]; extern u8 DAT_180670668[]; extern u8 DAT_1806706f0[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670db0[]; extern u8 DAT_180670e08[]; extern u8 DAT_180671180[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671358[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671388[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671c0c[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e0c[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e80[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672930[]; extern u8 DAT_180672938[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180675584[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ad0[]; extern u8 DAT_180675adc[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675c34[]; extern u8 DAT_1806775f0[]; extern u8 DAT_18067832c[]; extern u8 DAT_180679054[]; extern u8 DAT_180679058[]; extern u8 DAT_180679928[]; extern u8 DAT_1806799b4[]; extern u8 DAT_1806799c8[]; extern u8 DAT_180679b8c[]; extern u8 DAT_180679c40[]; extern u8 DAT_180679c70[]; extern u8 DAT_180679ee8[]; extern u8 DAT_180679f08[]; extern u8 DAT_18067b6a4[]; extern u8 DAT_18067d284[]; extern u8 DAT_18067d288[]; extern u8 DAT_18067e240[]; extern u8 DAT_18067e244[]; extern u8 DAT_18067e248[]; extern u8 DAT_18067e24c[]; extern u8 DAT_18067e250[]; extern u8 DAT_18067e254[]; extern u8 DAT_18067e258[]; extern u8 DAT_18067e25c[]; extern u8 DAT_18067e260[]; extern u8 DAT_18067e264[]; extern u8 DAT_18067e268[]; extern u8 DAT_18067e26c[]; extern u8 DAT_18067e270[]; extern u8 DAT_18067e274[]; extern u8 DAT_18067e278[]; extern u8 DAT_18067e27c[]; extern u8 DAT_18067e280[]; extern u8 DAT_18067e284[]; extern u8 DAT_18067e288[]; extern u8 DAT_18067e28c[]; extern u8 DAT_18067e508[]; extern u8 DAT_18067e8d8[]; extern u8 DAT_18067e900[]; extern u8 DAT_18067e988[]; extern u8 DAT_18067e990[]; extern u8 DAT_18067e9a0[]; extern u8 DAT_18067e9b0[]; extern u8 DAT_18067e9c0[]; extern u8 DAT_18067e9d0[]; extern u8 DAT_18067ec74[]; extern u8 DAT_18067ec78[]; extern u8 DAT_18067ec7c[]; extern u8 DAT_18067ec80[]; extern u8 DAT_18079e3a8[]; extern u8 DAT_18079e3b0[]; extern u8 DAT_18079e3c0[]; extern u8 DAT_18079e510[]; extern u8 DAT_18079e520[]; extern u8 DAT_18079e5ad[]; extern u8 DAT_18079e5ae[]; extern u8 DAT_18079e5af[]; extern u8 DAT_18079e5b0[]; extern u8 DAT_18079e5b1[]; extern u8 DAT_18079e5b2[]; extern u8 DAT_18079e5b3[]; extern u8 DAT_18079f4b0[]; extern u8 DAT_18079f4b8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807aa0a0[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180899fb0[]; extern u8 DAT_1809a7bf0[]; extern u8 DAT_1809c1e40[]; extern u8 DAT_1809c1e78[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c1f58[]; extern u8 DAT_1809c2158[]; extern u8 DAT_1809c2160[]; extern u8 DAT_1809c2168[]; extern u8 DAT_1809c2170[]; extern u8 DAT_1809c2182[]; extern u8 DAT_1809c2190[]; extern u8 DAT_1809c2220[]; extern u8 DAT_1809c2221[]; extern u8 DAT_1809c2222[]; extern u8 DAT_1809c2228[]; extern u8 DAT_1809c2230[]; extern u8 DAT_1809c2254[]; extern u8 DAT_1809c4490[]; extern u8 DAT_1809c44b4[]; extern u8 DAT_1809c4710[]; extern u8 DAT_1809c4718[]; extern u8 DAT_1809c4720[]; extern u8 DAT_1809c4728[]; extern u8 DAT_1809c4730[]; extern u8 DAT_1809c4738[]; extern u8 DAT_1809c4740[]; extern u8 DAT_1809c4748[]; extern u8 DAT_1809c4750[]; extern u8 DAT_1809c4760[]; extern u8 DAT_1809c4764[]; extern u8 DAT_1809c5250[]; extern u8 DAT_1809c6a60[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_1809c6da8[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65270[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b661d4[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b664ca[]; extern u8 DAT_180b66800[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2a8[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; void FUN_180134f50(); void FUN_180135400(); void FUN_18013f2e0(); void FUN_180145fc0(); void FUN_18014a360(); void FUN_18014a3b0(); void FUN_180166f40(); void FUN_180167110(); void FUN_180167240(); void FUN_1801674c0(); void FUN_180167fc0(); void FUN_18016aa00(); void FUN_180170650(); void FUN_1801707c0(); void FUN_180170830(); void FUN_1801885b0(); void FUN_1801886a0(); void FUN_1801887d0(); void FUN_180188940(); void FUN_180188ee0(); void FUN_180189000(); void FUN_1801890b0(); void FUN_180189170(); void FUN_180189430(); void FUN_180189e60(); void FUN_18018a1e0(); void FUN_1801989f0(); void FUN_18019d030(); void FUN_18019d480(); void FUN_18019db60(); void FUN_1801b1770(); void FUN_1801b8ef0(); void FUN_1801b8f40(); void FUN_1801bd480(); void FUN_1801bd580(); void FUN_1801be100(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020e320(); void FUN_18020f1d0(); void FUN_18020f270(); void FUN_180210580(); void FUN_180210710(); void FUN_180210770(); void FUN_180225eb0(); void FUN_180226290(); void FUN_1802262a0(); void FUN_1802337f0(); void FUN_180235200(); void FUN_180235570(); void FUN_1802356e0(); void FUN_180235760(); void FUN_1802375a0(); void FUN_180237620(); void FUN_1802376c0(); void FUN_180237870(); void FUN_180237a10(); void FUN_180239da0(); void FUN_18023a460(); void FUN_18023ab10(); void FUN_18023ab50(); void FUN_18023adb0(); void FUN_18023b790(); void FUN_18023bb90(); void FUN_18023c220(); void FUN_18023c3e0(); void FUN_18023d510(); void FUN_18023d620(); void FUN_18023d700(); void FUN_18023dae0(); void FUN_18023e130(); void FUN_18023e200(); void FUN_18023e520(); void FUN_18023e6e0(); void FUN_18023e8a0(); void FUN_18023e9f0(); void FUN_18023eb30(); void FUN_18023eb70(); void FUN_18023ec00(); void FUN_18023ef20(); void FUN_18023f070(); void FUN_18023f270(); void FUN_1802597c0(); void FUN_180259af0(); void FUN_1802da050(); void FUN_1802dbac0(); void FUN_1802e45e0(); void FUN_1802e4730(); void FUN_1802e5df0(); void FUN_1802e5fb0(); void FUN_1803132c0(); void FUN_18035a780(); void FUN_1803ce550(); void FUN_1803ce790(); void FUN_1803f2e00(); void FUN_1803f4e40(); void FUN_1803f7450(); void FUN_1803fc160(); void FUN_180403b50(); void FUN_180403cf0(); void FUN_180404430(); void FUN_1804378a0(); void FUN_1804379a0(); void FUN_1804484f0(); void FUN_18044a160(); void FUN_18044bb50(); void FUN_18044bdf0(); void FUN_18044e3c0(); void FUN_18044e470(); void FUN_18044e530(); void FUN_180456d20(); void FUN_180456dc0(); void FUN_180457530(); void FUN_18045ae30(); void FUN_18045b640(); void FUN_180467bc0(); void FUN_180472210(); void FUN_18047f800(); void FUN_180481cc0(); void FUN_1804935a0(); void FUN_1804938c0(); void FUN_1804939b0(); void FUN_18049f400(); void FUN_1804af530(); void FUN_1804af670(); void FUN_1804b9c70(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_18065c8a0(); void FUN_18065d6e2(); void FUN_18065d72a(); void FUN_18065d74e(); void FUN_18065d78a(); }

// FUNCTION: MAIN 0x180231a80
extern "C" __declspec(safebuffers) void FUN_180231a80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180231ce6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180231dac;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180231b58;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180231c2e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180231b43;
  rax = M64((rdi + 0xe80));
  rbx = rax;
  rax = (u32)(M32((rax)));
  rcx = (u32)(M32((rbx + rax * 4)));
  rcx = M64((rcx + rbx + 0x20));
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rbx + rax * 4)));
  rdx = M64((rcx + rbx + 0x20));
  rcx = rdi;
  rdx = rdx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x1078));
  rcx = (rdi + 0x1080);
  M8((rdi + 0xe36)) = (u8)((u8)0x5u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180231b43:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rbx = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180231b58:;
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  rax = (u32)((u32)0x96u);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rax = M64((rdi + 0x1078));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rdi + 0xd20)) = (u32)((u32)0x40000000u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rdi + 0xd24)) = (u32)((u32)0x40000000u);
  M32((rdi + 0xd28)) = (u32)((u32)0x3e4ccccdu);
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  rdx = M64((rdi + 0xe80));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x20du);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180231bdf;
  rcx = (u32)((u32)0x2c0011u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180231bdf:;
  rbx = (u32)((u32)0x208u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180231c2e;
  { u32 a_ = M32((rdi + 0xe38)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180231bff;
  rcx = (u32)((u32)0x270026u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180231bff:;
  { u32 a_ = M32((rdi + 0xe38)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180231c12;
  rcx = (u32)((u32)0x270025u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180231c12:;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180231c2e;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((r8 + 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180231c2e:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180231c68;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0xabu);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180231c68:;
  xmm0 = _mm_load_ss(MF((rdi + 0xd20)));
  xmm1 = xmm6;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  rcx = rdi;
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xd24)));
  _mm_store_ss(MF((rdi + 0xd20)), xmm1);
  xmm1 = xmm6;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xd28)));
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  _mm_store_ss(MF((rdi + 0xd24)), xmm1);
  xmm6 = _mm_mul_ss(xmm6, xmm2);
  xmm6 = _mm_add_ss(xmm6, xmm0);
  _mm_store_ss(MF((rdi + 0xd28)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180231b43;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  goto L_180231b43;
L_180231ce6:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = M64((rcx + rdx + 0x18));
  rcx = rdi;
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u32)((u32)0x20du);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180231d5f;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x8dc)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180231dac;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
L_180231d5f:;
  rbx = (u32)((u32)0x208u);
  { u16 a_ = (u16)rax, b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180231dac;
  rcx = (u32)(M32((rdi + 0xe38)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180231d8d;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x840)), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180231d8d;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_180231d8d:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180231dac;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x840)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180231dac;
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
L_180231dac:;
  rcx = rdi;
  rbx = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180231a80)

// FUNCTION: MAIN 0x180232680
extern "C" __declspec(safebuffers) void FUN_180232680_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xc0ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802328e5;
  M64((rsp + 0xd8)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802327e3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180232836;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802326d6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180232777;
L_1802326c5:;
  rdi = M64((rsp + 0xd8));
  rsp = rsp + (u64)0xc0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802326d6:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  M8((rbx + 0xe36)) = (u8)((u8)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x40);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x88)) = (u32)((u32)0x10u);
  rdx = (u32)((u32)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x2f3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1080);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
L_180232777:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rbx + 0x1100)));
  rax = (u32)((u32)0xaaaaaaabu);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rcx = (u32)((u32)r8);
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + 1);
  { u32 a_ = (u32)rdx; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  M8((rbx + 0x1100)) = (u8)((u8)r8);
  rax = (u32)((rdx + rdx * 2));
  rax = (u32)((u32)rax + (u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802326c5;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xa0u);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0xd8));
  rsp = rsp + (u64)0xc0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802327e3:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
L_180232836:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672938));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023285e;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c0c));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180232883;
L_18023285e:;
  r8 = (u32)((u32)0x7du);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((r8 - 0x7a));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180232883:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806799c8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802328bd;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xa1u);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802328bd:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802326c5;
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  rdi = M64((rsp + 0xd8));
  rsp = rsp + (u64)0xc0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802328e5:;
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  rsp = rsp + (u64)0xc0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180232680)

// FUNCTION: MAIN 0x180233080
extern "C" __declspec(safebuffers) void FUN_180233080_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x800000u);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rax = M64((rcx + 0xa8));
  rdi = rcx;
  M32((rcx + 0xe34)) = (u32)((u32)0x1u);
  rdx = (u32)(M32((rax + 0x4)));
  rax = (u32)((u32)0x1u);
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) & (u32)0xffffefffu);
  M16((rcx + 0xd70)) = (u16)((u16)rax);
  M32((rcx + 0xe50)) = (u32)((u32)rdx);
  M32((rcx + 0xd84)) = (u32)((u32)0x2u);
  M32((rcx + 0xd8c)) = (u32)((u32)rsi);
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x83c)), b_ = (u32)0x100000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180233155;
  rax = M64((rcx + 0xe80));
  M8((rcx + 0xe36)) = (u8)((u8)0x4u);
  M64((rsp + 0x58)) = (u64)(rbx);
  rbx = rax;
  rax = (u32)(M32((rax)));
  rcx = (u32)(M32((rbx + rax * 4)));
  rcx = M64((rcx + rbx + 0x20));
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (u32)(M32((rbx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = M64((rcx + rbx + 0x20));
  rcx = rdi;
  rdx = rdx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x58));
L_180233155:;
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180233080)

// FUNCTION: MAIN 0x180233160
extern "C" __declspec(safebuffers) void FUN_180233160_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdx = (u32)(M8((rcx + 0xe36)));
  rbx = rcx;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023321e;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180233262;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18023319a;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180233200;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18023319a:;
  rdx = M64((rcx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rcx + 0xe36)) = (u8)((u8)0x3u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r8 = (u32)((rdi + 0x7e));
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((rdi + 0x3));
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180233200:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180233284;
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18023321e:;
  rdx = M64((rcx + 0xe80));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M8((rcx + 0xe36)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180233262:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x83c)), b_ = (u32)0x100000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180233284;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_180233284:;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180233160)

// FUNCTION: MAIN 0x1802335d0
extern "C" __declspec(safebuffers) void FUN_1802335d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  rax = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1802337c7;
  rdx = (u32)((u32)rax);
  M64((rsp + 0x58)) = (u64)(rsi);
  rax = ((u64)&__ImageBase);
  r8 = (u32)(M32((rax + rdx * 4 + 0x2337d4 + ((u64)ext::DAT_1802337d4 - (u64)&__ImageBase - 0x2337d4))));
  r8 = r8 + rax;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(r8 - ((u64)&__ImageBase))) { case 0x233613: goto L_180233613; case 0x23365d: goto L_18023365d; case 0x2336b5: goto L_1802336b5; case 0x2336f7: goto L_1802336f7; case 0x233762: goto L_180233762; case 0x2337a4: goto L_1802337a4; default: LIFT_TRAP(); return; }
L_180233613:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
L_18023365d:;
  rax = M64((rbx + 0x10a0));
  { u64 a_ = M64((rdi + 0x1000)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802337c2;
  { u64 a_ = M64((rdi + 0xff0)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802337c2;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0xff8))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1802337c2;
  if (!zf) goto L_1802337c2;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  rsi = M64((rsp + 0x58));
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1802336b5:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e10));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
L_1802336f7:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067d284));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180233730;
  r8 = (u32)((u32)0x7fu);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((r8 - 0x7c));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180233730:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802337c2;
  rax = M64((rbx + 0x10a0));
  rsi = M64((rsp + 0x58));
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180233762:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)((u8)0x5u);
L_1802337a4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802337c2;
  rax = M64((rbx + 0x10a0));
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
L_1802337c2:;
  rsi = M64((rsp + 0x58));
L_1802337c7:;
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802335d0)

// FUNCTION: MAIN 0x180233a90
extern "C" __declspec(safebuffers) void FUN_180233a90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdi = rcx;
  rax = (rcx + 0x50);
  M64((rsp + 0x38)) = (u64)(rdi);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  r8 = (u32)((u32)0x200000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1cu);
  rcx = (u32)((rbp + 0x11));
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (rdi + 0x1088);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x10c8)) = (u64)(M64((rdi + 0x10c8)) | (u64)0x7007ull);
  r8 = (u32)((rbp + 0x32));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rbp);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rdi + 0x1088);
  { u64 v_ = LIFT_CALL(ext::FUN_180167240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)0x1eu);
  rax = (u32)((rbp - 0x1e));
  M16((rsp + 0x40)) = (u16)((u16)rbp);
  rdx = (u32)((rbp + 0x1));
  M16((rsp + 0x38)) = (u16)((u16)rax);
  rcx = (rdi + 0x1070);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1eu);
  M16((rsp + 0x28)) = (u16)((u16)rdx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rdi;
  M8((rsp + 0x20)) = (u8)((u8)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x800100u);
  rax = (u32)(M32((rdi + 0xe88)));
  { u32 a_ = (u32)rax, b_ = (u32)0x8e8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180233b66;
  rdx = (u32)((rbp + 0x6));
  M32((rdi + 0x10f0)) = (u32)((u32)0x6u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  goto L_180233bc0;
L_180233b66:;
  { u32 a_ = (u32)rax, b_ = (u32)0x8d4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180233bc0;
  M64((rsp + 0x60)) = (u64)(rsi);
  rbx = (u64)ext::DAT_18079e3a8;
  rsi = (u32)((u32)0x5u);
L_180233b80:;
  rdx = (u32)(M8((rbx)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rbx + 0x1);
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x1u);
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_180233b80;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x60));
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  if (!zf) goto L_180233bb3;
  M32((rdi + 0x10f0)) = (u32)((u32)0x3u);
  goto L_180233bc0;
L_180233bb3:;
  { u8 a_ = (u8)rax, b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u8 c_ = cf; u32 t_ = (u32)(a_ - b_); u32 r_ = (u32)(t_ - c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax + (u32)0x7u);
  M32((rdi + 0x10f0)) = (u32)((u32)rax);
L_180233bc0:;
  rbx = M64((rsp + 0x68));
  M32((rdi + 0x10f4)) = (u32)((u32)rbp);
  rbp = M64((rsp + 0x70));
  M32((rdi + 0xe34)) = (u32)((u32)0x1u);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180233a90)

// FUNCTION: MAIN 0x180233be0
extern "C" __declspec(safebuffers) void FUN_180233be0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  rcx = rcx + (u64)0x1088ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180233c13;
  M32((rbx + 0xe34)) = (u32)((u32)0x501u);
  goto L_180233c61;
L_180233c13:;
  rax = M64((rbx + 0x10d8));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xeu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180233c2d;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  goto L_180233c61;
L_180233c2d:;
  { u64 a_ = rax, b_ = (u64)0x3000ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180233c41;
  M32((rbx + 0xe34)) = (u32)((u32)0x101u);
  goto L_180233c61;
L_180233c41:;
  rax = (u32)(M32((rbx + 0xe58)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x19u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180233c61;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x19u) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  M32((rbx + 0xe34)) = (u32)((u32)0x401u);
  M32((rbx + 0xe58)) = (u32)((u32)rax);
L_180233c61:;
  rcx = (u32)(M8((rbx + 0xe35)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180233e24;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180233e04;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180233db0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180233cb2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180233e9c;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180233e9c;
  M8((rbx + 0xe35)) = (u8)((u8)rsi);
  goto L_180233e9c;
L_180233cb2:;
  rcx = (u32)(M32((rbx + 0x10f8)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x10f4)));
  { u8 a_ = (u8)rax, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180233d76;
  rdx = (u32)(M32((rbx + 0x10f0)));
  rcx = rbx;
  { u32 a_ = (u32)rdx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180233d5a;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = rbx;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
L_180233d5a:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
  M32((rbx + 0x10f4)) = (u32)(M32((rbx + 0x10f4)) | (u32)0x11u);
  M8((rbx + 0xe35)) = (u8)((u8)0x6u);
  goto L_180233e9c;
L_180233d76:;
  { u8 a_ = (u8)rax, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180233d8f;
  rax = (u32)((u32)rax | (u32)0x22u);
  M8((rbx + 0xe35)) = (u8)((u8)0x6u);
  M32((rbx + 0x10f4)) = (u32)((u32)rax);
  goto L_180233e9c;
L_180233d8f:;
  { u8 a_ = (u8)rax, b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180233da4;
  rax = (u32)((u32)rax | (u32)0x44u);
  M32((rbx + 0x10f4)) = (u32)((u32)rax);
  M64((rbx + 0x10c8)) = (u64)(M64((rbx + 0x10c8)) & (u64)0xfffffffffffffff8ull);
L_180233da4:;
  M8((rbx + 0xe35)) = (u8)((u8)0x6u);
  goto L_180233e9c;
L_180233db0:;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)((u8)0x6u);
  goto L_180233e9c;
L_180233e04:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180233e9c;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2u);
  M8((rbx + 0xe35)) = (u8)((u8)0x3u);
  goto L_180233e9c;
L_180233e24:;
  rcx = (u32)(M32((rbx + 0x10f8)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = rax;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)((u8)0x2u);
L_180233e9c:;
  { u8 a_ = M8((rbx + 0x10f4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180233ed2;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x5c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180233ec8;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  _mm_store_ss(MF((rax + 0x5c)), xmm0);
  goto L_180233ed2;
L_180233ec8:;
  M32((rbx + 0x10f4)) = (u32)(M32((rbx + 0x10f4)) & (u32)0xfffffffeu);
  M32((rax + 0x5c)) = (u32)((u32)rsi);
L_180233ed2:;
  { u8 a_ = M8((rbx + 0x10f4)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180233f0b;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x5c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180233f01;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  _mm_store_ss(MF((rax + 0x5c)), xmm0);
  goto L_180233f0b;
L_180233f01:;
  M32((rbx + 0x10f4)) = (u32)(M32((rbx + 0x10f4)) & (u32)0xfffffffdu);
  M32((rax + 0x5c)) = (u32)((u32)rsi);
L_180233f0b:;
  { u8 a_ = M8((rbx + 0x10f4)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180233f44;
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x5c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180233f3a;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  _mm_store_ss(MF((rax + 0x5c)), xmm0);
  goto L_180233f44;
L_180233f3a:;
  M32((rbx + 0x10f4)) = (u32)(M32((rbx + 0x10f4)) & (u32)0xfffffffbu);
  M32((rax + 0x5c)) = (u32)((u32)rsi);
L_180233f44:;
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180233be0)

// FUNCTION: MAIN 0x180235410
extern "C" __declspec(safebuffers) void FUN_180235410_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdx = (u32)(M8((rcx + 0xe36)));
  rbx = rcx;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802354dd;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18023555a;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18023544e;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023555a;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18023544e:;
  rdx = M64((rcx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rcx + 0xe36)) = (u8)((u8)0x3u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1080));
  rdx = (u32)((rdi + 0x3));
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xa5u);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) | (u32)0x2000u);
  rcx = rbx;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1802354dd:;
  rdx = M64((rcx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rcx + 0xe36)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x30));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1080));
  rdx = (u32)((rdi + 0x3));
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xa5u);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xffffdfffu);
L_18023555a:;
  rcx = rbx;
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180235410)

// FUNCTION: MAIN 0x180235a90
extern "C" __declspec(safebuffers) void FUN_180235a90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0x100ull;
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = (rbp - 0x69);
  rsi = rax;
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0xe38)));
  r14 = (u32)((u32)0x1u);
  rcx = (u32)((u32)rcx - (u32)0x10u);
  rdx = (u32)((u32)r14);
  xmm7 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1100));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180235b23;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180235b23;
  rcx = (u32)(M32((rbx + 0xe38)));
  rdx = (u32)((u32)r14);
  rcx = (u32)((u32)rcx - (u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180235b23:;
  rax = (u32)(M8((rbx + 0xe36)));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  M64((rsp + 0x138)) = (u64)(rdi);
  M64((rsp + 0x140)) = (u64)(r12);
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm6);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180236814;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  r12 = ((u64)&__ImageBase);
  rcx = (u32)(M32((r12 + rax * 4 + 0x2369d0 + ((u64)ext::DAT_1802369d0 - (u64)&__ImageBase - 0x2369d0))));
  rdi = (u32)((r15 + 0x5a));
  rcx = rcx + r12;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x235b7b: goto L_180235b7b; case 0x235d27: goto L_180235d27; case 0x236059: goto L_180236059; case 0x236085: goto L_180236085; case 0x23630a: goto L_18023630a; case 0x236373: goto L_180236373; case 0x2363e8: goto L_1802363e8; case 0x236676: goto L_180236676; case 0x23678f: goto L_18023678f; default: LIFT_TRAP(); return; }
L_180235b7b:;
  rcx = (u32)(M32((rbx + 0xe38)));
  rdx = (u32)((u32)r14);
  M8((rbx + 0xe36)) = (u8)((u8)r14);
  M16((rbx + 0xe3c)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0xe38)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180237620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1100));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180235bb7;
  { u64 v_ = LIFT_CALL(ext::FUN_180237870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180235bb7:;
  rcx = M64((rbx + 0x1108));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180235bc8;
  { u64 v_ = LIFT_CALL(ext::FUN_180235200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180235bc8:;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0xc1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180235c04;
  rax = (u32)(M8((rbx + 0x1118)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = (u32)((rax + 0x1));
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180235be9;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180235bf3;
L_180235be9:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  rax = (u32)((u8)rdx);
  rax = (u32)(cf ? (u32)r14 : (u32)rax);
L_180235bf3:;
  r8 = (u32)((u8)rax);
  rdx = (u32)((u32)0xc1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802375a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180235c04:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r15);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0xe38)));
  rax = (u32)((u32)rax + (u32)0xffffff40u);
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180235d27;
  rcx = (u32)(M32((r12 + rax * 4 + 0x2369f4 + ((u64)ext::DAT_1802369f4 - (u64)&__ImageBase - 0x2369f4))));
  rcx = rcx + r12;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x235c58: goto L_180235c58; case 0x235c6e: goto L_180235c6e; case 0x235c81: goto L_180235c81; case 0x235c94: goto L_180235c94; case 0x235ca7: goto L_180235ca7; case 0x235cba: goto L_180235cba; case 0x235ccd: goto L_180235ccd; case 0x235ce0: goto L_180235ce0; case 0x235cf0: goto L_180235cf0; case 0x235d27: goto L_180235d27; default: LIFT_TRAP(); return; }
L_180235c58:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x83c)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  goto L_180235cfe;
L_180235c6e:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x83c)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  goto L_180235cfe;
L_180235c81:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x83c)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  goto L_180235cfe;
L_180235c94:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x83c)), b_ = (u32)0x800u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  goto L_180235cfe;
L_180235ca7:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x83c)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  goto L_180235cfe;
L_180235cba:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x83c)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  goto L_180235cfe;
L_180235ccd:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x83c)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  goto L_180235cfe;
L_180235ce0:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x83c)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  goto L_180235cfe;
L_180235cf0:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x83c)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
L_180235cfe:;
  if (zf) goto L_180235d27;
  rdx = (u32)((u32)r14);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa0));
  xmm0 = _mm_load_ss(MF((rcx + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rcx + 0x4)), xmm0);
  M8((rbx + 0xe36)) = (u8)((u8)0x7u);
L_180235d27:;
  rdx = (u32)((u32)r14);
  M32((rbx + 0xd20)) = (u32)((u32)0x3f333333u);
  rcx = rbx;
  M32((rbx + 0xd24)) = (u32)((u32)0x3f333333u);
  M32((rbx + 0xd28)) = (u32)((u32)0x3f333333u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
  rcx = M64((rbx + 0x1110));
  { u64 v_ = LIFT_CALL(ext::FUN_180226290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180235d73;
  rdx = (u32)((u32)r14);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)r14);
L_180235d73:;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0xcau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180235dd3;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)r14, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180235dd3;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r14);
  M32((rax + 0x24)) = (u32)(M32((rax + 0x24)) | (u32)0x8000u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  M32((rax + 0x24)) = (u32)(M32((rax + 0x24)) | (u32)0x8000u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x24)) = (u32)(M32((rax + 0x24)) | (u32)0x8000u);
L_180235dd3:;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0xc2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180235dec;
  rdx = (u32)((u32)r14);
  rcx = (u32)((u32)0xf6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180235dec:;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0xc3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180235e05;
  rdx = (u32)((u32)r14);
  rcx = (u32)((u32)0xf7u);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180235e05:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675adc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180236814;
  r8 = (u32)((u32)0x83u);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rbx;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((r8 - 0x80));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r14);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa0));
  xmm0 = _mm_load_ss(MF((rcx + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rcx + 0x4)), xmm0);
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0xcau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180235e82;
  rcx = M64((rbx + 0x1100));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180235e82;
  { u64 v_ = LIFT_CALL(ext::FUN_180237a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180235e82:;
  rcx = M64((rbx + 0x1108));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180235e93;
  { u64 v_ = LIFT_CALL(ext::FUN_180235570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180235e93:;
  rax = (u32)(M8((rbx + 0x1118)));
  rdi = (u32)((u16)r15);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180235ea8;
  rax = (u32)((u8)rax);
  rdi = (u32)((u32)rax * (u32)0x1eu);
L_180235ea8:;
  rcx = M64((rbx + 0x1110));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180235ed6;
  rax = (u32)(M8((rbx + 0xe7a)));
  rdx = (u32)(M8((rbx + 0xe38)));
  r8 = (u32)((u32)rax * (u32)0x1eu);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x40u);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + 1);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802262a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180235ed6:;
  rax = (u32)(M8((rbx + 0xe7a)));
  rcx = rbx;
  rdx = (u32)(M32((rbx + 0xe38)));
  rax = (u32)((u32)rax * (u32)0x1eu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax + 1);
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)rdi);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  M16((rbx + 0xe3e)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180237620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0xe38)));
  r8 = (u32)((u16)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802356e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1118)) = (u8)(M8((rbx + 0x1118)) + 1);
  rcx = (u32)((u32)0x64u);
  { u8 a_ = M8((rbx + 0x1118)), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rdx = (u32)((u32)r14);
  rax = (u32)(M8((rbx + 0x1118)));
  rax = (u32)(!(cf | zf) ? (u32)rcx : (u32)rax);
  rcx = rbx;
  M8((rbx + 0x1118)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi | (u64)0xffffffffffffffffull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rdi);
  r8 = rbx;
  rcx = (u32)((u32)0x30eu);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)r14);
  rdx = (u32)((rdi + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0xc1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180235f9d;
  rcx = (u32)(M8((rbx + 0x1118)));
  rax = (rax & ~0xffull) | (u8)((u8)0x2u);
  { u8 a_ = (u8)rcx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180235f82;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180235f8c;
L_180235f82:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  rax = (u32)((u8)rax);
  rax = (u32)(cf ? (u32)r14 : (u32)rax);
L_180235f8c:;
  r8 = (u32)((u8)rax);
  rdx = (u32)((u32)0xc1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802375a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180235f9d:;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0xc2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180235fb6;
  rdx = (u32)((u32)r14);
  rcx = (u32)((u32)0xf6u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180235fb6:;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0xc3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180235fcf;
  rdx = (u32)((u32)r14);
  rcx = (u32)((u32)0xf7u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180235fcf:;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0xcau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180236046;
  rax = (u32)(M8((rbx + 0x1118)));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180236006;
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18023eb30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  goto L_180236036;
L_180236006:;
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180236023;
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18023eb30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  goto L_180236036;
L_180236023:;
  rdx = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18023eb30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r14);
L_180236036:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u8)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4e40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180236046:;
  rcx = (u32)(M32((rbx + 0xe38)));
  rdx = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180236814;
L_180236059:;
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
  M32((rbx + 0xd20)) = (u32)((u32)0x3f8ccccdu);
  M32((rbx + 0xd24)) = (u32)((u32)0x3f8ccccdu);
  M32((rbx + 0xd28)) = (u32)((u32)0x3f8ccccdu);
  M32((rbx + 0xe40)) = (u32)((u32)r15);
L_180236085:;
  rdx = (u32)((u32)r14);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)M16((rbx + 0xe3e)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rax + 0xb4)));
  xmm0 = _mm_sub_ss(xmm0, F6K(xmm1));   // F6 (floor switch): the clock hand: one turn in the switch's time
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r14);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0xb4)), xmm6);
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)r14, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180236115;
  { u16 a_ = M16((rbx + 0xe42)), b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180236115;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0xcau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180236115;
  rcx = M64((rbx + 0x1100));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180236115;
  { u64 v_ = LIFT_CALL(ext::FUN_180237a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rdi);
  M16((rbx + 0xe42)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180236115:;
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180236176;
  { u16 a_ = (u16)rax, b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = b_ != 0 && r_ == 0; rax = (rax & ~0xffffull) | (u16)(r_); }   // F6 (floor switch): the switch's time in 30 Hz frames
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  if (!zf) goto L_180236176;
  rax = (u32)((u32)0x1eu);
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  rcx = (u64)ext::DAT_1808909c0;
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18016aa00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1100));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023615e;
  { u64 v_ = LIFT_CALL(ext::FUN_180237870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023615e:;
  rcx = M64((rbx + 0x1108));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180236176;
  { u64 v_ = LIFT_CALL(ext::FUN_180235200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe3c)) = (u16)((u16)rdi);
L_180236176:;
  rcx = (u32)((s32)(s16)M16((rbx + 0xe40)));
  rax = (u32)((u32)0x88888889u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x1eu);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (floor switch): the sound of every N 30 Hz frames plays once
  if (!zf) goto L_1802361c0;
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0xadu);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802361c0:;
  M16((rbx + 0xe40)) = (u16)(M16((rbx + 0xe40)) + F6LN30());   // F6 (floor switch): 30 Hz counter
  { u8 a_ = M8((rbx + 0x1119)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802361e5;
  { u64 a_ = M64((rbx + 0x1100)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802361e5;
  M8((rbx + 0xe36)) = (u8)((u8)0x7u);
  goto L_180236996;
L_1802361e5:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180236238;
  rcx = M64((rbx + 0x1100));
  rax = (u32)((u32)0xau);
  M8((rbx + 0xe36)) = (u8)((u8)0x4u);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180236215;
  { u64 v_ = LIFT_CALL(ext::FUN_180237870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180236215:;
  rcx = M64((rbx + 0x1108));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180236226;
  { u64 v_ = LIFT_CALL(ext::FUN_180235200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180236226:;
  rdx = (u32)((u32)r14);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xb4)) = (u32)((u32)r15);
L_180236238:;
  rdi = rdi | (u64)0xffffffffffffffffull;
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0x5au; u16 r_ = (u16)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (floor switch): the countdown sound plays once
  if (!zf) goto L_18023627b;
  { u8 a_ = M8((rbx + 0x1119)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023627b;
  M32((rsp + 0x38)) = (u32)((u32)r15);
  rdx = (u32)((rdi + 0x4));
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = (u32)((u32)rdi);
  r8 = (u32)((u32)0x169u);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023627b:;
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0x3cu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (floor switch): the countdown sound plays once
  if (!zf) goto L_1802362bc;
  { u8 a_ = M8((rbx + 0x1119)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802362bc;
  M32((rsp + 0x38)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r15);
  r9 = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0x169u);
  rdx = (u32)((u32)0x3u);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802362bc:;
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0x1eu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (floor switch): the countdown sound plays once
  if (!zf) goto L_180236814;
  { u8 a_ = M8((rbx + 0x1119)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023698e;
  M32((rsp + 0x38)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r15);
  r9 = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0x169u);
  rdx = (u32)((u32)0x3u);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180236814;
L_18023630a:;
  rcx = (u32)(M16((rbx + 0xe3c)));
  rax = (u32)((rcx - F6LN30()));   // F6 (floor switch): 30 Hz countdown
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0 && F6LN30() != 0; }
  if (!zf) goto L_18023634d;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_18016aa00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0xe38)));
  rcx = rbx;
  M8((rbx + 0xe36)) = (u8)((u8)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802376c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xfu);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_18023634d:;
  { u8 a_ = M8((rbx + 0x1119)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180236821;
  { u64 a_ = M64((rbx + 0x1100)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180236814;
  M8((rbx + 0xe36)) = (u8)((u8)0x7u);
  goto L_180236814;
L_180236373:;
  rcx = (u32)(M16((rbx + 0xe3c)));
  rax = (u32)((rcx - F6LN30()));   // F6 (floor switch): 30 Hz countdown
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0 && F6LN30() != 0; }
  if (!zf) goto L_180236814;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_18016aa00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0xe38)));
  rdx = (u32)((u32)r14);
  M8((rbx + 0xe36)) = (u8)((u8)0x6u);
  M16((rbx + 0xe3c)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0xe38)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180235760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0xe38)));
  rax = (u32)((u32)rax - (u32)0xc0u);
  { u32 a_ = (u32)rax, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180236814;
  rax = (u32)((u32)0xau);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  goto L_180236814;
L_1802363e8:;
  rcx = (u32)(M16((rbx + 0xe3c)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  rax = (u32)((rcx - F6LN30()));   // F6 (floor switch): 30 Hz countdown
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0 && F6LN30() != 0; }
  if (zf) goto L_18023640f;
  { u8 a_ = M8((rbx + 0x1119)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180236436;
L_18023640f:;
  rdx = (u32)((u32)r14);
  M8((rbx + 0xe36)) = (u8)((u8)r15);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa0));
  xmm0 = _mm_load_ss(MF((rcx + 0x4)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rcx + 0x4)), xmm0);
L_180236436:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180236814;
  rdx = (u32)((u32)r14);
  M8((rbx + 0xe36)) = (u8)((u8)r15);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa0));
  xmm0 = _mm_load_ss(MF((rcx + 0x4)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rcx + 0x4)), xmm0);
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0xc1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802364d5;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067e274));
  rcx = (rbp - 0x79);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067e26c));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067e260));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1080);
  rdx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsi + 0x1090)) = (u32)((u32)0xc029c91fu);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1fu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802364d5:;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0xc2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023653a;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067e288));
  rcx = (rbp - 0x79);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067e244));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067e25c));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1080);
  rdx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsi + 0x1090)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1fu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023653a:;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0xc3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  if (!zf) goto L_1802365a5;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067e270));
  rcx = (rbp - 0x79);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067e258));
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1080);
  rdx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsi + 0x1090)) = (u32)((u32)0x40490fdbu);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1fu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802365a5:;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0xc4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180236608;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067e28c));
  rcx = (rbp - 0x79);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067e264));
  xmm2 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1080);
  rdx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsi + 0x1090)) = (u32)((u32)0xbfc90fdbu);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1fu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180236608:;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0xc5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180236814;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067e284));
  rcx = (rbp - 0x79);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067e24c));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067e278));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x1080);
  rdx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsi + 0x1090)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1fu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180236814;
L_180236676:;
  rcx = (u32)(M32((rbx + 0xe38)));
  rdx = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0xe38)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180237620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1100));
  M8((rbx + 0xe36)) = (u8)((u8)0x8u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802366bb;
  M32((rax + 0xd24)) = (u32)((u32)0x40a00000u);
  rcx = M64((rbx + 0x1100));
  { u64 v_ = LIFT_CALL(ext::FUN_180237a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802366bb:;
  rcx = M64((rbx + 0x1108));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802366cc;
  { u64 v_ = LIFT_CALL(ext::FUN_180235570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802366cc:;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0xc1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802366e8;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x2u);
  rdx = (u32)((u32)0xc1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802375a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802366e8:;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0xc2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180236701;
  rdx = (u32)((u32)r14);
  rcx = (u32)((u32)0xf6u);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180236701:;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0xc3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023671a;
  rdx = (u32)((u32)r14);
  rcx = (u32)((u32)0xf7u);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023671a:;
  rax = (u32)(M32((rbx + 0xe38)));
  rax = (u32)((u32)rax + (u32)0xffffff40u);
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180236779;
  rcx = (u32)(M32((r12 + rax * 4 + 0x236a20 + ((u64)ext::DAT_180236a20 - (u64)&__ImageBase - 0x236a20))));
  rcx = rcx + r12;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x236737: goto L_180236737; case 0x23673e: goto L_18023673e; case 0x236745: goto L_180236745; case 0x23674c: goto L_18023674c; case 0x236753: goto L_180236753; case 0x23675a: goto L_18023675a; case 0x236761: goto L_180236761; case 0x236768: goto L_180236768; case 0x23676f: goto L_18023676f; case 0x236779: goto L_180236779; default: LIFT_TRAP(); return; }
L_180236737:;
  rcx = (u32)((u32)0x270011u);
  goto L_180236774;
L_18023673e:;
  rcx = (u32)((u32)0x270012u);
  goto L_180236774;
L_180236745:;
  rcx = (u32)((u32)0x270013u);
  goto L_180236774;
L_18023674c:;
  rcx = (u32)((u32)0x270014u);
  goto L_180236774;
L_180236753:;
  rcx = (u32)((u32)0x270015u);
  goto L_180236774;
L_18023675a:;
  rcx = (u32)((u32)0x270016u);
  goto L_180236774;
L_180236761:;
  rcx = (u32)((u32)0x270017u);
  goto L_180236774;
L_180236768:;
  rcx = (u32)((u32)0x270018u);
  goto L_180236774;
L_18023676f:;
  rcx = (u32)((u32)0x270019u);
L_180236774:;
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180236779:;
  rdx = (u32)((u32)r14);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rdi);
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023678f:;
  { u32 a_ = M32((rbx + 0xe38)), b_ = (u32)0xcau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M32((rbx + 0xd20)) = (u32)((u32)0x3ecccccdu);
  M32((rbx + 0xd24)) = (u32)((u32)0x3ecccccdu);
  M32((rbx + 0xd28)) = (u32)((u32)0x3ecccccdu);
  if (!zf) goto L_180236814;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)r14, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180236814;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r14);
  M32((rax + 0x24)) = (u32)(M32((rax + 0x24)) | (u32)0x8000u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  M32((rax + 0x24)) = (u32)(M32((rax + 0x24)) | (u32)0x8000u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rdi);
  M32((rax + 0x24)) = (u32)(M32((rax + 0x24)) | (u32)0x8000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180236814:;
  { u8 a_ = M8((rbx + 0x1119)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023698e;
L_180236821:;
  { u8 a_ = M8((rbx + 0x1118)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023698e;
  rdx = M64((rbx + 0x1100));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023698e;
  rdx = rdx + (u64)0x50ull;
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  r8 = (rbp - 0x49);
  rdx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679054));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm1 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0x1100));
  rdx = (rbp - 0x59);
  r8 = r8 + (u64)0x50ull;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067e268));
  xmm1 = _mm_load_ss(MF((rbp - 0x71)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18023698e;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679058)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18023698e;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  xmm1 = _mm_load_ss(MF((rbp - 0x79)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18023698e;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679b8c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18023698e;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  xmm1 = _mm_load_ss(MF((rbp - 0x75)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18023698e;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679f08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18023698e;
  rcx = M64((rbx + 0x1110));
  M8((rbx + 0x1119)) = (u8)((u8)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180225eb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x1118)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18023694c;
  rdx = (u32)((u32)0x3a98u);
  goto L_18023695a;
L_18023694c:;
  rdx = (u32)((u32)0x2710u);
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18023695a;
  rdx = (u32)((u32)0x1388u);
L_18023695a:;
  r8 = (u32)((u8)r14);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_18019db60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xb0u);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023698e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180236996:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xf0)));
  r11 = (rsp + 0x100);
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  r12 = M64((rsp + 0x140));
  rdi = M64((rsp + 0x138));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180235a90)

// FUNCTION: MAIN 0x180236a50
extern "C" __declspec(safebuffers) void FUN_180236a50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[640];
  u64 rsp = (u64)frame + 392;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rcx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rax - 0x38);
  rsp = rsp - (u64)0x108ull;
  _mm_storeu_ps(MF((rax - 0x48)), xmm6);
  rsi = rcx;
  _mm_storeu_ps(MF((rax - 0x58)), xmm7);
  _mm_storeu_ps(MF((rax - 0x68)), xmm8);
  _mm_storeu_ps(MF((rax - 0x78)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  rdx = (rsp + 0x60);
  rbx = rax;
  M64((rbp + 0x50)) = (u64)(rax);
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b321c0;
  xmm7 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804379a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0xe36)));
  r13 = (u32)((u32)r13 ^ (u32)r13);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r12 = rax;
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  { u32 a_ = (u32)rcx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180236ec0;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  rax = ((u64)&__ImageBase);
  rdx = (u32)(M32((rax + rcx * 4 + 0x237574 + ((u64)ext::DAT_180237574 - (u64)&__ImageBase - 0x237574))));
  r14 = (u32)((u32)0x1u);
  rdx = rdx + rax;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x236b03: goto L_180236b03; case 0x236be6: goto L_180236be6; case 0x237002: goto L_180237002; case 0x23702f: goto L_18023702f; case 0x23720f: goto L_18023720f; case 0x237268: goto L_180237268; case 0x2372d9: goto L_1802372d9; case 0x237454: goto L_180237454; case 0x2374dd: goto L_1802374dd; default: LIFT_TRAP(); return; }
L_180236b03:;
  rcx = (u32)(M32((rsi + 0xe38)));
  rdx = (u32)((u32)r14);
  rcx = (u32)((u32)rcx - (u32)0x8u);
  M8((rsi + 0xe36)) = (u8)((u8)r14);
  M16((rsi + 0xe3c)) = (u16)((u16)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rsi + 0xe38)));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180237620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x1100));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180236b42;
  { u64 v_ = LIFT_CALL(ext::FUN_180237870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180236b42:;
  rcx = M64((rsi + 0x1108));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180236b53;
  { u64 v_ = LIFT_CALL(ext::FUN_180235200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180236b53:;
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r13);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x18));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsi + 0xe38)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xc8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180236bac;
  { u32 a_ = (u32)rcx, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180236be6;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x8fc)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  goto L_180236bbd;
L_180236bac:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x8fc)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
L_180236bbd:;
  if (zf) goto L_180236be6;
  rdx = (u32)((u32)r14);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa0));
  xmm0 = _mm_load_ss(MF((rcx + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rcx + 0x4)), xmm0);
  M8((rsi + 0xe36)) = (u8)((u8)0x7u);
L_180236be6:;
  rdx = (u32)((u32)r14);
  M32((rsi + 0xd20)) = (u32)((u32)0x3f333333u);
  rcx = rsi;
  M32((rsi + 0xd24)) = (u32)((u32)0x3f333333u);
  M32((rsi + 0xd28)) = (u32)((u32)0x3f333333u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675adc));
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) & (u32)0xfffffffeu);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180236ec0;
  r8 = (u32)((u32)0x83u);
  M32((rsp + 0x30)) = (u32)((u32)r13);
  M32((rsp + 0x28)) = (u32)((u32)r13);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rsi;
  M8((rsi + 0xe36)) = (u8)((u8)0x2u);
  M32((rsp + 0x20)) = (u32)((u32)r13);
  rdx = (u32)((r8 - 0x80));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r14);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa0));
  xmm0 = _mm_load_ss(MF((rcx + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rcx + 0x4)), xmm0);
  rcx = M64((rsi + 0x1100));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180236c84;
  { u64 v_ = LIFT_CALL(ext::FUN_180237a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180236c84:;
  rcx = M64((rsi + 0x1108));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180236c95;
  { u64 v_ = LIFT_CALL(ext::FUN_180235570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180236c95:;
  rax = (u32)(M8((rsi + 0x1118)));
  rbx = (u32)((u16)r13);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180236caa;
  rax = (u32)((u8)rax);
  rbx = (u32)((u32)rax * (u32)0x1eu);
L_180236caa:;
  rcx = M64((rsi + 0x1110));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180236cd8;
  rax = (u32)(M8((rsi + 0xe7a)));
  rdx = (u32)(M8((rsi + 0xe38)));
  r8 = (u32)((u32)rax * (u32)0x1eu);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)0x40u);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + 1);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802262a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180236cd8:;
  rax = (u32)(M8((rsi + 0xe7a)));
  rcx = rsi;
  rdx = (u32)(M32((rsi + 0xe38)));
  rax = (u32)((u32)rax * (u32)0x1eu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax + 1);
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)rbx);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  M16((rsi + 0xe3e)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180237620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rsi + 0xe38)));
  r8 = (u32)((u16)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802356e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x1118)) = (u8)(M8((rsi + 0x1118)) + 1);
  { u8 a_ = M8((rsi + 0x1118)), b_ = (u8)0x64u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180236d2c;
  M8((rsi + 0x1118)) = (u8)((u8)0x64u);
L_180236d2c:;
  rcx = (u32)(M32((rsi + 0xe38)));
  rdx = (u32)((u32)r14);
  rcx = (u32)((u32)rcx - (u32)0x8u);
  M64((rsp + 0x158)) = (u64)(rdi);
  M64((rsp + 0x100)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r14);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx | (u64)0xffffffffffffffffull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rbx);
  r8 = rsi;
  rcx = (u32)((u32)0x30eu);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)r14);
  rdx = (u32)((rbx + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsi + 0xe38)), b_ = (u32)0xc8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  if (!zf) goto L_180236e20;
  M32((r12 + 0x4)) = (u32)(M32((r12 + 0x4)) + 1);
  { u32 a_ = M32((r12 + 0x4)), b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180236e20;
  { u64 v_ = LIFT_CALL(ext::FUN_18019d030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (r15 & ~0xffull) | (u8)((u8)r15 ^ (u8)r15);
  rsi = ((u64)&__ImageBase);
  r13 = (r13 & ~0xffull) | (u8)((u8)0x15u);
L_180236dc0:;
  rdi = (u32)((u8)r15);
  rbx = (rsi + 0x79e3b0 + ((u64)ext::DAT_18079e3b0 - (u64)&__ImageBase - 0x79e3b0));
  { u64 a_ = rdi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rdx = (u32)((u32)r14);
  rbx = rbx + rdi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18019d480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsi + 0x79e3c0 + ((u64)ext::DAT_18079e3c0 - (u64)&__ImageBase - 0x79e3c0));
  rcx = rbx;
  r8 = r8 + rdi;
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm6;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r14);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_18019d480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (r15 & ~0xffull) | (u8)((u8)r15 + 1);
  { u8 a_ = (u8)r13, b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); zf = r_ == 0; r13 = (r13 & ~0xffull) | (u8)(r_); }
  if (!zf) goto L_180236dc0;
  rsi = M64((rbp + 0x40));
  r13 = (u32)((u32)r13 ^ (u32)r13);
L_180236e20:;
  { u32 a_ = M32((rsi + 0xe38)), b_ = (u32)0xc9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180236eac;
  M32((r12 + 0x8)) = (u32)(M32((r12 + 0x8)) + 1);
  { u32 a_ = M32((r12 + 0x8)), b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180236eac;
  { u64 v_ = LIFT_CALL(ext::FUN_18019d030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (r15 & ~0xffull) | (u8)((u8)r15 ^ (u8)r15);
  r13 = ((u64)&__ImageBase);
  r12 = (r12 & ~0xffull) | (u8)((u8)0x8u);
L_180236e50:;
  rdi = (u32)((u8)r15);
  rbx = (r13 + 0x79e510 + ((u64)ext::DAT_18079e510 - (u64)&__ImageBase - 0x79e510));
  { u64 a_ = rdi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rdx = (u32)((u32)r14);
  rbx = rbx + rdi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18019d480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r13 + 0x79e520 + ((u64)ext::DAT_18079e520 - (u64)&__ImageBase - 0x79e520));
  rcx = rbx;
  r8 = r8 + rdi;
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm6;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r14);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_18019d480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (r15 & ~0xffull) | (u8)((u8)r15 + 1);
  { u8 a_ = (u8)r12, b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); zf = r_ == 0; r12 = (r12 & ~0xffull) | (u8)(r_); }
  if (!zf) goto L_180236e50;
  r13 = (u32)((u32)r13 ^ (u32)r13);
L_180236eac:;
  rdi = M64((rsp + 0x158));
  r15 = M64((rsp + 0x100));
L_180236ebc:;
  rbx = M64((rbp + 0x50));
L_180236ec0:;
  { u8 a_ = M8((rsi + 0x1119)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180237541;
  { u8 a_ = M8((rsi + 0x1118)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180237541;
  rdx = M64((rsi + 0x1100));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180237541;
  rdx = rdx + (u64)0x50ull;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  r8 = (rbp - 0x80);
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679054));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm1 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x1100));
  rdx = (rsp + 0x70);
  r8 = r8 + (u64)0x50ull;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067e268));
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180237541;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679058)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180237541;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180237541;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679b8c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180237541;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180237541;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679f08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180237541;
  rax = (u32)(M8((rsi + 0x1118)));
  M8((rsi + 0x1119)) = (u8)((u8)0x1u);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180237500;
  rdx = (u32)((u32)0x3a98u);
  goto L_18023750e;
L_180237002:;
  M8((rsi + 0xe36)) = (u8)((u8)0x3u);
  M32((rsi + 0xd20)) = (u32)((u32)0x3f8ccccdu);
  M32((rsi + 0xd24)) = (u32)((u32)0x3f8ccccdu);
  M32((rsi + 0xd28)) = (u32)((u32)0x3f8ccccdu);
  M16((rsi + 0xe40)) = (u16)((u16)r13);
L_18023702f:;
  rdx = (u32)((u32)r14);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)M16((rsi + 0xe3e)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rax + 0xb4)));
  xmm0 = _mm_sub_ss(xmm0, F6K(xmm1));   // F6 (floor switch): the clock hand: one turn in the switch's time
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r14);
  rcx = rsi;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0xb4)), xmm6);
  rax = (u32)(M16((rsi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802370ce;
  { u16 a_ = (u16)rax, b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = b_ != 0 && r_ == 0; rax = (rax & ~0xffffull) | (u16)(r_); }   // F6 (floor switch): the switch's time in 30 Hz frames
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  if (!zf) goto L_1802370ce;
  { u64 v_ = LIFT_CALL(ext::FUN_18019d030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x1100));
  rax = (u32)((u32)0xau);
  M8((rsi + 0xe36)) = (u8)((u8)0x4u);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802370bd;
  { u64 v_ = LIFT_CALL(ext::FUN_180237870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802370bd:;
  rcx = M64((rsi + 0x1108));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802370ce;
  { u64 v_ = LIFT_CALL(ext::FUN_180235200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802370ce:;
  { u8 a_ = M8((rsi + 0x1119)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802370ec;
  { u64 a_ = M64((rsi + 0x1100)), b_ = r13; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802370ec;
  M8((rsi + 0xe36)) = (u8)((u8)0x7u);
  goto L_180237549;
L_1802370ec:;
  rcx = (u32)((s32)(s16)M16((rsi + 0xe40)));
  rax = (u32)((u32)0x88888889u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x1eu);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (floor switch): the sound of every N 30 Hz frames plays once
  if (!zf) goto L_180237136;
  M32((rsp + 0x30)) = (u32)((u32)r13);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r13);
  r8 = (u32)((u32)0xadu);
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)r13);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180237136:;
  M16((rsi + 0xe40)) = (u16)(M16((rsi + 0xe40)) + F6LN30());   // F6 (floor switch): 30 Hz counter
  rbx = rbx | (u64)0xffffffffffffffffull;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)0x5au; u16 r_ = (u16)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (floor switch): the countdown sound plays once
  if (!zf) goto L_180237180;
  { u8 a_ = M8((rsi + 0x1119)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180237180;
  M32((rsp + 0x38)) = (u32)((u32)r13);
  rdx = (u32)((rbx + 0x4));
  M32((rsp + 0x30)) = (u32)((u32)r13);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r13);
  r9 = (u32)((u32)rbx);
  r8 = (u32)((u32)0x169u);
  M16((rsp + 0x20)) = (u16)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180237180:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)0x3cu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (floor switch): the countdown sound plays once
  if (!zf) goto L_1802371c1;
  { u8 a_ = M8((rsi + 0x1119)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802371c1;
  M32((rsp + 0x38)) = (u32)((u32)r13);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r13);
  r9 = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)r13);
  r8 = (u32)((u32)0x169u);
  rdx = (u32)((u32)0x3u);
  M16((rsp + 0x20)) = (u16)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802371c1:;
  { u16 a_ = M16((rsi + 0xe3c)), b_ = (u16)0x1eu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (floor switch): the countdown sound plays once
  if (!zf) goto L_180236ebc;
  { u8 a_ = M8((rsi + 0x1119)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180236ebc;
  M32((rsp + 0x38)) = (u32)((u32)r13);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r13);
  r9 = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)r13);
  r8 = (u32)((u32)0x169u);
  rdx = (u32)((u32)0x3u);
  M16((rsp + 0x20)) = (u16)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180236ebc;
L_18023720f:;
  rcx = (u32)(M16((rsi + 0xe3c)));
  rax = (u32)((rcx - F6LN30()));   // F6 (floor switch): 30 Hz countdown
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0 && F6LN30() != 0; }
  if (!zf) goto L_180237242;
  rdx = (u32)(M32((rsi + 0xe38)));
  rcx = rsi;
  M8((rsi + 0xe36)) = (u8)((u8)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802376c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe3c)) = (u16)((u16)r14);
L_180237242:;
  { u8 a_ = M8((rsi + 0x1119)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180236ec0;
  { u64 a_ = M64((rsi + 0x1100)), b_ = r13; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180236ec0;
  M8((rsi + 0xe36)) = (u8)((u8)0x7u);
  goto L_180236ec0;
L_180237268:;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023728b;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18023728b;
  rcx = (u32)(M32((rsi + 0xe38)));
  rdx = (u32)((u32)r14);
  rcx = (u32)((u32)rcx - (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023728b:;
  rcx = (u32)(M16((rsi + 0xe3c)));
  rax = (u32)((rcx - F6LN30()));   // F6 (floor switch): 30 Hz countdown
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0 && F6LN30() != 0; }
  if (!zf) goto L_180236ec0;
  rcx = (u32)(M32((rsi + 0xe38)));
  rax = (u32)((u32)0x1eu);
  rdx = (u32)((u32)r14);
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  M8((rsi + 0xe36)) = (u8)((u8)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rsi + 0xe38)));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180235760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180236ec0;
L_1802372d9:;
  rcx = (u32)(M16((rsi + 0xe3c)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  rax = (u32)((rcx - F6LN30()));   // F6 (floor switch): 30 Hz countdown
  M16((rsi + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0 && F6LN30() != 0; }
  if (!zf) goto L_18023732f;
  rdx = (u32)((u32)r14);
  M8((rsi + 0xe36)) = (u8)((u8)r13);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r14);
  rcx = M64((rax + 0xa0));
  xmm0 = _mm_load_ss(MF((rcx + 0x4)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rcx + 0x4)), xmm0);
  rcx = (u32)(M32((rsi + 0xe38)));
  rcx = (u32)((u32)rcx - (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023732f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180236ec0;
  rdx = (u32)((u32)r14);
  M8((rsi + 0xe36)) = (u8)((u8)r13);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r14);
  rcx = M64((rax + 0xa0));
  xmm0 = _mm_load_ss(MF((rcx + 0x4)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rcx + 0x4)), xmm0);
  rcx = (u32)(M32((rsi + 0xe38)));
  rcx = (u32)((u32)rcx - (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsi + 0xe38)), b_ = (u32)0xc8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802373e1;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067e280));
  rcx = (rsp + 0x50);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067e248));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067e250));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1080);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rbx + 0x1090)) = (u32)((u32)0xbfc90fdbu);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1fu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802373e1:;
  { u32 a_ = M32((rsi + 0xe38)), b_ = (u32)0xc9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180236ec0;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067e27c));
  rcx = (rsp + 0x50);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067e254));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067e240));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1080);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rbx + 0x1090)) = (u32)((u32)0x3d0efa35u);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1fu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180236ec0;
L_180237454:;
  rcx = (u32)(M32((rsi + 0xe38)));
  rdx = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rsi + 0xe38)));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180237620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x1100));
  M8((rsi + 0xe36)) = (u8)((u8)0x8u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180237499;
  M32((rax + 0xd24)) = (u32)((u32)0x40a00000u);
  rcx = M64((rsi + 0x1100));
  { u64 v_ = LIFT_CALL(ext::FUN_180237a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180237499:;
  rcx = M64((rsi + 0x1108));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802374aa;
  { u64 v_ = LIFT_CALL(ext::FUN_180235570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802374aa:;
  rcx = (u32)(M32((rsi + 0xe38)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xc8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1802374c4;
  { u32 a_ = (u32)rcx, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802374ce;
  rcx = (u32)((u32)0x2d000au);
  goto L_1802374c9;
L_1802374c4:;
  rcx = (u32)((u32)0x2d0009u);
L_1802374c9:;
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802374ce:;
  rdx = (u32)((u32)r14);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)r14);
L_1802374dd:;
  M32((rsi + 0xd20)) = (u32)((u32)0x3ecccccdu);
  M32((rsi + 0xd24)) = (u32)((u32)0x3ecccccdu);
  M32((rsi + 0xd28)) = (u32)((u32)0x3ecccccdu);
  goto L_180236ec0;
L_180237500:;
  rdx = (u32)((u32)0x2710u);
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18023750e;
  rdx = (u32)((u32)0x1388u);
L_18023750e:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_18019db60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)r13);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xb0u);
  M32((rsp + 0x28)) = (u32)((u32)r13);
  r9 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)r13);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180237541:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180237549:;
  r11 = (rsp + 0x108);
  xmm6 = _mm_loadu_ps(MF((r11 - 0x18)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x28)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x38)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x48)));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180236a50)

// FUNCTION: MAIN 0x1802375a0
extern "C" __declspec(safebuffers) void FUN_1802375a0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((u64)ext::DAT_1809c6db0);
  rdi = (u32)((u8)r8);
  rsi = (u32)((u32)rdx);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180237602;
L_1802375c5:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x8e3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802375f1;
  rcx = M64((rbx));
  { u32 a_ = M32((rcx + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1802375f1;
  r8 = (u32)((u8)rdi);
  rdx = (u32)((u8)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802337f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1802375f1:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1802375c5;
L_180237602:;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1802375a0)

// FUNCTION: MAIN 0x180237620
extern "C" __declspec(safebuffers) void FUN_180237620_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((u64)ext::DAT_1809c6db0);
  rdi = (u32)((u32)rdx);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802376ae;
L_180237640:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x883u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180237670;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x884u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180237670;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x86bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023769d;
L_180237670:;
  rax = M64((rbx));
  { u32 a_ = M32((rax + 0xe38)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023769d;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023769d;
  rcx = (u32)(M8((rax + 0xe36)));
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx - (u8)0x2u);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18023769d;
  M8((rax + 0xe36)) = (u8)((u8)0x4u);
L_18023769d:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180237640;
L_1802376ae:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180237620)

// FUNCTION: MAIN 0x180237a10
extern "C" __declspec(safebuffers) void FUN_180237a10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdx = rcx;
  if (zf) goto L_180237a23;
  M8((rcx + 0xe36)) = (u8)((u8)0x0u);
L_180237a23:;
  rax = (u32)((u32)0x208u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180237b0c;
  rax = (u32)(M32((rcx + 0xe38)));
  rax = (u32)((u32)rax + (u32)0xffffff40u);
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180237b5a;
  r8 = ((u64)&__ImageBase);
  rcx = (u32)(M32((r8 + rax * 4 + 0x237b5c + ((u64)ext::DAT_180237b5c - (u64)&__ImageBase - 0x237b5c))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x237a5d: goto L_180237a5d; case 0x237a73: goto L_180237a73; case 0x237a86: goto L_180237a86; case 0x237a99: goto L_180237a99; case 0x237aac: goto L_180237aac; case 0x237abf: goto L_180237abf; case 0x237ad2: goto L_180237ad2; case 0x237ae5: goto L_180237ae5; case 0x237af5: goto L_180237af5; case 0x237b5a: goto L_180237b5a; default: LIFT_TRAP(); return; }
L_180237a5d:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x83c)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  goto L_180237b03;
L_180237a73:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x83c)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  goto L_180237b03;
L_180237a86:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x83c)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  goto L_180237b03;
L_180237a99:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x83c)), b_ = (u32)0x800u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  goto L_180237b03;
L_180237aac:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x83c)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  goto L_180237b03;
L_180237abf:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x83c)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  goto L_180237b03;
L_180237ad2:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x83c)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  goto L_180237b03;
L_180237ae5:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x83c)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  goto L_180237b03;
L_180237af5:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x83c)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
L_180237b03:;
  if (zf) goto L_180237b5a;
  M8((rdx + 0xe36)) = (u8)((u8)0x5u);
L_180237b0c:;
  rax = (u32)((u32)0x20eu);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180237b5a;
  rcx = (u32)(M32((rdx + 0xe38)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xc8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180237b40;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180237b5a;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x8fc)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  goto L_180237b51;
L_180237b40:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x8fc)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
L_180237b51:;
  if (zf) goto L_180237b5a;
  M8((rdx + 0xe36)) = (u8)((u8)0x5u);
L_180237b5a:;
  LIFT_RET
}
LIFT_STUB(FUN_180237a10)

// FUNCTION: MAIN 0x180237bd0
extern "C" __declspec(safebuffers) void FUN_180237bd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M8((rcx + 0xe36)));
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180237dc9;
  rcx = ((u64)&__ImageBase);
  M64((rsp + 0x60)) = (u64)(rsi);
  rdx = (u32)(M32((rcx + rax * 4 + 0x237dd0 + ((u64)ext::DAT_180237dd0 - (u64)&__ImageBase - 0x237dd0))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x237c01: goto L_180237c01; case 0x237c87: goto L_180237c87; case 0x237cf0: goto L_180237cf0; case 0x237d1d: goto L_180237d1d; case 0x237d4e: goto L_180237d4e; case 0x237dbc: goto L_180237dbc; default: LIFT_TRAP(); return; }
L_180237c01:;
  rdx = M64((rdi + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M8((rdi + 0xe36)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rsi + 0x4));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x20));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x1078));
  rdx = (u32)((rsi + 0x3));
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xabu);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180237c87:;
  rdx = M64((rdi + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M8((rdi + 0xe36)) = (u8)((u8)0x3u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rax = (u32)(M32((rdx)));
  r9 = (u32)((rsi + 0x4));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x28));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rdx = (u32)((rsi + 0x3));
  r8 = (u32)((u32)0xacu);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180237cf0:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180237dc4;
  rax = M64((rdi + 0x1078));
  rsi = M64((rsp + 0x60));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  M8((rdi + 0xe36)) = (u8)((u8)0x4u);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180237d1d:;
  rax = M64((rdi + 0x1078));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  { u32 a_ = M32((rdi + 0xd40)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180237dc4;
  rax = M64((rdi + 0x1078));
  rsi = M64((rsp + 0x60));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180237d4e:;
  rax = M64((rdi + 0xe80));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M8((rdi + 0xe36)) = (u8)((u8)0x6u);
  M64((rsp + 0x58)) = (u64)(rbx);
  rbx = rax;
  rax = (u32)(M32((rax)));
  rcx = (u32)(M32((rbx + rax * 4)));
  rcx = M64((rcx + rbx + 0x20));
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (u32)(M32((rbx + rax * 4)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = M64((rcx + rbx + 0x20));
  rcx = rdi;
  rdx = rdx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x1078));
  rbx = M64((rsp + 0x58));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
L_180237dbc:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180237dc4:;
  rsi = M64((rsp + 0x60));
L_180237dc9:;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180237bd0)

// FUNCTION: MAIN 0x1802386e0
extern "C" __declspec(safebuffers) void FUN_1802386e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  xmm6 = xmm3;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  xmm7 = xmm2;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rax + 0x60))));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rax + 0x64))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm7);
  _mm_store_ss(MF((rax + 0x64)), xmm6);
  if ((cf | zf)) goto L_18023872e;
L_180238720:;
  xmm7 = _mm_add_ss(xmm7, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180238720;
  _mm_store_ss(MF((rax + 0x60)), xmm7);
L_18023872e:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18023874e;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
L_180238740:;
  xmm6 = _mm_add_ss(xmm6, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180238740;
  _mm_store_ss(MF((rax + 0x64)), xmm6);
L_18023874e:;
  xmm0 = _mm_load_ss(MF((rax + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18023876e;
L_180238760:;
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180238760;
  _mm_store_ss(MF((rax + 0x64)), xmm0);
L_18023876e:;
  xmm0 = _mm_load_ss(MF((rax + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180238781;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rax + 0x64)), xmm0);
L_180238781:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_1802386e0)

// FUNCTION: MAIN 0x180238800
extern "C" __declspec(safebuffers) void FUN_180238800_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M16((rcx + 0x10d0)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180238817;
  { u16 f6n_ = (u16)F6LN30(); u16 v_ = (u16)rax; rax = (rax & ~0xffffull) | (u16)(v_ > f6n_ ? v_ - f6n_ : 0u); }   // F6: cEm pair timer in 30 Hz frames
  M16((rcx + 0x10d0)) = (u16)((u16)rax);
  LIFT_RET
L_180238817:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rcx + 0x10d0)) = (u32)((u32)rax);
  LIFT_RET
}
LIFT_STUB(FUN_180238800)

// FUNCTION: MAIN 0x180238840
extern "C" __declspec(safebuffers) void FUN_180238840_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023889e;
  rax = M64((rbx + 0x1098));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023889e;
  { u32 a_ = M32((rax + 0x24)), b_ = (u32)0x420000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023889e;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023ab10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = rbx;
  rcx = rcx + (u64)0xd18ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fc160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18023889e:;
  { u8 a_ = M8((rbx + 0xe72)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802388b2;
  rax = (u32)((u32)0x2u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1802388b2:;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1802388e8;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1802388e8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rax + 0x1130)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023892a;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023892a;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
L_1802388e8:;
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180238983;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067e508));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180238951;
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x10u);
  rax = (u32)((u32)0x4u);
  M32((rbx + 0xe34)) = (u32)((u32)0x3u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18023892a:;
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x10u);
  rax = (u32)((u32)0x3u);
  M32((rbx + 0xe44)) = (u32)((u32)0x0u);
  M32((rbx + 0xe34)) = (u32)((u32)0x3u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180238951:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1074)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067d288)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180238983;
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) | (u16)0x10u);
  rax = (u32)((u32)0x5u);
  M32((rbx + 0xe34)) = (u32)((u32)0x3u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180238983:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180238840)

// FUNCTION: MAIN 0x180239dd0
extern "C" __declspec(safebuffers) void FUN_180239dd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  xmm6 = xmm3;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  xmm7 = xmm2;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm7);
  _mm_store_ss(MF((rax + 0x64)), xmm6);
  if ((cf | zf)) goto L_180239e11;
L_180239e03:;
  xmm7 = _mm_add_ss(xmm7, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180239e03;
  _mm_store_ss(MF((rax + 0x60)), xmm7);
L_180239e11:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180239e2e;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
L_180239e20:;
  xmm6 = _mm_add_ss(xmm6, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180239e20;
  _mm_store_ss(MF((rax + 0x64)), xmm6);
L_180239e2e:;
  xmm0 = _mm_load_ss(MF((rax + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180239e4e;
L_180239e40:;
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180239e40;
  _mm_store_ss(MF((rax + 0x64)), xmm0);
L_180239e4e:;
  xmm0 = _mm_load_ss(MF((rax + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180239e61;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rax + 0x64)), xmm0);
L_180239e61:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_180239dd0)

// FUNCTION: MAIN 0x18023a340
extern "C" __declspec(safebuffers) void FUN_18023a340_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = (s64)(s32)(u32)rdx;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023a425;
  { u32 a_ = (u32)rdi, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18023a425;
  rdx = ((u64)&__ImageBase);
  rax = (u32)(M32((rdx + rdi * 4 + 0x23a434 + ((u64)ext::DAT_18023a434 - (u64)&__ImageBase - 0x23a434))));
  rax = rax + rdx;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x23a37d: goto L_18023a37d; case 0x23a397: goto L_18023a397; case 0x23a3b1: goto L_18023a3b1; case 0x23a3cb: goto L_18023a3cb; case 0x23a3e5: goto L_18023a3e5; case 0x23a405: goto L_18023a405; case 0x23a425: goto L_18023a425; default: LIFT_TRAP(); return; }
L_18023a37d:;
  rax = rcx;
  rcx = (rcx + rcx * 2);
  rax = (u32)(M8((rdx + rcx * 8 + 0x79e5ad + ((u64)ext::DAT_18079e5ad - (u64)&__ImageBase - 0x79e5ad))));
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18023a397:;
  rax = rcx;
  rcx = (rcx + rcx * 2);
  rax = (u32)(M8((rdx + rcx * 8 + 0x79e5af + ((u64)ext::DAT_18079e5af - (u64)&__ImageBase - 0x79e5af))));
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18023a3b1:;
  rax = rcx;
  rcx = (rcx + rcx * 2);
  rax = (u32)(M8((rdx + rcx * 8 + 0x79e5ae + ((u64)ext::DAT_18079e5ae - (u64)&__ImageBase - 0x79e5ae))));
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18023a3cb:;
  rax = rcx;
  rcx = (rcx + rcx * 2);
  rax = (u32)(M8((rdx + rcx * 8 + 0x79e5b0 + ((u64)ext::DAT_18079e5b0 - (u64)&__ImageBase - 0x79e5b0))));
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18023a3e5:;
  xmm0 = _mm_load_ss(MF((rbx + 0x10e4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rax = (u64)_mm_cvttss_si64(xmm0);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18023a405:;
  xmm0 = _mm_load_ss(MF((rbx + 0x10e0)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rax = (u64)_mm_cvttss_si64(xmm0);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18023a425:;
  rax = (rax & ~0xffull) | (u8)((u8)0xau);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18023a340)

// FUNCTION: MAIN 0x18023a530
extern "C" __declspec(safebuffers) void FUN_18023a530_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = (s64)(s32)(u32)rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023a460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023a59d;
  { u32 a_ = (u32)rbx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18023a59d;
  rdx = ((u64)&__ImageBase);
  rax = (u32)(M32((rdx + rbx * 4 + 0x23a5a8 + ((u64)ext::DAT_18023a5a8 - (u64)&__ImageBase - 0x23a5a8))));
  rax = rax + rdx;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x23a55e: goto L_18023a55e; case 0x23a573: goto L_18023a573; case 0x23a588: goto L_18023a588; case 0x23a59d: goto L_18023a59d; default: LIFT_TRAP(); return; }
L_18023a55e:;
  rax = rcx;
  rcx = (rcx + rcx * 2);
  rax = (u32)(M8((rdx + rcx * 8 + 0x79e5b1 + ((u64)ext::DAT_18079e5b1 - (u64)&__ImageBase - 0x79e5b1))));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18023a573:;
  rax = rcx;
  rcx = (rcx + rcx * 2);
  rax = (u32)(M8((rdx + rcx * 8 + 0x79e5b2 + ((u64)ext::DAT_18079e5b2 - (u64)&__ImageBase - 0x79e5b2))));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18023a588:;
  rax = rcx;
  rcx = (rcx + rcx * 2);
  rax = (u32)(M8((rdx + rcx * 8 + 0x79e5b3 + ((u64)ext::DAT_18079e5b3 - (u64)&__ImageBase - 0x79e5b3))));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18023a59d:;
  rax = (rax & ~0xffull) | (u8)((u8)0xau);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18023a530)

// FUNCTION: MAIN 0x18023a620
extern "C" __declspec(safebuffers) void FUN_18023a620_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023a638;
L_18023a631:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_18023a638:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a8));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023a631;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f1d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_18023a620)

// FUNCTION: MAIN 0x18023aba0
extern "C" __declspec(safebuffers) void FUN_18023aba0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023abc0;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180167fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023abc0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023abc0;
  { u16 a_ = M16((u64)ext::DAT_1809c2182), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_18023abee;
  M32((u64)ext::DAT_1809c2182) = (u32)((u32)0x10000u);
L_18023abee:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_18023aba0)

// FUNCTION: MAIN 0x18023ac70
extern "C" __declspec(safebuffers) void FUN_18023ac70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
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
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rdi = (rcx + 0x8);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  xmm7 = xmm3;
  rsi = r8;
  r15 = (u32)((u32)rdx);
  xmm6 = xmm3;
  rbp = (u32)((r14 + 0x20));
L_18023acb0:;
  rbx = M64((rdi));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023ad56;
  { u8 a_ = M8((rbx + 0xe72)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023ad56;
  { u64 a_ = rbx, b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023ad56;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023ad56;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023acfb;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023acfb;
  { u64 a_ = M64((rbx + 0x11b8)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023ad56;
L_18023acfb:;
  rcx = M64((rbx + 0x11c0));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023ad56;
  { u64 v_ = LIFT_CALL(ext::FUN_180259af0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023ad56;
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x20);
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x28)));
  xmm1 = _mm_load_ss(MF((rsp + 0x20)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18023ad56;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18023ad56;
  r14 = rbx;
  xmm6 = xmm0;
L_18023ad56:;
  rdi = rdi + (u64)0x8ull;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_18023acb0;
  rbx = M64((rsp + 0x70));
  rax = r14;
  rbp = M64((rsp + 0x78));
  rsi = M64((rsp + 0x80));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18023ac70)

// FUNCTION: MAIN 0x18023adb0
extern "C" __declspec(safebuffers) void FUN_18023adb0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (rcx + 0x108);
  rdx = (u32)((u32)0x20u);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_18023add0:;
  M64((rax - 0x100)) = (u64)(rbx);
  M64((rax)) = (u64)(rbx);
  rax = (rax + 0x8);
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_18023add0;
  M16((rcx)) = (u16)((u16)rbx);
  M32((rcx + 0x232)) = (u32)((u32)rbx);
  M64((rcx + 0x208)) = (u64)(rbx);
  M32((rcx + 0x220)) = (u32)((u32)rbx);
  M64((rcx + 0x210)) = (u64)(rbx);
  M32((rcx + 0x218)) = (u32)((u32)rbx);
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023ae20;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180167fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023ae20:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023ae20;
  { u16 a_ = M16((u64)ext::DAT_1809c2182), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_18023ae4d;
  M32((u64)ext::DAT_1809c2182) = (u32)((u32)0x10000u);
L_18023ae4d:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18023adb0)

// FUNCTION: MAIN 0x18023b710
extern "C" __declspec(safebuffers) void FUN_18023b710_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = M64((rcx + 0x208));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023b71d;
  LIFT_RET
L_18023b71d:;
  rax = (u32)(M32((rax + 0x24)));
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
}
LIFT_STUB(FUN_18023b710)

// FUNCTION: MAIN 0x18023b730
extern "C" __declspec(safebuffers) void FUN_18023b730_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = M64((rcx + 0x208));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023b73d;
  LIFT_RET
L_18023b73d:;
  rax = (u32)(M32((rax + 0x24)));
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)(~(u8)rax);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  LIFT_RET
}
LIFT_STUB(FUN_18023b730)

// FUNCTION: MAIN 0x18023b790
extern "C" __declspec(safebuffers) void FUN_18023b790_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rbp);
  M64((rax + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  rsi = (u32)((u32)rcx);
  rdi = (u32)((u32)r9);
  rcx = (rax - 0x18);
  rbx = r8;
  rbp = rdx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023b7d2;
  M64((rsp + 0x80)) = (u64)(rbx);
  M32((rsp + 0x88)) = (u32)((u32)rbx);
  goto L_18023b7e3;
L_18023b7d2:;
  rdx = rbx;
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023b7e3:;
  xmm0 = _mm_load_ss(MF((rsp + 0xe8)));
  r8 = (rsp + 0x80);
  xmm1 = _mm_load_ss(MF((rsp + 0xe0)));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rsp + 0x70)) = (u64)(rbx);
  rax = (u32)((u32)0x3e8u);
  M32((rsp + 0x68)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rdi);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  rdx = rbp;
  M8((rsp + 0x58)) = (u8)((u8)rbx);
  rcx = (u32)((u32)rsi);
  M8((rsp + 0x50)) = (u8)((u8)rbx);
  M8((rsp + 0x48)) = (u8)((u8)rbx);
  M8((rsp + 0x40)) = (u8)((u8)rbx);
  M8((rsp + 0x38)) = (u8)((u8)rbx);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0xd8)));
  _mm_store_ss(MF((rsp + 0x28)), xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023b933;
  rcx = (u32)(M8((rsp + 0xc0)));
  rdx = (u32)((u32)rsi);
  rbp = M64((rsp + 0xc8));
  M8((rax + 0x1146)) = (u8)((u8)rcx);
  rcx = (u64)ext::DAT_1809a7bf0;
  M64((rsp + 0xa0)) = (u64)(r14);
  r14 = (u32)(M8((rsp + 0xd0)));
  M64((rax + 0x1098)) = (u64)(rbp);
  M8((rax + 0x10a0)) = (u8)((u8)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044bb50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rbp, b_ = rbp; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023b8ea;
  rdx = (u32)((s32)(s8)(u8)r14);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18023e130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((rdi + 0xe44))));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_mul_ss(xmm1, xmm0);
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  M32((rdi + 0xe44)) = (u32)((u32)rax);
  M32((rdi + 0x1020)) = (u32)((u32)rax);
L_18023b8ea:;
  r14 = M64((rsp + 0xa0));
  { u32 a_ = (u32)rsi, b_ = (u32)0x206u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023b904;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802597c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18023b930;
L_18023b904:;
  rcx = (u64)ext::DAT_1809c1f58;
  rax = rcx;
L_18023b910:;
  { u64 a_ = M64((rax)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023b923;
  rbx = (u32)((u32)rbx + 1);
  rax = rax + (u64)0x8ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18023b910;
  goto L_18023b930;
L_18023b923:;
  rax = (u32)((u32)rbx);
  M64((rcx + rax * 8)) = (u64)(rdi);
  M16((u64)ext::DAT_1809c1f50) = (u16)(M16((u64)ext::DAT_1809c1f50) + 1);
L_18023b930:;
  rax = rdi;
L_18023b933:;
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x18));
  rbp = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18023b790)

// FUNCTION: MAIN 0x18023b9f0
extern "C" __declspec(safebuffers) void FUN_18023b9f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = rcx;
  rcx = (u32)(M8((rcx + 0x88)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18023bb5f;
  r8 = ((u64)&__ImageBase);
  M64((rsp + 0x30)) = (u64)(rbx);
  rdx = (u32)(M32((r8 + rcx * 4 + 0x23bb68 + ((u64)ext::DAT_18023bb68 - (u64)&__ImageBase - 0x23bb68))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x23ba22: goto L_18023ba22; case 0x23ba63: goto L_18023ba63; case 0x23ba75: goto L_18023ba75; case 0x23bb02: goto L_18023bb02; case 0x23bb15: goto L_18023bb15; case 0x23bb37: goto L_18023bb37; case 0x23bb5a: goto L_18023bb5a; default: LIFT_TRAP(); return; }
L_18023ba22:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a4));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023bb5a;
  rbx = M64((rdi));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023bb5a;
L_18023ba40:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023d700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbx + 0x8));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023ba40;
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18023bb90, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18023ba63:;
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801886a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x88)) = (u8)(M8((rdi + 0x88)) + 1);
L_18023ba75:;
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_180188ee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023bb5a;
  rcx = M64((u64)ext::DAT_1809c6c18);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023bae5;
  rax = M64((rcx + 0x8));
  rax = rax - M64((rcx));
  { u64 a_ = rax; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023bae5;
  rbx = M64((rcx));
  { u64 a_ = rbx, b_ = M64((rcx + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023bae5;
L_18023bab0:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_180189170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023bad4;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x68)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023bad4:;
  rax = M64((u64)ext::DAT_1809c6c18);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023bab0;
L_18023bae5:;
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_180188940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x88)) = (u8)(M8((rdi + 0x88)) + 1);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18023bb02:;
  rbx = M64((rsp + 0x30));
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M8((rdi + 0x88)) = (u8)((u8)rcx);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18023bb15:;
  rbx = M64((rdi));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023bb31;
L_18023bb20:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18023eb70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbx + 0x8));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023bb20;
L_18023bb31:;
  M8((rdi + 0x88)) = (u8)(M8((rdi + 0x88)) + 1);
L_18023bb37:;
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_180189000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023bb5a;
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801887d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x88)) = (u8)((u8)0x1u);
L_18023bb5a:;
  rbx = M64((rsp + 0x30));
L_18023bb5f:;
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18023b9f0)

// FUNCTION: MAIN 0x18023bb90
extern "C" __declspec(safebuffers) void FUN_18023bb90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x98ull;
  rdi = M64((rcx));
  rbx = rcx;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023c0b0;
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rax + 0x20)) = (u64)(r12);
  r12 = (rcx + 0x48);
  M64((rax - 0x18)) = (u64)(r13);
  rbp = (u32)((u32)rsi);
  M64((rax - 0x20)) = (u64)(r14);
  r14 = (u32)((u32)rsi);
  M64((rax - 0x28)) = (u64)(r15);
  r15 = (rcx + 0x8);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  _mm_storeu_ps(MF((rax - 0x78)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  _mm_storeu_ps(MF((rsp + 0x20)), xmm11);
  xmm8 = xmm10;
  M64((r12)) = (u64)(rsi);
  xmm11 = xmm10;
  M64((r15)) = (u64)(rsi);
  xmm7 = xmm10;
  M64((rcx + 0x58)) = (u64)(rsi);
  M64((rcx + 0x18)) = (u64)(rsi);
  M64((rcx + 0x68)) = (u64)(rsi);
  M64((rcx + 0x28)) = (u64)(rsi);
  M64((rcx + 0x78)) = (u64)(rsi);
  M64((rcx + 0x38)) = (u64)(rsi);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023bedb;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  xmm9 = _mm_xor_ps(xmm9, xmm9);
L_18023bc30:;
  xmm6 = _mm_load_ss(MF((rdi + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm9)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18023bec3;
  rax = (u32)(M32((rdi + 0x24)));
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023bd85;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023e6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023bd85;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18023bc69;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18023bc6d;
L_18023bc69:;
  xmm10 = xmm6;
L_18023bc6d:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  { u32 a_ = (u32)r14, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023bcfd;
  { u64 a_ = M64((r15)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023bc8b;
  _mm_store_ss(MF((rbx + 0x10)), xmm6);
  r14 = (u32)((u32)r14 + 1);
  M64((r15)) = (u64)(rdi);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_18023bc8b:;
  xmm0 = _mm_load_ss(MF((rbx + 0x10)));
  xmm0 = _mm_max_ss(xmm0, xmm9);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023bcad;
  { u64 a_ = M64((rbx + 0x18)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023bcad;
  _mm_store_ss(MF((rbx + 0x20)), xmm6);
  r14 = (u32)((u32)r14 + 1);
  M64((rbx + 0x18)) = (u64)(rdi);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_18023bcad:;
  xmm1 = _mm_load_ss(MF((rbx + 0x20)));
  xmm1 = _mm_max_ss(xmm1, xmm0);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023bcce;
  { u64 a_ = M64((rbx + 0x28)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023bcce;
  _mm_store_ss(MF((rbx + 0x30)), xmm6);
  r14 = (u32)((u32)r14 + 1);
  M64((rbx + 0x28)) = (u64)(rdi);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_18023bcce:;
  xmm0 = _mm_load_ss(MF((rbx + 0x30)));
  xmm0 = _mm_max_ss(xmm0, xmm1);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023bced;
  { u64 a_ = M64((rbx + 0x38)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023bced;
  _mm_store_ss(MF((rbx + 0x40)), xmm6);
  r14 = (u32)((u32)r14 + 1);
  M64((rbx + 0x38)) = (u64)(rdi);
L_18023bced:;
  xmm8 = _mm_load_ss(MF((rbx + 0x40)));
  xmm8 = _mm_max_ss(xmm8, xmm0);
  goto L_18023bd85;
L_18023bcfd:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18023bd85;
  xmm0 = _mm_load_ss(MF((rbx + 0x10)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18023bd1c;
  if (!zf) goto L_18023bd1c;
  _mm_store_ss(MF((rbx + 0x10)), xmm6);
  M64((r15)) = (u64)(rdi);
L_18023bd1c:;
  xmm0 = _mm_load_ss(MF((rbx + 0x20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rbx + 0x10)));
  xmm1 = _mm_max_ss(xmm1, xmm9);
  if (pf) goto L_18023bd3c;
  if (!zf) goto L_18023bd3c;
  _mm_store_ss(MF((rbx + 0x20)), xmm6);
  M64((rbx + 0x18)) = (u64)(rdi);
L_18023bd3c:;
  xmm0 = _mm_load_ss(MF((rbx + 0x30)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  xmm2 = _mm_load_ss(MF((rbx + 0x20)));
  xmm2 = _mm_max_ss(xmm2, xmm1);
  if (pf) goto L_18023bd5b;
  if (!zf) goto L_18023bd5b;
  _mm_store_ss(MF((rbx + 0x30)), xmm6);
  M64((rbx + 0x28)) = (u64)(rdi);
L_18023bd5b:;
  xmm0 = _mm_load_ss(MF((rbx + 0x40)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rbx + 0x30)));
  xmm1 = _mm_max_ss(xmm1, xmm2);
  if (pf) goto L_18023bd7a;
  if (!zf) goto L_18023bd7a;
  _mm_store_ss(MF((rbx + 0x40)), xmm6);
  M64((rbx + 0x38)) = (u64)(rdi);
L_18023bd7a:;
  xmm8 = _mm_load_ss(MF((rbx + 0x40)));
  xmm8 = _mm_max_ss(xmm8, xmm1);
L_18023bd85:;
  rax = (u32)(M32((rdi + 0x24)));
  { u32 a_ = (u32)rax; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023bec3;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18023e6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023bec3;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18023bdaf;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm11), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18023bdb3;
L_18023bdaf:;
  xmm11 = xmm6;
L_18023bdb3:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  { u32 a_ = (u32)rbp, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023be40;
  { u64 a_ = M64((r12)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023bdd1;
  _mm_store_ss(MF((rbx + 0x50)), xmm6);
  rbp = (u32)((u32)rbp + 1);
  M64((r12)) = (u64)(rdi);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_18023bdd1:;
  xmm0 = _mm_load_ss(MF((rbx + 0x50)));
  xmm0 = _mm_max_ss(xmm0, xmm9);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023bdf2;
  { u64 a_ = M64((rbx + 0x58)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023bdf2;
  _mm_store_ss(MF((rbx + 0x60)), xmm6);
  rbp = (u32)((u32)rbp + 1);
  M64((rbx + 0x58)) = (u64)(rdi);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_18023bdf2:;
  xmm1 = _mm_load_ss(MF((rbx + 0x60)));
  xmm1 = _mm_max_ss(xmm1, xmm0);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023be12;
  { u64 a_ = M64((rbx + 0x68)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023be12;
  _mm_store_ss(MF((rbx + 0x70)), xmm6);
  rbp = (u32)((u32)rbp + 1);
  M64((rbx + 0x68)) = (u64)(rdi);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_18023be12:;
  xmm0 = _mm_load_ss(MF((rbx + 0x70)));
  xmm0 = _mm_max_ss(xmm0, xmm1);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023be33;
  { u64 a_ = M64((rbx + 0x78)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023be33;
  _mm_store_ss(MF((rbx + 0x80)), xmm6);
  rbp = (u32)((u32)rbp + 1);
  M64((rbx + 0x78)) = (u64)(rdi);
L_18023be33:;
  xmm7 = _mm_load_ss(MF((rbx + 0x80)));
  goto L_18023bebf;
L_18023be40:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18023bec3;
  xmm0 = _mm_load_ss(MF((rbx + 0x50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18023be61;
  if (!zf) goto L_18023be61;
  _mm_store_ss(MF((rbx + 0x50)), xmm6);
  xmm0 = xmm6;
  M64((r12)) = (u64)(rdi);
L_18023be61:;
  xmm1 = _mm_load_ss(MF((rbx + 0x60)));
  xmm0 = _mm_max_ss(xmm0, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18023be7e;
  if (!zf) goto L_18023be7e;
  _mm_store_ss(MF((rbx + 0x60)), xmm6);
  xmm1 = xmm6;
  M64((rbx + 0x58)) = (u64)(rdi);
L_18023be7e:;
  xmm1 = _mm_max_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x70)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18023be9a;
  if (!zf) goto L_18023be9a;
  _mm_store_ss(MF((rbx + 0x70)), xmm6);
  xmm0 = xmm6;
  M64((rbx + 0x68)) = (u64)(rdi);
L_18023be9a:;
  xmm0 = _mm_max_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rbx + 0x80)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18023bebc;
  if (!zf) goto L_18023bebc;
  _mm_store_ss(MF((rbx + 0x80)), xmm6);
  xmm1 = xmm6;
  M64((rbx + 0x78)) = (u64)(rdi);
L_18023bebc:;
  xmm7 = xmm1;
L_18023bebf:;
  xmm7 = _mm_max_ss(xmm7, xmm0);
L_18023bec3:;
  rdi = M64((rdi + 0x8));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023bc30;
  xmm9 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
L_18023bedb:;
  xmm11 = _mm_loadu_ps(MF((rsp + 0x20)));
  r13 = (u64)ext::DAT_1809c1e40;
  xmm10 = _mm_loadu_ps(MF((rsp + 0x30)));
  rdi = rsi;
  xmm8 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  M32((rsp + 0xb0)) = (u32)((u32)rsi);
L_18023bf10:;
  rcx = M64((r13 + rdi * 8 + 0x60));
  r14 = (u32)((u32)0x4u);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023bfc1;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e5df0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023bf57;
  rcx = rsi;
  rdx = r15;
L_18023bf34:;
  { u64 a_ = rax, b_ = M64((rdx)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023bf47;
  rcx = rcx + 1;
  rdx = rdx + (u64)0x10ull;
  { u64 a_ = rcx, b_ = r14; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18023bf34;
  goto L_18023bf57;
L_18023bf47:;
  rcx = rcx + rcx;
  M8((rsp + rdi + 0xb0)) = (u8)((u8)0x1u);
  M64((rbx + rcx * 8 + 0x8)) = (u64)(rsi);
L_18023bf57:;
  rdi = rdi + 1;
  { u64 a_ = rdi, b_ = r14; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18023bf10;
  rbp = r14;
L_18023bf62:;
  rdx = M64((r15));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023bf96;
  rdi = rsi;
L_18023bf70:;
  { u8 a_ = M8((rsp + rdi + 0xb0)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023bf84;
  rdi = rdi + 1;
  { u64 a_ = rdi, b_ = r14; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18023bf70;
  goto L_18023bf96;
L_18023bf84:;
  rcx = M64((r13 + rdi * 8 + 0x60));
  { u64 v_ = LIFT_CALL(ext::FUN_1802e5fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + rdi + 0xb0)) = (u8)((u8)0x1u);
L_18023bf96:;
  r15 = r15 + (u64)0x10ull;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_18023bf62;
  rdi = rsi;
L_18023bfa3:;
  { u8 a_ = M8((rsp + rdi + 0xb0)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023bfb9;
  rcx = M64((r13 + rdi * 8 + 0x60));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802e5fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023bfb9:;
  rdi = rdi + 1;
  { u64 a_ = rdi, b_ = r14; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18023bfa3;
L_18023bfc1:;
  r15 = M64((rsp + 0x80));
  rdi = rsi;
  rbp = M64((rsp + 0xb8));
  M32((rsp + 0xb0)) = (u32)((u32)rsi);
L_18023bfe0:;
  rcx = M64((r13 + rdi * 8 + 0x40));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023c090;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e45e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023c023;
  rcx = rsi;
  rdx = r12;
L_18023c000:;
  { u64 a_ = rax, b_ = M64((rdx)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023c013;
  rcx = rcx + 1;
  rdx = rdx + (u64)0x10ull;
  { u64 a_ = rcx, b_ = r14; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18023c000;
  goto L_18023c023;
L_18023c013:;
  rcx = rcx + rcx;
  M8((rsp + rdi + 0xb0)) = (u8)((u8)0x1u);
  M64((rbx + rcx * 8 + 0x48)) = (u64)(rsi);
L_18023c023:;
  rdi = rdi + 1;
  { u64 a_ = rdi, b_ = r14; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18023bfe0;
L_18023c030:;
  rdx = M64((r12));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023c067;
  rbx = rsi;
L_18023c040:;
  { u8 a_ = M8((rsp + rbx + 0xb0)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023c055;
  rbx = rbx + 1;
  { u64 a_ = rbx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18023c040;
  goto L_18023c067;
L_18023c055:;
  rcx = M64((r13 + rbx * 8 + 0x40));
  { u64 v_ = LIFT_CALL(ext::FUN_1802e4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + rbx + 0xb0)) = (u8)((u8)0x1u);
L_18023c067:;
  r12 = r12 + (u64)0x10ull;
  { u64 a_ = r14, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r14 = r_; }
  if (!zf) goto L_18023c030;
L_18023c071:;
  { u8 a_ = M8((rsp + rsi + 0xb0)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023c087;
  rcx = M64((r13 + rsi * 8 + 0x40));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802e4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023c087:;
  rsi = rsi + 1;
  { u64 a_ = rsi, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18023c071;
L_18023c090:;
  r13 = M64((rsp + 0x90));
  r12 = M64((rsp + 0xc8));
  rsi = M64((rsp + 0xc0));
  r14 = M64((rsp + 0x88));
L_18023c0b0:;
  rsp = rsp + (u64)0x98ull;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18023bb90)

// FUNCTION: MAIN 0x18023c0d0
extern "C" __declspec(safebuffers) void FUN_18023c0d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M8((rcx + 0x88)) = (u8)((u8)0x0u);
L_18023c0e0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023c0e0;
  LIFT_RET
}
LIFT_STUB(FUN_18023c0d0)

// FUNCTION: MAIN 0x18023c1c0
extern "C" __declspec(safebuffers) void FUN_18023c1c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
L_18023c1c2:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1bu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023c1c2;
  { u8 a_ = M8((rcx + 0x88)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023c1f0;
  M8((rcx + 0x88)) = (u8)((u8)0x2u);
L_18023c1f0:;
  LIFT_RET
}
LIFT_STUB(FUN_18023c1c0)

// FUNCTION: MAIN 0x18023c220
extern "C" __declspec(safebuffers) void FUN_18023c220_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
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
  r14 = rcx;
  r15 = (u64)ext::DAT_18079f4b0;
  rbp = (u32)((u32)0x4u);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
L_18023c250:;
  rdx = M64((r14));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023c2b8;
  rax = (s64)(s32)(u32)rsi;
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s8)M8((rdx + rcx * 8 + 0x20)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023c2b8;
  rdi = (u32)(M32((rdx + rcx * 8 + 0x18)));
  rax = r15;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
L_18023c271:;
  { u32 a_ = (u32)rdi, b_ = M32((rax)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023c290;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0x10ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4bu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18023c271;
  rdx = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801885b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18023c2b8;
L_18023c290:;
  rax = (u32)((u32)rcx);
  rax = rax + rax;
  rbx = M64((r15 + rax * 8 + 0x8));
L_18023c2a0:;
  rdx = (u32)(M32((rbx)));
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801885b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx)));
  rbx = (rbx + 0x4);
  { u32 a_ = (u32)rax, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023c2a0;
L_18023c2b8:;
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rbp, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rbp = (u32)(r_); }
  if (!zf) goto L_18023c250;
  rax = (u32)(M32((u64)ext::DAT_180b661d4));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023c2f8;
L_18023c2d0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023c2d0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_1804939b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023c2f8:;
  rcx = (u64)ext::DAT_1809c1e40;
  { u64 v_ = LIFT_CALL(ext::FUN_180210710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r14 + 0x3c)) = (u8)((u8)0x1u);
L_18023c310:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023c310;
  rcx = M64((u64)ext::DAT_1809c6da8);
  rax = M64((rcx));
  { u64 a_ = rax, b_ = M64((rcx + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023c380;
L_18023c340:;
  r9 = M64((rax));
  rdx = M64((r9 + 0xed8));
  r8 = (u32)(M8((rdx + 0x8)));
  { u8 a_ = (u8)r8; u8 c_ = 2; u8 r_ = (u8)(a_ >> c_); r8 = (r8 & ~0xffull) | (u8)(r_); }
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023c36b;
  M32((r9 + 0xd40)) = (u32)(M32((r9 + 0xd40)) & (u32)0xffffbfffu);
  rcx = M64((u64)ext::DAT_1809c6da8);
L_18023c36b:;
  rax = rax + (u64)0x8ull;
  { u64 a_ = rax, b_ = M64((rcx + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023c340;
L_18023c380:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023c380;
L_18023c3a0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023c3a0;
  rbx = M64((rsp + 0x40));
  rbp = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  M8((u64)ext::DAT_1809c2220) = (u8)((u8)0x0u);
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18023c220)

// FUNCTION: MAIN 0x18023c420
extern "C" __declspec(safebuffers) void FUN_18023c420_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0xe0ull;
  rax = (s64)(s32)M32((rcx + 0x18));
  r14 = rcx;
  M32((rcx + 0x44)) = (u32)((u32)0xbf800000u);
  { u32 a_ = (u32)rax, b_ = (u32)0x17u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18023d497;
  M64((r11 + 0x8)) = (u64)(rbx);
  M64((r11 + 0x10)) = (u64)(rbp);
  M64((r11 + 0x18)) = (u64)(rsi);
  M64((r11 - 0x10)) = (u64)(rdi);
  rdi = ((u64)&__ImageBase);
  M64((r11 - 0x18)) = (u64)(r12);
  _mm_storeu_ps(MF((r11 - 0x38)), xmm6);
  rax = (u32)(M32((rdi + rax * 4 + 0x23d4a4 + ((u64)ext::DAT_18023d4a4 - (u64)&__ImageBase - 0x23d4a4))));
  rax = rax + rdi;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x23c46f: goto L_18023c46f; case 0x23c499: goto L_18023c499; case 0x23c958: goto L_18023c958; case 0x23c9c5: goto L_18023c9c5; case 0x23ca63: goto L_18023ca63; case 0x23ca94: goto L_18023ca94; case 0x23cb02: goto L_18023cb02; case 0x23cb55: goto L_18023cb55; case 0x23d016: goto L_18023d016; case 0x23d09e: goto L_18023d09e; case 0x23d0d7: goto L_18023d0d7; case 0x23d1cb: goto L_18023d1cb; case 0x23d1f6: goto L_18023d1f6; case 0x23d28d: goto L_18023d28d; case 0x23d2c1: goto L_18023d2c1; case 0x23d2e0: goto L_18023d2e0; case 0x23d3a4: goto L_18023d3a4; case 0x23d440: goto L_18023d440; case 0x23d467: goto L_18023d467; default: LIFT_TRAP(); return; }
L_18023c46f:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023c48c;
  M8((rcx + 0x3c)) = (u8)((u8)0x0u);
  rcx = (u64)ext::DAT_1809c1e40;
  { u64 v_ = LIFT_CALL(ext::FUN_180210710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023c48c:;
  M32((r14 + 0x18)) = (u32)((u32)0x2u);
  goto L_18023d467;
L_18023c499:;
  rdx = (u32)(M32((rcx + 0x24)));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023c4b1;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18023d620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18023d467;
L_18023c4b1:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 22; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023d467;
  { u32 a_ = (u32)rdx; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023d467;
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023d467;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a4));
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023d467;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023d467;
  rcx = M64((r14));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)((s32)(s16)M16((rcx + 0x8)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x6)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x4)));
  rcx = (rsp + 0x30);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18023e6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023d467;
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023c5d3;
  rdx = (u32)(M32((r14 + 0x24)));
  { u32 a_ = (u32)rdx, b_ = (u32)0xc30u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023c5d3;
  rcx = M64((r14));
  rax = (u32)(M8((rcx + 0xb)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (s64)(s8)M8((rcx + 0x78));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = _mm_load_ss(MF((rdi + rax * 4 + 0x67e900 + ((u64)ext::DAT_18067e900 - (u64)&__ImageBase - 0x67e900))));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18023c593;
  xmm2 = xmm0;
L_18023c593:;
  { u32 a_ = (u32)rdx; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023c5a5;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  goto L_18023c5ad;
L_18023c5a5:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
L_18023c5ad:;
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_1804938c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023d467;
  M32((r14 + 0x18)) = (u32)((u32)0x11u);
  goto L_18023d467;
L_18023c5d3:;
  rdx = (u32)(M32((r14 + 0x24)));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023c751;
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_1804935a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14));
  _mm_store_ss(MF((r14 + 0x44)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)((s32)(s16)M16((rcx + 0x8)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x6)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x4)));
  rcx = (rsp + 0x50);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r14 + 0x48)));
  rdx = (rsp + 0x50);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  rcx = (u64)ext::DAT_180b65f60;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804938c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023d467;
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u32)((u32)0x113u);
  rsi = (rsi & ~0xffull) | (u8)((u8)0x1u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023c687;
  rcx = (u32)((u32)0x11au);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)rcx);
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18023c6e6;
L_18023c687:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023c6e6;
L_18023c697:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x30du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023c6cc;
  rdi = M64((rbx));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802e45e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023c6cc;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023c6c9;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023c6cc;
L_18023c6c9:;
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi ^ (u8)rsi);
L_18023c6cc:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023c697;
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023d467;
L_18023c6e6:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)((r9 + 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023c708:;
  r12 = (u32)((u32)r12 ^ (u32)r12);
  M64((u64)ext::DAT_1809c2228) = (u64)(r12);
  M8((u64)ext::DAT_1809c2222) = (u8)((u8)r12);
  rax = (u32)(M32((r14 + 0x24)));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023c8da;
  rcx = (u32)(M32((r14 + 0x4c)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18023c86a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18023c863;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023c874;
  rcx = (u32)((u32)0x100052u);
  goto L_18023c86f;
L_18023c751:;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023c7e6;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023c7aa;
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_1804935a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x48)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((r14 + 0x44)), xmm0);
  if ((cf | zf)) goto L_18023d467;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18023d467;
  goto L_18023c6e6;
L_18023c7aa:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x568)), b_ = (u32)0x100000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023c7d9;
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_1804935a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((r14 + 0x44)), xmm0);
  goto L_18023d467;
L_18023c7d9:;
  M32((r14 + 0x48)) = (u32)((u32)0xbf800000u);
  goto L_18023d467;
L_18023c7e6:;
  rax = M64((r14));
  { u32 a_ = (u32)rdx; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rcx = (u32)(M8((rax + 0xb)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023c816;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  goto L_18023c81e;
L_18023c816:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
L_18023c81e:;
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_1804938c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023d467;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14));
  rcx = (s64)(s8)M8((rax + 0x79));
  xmm1 = _mm_load_ss(MF((rdi + rcx * 4 + 0x67e8d8 + ((u64)ext::DAT_18067e8d8 - (u64)&__ImageBase - 0x67e8d8))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_18023c708;
  M32((r14 + 0x18)) = (u32)((u32)0x14u);
  goto L_18023d467;
L_18023c863:;
  rcx = (u32)((u32)0xf000bu);
  goto L_18023c86f;
L_18023c86a:;
  rcx = (u32)((u32)0x8003au);
L_18023c86f:;
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023c874:;
  { u32 a_ = M32((r14 + 0x24)), b_ = (u32)0x800100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023c8cd;
  rax = M64((r14));
  r10 = (u32)((u32)0x80000000u);
  r9 = M64((u64)ext::DAT_180b321c0);
  rdx = (u32)(M8((rax + 0x10)));
  rcx = (u32)((u32)rdx);
  r8 = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = r8; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u32 a_ = (u32)r10; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r10 = (u32)(r_); }
L_18023c8b0:;
  rdx = (u32)(M32((r9 + r8 * 4 + 0xb4)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)r10);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + r8 * 4 + 0xb4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023c8b0;
L_18023c8cd:;
  M32((r14 + 0x18)) = (u32)((u32)0xdu);
  goto L_18023d467;
L_18023c8da:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18023e9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((r14 + 0x24)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023c8f9;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x7u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  M32((r14 + 0x24)) = (u32)((u32)rcx);
L_18023c8f9:;
  rcx = (u32)((u32)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_18023c3e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_18023c3e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1e40;
  { u64 v_ = LIFT_CALL(ext::FUN_180210770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b661d4));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023c937;
  rcx = (u32)((u32)0x26u);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_1809c6a60) = (u32)((u32)r12);
L_18023c937:;
  M32((r14 + 0x24)) = (u32)(M32((r14 + 0x24)) | (u32)0x200000u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18023dae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r14 + 0x18)) = (u32)((u32)0x3u);
  M32((r14 + 0x40)) = (u32)((u32)r12);
  goto L_18023d467;
L_18023c958:;
  rsi = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_1809c1e40;
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180210580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023d467;
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801890b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023d467;
  rax = (u32)(M32((u64)ext::DAT_180b661d4));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rsi, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023c9b7;
  rcx = (u64)ext::DAT_1809c5250;
  { u64 v_ = LIFT_CALL(ext::FUN_1803132c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023d467;
  rdx = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_1804939b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023c9b7:;
  rdi = (u32)((u32)0x4u);
  M32((r14 + 0x18)) = (u32)((u32)rdi);
  goto L_18023d467;
L_18023c9c5:;
  rbp = (rbp & ~0xffull) | (u8)((u8)rbp ^ (u8)rbp);
  r12 = (u32)((u32)r12 ^ (u32)r12);
  M32((rcx + 0x28)) = (u32)((u32)r12);
  rbx = (u32)((u32)r12);
  rdi = (u32)((r12 + 0x4));
  rsi = (u32)((rdi - 0x3));
L_18023c9e0:;
  rdx = M64((r14));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023ca21;
  rax = (s64)(s32)(u32)rbx;
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s8)M8((rdx + rcx * 8 + 0x20)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023ca21;
  rdx = (u32)((u32)rbx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18023e8a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023ca10;
  M32((r14 + 0x28)) = (u32)(M32((r14 + 0x28)) + 1);
  rbp = (u32)((u8)rsi);
  goto L_18023ca21;
L_18023ca10:;
  rdx = (u32)((u32)rbx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18023d510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rbx);
  M32((r14 + rax * 4 + 0x2c)) = (u32)((u32)rsi);
L_18023ca21:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rdi = (u32)(r_); }
  if (!zf) goto L_18023c9e0;
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023ca4c;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18023c220, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18023e9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r14 + 0x18)) = (u32)((u32)0x15u);
  goto L_18023d467;
L_18023ca4c:;
  rax = (u32)(M32((r14 + 0x24)));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rsi, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r12 = (r12 & ~0xffull) | (u8)((u8)(!zf));
  r12 = (u32)((u32)r12 + (u32)0x5u);
  goto L_18023d463;
L_18023ca63:;
  rdx = (u32)((u32)0x36fu);
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_180189170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023ca87;
  rax = (u32)(M32((r14 + 0x24)));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023d467;
L_18023ca87:;
  M32((r14 + 0x18)) = (u32)((u32)0x6u);
  goto L_18023d467;
L_18023ca94:;
  M32((u64)ext::DAT_1809c1e78) = (u32)(M32((u64)ext::DAT_1809c1e78) | (u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18023e520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023caf5;
  M32((r14 + 0x18)) = (u32)((u32)0x7u);
  M8((u64)ext::DAT_1809c2221) = (u8)((u8)0x0u);
  rax = (u32)(M32((r14 + 0x24)));
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023cad3;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rcx = r14;
  M8((u64)ext::DAT_1809c2221) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18023dae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18023d467;
L_18023cad3:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14));
  rcx = (s64)(s8)M8((rax + 0x7a));
  xmm1 = _mm_load_ss(MF((rdi + rcx * 4 + 0x67e8d8 + ((u64)ext::DAT_18067e8d8 - (u64)&__ImageBase - 0x67e8d8))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  rax = (rax & ~0xffull) | (u8)((u8)(!cf));
  M8((u64)ext::DAT_1809c2221) = (u8)((u8)rax);
L_18023caf5:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18023dae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18023d467;
L_18023cb02:;
  { u64 v_ = LIFT_CALL(ext::FUN_18023e200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((r14 + 0x14)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023cb2d;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18023c220, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18023e9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r14 + 0x18)) = (u32)((u32)0x16u);
  goto L_18023d467;
L_18023cb2d:;
  rax = M64((r14));
  { u8 a_ = M8((rax + 0x7b)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023cb40;
  rcx = (u32)((u32)0x9u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023cb40:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18023dae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r14 + 0x18)) = (u32)((u32)0x8u);
  goto L_18023d467;
L_18023cb55:;
  rax = (u32)(M32((rcx + 0x10)));
  { u32 a_ = M32((rcx + 0x14)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023cd75;
  rcx = (u32)(M32((rcx + 0x24)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023cb7a;
  { u32 a_ = M32((u64)ext::DAT_180b65270), b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023d467;
L_18023cb7a:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  M32((r14 + 0x1c)) = (u32)((u32)0x3cu);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x10u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  M32((r14 + 0x24)) = (u32)((u32)rcx);
  M8((u64)ext::DAT_1809c2222) = (u8)((u8)0x1u);
  { u32 a_ = M32((r14 + 0x24)), b_ = (u32)0x800100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023cbed;
  rax = M64((r14));
  r10 = (u32)((u32)0x80000000u);
  r9 = M64((u64)ext::DAT_180b321c0);
  rdx = (u32)(M8((rax + 0x10)));
  rcx = (u32)((u32)rdx);
  r8 = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = r8; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u32 a_ = (u32)r10; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r10 = (u32)(r_); }
L_18023cbd0:;
  rdx = (u32)(M32((r9 + r8 * 4 + 0xb4)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)r10);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + r8 * 4 + 0xb4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023cbd0;
L_18023cbed:;
  r12 = (u32)((u32)r12 ^ (u32)r12);
  rbx = (u64)ext::DAT_1809c4730;
  rdi = (u32)((u32)r12);
  rsi = (u64)ext::DAT_1809c4740;
L_18023cc01:;
  { u32 a_ = M32((rbx)), b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023cc1c;
  rax = M64((r14));
  rcx = (u64)ext::DAT_1809a7bf0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)(M32((rdi + rax + 0x18)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023cc1c:;
  rbx = rbx + (u64)0x4ull;
  rdi = rdi + (u64)0x18ull;
  { u64 a_ = rbx, b_ = rsi; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18023cc01;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_18047f800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((u64)ext::DAT_180b664ca) = (u16)((u16)r12);
  rax = M64((r14));
  { u8 a_ = M8((rax + 0x7e)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_18023cd4a;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  _mm_storeu_ps(MF((rsp + 0x90)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_18067b6a4));
  _mm_storeu_ps(MF((rsp + 0x80)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
L_18023cc90:;
  rax = M64((r14));
  rcx = (rsp + 0x40);
  rbx = (u32)(M8((rax + 0x11)));
  rbx = (u32)((u32)rbx + (u32)0xa00u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14));
  rax = (u32)((s32)(s16)M16((rcx + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  rax = (u32)((s32)(s16)M16((rcx + 0x6)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  xmm1 = _mm_add_ss(xmm1, xmm9);
  rax = (u32)((s32)(s16)M16((rcx + 0x8)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  { u32 a_ = (u32)rbx, b_ = (u32)0xa00u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023cd1d;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  r8 = (rsp + 0x40);
  rcx = (u64)ext::DAT_180b66800;
  rdx = (u32)((u32)rbx);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18049f400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023cd1d:;
  rax = M64((r14));
  r12 = (u32)((u32)r12 + 1);
  rcx = (u32)((s32)(s8)M8((rax + 0x7e)));
  { u32 a_ = (u32)r12, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18023cc90;
  xmm9 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xa0)));
L_18023cd4a:;
  rax = (u32)(M32((r14 + 0x24)));
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023cd68;
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180404430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((u64)ext::DAT_1809c2220) = (u8)((u8)0x1u);
L_18023cd68:;
  M32((r14 + 0x18)) = (u32)((u32)0x9u);
  goto L_18023d467;
L_18023cd75:;
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi ^ (u8)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((r14));
  rcx = M64((rax + 0xa8));
  rax = (u32)((s32)(s16)M16((rbx + 0x8)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0x4)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rcx + 0x8))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx))));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xb)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (s64)(s8)M8((rbx + 0x78));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = _mm_load_ss(MF((rdi + rax * 4 + 0x67e900 + ((u64)ext::DAT_18067e900 - (u64)&__ImageBase - 0x67e900))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18023cde0;
  xmm1 = xmm2;
L_18023cde0:;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  rdx = (u32)(M32((r14 + 0x24)));
  rax = (u32)((u32)rdx);
  r8 = (u32)((u8)rsi);
  rsi = (u32)((u32)0x1u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r8 = (u32)(!(cf | zf) ? (u32)rsi : (u32)r8);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rsi, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023ce24;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rsi, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023ce24;
  rax = (u32)((u32)rdx);
  r8 = (u32)((u8)r8);
  { u32 a_ = (u32)rax; u8 c_ = 18; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rsi, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r8 = (u32)(!zf ? (u32)rsi : (u32)r8);
L_18023ce24:;
  r12 = (u32)((u32)r12 ^ (u32)r12);
  rax = (u32)((u8)r8);
  rcx = (u32)((u32)rdx);
  r9 = (u32)((u32)r12);
  rcx = (u32)((u32)rcx & (u32)0x84u);
  { u8 a_ = (u8)rcx, b_ = (u8)0x84u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r9 = (u32)(!zf ? (u32)rax : (u32)r9);
  { u32 a_ = (u32)rdx; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rsi, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023ce84;
  { u8 a_ = (u8)r9, b_ = (u8)r9; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023ce84;
  rax = (u32)(M8((rbx + 0x80)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023ce6a;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18023ef20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18023dae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18023d467;
L_18023ce6a:;
  { u8 a_ = (u8)rax, b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023ce77;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18023f070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023ce77:;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18023dae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18023d467;
L_18023ce84:;
  M64((rsp + 0xc8)) = (u64)(r13);
  rcx = (u64)ext::DAT_180b661e0;
  M64((rsp + 0xc0)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18047f800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1809c4490;
  rdi = (u32)((u32)0x4u);
L_18023ceb0:;
  r8 = (u32)((u32)0x14u);
L_18023ceb6:;
  rcx = M64((rdx));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023ced4;
  rax = (u32)(M32((rcx + 0xd40)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xfu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18023ced4;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xfu) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  M32((rcx + 0xd40)) = (u32)((u32)rax);
L_18023ced4:;
  rdx = rdx + (u64)0x8ull;
  { u64 a_ = r8, b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r8 = r_; }
  if (!zf) goto L_18023ceb6;
  { u64 a_ = rdi, b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_18023ceb0;
  rax = (u32)(M32((r14 + 0x24)));
  { u32 a_ = (u32)rax, b_ = (u32)0x140000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023cf37;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x11u) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  rdx = (u32)((u32)0x20000u);
  rcx = r14;
  M32((r14 + 0x24)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18023e9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r14 + 0x24)) = (u32)(M32((r14 + 0x24)) & (u32)0xffdfffffu);
  rcx = (u64)ext::DAT_180899fb0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((u64)ext::DAT_1809c2228) = (u64)(r12);
  rdx = (u32)((u32)0x36fu);
  { u64 v_ = LIFT_CALL(ext::FUN_18018a1e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r14 + 0x1c)) = (u32)((u32)0x2u);
  M32((r14 + 0x18)) = (u32)((u32)0x17u);
  goto L_18023cf54;
L_18023cf37:;
  rax = (u32)((u32)rax & (u32)0xffdbffffu);
  M32((r14 + 0x1c)) = (u32)((u32)0x5u);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x11u) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  M32((r14 + 0x18)) = (u32)((u32)0xeu);
  M32((r14 + 0x24)) = (u32)((u32)rax);
L_18023cf54:;
  rax = M64((u64)ext::DAT_1809c6db0);
L_18023cf60:;
  rdx = M64((r14));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023cfe7;
  rcx = (u32)((s32)(s8)M8((r12 + rdx + 0x20)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023cfe7;
  rbp = (u32)(M32((r12 + rdx + 0x18)));
  r15 = (u64)ext::DAT_18079f4b8;
  r13 = (u32)((u32)0x4bu);
L_18023cf84:;
  { u32 a_ = (u32)rbp, b_ = M32((r15 - 0x8)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023cfdd;
  rsi = M64((r15));
  rdi = (u32)(M32((rsi)));
  { u32 a_ = (u32)rdi, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023cfdd;
L_18023cf93:;
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023cfd2;
L_18023cfa0:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023cfc1;
  rcx = M64((rbx));
  { u32 a_ = M32((rcx + 0xd40)), b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023cfc1;
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023cfc1:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023cfa0;
L_18023cfd2:;
  rdi = (u32)(M32((rsi + 0x4)));
  rsi = rsi + (u64)0x4ull;
  { u32 a_ = (u32)rdi, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023cf93;
L_18023cfdd:;
  r15 = r15 + (u64)0x10ull;
  { u64 a_ = r13, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r13 = r_; }
  if (!zf) goto L_18023cf84;
L_18023cfe7:;
  r12 = r12 + (u64)0x18ull;
  { u64 a_ = r12, b_ = (u64)0x60ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18023cf60;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023adb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = M64((rsp + 0xc0));
  r13 = M64((rsp + 0xc8));
  goto L_18023d467;
L_18023d016:;
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180403cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023d035;
  rax = (u32)(M32((r14 + 0x24)));
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023d467;
L_18023d035:;
  rax = (u32)(M32((r14 + 0x24)));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023d04c;
  rcx = (u64)ext::DAT_180b65270;
  { u64 v_ = LIFT_CALL(ext::FUN_180456d20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023d04c:;
  rcx = (u32)((u32)0x37u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r14 + 0x24)) = (u32)(M32((r14 + 0x24)) | (u32)0x400000u);
  rdx = (u32)((u32)0x410000u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18023e9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r14 + 0x1c)) = (u32)((u32)0x1eu);
  rax = M64((u64)ext::DAT_1807a90b8);
  M8((u64)ext::DAT_1809c2222) = (u8)((u8)0x0u);
  rcx = (u32)(M16((r14 + 0x1c)));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)0x3u);
  M16((rax + 0xa2)) = (u16)((u16)rcx);
  M32((r14 + 0x18)) = (u32)((u32)0xau);
  goto L_18023d467;
L_18023d09e:;
  rax = (u32)(M32((rcx + 0x1c)));
  r12 = (u32)((u32)r12 ^ (u32)r12);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  r12 = (r12 & ~0xffull) | (u8)((u8)((!zf & (sf == of))));
  { u32 a_ = (u32)rax, b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  M32((rcx + 0x1c)) = (u32)((u32)rax);
  if (!zf) goto L_18023d467;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804484f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023d467;
  M32((r14 + 0x18)) = (u32)((u32)0xbu);
  goto L_18023d467;
L_18023d0d7:;
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801890b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023d467;
  rcx = (u32)(M32((r14 + 0x24)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023d10a;
  M32((r14 + 0x1c)) = (u32)((u32)0x3cu);
  M32((r14 + 0x18)) = (u32)((u32)0x12u);
  goto L_18023d124;
L_18023d10a:;
  { u32 a_ = (u32)rcx; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023d11c;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18023d620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023d11c:;
  M32((r14 + 0x18)) = (u32)((u32)0xdu);
L_18023d124:;
  rax = (u32)(M32((u64)ext::DAT_180b661d4));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023d149;
  rcx = (u32)((u32)0x26u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_1804939b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023d149:;
  rcx = (u64)ext::DAT_1809c1e40;
  { u64 v_ = LIFT_CALL(ext::FUN_180210710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2u);
  M8((r14 + 0x3c)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18023ab50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1809c6da8);
  rax = M64((rcx));
  { u64 a_ = rax, b_ = M64((rcx + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023d1b5;
L_18023d180:;
  r9 = M64((rax));
  rdx = M64((r9 + 0xed8));
  r8 = (u32)(M8((rdx + 0x8)));
  { u8 a_ = (u8)r8; u8 c_ = 2; u8 r_ = (u8)(a_ >> c_); r8 = (r8 & ~0xffull) | (u8)(r_); }
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023d1ab;
  M32((r9 + 0xd40)) = (u32)(M32((r9 + 0xd40)) & (u32)0xffffbfffu);
  rcx = M64((u64)ext::DAT_1809c6da8);
L_18023d1ab:;
  rax = rax + (u64)0x8ull;
  { u64 a_ = rax, b_ = M64((rcx + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023d180;
L_18023d1b5:;
  rcx = (u32)((u32)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_18023ab50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((u64)ext::DAT_1809c2220) = (u8)((u8)0x0u);
  EndKillSlowMotion();   // OpenKami: the clock runs again from here, and nightfall would hold the slow motion
  goto L_18023d467;
L_18023d1cb:;
  rcx = (u32)(M32((rcx + 0x1c)));
  rax = (u32)((rcx - 0x1));
  M32((r14 + 0x1c)) = (u32)((u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023d467;
  M32((r14 + 0x24)) = (u32)(M32((r14 + 0x24)) & (u32)0xfffeffffu);
  M8((r14 + 0x3c)) = (u8)((u8)rcx);
  M32((r14 + 0x18)) = (u32)((u32)0x13u);
  goto L_18023d467;
L_18023d1f6:;
  rcx = M64((rcx));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rax = (u32)((s32)(s16)M16((rcx + 0x8)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x6)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x4)));
  rcx = (rsp + 0x60);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14));
  rax = (u32)(M8((rcx + 0xb)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (s64)(s8)M8((rcx + 0x78));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = _mm_load_ss(MF((rdi + rax * 4 + 0x67e900 + ((u64)ext::DAT_18067e900 - (u64)&__ImageBase - 0x67e900))));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18023d25f;
  xmm2 = xmm0;
L_18023d25f:;
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679928));
  rdx = (rsp + 0x60);
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_1804938c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023d467;
  goto L_18023d460;
L_18023d28d:;
  rcx = (u32)(M32((rcx + 0x1c)));
  rax = (u32)((rcx - 0x1));
  M32((r14 + 0x1c)) = (u32)((u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023d467;
  rdx = (u32)((u32)0x20000u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18023e9f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r14 + 0x1c)) = (u32)((u32)0x1eu);
  M32((r14 + 0x18)) = (u32)((u32)0xfu);
  goto L_18023d467;
L_18023d2c1:;
  rcx = (u32)(M32((rcx + 0x1c)));
  rax = (u32)((rcx - 0x1));
  M32((r14 + 0x1c)) = (u32)((u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023d467;
  M32((r14 + 0x18)) = (u32)((u32)0x10u);
  goto L_18023d467;
L_18023d2e0:;
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801890b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023d467;
  rcx = (u32)((u32)0x37u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2u);
  M8((r14 + 0x3c)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18023ab50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1809c6da8);
  rax = M64((rcx));
  { u64 a_ = rax, b_ = M64((rcx + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023d355;
L_18023d320:;
  r9 = M64((rax));
  rdx = M64((r9 + 0xed8));
  r8 = (u32)(M8((rdx + 0x8)));
  { u8 a_ = (u8)r8; u8 c_ = 2; u8 r_ = (u8)(a_ >> c_); r8 = (r8 & ~0xffull) | (u8)(r_); }
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023d34b;
  M32((r9 + 0xd40)) = (u32)(M32((r9 + 0xd40)) & (u32)0xffffbfffu);
  rcx = M64((u64)ext::DAT_1809c6da8);
L_18023d34b:;
  rax = rax + (u64)0x8ull;
  { u64 a_ = rax, b_ = M64((rcx + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023d320;
L_18023d355:;
  rcx = (u32)((u32)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_18023ab50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b661d4));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M8((u64)ext::DAT_1809c2220) = (u8)((u8)0x0u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023d38b;
  rcx = (u32)((u32)0x26u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_1804939b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023d38b:;
  rcx = (u64)ext::DAT_1809c1e40;
  { u64 v_ = LIFT_CALL(ext::FUN_180210710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r14 + 0x18)) = (u32)((u32)0x11u);
  goto L_18023d467;
L_18023d3a4:;
  rcx = M64((rcx));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rax = (u32)((s32)(s16)M16((rcx + 0x8)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x6)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x4)));
  rcx = (rsp + 0x70);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14));
  rax = (u32)(M8((rcx + 0xb)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (s64)(s8)M8((rcx + 0x78));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = _mm_load_ss(MF((rdi + rax * 4 + 0x67e900 + ((u64)ext::DAT_18067e900 - (u64)&__ImageBase - 0x67e900))));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18023d40d;
  xmm2 = xmm0;
L_18023d40d:;
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679928));
  rdx = (rsp + 0x70);
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_1804938c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023d467;
  M32((r14 + 0x24)) = (u32)(M32((r14 + 0x24)) & (u32)0xfffdffffu);
  M8((r14 + 0x3c)) = (u8)((u8)rax);
  goto L_18023d460;
L_18023d440:;
  rcx = (u32)(M32((rcx + 0x1c)));
  rax = (u32)((rcx - 0x1));
  M32((r14 + 0x1c)) = (u32)((u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023d467;
  M32((r14 + 0x24)) = (u32)(M32((r14 + 0x24)) & (u32)0xfffdffffu);
  rcx = (u32)((u32)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_18023ab50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023d460:;
  r12 = (u32)((u32)r12 ^ (u32)r12);
L_18023d463:;
  M32((r14 + 0x18)) = (u32)((u32)r12);
L_18023d467:;
  r12 = M64((rsp + 0xd0));
  rdi = M64((rsp + 0xd8));
  rsi = M64((rsp + 0x100));
  rbp = M64((rsp + 0xf8));
  rbx = M64((rsp + 0xf0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xb0)));
L_18023d497:;
  rsp = rsp + (u64)0xe0ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18023c420)

// FUNCTION: MAIN 0x18023d510
extern "C" __declspec(safebuffers) void FUN_18023d510_lbody(LiftRegs *io_, const u64 *q_)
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
  r8 = M64((rcx));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023d532;
  rax = (s64)(s32)(u32)rdx;
  rax = rax + 1;
  rax = (rax + rax * 2);
  rdi = (u32)(M32((r8 + rax * 8)));
  goto L_18023d537;
L_18023d532:;
  rdi = (u32)((u32)0xffffu);
L_18023d537:;
  rbx = (u64)ext::DAT_18079f4b0;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = rbx;
L_18023d543:;
  { u32 a_ = (u32)rdi, b_ = M32((rcx)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023d56a;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0x10ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x4bu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18023d543;
  rdx = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180899fb0;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801885b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18023d56a:;
  rax = rax + rax;
  rbx = M64((rbx + rax * 8 + 0x8));
L_18023d572:;
  rdx = (u32)(M32((rbx)));
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801885b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx)));
  rbx = (rbx + 0x4);
  { u32 a_ = (u32)rax, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023d572;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18023d510)

// FUNCTION: MAIN 0x18023d920
extern "C" __declspec(safebuffers) void FUN_18023d920_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x20ull;
  r12 = (u32)((u32)r12 ^ (u32)r12);
  M64((rsp + 0x40)) = (u64)(rbx);
  rsi = (u32)((u32)rcx);
  r10 = (u64)ext::DAT_1809c2254;
  r11 = (u32)((u32)r12);
  rcx = (u64)ext::DAT_1809c44b4;
  rbp = (u32)((u16)r9);
  r14 = (u32)((u16)r8);
  r15 = (u32)((u16)rdx);
L_18023d960:;
  rax = (u32)(M32((r10)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023d97d;
  r11 = (u32)((u32)r11 + 1);
  r10 = r10 + (u64)0x50ull;
  { u64 a_ = r10, b_ = rcx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18023d960;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_18023dabd;
L_18023d97d:;
  rax = (s64)(s32)(u32)r11;
  rbx = (rax + rax * 4);
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rax = (u64)ext::DAT_1809c2230;
  { u64 a_ = rbx, b_ = rax; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_18023d99b;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_18023dabd;
L_18023d99b:;
  r8 = M64((u64)ext::DAT_180671358);
  rdx = (u32)((u32)0x10u);
  M64((rsp + 0x48)) = (u64)(rdi);
  r8 = M64((r8));
  rcx = (u32)((rdx + 0x78));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((u32)0x88u);
  rcx = rax;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbx + 0x24)) = (u64)(r12);
  M64((rbx + 0x8)) = (u64)(r12);
  M64((rbx + 0x1c)) = (u64)(r12);
  M64((rbx + 0x14)) = (u64)(r12);
  M32((rbx + 0x10)) = (u32)((u32)r12);
  M8((rbx + 0x3c)) = (u8)((u8)r12);
  M32((rbx + 0x48)) = (u32)((u32)0xbf800000u);
  M64((rbx + 0x2c)) = (u64)(rax);
  M64((rbx + 0x34)) = (u64)(rax);
  M32((rbx + 0x24)) = (u32)(M32((rbx + 0x24)) | (u32)0x80000000u);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023da33;
  M64((rbx)) = (u64)(rdi);
  { u32 a_ = M32((rdi)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023da29;
  rcx = (u32)((u32)0x60u);
L_18023da10:;
  rdx = M64((rbx));
  { u8 a_ = M8((rcx + rdx + 0x9)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023da23;
  rax = (u32)(M8((rcx + rdx + 0x8)));
  M8((rcx + rdx + 0x9)) = (u8)((u8)rax);
L_18023da23:;
  { u64 a_ = rcx, b_ = (u64)0x18ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rcx = r_; }
  if (!zf) goto L_18023da10;
L_18023da29:;
  rax = (u32)(M32((rdi + 0xc)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1eu) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  M32((rbx + 0x24)) = (u32)(M32((rbx + 0x24)) | (u32)rax);
L_18023da33:;
  rax = M64((rbx));
  rdi = M64((rsp + 0x48));
  M16((rax + 0x4)) = (u16)((u16)r15);
  rax = M64((rbx));
  M16((rax + 0x6)) = (u16)((u16)r14);
  rax = M64((rbx));
  M16((rax + 0x8)) = (u16)((u16)rbp);
  rcx = M64((rbx));
  rax = (u32)(M8((rsp + 0x60)));
  M8((rcx + 0xb)) = (u8)((u8)rax);
  rcx = M64((rbx));
  rax = (u32)(M8((rsp + 0x68)));
  M8((rcx + 0xa)) = (u8)((u8)rax);
  rcx = M64((u64)ext::DAT_1809c2190);
  M64((rbx + 0x8)) = (u64)(r12);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023da7e;
  M64((u64)ext::DAT_1809c2190) = (u64)(rbx);
  goto L_18023daa1;
L_18023da7e:;
  { u64 a_ = M64((rcx + 0x8)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = (rcx + 0x8);
  if (zf) goto L_18023da9d;
L_18023da90:;
  rcx = M64((rax));
  { u64 a_ = M64((rcx + 0x8)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = (rcx + 0x8);
  if (!zf) goto L_18023da90;
L_18023da9d:;
  M64((rcx + 0x8)) = (u64)(rbx);
L_18023daa1:;
  rdx = M64((rbx));
  rax = rbx;
  rcx = (u32)(M8((rsp + 0x70)));
  M32((rbx + 0x24)) = (u32)(M32((rbx + 0x24)) | (u32)rsi);
  M8((rdx + 0x78)) = (u8)((u8)rcx);
  rdx = M64((rbx));
  rcx = (u32)(M8((rsp + 0x78)));
  M8((rdx + 0x7c)) = (u8)((u8)rcx);
L_18023dabd:;
  rbx = M64((rsp + 0x40));
  rbp = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18023d920)

// FUNCTION: MAIN 0x18023dae0
extern "C" __declspec(safebuffers) void FUN_18023dae0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[608];
  u64 rsp = (u64)frame + 360;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x100ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023de12;
  rax = (u32)(M32((rcx + 0x24)));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023e0a2;
  rcx = M64((rcx));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)((s32)(s16)M16((rcx + 0x8)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x6)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x4)));
  rcx = (rsp + 0x80);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rsp + 0x80);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  rcx = (s64)(s8)M8((rax + 0x78));
  rax = (u64)ext::DAT_18067e900;
  xmm2 = _mm_load_ss(MF((rax + rcx * 4)));
  rcx = (u64)ext::DAT_180b65f60;
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  { u64 v_ = LIFT_CALL(ext::FUN_1804938c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023e0a2;
  rax = (u32)(M32((rbx + 0x24)));
  rcx = (rsp + 0x80);
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023dbbb;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xf5u);
  goto L_18023dbc7;
L_18023dbbb:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xf6u);
L_18023dbc7:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = rax;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x24)));
  rsi = (u32)((u32)0x1u);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rsi, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023dd2a;
  rcx = M64((rbx));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)((s32)(s16)M16((rcx + 0x8)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x6)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x4)));
  xmm3 = _mm_add_ss(xmm3, xmm6);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  rcx = (rsp + 0xa0);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_add_ss(xmm1, xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm6;
  rcx = (rsp + 0x90);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x24)));
  r9 = (u32)((u32)rdi);
  { u32 a_ = (u32)rdx; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rdx = (rdx & ~0xffull) | (u8)(r_); }
  if (!zf) goto L_18023dc78;
  rax = M64((rbx));
  rcx = (u32)((u32)0x2u);
  { u8 a_ = M8((rax + 0x78)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r9 = (u32)(zf ? (u32)rcx : (u32)r9);
L_18023dc78:;
  rbp = (u32)((u32)0x4u);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023dc90;
  rax = M64((rbx));
  { u8 a_ = M8((rax + 0x78)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r9 = (u32)(zf ? (u32)rbp : (u32)r9);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023dcbd;
L_18023dc90:;
  rax = M64((rbx));
  { u8 a_ = M8((rax + 0x78)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r9 = (u32)(zf ? (u32)rsi : (u32)r9);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023dcbd;
  { u8 a_ = M8((rax + 0x78)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x3u);
  r9 = (u32)(zf ? (u32)rcx : (u32)r9);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023dcbd;
  { u8 a_ = M8((rax + 0x78)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x5u);
  r9 = (u32)(zf ? (u32)rcx : (u32)r9);
L_18023dcbd:;
  M64((rsp + 0x70)) = (u64)(rdi);
  r8 = (rsp + 0x90);
  M32((rsp + 0x68)) = (u32)((u32)rdi);
  rdx = (rsp + 0xa0);
  rax = (u32)((u32)0x3e8u);
  rcx = (u32)((u32)0x365u);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  M8((rsp + 0x58)) = (u8)((u8)0x0u);
  M8((rsp + 0x50)) = (u8)((u8)0x0u);
  M8((rsp + 0x48)) = (u8)((u8)0x0u);
  M8((rsp + 0x40)) = (u8)((u8)0x0u);
  M8((rsp + 0x38)) = (u8)((u8)0x0u);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x24)) = (u32)(M32((rbx + 0x24)) | (u32)0x40000u);
  rcx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18023c3e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18023c3e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023dd2a:;
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u32)((u32)0x312u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023dd50;
  rcx = M64((u64)ext::DAT_1807a9040);
  rcx = rcx + (u64)0xe10ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f7450, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18023dd78;
L_18023dd50:;
  rcx = (u32)((u32)0x103u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023dd6a;
  rax = M64((rbx));
  { u32 a_ = M32((rax + 0x18)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023dd6a;
  rdx = (u32)((u32)rsi);
  goto L_18023dd6c;
L_18023dd6a:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_18023dd6c:;
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180403b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023dd78:;
  M8((rbx + 0x3c)) = (u8)((u8)0x0u);
L_18023dd80:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023dd80;
  rdx = M64((u64)ext::DAT_1809c6da8);
  rax = M64((rdx));
  { u64 a_ = rax, b_ = M64((rdx + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023dde4;
L_18023ddb0:;
  r9 = M64((rax));
  rcx = M64((r9 + 0xed8));
  r8 = (u32)(M8((rcx + 0x8)));
  { u8 a_ = (u8)r8; u8 c_ = 2; u8 r_ = (u8)(a_ >> c_); r8 = (r8 & ~0xffull) | (u8)(r_); }
  { u8 a_ = (u8)rsi, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023ddda;
  M32((r9 + 0xd40)) = (u32)(M32((r9 + 0xd40)) | (u32)0x4000u);
  rdx = M64((u64)ext::DAT_1809c6da8);
L_18023ddda:;
  rax = rax + (u64)0x8ull;
  { u64 a_ = rax, b_ = M64((rdx + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023ddb0;
L_18023dde4:;
  rdx = rbx;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044bdf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x24)) = (u32)(M32((rbx + 0x24)) & (u32)0xffdfffffu);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180472210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((u64)ext::DAT_1809c2220) = (u8)((u8)0x0u);
  goto L_18023e0a2;
L_18023de12:;
  rcx = M64((rcx));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)((s32)(s16)M16((rcx + 0x8)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x6)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x4)));
  rcx = (rsp + 0xb0);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rsp + 0xb0);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679928));
  rcx = (s64)(s8)M8((rax + 0x78));
  rax = (u64)ext::DAT_18067e900;
  xmm2 = _mm_load_ss(MF((rax + rcx * 4)));
  rcx = (u64)ext::DAT_180b65f60;
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  { u64 v_ = LIFT_CALL(ext::FUN_1804938c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M32((rbx + 0x24)));
  if (!zf) goto L_18023df0b;
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023e0a2;
  rcx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18023ab50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1809c6da8);
  rax = M64((rcx));
  { u64 a_ = rax, b_ = M64((rcx + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023def5;
L_18023dec0:;
  r9 = M64((rax));
  rdx = M64((r9 + 0xed8));
  r8 = (u32)(M8((rdx + 0x8)));
  { u8 a_ = (u8)r8; u8 c_ = 2; u8 r_ = (u8)(a_ >> c_); r8 = (r8 & ~0xffull) | (u8)(r_); }
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023deeb;
  M32((r9 + 0xd40)) = (u32)(M32((r9 + 0xd40)) & (u32)0xffffbfffu);
  rcx = M64((u64)ext::DAT_1809c6da8);
L_18023deeb:;
  rax = rax + (u64)0x8ull;
  { u64 a_ = rax, b_ = M64((rcx + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023dec0;
L_18023def5:;
  rcx = (u32)((u32)0x37u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x24)) = (u32)(M32((rbx + 0x24)) | (u32)0x200000u);
  goto L_18023e0a2;
L_18023df0b:;
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = (u64)ext::DAT_180899fb0;
  rdx = (u32)((u32)0x36fu);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023e091;
  { u64 v_ = LIFT_CALL(ext::FUN_180189170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023e0a2;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023e0a2;
  rcx = M64((rbx));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)((s32)(s16)M16((rcx + 0x8)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x6)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x4)));
  xmm3 = _mm_add_ss(xmm3, xmm6);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  rcx = (rsp + 0xd0);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_add_ss(xmm1, xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  xmm3 = xmm6;
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = (u32)((s32)(s8)M8((rax + 0xa)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (rsp + 0xc0);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x24)));
  rdi = (u32)((u32)0x0u);
  { u32 a_ = (u32)rdx; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  r9 = (u32)((u32)rdi);
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rdx = (rdx & ~0xffull) | (u8)(r_); }
  if (!zf) goto L_18023dfde;
  rax = M64((rbx));
  rcx = (u32)((u32)0x2u);
  { u8 a_ = M8((rax + 0x78)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r9 = (u32)(zf ? (u32)rcx : (u32)r9);
L_18023dfde:;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023dff6;
  rax = M64((rbx));
  rbp = (u32)((u32)0x4u);
  { u8 a_ = M8((rax + 0x78)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r9 = (u32)(zf ? (u32)rbp : (u32)r9);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023e028;
L_18023dff6:;
  rax = M64((rbx));
  rsi = (u32)((u32)0x1u);
  { u8 a_ = M8((rax + 0x78)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r9 = (u32)(zf ? (u32)rsi : (u32)r9);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023e028;
  { u8 a_ = M8((rax + 0x78)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x3u);
  r9 = (u32)(zf ? (u32)rcx : (u32)r9);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023e028;
  { u8 a_ = M8((rax + 0x78)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x5u);
  r9 = (u32)(zf ? (u32)rcx : (u32)r9);
L_18023e028:;
  M64((rsp + 0x70)) = (u64)(rdi);
  r8 = (rsp + 0xc0);
  M32((rsp + 0x68)) = (u32)((u32)rdi);
  rdx = (rsp + 0xd0);
  rax = (u32)((u32)0x3e8u);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  M8((rsp + 0x58)) = (u8)((u8)rdi);
  M8((rsp + 0x50)) = (u8)((u8)rdi);
  M8((rsp + 0x48)) = (u8)((u8)rdi);
  rcx = (u32)((rax - 0x79));
  M8((rsp + 0x40)) = (u8)((u8)rdi);
  M8((rsp + 0x38)) = (u8)((u8)rdi);
  _mm_store_ss(MF((rsp + 0x30)), xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x8u);
  M64((u64)ext::DAT_1809c2228) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18023c3e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18023e0a2;
L_18023e091:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((u64)ext::DAT_1809c2228) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18018a1e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023e0a2:;
  r11 = (rsp + 0x100);
  rbx = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18023dae0)

// FUNCTION: MAIN 0x18023e200
extern "C" __declspec(safebuffers) void FUN_18023e200_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x48ull;
  rsi = (u64)ext::DAT_1809c4490;
  M32((u64)ext::DAT_1809c4760) = (u32)((u32)0xau);
  r12 = rcx;
  M64((rsp + 0xa0)) = (u64)(rsi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rcx + 0x10)) = (u64)(rdi);
  r8 = (u32)((u32)0x280u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((u64)ext::DAT_1809c2158) = (u64)(r12);
  r13 = (r13 & ~0xffull) | (u8)((u8)r13 ^ (u8)r13);
  M64((u64)ext::DAT_1809c4710) = (u64)(rax);
  { u8 a_ = M8((u64)ext::DAT_1809c2221), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)0xffffu);
  M64((u64)ext::DAT_1809c4718) = (u64)(rax);
  M64((u64)ext::DAT_1809c4720) = (u64)(rax);
  M64((u64)ext::DAT_1809c4728) = (u64)(rax);
  M64((u64)ext::DAT_1809c4730) = (u64)(rax);
  M64((u64)ext::DAT_1809c4738) = (u64)(rax);
  M64((u64)ext::DAT_1809c4740) = (u64)(rax);
  M64((u64)ext::DAT_1809c4748) = (u64)(rax);
  M32((u64)ext::DAT_1809c2170) = (u32)((u32)rax);
  M64((u64)ext::DAT_1809c2160) = (u64)(rax);
  M32((u64)ext::DAT_1809c2168) = (u32)((u32)rax);
  M32((rsp + 0x98)) = (u32)((u32)rdx);
  M8((rsp + 0x90)) = (u8)((u8)rax);
  if (zf) goto L_18023e2ff;
  rdx = (u32)(M16((u64)ext::DAT_180b6b240));
  r8 = (rsp + 0x90);
  rcx = M64((u64)ext::DAT_1807aa0a0);
  { u64 v_ = LIFT_CALL(ext::FUN_180457530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x98)) = (u32)((u32)rax);
  rdx = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023e2ff;
  rcx = (u64)ext::DAT_180b65270;
  r13 = (r13 & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180456dc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r12 + 0x24)) = (u32)(M32((r12 + 0x24)) | (u32)0x800000u);
  rdx = (u32)(M32((rsp + 0x98)));
L_18023e2ff:;
  r10 = (u64)ext::DAT_1809c4710;
  r8 = r12;
  r8 = r8 - r10;
  r9 = ((u64)&__ImageBase);
  rcx = rdi;
  M64((rsp + 0xa8)) = (u64)(r8);
  r15 = (u32)((u32)rdi);
  M64((rsp + 0x30)) = (u64)(rcx);
  r14 = rdi;
L_18023e330:;
  rbx = M64((r12));
  rbx = rbx + (u64)0x18ull;
  rbx = rbx + rcx;
  rcx = (r14 + r10);
  { u8 a_ = M8((r8 + rcx + 0x2c)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023e4b8;
  rax = (u32)((s32)(s8)M8((rbx + 0x9)));
  M32((rcx)) = (u32)((u32)rax);
  M32((r14 + r9 + 0x9c4740 + ((u64)ext::DAT_1809c4740 - (u64)&__ImageBase - 0x9c4740))) = (u32)((u32)rdi);
  M32((r14 + r9 + 0x9c4730 + ((u64)ext::DAT_1809c4730 - (u64)&__ImageBase - 0x9c4730))) = (u32)((u32)rdi);
  rax = (u32)((s32)(s8)M8((rbx + 0x8)));
  M32((r14 + r9 + 0x9c4720 + ((u64)ext::DAT_1809c4720 - (u64)&__ImageBase - 0x9c4720))) = (u32)((u32)rax);
  rax = (u32)((s32)(s8)M8((rbx + 0x8)));
  M32((r12 + 0x14)) = (u32)(M32((r12 + 0x14)) + (u32)rax);
  rax = M64((r12));
  M32((r14 + r9 + 0x9c4750 + ((u64)ext::DAT_1809c4750 - (u64)&__ImageBase - 0x9c4750))) = (u32)((u32)rdi);
  rcx = (u32)(M8((rax + 0x80)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023e407;
  { u8 a_ = M8((rbx + 0x9)), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_18023e4b6;
L_18023e396:;
  rcx = (u32)(M32((rbx + 0x4)));
  { u8 a_ = (u8)r13, b_ = (u8)r13; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023e3b6;
  { u32 a_ = M32((rbx)), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023e3b6;
  rax = (u32)(M8((rsp + 0x90)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x15u) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rcx = (u32)((u32)rcx | (u32)rax);
  r13 = (r13 & ~0xffull) | (u8)((u8)r13 ^ (u8)r13);
L_18023e3b6:;
  rax = (u32)((u32)rcx);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1cu) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  r9 = (u32)((u32)rdi);
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r8 = (u32)((u32)r15);
  rdx = rbx;
  rax = (u32)(!zf ? (u32)rcx : (u32)rax);
  rcx = r12;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18023ec00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rsp + 0x98)));
  r9 = ((u64)&__ImageBase);
  M32((r14 + r9 + 0x9c4740 + ((u64)ext::DAT_1809c4740 - (u64)&__ImageBase - 0x9c4740))) = (u32)(M32((r14 + r9 + 0x9c4740 + ((u64)ext::DAT_1809c4740 - (u64)&__ImageBase - 0x9c4740))) + 1);
  rdi = (u32)((u32)rdi + 1);
  M64((rsi)) = (u64)(rax);
  rsi = rsi + (u64)0x8ull;
  rax = (u32)((s32)(s8)M8((rbx + 0x9)));
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18023e396;
  goto L_18023e49f;
L_18023e407:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023e4b8;
  { u8 a_ = M8((rbx + 0x8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023e4b8;
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023e425;
  rax = (u32)((s32)(s8)M8((rbx + 0x9)));
  goto L_18023e42a;
L_18023e425:;
  rax = (u32)((u32)0x1u);
L_18023e42a:;
  rbp = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18023e4b6;
L_18023e435:;
  rax = (u32)(M32((rbx + 0x4)));
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023e440;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1cu) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
L_18023e440:;
  r9 = (u32)((u32)rdi);
  rdx = rbx;
  rcx = r12;
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023e470;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18023ec00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = ((u64)&__ImageBase);
  M32((r14 + r9 + 0x9c4740 + ((u64)ext::DAT_1809c4740 - (u64)&__ImageBase - 0x9c4740))) = (u32)(M32((r14 + r9 + 0x9c4740 + ((u64)ext::DAT_1809c4740 - (u64)&__ImageBase - 0x9c4740))) + 1);
  goto L_18023e490;
L_18023e470:;
  M8((rsp + 0x28)) = (u8)((u8)0x0u);
  r8 = (u32)((u32)r15);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18023ec00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = ((u64)&__ImageBase);
  M32((r14 + r9 + 0x9c4750 + ((u64)ext::DAT_1809c4750 - (u64)&__ImageBase - 0x9c4750))) = (u32)(M32((r14 + r9 + 0x9c4750 + ((u64)ext::DAT_1809c4750 - (u64)&__ImageBase - 0x9c4750))) + 1);
L_18023e490:;
  M64((rsi)) = (u64)(rax);
  rdi = (u32)((u32)rdi + 1);
  rsi = rsi + (u64)0x8ull;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_18023e435;
L_18023e49f:;
  r8 = M64((rsp + 0xa8));
  r10 = (u64)ext::DAT_1809c4710;
  rsi = M64((rsp + 0xa0));
L_18023e4b6:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
L_18023e4b8:;
  rcx = M64((rsp + 0x30));
  rsi = rsi + (u64)0xa0ull;
  rdx = (u32)(M32((rsp + 0x98)));
  rcx = rcx + (u64)0x18ull;
  r15 = (u32)((u32)r15 + 1);
  M64((rsp + 0x30)) = (u64)(rcx);
  r14 = r14 + (u64)0x4ull;
  M64((rsp + 0xa0)) = (u64)(rsi);
  { u32 a_ = (u32)r15, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18023e330;
  rax = M64((u64)ext::DAT_1809c2228);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023e500;
  M16((rax + 0x1226)) = (u16)((u16)rdi);
L_18023e500:;
  M32((r12 + 0x24)) = (u32)(M32((r12 + 0x24)) | (u32)0x80000u);
  rsp = rsp + (u64)0x48ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18023e200)

// FUNCTION: MAIN 0x18023e6e0
extern "C" __declspec(safebuffers) void FUN_18023e6e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  r9 = (u32)(M32((rcx + 0x24)));
  rbx = rcx;
  r11 = M64((u64)ext::DAT_180b321c0);
  rax = (u32)((u32)r9);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  r10 = (u32)((u32)0x80000000u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023e72e;
  rax = M64((rcx));
  r8 = (u32)((u32)r10);
  rdx = (u32)(M8((rax + 0x10)));
  rax = (u32)((u32)rdx);
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u32 a_ = M32((r11 + rax * 4 + 0xb4)), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023e72e;
L_18023e726:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18023e72e:;
  rax = (u32)((u32)r9);
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023e757;
  rax = M64((rbx));
  rdx = (u32)(M8((rax + 0x10)));
  rax = (u32)((u32)rdx);
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  { u32 a_ = (u32)r10; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r10 = (u32)(r_); }
  { u32 a_ = M32((r11 + rax * 4 + 0xb4)), b_ = (u32)r10; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023e726;
L_18023e757:;
  { u32 a_ = (u32)r9; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  { u8 a_ = (u8)r9, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023e776;
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023e726;
L_18023e776:;
  rax = (u32)(M32((rbx + 0x24)));
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023e795;
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023e726;
L_18023e795:;
  rax = M64((rbx));
  rdx = (u32)((s32)(s8)M8((rax + 0x7b)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023e7b4;
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804378a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023e726;
L_18023e7b4:;
  rax = (u32)(M32((rbx + 0x24)));
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)(~(u8)rax);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18023e6e0)

// FUNCTION: MAIN 0x18023e7d0
extern "C" __declspec(safebuffers) void FUN_18023e7d0_lbody(LiftRegs *io_, const u64 *q_)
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
  r8 = M64((rcx));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023e88e;
  rax = (s64)(s32)(u32)rdx;
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s8)M8((r8 + rcx * 8 + 0x20)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023e88e;
  M64((rsp + 0x30)) = (u64)(rbx);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rsp + 0x20)) = (u64)(rdi);
  rbx = (u64)ext::DAT_18079f4b0;
  rdi = (u32)(M32((r8 + rcx * 8 + 0x18)));
  rcx = rbx;
L_18023e810:;
  { u32 a_ = (u32)rdi, b_ = M32((rcx)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023e83b;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0x10ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x4bu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18023e810;
  rdx = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180899fb0;
  rbx = M64((rsp + 0x30));
  rdi = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180189170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18023e83b:;
  rax = rax + rax;
  rbx = M64((rbx + rax * 8 + 0x8));
L_18023e850:;
  rdx = (u32)(M32((rbx)));
  rcx = (u64)ext::DAT_180899fb0;
  { u64 v_ = LIFT_CALL(ext::FUN_180189170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023e87d;
  rax = (u32)(M32((rbx)));
  rbx = rbx + (u64)0x4ull;
  { u32 a_ = (u32)rax, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023e850;
  rbx = M64((rsp + 0x30));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rdi = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_18023e87d:;
  rbx = M64((rsp + 0x30));
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rdi = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_18023e88e:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_18023e7d0)

// FUNCTION: MAIN 0x18023e8a0
extern "C" __declspec(safebuffers) void FUN_18023e8a0_lbody(LiftRegs *io_, const u64 *q_)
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
  r8 = M64((rcx));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023e8be;
  rax = (s64)(s32)(u32)rdx;
  rax = rax + 1;
  rax = (rax + rax * 2);
  rbx = (u32)(M32((r8 + rax * 8)));
  goto L_18023e8c3;
L_18023e8be:;
  rbx = (u32)((u32)0xffffu);
L_18023e8c3:;
  rax = (u32)(M32((rcx + 0x24)));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023e8eb;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180899fb0;
  rdx = (u32)((u32)0x36fu);
  { u64 v_ = LIFT_CALL(ext::FUN_180189430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023e8eb;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18023e8eb:;
  rcx = (u64)ext::DAT_18079f4b0;
  rax = (u32)((u32)rax ^ (u32)rax);
  rdx = rcx;
L_18023e8f7:;
  { u32 a_ = (u32)rbx, b_ = M32((rdx)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023e91c;
  rax = (u32)((u32)rax + 1);
  rdx = rdx + (u64)0x10ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x4bu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18023e8f7;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180899fb0;
  rdx = (u32)((u32)rbx);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180189430, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18023e91c:;
  M64((rsp + 0x30)) = (u64)(rsi);
  rsi = (u32)((u32)rax);
  { u64 a_ = rsi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rsi = r_; }
  rsi = rsi + rcx;
  M64((rsp + 0x38)) = (u64)(rdi);
  rdi = M64((rsi + 0x8));
L_18023e933:;
  rdx = (u32)(M32((rdi)));
  rcx = (u64)ext::DAT_180899fb0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_180189430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023e98e;
  rax = (u32)(M32((rdi)));
  rdi = rdi + (u64)0x4ull;
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023e933;
  rdi = M64((rsi + 0x8));
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023e97c;
L_18023e960:;
  r8 = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180899fb0;
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180189e60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0x4)));
  rdi = (rdi + 0x4);
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023e960;
L_18023e97c:;
  rsi = M64((rsp + 0x30));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rdi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18023e98e:;
  rsi = M64((rsp + 0x30));
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rdi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18023e8a0)

// FUNCTION: MAIN 0x18023ec00
extern "C" __declspec(safebuffers) void FUN_18023ec00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[688];
  u64 rsp = (u64)frame + 440;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r15;
  rbp = (r11 - 0x68);
  rsp = rsp - (u64)0x140ull;
  _mm_storeu_ps(MF((r11 - 0x68)), xmm8);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp - 0x10)) = (u64)(rax);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = rdx;
  rdx = M64((rcx));
  rbx = rcx;
  M64((r11 - 0x30)) = (u64)(r14);
  rcx = (rbp - 0x70);
  r14 = (u32)(M32((rbp + 0x90)));
  r15 = (u32)((u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rax = (u32)((s32)(s16)M16((rdx + 0x8)));
  rdi = (s64)(s32)(u32)r9;
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdx + 0x6)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdx + 0x4)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rbp - 0x60);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x60);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x10));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18023ee06;
  rcx = (u32)(M32((u64)ext::DAT_1809c4764));
  rax = (u32)((u32)rcx);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_18067e9b0));
  rax = (u32)((u32)rax & (u32)0xfu);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_18067e9d0));
  rcx = (u32)((u32)rcx + 1);
  _mm_storeu_ps(MF((rbp - 0x50)), xmm0);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_18067e9a0));
  _mm_storeu_ps(MF((rbp - 0x40)), xmm1);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_18067e9c0));
  _mm_storeu_ps(MF((rbp - 0x30)), xmm0);
  _mm_storeu_ps(MF((rbp - 0x20)), xmm1);
  _mm_storeu_ps(MF((rsp + 0x120)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x110)), xmm7);
  xmm7 = _mm_load_ss(MF((rbp + rax * 4 - 0x50)));
  M32((u64)ext::DAT_1809c4764) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  xmm1 = xmm0;
  xmm1 = DP(_mm_cvtss_sd(PD(xmm1), xmm1));
  rcx = (u32)(M8((rax + 0x7c)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a78)));
  xmm2 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = xmm7;
  xmm2 = DP(_mm_sub_sd(PD(xmm2), PD(DP(_mm_load_sd(MD((u64)ext::DAT_18067e988))))));
  xmm2 = DP(_mm_mul_sd(PD(xmm2), PD(xmm1)));
  xmm6 = _mm_cvtpd_ps(PD(xmm2));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x50)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = xmm7;
  _mm_store_ss(MF((rsp + 0x50)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  rdx = (rsp + 0x50);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  rcx = (rsp + 0x70);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x58)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x74)));
  r8 = (rsp + 0x60);
  xmm1 = _mm_load_ss(MF((rsp + 0x64)));
  rdx = (rsp + 0x70);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675aa8)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067e990)));
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (rsp + 0x50);
  M64((rsp + 0x28)) = (u64)(rax);
  M64((rsp + 0x20)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
  r9 = (u32)((rax + 0x1));
  _mm_store_ss(MF((rsp + 0x64)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsp + 0x54)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x110)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x120)));
  goto L_18023ee3a;
L_18023ee06:;
  rax = rdi;
  rax = rax + rax;
  xmm0 = _mm_load_ss(MF((rcx + rax * 8)));
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  xmm2 = _mm_load_ss(MF((rcx + rax * 8 + 0x4)));
  _mm_store_ss(MF((rsp + 0x54)), xmm2);
  xmm0 = _mm_load_ss(MF((rcx + rax * 8 + 0x8)));
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  xmm1 = _mm_load_ss(MF((rcx + rax * 8 + 0xc)));
  _mm_store_ss(MF((rbp - 0x7c)), xmm1);
L_18023ee3a:;
  rax = (u32)(M32((rbx + 0x24)));
  r8 = (rbp - 0x80);
  rcx = (u32)(M32((rsi)));
  rdx = (rsp + 0x50);
  _mm_store_ss(MF((rsp + 0x48)), xmm8);
  r9 = (u32)((u32)r14);
  _mm_store_ss(MF((rsp + 0x40)), xmm8);
  { u32 a_ = (u32)r9; u8 n_ = (u8)((u8)0x1fu) & 31; r9 = (u32)(a_ | ((u32)1 << n_)); }
  _mm_store_ss(MF((rsp + 0x38)), xmm8);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rsp + 0x30)) = (u8)((u8)r15);
  M64((rsp + 0x28)) = (u64)(rbx);
  r9 = (u32)(!zf ? (u32)r14 : (u32)r9);
  M8((rsp + 0x20)) = (u8)((u8)rdi);
  { u8 a_ = M8((rbp + 0x98)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r14 = M64((rsp + 0x138));
  if (!zf) goto L_18023eeb1;
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675584)));
  _mm_store_ss(MF((rsp + 0x54)), xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18023b790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023eeb6;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x8000u);
  goto L_18023eeb6;
L_18023eeb1:;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023eeb6:;
  rcx = M64((rbp - 0x10));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  xmm8 = _mm_loadu_ps(MF((rsp + 0x100)));
  rsp = rsp + (u64)0x140ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18023ec00)

// FUNCTION: MAIN 0x18023f070
extern "C" __declspec(safebuffers) void FUN_18023f070_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rsi = ((u64)&__ImageBase);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rdi = rcx;
L_18023f090:;
  r9 = (u32)(M32((rdx + rsi + 0x9c4720 + ((u64)ext::DAT_1809c4720 - (u64)&__ImageBase - 0x9c4720))));
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18023f0be;
  rax = (u32)(M32((rdx + rsi + 0x9c4730 + ((u64)ext::DAT_1809c4730 - (u64)&__ImageBase - 0x9c4730))));
  r10 = (u32)(M32((rdx + rsi + 0x9c4740 + ((u64)ext::DAT_1809c4740 - (u64)&__ImageBase - 0x9c4740))));
  rcx = (u32)((u32)r10);
  r11 = (u32)(M32((rdx + rsi + 0x9c4710 + ((u64)ext::DAT_1809c4710 - (u64)&__ImageBase - 0x9c4710))));
  rcx = (u32)((u32)rcx - (u32)rax);
  { u32 a_ = (u32)r9, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18023f0d6;
L_18023f0be:;
  r8 = (u32)((u32)r8 + 1);
  rdx = rdx + (u64)0x4ull;
  { u32 a_ = (u32)r8, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18023f090;
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18023f0d6:;
  { u32 a_ = (u32)r11, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023f1df;
  rax = (u32)(M32((u64)ext::DAT_1809c4760));
  rax = (u32)((u32)rax - 1);
  M32((u64)ext::DAT_1809c4760) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18023f1df;
  r9 = (u32)((u32)r9 - (u32)r10);
  M32((u64)ext::DAT_1809c4760) = (u32)((u32)0xau);
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18023f1df;
  M64((rsp + 0x40)) = (u64)(rbx);
  rbx = (s64)(s32)(u32)r8;
  { u32 a_ = M32((rsi + rbx * 4 + 0x9c4750 + ((u64)ext::DAT_1809c4750 - (u64)&__ImageBase - 0x9c4750))), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18023f195;
  r8 = (rbx + rbx * 4);
  M32((rsi + rbx * 4 + 0x9c4750 + ((u64)ext::DAT_1809c4750 - (u64)&__ImageBase - 0x9c4750))) = (u32)((u32)0x0u);
  { u64 a_ = r8; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); r8 = r_; }
  rax = M64((r8 + rsi + 0x9c4490 + ((u64)ext::DAT_1809c4490 - (u64)&__ImageBase - 0x9c4490)));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xffff7fffu);
  rax = M64((r8 + rsi + 0x9c4490 + ((u64)ext::DAT_1809c4490 - (u64)&__ImageBase - 0x9c4490)));
  rcx = M64((rax + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675584)));
  _mm_store_ss(MF((rcx + 0x4)), xmm0);
  rdx = M64((r8 + rsi + 0x9c4490 + ((u64)ext::DAT_1809c4490 - (u64)&__ImageBase - 0x9c4490)));
  rax = M64((rdx + 0xa8));
  rcx = (u32)(M32((rax + 0x4)));
  M32((rdx + 0x1034)) = (u32)((u32)rcx);
  rdx = M64((r8 + rsi + 0x9c4490 + ((u64)ext::DAT_1809c4490 - (u64)&__ImageBase - 0x9c4490)));
  rax = M64((rdx + 0xa8));
  rcx = (u32)(M32((rax + 0x4)));
  M32((rdx + 0x1074)) = (u32)((u32)rcx);
  goto L_18023f1d3;
L_18023f195:;
  rax = M64((rdi));
  rcx = (rbx + 0x1);
  rcx = (rcx + rcx * 2);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r10);
  rdx = (rax + rcx * 8);
  rcx = rdi;
  rax = (u32)(M32((rdx + 0x4)));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18023ec00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (s64)(s32)M32((rsi + rbx * 4 + 0x9c4740 + ((u64)ext::DAT_1809c4740 - (u64)&__ImageBase - 0x9c4740)));
  rcx = (rbx + rbx * 4);
  r8 = (rdx + rcx * 4);
  M64((rsi + r8 * 8 + 0x9c4490 + ((u64)ext::DAT_1809c4490 - (u64)&__ImageBase - 0x9c4490))) = (u64)(rax);
L_18023f1d3:;
  M32((rsi + rbx * 4 + 0x9c4740 + ((u64)ext::DAT_1809c4740 - (u64)&__ImageBase - 0x9c4740))) = (u32)(M32((rsi + rbx * 4 + 0x9c4740 + ((u64)ext::DAT_1809c4740 - (u64)&__ImageBase - 0x9c4740))) + 1);
  rbx = M64((rsp + 0x40));
L_18023f1df:;
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18023f070)

// FUNCTION: MAIN 0x18023f330
extern "C" __declspec(safebuffers) void FUN_18023f330_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_18023f356;
  rdx = (u32)((u32)0x14c0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18023f356:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18023f330)
