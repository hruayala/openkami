#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1803005e0[]; extern u8 DAT_18030070c[]; extern u8 DAT_180300a50[]; extern u8 DAT_180300a60[]; extern u8 DAT_18030138c[]; extern u8 DAT_180302074[]; extern u8 DAT_180302090[]; extern u8 DAT_180302110[]; extern u8 DAT_180302190[]; extern u8 DAT_1803024e4[]; extern u8 DAT_180302e14[]; extern u8 DAT_180303d0c[]; extern u8 DAT_180304e3c[]; extern u8 DAT_180307aa4[]; extern u8 DAT_18030a1d0[]; extern u8 DAT_18030a43c[]; extern u8 DAT_18030a64c[]; extern u8 DAT_18030d230[]; extern u8 DAT_18030ddf0[]; extern u8 DAT_18030de28[]; extern u8 DAT_18030e58c[]; extern u8 DAT_18030eeb0[]; extern u8 DAT_1806709b8[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670db8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670e00[]; extern u8 DAT_1806710d0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e30[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e84[]; extern u8 DAT_180672928[]; extern u8 DAT_180672950[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180674f5c[]; extern u8 DAT_180674f60[]; extern u8 DAT_180675410[]; extern u8 DAT_1806757f0[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a84[]; extern u8 DAT_180675a88[]; extern u8 DAT_180675a8c[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675abc[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675ad0[]; extern u8 DAT_1806775f0[]; extern u8 DAT_180678080[]; extern u8 DAT_18067832c[]; extern u8 DAT_180679964[]; extern u8 DAT_1806799b4[]; extern u8 DAT_1806799e0[]; extern u8 DAT_180679c04[]; extern u8 DAT_180679c14[]; extern u8 DAT_180679c64[]; extern u8 DAT_180679c7c[]; extern u8 DAT_18067ae2c[]; extern u8 DAT_18067b598[]; extern u8 DAT_18067c094[]; extern u8 DAT_18067d27c[]; extern u8 DAT_18067f8c8[]; extern u8 DAT_180680e98[]; extern u8 DAT_180680ea8[]; extern u8 DAT_1806875f0[]; extern u8 DAT_1807a11b0[]; extern u8 DAT_1807a1230[]; extern u8 DAT_1807a12b0[]; extern u8 DAT_1807a1330[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180891718[]; extern u8 DAT_180891730[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180af7ee8[]; extern u8 DAT_180af8068[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b21800[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2af[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; void FUN_180134f50(); void FUN_18013f2e0(); void FUN_180166f40(); void FUN_180166ff0(); void FUN_180167110(); void FUN_180168cf0(); void FUN_180168d40(); void FUN_180168d70(); void FUN_180169390(); void FUN_180169ec0(); void FUN_180169ff0(); void FUN_180170830(); void FUN_180198670(); void FUN_1801989f0(); void FUN_18019c730(); void FUN_1801b16c0(); void FUN_1801bd530(); void FUN_1801bd6d0(); void FUN_1801bde90(); void FUN_1801cf7f0(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020d670(); void FUN_18020d6a0(); void FUN_18020e0b0(); void FUN_18020e0f0(); void FUN_18020e130(); void FUN_18020e210(); void FUN_18020e290(); void FUN_18020e320(); void FUN_18020e7d0(); void FUN_18020e870(); void FUN_18020e8e0(); void FUN_18020e920(); void FUN_18020e960(); void FUN_18020f1d0(); void FUN_18020f6c0(); void FUN_18020f830(); void FUN_180212140(); void FUN_180212150(); void FUN_1802da050(); void FUN_1802da510(); void FUN_1802da600(); void FUN_1802db310(); void FUN_1802dbac0(); void FUN_1802dc3b0(); void FUN_1802dc7b0(); void FUN_1802e8240(); void FUN_1802ff900(); void FUN_1803006b0(); void FUN_180300e20(); void FUN_180300f50(); void FUN_1803013f0(); void FUN_1803014a0(); void FUN_180301510(); void FUN_180301590(); void FUN_180301780(); void FUN_1803017f0(); void FUN_180301820(); void FUN_180301890(); void FUN_180301980(); void FUN_180301bc0(); void FUN_180302210(); void FUN_180302570(); void FUN_1803025c0(); void FUN_180302670(); void FUN_1803026c0(); void FUN_180302770(); void FUN_180302980(); void FUN_180302a00(); void FUN_180302a50(); void FUN_180302a90(); void FUN_180302ae0(); void FUN_180302b30(); void FUN_180302bd0(); void FUN_180302c70(); void FUN_180302ce0(); void FUN_180302d30(); void FUN_180302eb0(); void FUN_180302f20(); void FUN_180303090(); void FUN_1803030e0(); void FUN_180303120(); void FUN_180303170(); void FUN_180303220(); void FUN_1803032e0(); void FUN_180303340(); void FUN_1803033a0(); void FUN_1803033f0(); void FUN_180303420(); void FUN_180303490(); void FUN_180303530(); void FUN_180303620(); void FUN_180303670(); void FUN_1803036e0(); void FUN_180303750(); void FUN_1803037a0(); void FUN_1803037f0(); void FUN_1803039d0(); void FUN_180303af0(); void FUN_180303bc0(); void FUN_180303d30(); void FUN_180303f00(); void FUN_180304010(); void FUN_180304190(); void FUN_180304270(); void FUN_1803043c0(); void FUN_180304640(); void FUN_1803046d0(); void FUN_1803048b0(); void FUN_180304ab0(); void FUN_180304b50(); void FUN_180304f90(); void FUN_1803053c0(); void FUN_1803054c0(); void FUN_180305c50(); void FUN_180305d20(); void FUN_180305e70(); void FUN_180306ad0(); void FUN_180306c20(); void FUN_180306d80(); void FUN_180306f80(); void FUN_180307110(); void FUN_180307840(); void FUN_180307890(); void FUN_180307b10(); void FUN_180307fc0(); void FUN_1803088f0(); void FUN_180308960(); void FUN_180308a10(); void FUN_180308ae0(); void FUN_180308b50(); void FUN_180308d40(); void FUN_180308fb0(); void FUN_180309160(); void FUN_180309310(); void FUN_180309540(); void FUN_180309660(); void FUN_1803097e0(); void FUN_1803098d0(); void FUN_180309970(); void FUN_180309b50(); void FUN_180309c00(); void FUN_180309cb0(); void FUN_180309d70(); void FUN_180309f80(); void FUN_18030a1f0(); void FUN_18030a460(); void FUN_18030a670(); void FUN_18030a6e0(); void FUN_18030a790(); void FUN_18030a860(); void FUN_18030a8d0(); void FUN_18030a980(); void FUN_18030aa20(); void FUN_18030ab20(); void FUN_18030adb0(); void FUN_18030ae10(); void FUN_18030af60(); void FUN_18030b0b0(); void FUN_18030b1e0(); void FUN_18030b480(); void FUN_18030b510(); void FUN_18030b640(); void FUN_18030b6c0(); void FUN_18030b720(); void FUN_18030b840(); void FUN_18030b970(); void FUN_18030ba30(); void FUN_18030bd80(); void FUN_18030c0d0(); void FUN_18030c180(); void FUN_18030c220(); void FUN_18030c340(); void FUN_18030c3a0(); void FUN_18030c7e0(); void FUN_18030ca80(); void FUN_18030cb30(); void FUN_18030cc10(); void FUN_18030cf50(); void FUN_18030d250(); void FUN_18030d380(); void FUN_18030d650(); void FUN_18030da60(); void FUN_18030db10(); void FUN_18030dbd0(); void FUN_18030dc60(); void FUN_18030dcd0(); void FUN_18030de60(); void FUN_18030dfa0(); void FUN_18030e150(); void FUN_18030e2e0(); void FUN_18030e3b0(); void FUN_18030e410(); void FUN_18030e700(); void FUN_18030eb10(); void FUN_18030eb40(); void FUN_18030ed20(); void FUN_18030f0b0(); void FUN_18030f230(); void FUN_18030f3f0(); void FUN_18030fa40(); void FUN_18030fae0(); void FUN_18030fbe0(); void FUN_18030fcf0(); void FUN_18030fde0(); void FUN_180316fb0(); void FUN_180317020(); void FUN_180317ac0(); void FUN_180317b20(); void FUN_180317b30(); void FUN_1803cdba0(); void FUN_1803e7e70(); void FUN_1803ec750(); void FUN_1803ec760(); void FUN_1803ed2b0(); void FUN_1803ed7d0(); void FUN_1803efe60(); void FUN_1803f0a90(); void FUN_180436640(); void FUN_18043a730(); void FUN_18043b570(); void FUN_18044e3c0(); void FUN_18044e470(); void FUN_1804a9fc0(); void FUN_1804aa7c0(); void FUN_1804aa840(); void FUN_1804aa870(); void FUN_1804aac20(); void FUN_1804aaec0(); void FUN_1804aaf00(); void FUN_1804ab000(); void FUN_1804ab0c0(); void FUN_1804ab160(); void FUN_1804ab3f0(); void FUN_1804ab7f0(); void FUN_1804abc80(); void FUN_1804abf50(); void FUN_1804ac050(); void FUN_1804b9690(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_1804bc220(); void FUN_18065d72a(); void FUN_18065d730(); }

// FUNCTION: MAIN 0x180300080
extern "C" __declspec(safebuffers) void FUN_180300080_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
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
  rsp = rsp - (u64)0x70ull;
  rdx = (u32)(M8((rcx + 0xe38)));
  rdi = rcx;
  r8 = rcx;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rcx = (u64)ext::DAT_180af7ee0;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xe80));
  rcx = (rdi + 0xc0);
  rax = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rax * 4)));
  rax = M64((rdx + r8 + 0x18));
  xmm1 = _mm_load_ss(MF((r8 + rax)));
  xmm3 = xmm1;
  xmm2 = xmm1;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  M32((rdi + 0x12f4)) = (u32)((u32)0x3f800000u);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = M64((rcx + rdx + 0x18));
  rcx = (s64)(s8)M8((rax + rdx + 0x6));
  { u32 a_ = (u32)rcx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803001b5;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rcx * 4 + 0x3005e0 + ((u64)ext::DAT_1803005e0 - (u64)&__ImageBase - 0x3005e0))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x30012f: goto L_18030012f; case 0x300141: goto L_180300141; case 0x300153: goto L_180300153; case 0x300165: goto L_180300165; case 0x30016f: goto L_18030016f; case 0x300181: goto L_180300181; case 0x300193: goto L_180300193; case 0x3001a5: goto L_1803001a5; default: LIFT_TRAP(); return; }
L_18030012f:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  goto L_1803001b5;
L_180300141:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a88));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  goto L_1803001b5;
L_180300153:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180674f60));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  goto L_1803001b5;
L_180300165:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180674f60));
  goto L_1803001ad;
L_18030016f:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180674f5c));
  goto L_1803001b5;
L_180300181:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180680ea8));
  goto L_1803001b5;
L_180300193:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a84));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  goto L_1803001b5;
L_1803001a5:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
L_1803001ad:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
L_1803001b5:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xe80));
  rsi = rax;
  rcx = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rcx * 4)));
  rcx = M64((rdx + r8 + 0x18));
  rdx = M64((rdi));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rcx + r8 + 0x10))));
  rcx = rdi;
  M32((rdi + 0x1208)) = (u32)((u32)0x2000u);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x48eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180300200;
  M32((rdi + 0x1208)) = (u32)(M32((rdi + 0x1208)) | (u32)0x10000u);
L_180300200:;
  r8 = (u32)(M32((rdi + 0x1208)));
  rcx = (rsi + 0x50);
  M64((rsp + 0x38)) = (u64)(rdi);
  rbx = (rdi + 0x1120);
  M64((rsp + 0x30)) = (u64)(rcx);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  rax = (u32)((u32)_mm_cvttss_si32(xmm7));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  rcx = rbx;
  rdx = (u64)_mm_cvttss_si64(xmm6);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x40)) = (u64)(M64((rbx + 0x40)) | (u64)0x41fff7ull);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166ff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M32((rdi + 0x120c)) = (u32)((u32)rax);
  M32((rdi + 0x1210)) = (u32)((u32)rax);
  M64((rdi + 0x1188)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180303d30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1278);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180317ac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xcu);
  M64((rdi + 0x12b8)) = (u64)(rdi);
  M16((rdi + 0x101c)) = (u16)((u16)rax);
  r15 = (u32)((u32)r15 | (u32)0xffffffffu);
  rax = M64((rdi));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  M32((rdi + 0xe44)) = (u32)((u32)0x3e8u);
  M16((rdi + 0x1018)) = (u16)((u16)0x403u);
  M16((rdi + 0x1270)) = (u16)((u16)r15);
  M32((rdi + 0x1258)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x12c0)) = (u8)((u8)0x1u);
  M8((rdi + 0x12b6)) = (u8)((u8)r15);
L_1803002e2:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803002e2;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  rdx = (rdi + 0x11a8);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rcx = rdi;
  M8((rdi + 0x1220)) = (u8)((u8)0xffu);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  M8((rdi + 0x1222)) = (u8)((u8)0xffu);
  { u8 a_ = 0, b_ = (u8)rax; u8 r_ = (u8)(0 - b_); cf = b_ != 0; rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rdi + 0x1224)) = (u8)((u8)0xffu);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 c_ = cf; u8 t_ = (u8)(a_ - b_); u8 r_ = (u8)(t_ - c_); rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rdi + 0x1221)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803003c3;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803003c3;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  rax = (u32)(M8((rdi + 0x1220)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0x1221)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0x1224)));
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0x1222)));
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  _mm_store_ss(MF((rdi + 0xd2c)), xmm2);
L_1803003c3:;
  rbp = (u32)((u32)0x5u);
  M32((rdi + 0xf80)) = (u32)((u32)0x41200000u);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  rcx = (rdi + 0x1190);
  M16((rsp + 0x40)) = (u16)((u16)r14);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  M16((rsp + 0x38)) = (u16)((u16)rbp);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rsi = (u32)((rbp - 0x4));
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  rdx = rdi;
  M8((rsp + 0x20)) = (u8)((u8)0xau);
  M64((rdi + 0xf84)) = (u64)((u64)0x41a00000ull);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffeffu);
  r9 = (u32)((rbp + 0x3));
  r8 = (u32)((u32)rsi);
  rdx = (u32)((rbp + 0x1));
  rcx = (rdi + 0x1070);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed2b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbp);
  rcx = (rdi + 0x1070);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ec750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u64)ext::DAT_180300a50;
  M64((rsp + 0x20)) = (u64)(rdi);
  r8 = rdi;
  rdx = (u64)ext::DAT_180300a60;
  rcx = (rdi + 0x1070);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed7d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18030e700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rdi;
  M16((rsp + 0x20)) = (u16)((u16)r15);
  r8 = (u32)((rbp + 0x5));
  rdx = (rdi + 0x1070);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ec760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180304270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x11e0)) = (u32)((u32)rbp);
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x8bc)), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803004f5;
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = M64((rcx + rdx + 0x18));
  { u8 a_ = M8((rax + rdx + 0x4)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803004f5;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b21800;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180436640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x70)) = (u32)(M32((rbx + 0x70)) | (u32)0x2000000u);
  M64((rbx + 0x5f0)) = (u64)(rax);
L_1803004f5:;
  { u8 a_ = M8((u64)ext::DAT_180b6b2af), b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180300540;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rsi, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180300540;
  rax = (u32)(M32((rdi + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rsi, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180300540;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rsi, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180300546;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fcf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180304f90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xe34)) = (u32)((u32)rsi);
  goto L_180300546;
L_180300540:;
  M32((rdi + 0xe34)) = (u32)((u32)rbp);
L_180300546:;
  { u32 a_ = M32((rdi + 0x1258)), b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030059a;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x80808080u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d6a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180300580:;
  rdx = (u32)(M32((rdi + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180300580;
L_18030059a:;
L_1803005a1:;
  rdx = (u32)(M32((rdi + 0x11f0)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11f0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803005a1;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x20));
  rbp = M64((r11 + 0x28));
  rsi = M64((r11 + 0x30));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180300080)

// FUNCTION: MAIN 0x180300660
extern "C" __declspec(safebuffers) void FUN_180300660_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x1u);
  if (!zf) goto L_18030069f;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180305c50, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030069f:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180300660)

// FUNCTION: MAIN 0x1803006b0
extern "C" __declspec(safebuffers) void FUN_1803006b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M8((rcx + 0xe35)));
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180300709;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rax * 4 + 0x30070c + ((u64)ext::DAT_18030070c - (u64)&__ImageBase - 0x30070c))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x3006d0: goto L_1803006d0; case 0x3006d5: goto L_1803006d5; case 0x3006da: goto L_1803006da; case 0x3006df: goto L_1803006df; case 0x3006e4: goto L_1803006e4; case 0x300704: goto L_180300704; case 0x300709: goto L_180300709; default: LIFT_TRAP(); return; }
L_1803006d0:;
  { u64 v_ = LIFT_CALL(ext::FUN_18030e410, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803006d5:;
  { u64 v_ = LIFT_CALL(ext::FUN_180307890, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803006da:;
  { u64 v_ = LIFT_CALL(ext::FUN_18030d380, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803006df:;
  { u64 v_ = LIFT_CALL(ext::FUN_180307110, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803006e4:;
  rdx = (u32)((s32)(s8)M8((rcx + 0x1226)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1803006ff;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803006ff;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0xf8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803006ff:;
  { u64 v_ = LIFT_CALL(ext::FUN_18030da60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180300704:;
  { u64 v_ = LIFT_CALL(ext::FUN_18030d650, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180300709:;
  LIFT_RET
}
LIFT_STUB(FUN_1803006b0)

// FUNCTION: MAIN 0x180300880
extern "C" __declspec(safebuffers) void FUN_180300880_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  M64((rax - 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  xmm6 = xmm3;
  xmm7 = xmm2;
  rsi = (u32)((u32)rdx);
  rbx = rcx;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803009d5;
  { u32 a_ = (u32)r8; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803009d5;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = _mm_load_ss(MF((rsp + 0xb0)));
  xmm2 = xmm6;
  xmm1 = xmm7;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rax + 0x50);
  r8 = (rsp + 0x50);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1eu);
  rax = (u32)((s32)(s16)M16((rsp + 0xc0)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x38)) = (u64)(rsi);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r9 = (u32)((rcx + 0x15));
  xmm2 = _mm_load_ss(MF((rsp + 0xb8)));
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803009d5;
  M32((rsp + 0x40)) = (u32)((u32)rsi);
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)(~(u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180300998;
  r8 = (u32)((rsi + 0x8));
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = rdi;
  rdx = (u32)((rsi + 0x4));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180300998:;
  M32((rsp + 0x40)) = (u32)((u32)rsi);
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)(~(u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803009d1;
  r8 = (u32)((u32)0x56u);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = rdi;
  rdx = (u32)((r8 - 0x52));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803009d1:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_1803009d7;
L_1803009d5:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_1803009d7:;
  r11 = (rsp + 0x80);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180300880)

// FUNCTION: MAIN 0x180300a70
extern "C" __declspec(safebuffers) void FUN_180300a70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x58ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  rax = (u32)(M32((rcx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)(~(u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180300aae;
  rax = (u32)(M32((rsp + 0x80)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180300aae:;
  rsp = rsp + (u64)0x58ull;
  LIFT_RET
}
LIFT_STUB(FUN_180300a70)

// FUNCTION: MAIN 0x180300b20
extern "C" __declspec(safebuffers) void FUN_180300b20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  xmm6 = xmm1;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm8);
  xmm7 = xmm2;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  xmm8 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180300b7c;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = DP(_mm_cvtss_sd(PD(xmm0), xmm8));
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm0 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180300b7c;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_180300b7e;
L_180300b7c:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_180300b7e:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180300b20)

// FUNCTION: MAIN 0x180300bf0
extern "C" __declspec(safebuffers) void FUN_180300bf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((rcx + 0x1258)));
  rdx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180300c01;
L_180300bfe:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
L_180300c01:;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180300bfe;
  rax = (u32)(M32((rcx + 0x11f0)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180300bfe;
  rcx = (u32)(M32((rcx + 0x11e8)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180300bfe;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180300bfe;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 22; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180300bfe;
  r8 = (u32)(M32((rdx + 0x11ec)));
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180300bfe;
  { u8 a_ = M8((rdx + 0x11f7)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180300bfe;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180300bfe;
  { u32 a_ = (u32)r8; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180300bfe;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180300bfe;
  { u32 a_ = (u32)rdx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180300bfe;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180300bfe;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180300bfe;
  { u32 a_ = (u32)rdx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180300bfe;
  { u32 a_ = (u32)rcx; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (rcx & ~0xffull) | (u8)(~(u8)rcx);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx & (u8)0x1u);
  rax = (u32)((u8)rcx);
  LIFT_RET
}
LIFT_STUB(FUN_180300bf0)

// FUNCTION: MAIN 0x180300f50
extern "C" __declspec(safebuffers) void FUN_180300f50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r14 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x30ull;
  { u8 a_ = M8((rcx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rsi = rcx;
  if (!zf) goto L_180300f73;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180300f73;
L_180300f6b:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_180300f73:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x441u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180300f6b;
  M64((rsp + 0x40)) = (u64)(rbx);
  M64((rsp + 0x48)) = (u64)(rbp);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x50)) = (u64)(rdi);
  rdi = (u64)ext::DAT_180891718;
  M64((rsp + 0x58)) = (u64)(r14);
  r14 = (u64)ext::DAT_180891730;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_18067b598));
L_180300fb1:;
  rbx = M64((rdi));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180300ff8;
  rax = (u32)(M32((rbx + 0xe38)));
  { u8 a_ = (u8)rax, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180300ff8;
  { u8 a_ = (u8)rax, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180300fdd;
  { u8 a_ = (u8)rax, b_ = (u8)0xfu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180300ff8;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180300ff8;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180300ff8;
L_180300fdd:;
  rdx = M64((rbx + 0xa8));
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rbp = (cf | zf) ? rbx : rbp;
L_180300ff8:;
  rdi = rdi + (u64)0x8ull;
  { u64 a_ = rdi, b_ = r14; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180300fb1;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  r14 = M64((rsp + 0x58));
  rdi = M64((rsp + 0x50));
  rbx = M64((rsp + 0x40));
  { u64 a_ = rbp, b_ = rbp; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180301042;
  M64((rsi + 0x1250)) = (u64)(rbp);
  rax = M64((rbp + 0xa8));
  rbp = M64((rsp + 0x48));
  xmm0 = _mm_loadu_ps(MF((rax)));
  rax = (u32)((u32)0x18u);
  _mm_storeu_ps(MF((rsi + 0x1240)), xmm0);
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_180301042:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rbp = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180300f50)

// FUNCTION: MAIN 0x180301050
extern "C" __declspec(safebuffers) void FUN_180301050_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  rcx = (u32)(M32((rcx + 0x11ec)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180301073;
  rax = (u32)((u32)0x3u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180301073:;
  { u32 a_ = (u32)rcx; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180301086;
  rax = (u32)((u32)0x4u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180301086:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803010a2;
L_180301097:;
  rax = (u32)((u32)0x5u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803010a2:;
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803010c4;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = M64((rbx + 0x1218)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180301097;
L_1803010c4:;
  rax = M64((rbx + 0x1188));
  rcx = M64((rax + 0x50));
  M64((rbx + 0x1228)) = (u64)(M64((rbx + 0x1228)) & rcx);
  rax = M64((rbx + 0x1228));
  rax = ~rax;
  rcx = rcx & rax;
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0xeu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180301100;
  M64((rbx + 0x1228)) = (u64)(M64((rbx + 0x1228)) | (u64)0x4000ull);
  rax = (u32)((u32)0x6u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180301100:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180301118;
  M64((rbx + 0x1228)) = (u64)(M64((rbx + 0x1228)) | (u64)0x10ull);
  rax = (u32)((u32)0x7u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180301118:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180301130;
  M64((rbx + 0x1228)) = (u64)(M64((rbx + 0x1228)) | (u64)0x20ull);
  rax = (u32)((u32)0x7u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180301130:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180301148;
  M64((rbx + 0x1228)) = (u64)(M64((rbx + 0x1228)) | (u64)0x40ull);
  rax = (u32)((u32)0x7u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180301148:;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_180301162;
  M64((rbx + 0x1228)) = (u64)(M64((rbx + 0x1228)) | (u64)0x80ull);
  rax = (u32)((u32)0x8u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180301162:;
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0x8u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18030117f;
  M64((rbx + 0x1228)) = (u64)(M64((rbx + 0x1228)) | (u64)0x100ull);
  rax = (u32)((u32)0x9u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18030117f:;
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0x9u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18030119c;
  M64((rbx + 0x1228)) = (u64)(M64((rbx + 0x1228)) | (u64)0x200ull);
  rax = (u32)((u32)0xau);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18030119c:;
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0xau) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803011b9;
  M64((rbx + 0x1228)) = (u64)(M64((rbx + 0x1228)) | (u64)0x400ull);
  rax = (u32)((u32)0xbu);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803011b9:;
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0xbu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803011d6;
  M64((rbx + 0x1228)) = (u64)(M64((rbx + 0x1228)) | (u64)0x800ull);
  rax = (u32)((u32)0xcu);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803011d6:;
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0xcu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803011f3;
  M64((rbx + 0x1228)) = (u64)(M64((rbx + 0x1228)) | (u64)0x1000ull);
  rax = (u32)((u32)0xdu);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803011f3:;
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0xdu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180301210;
  M64((rbx + 0x1228)) = (u64)(M64((rbx + 0x1228)) | (u64)0x2000ull);
  rax = (u32)((u32)0xeu);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180301210:;
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0xfu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18030122d;
  M64((rbx + 0x1228)) = (u64)(M64((rbx + 0x1228)) | (u64)0x8000ull);
  rax = (u32)((u32)0xfu);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18030122d:;
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0x10u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18030124a;
  M64((rbx + 0x1228)) = (u64)(M64((rbx + 0x1228)) | (u64)0x10000ull);
  rax = (u32)((u32)0x10u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18030124a:;
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0x16u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180301267;
  M64((rbx + 0x1228)) = (u64)(M64((rbx + 0x1228)) | (u64)0x400000ull);
  rax = (u32)((u32)0x11u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180301267:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x17u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180301338;
  r8 = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rdx = (u32)(M32((r8 + rax * 4 + 0x30138c + ((u64)ext::DAT_18030138c - (u64)&__ImageBase - 0x30138c))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x301294: goto L_180301294; case 0x3012ba: goto L_1803012ba; case 0x3012e0: goto L_1803012e0; case 0x3012ed: goto L_1803012ed; case 0x3012ff: goto L_1803012ff; case 0x30130c: goto L_18030130c; case 0x30131e: goto L_18030131e; case 0x30132b: goto L_18030132b; case 0x301338: goto L_180301338; default: LIFT_TRAP(); return; }
L_180301294:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180168d70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)((u32)0x12u);
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)(zf ? (u32)rdx : (u32)rcx);
  rax = (u32)((u32)rcx);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803012ba:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180168d70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)((u32)0x13u);
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)(zf ? (u32)rdx : (u32)rcx);
  rax = (u32)((u32)rcx);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803012e0:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180301780, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803012ed:;
  rdx = (u32)((u32)0x14u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803013f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803012ff:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180301820, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030130c:;
  rdx = (u32)((u32)0x15u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803013f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030131e:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180301510, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030132b:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803014a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180301338:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180168d70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030136c;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x36u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030136c;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180301590, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030136c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803017f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180301385;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180300f50, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180301385:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180301050)

// FUNCTION: MAIN 0x180301590
extern "C" __declspec(safebuffers) void FUN_180301590_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)(M8((u64)ext::DAT_180af8068));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803015da;
  rdx = (u64)ext::DAT_180af7ee8;
L_1803015b1:;
  rbx = M64((rdx));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803015d0;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803015d0;
  { u8 a_ = M8((rbx + 0x1134)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803015e7;
  { u8 a_ = M8((rbx + 0x1234)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803015e7;
L_1803015d0:;
  rax = (u32)((u32)rax + 1);
  rdx = rdx + (u64)0x8ull;
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803015b1;
L_1803015da:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803015e7:;
  rdx = M64((rbx + 0xa8));
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067c094)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803015da;
  M64((rdi + 0x1250)) = (u64)(rbx);
  rax = M64((rbx + 0xa8));
  rbx = M64((rsp + 0x30));
  xmm0 = _mm_loadu_ps(MF((rax)));
  rax = (u32)((u32)0x17u);
  _mm_storeu_ps(MF((rdi + 0x1240)), xmm0);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180301590)

// FUNCTION: MAIN 0x180301890
extern "C" __declspec(safebuffers) void FUN_180301890_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180301979;
  rdx = (u32)(M16((u64)ext::DAT_180b6b240));
  { u32 a_ = (u32)rdx, b_ = (u32)0xf02u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180301959;
  { u32 a_ = (u32)rdx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180301939;
  { u32 a_ = (u32)rdx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180301979;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x448u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180301979;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  rcx = (u32)((u32)0xb2au);
  rdx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802db310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180301980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  rcx = (u32)((u32)0xb17u);
  rdx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802db310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rdx = rax;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180301980, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180301939:;
  rdx = M64((u64)ext::DAT_1807a8cb0);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rdx = M64((rdx + 0x218));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180301980, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180301959:;
  rdx = M64((u64)ext::DAT_1807a8cb0);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rdx = M64((rdx + 0x1d8));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180301980, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180301979:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180301890)

// FUNCTION: MAIN 0x180301bc0
extern "C" __declspec(safebuffers) void FUN_180301bc0_lbody(LiftRegs *io_, const u64 *q_)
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
  M8((rcx + 0x1234)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_180300e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x11f0)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180301cb6;
  rcx = (u32)(M32((rbx + 0x11e8)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180301cb6;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180301cb6;
  rax = (u32)(M32((rbx + 0x1258)));
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180301cb6;
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180301cb6;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180301cb6;
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180301c41;
  { u32 a_ = (u32)rdx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180301cb6;
L_180301c41:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180301cb6;
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180301cb6;
  { u8 a_ = M8((rbx + 0x1225)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180301cb6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180302d30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xa0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180301c81;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180301c81:;
  rcx = (u32)(M8((rbx + 0x1234)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180301cb6;
  rax = (s64)(s8)M8((rbx + 0x1225));
  M8((rbx + 0x1235)) = (u8)((u8)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180302060;
  rdx = ((u64)&__ImageBase);
  rax = (u32)(M32((rdx + rax * 4 + 0x302074 + ((u64)ext::DAT_180302074 - (u64)&__ImageBase - 0x302074))));
  rax = rax + rdx;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x301cb6: goto L_180301cb6; case 0x301cbe: goto L_180301cbe; case 0x301f0e: goto L_180301f0e; case 0x301fd2: goto L_180301fd2; case 0x30204e: goto L_18030204e; default: LIFT_TRAP(); return; }
L_180301cb6:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180301cbe:;
  rax = (s64)(s8)(u8)rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x1fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180301cb6;
  rcx = (u32)(M32((rdx + rax * 4 + 0x302090 + ((u64)ext::DAT_180302090 - (u64)&__ImageBase - 0x302090))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x301cb6: goto L_180301cb6; case 0x301cd3: goto L_180301cd3; case 0x301cf5: goto L_180301cf5; case 0x301d09: goto L_180301d09; case 0x301d1d: goto L_180301d1d; case 0x301d2a: goto L_180301d2a; case 0x301d3e: goto L_180301d3e; case 0x301d52: goto L_180301d52; case 0x301d66: goto L_180301d66; case 0x301d7a: goto L_180301d7a; case 0x301d8e: goto L_180301d8e; case 0x301da2: goto L_180301da2; case 0x301db6: goto L_180301db6; case 0x301dca: goto L_180301dca; case 0x301e07: goto L_180301e07; case 0x301e1b: goto L_180301e1b; case 0x301e4e: goto L_180301e4e; case 0x301e96: goto L_180301e96; case 0x301eb8: goto L_180301eb8; case 0x301ec6: goto L_180301ec6; case 0x301ed2: goto L_180301ed2; case 0x301efa: goto L_180301efa; case 0x301f27: goto L_180301f27; default: LIFT_TRAP(); return; }
L_180301cd3:;
  rax = M64((rbx + 0xf68));
L_180301cda:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_180301cdc:;
  M64((rbx + 0x1200)) = (u64)(rax);
  rcx = rbx;
  rax = M64((rbx));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180301cf5:;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180301d09:;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180301d1d:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180302770, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180301d2a:;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180301d3e:;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180301d52:;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180301d66:;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x9u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180301d7a:;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0xau);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180301d8e:;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0xbu);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180301da2:;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180301db6:;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0xdu);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180301dca:;
  rax = (u32)(M32((rbx + 0xe38)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180301df3;
L_180301dd7:;
  rcx = (rbx + 0x1278);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x78u);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180301df3:;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0xeu);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180301e07:;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x12u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180301e1b:;
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180301cb6;
  xmm0 = _mm_loadu_ps(MF((rbx + 0x1240)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x15u);
  rax = M64((rbx));
  rcx = rbx;
  _mm_storeu_ps(MF((rbx + 0xe10)), xmm0);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180301e4e:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((rbx + 0x1240)));
  rcx = rbx;
  _mm_storeu_ps(MF((rbx + 0xe10)), xmm0);
  { u32 a_ = (u32)rax, b_ = (u32)0x409u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180301e85;
  { u32 a_ = (u32)rax, b_ = (u32)0x1bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = M64((rbx));
  if (zf) goto L_180301e88;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x13u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180301e85:;
  rax = M64((rbx));
L_180301e88:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x14u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180301e96:;
  xmm0 = _mm_loadu_ps(MF((rbx + 0x1240)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0xfu);
  rax = M64((rbx));
  rcx = rbx;
  _mm_storeu_ps(MF((rbx + 0xe10)), xmm0);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180301eb8:;
  rax = M64((rbx + 0x1250));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x10u);
  goto L_180301cdc;
L_180301ec6:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x11u);
  goto L_180301cdc;
L_180301ed2:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x409u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180301cb6;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180301efa:;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x17u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180301f0e:;
  rax = (s64)(s8)(u8)rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x1fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180301cb6;
  rcx = (u32)(M32((rdx + rax * 4 + 0x302110 + ((u64)ext::DAT_180302110 - (u64)&__ImageBase - 0x302110))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x301cb6: goto L_180301cb6; case 0x301cd3: goto L_180301cd3; case 0x301cf5: goto L_180301cf5; case 0x301d09: goto L_180301d09; case 0x301d2a: goto L_180301d2a; case 0x301d3e: goto L_180301d3e; case 0x301d52: goto L_180301d52; case 0x301d8e: goto L_180301d8e; case 0x301da2: goto L_180301da2; case 0x301db6: goto L_180301db6; case 0x301dd7: goto L_180301dd7; case 0x301e96: goto L_180301e96; case 0x301eb8: goto L_180301eb8; case 0x301ec6: goto L_180301ec6; case 0x301f27: goto L_180301f27; case 0x301f31: goto L_180301f31; case 0x301fb0: goto L_180301fb0; case 0x301fc1: goto L_180301fc1; default: LIFT_TRAP(); return; }
L_180301f27:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180301cda;
L_180301f31:;
  { u64 a_ = M64((rbx + 0x1218)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180301cb6;
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180301f9e;
L_180301f60:;
  rdx = (u32)(M32((rbx + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180301f60;
  rcx = M64((rbx + 0x1188));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbx + 0x1120);
  M64((rbx + 0x1188)) = (u64)(rax);
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180301f9e:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fbe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180301fb0:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180301fc1:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180301fd2:;
  rax = (s64)(s8)(u8)rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x1fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180301cb6;
  rcx = (u32)(M32((rdx + rax * 4 + 0x302190 + ((u64)ext::DAT_180302190 - (u64)&__ImageBase - 0x302190))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x301cb6: goto L_180301cb6; case 0x301d2a: goto L_180301d2a; case 0x301d52: goto L_180301d52; case 0x301fb0: goto L_180301fb0; case 0x301fc1: goto L_180301fc1; case 0x301feb: goto L_180301feb; case 0x302021: goto L_180302021; case 0x302028: goto L_180302028; case 0x30203c: goto L_18030203c; default: LIFT_TRAP(); return; }
L_180301feb:;
  rax = (u32)(M32((rbx + 0xe38)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180301cb6;
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180301cb6;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x18u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180302021:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180301feb;
L_180302028:;
  rcx = rbx;
  M8((rbx + 0x1276)) = (u8)((u8)0x3cu);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f3f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030203c:;
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803026c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030204e:;
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180302210, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180302060:;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xa8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180301bc0)

// FUNCTION: MAIN 0x180302210
extern "C" __declspec(safebuffers) void FUN_180302210_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (s64)(s8)M8((rcx + 0x1234));
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x1fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803023c6;
  rcx = ((u64)&__ImageBase);
  r8 = (u32)(M32((rcx + rax * 4 + 0x3024e4 + ((u64)ext::DAT_1803024e4 - (u64)&__ImageBase - 0x3024e4))));
  r8 = r8 + rcx;
  switch ((u32)(r8 - ((u64)&__ImageBase))) { case 0x302245: goto L_180302245; case 0x30225e: goto L_18030225e; case 0x30227a: goto L_18030227a; case 0x30228c: goto L_18030228c; case 0x30229e: goto L_18030229e; case 0x3022b0: goto L_1803022b0; case 0x3022db: goto L_1803022db; case 0x3022ed: goto L_1803022ed; case 0x302318: goto L_180302318; case 0x30232a: goto L_18030232a; case 0x30233c: goto L_18030233c; case 0x30234e: goto L_18030234e; case 0x302360: goto L_180302360; case 0x302372: goto L_180302372; case 0x302384: goto L_180302384; case 0x302396: goto L_180302396; case 0x3023a8: goto L_1803023a8; case 0x3023ba: goto L_1803023ba; case 0x3023c6: goto L_1803023c6; case 0x3023ec: goto L_1803023ec; case 0x3023fe: goto L_1803023fe; case 0x302410: goto L_180302410; case 0x302440: goto L_180302440; case 0x302459: goto L_180302459; case 0x30248d: goto L_18030248d; case 0x30249f: goto L_18030249f; case 0x3024b1: goto L_1803024b1; case 0x3024c3: goto L_1803024c3; default: LIFT_TRAP(); return; }
L_180302245:;
  r8 = M64((rdi + 0xf68));
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180303620, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030225e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (u32)((u32)rbx);
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180303620, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030227a:;
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180303530, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030228c:;
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180302bd0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030229e:;
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803026c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803022b0:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803022c2;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (zf) goto L_1803022c2;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (!zf) goto L_1803023c6;
L_1803022c2:;
  rax = M64((rdi));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803022db:;
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803037a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803022ed:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803022ff;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (zf) goto L_1803022ff;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (!zf) goto L_1803023c6;
L_1803022ff:;
  rax = M64((rdi));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180302318:;
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180303750, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030232a:;
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180302670, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030233c:;
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180302980, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030234e:;
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180303670, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180302360:;
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180302a00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180302372:;
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180302ae0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180302384:;
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180302b30, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180302396:;
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180302570, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803023a8:;
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180302a90, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803023ba:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803023d3;
L_1803023be:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (zf) goto L_1803023c6;
L_1803023c3:;
  rbx = (u32)((u32)rbx - (u32)0x1u);
L_1803023c6:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803023d3:;
  rax = M64((rdi));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x12u);
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803023ec:;
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180302a50, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803023fe:;
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803025c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180302410:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180302419;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (!zf) goto L_1803023c3;
L_180302419:;
  xmm0 = _mm_loadu_ps(MF((rdi + 0x1240)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0xfu);
  rax = M64((rdi));
  rcx = rdi;
  _mm_storeu_ps(MF((rdi + 0xe10)), xmm0);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180302440:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180302419;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (zf) goto L_180302419;
  rbx = (u32)((u32)rbx - (u32)0x1u);
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180302459:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180302466;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (!zf) goto L_1803023c3;
L_180302466:;
  rax = M64((rdi + 0x1250));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x10u);
  M64((rdi + 0x1200)) = (u64)(rax);
  rcx = rdi;
  rax = M64((rdi));
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030248d:;
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803036e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030249f:;
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180302ce0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803024b1:;
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180302c70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803024c3:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803023be;
  rax = M64((rdi));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x17u);
  rcx = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180302210)

// FUNCTION: MAIN 0x180302770
extern "C" __declspec(safebuffers) void FUN_180302770_lbody(LiftRegs *io_, const u64 *q_)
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
  { u8 a_ = M8((rcx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_18030296e;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030296e;
  rcx = (u32)(M32((rcx + 0x11e8)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030296e;
  { u64 a_ = M64((rbx + 0x1218)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180302844;
  { u32 a_ = (u32)rcx; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180302825;
L_1803027d0:;
  rdx = (u32)(M32((rbx + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803027d0;
  rcx = M64((rbx + 0x1188));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbx + 0x1120);
  M32((rbx + 0xe34)) = (u32)((u32)0x601u);
  rdx = (u32)((u32)0x82u);
  M64((rbx + 0x1188)) = (u64)(rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cf7f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180302825:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fbe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x82u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cf7f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180302844:;
  rax = (u32)(M32((rbx + 0xe38)));
  rcx = rbx;
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = M64((rbx));
  if (zf) goto L_180302960;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x419u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803028a9;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x89c)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803028a9;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = M64((rbx + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((r8 + 0x67));
  rcx = (u32)((rdx - 0x65));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18030293e;
L_1803028a9:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x419u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180302922;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x75c)), b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180302922;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = M64((rbx + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((r8 + 0x1a));
  rcx = (u32)((rdx - 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x14u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  r8 = (u32)((u32)rax);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x200007u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18030292a;
L_180302922:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030eb10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18030292a:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x96u);
  rcx = (rbx + 0x1278);
  rdx = (u32)((u32)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18030293e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbx + 0x12b8);
  r8 = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_180317b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180302960:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030296e:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180302770)

// FUNCTION: MAIN 0x180302980
extern "C" __declspec(safebuffers) void FUN_180302980_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803029b7;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1803029b7;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (!zf) goto L_1803029b4;
  rax = (u32)(M32((rcx + 0xe38)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803029b4;
  rax = (u32)(M32((rcx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803029b4;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x18u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803029b4:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
L_1803029b7:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0xbu);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180302980)

// FUNCTION: MAIN 0x180302a00
extern "C" __declspec(safebuffers) void FUN_180302a00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180302a37;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180302a37;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (!zf) goto L_180302a34;
  rax = (u32)(M32((rcx + 0xe38)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180302a34;
  rax = (u32)(M32((rcx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180302a34;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x18u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180302a34:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
L_180302a37:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180302a00)

// FUNCTION: MAIN 0x180302ae0
extern "C" __declspec(safebuffers) void FUN_180302ae0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180302b17;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180302b17;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (!zf) goto L_180302b14;
  rax = (u32)(M32((rcx + 0xe38)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180302b14;
  rax = (u32)(M32((rcx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180302b14;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x18u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180302b14:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
L_180302b17:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180302ae0)

// FUNCTION: MAIN 0x180302b30
extern "C" __declspec(safebuffers) void FUN_180302b30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180302b67;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180302b67;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (!zf) goto L_180302b64;
  rax = (u32)(M32((rcx + 0xe38)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180302b64;
  rax = (u32)(M32((rcx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180302b64;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x18u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180302b64:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
L_180302b67:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0xdu);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180302b30)

// FUNCTION: MAIN 0x180302bd0
extern "C" __declspec(safebuffers) void FUN_180302bd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180302bea;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180302c1a;
  { u32 a_ = (u32)rdx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180302bed;
  { u32 a_ = (u32)rdx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180302bea;
  M8((rcx + 0x1276)) = (u8)((u8)0x3cu);
L_180302bea:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
L_180302bed:;
  rax = (u32)(M32((rcx + 0xe38)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M8((rcx + 0x1276)) = (u8)((u8)0x3cu);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180302bea;
  rax = (u32)(M32((rcx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180302bea;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x18u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180302c1a:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180302bd0)

// FUNCTION: MAIN 0x180302d30
extern "C" __declspec(safebuffers) void FUN_180302d30_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = (u32)((s32)(s8)M8((rcx + 0x1234)));
  rbx = rcx;
  rax = (u32)((rdi - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180302ddb;
  rcx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rdx = (u32)(M32((rcx + rax * 4 + 0x302e14 + ((u64)ext::DAT_180302e14 - (u64)&__ImageBase - 0x302e14))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x302d65: goto L_180302d65; case 0x302d6f: goto L_180302d6f; case 0x302d79: goto L_180302d79; case 0x302d83: goto L_180302d83; case 0x302d8d: goto L_180302d8d; case 0x302d97: goto L_180302d97; case 0x302da1: goto L_180302da1; case 0x302dab: goto L_180302dab; case 0x302db5: goto L_180302db5; case 0x302dbf: goto L_180302dbf; case 0x302dc9: goto L_180302dc9; case 0x302dd3: goto L_180302dd3; case 0x302ddb: goto L_180302ddb; default: LIFT_TRAP(); return; }
L_180302d65:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180303090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180302ddb;
L_180302d6f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803033a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180302ddb;
L_180302d79:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803032e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180302ddb;
L_180302d83:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180303220, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180302ddb;
L_180302d8d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180302f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180302ddb;
L_180302d97:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180302eb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180302ddb;
L_180302da1:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180303420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180302ddb;
L_180302dab:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180303490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180302ddb;
L_180302db5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803030e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180302ddb;
L_180302dbf:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803033f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180302ddb;
L_180302dc9:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180303120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180302ddb;
L_180302dd3:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180303170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180302ddb:;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180302e06;
  { u32 a_ = (u32)rdi, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180302df4;
  { u8 a_ = M8((rbx + 0x1276)), b_ = (u8)0x1eu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180302df4;
  M8((rbx + 0x1276)) = (u8)((u8)0x1eu);
L_180302df4:;
  { u64 a_ = M64((rbx + 0x1290)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180302e06;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180303340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180302e06:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180302d30)

// FUNCTION: MAIN 0x180302f20
extern "C" __declspec(safebuffers) void FUN_180302f20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xd0ull;
  M64((rbp + 0x47)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rdi);
  rdi = rcx;
  { u32 a_ = M32((rcx + 0x1258)), b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18030306f;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm3 = xmm1;
  xmm2 = xmm1;
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  _mm_storeu_ps(MF((rbp - 0x9)), xmm0);
  M64((rbp + 0x7)) = (u64)((u64)0x3f800000ull);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rbp + 0xf)) = (u32)((u32)rsi);
  M32((rbp + 0x13)) = (u32)((u32)0xff0000ffu);
  M64((rbp + 0x17)) = (u64)(rsi);
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x37)) = (u32)((u32)rsi);
  M8((rbp + 0x3b)) = (u8)((u8)rsi);
  M16((rbp + 0x3d)) = (u16)((u16)rsi);
  M64((rbp + 0x3f)) = (u64)(rsi);
  M8((rbp + 0x16)) = (u8)((u8)rsi);
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x419u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180302fed;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x89c)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180302fed;
  rdx = (u32)((rsi + 0x66));
  goto L_18030301a;
L_180302fed:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x419u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180303015;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x75c)), b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x26u);
  if (zf) goto L_18030301a;
L_180303015:;
  rdx = (u32)((u32)0x1bu);
L_18030301a:;
  rbx = rbx | (u64)0xffffffffffffffffull;
  M64((rsp + 0x28)) = (u64)(rbx);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = (rbp - 0x39);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((rbx + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x67)) = (u32)((u32)rsi);
  rax = (u32)(M32((rdi + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)(~(u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030306f;
  r9 = (u32)((u32)rbx);
  r8 = (u32)((rbx + 0x6f));
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M16((rsp + 0x20)) = (u16)((u16)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18030306f:;
  r11 = (rsp + 0xd0);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180302f20)

// FUNCTION: MAIN 0x180303530
extern "C" __declspec(safebuffers) void FUN_180303530_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803035ab;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1803035ab;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180303581;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030357a;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r9 = M64((rax + 0xa8));
  rdx = (u32)((r8 + 0x1e));
  rcx = (u32)((rdx - 0x1c));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18030357a:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
L_180303581:;
  rax = (u32)(M32((rcx + 0xe38)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030357a;
  rax = (u32)(M32((rcx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030357a;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x18u);
  rsp = rsp + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803035ab:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rsp = rsp + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180303530)

// FUNCTION: MAIN 0x180303620
extern "C" __declspec(safebuffers) void FUN_180303620_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180303657;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180303657;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (!zf) goto L_180303654;
  rax = (u32)(M32((rcx + 0xe38)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180303654;
  rax = (u32)(M32((rcx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180303654;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x18u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180303654:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
L_180303657:;
  rax = M64((rcx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rcx + 0x1200)) = (u64)(r8);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180303620)

// FUNCTION: MAIN 0x180303670
extern "C" __declspec(safebuffers) void FUN_180303670_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803036a7;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1803036a7;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (!zf) goto L_1803036a4;
  rax = (u32)(M32((rcx + 0xe38)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803036a4;
  rax = (u32)(M32((rcx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803036a4;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x18u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803036a4:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
L_1803036a7:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0xbu);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180303670)

// FUNCTION: MAIN 0x1803037a0
extern "C" __declspec(safebuffers) void FUN_1803037a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803037d7;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1803037d7;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (!zf) goto L_1803037d4;
  rax = (u32)(M32((rcx + 0xe38)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803037d4;
  rax = (u32)(M32((rcx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803037d4;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x18u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803037d4:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
L_1803037d7:;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803037a0)

// FUNCTION: MAIN 0x1803039d0
extern "C" __declspec(safebuffers) void FUN_1803039d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r9 = 0, r8 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  rcx = (u32)(M32((rcx + 0x11e8)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180303ac3;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180303ac3;
  rax = (u32)(M32((rbx + 0x11f4)));
  { u32 a_ = (u32)rax; u8 c_ = 22; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180303ac3;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180303ac3;
  { u32 a_ = (u32)rdx; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)0x80000u);
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M64((rsp + 0x30)) = (u64)(rdi);
  rdi = (u32)((u32)0x20000u);
  rdi = (u32)(zf ? (u32)rax : (u32)rdi);
  { u32 a_ = (u32)rcx; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180303a6d;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  r9 = (u32)((u32)rdi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180303a6d;
  rdx = (u32)((u32)0x81u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cf7f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180303a6d:;
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f6c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x30));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180303a90;
  rdx = (u32)((u32)0x80u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cf7f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180303a90:;
  { u32 a_ = M32((rbx + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180303ac3;
  rax = (u32)(M32((rbx + 0x11ec)));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180303ac3;
  rcx = M64((rbx + 0xa8));
  rdx = (rbx + 0x1030);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180303ac3:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803039d0)

// FUNCTION: MAIN 0x180303bc0
extern "C" __declspec(safebuffers) void FUN_180303bc0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = M64((rcx + 0x12e0));
  rbx = rcx;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180303be1;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
L_180303be1:;
  rax = (s64)(s8)M8((rbx + 0x12b6));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180303cfe;
  rcx = rax;
  rax = ((u64)&__ImageBase);
  rdx = (u32)(M32((rax + rcx * 4 + 0x303d0c + ((u64)ext::DAT_180303d0c - (u64)&__ImageBase - 0x303d0c))));
  rdx = rdx + rax;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x303c08: goto L_180303c08; case 0x303c1f: goto L_180303c1f; case 0x303c31: goto L_180303c31; case 0x303c43: goto L_180303c43; case 0x303c6c: goto L_180303c6c; case 0x303cab: goto L_180303cab; case 0x303cd6: goto L_180303cd6; case 0x303cf7: goto L_180303cf7; default: LIFT_TRAP(); return; }
L_180303c08:;
  xmm2 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c14)));   // F6 M3 (NPC): per 30 Hz frame (turn limit)
  rcx = rbx;
  rdx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180303c1f:;
  M8((rbx + 0x12c0)) = (u8)((u8)0x2u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180303c31:;
  M8((rbx + 0x12c0)) = (u8)((u8)0x1u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180303c43:;
  xmm2 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c14)));   // F6 M3 (NPC): per 30 Hz frame (turn limit)
  rcx = rbx;
  rdx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180303c6c:;
  xmm2 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c14)));   // F6 M3 (NPC): per 30 Hz frame (turn limit)
  rcx = rbx;
  rdx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c14)));   // F6 M3 (NPC): per 30 Hz frame (turn limit)
  rcx = rdi;
  rdx = M64((rbx + 0xa8));
  M8((rbx + 0x12c0)) = (u8)((u8)0x2u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180303cab:;
  rax = M64((rbx + 0x1268));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180303cfe;
  xmm2 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c14)));   // F6 M3 (NPC): per 30 Hz frame (turn limit)
  rcx = rbx;
  xmm1 = _mm_load_ss(MF((rax + 0x10)));
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e290, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180303cd6:;
  rax = M64((rbx + 0x1268));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180303cfe;
  xmm2 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c14)));   // F6 M3 (NPC): per 30 Hz frame (turn limit)
  rcx = rbx;
  xmm1 = _mm_load_ss(MF((rax + 0x10)));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180303cf7:;
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
L_180303cfe:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180303bc0)

// FUNCTION: MAIN 0x180304010
extern "C" __declspec(safebuffers) void FUN_180304010_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  r10 = (u32)(M32((rcx + 0x11e8)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rbx = (u32)(M32((rcx + 0x11f4)));
  rdi = rcx;
  r11 = (u32)(M32((rcx + 0x11ec)));
  r9 = (u32)((u32)r10);
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rcx = (u32)((u32)r8);
  rdx = (u32)((u32)rax);
  { u32 a_ = (u32)rbx; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rdx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)(~(u8)rax);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  { u32 a_ = (u32)r11; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); r11 = (u32)(r_); }
  { u32 a_ = (u32)r9; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  { u32 a_ = (u32)r10; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); r10 = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rdx = (rdx & ~0xffull) | (u8)(r_); }
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  rdx = (u32)((u32)r8);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  rcx = (u32)(zf ? (u32)rax : (u32)rcx);
  { u8 a_ = (u8)r10, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; r10 = (r10 & ~0xffull) | (u8)(r_); }
  rax = (u32)((u8)rcx);
  rcx = (u32)((u32)r8);
  rdx = (u32)(zf ? (u32)rax : (u32)rdx);
  { u8 a_ = (u8)r9, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; r9 = (r9 & ~0xffull) | (u8)(r_); }
  rax = (u32)((u8)rdx);
  rdx = (u32)((u32)r8);
  rcx = (u32)(zf ? (u32)rax : (u32)rcx);
  { u8 a_ = (u8)r11, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; r11 = (r11 & ~0xffull) | (u8)(r_); }
  rax = (u32)((u8)rcx);
  rdx = (u32)(zf ? (u32)rax : (u32)rdx);
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rbx = (rbx & ~0xffull) | (u8)(r_); }
  rax = (u32)((u8)rdx);
  r8 = (u32)(zf ? (u32)rax : (u32)r8);
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803040ad;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x100u);
  goto L_1803040b7;
L_1803040ad:;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffeffu);
L_1803040b7:;
  rax = (u32)(M32((rdi + 0x11f4)));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803040d0;
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) | (u32)0x400u);
  goto L_1803040da;
L_1803040d0:;
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) & (u32)0xfffffbffu);
L_1803040da:;
  rax = (u32)(M8((rdi + 0x1191)));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M32((rdi + 0x11ec)));
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180304137;
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = M64((rcx + rdx + 0x18));
  { u8 a_ = M8((rax + rdx + 0x6)), b_ = (u8)0x7u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030411f;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  goto L_180304137;
L_18030411f:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x47au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180304137;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679964));
L_180304137:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180304150;
  xmm0 = xmm6;
  xmm6 = xmm7;
  xmm0 = _mm_add_ss(xmm0, (F6LStep() == 1.0f ? _mm_load_ss(MF((u64)ext::DAT_180671e14)) : _mm_set_ss((float)F6LHalf(2u))));   // F6 M3 (NPC): per 30 Hz frame (step 2)
  xmm6 = _mm_min_ss(xmm6, xmm0);
  goto L_180304167;
L_180304150:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180304167;
  xmm0 = xmm6;
  xmm6 = xmm7;
  xmm0 = _mm_sub_ss(xmm0, (F6LStep() == 1.0f ? _mm_load_ss(MF((u64)ext::DAT_180671e14)) : _mm_set_ss((float)F6LHalf(2u))));   // F6 M3 (NPC): per 30 Hz frame (step 2)
  xmm6 = _mm_max_ss(xmm6, xmm0);
L_180304167:;
  rbx = M64((rsp + 0x50));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  rax = (u64)_mm_cvttss_si64(xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  M8((rdi + 0x1191)) = (u8)((u8)rax);
  M8((rdi + 0x1190)) = (u8)((u8)rax);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180304010)

// FUNCTION: MAIN 0x1803043c0
extern "C" __declspec(safebuffers) void FUN_1803043c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  { u32 a_ = M32((rcx + 0xe88)), b_ = (u32)0x434u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (zf) goto L_18030463a;
  rax = (u32)(M32((rcx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030463a;
  M64((r11 + 0x10)) = (u64)(rbp);
  rdx = (u32)((u32)0x4u);
  M64((r11 + 0x18)) = (u64)(rsi);
  _mm_storeu_ps(MF((r11 - 0x48)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = rax;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xfffffff7u);
  r8 = M64((rdi + 0xe80));
  rcx = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rcx * 4)));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rbp = M64((rdx + r8 + 0x80));
  rdx = (u32)(M32((rdi + 0x11fc)));
  rbp = rbp + r8;
  r8 = (u32)(M32((rdi + 0x11ec)));
  { u32 a_ = (u32)rdx; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx & (u8)0x1u);
  { u32 a_ = (u32)r8; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; r8 = (r8 & ~0xffull) | (u8)(r_); }
  rax = (u32)((u8)rdx);
  rcx = (u32)(zf ? (u32)rax : (u32)rcx);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030445c;
  xmm0 = xmm9;
  goto L_180304464;
L_18030445c:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067ae2c));
L_180304464:;
  xmm0 = F6K(xmm0);   // F6 M3 (NPC): per 30 Hz frame (fade step)
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x12f0))));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0x12f0)), xmm0);
  if ((cf | zf)) goto L_180304481;
  xmm1 = xmm2;
  goto L_180304489;
L_180304481:;
  xmm1 = xmm9;
  xmm1 = _mm_min_ss(xmm1, xmm0);
L_180304489:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0x12f0)), xmm1);
  if ((cf | zf)) goto L_18030461a;
  M32((rsi + 0x110)) = (u32)(M32((rsi + 0x110)) | (u32)0x8u);
  rdx = (u32)((u32)0x4u);
  xmm3 = _mm_load_ss(MF((rdi + 0x12ec)));
  rcx = rbp;
  M64((rsp + 0x80)) = (u64)(rbx);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  r8 = (u32)((rdx + 0x2));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rdi + 0x12ec)));
  rdx = (u32)((u32)0x4u);
  rcx = rbp;
  xmm6 = xmm0;
  r8 = (u32)((rdx + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rdi + 0x12ec)));
  rdx = (u32)((u32)0x4u);
  rcx = rbp;
  xmm7 = xmm0;
  r8 = (u32)((rdx + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x20);
  xmm8 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x12f0)));
  xmm6 = _mm_sub_ss(xmm6, xmm9);
  xmm2 = _mm_load_ss(MF((rdi + 0x12f4)));
  xmm7 = _mm_sub_ss(xmm7, xmm9);
  xmm0 = _mm_load_ss(MF((rsi + 0xb0)));
  xmm8 = _mm_sub_ss(xmm8, xmm9);
  xmm6 = _mm_mul_ss(xmm6, xmm1);
  xmm7 = _mm_mul_ss(xmm7, xmm1);
  xmm8 = _mm_mul_ss(xmm8, xmm1);
  xmm6 = _mm_mul_ss(xmm6, xmm2);
  xmm7 = _mm_mul_ss(xmm7, xmm2);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rsi + 0xc0))));
  xmm8 = _mm_mul_ss(xmm8, xmm2);
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rsi + 0xc4))));
  xmm8 = _mm_add_ss(xmm8, _mm_load_ss(MF((rsi + 0xc8))));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  _mm_store_ss(MF((rsp + 0x24)), xmm7);
  _mm_store_ss(MF((rsp + 0x28)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb0)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsi + 0xb4)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0xb8)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa0));
  r9 = (rsp + 0x20);
  r8 = (rsi + 0xb0);
  _mm_store_ss(MF((rsi + 0xb8)), xmm0);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180212150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x12ec)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm1 = _mm_add_ss(xmm1, F6K(xmm9));   // F6 M3 (NPC): per 30 Hz frame (frame clock)
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  rbx = M64((rsp + 0x80));
  _mm_store_ss(MF((rdi + 0x12ec)), xmm1);
  rax = (u32)(M16((rbp + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180304624;
L_18030461a:;
  M32((rdi + 0x12ec)) = (u32)((u32)0x0u);
L_180304624:;
  rsi = M64((rsp + 0x90));
  rbp = M64((rsp + 0x88));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x30)));
L_18030463a:;
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803043c0)

// FUNCTION: MAIN 0x1803048b0
extern "C" __declspec(safebuffers) void FUN_1803048b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rbx = rcx;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1268);
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ff900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x20)));
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180671e04)));   // F6 M3 (NPC): follow glide, approach per 30 Hz frame (turn 0.1)
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax))));
  xmm1 = _mm_mul_ss(xmm1, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806775f0))));   // F6 M3 (NPC): follow glide, approach per 30 Hz frame (0.05)
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm1);
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x28)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm1 = _mm_mul_ss(xmm1, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806775f0))));   // F6 M3 (NPC): follow glide, approach per 30 Hz frame (0.05)
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803048b0)

// FUNCTION: MAIN 0x1803049d0
extern "C" __declspec(safebuffers) void FUN_1803049d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r9 = M64((rcx + 0x1268));
  xmm3 = xmm1;
  rax = M64((rcx + 0xa8));
  r8 = (u32)(M8((rcx + 0x1274)));
  rdx = (r8 + 0x3);
  rdx = rdx + rdx;
  xmm0 = _mm_load_ss(MF((r9 + rdx * 8)));
  xmm1 = _mm_load_ss(MF((r9 + rdx * 8 + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  rdx = (u32)(M32((r9 + 0x2c)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180304a48;
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + 1);
  rax = (u32)((u8)r8);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rcx + 0x1274)) = (u8)((u8)rax);
  M16((rcx + 0x1272)) = (u16)((u16)r8);
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180304a63;
  M8((rcx + 0x1274)) = (u8)((u8)r8);
  goto L_180304a63;
L_180304a48:;
  rax = (u32)(M16((rcx + 0x1272)));
  rdx = (u32)((u32)0xd2u);
  { u16 a_ = (u16)rax, b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180304a63;
  rax = (rax & ~0xffffull) | (u16)((u16)rax + 1);
  M16((rcx + 0x1272)) = (u16)((u16)rax);
L_180304a63:;
  rax = (u32)(M16((rcx + 0x1272)));
  { u16 a_ = (u16)rax, b_ = (u16)0x1eu; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180304a89;
  rax = (u32)((u16)rax);
  rax = (u32)((u32)rax - (u32)0x1eu);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm3 = _mm_add_ss(xmm3, xmm0);
L_180304a89:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rdx = (u32)(M8((rcx + 0x1274)));
  xmm2 = _mm_min_ss(xmm2, xmm3);
  rdx = rdx + (u64)0x3ull;
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + r9;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803049d0)

// FUNCTION: MAIN 0x180304c80
extern "C" __declspec(safebuffers) void FUN_180304c80_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((rcx + 0x11e8)));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180304ca7;
  rcx = M64((rcx + 0x1218));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a9fc0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180304ca7:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x404u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180304e08;
  { u32 a_ = (u32)rax, b_ = (u32)0x15u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180304df5;
  { u32 a_ = (u32)rax, b_ = (u32)0x4du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180304de2;
  { u32 a_ = (u32)rax, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180304db5;
  { u32 a_ = (u32)rax, b_ = (u32)0x2fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180304e1f;
  rax = (u32)(M16((rbx + 0xe3a)));
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180304e1f;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x304e3c + ((u64)ext::DAT_180304e3c - (u64)&__ImageBase - 0x304e3c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x304cff: goto L_180304cff; case 0x304d19: goto L_180304d19; case 0x304d33: goto L_180304d33; case 0x304d4d: goto L_180304d4d; case 0x304d67: goto L_180304d67; case 0x304d81: goto L_180304d81; case 0x304d9b: goto L_180304d9b; case 0x304e1f: goto L_180304e1f; default: LIFT_TRAP(); return; }
L_180304cff:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = M64((rcx + rdx + 0x28));
  rax = rax + rdx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180304d19:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = M64((rcx + rdx + 0x30));
  rax = rax + rdx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180304d33:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = M64((rcx + rdx + 0x38));
  rax = rax + rdx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180304d4d:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = M64((rcx + rdx + 0x40));
  rax = rax + rdx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180304d67:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = M64((rcx + rdx + 0x48));
  rax = rax + rdx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180304d81:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = M64((rcx + rdx + 0x50));
  rax = rax + rdx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180304d9b:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = M64((rcx + rdx + 0x58));
  rax = rax + rdx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180304db5:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x760)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
L_180304dc6:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  if (zf) goto L_180304e2b;
  rax = M64((rcx + rdx + 0x28));
  rax = rax + rdx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180304de2:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x774)), b_ = (u32)0x100000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  goto L_180304dc6;
L_180304df5:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x75c)), b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  goto L_180304dc6;
L_180304e08:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x764)), b_ = (u32)0x40000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180304cff;
L_180304e1f:;
  rdx = M64((rbx + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
L_180304e2b:;
  rax = M64((rcx + rdx + 0x20));
  rax = rax + rdx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180304c80)

// FUNCTION: MAIN 0x180304f90
extern "C" __declspec(safebuffers) void FUN_180304f90_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x1258)), b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = rax;
  if (zf) goto L_180304ff1;
  { u16 a_ = M16((rbx + 0x1270)), b_ = (u16)0xffffu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180304fd4;
  rdx = M64((rbx + 0xa8));
  r8 = (rbx + 0xb4);
  rcx = (rbx + 0x1268);
  { u64 v_ = LIFT_CALL(ext::FUN_1802ff900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180305044;
L_180304fd4:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806875f0));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = M64((rbx + 0xa8));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180305044;
L_180304ff1:;
L_180305000:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180305000;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffeffu);
  rdx = M64((rdi + 0xa8));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0xb4)));
  M32((rbx + 0xb4)) = (u32)((u32)rax);
L_180305044:;
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rbx + 0x1272)) = (u32)((u32)0x0u);
  rcx = rbx;
  M16((rbx + 0xe36)) = (u16)((u16)0x0u);
  xmm0 = _mm_loadu_ps(MF((rax)));
  rax = (u32)(M32((rbx + 0xb4)));
  _mm_storeu_ps(MF((rbx + 0x12a0)), xmm0);
  M32((rbx + 0x12b0)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803050b3;
L_1803050a0:;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x40u);
  rax = M64((rax + 0xf8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803050a0;
L_1803050b3:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180304f90)

// FUNCTION: MAIN 0x180305290
extern "C" __declspec(safebuffers) void FUN_180305290_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_18020f1d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803052aa;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803052aa:;
  rax = (u32)(M32((rbx + 0x11ec)));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180305290)

// FUNCTION: MAIN 0x1803053c0
extern "C" __declspec(safebuffers) void FUN_1803053c0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx + 0xa8));
  xmm1 = _mm_load_ss(MF((rcx + 0x12a0)));
  xmm0 = _mm_load_ss(MF((rcx + 0x12a8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax))));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e14)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180305400;
L_1803053f9:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_180305400:;
  xmm0 = _mm_load_ss(MF((rcx + 0x12a4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  xmm1 = DP(_mm_cvtps_pd(xmm0));
  xmm1 = _mm_and_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm0 = _mm_cvtpd_ps(PD(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672edc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1803053f9;
  rax = (u32)(M32((rcx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180305445;
  rax = (u32)(M32((rcx + 0x11f4)));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180305445;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_180305445:;
  xmm0 = _mm_load_ss(MF((rcx + 0xb4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx + 0x12b0))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm1 = DP(_mm_cvtss_sd(PD(xmm1), xmm0));
  xmm1 = _mm_and_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm1 = _mm_cvtpd_ps(PD(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672928)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rax = (rax & ~0xffull) | (u8)((u8)((cf | zf)));
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1803053c0)

// FUNCTION: MAIN 0x1803055f0
extern "C" __declspec(safebuffers) void FUN_1803055f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x90ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180305699;
  rax = (u32)(M32((rcx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180305699;
  { u32 a_ = M32((rcx + 0x1258)), b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180305637;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rax + 0xd78)));
  M8((rbx + 0xd78)) = (u8)((u8)rcx);
  goto L_180305657;
L_180305637:;
  r8 = (u32)(M16((rcx + 0xd70)));
  rax = (u32)((u32)0x14u);
  rdx = rbx;
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  r9 = (u32)((rax + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180305657:;
  { u8 a_ = M8((rbx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180305686;
  rax = (u32)(M32((rbx + 0x11ec)));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180305686;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180304b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x11d8)) = (u32)(M32((rbx + 0x11d8)) | (u32)0x2u);
  _mm_store_ss(MF((rbx + 0x11c8)), xmm0);
  goto L_1803056b1;
L_180305686:;
  M32((rbx + 0x11d8)) = (u32)(M32((rbx + 0x11d8)) | (u32)0x2u);
  M32((rbx + 0x11c8)) = (u32)((u32)0x0u);
  goto L_1803056b1;
L_180305699:;
  M8((rcx + 0xd78)) = (u8)((u8)0xffu);
  M32((rcx + 0x11d8)) = (u32)(M32((rcx + 0x11d8)) | (u32)0x2u);
  M32((rcx + 0x11c8)) = (u32)((u32)0x3f800000u);
L_1803056b1:;
  rax = (u32)(M32((rbx + 0x11f4)));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180305837;
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180305837;
  rcx = (u32)(M32((rbx + 0x11ec)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 17; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180305837;
  { u32 a_ = (u32)rcx; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180305837;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  rax = (u32)(M8((rbx + 0xd78)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rbx + 0xd7a)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rbx + 0xd79)));
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rbx + 0xd2c))));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm1);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180671e84)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm3));
  rcx = (u32)((s32)(s16)(u16)rax);
  { u32 a_ = (u32)rcx; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx | (u32)0x808080u);
  M16((rbx + 0x11b8)) = (u16)((u16)rax);
  M32((rbx + 0x11ac)) = (u32)((u32)rcx);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030578c;
  rdx = (rbx + 0x11a8);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rsp = rsp + (u64)0x90ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e7d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030578c:;
  rdx = (rbx + 0x50);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  xmm0 = _mm_load_ss(MF((rax + 0x80)));
  _mm_store_ss(MF((rsp + 0x80)), xmm0);
  xmm1 = _mm_load_ss(MF((rax + 0x88)));
  _mm_store_ss(MF((rsp + 0x88)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x80);
  rdx = (u64)ext::DAT_180b661e0;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsp + 0x4c)))));
  r9 = (rbx + 0xfe0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbx + 0x11a8);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_load_ss(MF((rbx + 0xe50)));
  rdx = (u32)((s32)(s16)(u16)rax);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  M32((rsp + 0x28)) = (u32)((u32)rdx);
  rdx = (rsp + 0x50);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  M16((rbx + 0xd70)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180305837:;
  rsp = rsp + (u64)0x90ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803055f0)

// FUNCTION: MAIN 0x180305840
extern "C" __declspec(safebuffers) void FUN_180305840_lbody(LiftRegs *io_, const u64 *q_)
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
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbx = rcx;
  xmm3 = xmm1;
  xmm2 = xmm1;
  rcx = rcx + (u64)0xd20ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e0f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x12f8)), xmm0);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = rbx;
  M32((rbx + 0x11ec)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180301bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803058ab;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rax + 0x1138)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803058ab;
  M64((rax + 0x1138)) = (u64)(rdi);
L_1803058ab:;
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) & (u32)0xfdffffffu);
  rax = (u32)((u32)0xff7fu);
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) & (u16)rax);
  rax = (u32)(M32((rbx + 0x11f0)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803058fa;
L_1803058e0:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803058e0;
L_1803058fa:;
  M32((rbx + 0x11f0)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe34)));
  M8((rbx + 0x12c0)) = (u8)((u8)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180305941;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180305936;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180305949;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x78)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180305949;
L_180305936:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180305949;
L_180305941:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803006b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180305949:;
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 17; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180305964;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180305964:;
  rcx = rbx;
  M32((rbx + 0x11f8)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180304ab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x100)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180303af0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180304010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180303d30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803046d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x11ec)));
  { u32 a_ = (u32)rax; u8 c_ = 18; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803059bc;
  { u8 a_ = M8((rbx + 0x11eb)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803059bc;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e960, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803059bc:;
  r9 = (u32)(M32((rbx + 0x11e8)));
  rdx = (u32)((u32)rdi);
  r8 = (u32)(M32((rbx + 0x11f4)));
  rax = (u32)((u32)r9);
  rcx = (u32)(M32((rbx + 0x11ec)));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rcx; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)(~(u8)rax);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  { u32 a_ = (u32)r8; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rcx = (rcx & ~0xffull) | (u8)(r_); }
  rcx = (u32)((u32)rdi);
  rdx = (u32)(zf ? (u32)rax : (u32)rdx);
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; r8 = (r8 & ~0xffull) | (u8)(r_); }
  rax = (u32)((u8)rdx);
  rcx = (u32)(zf ? (u32)rax : (u32)rcx);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180305a24;
  { u32 a_ = (u32)r9; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  rcx = rbx;
  { u8 a_ = (u8)r9, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180305a15;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180680e98));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180305a2a;
L_180305a15:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180305a2a;
L_180305a24:;
  M32((rbx + 0xe54)) = (u32)((u32)rdi);
L_180305a2a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180301890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803039d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180305a54;
  rdx = (u32)((u32)0x80000u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180305a54:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180303bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x12b8);
  { u64 v_ = LIFT_CALL(ext::FUN_180317020, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180303f00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180304190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180305ac6;
  { u64 a_ = M64((rbx + 0x1218)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180305ac6;
  rax = (u32)(M32((rbx + 0x11e8)));
  rcx = (u32)(M8((rbx + 0x1222)));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180305aad;
  { u32 a_ = (u32)rcx, b_ = F6LHalf(8u); u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); rcx = (u32)(r_); }   // F6 M3 (NPC): per 30 Hz frame (fade 8)
  if (!sf) goto L_180305aba;
  rcx = (u32)((u32)rdi);
  goto L_180305aba;
L_180305aad:;
  rcx = (u32)((u32)rcx + F6LHalf(8u));   // F6 M3 (NPC): per 30 Hz frame (fade 8)
  rax = (u32)((u32)0xffu);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rcx = (u32)((!zf & (sf == of)) ? (u32)rax : (u32)rcx);
L_180305aba:;
  M8((rbx + 0x1222)) = (u8)((u8)rcx);
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
L_180305ac6:;
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180305afd;
  { u64 a_ = M64((rbx + 0x1218)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180305afd;
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x1222)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180305af6;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x10u);
  goto L_180305afd;
L_180305af6:;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xffffffefu);
L_180305afd:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fde0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1278);
  { u64 v_ = LIFT_CALL(ext::FUN_180316fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030eb40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180304270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1300));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180305b51;
  { u64 a_ = rax, b_ = M64((rbx + 0xf38)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180305b51;
  r8 = (u32)(M32((rbx + 0x12fc)));
  rdx = (u32)((u32)0x12u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x1300)) = (u64)(rdi);
L_180305b51:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803043c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180304640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x1030);
  rax = (u32)((u32)0x80u);
  M32((rbx + 0xe44)) = (u32)((u32)0x3e8u);
  M16((rbx + 0x11b8)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x90)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x11ec)));
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180305bc9;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_loadu_ps(MF((rax)));
  rax = (u32)(M32((rbx + 0xb4)));
  _mm_storeu_ps(MF((rbx + 0x12a0)), xmm0);
  M32((rbx + 0x12b0)) = (u32)((u32)rax);
L_180305bc9:;
  M32((rbx + 0x11fc)) = (u32)((u32)rdi);
  rax = (u32)(M32((rbx + 0x11ec)));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180305c0a;
L_180305bf0:;
  rdx = (u32)(M32((rbx + 0x11fc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11fc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180305bf0;
L_180305c0a:;
  rax = (u32)(M32((rbx + 0x11ec)));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180305c3a;
L_180305c20:;
  rdx = (u32)(M32((rbx + 0x11fc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11fc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180305c20;
L_180305c3a:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180305840)

// FUNCTION: MAIN 0x1803062d0
extern "C" __declspec(safebuffers) void FUN_1803062d0_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
L_1803062f0:;
  rdx = (u32)(M32((rbx + 0x11f0)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11f0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803062f0;
L_180306311:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180306311;
L_180306332:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180306332;
L_180306360:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180306360;
L_180306381:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180306381;
L_1803063a2:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803063a2;
L_1803063d0:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803063d0;
L_1803063f1:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803063f1;
L_180306412:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180306412;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdi = rax;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xb0);
  rcx = (rbx + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803064ba;
L_1803064a0:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803064a0;
L_1803064ba:;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803062d0)

// FUNCTION: MAIN 0x180306a90
extern "C" __declspec(safebuffers) void FUN_180306a90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180306a90)

// FUNCTION: MAIN 0x180306c20
extern "C" __declspec(safebuffers) void FUN_180306c20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x1u);
L_180306c50:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180306c50;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803048b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x11e8)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((u32)0x39u);
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = rbx;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180306cb8;
  rax = (u32)((u32)rax ^ (u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1218));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aa7c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180306cb8:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1218));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180306ce4;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aa7c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180306ce4:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180306c20)

// FUNCTION: MAIN 0x180307340
extern "C" __declspec(safebuffers) void FUN_180307340_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[768];
  u64 rsp = (u64)frame + 520;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x190ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x18)) = (u64)(rbx);
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  _mm_storeu_ps(MF((rax - 0x78)), xmm10);
  _mm_storeu_ps(MF((rax - 0x88)), xmm11);
  _mm_storeu_ps(MF((rax - 0x98)), xmm12);
  _mm_storeu_ps(MF((rax - 0xa8)), xmm13);
  _mm_storeu_ps(MF((rax - 0xb8)), xmm14);
  _mm_storeu_ps(MF((rax - 0xc8)), xmm15);
  rdi = rcx;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x442u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803073be;
  rcx = (rdi + 0x1278);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803073be:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = rax;
  rdx = (u32)(M8((rdi + 0xe37)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  r14 = (u32)((rsi + 0x5));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030744a;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1803074cc;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803077ef;
L_1803073f0:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803073f0;
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x31));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803077ef;
  rax = M64((rdi));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803077ef;
L_18030744a:;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_loadu_ps(MF((rax)));
  _mm_storeu_ps(MF((rdi + 0xe10)), xmm0);
  M16((rdi + 0xe3c)) = (u16)((u16)r14);
  rax = (u32)(M32((rdi + 0x11f4)));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0x1eu);
  rcx = (u32)((u32)0x96u);
  rax = (rax & ~0xffffull) | (u16)(!zf ? (u16)rcx : (u16)rax);
  M16((rdi + 0xe3e)) = (u16)((u16)rax);
  M16((rdi + 0xe40)) = (u16)((u16)rsi);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rdi + 0xe37)) = (u8)((u8)rdx);
  M32((rsp + 0x1c8)) = (u32)((u32)rsi);
  rax = (u32)(M32((rdi + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)(~(u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803074cc;
  r8 = (u32)((rcx - 0x1e));
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = rdi;
  rdx = (u32)((r8 - 0x74));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803074cc:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  xmm2 = xmm6;
  rdx = M64((rbp + 0xa8));
  rcx = rdi;
  xmm2 = F6K(xmm2); { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (npc): turn limit * s
  xmm2 = xmm6;
  rdx = M64((rdi + 0xa8));
  rcx = rbp;
  xmm2 = F6K(xmm2); { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (npc): turn limit * s
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x23u);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0xa8));
  xmm14 = _mm_load_ss(MF((rax + 0x80)));
  xmm14 = _mm_sub_ss(xmm14, _mm_load_ss(MF((rcx))));
  xmm12 = _mm_load_ss(MF((rax + 0x88)));
  xmm12 = _mm_sub_ss(xmm12, _mm_load_ss(MF((rcx + 0x8))));
  r15 = (u32)((u32)0xau);
  rdx = (u32)((u32)r15);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0xa8));
  xmm15 = _mm_load_ss(MF((rbx)));
  xmm7 = _mm_load_ss(MF((rax + 0x80)));
  xmm7 = _mm_sub_ss(xmm7, xmm15);
  xmm10 = _mm_load_ss(MF((rbx + 0x8)));
  xmm6 = _mm_load_ss(MF((rax + 0x88)));
  xmm6 = _mm_sub_ss(xmm6, xmm10);
  rax = M64((rbp + 0xa8));
  xmm13 = _mm_load_ss(MF((rax)));
  xmm11 = xmm15;
  xmm11 = _mm_sub_ss(xmm11, xmm13);
  xmm9 = _mm_load_ss(MF((rax + 0x8)));
  xmm10 = _mm_sub_ss(xmm10, xmm9);
  xmm1 = xmm10;
  xmm1 = _mm_mul_ss(xmm1, xmm10);
  xmm0 = xmm11;
  xmm0 = _mm_mul_ss(xmm0, xmm11);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = xmm1;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  xmm7 = _mm_mul_ss(xmm7, xmm7);
  xmm6 = _mm_add_ss(xmm6, xmm7);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm12 = _mm_mul_ss(xmm12, xmm12);
  xmm14 = _mm_mul_ss(xmm14, xmm14);
  xmm12 = _mm_add_ss(xmm12, xmm14);
  xmm0 = xmm12;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_add_ss(xmm6, xmm0);
  xmm2 = xmm6;
  xmm2 = _mm_mul_ss(xmm2, xmm10);
  xmm2 = _mm_div_ss(xmm2, xmm8);
  xmm2 = _mm_add_ss(xmm2, xmm9);
  xmm6 = _mm_mul_ss(xmm6, xmm11);
  xmm6 = _mm_div_ss(xmm6, xmm8);
  xmm6 = _mm_add_ss(xmm6, xmm13);
  xmm6 = _mm_sub_ss(xmm6, xmm15);
  rax = (u32)((s32)(s16)M16((rdi + 0xe3c)));
  rax = (u32)((u32)rax + 1);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = F6LTween(xmm0, (s16)M16((rdi + 0xe3c)));   // F6 (npc): moves in e3c + 1 30 Hz frames
  xmm6 = _mm_div_ss(xmm6, xmm0);
  xmm6 = _mm_add_ss(xmm6, xmm15);
  _mm_store_ss(MF((rbx)), xmm6);
  rcx = M64((rdi + 0xa8));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rcx + 0x8))));
  rax = (u32)((s32)(s16)M16((rdi + 0xe3c)));
  rax = (u32)((u32)rax + 1);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = F6LTween(xmm0, (s16)M16((rdi + 0xe3c)));   // F6 (npc): moves in e3c + 1 30 Hz frames
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rcx + 0x8))));
  _mm_store_ss(MF((rcx + 0x8)), xmm2);
  rax = (u32)(M16((rdi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180307666;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30End());   // F6 (npc): 30 Hz countdown at the end of the frame
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_180307666:;
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r14);
  rdx = (u32)((u32)0x30u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0xe3e)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = b_ != 0 && r_ == 0; M16((rdi + 0xe3e)) = (u16)(r_); }   // F6 (npc): 30 Hz countdown
  if (zf) goto L_1803076a2;
  { u32 a_ = M32((rdi + 0xe30)), b_ = (u32)0x800000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180307710;
L_1803076a2:;
L_1803076b0:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803076b0;
L_1803076d1:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803076d1;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rax + 0x1138)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180307700;
  M64((rax + 0x1138)) = (u64)(rsi);
L_180307700:;
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) & (u32)0xff7fffffu);
  M8((rdi + 0xe37)) = (u8)(M8((rdi + 0xe37)) + 1);
L_180307710:;
  rax = (u32)(M16((rdi + 0xe40)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180307726;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());   // F6 (npc): 30 Hz countdown
  M16((rdi + 0xe40)) = (u16)((u16)rax);
L_180307726:;
  { u16 a_ = M16((rdi + 0xe40)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18030776c;
  rbx = (rdi + 0xe10);
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672ed8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18030779a;
  { u16 a_ = M16((rdi + 0xe40)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803077ef;
L_18030776c:;
  rbx = (rdi + 0xe10);
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x60);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067d27c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803077ef;
L_18030779a:;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806799e0));
  _mm_store_ss(MF((rsp + 0x98)), xmm0);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0x70);
  r8 = rdi;
  rdx = (u32)((u32)0x64u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_loadu_ps(MF((rax)));
  _mm_storeu_ps(MF((rbx)), xmm0);
  M16((rdi + 0xe40)) = (u16)((u16)r15);
L_1803077ef:;
  r11 = (rsp + 0x190);
  rbx = M64((r11 + 0x40));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x70)));
  xmm13 = _mm_loadu_ps(MF((r11 - 0x80)));
  xmm14 = _mm_loadu_ps(MF((r11 - 0x90)));
  xmm15 = _mm_loadu_ps(MF((r11 - 0xa0)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180307340)

// FUNCTION: MAIN 0x180307890
extern "C" __declspec(safebuffers) void FUN_180307890_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803078b0:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803078b0;
L_1803078d1:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803078d1;
  rax = (s64)(s8)M8((rbx + 0x1227));
  { u32 a_ = (u32)rax, b_ = (u32)0x18u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180307a30;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x307aa4 + ((u64)ext::DAT_180307aa4 - (u64)&__ImageBase - 0x307aa4))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x30790f: goto L_18030790f; case 0x30791c: goto L_18030791c; case 0x307936: goto L_180307936; case 0x307943: goto L_180307943; case 0x307950: goto L_180307950; case 0x30795d: goto L_18030795d; case 0x30796a: goto L_18030796a; case 0x307977: goto L_180307977; case 0x307984: goto L_180307984; case 0x307991: goto L_180307991; case 0x30799e: goto L_18030799e; case 0x3079ab: goto L_1803079ab; case 0x3079b8: goto L_1803079b8; case 0x3079c2: goto L_1803079c2; case 0x3079cc: goto L_1803079cc; case 0x3079d6: goto L_1803079d6; case 0x3079e0: goto L_1803079e0; case 0x3079ea: goto L_1803079ea; case 0x3079f4: goto L_1803079f4; case 0x3079fe: goto L_1803079fe; case 0x307a08: goto L_180307a08; case 0x307a12: goto L_180307a12; case 0x307a1c: goto L_180307a1c; case 0x307a26: goto L_180307a26; default: LIFT_TRAP(); return; }
L_18030790f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030bd80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180307a3c;
L_18030791c:;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x2u);
  goto L_180307a3c;
L_180307936:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030b6c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180307a3c;
L_180307943:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030adb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180307a3c;
L_180307950:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180308b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180307a3c;
L_18030795d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030ba30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180307a3c;
L_18030796a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180307b10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180307a3c;
L_180307977:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030cc10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180307a3c;
L_180307984:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030c340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180307a3c;
L_180307991:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030c7e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180307a3c;
L_18030799e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030b1e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180307a3c;
L_1803079ab:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180308d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180307a3c;
L_1803079b8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180309310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180307a3c;
L_1803079c2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180309d70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180307a3c;
L_1803079cc:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803098d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180307a3c;
L_1803079d6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030ab20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180307a3c;
L_1803079e0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180307fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180307a3c;
L_1803079ea:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030c3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180307a3c;
L_1803079f4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030a8d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180307a3c;
L_1803079fe:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030c0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180307a3c;
L_180307a08:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803088f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180307a3c;
L_180307a12:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030a670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180307a3c;
L_180307a1c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180309b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180307a3c;
L_180307a26:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180307a3c;
L_180307a30:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180307a3c:;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180307a9e;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180307a9e;
  rax = (u32)(M32((rbx + 0x11fc)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180307a7b;
L_180307a62:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x8u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180307a62;
L_180307a7b:;
  rax = (u32)(M32((rbx + 0x11ec)));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180307a9e;
  { u8 a_ = M8((rbx + 0x1224)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180307a9e;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fa40, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180307a9e:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180307890)

// FUNCTION: MAIN 0x180308100
extern "C" __declspec(safebuffers) void FUN_180308100_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rbx = rcx;
  rcx = M64((rcx + 0x1218));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030811a;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aa840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18030811a:;
  rdx = M64((rbx + 0x1200));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030813d;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rcx = rbx;
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18030813d:;
  rcx = (u32)(M8((rbx + 0xe37)));
  M64((rsp + 0x48)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180308240;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180308168;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180308195;
  rdi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180308168:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((u32)0x40u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((rdx - 0x3b));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
L_180308195:;
  rcx = (u32)(M32((rbx + 0x11e8)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M64((rsp + 0x40)) = (u64)(rsi);
  rsi = M64((rbx + 0xf40));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803081b8;
  { u32 a_ = (u32)rcx; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803081bf;
L_1803081b8:;
  M64((rbx + 0xf40)) = (u64)(rdi);
L_1803081bf:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0xf40)) = (u64)(rsi);
  rsi = M64((rsp + 0x40));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803081de;
  M8((rbx + 0xe37)) = (u8)((u8)0x1u);
L_1803081de:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180308227;
  rax = M64((rbx + 0x1200));
  rcx = (u32)(M32((rax + 0xd40)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180308227;
  { u32 a_ = (u32)rcx, b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180308227;
  rcx = (u32)(M32((rax + 0xe38)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030826f;
  { u8 a_ = (u8)rcx, b_ = (u8)0xfu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180308227;
  { u8 a_ = M8((rax + 0xe34)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180308227;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18030826f;
L_180308227:;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  rdi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180308240:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((r8 + 0x21));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030826f;
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
L_18030826f:;
  rdi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180308100)

// FUNCTION: MAIN 0x180308340
extern "C" __declspec(safebuffers) void FUN_180308340_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rdi = rcx;
L_180308360:;
  r8 = (u32)(M32((rcx + 0x11ec)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x12u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x11ec)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180308360;
  rcx = M64((rcx + 0x1218));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030838f;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aa840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18030838f:;
  rcx = (u32)(M8((rdi + 0xe37)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803085d1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803086b4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803084b9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180308421;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030878e;
  rcx = (rdi + 0x1278);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rsi + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = M64((rcx + rdx + 0x18));
  rcx = (u32)(M8((rax + rdx + 0x6)));
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx - (u8)0x5u);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1803083fd;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180678080));
  goto L_180308405;
L_1803083fd:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067f8c8));
L_180308405:;
  rcx = rdi;
  xmm1 = F6K(xmm1); { u64 v_ = LIFT_CALL(ext::FUN_18020e130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (npc): speed * s
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180307840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe40)) = (u16)(M16((rdi + 0xe40)) + F6LN30());   // F6 (npc): 30 Hz counter
  goto L_18030878e;
L_180308421:;
  rcx = (rdi + 0x1278);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0xe40)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (npc): the sound and effect at the start come once
  if (!zf) goto L_1803084a5;
  M32((rsp + 0x98)) = (u32)((u32)rsi);
  rax = (u32)(M32((rdi + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)(~(u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030847a;
  r8 = (u32)((u32)0x95u);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = rdi;
  rdx = (u32)((u32)0x5u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18030847a:;
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r9 = M64((rdi + 0xa8));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0xe));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803084a5:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180307840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe40)) = (u16)(M16((rdi + 0xe40)) + F6LN30());   // F6 (npc): 30 Hz counter
  goto L_18030878e;
L_1803084b9:;
  rcx = (rdi + 0x1278);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = M64((rcx + rdx + 0x18));
  rcx = (u32)(M8((rax + rdx + 0x6)));
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx - (u8)0x5u);
  rax = (u32)((u32)0xau);
  r8 = (u32)((u32)0x1u);
  { u8 a_ = (u8)rcx, b_ = (u8)r8; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  r8 = (u32)(!(cf | zf) ? (u32)rax : (u32)r8);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((rax + 0x2a));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180308525;
  rax = (u32)((u32)0xffu);
  M16((rdi + 0xe40)) = (u16)((u16)rax);
L_180308525:;
  rax = (u32)(M16((rdi + 0xe3c)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax + F6LN30());   // F6 (npc): 30 Hz counter
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  { u16 a_ = (u16)rax, b_ = (u16)0xau; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180308544;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679c64));
L_180308544:;
  xmm1 = xmm6;
  rcx = rdi;
  xmm1 = F6K(xmm1); { u64 v_ = LIFT_CALL(ext::FUN_18020e130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (npc): speed * s
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)0x1eu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180308566;
  rdx = (u32)((u32)0x28u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cf7f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180308566:;
  rax = (u32)((s32)(s16)M16((rdi + 0xe3c)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18030878e;
  { u16 a_ = M16((rdi + 0xe3e)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (npc): the effect at the start comes once
  if (!zf) goto L_1803085b0;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  rdx = (u32)((r9 + 0x64));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803085b0:;
  M16((rdi + 0xe3e)) = (u16)(M16((rdi + 0xe3e)) + F6LN30());   // F6 (npc): 30 Hz counter
  { u16 a_ = M16((rdi + 0xe3e)), b_ = (u16)0x5u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0 && F6LTick30(); }   // F6 (npc): once per 30 Hz frame
  if (!zf) goto L_18030878e;
  M16((rdi + 0xe3c)) = (u16)((u16)rsi);
  goto L_18030878e;
L_1803085d1:;
  M32((rsp + 0xa8)) = (u32)((u32)rsi);
  rax = (u32)(M32((rdi + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)(~(u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030860f;
  r8 = (u32)((u32)0x10u);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = rdi;
  rdx = (u32)(M32((rdi + 0x11e4)));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18030860f:;
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x33));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rdx = (rdi + 0xe10);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = M64((rcx + rdx + 0x18));
  rcx = (u32)(M8((rax + rdx + 0x6)));
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx - (u8)0x5u);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180308691;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180674f5c));
  goto L_180308699;
L_180308691:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
L_180308699:;
  _mm_store_ss(MF((rdi + 0xe54)), xmm0);
  M32((rdi + 0xe3e)) = (u32)((u32)rsi);
  M16((rdi + 0xe3c)) = (u16)((u16)rsi);
  M8((rdi + 0xe37)) = (u8)(M8((rdi + 0xe37)) + 1);
L_1803086b4:;
  rcx = (rdi + 0x1278);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = M64((rcx + rdx + 0x18));
  rcx = (u32)(M8((rax + rdx + 0x6)));
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx - (u8)0x5u);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1803086ef;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180678080));
  goto L_1803086f7;
L_1803086ef:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067f8c8));
L_1803086f7:;
  rcx = rdi;
  xmm1 = F6K(xmm1); { u64 v_ = LIFT_CALL(ext::FUN_18020e130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (npc): speed * s
  rbx = M64((rdi + 0xf40));
  rcx = (u32)(M32((rdi + 0x11e8)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030871d;
  { u32 a_ = (u32)rcx; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180308724;
L_18030871d:;
  M64((rdi + 0xf40)) = (u64)(rsi);
L_180308724:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0xf40)) = (u64)(rbx);
  rcx = (u32)(M16((rdi + 0xe3c)));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + F6LN30());   // F6 (npc): 30 Hz counter
  M16((rdi + 0xe3c)) = (u16)((u16)rcx);
  { u16 a_ = (u16)rcx, b_ = (u16)0x4u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18030877b;
  rax = (u32)(M32((rdi + 0x11f8)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030877b;
  xmm0 = _mm_load_ss(MF((rdi + 0xe54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18030877b;
  if (!zf) goto L_18030877b;
  rax = (u32)(M32((rdi + 0x1010)));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  rax = (rax & ~0xffull) | (u8)((u8)rax | (u8)0x2u);
  M8((rdi + 0xe37)) = (u8)((u8)rax);
  goto L_180308788;
L_18030877b:;
  { u16 a_ = (u16)rcx, b_ = (u16)0x78u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18030878e;
  M8((rdi + 0xe37)) = (u8)((u8)0x4u);
L_180308788:;
  M32((rdi + 0xe3c)) = (u32)((u32)rsi);
L_18030878e:;
  { u16 a_ = M16((rdi + 0xe40)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803087ba;
L_1803087a0:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803087a0;
L_1803087ba:;
  { u16 a_ = M16((rdi + 0xe40)), b_ = (u16)0xau; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_1803087cc;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fa40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803087cc:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180308340)

// FUNCTION: MAIN 0x1803088f0
extern "C" __declspec(safebuffers) void FUN_1803088f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rdx = (rbx + 0xe10);
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x11e8)));
  rcx = rbx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030893c;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180308ae0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030893c:;
  rax = (u32)(M32((rbx + 0xe38)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180308953;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180308960, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180308953:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180308a10, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803088f0)

// FUNCTION: MAIN 0x180308b50
extern "C" __declspec(safebuffers) void FUN_180308b50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  rcx = (rbx + 0x1278);
  rdx = (u32)((r8 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u8 a_ = M8((rbx + 0xe37)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180308c07;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rdx = (u32)((rdi + 0x72));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x13u);
  r8 = rbx;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180308bc0:;
  rdx = (u32)(M32((rbx + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180308bc0;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((u32)0x4cu);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((rdx - 0x47));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
L_180308c07:;
  rcx = (u32)(M32((rbx + 0x11e8)));
  rax = (u32)((u32)rcx);
  rsi = M64((rbx + 0xf40));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180308c25;
  { u32 a_ = (u32)rcx; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180308c2c;
L_180308c25:;
  M64((rbx + 0xf40)) = (u64)(rdi);
L_180308c2c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0xf40)) = (u64)(rsi);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180308c7a;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x419u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180308c8a;
  rax = (u32)((u32)rax + (u32)0xfffffbbeu);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180308cc2;
  { u64 v_ = LIFT_CALL(ext::FUN_1804bc220, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180308c6c;
  rcx = (u32)((u32)0x4a0007u);
L_180308c67:;
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180308c6c:;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180308c7a:;
  rbx = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180308c8a:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x75c)), b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180308cc2;
  rcx = (u32)((u32)0x14u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043a730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  r8 = (u32)((u32)rax);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x200007u);
  goto L_180308c67;
L_180308cc2:;
  rax = (u32)(M32((rbx + 0x11e8)));
  rcx = (u32)(M32((rbx + 0x11f4)));
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)(~(u8)rax);
  { u32 a_ = (u32)rcx; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rcx = (rcx & ~0xffull) | (u8)(r_); }
  rax = (u32)((u8)rax);
  rdi = (u32)(zf ? (u32)rax : (u32)rdi);
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180308c6c;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  rcx = rbx;
  rbx = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180308b50)

// FUNCTION: MAIN 0x180308d10
extern "C" __declspec(safebuffers) void FUN_180308d10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x2u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180308d10)

// FUNCTION: MAIN 0x180308d40
extern "C" __declspec(safebuffers) void FUN_180308d40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  rcx = (rbx + 0x1278);
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1230)) = (u32)((u32)0xffffffffu);
L_180308d80:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180308d80;
L_180308da1:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180308da1;
L_180308dc2:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180308dc2;
L_180308df0:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180308df0;
L_180308e11:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180308e11;
L_180308e32:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180308e32;
L_180308e60:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180308e60;
L_180308e81:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180308e81;
L_180308ea2:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180308ea2;
L_180308ed0:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180308ed0;
L_180308ef1:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x10u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180308ef1;
L_180308f12:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180308f12;
  rax = (u32)(M32((rbx + 0x11e8)));
  rcx = rbx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180308f82;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1218));
  { u64 v_ = LIFT_CALL(ext::FUN_1804aac20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180308fa3;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180308f82:;
  rax = (u32)(M32((rbx + 0xe38)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180308f99;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180308fb0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180308f99:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180309160, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180308fa3:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180308d40)

// FUNCTION: MAIN 0x180309310
extern "C" __declspec(safebuffers) void FUN_180309310_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  rcx = (rbx + 0x1278);
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1230)) = (u32)((u32)0xffffffffu);
L_180309350:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180309350;
L_180309371:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180309371;
L_180309392:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180309392;
L_1803093c0:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803093c0;
L_1803093e1:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803093e1;
L_180309402:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180309402;
L_180309430:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180309430;
L_180309451:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180309451;
L_180309472:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180309472;
L_1803094a0:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803094a0;
L_1803094c1:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x10u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803094c1;
L_1803094e2:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803094e2;
  rax = (u32)(M32((rbx + 0x11e8)));
  rcx = rbx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180309516;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803097e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180309516:;
  rax = (u32)(M32((rbx + 0xe38)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030952d;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180309540, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030952d:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180309660, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180309310)

// FUNCTION: MAIN 0x1803098d0
extern "C" __declspec(safebuffers) void FUN_1803098d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  rcx = (rbx + 0x1278);
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x11e8)));
  rcx = rbx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180309954;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1218));
  { u64 v_ = LIFT_CALL(ext::FUN_1804aaec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030995e;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180309954:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180309970, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030995e:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803098d0)

// FUNCTION: MAIN 0x180309b50
extern "C" __declspec(safebuffers) void FUN_180309b50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  rcx = (rbx + 0x1278);
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x11e8)));
  rcx = rbx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180309bd4;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1218));
  { u64 v_ = LIFT_CALL(ext::FUN_1804aaf00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180309bf5;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180309bd4:;
  rax = (u32)(M32((rbx + 0xe38)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180309beb;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180309c00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180309beb:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180309cb0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180309bf5:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180309b50)

// FUNCTION: MAIN 0x180309d70
extern "C" __declspec(safebuffers) void FUN_180309d70_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  rcx = (rbx + 0x1278);
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1230)) = (u32)((u32)0xffffffffu);
L_180309db0:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180309db0;
L_180309dd1:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180309dd1;
L_180309df2:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180309df2;
L_180309e20:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180309e20;
L_180309e41:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180309e41;
L_180309e62:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180309e62;
L_180309e90:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180309e90;
L_180309eb1:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180309eb1;
L_180309ed2:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180309ed2;
L_180309f00:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180309f00;
L_180309f21:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180309f21;
  rax = (u32)(M32((rbx + 0x11e8)));
  rcx = rbx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180309f55;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030a460, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180309f55:;
  rax = (u32)(M32((rbx + 0xe38)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180309f6c;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180309f80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180309f6c:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030a1f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180309d70)

// FUNCTION: MAIN 0x18030a670
extern "C" __declspec(safebuffers) void FUN_18030a670_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rdx = (rbx + 0xe10);
  rcx = rbx;
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x11e8)));
  rcx = rbx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030a6bc;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030a860, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030a6bc:;
  rax = (u32)(M32((rbx + 0xe38)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030a6d3;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030a6e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030a6d3:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030a790, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18030a670)

// FUNCTION: MAIN 0x18030a8d0
extern "C" __declspec(safebuffers) void FUN_18030a8d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  rcx = (rbx + 0x1278);
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x11e8)));
  rcx = rbx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030a954;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1218));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ab160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030a975;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030a954:;
  rax = (u32)(M32((rbx + 0xe38)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030a96b;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030a980, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030a96b:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030aa20, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030a975:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18030a8d0)

// FUNCTION: MAIN 0x18030adb0
extern "C" __declspec(safebuffers) void FUN_18030adb0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  rcx = rbx;
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030ade5;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030b0b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030ade5:;
  rax = (u32)(M32((rbx + 0xe38)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030adfc;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030ae10, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030adfc:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030af60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18030adb0)

// FUNCTION: MAIN 0x18030b1e0
extern "C" __declspec(safebuffers) void FUN_18030b1e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  rcx = (rbx + 0x1278);
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1230)) = (u32)((u32)0xffffffffu);
L_18030b220:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030b220;
L_18030b241:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030b241;
L_18030b262:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030b262;
L_18030b290:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030b290;
L_18030b2b1:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030b2b1;
L_18030b2d2:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030b2d2;
L_18030b300:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030b300;
L_18030b321:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030b321;
L_18030b342:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030b342;
L_18030b370:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030b370;
L_18030b391:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030b391;
L_18030b3b2:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x10u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030b3b2;
L_18030b3e0:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030b3e0;
  rax = (u32)(M32((rbx + 0x11e8)));
  rcx = rbx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030b450;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1218));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ab3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030b471;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030b450:;
  rax = (u32)(M32((rbx + 0xe38)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030b467;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030b480, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030b467:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030b510, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030b471:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18030b1e0)

// FUNCTION: MAIN 0x18030b640
extern "C" __declspec(safebuffers) void FUN_18030b640_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
L_18030b662:;
  r8 = (u32)(M32((rbx + 0x11ec)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x19u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030b662;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rax + 0x4a));
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030b6b8;
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fae0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030b6b8:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18030b640)

// FUNCTION: MAIN 0x18030b6c0
extern "C" __declspec(safebuffers) void FUN_18030b6c0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  rcx = rbx;
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030b6f5;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030b970, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030b6f5:;
  rax = (u32)(M32((rbx + 0xe38)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030b70c;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030b720, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030b70c:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030b840, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18030b6c0)

// FUNCTION: MAIN 0x18030ba30
extern "C" __declspec(safebuffers) void FUN_18030ba30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rdi;
  M8((rdi + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x1278);
  rdx = (u32)((r8 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18030ba80:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030ba80;
L_18030baa1:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030baa1;
  rcx = M64((rdi + 0x1218));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030bacc;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aa840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18030bacc:;
  M64((rsp + 0x70)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  rsi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0xe37)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030bc27;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18030bc73;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030bd6c;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
L_18030bb11:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030bb11;
L_18030bb32:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030bb32;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rbx);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rbx + 0x46));
  r8 = (u32)((rbx + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030bb85;
  rax = M64((rdi));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18030bb85:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = rdi;
  rdx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  rdx = (rdi + 0xea0);
  xmm2 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = (rsp + 0x30);
  M32((rdx)) = (u32)((u32)rbx);
  M32((rdi + 0xea4)) = (u32)((u32)rbx);
  xmm6 = _mm_load_ss(MF((rax + 0x4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bde90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0xa8));
  r8 = (rsp + 0x30);
  rdx = M64((rsi + 0xa8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xc)) = (u32)((u32)0x3f800000u);
  rax = M64((rdi + 0xa8));
  _mm_store_ss(MF((rax + 0x4)), xmm6);
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030bc20;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030bc20;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x25u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18030bd6c;
L_18030bc20:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_18030bd60;
L_18030bc27:;
L_18030bc30:;
  rdx = (u32)(M32((rdi + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030bc30;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  rcx = rdi;
  rdx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe37)) = (u8)(M8((rdi + 0xe37)) + 1);
  rax = (u32)((u32)0x96u);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_18030bc73:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c04));
  rcx = rdi;
  rdx = M64((rsi + 0xa8));
  xmm2 = F6K(xmm2); { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (npc): turn limit * s
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rbx);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((rbx + 0x11));
  r8 = (u32)((rbx + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0xe3c)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = b_ != 0 && r_ == 0; M16((rdi + 0xe3c)) = (u16)(r_); }   // F6 (npc): 30 Hz countdown
  if (zf) goto L_18030bd29;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030bd29;
  rax = (u32)(M32((rdi + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030bd29;
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18030bd6c;
  rdx = rdi;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cdba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030bd6c;
  M8((rdi + 0xe37)) = (u8)(M8((rdi + 0xe37)) + 1);
  rbx = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18030bd29:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x86u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
L_18030bd60:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18030bd6c:;
  rbx = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18030ba30)

// FUNCTION: MAIN 0x18030c0d0
extern "C" __declspec(safebuffers) void FUN_18030c0d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  rcx = (rbx + 0x1278);
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x11e8)));
  rcx = rbx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030c154;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1218));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ab7f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030c175;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030c154:;
  rax = (u32)(M32((rbx + 0xe38)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030c16b;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030c180, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030c16b:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030c220, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030c175:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18030c0d0)

// FUNCTION: MAIN 0x18030c7e0
extern "C" __declspec(safebuffers) void FUN_18030c7e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  rcx = (rbx + 0x1278);
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1230)) = (u32)((u32)0xffffffffu);
L_18030c820:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030c820;
L_18030c841:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030c841;
L_18030c862:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030c862;
L_18030c890:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030c890;
L_18030c8b1:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030c8b1;
L_18030c8d2:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030c8d2;
L_18030c900:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030c900;
L_18030c921:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030c921;
L_18030c942:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030c942;
L_18030c970:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030c970;
L_18030c991:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030c991;
L_18030c9b2:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x10u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030c9b2;
L_18030c9e0:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030c9e0;
  rax = (u32)(M32((rbx + 0x11e8)));
  rcx = rbx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030ca50;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1218));
  { u64 v_ = LIFT_CALL(ext::FUN_1804abc80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030ca71;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030ca50:;
  rax = (u32)(M32((rbx + 0xe38)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030ca67;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030ca80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030ca67:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030cb30, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030ca71:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18030c7e0)

// FUNCTION: MAIN 0x18030cc10
extern "C" __declspec(safebuffers) void FUN_18030cc10_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  rcx = (rbx + 0x1278);
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180317b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x1230)) = (u32)((u32)0xffffffffu);
L_18030cc50:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030cc50;
L_18030cc71:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030cc71;
L_18030cc92:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030cc92;
L_18030ccc0:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030ccc0;
L_18030cce1:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030cce1;
L_18030cd02:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030cd02;
L_18030cd30:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030cd30;
L_18030cd51:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030cd51;
L_18030cd72:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030cd72;
L_18030cda0:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030cda0;
L_18030cdc1:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030cdc1;
L_18030cde2:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030cde2;
L_18030ce10:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030ce10;
L_18030ce31:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x10u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030ce31;
L_18030ce52:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030ce52;
L_18030ce80:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030ce80;
L_18030cea1:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xdu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030cea1;
L_18030cec2:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030cec2;
L_18030cef0:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030cef0;
L_18030cf11:;
  rdx = (u32)(M32((rbx + 0x1230)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x1230)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030cf11;
  rax = (u32)(M32((rbx + 0x11e8)));
  rcx = rbx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030cf45;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030d250, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030cf45:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030cf50, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18030cc10)

// FUNCTION: MAIN 0x18030cf50
extern "C" __declspec(safebuffers) void FUN_18030cf50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  M64((rsp + 0x68)) = (u64)(rdi);
  rbx = rcx;
  rcx = M64((rcx + 0x1218));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030cf79;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aa840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18030cf79:;
  rdx = M64((rbx + 0xa8));
  rcx = (u64)ext::DAT_1808909c0;
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm6 = xmm7;
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180168d70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030cfd2;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)0xfffffffau);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18030cfd2;
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_1808909c0;
  rdi = (rdi & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180168cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
L_18030cfd2:;
  rax = (u32)(M8((rbx + 0xe37)));
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18030d202;
  rdx = ((u64)&__ImageBase);
  M64((rsp + 0x60)) = (u64)(rsi);
  rcx = (u32)(M32((rdx + rax * 4 + 0x30d230 + ((u64)ext::DAT_18030d230 - (u64)&__ImageBase - 0x30d230))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x30cffa: goto L_18030cffa; case 0x30d087: goto L_18030d087; case 0x30d09d: goto L_18030d09d; case 0x30d0fd: goto L_18030d0fd; case 0x30d15c: goto L_18030d15c; case 0x30d198: goto L_18030d198; case 0x30d1cf: goto L_18030d1cf; default: LIFT_TRAP(); return; }
L_18030cffa:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rax);
  rax = (u32)((u32)0x88888889u);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rcx = (u32)((u32)rdx * (u32)0x3cu);
  r8 = (u32)((u32)r8 - (u32)rcx);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)0x3cu);
  M16((rbx + 0xe3c)) = (u16)((u16)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
  r8 = (u32)((u32)rax);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  rax = (u32)((u32)0x88888889u);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = (u32)rdx; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rcx = (u32)((u32)rdx * (u32)0x3cu);
  M16((rbx + 0xe40)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 - (u32)rcx);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)0x5au);
  M16((rbx + 0xe3e)) = (u16)((u16)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm0;
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  rdx = (u32)((rsi + 0x3c));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r8 = (u32)((rsi + 0x5));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
L_18030d087:;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030d115;
  rax = (u32)((u8)rdi);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  goto L_18030d105;
L_18030d09d:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
  r8 = (u32)((u32)rax);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  rax = (u32)((u32)0x88888889u);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = (u32)rdx; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rcx = (u32)((u32)rdx * (u32)0x3cu);
  r8 = (u32)((u32)r8 - (u32)rcx);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + (u16)0x5au);
  M16((rbx + 0xe3e)) = (u16)((u16)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm0;
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  rdx = (u32)((rsi + 0x3d));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r8 = (u32)((rsi + 0x5));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
L_18030d0fd:;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030d115;
  xmm1 = xmm6;
L_18030d105:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  rcx = rbx;
  xmm2 = F6K(xmm2); { u64 v_ = LIFT_CALL(ext::FUN_18020e290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (npc): turn limit * s
L_18030d115:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180307840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030d143;
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030d1fd;
  rax = M64((rbx));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18030d1fd;
L_18030d143:;
  { u16 a_ = M16((rbx + 0xe3e)), b_ = (u16)F6LN30(); u16 r_ = (u16)(a_ - b_); zf = b_ != 0 && r_ == 0; M16((rbx + 0xe3e)) = (u16)(r_); }   // F6 (npc): 30 Hz countdown
  if (!zf) goto L_18030d1fd;
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
  goto L_18030d1fd;
L_18030d15c:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a44));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm0;
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  rdx = (u32)((rsi + 0x3b));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r8 = (u32)((rsi + 0x5));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
  goto L_18030d1fd;
L_18030d198:;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030d1b0;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c14));
  xmm1 = xmm6;
  rcx = rbx;
  xmm2 = F6K(xmm2); { u64 v_ = LIFT_CALL(ext::FUN_18020e290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }   // F6 (npc): turn limit * s
L_18030d1b0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180307840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030d1fd;
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030d1fd;
  M8((rbx + 0xe37)) = (u8)(M8((rbx + 0xe37)) + 1);
  goto L_18030d1fd;
L_18030d1cf:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180307840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x28u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cf7f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe40)) = (u16)(M16((rbx + 0xe40)) + F6LN30());   // F6 (npc): 30 Hz counter
  { u16 a_ = M16((rbx + 0xe40)), b_ = (u16)0xau; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18030d1fd;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fa40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18030d1fd:;
  rsi = M64((rsp + 0x60));
L_18030d202:;
  rax = (u32)(M16((rbx + 0xe3c)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rdi = M64((rsp + 0x68));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030d227;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - F6LN30());   // F6 (npc): 30 Hz countdown
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
L_18030d227:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18030cf50)

// FUNCTION: MAIN 0x18030d380
extern "C" __declspec(safebuffers) void FUN_18030d380_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  M8((rdi + 0x12c0)) = (u8)((u8)0x4u);
  if (!zf) goto L_18030d3f7;
  r8 = M64((rdi + 0xa8));
  rcx = (rdi + 0x12a0);
  rdx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x3u);
  rcx = (u32)((u32)0x1u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rax = (u32)(!(cf | zf) ? (u32)rcx : (u32)rax);
  M8((rdi + 0xe37)) = (u8)((u8)rax);
L_18030d3f7:;
  rcx = (u32)(M8((rdi + 0xe37)));
  M64((rsp + 0x70)) = (u64)(rbx);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18030d4f7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18030d4b0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030d588;
L_18030d430:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030d430;
  rax = M64((rdi + 0xa8));
  rcx = rdi;
  xmm1 = _mm_load_ss(MF((rdi + 0x12a0)));
  xmm2 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c14)));   // F6 M3 (NPC): per 30 Hz frame (turn limit)
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax))));
  xmm1 = _mm_mul_ss(xmm1, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806775f0))));   // F6 M3 (NPC): per 30 Hz frame (approach 0.05)
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm1);
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rdi + 0x12a8)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  xmm1 = _mm_mul_ss(xmm1, F6LAppr(_mm_load_ss(MF((u64)ext::DAT_1806775f0))));   // F6 M3 (NPC): per 30 Hz frame (approach 0.05)
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  xmm1 = _mm_load_ss(MF((rdi + 0x12b0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18030d588;
L_18030d4b0:;
  xmm2 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c04)));   // F6 M3 (NPC): per 30 Hz frame (turn limit)
  rdx = (rdi + 0x12a0);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = (rdi + 0x12a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18030d588;
  goto L_18030d582;
L_18030d4f7:;
L_18030d500:;
  rdx = (u32)(M32((rdi + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030d500;
  xmm2 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c14)));   // F6 M3 (NPC): per 30 Hz frame (turn limit)
  rdx = (rdi + 0x12a0);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0x12a0)));
  xmm1 = _mm_load_ss(MF((rdi + 0x12a8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rax + 0x8))));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm1 = DP(_mm_cvtss_sd(PD(xmm1), xmm0));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672928));
  xmm1 = _mm_and_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm2 = _mm_cvtpd_ps(PD(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18030d588;
L_18030d582:;
  M8((rdi + 0xe37)) = (u8)(M8((rdi + 0xe37)) + 1);
L_18030d588:;
  rcx = (u32)(M8((rdi + 0xe36)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rbx = M64((rsp + 0x70));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030d5c8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030d63f;
  rax = (u32)(M32((rdi + 0x11e8)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rdi;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030d5e3;
  rdx = (u32)((u32)0x12u);
  goto L_18030d618;
L_18030d5c8:;
  rax = (u32)(M32((rdi + 0x11e8)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rdi;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030d613;
L_18030d5e3:;
  rax = (u32)((u32)rax ^ (u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1218));
  { u64 v_ = LIFT_CALL(ext::FUN_1804aa870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803037f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030d613:;
  rdx = (u32)((u32)0x10u);
L_18030d618:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1218));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030d63f;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aa840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18030d63f:;
  rcx = rdi;
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803037f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18030d380)

// FUNCTION: MAIN 0x18030d650
extern "C" __declspec(safebuffers) void FUN_18030d650_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x68)) = (u64)(rbx);
  M64((rsp + 0x70)) = (u64)(rsi);
  rbx = rcx;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  rdx = (u32)(M8((rbx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030d7ee;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18030d984;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18030d6f5;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18030d783;
  rsi = M64((rbx + 0xf40));
  rcx = (u32)(M32((rbx + 0x11e8)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030d6da;
  { u32 a_ = (u32)rcx; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030d6e1;
L_18030d6da:;
  M64((rbx + 0xf40)) = (u64)(rdi);
L_18030d6e1:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0xf40)) = (u64)(rsi);
  goto L_18030d9e2;
L_18030d6f5:;
  rax = (u32)(M8((u64)ext::DAT_1807a11b0));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030d714;
  rcx = M64((rbx + 0xe80));
  rdx = (u32)(M32((rcx + rax * 4)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030d714;
  rdx = rdx + rcx;
  goto L_18030d717;
L_18030d714:;
  rdx = rdi;
L_18030d717:;
  rax = (u32)(M8((u64)ext::DAT_1807a12b0));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030d738;
  rcx = M64((rbx + 0xe80));
  r8 = (u32)(M32((rcx + rax * 4)));
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030d738;
  r8 = r8 + rcx;
  goto L_18030d73b;
L_18030d738:;
  r8 = rdi;
L_18030d73b:;
  rax = (u32)(M32((rbx + 0x11ec)));
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r9 = (u32)((u32)rdi);
  rax = (u32)((u32)0x5u);
  r9 = (u32)(zf ? (u32)rax : (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe3e)) = (u16)((u16)rdi);
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18030d783:;
  rsi = M64((rbx + 0xf40));
  rcx = (u32)(M32((rbx + 0x11e8)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030d7a1;
  { u32 a_ = (u32)rcx; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030d7a8;
L_18030d7a1:;
  M64((rbx + 0xf40)) = (u64)(rdi);
L_18030d7a8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0xf40)) = (u64)(rsi);
  M16((rbx + 0xe3e)) = (u16)(M16((rbx + 0xe3e)) + F6LN30());   // F6 M3 (NPC): per 30 Hz frame (step timer)
  { u16 a_ = M16((rbx + 0xe3e)), b_ = (u16)0x2du; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18030d9e2;
  { u16 a_ = M16((rbx + 0xe3c)), b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030d7e1;
  M8((rbx + 0xe36)) = (u8)((u8)0xffu);
  goto L_18030d9e2;
L_18030d7e1:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18030d9e2;
L_18030d7ee:;
  rax = (u32)(M32((rbx + 0x11f8)));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  rax = (u32)((u8)rax);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  rcx = M64((rbx + 0x1218));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ac050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030d8e2;
  rax = (u32)(M8((u64)ext::DAT_1807a1230));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030d83f;
  rcx = M64((rbx + 0xe80));
  rdx = (u32)(M32((rcx + rax * 4)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030d83f;
  rdx = rdx + rcx;
  goto L_18030d842;
L_18030d83f:;
  rdx = rdi;
L_18030d842:;
  rax = (u32)(M8((u64)ext::DAT_1807a1330));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030d863;
  rcx = M64((rbx + 0xe80));
  r8 = (u32)(M32((rcx + rax * 4)));
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030d863;
  r8 = r8 + rcx;
  goto L_18030d866;
L_18030d863:;
  r8 = rdi;
L_18030d866:;
  rax = (u32)(M32((rbx + 0x11ec)));
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r9 = (u32)((u32)rdi);
  rax = (u32)((u32)0x5u);
  r9 = (u32)(zf ? (u32)rax : (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x60)) = (u32)((u32)rdi);
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)(~(u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030d8b9;
  goto L_18030d942;
L_18030d8b9:;
  r8 = (u32)((u32)0x1e4u);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = rbx;
  rdx = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18030d942;
L_18030d8e2:;
  M16((rsp + 0x28)) = (u16)((u16)rdi);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0x80u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x60)) = (u32)((u32)rdi);
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)(~(u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030d942;
  r8 = (u32)((u32)0x1e5u);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r9 = rbx;
  rdx = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18030d942:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u32 a_ = (u32)rax, b_ = (u32)0x41fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030d972;
  rdx = (u32)((r9 + 0xb));
  rcx = (u32)((rdx - 0xa));
  goto L_18030d979;
L_18030d972:;
  rdx = (u32)((u32)0xa8u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
L_18030d979:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18030d984:;
  { u8 a_ = M8((rbx + 0x12b6)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030d9a4;
  xmm2 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c04)));   // F6 M3 (NPC): per 30 Hz frame (turn limit)
  rdx = M64((rsi + 0xa8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18030d9a4:;
  rsi = M64((rbx + 0xf40));
  rcx = (u32)(M32((rbx + 0x11e8)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030d9c2;
  { u32 a_ = (u32)rcx; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030d9c9;
L_18030d9c2:;
  M64((rbx + 0xf40)) = (u64)(rdi);
L_18030d9c9:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0xf40)) = (u64)(rsi);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030d9e2;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
L_18030d9e2:;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030da0b;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030da0b;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030da0b;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18030da0b:;
  rcx = M64((rbx + 0x1218));
  rbx = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804abf50, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18030d650)

// FUNCTION: MAIN 0x18030dbb0
extern "C" __declspec(safebuffers) void FUN_18030dbb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((rcx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_18030dc60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  { u64 v_ = LIFT_CALL(ext::FUN_18030dbd0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18030dbb0)

// FUNCTION: MAIN 0x18030dcd0
extern "C" __declspec(safebuffers) void FUN_18030dcd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)(M32((rcx + 0x11e8)));
  rbx = rcx;
  M64((rsp + 0x30)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdi = (u32)((u32)rsi);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030dcf9;
  rdi = (u32)(M32((rcx + 0x12e8)));
L_18030dcf9:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x40du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030dd0c;
  { u32 a_ = (u32)rdi, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = (u32)(zf ? (u32)rsi : (u32)rdi);
L_18030dd0c:;
  rax = (u32)(M32((rbx + 0xe38)));
  rsi = M64((rsp + 0x30));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030dd54;
  { u32 a_ = (u32)rdi, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18030dde4;
  rcx = ((u64)&__ImageBase);
  rax = (s64)(s32)(u32)rdi;
  rax = (u32)(M32((rcx + rax * 4 + 0x30ddf0 + ((u64)ext::DAT_18030ddf0 - (u64)&__ImageBase - 0x30ddf0))));
  rax = rax + rcx;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x30dd3d: goto L_18030dd3d; case 0x30dd73: goto L_18030dd73; default: LIFT_TRAP(); return; }
L_18030dd3d:;
  rdx = (u32)((u32)0x23u);
  rcx = rbx;
  rbx = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030de60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030dd54:;
  { u32 a_ = (u32)rdi, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18030dde4;
  rcx = ((u64)&__ImageBase);
  rax = (s64)(s32)(u32)rdi;
  rax = (u32)(M32((rcx + rax * 4 + 0x30de28 + ((u64)ext::DAT_18030de28 - (u64)&__ImageBase - 0x30de28))));
  rax = rax + rcx;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x30dd3d: goto L_18030dd3d; case 0x30dd73: goto L_18030dd73; case 0x30dd92: goto L_18030dd92; case 0x30dda9: goto L_18030dda9; case 0x30ddc0: goto L_18030ddc0; case 0x30ddd7: goto L_18030ddd7; default: LIFT_TRAP(); return; }
L_18030dd73:;
  rdx = (u32)((u32)0x20u);
  rcx = rbx;
  r9 = (u32)((rdx + 0x9));
  r8 = (u32)((rdx + 0x8));
  rbx = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030dfa0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030dd92:;
  rdx = (u32)((u32)0x22u);
  rcx = rbx;
  rbx = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030de60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030dda9:;
  rdx = (u32)((u32)0x20u);
  rcx = rbx;
  rbx = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030de60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030ddc0:;
  rdx = (u32)((u32)0x25u);
  rcx = rbx;
  rbx = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18030de60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030ddd7:;
  rdx = (u32)((u32)0x21u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030de60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18030dde4:;
  rbx = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18030dcd0)

// FUNCTION: MAIN 0x18030e410
extern "C" __declspec(safebuffers) void FUN_18030e410_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbx = rcx;
  M32((rcx + 0x11f4)) = (u32)((u32)rdi);
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi ^ (u8)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18030fcf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x11fc)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M32((rbx + 0x11ec)));
  r8 = (u32)((u32)0x1u);
  rdx = (u32)((u8)rsi);
  rdx = (u32)(!zf ? (u32)r8 : (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rcx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)r8, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u8)rdx);
  r8 = (u32)(zf ? (u32)rax : (u32)r8);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rcx = (rcx & ~0xffull) | (u8)(r_); }
  rax = (u32)((u8)r8);
  rdi = (u32)(zf ? (u32)rax : (u32)rdi);
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030e475;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180304f90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18030e475:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rbx + 0x1230)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x1258)));
  rax = (u32)((u32)rax + (u32)0x3u);
  { u32 a_ = (u32)rax, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18030e54f;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((rdx + rax * 4 + 0x30e58c + ((u64)ext::DAT_18030e58c - (u64)&__ImageBase - 0x30e58c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x30e4a4: goto L_18030e4a4; case 0x30e4b1: goto L_18030e4b1; case 0x30e4c9: goto L_18030e4c9; case 0x30e4d6: goto L_18030e4d6; case 0x30e4e6: goto L_18030e4e6; case 0x30e4fd: goto L_18030e4fd; case 0x30e510: goto L_18030e510; case 0x30e51f: goto L_18030e51f; case 0x30e529: goto L_18030e529; case 0x30e533: goto L_18030e533; case 0x30e541: goto L_18030e541; case 0x30e55b: goto L_18030e55b; default: LIFT_TRAP(); return; }
L_18030e4a4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180305e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18030e55b;
L_18030e4b1:;
  rax = M64((rbx + 0x1268));
  rcx = (u32)((s32)(s8)M8((rax + 0x1f)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030e4d6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030e55b;
L_18030e4c9:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180306f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18030e55b;
L_18030e4d6:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180306d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18030e55b;
L_18030e4e6:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180306d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x6u);
  goto L_18030e55b;
L_18030e4fd:;
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180306d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18030e55b;
L_18030e510:;
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180306ad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18030e55b;
L_18030e51f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180306c20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18030e55b;
L_18030e529:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180305d20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18030e55b;
L_18030e533:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xb0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18030e55b;
L_18030e541:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xb8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18030e55b;
L_18030e54f:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18030e55b:;
L_18030e562:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x20u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030e562;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18030e410)

// FUNCTION: MAIN 0x18030e780
extern "C" __declspec(safebuffers) void FUN_18030e780_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x1u);
L_18030e7b0:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030e7b0;
L_18030e7d1:;
  rdx = (u32)(M32((rbx + 0x11ec)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11ec)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030e7d1;
  rax = (u32)(M32((rbx + 0x11e8)));
  rcx = rbx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030e860;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1218));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1218));
  rcx = M64((rax + 0xa8));
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_loadu_ps(MF((rcx)));
  _mm_storeu_ps(MF((rax)), xmm0);
  rax = M64((rbx + 0x1218));
  xmm1 = _mm_loadu_ps(MF((rax + 0xb0)));
  _mm_storeu_ps(MF((rbx + 0xb0)), xmm1);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18030e860:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e8e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1218));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030e87b;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aa840, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030e87b:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18030e780)

// FUNCTION: MAIN 0x18030e890
extern "C" __declspec(safebuffers) void FUN_18030e890_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rbx + 0x12c0)) = (u8)((u8)0x2u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rax = (u32)(M32((rbx + 0x11e8)));
  rcx = rbx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030e8fc;
  rax = (u32)((u32)rax ^ (u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1218));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aa840, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030e8fc:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1218));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030e928;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aa840, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030e928:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18030e890)

// FUNCTION: MAIN 0x18030e930
extern "C" __declspec(safebuffers) void FUN_18030e930_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rax = (u32)(M32((rbx + 0x11e8)));
  rcx = rbx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030e99c;
  rax = (u32)((u32)rax ^ (u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1218));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aa840, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030e99c:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((rax + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18030f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1218));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030e9c8;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804aa840, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030e9c8:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18030e930)

// FUNCTION: MAIN 0x18030ec30
extern "C" __declspec(safebuffers) void FUN_18030ec30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbx = rcx;
  xmm3 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm2 = xmm1;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rsp + 0x90);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm0);
  M64((rsp + 0x70)) = (u64)((u64)0x3f800000ull);
  M32((rsp + 0x78)) = (u32)((u32)rdi);
  M32((rsp + 0x7c)) = (u32)((u32)0xff0000ffu);
  M64((rsp + 0x80)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbx + 0x11c0);
  M32((rsp + 0xa0)) = (u32)((u32)rdi);
  M64((rsp + 0xa8)) = (u64)(rax);
  r9 = (rsp + 0x30);
  M8((rsp + 0xa4)) = (u8)((u8)rdi);
  rdx = (u32)((rdi + 0x1));
  M16((rsp + 0xa6)) = (u16)((u16)rdi);
  r8 = rbx;
  M64((rax + 0x10)) = (u64)(rbx);
  M32((rax)) = (u32)((u32)0xcdcdcdcdu);
  rcx = (u32)(M32((rbx + 0x11e0)));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0xc0));
  rsp = rsp + (u64)0xb0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18030ec30)

// FUNCTION: MAIN 0x18030eda0
extern "C" __declspec(safebuffers) void FUN_18030eda0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = (u32)rdx, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18030eeaf;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x60)) = (u64)(rbx);
  M64((rsp + 0x78)) = (u64)(rsi);
  rsi = rcx;
  rbx = (u32)((u32)rbx | (u32)0xffffffffu);
  rdi = (u32)((u32)rdi | (u32)rbx);
  rax = (s64)(s32)(u32)rdx;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x30eeb0 + ((u64)ext::DAT_18030eeb0 - (u64)&__ImageBase - 0x30eeb0))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x30eddf: goto L_18030eddf; case 0x30ede6: goto L_18030ede6; case 0x30edf5: goto L_18030edf5; case 0x30edfc: goto L_18030edfc; case 0x30ee03: goto L_18030ee03; case 0x30ee0a: goto L_18030ee0a; case 0x30ee11: goto L_18030ee11; case 0x30ee18: goto L_18030ee18; case 0x30ee1f: goto L_18030ee1f; case 0x30ee26: goto L_18030ee26; case 0x30ee2d: goto L_18030ee2d; case 0x30ee34: goto L_18030ee34; case 0x30ee3b: goto L_18030ee3b; case 0x30eea0: goto L_18030eea0; default: LIFT_TRAP(); return; }
L_18030eddf:;
  rdx = (u32)((u32)0x7du);
  goto L_18030ee40;
L_18030ede6:;
  rdx = (u32)((u32)0x77u);
  rbx = (u32)((rdx - 0x74));
  rdi = (u32)((u32)0x183u);
  goto L_18030ee45;
L_18030edf5:;
  rdx = (u32)((u32)0x7eu);
  goto L_18030ee40;
L_18030edfc:;
  rdx = (u32)((u32)0x80u);
  goto L_18030ee40;
L_18030ee03:;
  rdx = (u32)((u32)0x81u);
  goto L_18030ee40;
L_18030ee0a:;
  rdx = (u32)((u32)0x7fu);
  goto L_18030ee40;
L_18030ee11:;
  rdx = (u32)((u32)0x79u);
  goto L_18030ee40;
L_18030ee18:;
  rdx = (u32)((u32)0x7cu);
  goto L_18030ee40;
L_18030ee1f:;
  rdx = (u32)((u32)0x82u);
  goto L_18030ee40;
L_18030ee26:;
  rdx = (u32)((u32)0x83u);
  goto L_18030ee40;
L_18030ee2d:;
  rdx = (u32)((u32)0x84u);
  goto L_18030ee40;
L_18030ee34:;
  rdx = (u32)((u32)0x85u);
  goto L_18030ee40;
L_18030ee3b:;
  rdx = (u32)((u32)0x7bu);
L_18030ee40:;
  rbx = (u32)((u32)rbx | (u32)0xffffffffu);
  rdi = (u32)((u32)rdi | (u32)rbx);
L_18030ee45:;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0x11u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rsi;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18030eea0;
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x68)) = (u32)((u32)rax);
  rcx = (u32)(M32((rsi + 0x11e8)));
  { u32 a_ = (u32)rcx; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (rcx & ~0xffull) | (u8)(~(u8)rcx);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030eea0;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r9 = rsi;
  r8 = (u32)((u16)rdi);
  rdx = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18030eea0:;
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x78));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
L_18030eeaf:;
  LIFT_RET
}
LIFT_STUB(FUN_18030eda0)

// FUNCTION: MAIN 0x18030ef10
extern "C" __declspec(safebuffers) void FUN_18030ef10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, rdx = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((rcx + 0x11ec)));
  r11 = (u32)((u32)0x0u);
  r10 = (u32)((u32)r11);
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M16((rsp + 0x38)));
  M16((rsp + 0x38)) = (u16)((u16)rax);
  r10 = (u32)(zf ? (u32)r9 : (u32)r10);
  { u64 a_ = r8, b_ = M64((rcx + 0xe80)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  r9 = (u32)((u32)r10);
  r11 = !zf ? r8 : r11;
  r8 = r11;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18030ef10)

// FUNCTION: MAIN 0x18030f150
extern "C" __declspec(safebuffers) void FUN_18030f150_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M32((rcx + 0x11ec)));
  rbx = rcx;
  xmm2 = _mm_load_ss(MF((rsp + 0x70)));
  r10 = (u32)((u32)0x0u);
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r10 = (u32)(zf ? (u32)r9 : (u32)r10);
  rax = (u32)((u32)rax ^ (u32)rax);
  { u64 a_ = r8, b_ = M64((rcx + 0xe80)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)(M16((rsp + 0x80)));
  rax = !zf ? r8 : rax;
  { u64 a_ = M64((rbx + 0xf38)), b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030f1bd;
  { u64 a_ = M64((rbx + 0xf40)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030f1bd;
  xmm1 = xmm2;
  { u8 a_ = (u8)rcx, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030f1ae;
  xmm1 = _mm_xor_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
L_18030f1ae:;
  xmm0 = _mm_load_ss(MF((rbx + 0xf54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18030f1bd;
  if (zf) goto L_18030f1e2;
L_18030f1bd:;
  xmm0 = _mm_load_ss(MF((rsp + 0x78)));
  r9 = (u32)((u32)r10);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  r8 = rax;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18030f1e2:;
  rcx = (u32)(M32((rbx + 0x11e8)));
  rax = (u32)((u32)rcx);
  rdi = M64((rbx + 0xf40));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030f200;
  { u32 a_ = (u32)rcx; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030f20b;
L_18030f200:;
  M64((rbx + 0xf40)) = (u64)((u64)0x0ull);
L_18030f20b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0xf40)) = (u64)(rdi);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18030f150)

// FUNCTION: MAIN 0x18030f460
extern "C" __declspec(safebuffers) void FUN_18030f460_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x1200)) = (u64)(rax);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x11u);
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18030f460)

// FUNCTION: MAIN 0x18030f490
extern "C" __declspec(safebuffers) void FUN_18030f490_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = (u32)((u32)rdx);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u64 a_ = M64((rax + 0x1138)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030f4bb;
  M64((rax + 0x1138)) = (u64)(rsi);
L_18030f4bb:;
  M8((rbx + 0x12b6)) = (u8)((u8)0xffu);
  { u8 a_ = M8((rbx + 0x11e8)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030f4d2;
  M64((rbx + 0x12e0)) = (u64)(rsi);
L_18030f4d2:;
  rcx = (u32)(M8((rbx + 0xe34)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030f50e;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030f50e;
  rax = (u32)(M32((rbx + 0x11ec)));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030f50e;
  M32((rbx + 0xe34)) = (u32)((u32)0x30501u);
  rbx = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18030f50e:;
  { u8 a_ = M8((u64)ext::DAT_180b6b2af), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030f63f;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030f63f;
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030f63f;
  rax = (u32)(M32((rbx + 0x11ec)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030f55b;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030f55b;
  { u8 a_ = M8((rbx + 0xe35)), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18030f64e;
L_18030f55b:;
  rax = (u32)(M32((rbx + 0x11f4)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030f627;
  rdx = (u32)(M8((rbx + 0xe38)));
  r9 = (rsp + 0x30);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803efe60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsp + 0x30)), b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18030f627;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803053c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030f627;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803054c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030f5c9;
  rax = (u32)(M32((rbx + 0x11f4)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030f5c9;
  rax = (u32)((u32)0x78u);
  M16((rbx + 0xe3c)) = (u16)((u16)rax);
  goto L_18030f5ea;
L_18030f5c9:;
  rdx = (u32)((u32)0x3bu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cf7f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xa2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cf7f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe3c)) = (u16)((u16)rsi);
L_18030f5ea:;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030f60d;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030f64e;
  M32((rbx + 0xe34)) = (u32)((u32)0x10201u);
  rbx = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18030f60d:;
  M32((rbx + 0xe34)) = (u32)((u32)0x201u);
  rbx = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18030f627:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18030f63f:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18030f64e;
  M32((rbx + 0xe34)) = (u32)((u32)0x5u);
L_18030f64e:;
  rbx = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18030f490)

// FUNCTION: MAIN 0x18030f770
extern "C" __declspec(safebuffers) void FUN_18030f770_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) & (u32)0xfffffffdu);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x2u);
  M32((rbx + 0xe34)) = (u32)((u32)0x1004u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18030f770)

// FUNCTION: MAIN 0x18030f7b0
extern "C" __declspec(safebuffers) void FUN_18030f7b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = M64((rcx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) & (u32)0xfffffffdu);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12c0)) = (u8)((u8)0x4u);
  M32((rbx + 0xe34)) = (u32)((u32)0x1104u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18030f7b0)

// FUNCTION: MAIN 0x18030f820
extern "C" __declspec(safebuffers) void FUN_18030f820_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030f883;
  rdx = (u32)(M32((rcx + 0x11e8)));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 17; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030f85e;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030f883;
  { u32 a_ = (u32)rdx; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030f883;
  rax = (u32)(M8((rcx + 0x1226)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18030f883;
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x4u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18030f883;
L_18030f85e:;
  { u8 a_ = M8((rcx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030f879;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030f879;
  { u8 a_ = M8((rcx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18030f883;
L_18030f879:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0xe8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030f883:;
  LIFT_RET
}
LIFT_STUB(FUN_18030f820)

// FUNCTION: MAIN 0x18030f8b0
extern "C" __declspec(safebuffers) void FUN_18030f8b0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030f951;
  rdx = (u32)(M32((rcx + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 17; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; rcx = (rcx & ~0xffull) | (u8)(r_); }
  if (!zf) goto L_18030f8fc;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030f951;
  { u32 a_ = (u32)rdx; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030f951;
  rax = (u32)(M8((rbx + 0x1226)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18030f951;
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x4u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18030f951;
L_18030f8fc:;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18030f90e;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18030f90e:;
  { u8 a_ = M8((rbx + 0x1226)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030f93f;
  { u32 a_ = M32((rbx + 0x12e8)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18030f93f;
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030f93f;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xe8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030f93f:;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xe0)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030f951:;
  { u8 a_ = M8((rbx + 0x12b6)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030f96a;
  { u8 a_ = M8((rbx + 0x1226)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030f96a;
  M8((rbx + 0x12b6)) = (u8)((u8)0x4u);
L_18030f96a:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18030f8b0)

// FUNCTION: MAIN 0x18030f970
extern "C" __declspec(safebuffers) void FUN_18030f970_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030f9ca;
L_18030f990:;
  rdx = (u32)(M32((rbx + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030f990;
  rax = M64((rbx));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xd8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xe0)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030f9ca:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18030f970)

// FUNCTION: MAIN 0x18030f9e0
extern "C" __declspec(safebuffers) void FUN_18030f9e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030fa28;
  rdx = (u32)(M32((rcx + 0x11e8)));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 17; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030fa1e;
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030fa28;
  { u32 a_ = (u32)rdx; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030fa28;
  rax = (u32)(M8((rcx + 0x1226)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18030fa28;
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x4u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18030fa28;
L_18030fa1e:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18030fa28:;
  LIFT_RET
}
LIFT_STUB(FUN_18030f9e0)

// FUNCTION: MAIN 0x18030fa40
extern "C" __declspec(safebuffers) void FUN_18030fa40_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 a_ = M64((rax + 0x1138)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030fa60;
  M64((rax + 0x1138)) = (u64)(rcx);
L_18030fa60:;
  { u8 a_ = M8((u64)ext::DAT_180b6b2af), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030fabb;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030fabb;
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030fabb;
  M16((rbx + 0x1272)) = (u16)((u16)rcx);
L_18030fa91:;
  rdx = (u32)(M32((rbx + 0x11f0)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11f0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030fa91;
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18030fabb:;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18030face;
  M32((rbx + 0xe34)) = (u32)((u32)0x5u);
L_18030face:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18030fa40)

// FUNCTION: MAIN 0x18030fae0
extern "C" __declspec(safebuffers) void FUN_18030fae0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 a_ = M64((rax + 0x1138)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030fb00;
  M64((rax + 0x1138)) = (u64)(rcx);
L_18030fb00:;
  { u8 a_ = M8((u64)ext::DAT_180b6b2af), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030fb47;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030fb47;
  rax = (u32)(M32((rbx + 0x11e8)));
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18030fb47;
  M16((rbx + 0x1272)) = (u16)((u16)rcx);
  rdx = (u32)((u32)0xa1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cf7f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18030fb47:;
  { u8 a_ = M8((rbx + 0xe34)), b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18030fb5a;
  M32((rbx + 0xe34)) = (u32)((u32)0x5u);
L_18030fb5a:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18030fae0)

// FUNCTION: MAIN 0x18030fcf0
extern "C" __declspec(safebuffers) void FUN_18030fcf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x20ull;
  r15 = (u32)(M16((rcx + 0x1270)));
  r9 = (rcx + 0x1258);
  rbp = (u32)(M32((rcx + 0x1258)));
  r8 = (rcx + 0x1270);
  rdx = (u32)(M8((rcx + 0xe38)));
  rbx = rcx;
  rcx = (u64)ext::DAT_180af7ee0;
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi ^ (u8)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803efe60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rbx + 0x1270)));
  r12 = (u32)((u32)r12 ^ (u32)r12);
  { u16 a_ = (u16)r15, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18030fd8f;
  { u16 a_ = (u16)rax, b_ = (u16)0xffffu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18030fd7e;
  rcx = M64((u64)ext::DAT_180b6b238);
  rdx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x1260)) = (u64)(rax);
  rcx = (u32)(M32((rax + 0x4)));
  rcx = rcx + rax;
  M64((rbx + 0x1268)) = (u64)(rcx);
  goto L_18030fd8c;
L_18030fd7e:;
  M64((rbx + 0x1260)) = (u64)(r12);
  M64((rbx + 0x1268)) = (u64)(r12);
L_18030fd8c:;
  rsi = (rsi & ~0xffull) | (u8)((u8)0x1u);
L_18030fd8f:;
  rdx = (u32)(M32((rbx + 0x1258)));
  rax = (u32)((u32)0x1u);
  { u32 a_ = (u32)rbp, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u8)rsi);
  rax = (u32)(zf ? (u32)rcx : (u32)rax);
  { u16 a_ = (u16)r15, b_ = M16((rbx + 0x1270)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18030fdb1;
  { u32 a_ = (u32)rbp, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18030fdc0;
L_18030fdb1:;
  M32((rbx + 0x1272)) = (u32)((u32)r12);
  M16((rbx + 0xe36)) = (u16)((u16)r12);
L_18030fdc0:;
  rbx = M64((rsp + 0x40));
  rbp = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rdi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18030fcf0)
