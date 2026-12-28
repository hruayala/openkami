#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_180450e84[]; extern u8 DAT_180450e94[]; extern u8 DAT_180451004[]; extern u8 DAT_180456cf4[]; extern u8 DAT_18045873c[]; extern u8 DAT_1804597dc[]; extern u8 DAT_18048a920[]; extern u8 DAT_180670630[]; extern u8 DAT_1806706e0[]; extern u8 DAT_1806706f0[]; extern u8 DAT_1806706f8[]; extern u8 DAT_1806707f0[]; extern u8 DAT_180670c20[]; extern u8 DAT_180670c50[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670dc8[]; extern u8 DAT_180670dd0[]; extern u8 DAT_180670dd8[]; extern u8 DAT_180670de0[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670df8[]; extern u8 DAT_180671128[]; extern u8 DAT_180671158[]; extern u8 DAT_180671160[]; extern u8 DAT_180671180[]; extern u8 DAT_180671198[]; extern u8 DAT_1806711b8[]; extern u8 DAT_180671248[]; extern u8 DAT_180671280[]; extern u8 DAT_180671288[]; extern u8 DAT_180671298[]; extern u8 DAT_1806712b8[]; extern u8 DAT_1806712f8[]; extern u8 DAT_180671330[]; extern u8 DAT_180671338[]; extern u8 DAT_180671340[]; extern u8 DAT_180671348[]; extern u8 DAT_180671350[]; extern u8 DAT_180671358[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671388[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e20[]; extern u8 DAT_180672930[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180675584[]; extern u8 DAT_1806757f4[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675ad0[]; extern u8 DAT_180675b34[]; extern u8 DAT_180675d58[]; extern u8 DAT_1806775f0[]; extern u8 DAT_18067807c[]; extern u8 DAT_18067903c[]; extern u8 DAT_180679960[]; extern u8 DAT_180679b7c[]; extern u8 DAT_180679c3c[]; extern u8 DAT_18067f3fc[]; extern u8 DAT_180680100[]; extern u8 DAT_1806838f4[]; extern u8 DAT_1806b32f0[]; extern u8 DAT_1806b3300[]; extern u8 DAT_1806b3320[]; extern u8 DAT_1806b3330[]; extern u8 DAT_1806b3348[]; extern u8 DAT_1806b3360[]; extern u8 DAT_1806b3370[]; extern u8 DAT_1806b3388[]; extern u8 DAT_1806b33a0[]; extern u8 DAT_1806b33c0[]; extern u8 DAT_1806b3480[]; extern u8 DAT_1806b34a0[]; extern u8 DAT_1806b3518[]; extern u8 DAT_1806b351c[]; extern u8 DAT_1806b3520[]; extern u8 DAT_1806b3522[]; extern u8 DAT_1806b3594[]; extern u8 DAT_1806b3598[]; extern u8 DAT_1806b35a0[]; extern u8 DAT_1806b35b4[]; extern u8 DAT_1806b35b8[]; extern u8 DAT_1806b35bc[]; extern u8 DAT_1806b35c0[]; extern u8 DAT_180792020[]; extern u8 DAT_18079a4b0[]; extern u8 DAT_18079ba00[]; extern u8 DAT_18079ba28[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a9f50[]; extern u8 DAT_1807a9fa0[]; extern u8 DAT_1807aa0a0[]; extern u8 DAT_1807aa148[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1809a9240[]; extern u8 DAT_1809a93c0[]; extern u8 DAT_1809a96e0[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c1f58[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af8780[]; extern u8 DAT_180af8798[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b4e000[]; extern u8 DAT_180b4e028[]; extern u8 DAT_180b4e460[]; extern u8 DAT_180b4ea30[]; extern u8 DAT_180b4ea38[]; extern u8 DAT_180b4ea40[]; extern u8 DAT_180b4ea48[]; extern u8 DAT_180b4ea50[]; extern u8 DAT_180b4ea58[]; extern u8 DAT_180b57a20[]; extern u8 DAT_180b57a28[]; extern u8 DAT_180b57a30[]; extern u8 DAT_180b57a38[]; extern u8 DAT_180b57a40[]; extern u8 DAT_180b57a48[]; extern u8 DAT_180b57a50[]; extern u8 DAT_180b57a58[]; extern u8 DAT_180b57a60[]; extern u8 DAT_180b57a68[]; extern u8 DAT_180b57a70[]; extern u8 DAT_180b57a78[]; extern u8 DAT_180b57a80[]; extern u8 DAT_180b57c00[]; extern u8 DAT_180b57c04[]; extern u8 DAT_180b57c0a[]; extern u8 DAT_180b57c0c[]; extern u8 DAT_180b57c10[]; extern u8 DAT_180b57c14[]; extern u8 DAT_180b57c30[]; extern u8 DAT_180b58900[]; extern u8 DAT_180b5890c[]; extern u8 DAT_180b58910[]; extern u8 DAT_180b58920[]; extern u8 DAT_180b59080[]; extern u8 DAT_180b63e60[]; extern u8 DAT_180b641b8[]; extern u8 DAT_180b64510[]; extern u8 DAT_180b64868[]; extern u8 DAT_180b64bc0[]; extern u8 DAT_180b64f18[]; extern u8 DAT_180b65290[]; extern u8 DAT_180b65b00[]; extern u8 DAT_180b65b20[]; extern u8 DAT_180b65b24[]; extern u8 DAT_180b65b30[]; extern u8 DAT_180b65b34[]; extern u8 DAT_180b65b40[]; extern u8 DAT_180b65b44[]; extern u8 DAT_180b65b50[]; extern u8 DAT_180b65b60[]; extern u8 DAT_180b65b70[]; extern u8 DAT_180b65b80[]; extern u8 DAT_180b65b84[]; extern u8 DAT_180b65b90[]; extern u8 DAT_180b65b94[]; extern u8 DAT_180b65ba0[]; extern u8 DAT_180b65ba4[]; extern u8 DAT_180b65ba8[]; extern u8 DAT_180b65bb8[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66370[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6b0a0[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2af[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2bc[]; void FUN_180002dd4(); void FUN_180002f2c(); void FUN_180008ce0(); void FUN_180009244(); void FUN_18000928c(); void FUN_1800092c4(); void FUN_1800093b4(); void FUN_180009674(); void FUN_18000acc0(); void FUN_18000b028(); void FUN_18000b858(); void FUN_18000bd00(); void FUN_18000c254(); void FUN_18000c860(); void FUN_18000ceac(); void FUN_18000d334(); void FUN_18000d5dc(); void FUN_18000d630(); void FUN_18000d670(); void FUN_18000d698(); void FUN_18000d720(); void FUN_18000d978(); void FUN_18000dc58(); void FUN_180135400(); void FUN_180140ec0(); void FUN_180145350(); void FUN_180145fc0(); void FUN_1801495f0(); void FUN_180151aa0(); void FUN_180152200(); void FUN_180169860(); void FUN_180170830(); void FUN_180170fa0(); void FUN_180182ce0(); void FUN_18018c390(); void FUN_1801af1d0(); void FUN_1801af560(); void FUN_1801af760(); void FUN_1801afc20(); void FUN_1801afc90(); void FUN_1801afed0(); void FUN_1801b2260(); void FUN_1801b3650(); void FUN_1801b3970(); void FUN_1801b4a00(); void FUN_1801b5380(); void FUN_1801b54e0(); void FUN_1801b61a0(); void FUN_1801b63b0(); void FUN_1801b6ca0(); void FUN_1801b71f0(); void FUN_1801b8260(); void FUN_1801b87a0(); void FUN_1801bd6d0(); void FUN_1801c85f0(); void FUN_1801c9430(); void FUN_1801c9460(); void FUN_18023ab50(); void FUN_18023c3e0(); void FUN_1802dae60(); void FUN_1802dbac0(); void FUN_1802f7fd0(); void FUN_1803ed800(); void FUN_1803edf90(); void FUN_1803f0c90(); void FUN_1803f35f0(); void FUN_1803f3640(); void FUN_1803f4730(); void FUN_1803f4900(); void FUN_180403cc0(); void FUN_180403cd0(); void FUN_180404760(); void FUN_180436500(); void FUN_180436530(); void FUN_180436b80(); void FUN_18043b510(); void FUN_1804482b0(); void FUN_18044e370(); void FUN_18044e470(); void FUN_18044fe70(); void FUN_18044ff00(); void FUN_180450050(); void FUN_1804502e0(); void FUN_180450520(); void FUN_180450a20(); void FUN_180450b90(); void FUN_180450ca0(); void FUN_180450eb0(); void FUN_180451400(); void FUN_180451470(); void FUN_180451520(); void FUN_1804515b0(); void FUN_180451640(); void FUN_1804516e0(); void FUN_180451800(); void FUN_1804518d0(); void FUN_180451a30(); void FUN_180451ec0(); void FUN_180451f60(); void FUN_180451f80(); void FUN_180452030(); void FUN_180452050(); void FUN_1804520c0(); void FUN_180452120(); void FUN_1804521a0(); void FUN_1804522a0(); void FUN_180452430(); void FUN_1804524d0(); void FUN_180452f90(); void FUN_1804530d0(); void FUN_180453620(); void FUN_180453900(); void FUN_180453c00(); void FUN_180453f30(); void FUN_180454b30(); void FUN_180454ec0(); void FUN_180454fa0(); void FUN_180455270(); void FUN_180455350(); void FUN_180455870(); void FUN_180455980(); void FUN_180455a00(); void FUN_180455bf0(); void FUN_180455c00(); void FUN_180455c90(); void FUN_180455cc0(); void FUN_180455e80(); void FUN_180455ec0(); void FUN_1804561d0(); void FUN_180456530(); void FUN_180456600(); void FUN_1804567c0(); void FUN_1804568a0(); void FUN_180456960(); void FUN_180456e40(); void FUN_180456e90(); void FUN_180457250(); void FUN_180457400(); void FUN_1804574f0(); void FUN_180457660(); void FUN_180457a50(); void FUN_180457ab0(); void FUN_180457c60(); void FUN_180457f70(); void FUN_180457fd0(); void FUN_1804580b0(); void FUN_180458500(); void FUN_180458760(); void FUN_180458840(); void FUN_180458ba0(); void FUN_180458c20(); void FUN_180458d40(); void FUN_180458e00(); void FUN_180458f70(); void FUN_180459120(); void FUN_180459290(); void FUN_18045a590(); void FUN_18045ab60(); void FUN_18045b460(); void FUN_180462480(); void FUN_180462790(); void FUN_1804638b0(); void FUN_180466fa0(); void FUN_1804812e0(); void FUN_180481a10(); void FUN_18048a1e0(); void FUN_18048ae40(); void FUN_18065c8a0(); void FUN_18065d6e2(); void FUN_18065d724(); void FUN_18065d72a(); void FUN_18065d730(); }

// FUNCTION: MAIN 0x180450050
extern "C" __declspec(safebuffers) void FUN_180450050_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  { u32 a_ = M32((rcx + 0x5c)), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_180450225;
  rdx = (u32)(M32((rcx + 0x50)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x30)) = (u64)(rbp);
  rbp = (u64)ext::DAT_180b4dff0;
  rcx = rbp;
  M64((rsp + 0x38)) = (u64)(rsi);
  M64((rsp + 0x40)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x58)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804500ad;
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804500ad;
  rdx = (u32)(M32((rbx + 0x58)));
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801afed0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804500ad:;
  r8 = (u32)(M32((rbx + 0x4c)));
  rdx = (u32)(M32((rbx + 0x48)));
  rcx = (u32)(M16((rbx + 0x50)));
  { u64 v_ = LIFT_CALL(ext::FUN_180454fa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x48)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rax = (u32)((rdx - 0x80));
  rcx = (s64)(s32)(u32)rax;
  rdi = M64((rbp + rcx * 8 + 0x38));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180450118;
  rax = (u32)((rdx - 0x83));
  { u32 a_ = (u32)rax, b_ = (u32)0x7bu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180450118;
L_1804500e0:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18000928c, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804500e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180002dd4, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x48)));
  rax = (u32)((u32)rax + (u32)0xffffff80u);
  rcx = (s64)(s32)(u32)rax;
  rcx = M64((rbp + rcx * 8 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1800092c4, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180002f2c, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x48)));
  rax = (u32)((u32)rax + (u32)0xffffff80u);
  rcx = (s64)(s32)(u32)rax;
  M64((rbp + rcx * 8 + 0x38)) = (u64)(rsi);
L_180450118:;
  rdx = (u32)(M32((rbx + 0x4c)));
  rax = (u32)((rdx - 0x80));
  rcx = (s64)(s32)(u32)rax;
  rdi = M64((rbp + rcx * 8 + 0x38));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045016e;
  rax = (u32)((rdx - 0x83));
  { u32 a_ = (u32)rax, b_ = (u32)0x7bu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18045016e;
L_180450136:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18000928c, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180450136;
  { u64 v_ = LIFT_CALL(ext::FUN_180002dd4, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x4c)));
  rax = (u32)((u32)rax + (u32)0xffffff80u);
  rcx = (s64)(s32)(u32)rax;
  rcx = M64((rbp + rcx * 8 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1800092c4, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180002f2c, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x4c)));
  rax = (u32)((u32)rax + (u32)0xffffff80u);
  rcx = (s64)(s32)(u32)rax;
  M64((rbp + rcx * 8 + 0x38)) = (u64)(rsi);
L_18045016e:;
  rcx = M64((rbx + 0x28));
  rdi = M64((rsp + 0x40));
  rbp = M64((rsp + 0x30));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804501b2;
  rax = M64((rbx + 0x18));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045019a;
  r8 = (u32)(M32((rbx + 0x20)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804501b2;
L_18045019a:;
  rax = (u32)(M32((rbx + 0x4)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804501b2;
  rdx = M64((rbx + 0x8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x28)) = (u64)(rsi);
L_1804501b2:;
  rdx = M64((rbx + 0x10));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804501e5;
  rcx = M64((rbx + 0x38));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804501ce;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x38)) = (u64)(rsi);
L_1804501ce:;
  rcx = M64((rbx + 0x40));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804501e5;
  rdx = M64((rbx + 0x10));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x40)) = (u64)(rsi);
L_1804501e5:;
  M64((rbx)) = (u64)(rsi);
  M64((rbx + 0x8)) = (u64)(rsi);
  M64((rbx + 0x10)) = (u64)(rsi);
  M64((rbx + 0x18)) = (u64)(rsi);
  M32((rbx + 0x20)) = (u32)((u32)rsi);
  M64((rbx + 0x28)) = (u64)(rsi);
  M64((rbx + 0x30)) = (u64)(rsi);
  M64((rbx + 0x38)) = (u64)(rsi);
  M64((rbx + 0x40)) = (u64)(rsi);
  M64((rbx + 0x50)) = (u64)(rsi);
  M32((rbx + 0x58)) = (u32)((u32)rsi);
  M32((rbx + 0x60)) = (u32)((u32)rsi);
  rsi = M64((rsp + 0x38));
  M64((rbx + 0x48)) = (u64)((u64)0xffffffffffffffffull);
  M32((rbx + 0x5c)) = (u32)((u32)0xffffffffu);
L_180450225:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180450050)

// FUNCTION: MAIN 0x1804503a0
extern "C" __declspec(safebuffers) void FUN_1804503a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x90ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x80)) = (u64)(rax);
  rdx = (u32)((u32)rdx - (u32)0xffffff80u);
  M32((rcx + 0x30)) = (u32)((u32)r8);
  M32((rcx + 0x28)) = (u32)((u32)rdx);
  rax = (u64)ext::DAT_1809a9240;
  M64((rcx + 0x8)) = (u64)(rax);
  rbx = rcx;
  { u32 a_ = (u32)rdx, b_ = (u32)0x80u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18045041c;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180450413;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045042d;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671128), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rbx + 0x30)));
  rcx = (rsp + 0x40);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045040a;
  rdx = (u64)ext::DAT_1806b3348;
  goto L_180450428;
L_18045040a:;
  rdx = (u64)ext::DAT_1806b3360;
  goto L_180450428;
L_180450413:;
  rdx = (u64)ext::DAT_1806b3330;
  goto L_180450423;
L_18045041c:;
  rdx = (u64)ext::DAT_1806b3320;
L_180450423:;
  rcx = (rsp + 0x40);
L_180450428:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18045042d:;
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045049d;
  r9 = M64((rbx + 0x8));
  r8 = (rbx + 0x10);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rsp + 0xa8)) = (u64)(rdi);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  rdx = (rsp + 0x40);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_18079a4b0;
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x2c)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045048b;
  { u64 a_ = M64((rbx + 0x10)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18045048b;
  M32((rbx + 0x4)) = (u32)(M32((rbx + 0x4)) | (u32)0x1u);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_180450495;
L_18045048b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ff00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_180450495:;
  rdi = M64((rsp + 0xa8));
L_18045049d:;
  rcx = M64((rsp + 0x80));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x90ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804503a0)

// FUNCTION: MAIN 0x1804504c0
extern "C" __declspec(safebuffers) void FUN_1804504c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x60)) = (u64)(rax);
  r9 = (rsp + 0x20);
  rsi = (u32)((u32)r8);
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180450b90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x20);
  rdx = (u32)((u32)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180450520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180450503;
  M32((rdi + 0x5c)) = (u32)((u32)rsi);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_180450505;
L_180450503:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_180450505:;
  rcx = M64((rsp + 0x60));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804504c0)

// FUNCTION: MAIN 0x180450520
extern "C" __declspec(safebuffers) void FUN_180450520_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x98ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x80)) = (u64)(rax);
  { u32 a_ = M32((rcx)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = r8;
  rbx = rcx;
  if (zf) goto L_18045054e;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180450656;
L_18045054e:;
  M64((rsp + 0x90)) = (u64)(rsi);
  rsi = (u32)((u32)0x1u);
  M32((rcx)) = (u32)((u32)rsi);
  M32((rcx + 0x50)) = (u32)((u32)rdx);
  M32((rcx + 0x5c)) = (u32)((u32)0x7fffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_180450eb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x50)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044fe70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (s64)(s32)(u32)rax;
  rdx = (u64)ext::DAT_1806b32f0;
  M32((rbx + 0x54)) = (u32)((u32)rax);
  rcx = (rsp + 0x40);
  rax = (u64)ext::DAT_1807a9f50;
  r9 = rdi;
  r8 = M64((rax + r8 * 8));
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180450644;
  rax = (u32)(M32((rbx + 0x54)));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804505c5;
  { u32 a_ = (u32)rax, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804505c5;
  rsi = (u32)((u32)rcx);
L_1804505c5:;
  r8 = M64((rbx + 0x18));
  rdi = (rbx + 0x28);
  rdx = (rsp + 0x40);
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804505f7;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_18079a4b0;
  M64((rdi)) = (u64)(r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18045061a;
L_1804505f7:;
  r9 = M64((rbx + 0x8));
  r8 = rdi;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18045061a:;
  M32((rbx + 0x58)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180450644;
  { u64 a_ = M64((rdi)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180450644;
  M32((rbx + 0x4)) = (u32)(M32((rbx + 0x4)) | (u32)0x1u);
  rax = (u32)(M32((rbx + 0x4)));
  rax = (u32)((u32)rax & (u32)0xf3u);
  { u8 a_ = (u8)rax, b_ = (u8)0xf3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180450640;
  M32((rbx + 0x60)) = (u32)(M32((rbx + 0x60)) + 1);
  M32((rbx)) = (u32)((u32)0x2u);
L_180450640:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_18045064e;
L_180450644:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180450050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_18045064e:;
  rsi = M64((rsp + 0x90));
L_180450656:;
  rcx = M64((rsp + 0x80));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x98ull;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180450520)

// FUNCTION: MAIN 0x180450720
extern "C" __declspec(safebuffers) void FUN_180450720_lbody(LiftRegs *io_, const u64 *q_)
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
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_1804508c4;
  rax = (u32)(M32((rcx)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180450775;
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045076c;
  rcx = (u32)(M16((rcx + 0x50)));
  { u64 v_ = LIFT_CALL(ext::FUN_180454ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804508c4;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804502e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804508c4;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180450050, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18045076c:;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804508c4;
L_180450775:;
  rcx = (u32)(M32((rcx + 0x4)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804507c0;
  rdx = (u32)(M32((rbx + 0x58)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045079b;
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804508c4;
L_18045079b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180450ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804508c4;
  { u32 a_ = M32((rbx)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804508c4;
  M32((rbx)) = (u32)((u32)0x3u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804507c0:;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045081f;
  rcx = (u32)((u32)rcx | (u32)0x10u);
  rax = (u32)((u32)rcx);
  M32((rbx + 0x4)) = (u32)((u32)rcx);
  rax = (u32)((u32)rax & (u32)0xf3u);
  { u8 a_ = (u8)rax, b_ = (u8)0xf3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804507e3;
  M32((rbx + 0x60)) = (u32)(M32((rbx + 0x60)) + 1);
  M32((rbx)) = (u32)((u32)0x2u);
L_1804507e3:;
  rax = M64((rbx + 0x28));
  { u8 a_ = M8((rax + 0xd)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180450808;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180450a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804508c4;
  M32((rbx + 0x4)) = (u32)(M32((rbx + 0x4)) | (u32)0x20u);
  goto L_1804508af;
L_180450808:;
  rcx = (u32)((u32)rcx | (u32)0xf0u);
  M32((rbx + 0x4)) = (u32)((u32)rcx);
  rcx = (u32)((u32)rcx & (u32)0xf3u);
  { u8 a_ = (u8)rcx, b_ = (u8)0xf3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  goto L_1804508b9;
L_18045081f:;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045084d;
  rax = (u32)(M32((rbx + 0x48)));
  rax = (u32)((u32)rax + (u32)0xffffff80u);
  rcx = (s64)(s32)(u32)rax;
  rax = (u64)ext::DAT_180b4dff0;
  rcx = M64((rax + rcx * 8 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_180009244, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804508c4;
  M32((rbx + 0x4)) = (u32)(M32((rbx + 0x4)) | (u32)0x20u);
  goto L_1804508af;
L_18045084d:;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045087e;
  rcx = (u32)((u32)rcx | (u32)0x40u);
  M32((rbx + 0x4)) = (u32)((u32)rcx);
  rcx = (u32)((u32)rcx & (u32)0xf3u);
  { u8 a_ = (u8)rcx, b_ = (u8)0xf3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180450870;
  M32((rbx + 0x60)) = (u32)(M32((rbx + 0x60)) + 1);
  M32((rbx)) = (u32)((u32)0x2u);
L_180450870:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180450a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  goto L_1804508a6;
L_18045087e:;
  rcx = (u32)((u32)rcx & (u32)0xf0u);
  { u8 a_ = (u8)rcx, b_ = (u8)0xf0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804508c4;
  rax = (u32)(M32((rbx + 0x4c)));
  rax = (u32)((u32)rax + (u32)0xffffff80u);
  rcx = (s64)(s32)(u32)rax;
  rax = (u64)ext::DAT_180b4dff0;
  rcx = M64((rax + rcx * 8 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_180009244, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
L_1804508a6:;
  if (!zf) goto L_1804508c4;
  M32((rbx + 0x4)) = (u32)(M32((rbx + 0x4)) | (u32)0xf0u);
L_1804508af:;
  rax = (u32)(M32((rbx + 0x4)));
  rax = (u32)((u32)rax & (u32)0xf3u);
  { u8 a_ = (u8)rax, b_ = (u8)0xf3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
L_1804508b9:;
  if (!zf) goto L_1804508c4;
  M32((rbx + 0x60)) = (u32)(M32((rbx + 0x60)) + 1);
  M32((rbx)) = (u32)((u32)0x2u);
L_1804508c4:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180450720)

// FUNCTION: MAIN 0x1804508d0
extern "C" __declspec(safebuffers) void FUN_1804508d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x70)) = (u64)(rax);
  { u32 a_ = M32((rcx + 0x4)), b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  if (zf) goto L_1804509f3;
  rcx = (u32)(M32((rcx + 0x28)));
  M64((rsp + 0x98)) = (u64)(rbx);
  { u32 a_ = (u32)rcx, b_ = (u32)0x80u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18045096e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180450957;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045099a;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671128), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180450940;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af1d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1806b33a0;
  goto L_180450983;
L_180450940:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af1d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1806b33c0;
  goto L_180450983;
L_180450957:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af1d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1806b3388;
  goto L_180450983;
L_18045096e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af1d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1806b3370;
L_180450983:;
  rcx = (u32)(M32((rdi + 0x30)));
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  r8 = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18045099a:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rsp + 0x30);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180008ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rdi + 0x28)));
  r8 = (u64)ext::DAT_180b4dff0;
  rcx = (u32)((u32)rcx + (u32)0xffffff80u);
  rdx = (s64)(s32)(u32)rcx;
  M64((r8 + rdx * 8 + 0x38)) = (u64)(rax);
  rax = (u32)(M32((rdi + 0x28)));
  rax = (u32)((u32)rax + (u32)0xffffff80u);
  rcx = (s64)(s32)(u32)rax;
  rcx = M64((r8 + rcx * 8 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_180009244, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x98));
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804509f7;
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((rax + 0x62));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_18048a1e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804509f3:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_1804509fd;
L_1804509f7:;
  M32((rdi + 0x4)) = (u32)(M32((rdi + 0x4)) | (u32)0x4u);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_1804509fd:;
  rcx = M64((rsp + 0x70));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804508d0)

// FUNCTION: MAIN 0x180450a20
extern "C" __declspec(safebuffers) void FUN_180450a20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x98ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x80)) = (u64)(rax);
  { u32 a_ = M32((rcx)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r14 = (u32)((u8)rdx);
  rbp = rcx;
  if (!zf) goto L_180450a50;
L_180450a49:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180450b6d;
L_180450a50:;
  rax = M64((rcx + 0x30));
  { u8 a_ = (u8)r14, b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180450a5e;
  rcx = (u32)(M32((rax + 0x10)));
  goto L_180450a61;
L_180450a5e:;
  rcx = (u32)(M32((rax + 0x14)));
L_180450a61:;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180450a49;
  rax = M64((rbp + 0x28));
  M64((rsp + 0xc0)) = (u64)(rsi);
  rsi = (u32)(M32((rax + 0x30)));
  rsi = rsi + rax;
  { u8 a_ = (u8)r14, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180450a90;
  rax = rax | (u64)0xffffffffffffffffull;
L_180450a81:;
  rax = rax + 1;
  { u8 a_ = M8((rsi + rax)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180450a81;
  rsi = rsi + 1;
  rsi = rsi + rax;
L_180450a90:;
  { u8 a_ = M8((rsi)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180450b5f;
  M64((rsp + 0xb8)) = (u64)(rbx);
  M64((rsp + 0xc8)) = (u64)(rdi);
  rdi = (s64)(s32)M32((rbp + 0x54));
  M64((rsp + 0x90)) = (u64)(r15);
  r15 = ((u64)&__ImageBase);
  { u64 v_ = LIFT_CALL(ext::FUN_1801af1d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r15 + rdi * 8 + 0x7a9f50 + ((u64)ext::DAT_1807a9f50 - (u64)&__ImageBase - 0x7a9f50)));
  rdx = (u64)ext::DAT_1806b3300;
  M32((rsp + 0x30)) = (u32)((u32)0x2u);
  r8 = rax;
  M64((rsp + 0x28)) = (u64)(rsi);
  r9 = rbx;
  M64((rsp + 0x20)) = (u64)(rcx);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0xc8));
  { u8 a_ = (u8)r14, b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180450b0d;
  rbx = (u32)(M32((rbp + 0x48)));
  goto L_180450b10;
L_180450b0d:;
  rbx = (u32)(M32((rbp + 0x4c)));
L_180450b10:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rsp + 0x40);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180008ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((rbx - 0x80));
  rdx = (s64)(s32)(u32)rcx;
  rcx = rax;
  M64((r15 + rdx * 8 + 0xb4e028 + ((u64)ext::DAT_180b4e028 - (u64)&__ImageBase - 0xb4e028))) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180009244, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = M64((rsp + 0x90));
  rbx = M64((rsp + 0xb8));
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180450b63;
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((rax + 0x62));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_18048a1e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180450b5f:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180450b65;
L_180450b63:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_180450b65:;
  rsi = M64((rsp + 0xc0));
L_180450b6d:;
  rcx = M64((rsp + 0x80));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x98ull;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180450a20)

// FUNCTION: MAIN 0x180450ca0
extern "C" __declspec(safebuffers) void FUN_180450ca0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  rdx = (u64)ext::DAT_180679b7c;
  rcx = M64((rcx + 0x28));
  r8 = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670630), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180450d96;
  rax = M64((rbx + 0x28));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c3c)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180450d96;
  if (!zf) goto L_180450d96;
  { u8 a_ = M8((rax + 0xc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)(M32((rax + 0x10)));
  if (zf) goto L_180450cf0;
  rcx = rcx + rax;
L_180450cf0:;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180450d96;
  { u8 a_ = M8((rax + 0xc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180450d03;
  M8((rax + 0xc)) = (u8)((u8)0x1u);
L_180450d03:;
  { u32 a_ = M32((rbx + 0x5c)), b_ = (u32)0x7fffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180450d16;
  rax = M64((rbx + 0x28));
  rcx = (u32)(M32((rax + 0x8)));
  M32((rbx + 0x5c)) = (u32)((u32)rcx);
L_180450d16:;
  rax = (u32)(M32((rbx + 0x50)));
  rcx = (u32)((rax + rax));
  rax = (u32)((rcx + 0x83));
  M32((rbx + 0x48)) = (u32)((u32)rax);
  rax = (u32)((rcx + 0x84));
  M32((rbx + 0x4c)) = (u32)((u32)rax);
  rax = M64((rbx + 0x28));
  { u8 a_ = M8((rax + 0xc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180450d44;
  rcx = (u32)(M32((rax + 0x18)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180450d44;
  rcx = rcx + rax;
  goto L_180450d47;
L_180450d44:;
  rcx = (u32)(M32((rax + 0x18)));
L_180450d47:;
  M64((rbx + 0x30)) = (u64)(rcx);
  { u8 a_ = M8((rax + 0xc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180450d5c;
  rcx = (u32)(M32((rax + 0x18)));
  r8 = (rax + rcx);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180450d60;
L_180450d5c:;
  r8 = (u32)(M32((rax + 0x18)));
L_180450d60:;
  { u8 a_ = M8((rax + 0xc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)(M32((rax + 0x10)));
  if (zf) goto L_180450d6c;
  rdx = rdx + rax;
L_180450d6c:;
  rcx = (u32)(M16((rbx + 0x50)));
  { u64 v_ = LIFT_CALL(ext::FUN_180454b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x4)) = (u32)(M32((rbx + 0x4)) | (u32)0x2u);
  rax = (u32)(M32((rbx + 0x4)));
  rax = (u32)((u32)rax & (u32)0xf3u);
  { u8 a_ = (u8)rax, b_ = (u8)0xf3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180450d8e;
  M32((rbx + 0x60)) = (u32)(M32((rbx + 0x60)) + 1);
  M32((rbx)) = (u32)((u32)0x2u);
L_180450d8e:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180450d96:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180450ca0)

// FUNCTION: MAIN 0x180450da0
extern "C" __declspec(safebuffers) void FUN_180450da0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x20ull;
  { u32 a_ = M32((rcx)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rsi = (u32)((u32)r9);
  r14 = r8;
  rbp = (u32)((u32)rdx);
  rbx = rcx;
  if (zf) goto L_180450dcf;
  { u64 v_ = LIFT_CALL(ext::FUN_180450050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180450dcf:;
  rdi = (u32)((u32)0x1u);
  M32((rbx + 0x50)) = (u32)((u32)rbp);
  rcx = rbx;
  M32((rbx)) = (u32)((u32)rdi);
  M32((rbx + 0x5c)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180450eb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rbx + 0x50)));
  rax = (u32)((rdx - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x12u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180450e1c;
  r8 = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rax = (u32)(M8((r8 + rax + 0x450e94 + ((u64)ext::DAT_180450e94 - (u64)&__ImageBase - 0x450e94))));
  rcx = (u32)(M32((r8 + rax * 4 + 0x450e84 + ((u64)ext::DAT_180450e84 - (u64)&__ImageBase - 0x450e84))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x450e0e: goto L_180450e0e; case 0x450e15: goto L_180450e15; case 0x450e1c: goto L_180450e1c; case 0x450e29: goto L_180450e29; default: LIFT_TRAP(); return; }
L_180450e0e:;
  rdi = (u32)((u32)0x2u);
  goto L_180450e29;
L_180450e15:;
  rdi = (u32)((u32)0x8u);
  goto L_180450e29;
L_180450e1c:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rdi = (u32)((u32)rdx);
  rax = (u32)((u32)0x9u);
  rdi = (u32)((sf == of) ? (u32)rax : (u32)rdi);
L_180450e29:;
  M32((rbx + 0x4)) = (u32)(M32((rbx + 0x4)) | (u32)0x101u);
  rax = (u32)(M32((rbx + 0x4)));
  rax = (u32)((u32)rax & (u32)0xf3u);
  M32((rbx + 0x54)) = (u32)((u32)rdi);
  M64((rbx + 0x28)) = (u64)(r14);
  { u8 a_ = (u8)rax, b_ = (u8)0xf3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180450e4c;
  M32((rbx + 0x60)) = (u32)(M32((rbx + 0x60)) + 1);
  M32((rbx)) = (u32)((u32)0x2u);
L_180450e4c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180450ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180450e67;
  { u32 a_ = M32((rbx)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180450e63;
  M32((rbx)) = (u32)((u32)0x3u);
L_180450e63:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180450e69;
L_180450e67:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_180450e69:;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rdi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180450da0)

// FUNCTION: MAIN 0x180450eb0
extern "C" __declspec(safebuffers) void FUN_180450eb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (s64)(s32)M32((rcx + 0x50));
  r8 = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x13u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180450fe9;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x451004 + ((u64)ext::DAT_180451004 - (u64)&__ImageBase - 0x451004))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x450ed3: goto L_180450ed3; case 0x450ee9: goto L_180450ee9; case 0x450f0e: goto L_180450f0e; case 0x450f33: goto L_180450f33; case 0x450f67: goto L_180450f67; case 0x450f7d: goto L_180450f7d; case 0x450fa7: goto L_180450fa7; case 0x450fc4: goto L_180450fc4; case 0x450fe9: goto L_180450fe9; default: LIFT_TRAP(); return; }
L_180450ed3:;
  rax = (u64)ext::DAT_1809a9240;
  M64((r8 + 0x8)) = (u64)(rax);
  M64((r8 + 0x10)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((r8 + 0x18)) = (u64)(rax);
  LIFT_RET
L_180450ee9:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((r8 + 0x8)) = (u64)(rax);
  rax = (u64)ext::DAT_1809a9240;
  M64((r8 + 0x10)) = (u64)(rax);
  rax = M64((u64)ext::DAT_180b4ea58);
  M64((r8 + 0x18)) = (u64)(rax);
  M32((r8 + 0x20)) = (u32)((u32)0xe000u);
  LIFT_RET
L_180450f0e:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((r8 + 0x8)) = (u64)(rax);
  rax = (u64)ext::DAT_1809a9240;
  M64((r8 + 0x10)) = (u64)(rax);
  rax = M64((u64)ext::DAT_180b4ea50);
  M64((r8 + 0x18)) = (u64)(rax);
  M32((r8 + 0x20)) = (u32)((u32)0xe000u);
  LIFT_RET
L_180450f33:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((r8 + 0x8)) = (u64)(rax);
  M64((r8 + 0x10)) = (u64)(rax);
  rax = M64((u64)ext::DAT_180b4ea30);
  M64((r8 + 0x18)) = (u64)(rax);
  M32((r8 + 0x20)) = (u32)((u32)0x6e000u);
  rax = M64((u64)ext::DAT_180b4ea38);
  M64((r8 + 0x38)) = (u64)(rax);
  rax = M64((u64)ext::DAT_180b4ea40);
  M64((r8 + 0x40)) = (u64)(rax);
  LIFT_RET
L_180450f67:;
  rax = (u64)ext::DAT_1809a96e0;
  M64((r8 + 0x8)) = (u64)(rax);
  M64((r8 + 0x10)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((r8 + 0x18)) = (u64)(rax);
  LIFT_RET
L_180450f7d:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u64)ext::DAT_1809a93c0;
  if (!zf) goto L_180450f98;
  rax = (u64)ext::DAT_1809a96e0;
L_180450f98:;
  M64((r8 + 0x8)) = (u64)(rax);
  M64((r8 + 0x10)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((r8 + 0x18)) = (u64)(rax);
  LIFT_RET
L_180450fa7:;
  rax = (u64)ext::DAT_1809a93c0;
  M64((r8 + 0x8)) = (u64)(rax);
  rax = (u64)ext::DAT_1809a9240;
  M64((r8 + 0x10)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((r8 + 0x18)) = (u64)(rax);
  LIFT_RET
L_180450fc4:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((r8 + 0x8)) = (u64)(rax);
  rax = (u64)ext::DAT_1809a9240;
  M64((r8 + 0x10)) = (u64)(rax);
  rax = M64((u64)ext::DAT_180b4ea48);
  M64((r8 + 0x18)) = (u64)(rax);
  M32((r8 + 0x20)) = (u32)((u32)0x38800u);
  LIFT_RET
L_180450fe9:;
  rax = M64((u64)ext::DAT_180671358);
  rcx = M64((rax));
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((r8 + 0x18)) = (u64)(rax);
  M64((r8 + 0x8)) = (u64)(rcx);
  M64((r8 + 0x10)) = (u64)(rcx);
  LIFT_RET
}
LIFT_STUB(FUN_180450eb0)

// FUNCTION: MAIN 0x180451a30
extern "C" __declspec(safebuffers) void FUN_180451a30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  { u8 a_ = M8((rcx + 0x2f8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_180451eaf;
  rcx = (u32)(M32((rcx + 0x308)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180451a5b;
  { u64 a_ = M64((rbx + 0x180)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  goto L_180451a60;
L_180451a5b:;
  { u64 a_ = M64((rbx + 0x10)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
L_180451a60:;
  if (zf) goto L_180451eaf;
  rax = (u32)(M32((rbx + 0x300)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180451ab3;
  rax = (u32)((u32)rax - 1);
  { u8 a_ = M8((rbx + 0x2fc)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M32((rbx + 0x300)) = (u32)((u32)rax);
  if (!zf) goto L_180451eaf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180451a93;
  rcx = M64((rbx + 0x180));
  goto L_180451a97;
L_180451a93:;
  rcx = M64((rbx + 0x10));
L_180451a97:;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180451aa6;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18000bd00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180451aa6:;
  M32((rbx + 0x2fc)) = (u32)(M32((rbx + 0x2fc)) | (u32)0x2u);
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180451ab3:;
  { u8 a_ = M8((rbx + 0x2fc)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M64((rsp + 0x88)) = (u64)(rsi);
  M64((rsp + 0x98)) = (u64)(r14);
  if (zf) goto L_180451ad4;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180451ad4:;
  rax = (u32)(M32((rbx + 0x308)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x80)) = (u64)(rbp);
  r14 = (r14 & ~0xffull) | (u8)((u8)0x1u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180451c87;
  rbp = (u32)((u32)rsi);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180451dd8;
  M64((rsp + 0x90)) = (u64)(rdi);
  rdi = (rbx + 0x2d0);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067807c));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm8);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_180451b40:;
  xmm0 = _mm_load_ss(MF((rdi)));
  xmm2 = _mm_load_ss(MF((rdi + 0x10)));
  xmm1 = xmm0;
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180451b5f;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi)), xmm0);
  goto L_180451b72;
L_180451b5f:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180451b6e;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi)), xmm0);
  goto L_180451b72;
L_180451b6e:;
  _mm_store_ss(MF((rdi)), xmm2);
L_180451b72:;
  xmm0 = _mm_load_ss(MF((rdi + 0x8)));
  xmm2 = _mm_load_ss(MF((rdi + 0x18)));
  xmm1 = xmm0;
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180451b93;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi + 0x8)), xmm0);
  goto L_180451ba8;
L_180451b93:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180451ba3;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rdi + 0x8)), xmm0);
  goto L_180451ba8;
L_180451ba3:;
  _mm_store_ss(MF((rdi + 0x8)), xmm2);
L_180451ba8:;
  xmm3 = _mm_load_ss(MF((rdi - 0x18)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180451bdd;
  xmm2 = _mm_load_ss(MF((rdi - 0x28)));
  xmm0 = _mm_load_ss(MF((rdi - 0x20)));
  xmm1 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi - 0x10))));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_div_ss(xmm1, xmm3);
  xmm3 = _mm_sub_ss(xmm3, xmm9);
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  _mm_store_ss(MF((rdi - 0x18)), xmm3);
  goto L_180451be7;
L_180451bdd:;
  xmm2 = _mm_load_ss(MF((rdi - 0x20)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi - 0x10))));
L_180451be7:;
  _mm_store_ss(MF((rdi - 0x28)), xmm2);
  { u8 a_ = M8((rbx + 0x2f8)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180451bf9;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx ^ (u8)rdx);
  goto L_180451c43;
L_180451bf9:;
  { u32 a_ = M32((rbx + 0x308)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  xmm1 = xmm2;
  rax = (u32)(M32((rbx + 0x350)));
  r8 = (u32)(M32((rbx + 0x304)));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  if ((zf | (sf != of))) goto L_180451c27;
  rcx = (rbx + 0x178);
  r9 = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180453900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180451c40;
L_180451c27:;
  rdx = (u32)(M32((rbx + 0x2fc)));
  rcx = (rbx + 0x8);
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx & (u8)0x1u);
  r9 = (u32)((u8)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180452f90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180451c40:;
  rdx = (u32)((u8)rax);
L_180451c43:;
  rbp = (u32)((u32)rbp + 1);
  rax = (u32)((u8)r14);
  rdi = rdi + (u64)0x4ull;
  rcx = (u32)((u32)rsi);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)(!zf ? (u32)rax : (u32)rcx);
  r14 = (u32)((u8)rcx);
  { u32 a_ = (u32)rbp, b_ = M32((rbx + 0x308)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180451b40;
  xmm9 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  rdi = M64((rsp + 0x90));
  goto L_180451dd8;
L_180451c87:;
  xmm0 = _mm_load_ss(MF((rbx + 0x164)));
  xmm3 = _mm_load_ss(MF((rbx + 0x16c)));
  xmm2 = xmm0;
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_18067807c));
  xmm2 = _mm_sub_ss(xmm2, xmm3);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180451cc1;
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0x164)), xmm0);
  goto L_180451cdc;
L_180451cc1:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180451cd4;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0x164)), xmm0);
  goto L_180451cdc;
L_180451cd4:;
  _mm_store_ss(MF((rbx + 0x164)), xmm3);
L_180451cdc:;
  xmm0 = _mm_load_ss(MF((rbx + 0x168)));
  xmm3 = _mm_load_ss(MF((rbx + 0x170)));
  xmm2 = xmm0;
  xmm2 = _mm_sub_ss(xmm2, xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180451d06;
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0x168)), xmm0);
  goto L_180451d21;
L_180451d06:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180451d19;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0x168)), xmm0);
  goto L_180451d21;
L_180451d19:;
  _mm_store_ss(MF((rbx + 0x168)), xmm3);
L_180451d21:;
  xmm3 = _mm_load_ss(MF((rbx + 0x154)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = _mm_load_ss(MF((rbx + 0x158)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x150))));
  if ((cf | zf)) goto L_180451d72;
  xmm2 = _mm_load_ss(MF((rbx + 0x14c)));
  xmm1 = xmm2;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_div_ss(xmm1, xmm3);
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  _mm_store_ss(MF((rbx + 0x154)), xmm3);
  _mm_store_ss(MF((rbx + 0x14c)), xmm2);
  goto L_180451d7a;
L_180451d72:;
  _mm_store_ss(MF((rbx + 0x14c)), xmm0);
L_180451d7a:;
  xmm1 = _mm_load_ss(MF((rbx + 0x14c)));
  { u8 a_ = M8((rbx + 0x2f8)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180451d90;
  r14 = (r14 & ~0xffull) | (u8)((u8)r14 ^ (u8)r14);
  goto L_180451dd8;
L_180451d90:;
  { u32 a_ = M32((rbx + 0x308)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rax = (u32)(M32((rbx + 0x350)));
  r8 = (u32)(M32((rbx + 0x304)));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  if ((zf | (sf != of))) goto L_180451dbc;
  rcx = (rbx + 0x178);
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_180453900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180451dd4;
L_180451dbc:;
  r9 = (u32)(M32((rbx + 0x2fc)));
  rcx = (rbx + 0x8);
  { u32 a_ = (u32)r9; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  r9 = (r9 & ~0xffull) | (u8)((u8)r9 & (u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180452f90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180451dd4:;
  r14 = (u32)((u8)rax);
L_180451dd8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180453f30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x2fc)));
  rbp = M64((rsp + 0x80));
  { u8 a_ = (u8)rax, b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180451e4c;
  { u8 a_ = (u8)r14, b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180451e3e;
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180451e09;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180451e4c;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180451e4c;
L_180451e09:;
  { u8 a_ = M8((rbx + 0x2f8)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180451e4c;
  { u32 a_ = M32((rbx + 0x308)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180451e2e;
  rcx = M64((rbx + 0x180));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180451e4c;
  { u64 v_ = LIFT_CALL(ext::FUN_18000d978, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180451e4c;
L_180451e2e:;
  rcx = M64((rbx + 0x10));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180451e4c;
  { u64 v_ = LIFT_CALL(ext::FUN_18000d978, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180451e4c;
L_180451e3e:;
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x22u);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180451e4c;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180451e4c:;
  r14 = M64((rsp + 0x98));
  { u8 a_ = M8((rbx + 0x2f8)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180451e7f;
  { u32 a_ = M32((rbx + 0x308)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180451e6f;
  rcx = M64((rbx + 0x180));
  goto L_180451e73;
L_180451e6f:;
  rcx = M64((rbx + 0x10));
L_180451e73:;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180451e7f;
  { u64 v_ = LIFT_CALL(ext::FUN_18000b858, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rax);
L_180451e7f:;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180451e9f;
  { u32 a_ = (u32)rsi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_180451e9f;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180451ea7;
  rcx = M64((u64)ext::DAT_1807aa148);
  rdx = (u32)((rsi + 0x64));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_18048a1e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180451e9f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180451470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180451ea7:;
  rsi = M64((rsp + 0x88));
L_180451eaf:;
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180451a30)

// FUNCTION: MAIN 0x1804520c0
extern "C" __declspec(safebuffers) void FUN_1804520c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm1 = _mm_setzero_ps(), xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u8 a_ = M8((rcx + 0x2f8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180452118;
  rax = (u32)(M32((rcx + 0x308)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180452110;
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_180452103;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180452118;
  rax = (rcx + 0x2c0);
L_1804520f0:;
  _mm_store_ss(MF((rax)), xmm1);
  rax = (rax + 0x4);
  rdx = (u32)((u32)rdx + 1);
  { u32 a_ = (u32)rdx, b_ = M32((rcx + 0x308)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804520f0;
  LIFT_RET
L_180452103:;
  rax = (s64)(s32)(u32)r8;
  _mm_store_ss(MF((rcx + rax * 4 + 0x2c0)), xmm1);
  LIFT_RET
L_180452110:;
  _mm_store_ss(MF((rcx + 0x158)), xmm1);
L_180452118:;
  LIFT_RET
}
LIFT_STUB(FUN_1804520c0)

// FUNCTION: MAIN 0x180452540
extern "C" __declspec(safebuffers) void FUN_180452540_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rsi = 0, rdi = 0, r14 = 0, r15 = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x20ull;
  rsi = rcx;
  rcx = M64((rcx + 0x8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804525e6;
  M64((rsp + 0x30)) = (u64)(rbx);
  M64((rsp + 0x38)) = (u64)(rdi);
  M64((rsp + 0x40)) = (u64)(r14);
  M64((rsp + 0x48)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18000d978, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (rsi + 0x120);
  rax = M64((r15));
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_18000b858, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804525b8;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r14 = (rsi + 0x28);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_180452594:;
  rcx = M64((r14));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180452626;
  { u64 v_ = LIFT_CALL(ext::FUN_18000b858, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804525ec;
  rdi = (u32)((u32)rdi + 1);
  rbx = rbx + 1;
  r14 = r14 + (u64)0x8ull;
  { u64 a_ = rbx, b_ = (u64)0x1eull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180452594;
L_1804525b8:;
  rax = M64((r15));
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_18000b028, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0x8)) = (u64)((u64)0x0ull);
L_1804525d2:;
  r14 = M64((rsp + 0x40));
  rdi = M64((rsp + 0x38));
  rbx = M64((rsp + 0x30));
  r15 = M64((rsp + 0x48));
L_1804525e6:;
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804525ec:;
  rax = (s64)(s32)(u32)rdi;
  rcx = M64((rsi + rax * 8 + 0x28));
  rbx = (rsi + rax * 8);
  { u64 v_ = LIFT_CALL(ext::FUN_18000b028, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x28)) = (u64)((u64)0x0ull);
  rax = M64((rsi + 0x8));
  M64((rbx + 0x28)) = (u64)(rax);
  { u32 a_ = M32((rsi + 0x118)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18045261b;
  M32((rsi + 0x118)) = (u32)((u32)rdi);
L_18045261b:;
  rax = M64((r15));
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804525d2;
L_180452626:;
  rax = M64((rsi + 0x8));
  rcx = (s64)(s32)(u32)rdi;
  M64((rsi + rcx * 8 + 0x28)) = (u64)(rax);
  { u32 a_ = M32((rsi + 0x118)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180452640;
  M32((rsi + 0x118)) = (u32)((u32)rdi);
L_180452640:;
  rax = M64((r15));
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804525d2;
}
LIFT_STUB(FUN_180452540)

// FUNCTION: MAIN 0x180452790
extern "C" __declspec(safebuffers) void FUN_180452790_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u64 a_ = M64((rcx + 0x8)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804527e8;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804527d8;
  if (!zf) goto L_1804527d8;
  xmm0 = _mm_load_ss(MF((rcx + 0x148)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804527c3;
  rax = (u32)(M32((rcx + 0x158)));
  M32((rcx + 0x14c)) = (u32)((u32)rax);
  _mm_store_ss(MF((rcx + 0x148)), xmm1);
  LIFT_RET
L_1804527c3:;
  rax = (u32)(M32((rcx + 0x154)));
  M32((rcx + 0x14c)) = (u32)((u32)rax);
  _mm_store_ss(MF((rcx + 0x148)), xmm1);
  LIFT_RET
L_1804527d8:;
  _mm_store_ss(MF((rcx + 0x14c)), xmm2);
  _mm_store_ss(MF((rcx + 0x148)), xmm1);
L_1804527e8:;
  LIFT_RET
}
LIFT_STUB(FUN_180452790)

// FUNCTION: MAIN 0x1804529a0
extern "C" __declspec(safebuffers) void FUN_1804529a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x50ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x48)) = (u64)(rax);
  rbx = rcx;
  r14 = (u64)ext::DAT_180b4dff0;
  rcx = r14;
  rbp = r9;
  rdi = r8;
  rsi = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804482b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180452bf1;
  { u64 a_ = M64((rbx + 0x8)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180452bf1;
  rax = (u32)(M8((rdi + 0xc)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbx + 0x150)), xmm0);
  rax = (u32)(M16((rdi + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbx + 0x154)), xmm1);
  rax = (u32)(M16((rdi + 0x6)));
  M64((rbx + 0x148)) = (u64)(rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbx + 0x158)), xmm0);
  M32((rbx + 0x15c)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x164)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x160)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x168)) = (u32)((u32)0x3f800000u);
  rax = (u32)(M8((rdi + 0xd)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0xc)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)0x1u);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675b34)));
  rcx = (u32)((u32)_mm_cvttss_si32(xmm1));
  rax = (u32)((u32)rax - (u32)rcx);
  rcx = (u32)((u32)0x2u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac4)));
  _mm_store_ss(MF((rbx + 0x16c)), xmm0);
  rax = (u32)(M16((rdi + 0x8)));
  M32((rbx + 0x138)) = (u32)((u32)rax);
  rax = (u32)(M8((rdi + 0xb)));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  M32((rbx + 0x14)) = (u32)((u32)rdx);
  M64((rbx + 0x18)) = (u64)((u64)0x1ull);
  rax = (u32)(zf ? (u32)rcx : (u32)rax);
  M64((rbx + 0x20)) = (u64)((u64)0x1ull);
  rcx = (rbx + 0x14);
  M32((rbx + 0x140)) = (u32)((u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_18000acc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x8)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180452bf1;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18000d670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180452b01;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18000bd00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180452b01:;
  rcx = M64((rbx + 0x8));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18000d5dc, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x10)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180452bba;
  rax = (u32)(M16((rdi + 0x2)));
  r8 = (rsp + 0x20);
  rcx = (u32)(M32((rbp + rax * 8 + 0x8)));
  rsi = (u32)(M32((rbp + rax * 8 + 0xc)));
  rdx = (u32)((u32)rcx);
  rax = (u32)((u32)rdx);
  rdi = (u32)((u32)rcx);
  rdi = (u32)((u32)rdi & (u32)0xff00u);
  { u32 a_ = (u32)rcx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  rdi = (u32)((u32)rdi | (u32)rcx);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)rax & (u32)0xff0000u);
  { u32 a_ = (u32)rdi; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  rax = rax | rdx;
  rdx = (u32)((u32)0x800u);
  { u64 a_ = rax; u8 c_ = 8; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdi = rdi | rax;
  rdi = rdi + rbp;
  rcx = rdi;
  rsi = (u32)(_byteswap_ulong((u32)rsi));
  { u64 v_ = LIFT_CALL(ext::FUN_1800093b4, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x8));
  rdx = (u32)(M32((rsp + 0x40)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180452b75;
  rdx = (u32)((u32)0x1u);
L_180452b75:;
  { u64 v_ = LIFT_CALL(ext::FUN_18000ceac, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x8));
  r8 = (u32)((u32)rsi);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18000c860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_18000d720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10)) = (u32)((u32)rax);
  { u32 a_ = M32((u64)ext::DAT_180b4e460), b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180452bed;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u64)ext::DAT_1806b3480;
  rcx = M64((rbx + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_18000c254, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_180452bf3;
L_180452bba:;
  rcx = M64((rbx + 0x8));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18000d630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((rdi + 0x2)));
  rax = (u32)((rsi - 0x80));
  rcx = M64((rbx + 0x8));
  rdx = (s64)(s32)(u32)rax;
  rdx = M64((r14 + rdx * 8 + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_18000d698, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_18000d720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10)) = (u32)((u32)rax);
L_180452bed:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_180452bf3;
L_180452bf1:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_180452bf3:;
  rcx = M64((rsp + 0x48));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x50ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804529a0)

// FUNCTION: MAIN 0x180452c10
extern "C" __declspec(safebuffers) void FUN_180452c10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x48)) = (u64)(rax);
  { u64 a_ = M64((rcx + 0x8)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rsi = (u32)((u32)r9);
  rdi = r8;
  rbx = rcx;
  if (!zf) goto L_180452da8;
  rax = (u32)(M8((rdx + 0xc)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rcx + 0x150)), xmm0);
  rax = (u32)(M16((rdx + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rcx + 0x154)), xmm1);
  rax = (u32)(M16((rdx + 0x6)));
  M64((rcx + 0x148)) = (u64)(r8);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rcx + 0x158)), xmm0);
  M32((rcx + 0x15c)) = (u32)((u32)0x3f800000u);
  M32((rcx + 0x164)) = (u32)((u32)0x3f800000u);
  M32((rcx + 0x160)) = (u32)((u32)0x3f800000u);
  M32((rcx + 0x168)) = (u32)((u32)0x3f800000u);
  rax = (u32)(M8((rdx + 0xd)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdx + 0xc)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)0x1u);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675b34)));
  rcx = (u32)((u32)_mm_cvttss_si32(xmm1));
  rax = (u32)((u32)rax - (u32)rcx);
  rcx = (u32)((u32)0x2u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac4)));
  _mm_store_ss(MF((rbx + 0x16c)), xmm0);
  rax = (u32)(M16((rdx + 0x8)));
  M32((rbx + 0x138)) = (u32)((u32)rax);
  rax = (u32)(M8((rdx + 0xb)));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  M32((rbx + 0x14)) = (u32)((u32)r8);
  M64((rbx + 0x18)) = (u64)((u64)0x1ull);
  rax = (u32)(zf ? (u32)rcx : (u32)rax);
  M64((rbx + 0x20)) = (u64)((u64)0x1ull);
  rcx = (rbx + 0x14);
  M32((rbx + 0x140)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18000acc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x8)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180452da8;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18000d670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180452d52;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18000bd00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180452d52:;
  rcx = M64((rbx + 0x8));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18000d5dc, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x20);
  rdx = (u32)((u32)0x800u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1800093b4, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x8));
  rdx = (u32)(M32((rsp + 0x40)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180452d84;
  rdx = (u32)((u32)0x1u);
L_180452d84:;
  { u64 v_ = LIFT_CALL(ext::FUN_18000ceac, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x8));
  r8 = (u32)((u32)rsi);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18000c860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_18000d720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10)) = (u32)((u32)rax);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_180452daa;
L_180452da8:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_180452daa:;
  rcx = M64((rsp + 0x48));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180452c10)

// FUNCTION: MAIN 0x180452f90
extern "C" __declspec(safebuffers) void FUN_180452f90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rbx = 0, rdi = 0, r8 = 0, rdx = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  { u64 a_ = M64((rcx + 0x8)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm8);
  xmm8 = xmm1;
  if (!zf) goto L_180452fb8;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  xmm8 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180452fb8:;
  { u32 a_ = M32((rsp + 0x80)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0x3u);
  M64((rsp + 0x60)) = (u64)(rdi);
  rdi = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rax = (u32)(zf ? (u32)r8 : (u32)rax);
  xmm6 = xmm8;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e20));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rdi + rax * 4 + 0xb4dff0 + ((u64)ext::DAT_180b4dff0 - (u64)&__ImageBase - 0xb4dff0)))));
  xmm6 = _mm_div_ss(xmm6, xmm7);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rdi + rax * 4 + 0xb4e000 + ((u64)ext::DAT_180b4e000 - (u64)&__ImageBase - 0xb4e000)))));
  xmm6 = _mm_div_ss(xmm6, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_180455270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180453017;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + 0x16c))));
L_180453017:;
  { u8 a_ = M8((rbx + 0x13c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + 0x15c))));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + 0x160))));
  _mm_store_ss(MF((rbx + 0x144)), xmm8);
  if (zf) goto L_180453075;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm7 = _mm_min_ss(xmm7, xmm6);
  rax = (u32)((u32)_mm_cvttss_si32(xmm7));
  xmm6 = xmm7;
  rcx = (s64)(s32)(u32)rax;
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x7a9fa0 + ((u64)ext::DAT_1807a9fa0 - (u64)&__ImageBase - 0x7a9fa0))));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675ad0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d724, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  goto L_180453084;
L_180453075:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm0 = xmm6;
  xmm0 = _mm_div_ss(xmm0, xmm7);
L_180453084:;
  rcx = M64((rbx + 0x8));
  xmm1 = _mm_min_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806838f4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18000d670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_18000dc58, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdi = M64((rsp + 0x60));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rax = (rax & ~0xffull) | (u8)((u8)(!cf));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180452f90)

// FUNCTION: MAIN 0x1804530d0
extern "C" __declspec(safebuffers) void FUN_1804530d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (u32)(M8((rsp + 0x70)));
  rbx = rcx;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806b34a0));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rcx + 0x124)) = (u8)((u8)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsp + 0x20);
  M32((rsp + 0x30)) = (u32)((u32)0x0u);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18000acc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x8)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180453134;
  rcx = M64((rsp + 0x38));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180453134:;
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18000d334, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x8));
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((u32)rdx);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  { u64 v_ = LIFT_CALL(ext::FUN_18000d334, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x8));
  rdx = (u32)((u32)0x2u);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_18000d334, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x8));
  rdx = (u32)((u32)0x3u);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_18000d334, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rcx = M64((rsp + 0x38));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804530d0)

// FUNCTION: MAIN 0x1804532b0
extern "C" __declspec(safebuffers) void FUN_1804532b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r14 = 0, r15 = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x20ull;
  rax = M64((rcx + 0x110));
  rdi = rcx;
  rcx = rcx + (u64)0x110ull;
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (s64)(s32)M32((rdi + 0x108));
  rbp = rsi;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180453338;
  M64((rsp + 0x40)) = (u64)(rbx);
  rbx = (rdi + 0x18);
  M64((rsp + 0x48)) = (u64)(r15);
  rbx = (rbx + rsi * 8);
  r15 = (u32)((u32)r15 ^ (u32)r15);
L_1804532f4:;
  rcx = M64((rbx));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180453310;
  { u64 v_ = LIFT_CALL(ext::FUN_18000b858, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180453357;
  rcx = M64((rbx));
  { u64 v_ = LIFT_CALL(ext::FUN_18000b028, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx)) = (u64)(r15);
L_180453310:;
  rax = (u32)(M32((rdi + 0x108)));
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180453322;
  rax = (u32)((u32)rax - 1);
  M32((rdi + 0x108)) = (u32)((u32)rax);
L_180453322:;
  rsi = (u32)((u32)rsi - 1);
  rbx = rbx - (u64)0x8ull;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); sf = (u8)(r_ >> 63); rbp = r_; }
  if (!sf) goto L_1804532f4;
  r15 = M64((rsp + 0x48));
  rbx = M64((rsp + 0x40));
L_180453338:;
  rax = M64((rdi + 0x110));
  rcx = (rdi + 0x110);
  rbp = M64((rsp + 0x50));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180453357:;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180453322;
  rcx = M64((rbx));
  { u64 v_ = LIFT_CALL(ext::FUN_18000d978, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180453322;
}
LIFT_STUB(FUN_1804532b0)

// FUNCTION: MAIN 0x180453370
extern "C" __declspec(safebuffers) void FUN_180453370_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r9 = 0, r8 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u64 a_ = M64((rcx + 0x8)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180453421;
  { u32 a_ = (u32)r9, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804533df;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u32 a_ = M32((rcx + 0x128)), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180453421;
  rax = (rcx + 0x138);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
L_1804533a0:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804533c4;
  if (!zf) goto L_1804533c4;
  xmm0 = _mm_load_ss(MF((rax)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804533ba;
  xmm0 = _mm_load_ss(MF((rcx + 0x154)));
  goto L_1804533c7;
L_1804533ba:;
  xmm0 = _mm_load_ss(MF((rcx + 0x150)));
  goto L_1804533c7;
L_1804533c4:;
  xmm0 = xmm2;
L_1804533c7:;
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  rdx = (u32)((u32)rdx + 1);
  _mm_store_ss(MF((rax)), xmm1);
  rax = rax + (u64)0x4ull;
  { u32 a_ = (u32)rdx, b_ = M32((rcx + 0x128)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804533a0;
  LIFT_RET
L_1804533df:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18045340c;
  if (!zf) goto L_18045340c;
  rax = (s64)(s32)(u32)r9;
  xmm0 = _mm_load_ss(MF((rcx + rax * 4 + 0x138)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180453404;
  xmm2 = _mm_load_ss(MF((rcx + 0x154)));
  goto L_18045340c;
L_180453404:;
  xmm2 = _mm_load_ss(MF((rcx + 0x150)));
L_18045340c:;
  rax = (s64)(s32)(u32)r9;
  _mm_store_ss(MF((rcx + rax * 4 + 0x140)), xmm2);
  _mm_store_ss(MF((rcx + rax * 4 + 0x138)), xmm1);
L_180453421:;
  LIFT_RET
}
LIFT_STUB(FUN_180453370)

// FUNCTION: MAIN 0x180453620
extern "C" __declspec(safebuffers) void FUN_180453620_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  { u64 a_ = M64((rcx + 0x8)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  r10 = (u32)((u8)r9);
  rbx = r8;
  rsi = (u32)((u32)rdx);
  rdi = rcx;
  if (zf) goto L_180453654;
L_180453642:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180453654:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)r8);
  { u8 a_ = M8((rbx + 0xa)), b_ = (u8)r8; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1804536b1;
  rcx = rcx + (u64)0x138ull;
L_180453670:;
  rax = (u32)(M8((rbx + 0xc)));
  rdx = (u32)((u32)rdx + 1);
  M32((rcx)) = (u32)((u32)r8);
  M32((rcx + 0x8)) = (u32)((u32)r8);
  rcx = (rcx + 0x4);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rcx + 0xc)), xmm0);
  M32((rcx + 0x1c)) = (u32)((u32)0x3f800000u);
  M32((rcx + 0x2c)) = (u32)((u32)0x3f800000u);
  M32((rcx + 0x24)) = (u32)((u32)0x3f800000u);
  M32((rcx + 0x34)) = (u32)((u32)0x3f800000u);
  rax = (u32)(M8((rbx + 0xa)));
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180453670;
L_1804536b1:;
  rax = (u32)(M16((rbx + 0x4)));
  M8((rsp + 0x20)) = (u8)((u8)r10);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rdi + 0x150)), xmm0);
  rax = (u32)(M16((rbx + 0x6)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rdi + 0x154)), xmm1);
  rax = (u32)(M8((rbx + 0xd)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rbx + 0xc)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)0x1u);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675b34)));
  rcx = (u32)((u32)_mm_cvttss_si32(xmm2));
  rax = (u32)((u32)rax - (u32)rcx);
  rcx = (u32)((u32)0x2u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac4)));
  _mm_store_ss(MF((rdi + 0x178)), xmm0);
  rax = (u32)(M8((rbx + 0xa)));
  M32((rdi + 0x128)) = (u32)((u32)rax);
  rax = (u32)(M8((rbx + 0xb)));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  rax = (u32)(zf ? (u32)rcx : (u32)rax);
  rcx = rdi;
  M32((rdi + 0x12c)) = (u32)((u32)rax);
  r9 = (u32)(M8((rbx + 0xa)));
  r8 = (u32)(M8((rbx + 0xf)));
  rdx = (u32)(M16((rbx + 0x8)));
  { u64 v_ = LIFT_CALL(ext::FUN_1804530d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180453642;
  rcx = M64((rdi + 0x8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180453773;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18000bd00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180453773:;
  rcx = M64((rdi + 0x8));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18000d5dc, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x8));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18000d630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((rbx + 0x2)));
  rax = (u32)((rsi - 0x80));
  rcx = M64((rdi + 0x8));
  rdx = (s64)(s32)(u32)rax;
  rax = (u64)ext::DAT_180b4e028;
  rdx = M64((rax + rdx * 8));
  { u64 v_ = LIFT_CALL(ext::FUN_18000d698, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x8));
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_18000ceac, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_18000d720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  M32((rdi + 0x10)) = (u32)((u32)rax);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180453620)

// FUNCTION: MAIN 0x1804538b0
extern "C" __declspec(safebuffers) void FUN_1804538b0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180453620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x8));
  rdi = (u32)((u8)rax);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804538d5;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18000bd00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804538d5:;
  rax = (u32)((u8)rdi);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804538b0)

// FUNCTION: MAIN 0x180453900
extern "C" __declspec(safebuffers) void FUN_180453900_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xc0ull;
  { u64 a_ = M64((rcx + 0x8)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  xmm10 = xmm1;
  _mm_storeu_ps(MF((rax - 0x68)), xmm11);
  rdi = (s64)(s32)(u32)r9;
  if (!zf) goto L_18045393d;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180453bd1;
L_18045393d:;
  { u32 a_ = M32((rsp + 0xf0)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbp = ((u64)&__ImageBase);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671e20));
  rax = (u32)((u32)0x3u);
  rax = (u32)(zf ? (u32)r8 : (u32)rax);
  xmm6 = xmm10;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbp + rax * 4 + 0xb4dff0 + ((u64)ext::DAT_180b4dff0 - (u64)&__ImageBase - 0xb4dff0)))));
  xmm6 = _mm_div_ss(xmm6, xmm11);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbp + rax * 4 + 0xb4e000 + ((u64)ext::DAT_180b4e000 - (u64)&__ImageBase - 0xb4e000)))));
  xmm6 = _mm_div_ss(xmm6, xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_180455270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180453990;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + 0x178))));
L_180453990:;
  { u32 a_ = (u32)rdi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180453b13;
  _mm_storeu_ps(MF((rsp + 0x80)), xmm9);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm12);
  xmm12 = _mm_xor_ps(xmm12, xmm12);
  xmm9 = xmm12;
  { u32 a_ = M32((rbx + 0x128)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180453afb;
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm7);
  rdi = (u32)((u32)rsi);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm13);
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  _mm_storeu_ps(MF((rsp + 0x30)), xmm14);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  _mm_storeu_ps(MF((rsp + 0x20)), xmm15);
  xmm15 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_180453a00:;
  xmm0 = xmm6;
  xmm8 = xmm11;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + rdi * 4 + 0x158))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + rdi * 4 + 0x160))));
  xmm8 = _mm_min_ss(xmm8, xmm0);
  xmm0 = xmm14;
  rax = (u32)((u32)_mm_cvttss_si32(xmm8));
  rcx = (s64)(s32)(u32)rax;
  rax = (u32)((s32)(s16)M16((rbp + rcx * 2 + 0x7a9fa0 + ((u64)ext::DAT_1807a9fa0 - (u64)&__ImageBase - 0x7a9fa0))));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_div_ss(xmm1, xmm13);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d724, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm15;
  xmm7 = _mm_min_ss(xmm7, xmm0);
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_1806838f4)));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180453a7f;
  rcx = M64((rbx + 0x8));
  xmm3 = xmm7;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18000d334, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x8));
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((u32)rdx);
  xmm3 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18000d334, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180453ab4;
L_180453a7f:;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180453ab4;
  rcx = M64((rbx + 0x8));
  rdx = (u32)((rdi + 0x1));
  xmm3 = xmm7;
  r8 = (u32)((rdi + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18000d334, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x8));
  rdx = (u32)((rdi + 0x2));
  xmm3 = xmm7;
  r8 = (u32)((rdi + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_18000d334, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_18000dc58, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180453ab4:;
  _mm_store_ss(MF((rbx + rdi * 4 + 0x130)), xmm10);
  xmm8 = _mm_max_ss(xmm8, xmm9);
  rsi = (u32)((u32)rsi + 1);
  rdi = rdi + 1;
  xmm9 = xmm8;
  { u32 a_ = (u32)rsi, b_ = M32((rbx + 0x128)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180453a00;
  xmm15 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm14 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm13 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xa0)));
L_180453afb:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm9)); cf = (u8)(c_ & 1); }
  xmm12 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x80)));
  goto L_180453bce;
L_180453b13:;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + rdi * 4 + 0x158))));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + rdi * 4 + 0x160))));
  xmm11 = _mm_min_ss(xmm11, xmm6);
  rax = (u32)((u32)_mm_cvttss_si32(xmm11));
  rcx = (s64)(s32)(u32)rax;
  rax = (u32)((s32)(s16)M16((rbp + rcx * 2 + 0x7a9fa0 + ((u64)ext::DAT_1807a9fa0 - (u64)&__ImageBase - 0x7a9fa0))));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675ad0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d724, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = _mm_min_ss(xmm6, xmm0);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806838f4)));
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180453b89;
  rcx = M64((rbx + 0x8));
  xmm3 = xmm6;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18000d334, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((u32)rdx);
  goto L_180453ba8;
L_180453b89:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180453bb4;
  rcx = M64((rbx + 0x8));
  rdx = (u32)((rdi + 0x1));
  xmm3 = xmm6;
  r8 = (u32)((rdi + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18000d334, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x2));
  r8 = (u32)((rdi + 0x4));
L_180453ba8:;
  rcx = M64((rbx + 0x8));
  xmm3 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18000d334, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180453bb4:;
  rcx = M64((rbx + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_18000dc58, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rbx + rdi * 4 + 0x130)), xmm10);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm11)); cf = (u8)(c_ & 1); }
L_180453bce:;
  rax = (rax & ~0xffull) | (u8)((u8)(!cf));
L_180453bd1:;
  r11 = (rsp + 0xc0);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180453900)

// FUNCTION: MAIN 0x180453f30
extern "C" __declspec(safebuffers) void FUN_180453f30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x48)) = (u64)(rax);
  { u32 a_ = M32((rcx + 0x308)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rbx = rcx;
  if ((zf | (sf != of))) goto L_180453f59;
  rcx = (u32)(M32((rcx + 0x188)));
  goto L_180453f5c;
L_180453f59:;
  rcx = (u32)(M32((rcx + 0x18)));
L_180453f5c:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rdx = (rsp + 0x20);
  M64((rsp + 0x20)) = (u64)(rax);
  M64((rsp + 0x28)) = (u64)(rax);
  M64((rsp + 0x30)) = (u64)(rax);
  M64((rsp + 0x38)) = (u64)(rax);
  M64((rsp + 0x40)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180009674, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x38));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((zf | (sf != of))) goto L_180454028;
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rsp + 0x24))));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)M64((rsp + 0x30)));
  M64((rsp + 0x68)) = (u64)(rsi);
  rcx = rbx;
  M64((rsp + 0x70)) = (u64)(rdi);
  M64((rsp + 0x78)) = (u64)(r14);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = _mm_div_ss(xmm0, xmm2);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806757f4)));
  rdi = (u64)_mm_cvttss_si64(xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)rax);
  xmm0 = _mm_div_ss(xmm0, xmm2);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806757f4)));
  r14 = (u64)_mm_cvttss_si64(xmm0);
  rsi = (r14 + rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180451640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); sf = (u8)(r_ >> 63); }
  if (sf) goto L_180454019;
  rax = (u32)(M32((rbx + 0x354)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18045400c;
  rcx = (u32)((rax - 0x1));
  rdx = (s64)(s32)(u32)rcx;
  rdx = rdx * r14;
  rdi = rdi - rdx;
  rdi = rdi - rsi;
  r8 = r8 + rdi;
L_18045400c:;
  { u64 a_ = r8, b_ = rsi; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180454019;
  rax = (u32)((u32)rax + 1);
  M32((rbx + 0x354)) = (u32)((u32)rax);
L_180454019:;
  rdi = M64((rsp + 0x70));
  rsi = M64((rsp + 0x68));
  r14 = M64((rsp + 0x78));
L_180454028:;
  rcx = M64((rsp + 0x48));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180453f30)

// FUNCTION: MAIN 0x180454350
extern "C" __declspec(safebuffers) void FUN_180454350_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  r10 = r8;
  { u8 a_ = 0, b_ = (u8)r9; u8 r_ = (u8)(0 - b_); cf = b_ != 0; r9 = (r9 & ~0xffull) | (u8)(r_); }
  rbx = rcx;
  r8 = (u64)ext::DAT_1809a9240;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u8 c_ = cf; u32 t_ = (u32)(a_ - b_); u32 r_ = (u32)(t_ - c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax & (u32)0x10u);
  rax = (u32)((u32)rax | (u32)0x1u);
  M32((rcx + 0xc)) = (u32)(M32((rcx + 0xc)) | (u32)rax);
  xmm0 = _mm_loadu_ps(MF((rdx)));
  _mm_storeu_ps(MF((rcx + 0x190)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rdx + 0x10)));
  rdx = r10;
  _mm_storeu_ps(MF((rcx + 0x1a0)), xmm1);
  rcx = rcx + (u64)0x1b0ull;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  M8((rbx + 0x8)) = (u8)((u8)0x1u);
  M8((rbx + 0xa)) = (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180454350)

// FUNCTION: MAIN 0x180454860
extern "C" __declspec(safebuffers) void FUN_180454860_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  r10 = (s64)(s16)(u16)rcx;
  rbx = ((u64)&__ImageBase);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((r8)) = (u64)(r9);
  rax = (r10 + r10 * 4);
  r11 = M64((rbx + rax * 8 + 0xb58920 + ((u64)ext::DAT_180b58920 - (u64)&__ImageBase - 0xb58920)));
  rcx = (rax * 8 + 0xb58900 + ((u64)ext::DAT_180b58900 - (u64)&__ImageBase - 0xb58900));
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180454897;
  rax = (u32)((s32)(s16)(u16)rdx);
  { u32 a_ = (u32)rax, b_ = M32((rcx + rbx)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1804548d9;
L_180454897:;
  rax = (u32)(M32((rcx + rbx + 0x4)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804548a3;
  r9 = (r11 + rax);
L_1804548a3:;
  rax = (s64)(s16)(u16)rdx;
  rcx = (rax + rax * 2);
  rcx = rcx + rcx;
  { u16 a_ = M16((r9 + rcx * 8 + 0xe)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1804548d9;
  rdx = M64((rbx + r10 * 8 + 0xb57a80 + ((u64)ext::DAT_180b57a80 - (u64)&__ImageBase - 0xb57a80)));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804548d9;
  rax = (u32)(M16((r9 + rcx * 8 + 0x28)));
  { u32 a_ = (u32)rax, b_ = M32((rdx)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1804548d9;
  M64((r8)) = (u64)(rdx);
  rax = (u32)((u32)rax ^ (u32)rax);
  rbx = M64((rsp + 0x8));
  LIFT_RET
L_1804548d9:;
  rbx = M64((rsp + 0x8));
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  LIFT_RET
}
LIFT_STUB(FUN_180454860)

// FUNCTION: MAIN 0x180454a20
extern "C" __declspec(safebuffers) void FUN_180454a20_lbody(LiftRegs *io_, const u64 *q_)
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
  rsp -= 8; M64(rsp) = rbp;
  rsp = rsp - (u64)0x20ull;
  rbp = (u32)((u16)rdx);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180454a8c;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u64)ext::DAT_180b57c0c;
  rdx = (u64)ext::DAT_180b5890c;
L_180454a42:;
  { u16 a_ = M16((rax - 0xc)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180454a4d;
  { u32 a_ = M32((rax)), b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180454a66;
L_180454a4d:;
  r8 = (u32)((u32)r8 + 1);
  rax = rax + (u64)0x40ull;
  { u64 a_ = rax, b_ = rdx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180454a42;
  rax = (u32)((u32)rax ^ (u32)rax);
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_180454a66:;
  rcx = (s64)(s32)(u32)r8;
  rbx = (u64)ext::DAT_180b57c00;
  { u64 a_ = rcx; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rdx = (u32)((u16)rbp);
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180455c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_180454a8c:;
  M64((rsp + 0x30)) = (u64)(rsi);
  rbx = (u64)ext::DAT_180b57c00;
  M64((rsp + 0x38)) = (u64)(rdi);
  rsi = (u32)((u32)0x34u);
  rdi = rbx;
L_180454aa5:;
  { u16 a_ = M16((rbx)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180454ab6;
  rdx = (u32)((u16)rbp);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180455c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180454ab6:;
  rdi = rdi + (u64)0x40ull;
  rbx = rbx + (u64)0x40ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_180454aa5;
  rdi = M64((rsp + 0x38));
  rax = (u32)((u32)rax ^ (u32)rax);
  rsi = M64((rsp + 0x30));
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180454a20)

// FUNCTION: MAIN 0x180454b80
extern "C" __declspec(safebuffers) void FUN_180454b80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = rdx;
  rax = (u64)ext::DAT_180b57c0c;
  rdx = (u64)ext::DAT_180b5890c;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_180454ba0:;
  { u16 a_ = M16((rax - 0xc)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180454bab;
  { u32 a_ = M32((rax)), b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180454bc3;
L_180454bab:;
  rbx = (u32)((u32)rbx + 1);
  rax = rax + (u64)0x40ull;
  { u64 a_ = rax, b_ = rdx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180454ba0;
  rax = (u32)((u32)rax ^ (u32)rax);
  rbx = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180454bc3:;
  { u8 a_ = M8((rdi + 0xa)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  M64((rsp + 0x30)) = (u64)(rsi);
  rsi = (u64)ext::DAT_180b57c00;
  if (zf) goto L_180454c0b;
  rax = (u32)(M16((rdi + 0x10)));
  rcx = (s64)(s32)(u32)rbx;
  { u64 a_ = rcx; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  M16((rcx + rsi + 0x18)) = (u16)((u16)rax);
  rax = (u32)(M16((rdi + 0x12)));
  M16((rcx + rsi + 0x1a)) = (u16)((u16)rax);
  rax = (u32)(M16((rdi + 0x4)));
  M16((rcx + rsi + 0x8)) = (u16)(M16((rcx + rsi + 0x8)) | (u16)0x1u);
  M16((rcx + rsi + 0x24)) = (u16)((u16)rax);
  { u8 a_ = M8((rdi + 0x2a)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180454c0b;
  rcx = rcx + rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180455980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180454c0b:;
  { u8 a_ = M8((rdi + 0xa)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180454c30;
  rax = (u32)(M16((rdi + 0x14)));
  rcx = (s64)(s32)(u32)rbx;
  { u64 a_ = rcx; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  M16((rcx + rsi + 0x20)) = (u16)((u16)rax);
  rax = (u32)(M16((rdi + 0x16)));
  M16((rcx + rsi + 0x8)) = (u16)(M16((rcx + rsi + 0x8)) | (u16)0x2u);
  M16((rcx + rsi + 0x22)) = (u16)((u16)rax);
L_180454c30:;
  { u8 a_ = M8((rdi + 0xa)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180454c59;
  rcx = (u32)(M16((rdi + 0x1c)));
  rdx = (s64)(s32)(u32)rbx;
  { u64 a_ = rdx; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rax = (u32)(M16((rdx + rsi + 0x26)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)rcx);
  M16((rdx + rsi + 0x28)) = (u16)((u16)rcx);
  M16((rdx + rsi + 0x8)) = (u16)(M16((rdx + rsi + 0x8)) | (u16)0x4u);
  M16((rdx + rsi + 0x2a)) = (u16)((u16)rax);
L_180454c59:;
  rsi = M64((rsp + 0x30));
  rax = (u32)((u32)rax ^ (u32)rax);
  rbx = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180454b80)

// FUNCTION: MAIN 0x180454c70
extern "C" __declspec(safebuffers) void FUN_180454c70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M32((rsp + 0x20)) = (u32)((u32)r9);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp = rsp - (u64)0x48ull;
  { u16 a_ = M16((rcx + 0xe)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  r13 = (u32)((u8)r8);
  r12 = (u32)((u32)rdx);
  rsi = rcx;
  if ((sf == of)) goto L_180454c9f;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rax = (u32)((u32)rdx);
  rsp = rsp + (u64)0x48ull;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_180454c9f:;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180454cab;
  { u64 v_ = LIFT_CALL(ext::FUN_180455350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = (u32)((u32)rax);
L_180454cab:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180455cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180454e3c;
  rax = (u32)(M32((rsp + 0x88)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0x3u);
  M16((rdi)) = (u16)((u16)rcx);
  rcx = (u32)(M16((rsi + 0x28)));
  M16((rdi + 0x2)) = (u16)((u16)rcx);
  M16((rdi + 0x8)) = (u16)((u16)rdx);
  M32((rdi + 0x4)) = (u32)((u32)rdx);
  rcx = (u32)(M8((rsi + 0x8)));
  M8((rdi + 0xa)) = (u8)((u8)rcx);
  M32((rdi + 0xc)) = (u32)((u32)r12);
  rcx = (u32)(M16((rsi)));
  M32((rdi + 0x38)) = (u32)((u32)rax);
  rax = (u32)((u32)0x32u);
  M16((rdi + 0x24)) = (u16)((u16)rax);
  M16((rdi + 0x10)) = (u16)((u16)rcx);
  M32((rdi + 0x12)) = (u32)((u32)0x7f00u);
  M16((rdi + 0x16)) = (u16)((u16)rdx);
  rax = (u32)(M16((rsi + 0x10)));
  M16((rdi + 0x18)) = (u16)((u16)rax);
  rax = (u32)(M16((rsi + 0x12)));
  M16((rdi + 0x1a)) = (u16)((u16)rax);
  { u8 a_ = M8((rsi + 0x2a)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180454d26;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180455980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180454d26:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180455e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rsi + 0x14)));
  rcx = rsi;
  M16((rdi + 0x20)) = (u16)((u16)rax);
  rax = (u32)(M16((rsi + 0x16)));
  M16((rdi + 0x22)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180455ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x26)) = (u16)((u16)rax);
  rcx = (u32)(M16((rsi + 0x1c)));
  M16((rdi + 0x28)) = (u16)((u16)rcx);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)rax);
  M16((rdi + 0x2a)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b57a80;
  rax = (s64)(s16)M16((rsi));
  rcx = M64((rcx + rax * 8));
  rax = (u32)(M16((rsi + 0x28)));
  { u32 a_ = (u32)rax, b_ = M32((rcx)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180454e3c;
  { u8 a_ = M8((rcx + 0xc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M64((rsp + 0x70)) = (u64)(rbx);
  M64((rsp + 0x78)) = (u64)(rbp);
  M64((rsp + 0x80)) = (u64)(r14);
  r14 = (u32)(M32((rcx + 0x4)));
  M64((rsp + 0x40)) = (u64)(r15);
  if (zf) goto L_180454da9;
  r14 = r14 + rcx;
  { u8 a_ = M8((rcx + 0xc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180454da9;
  rax = (u32)(M32((rcx + 0x18)));
  r15 = (rcx + rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180454dad;
L_180454da9:;
  r15 = (u32)(M32((rcx + 0x18)));
L_180454dad:;
  { u8 a_ = M8((rcx + 0xc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180454dbe;
  rax = (u32)(M32((rcx + 0x8)));
  rbp = (rcx + rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180454dc1;
L_180454dbe:;
  rbp = (u32)(M32((rcx + 0x8)));
L_180454dc1:;
  rax = (u32)((s32)(s16)M16((rsi)));
  rcx = rsi;
  rbx = (u32)((rax + rax));
  { u64 v_ = LIFT_CALL(ext::FUN_180455a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x30));
  r8 = (u32)((rbx + 0x84));
  M8((rsp + 0x38)) = (u8)((u8)rax);
  rdx = (u32)((rbx + 0x83));
  M8((rsp + 0x30)) = (u8)((u8)r13);
  r9 = rbp;
  M64((rsp + 0x28)) = (u64)(r14);
  M64((rsp + 0x20)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180451400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = M64((rsp + 0x40));
  r14 = M64((rsp + 0x80));
  rbp = M64((rsp + 0x78));
  rbx = M64((rsp + 0x70));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180454e34;
  rdx = (u32)(M16((rsi + 0x28)));
  r9 = (u32)(M32((rsp + 0x88)));
  r8 = (u32)(M16((rsi + 0xc)));
  rcx = M64((rdi + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804522a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180454e4c;
L_180454e34:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180455bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180454e3c:;
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rax = (u32)((u32)rdx);
  rsp = rsp + (u64)0x48ull;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_180454e4c:;
  rcx = M64((rdi + 0x30));
  rdx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_180452050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x30));
  rdx = (u32)((u32)0x40u);
  { u64 v_ = LIFT_CALL(ext::FUN_180452050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x1c)));
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = M64((rdi + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804520c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x1c)));
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = M64((rdi + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804524d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  rcx = M64((rdi + 0x30));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_180451520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180455870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)r12);
  rsp = rsp + (u64)0x48ull;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180454c70)

// FUNCTION: MAIN 0x180454f00
extern "C" __declspec(safebuffers) void FUN_180454f00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)((u32)rax ^ (u32)rax);
  r10 = (s64)(s16)(u16)rcx;
  M64((r8)) = (u64)(rax);
  r9 = (u32)((u16)rdx);
  M64((r8 + 0x8)) = (u64)(rax);
  r11 = (u64)ext::DAT_180b58900;
  M64((r8 + 0x10)) = (u64)(rax);
  M64((r8 + 0x18)) = (u64)(rax);
  rcx = (r10 + r10 * 4);
  M64((r8 + 0x20)) = (u64)(rax);
  M64((r8 + 0x28)) = (u64)(rax);
  rax = (u32)((u32)0x8000u);
  M16((r8 + 0xe)) = (u16)((u16)rax);
  M16((r8)) = (u16)((u16)r10);
  M16((r8 + 0x2)) = (u16)((u16)rdx);
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180454f51;
  rax = (u32)((s32)(s16)(u16)rdx);
  { u32 a_ = (u32)rax, b_ = M32((r11 + rcx * 8)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180454f51;
L_180454f4d:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  LIFT_RET
L_180454f51:;
  rax = (u32)(M32((r11 + rcx * 8 + 0x4)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180454f63;
  rdx = (u32)((u32)rax);
  rdx = rdx + M64((r11 + rcx * 8 + 0x20));
  goto L_180454f65;
L_180454f63:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_180454f65:;
  rax = (s64)(s16)(u16)r9;
  rcx = (rax + rax * 2);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + rdx;
  { u16 a_ = M16((rcx + 0xe)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_180454f4d;
  xmm0 = _mm_loadu_ps(MF((rcx)));
  rax = (u32)((u32)rax ^ (u32)rax);
  _mm_storeu_ps(MF((r8)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x10)));
  _mm_storeu_ps(MF((r8 + 0x10)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x20)));
  _mm_storeu_ps(MF((r8 + 0x20)), xmm0);
  M16((r8)) = (u16)((u16)r10);
  M16((r8 + 0x2)) = (u16)((u16)r9);
  LIFT_RET
}
LIFT_STUB(FUN_180454f00)

// FUNCTION: MAIN 0x180455370
extern "C" __declspec(safebuffers) void FUN_180455370_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_180b57c00;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((u64)ext::DAT_180b57a20) = (u64)(rax);
  r8 = (u32)((u32)0xd00u);
  M64((u64)ext::DAT_180b57a28) = (u64)(rax);
  M64((u64)ext::DAT_180b57a30) = (u64)(rax);
  M64((u64)ext::DAT_180b57a38) = (u64)(rax);
  M32((u64)ext::DAT_180b57a40) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b57c30;
  rdx = (u32)((u32)0x34u);
  rax = (u64)ext::DAT_180b59080;
L_1804553c0:;
  M64((rcx)) = (u64)(rax);
  rcx = (rcx + 0x40);
  rax = rax + (u64)0x358ull;
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_1804553c0;
  rax = (u64)ext::DAT_180b63e60;
  r8 = (u32)((u32)0x780u);
  M64((u64)ext::DAT_180b57a48) = (u64)(rax);
  rcx = (u64)ext::DAT_180b58900;
  rax = (u64)ext::DAT_180b641b8;
  M64((u64)ext::DAT_180b57a50) = (u64)(rax);
  rax = (u64)ext::DAT_180b64510;
  M64((u64)ext::DAT_180b57a58) = (u64)(rax);
  rax = (u64)ext::DAT_180b64868;
  M64((u64)ext::DAT_180b57a60) = (u64)(rax);
  rax = (u64)ext::DAT_180b64bc0;
  M64((u64)ext::DAT_180b57a68) = (u64)(rax);
  rax = (u64)ext::DAT_180b64f18;
  M64((u64)ext::DAT_180b57a70) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b57a80;
  r8 = (u32)((u32)0x180u);
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180455370)

// FUNCTION: MAIN 0x180455530
extern "C" __declspec(safebuffers) void FUN_180455530_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x20ull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r14 = r8;
  rbx = (u32)((u16)rcx);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (!sf) goto L_180455556;
  M16((r8)) = (u16)((u16)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180455556:;
  rax = (s64)(s16)M16((rdx));
  r8 = (u64)ext::DAT_180b58900;
  M64((rsp + 0x40)) = (u64)(rbp);
  M64((rsp + 0x48)) = (u64)(rsi);
  M64((rsp + 0x50)) = (u64)(r15);
  rcx = (rax + rax * 4);
  rax = (u32)(M32((r8 + rcx * 8 + 0x10)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180455586;
  rsi = (u32)((u32)rax);
  rsi = rsi + M64((r8 + rcx * 8 + 0x20));
  goto L_180455589;
L_180455586:;
  rsi = rdi;
L_180455589:;
  r15 = (u32)(M32((rsi + 0x4)));
  rbp = (s64)(s8)M8((rdx + 0x1e));
  r15 = r15 + rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180455270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804555a7;
  rax = (u32)(M8((r15 + rbp * 4 + 0x3)));
  goto L_1804555ad;
L_1804555a7:;
  rax = (u32)(M8((r15 + rbp * 4 + 0x1)));
L_1804555ad:;
  r15 = M64((rsp + 0x50));
  rbp = M64((rsp + 0x40));
  rcx = (s64)(s8)(u8)rax;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1804555d6;
  rsi = M64((rsp + 0x48));
  rax = (u32)((u32)0x1u);
  M16((r14)) = (u16)((u16)rdi);
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804555d6:;
  rdx = rcx;
  rcx = (u32)(M32((rsi + 0xc)));
  rcx = rcx + rsi;
  r10 = (u32)(M16((rcx + rdx * 8 + 0x6)));
  r9 = (u32)(M32((rcx + rdx * 8)));
  r9 = r9 + rsi;
  rax = (u32)((r10 - 0x1));
  rcx = (s64)(s32)(u32)rax;
  { u16 a_ = (u16)rbx, b_ = M16((r9 + rcx * 4)); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_180455614;
  rax = (u32)(M16((r9 + rcx * 4 + 0x2)));
  rsi = M64((rsp + 0x48));
  M16((r14)) = (u16)((u16)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180455614:;
  rcx = (u32)((u16)rdi);
  { u32 a_ = (u32)r10, b_ = (u32)r10; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045563f;
L_180455620:;
  r8 = (s64)(s16)(u16)rcx;
  rax = (u32)(M16((r9 + r8 * 4)));
  { u16 a_ = (u16)rbx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if (zf) goto L_1804556b2;
  if ((sf != of)) goto L_180455654;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + 1);
  rax = (u32)((s32)(s16)(u16)rcx);
  { u32 a_ = (u32)rax, b_ = (u32)r10; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180455620;
L_18045563f:;
  rsi = M64((rsp + 0x48));
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M16((r14)) = (u16)((u16)rdi);
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180455654:;
  rcx = (u32)((s32)(s16)M16((r9 + r8 * 4 - 0x4)));
  rdx = (u32)(M16((r9 + r8 * 4 - 0x2)));
  rsi = M64((rsp + 0x48));
  rax = (u32)((u16)rdx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - M16((r9 + r8 * 4 + 0x2)));
  rax = (u32)(s32)(s16)rax;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M16((r9 + r8 * 4)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)rcx);
  rax = (u32)(s32)(s16)rax;
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)rcx);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rcx = (u32)((s32)(s16)(u16)rbx);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_mul_ss(xmm1, xmm0);
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx - (u16)rax);
  M16((r14)) = (u16)((u16)rdx);
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804556b2:;
  rax = (u32)(M16((r9 + r8 * 4 + 0x2)));
  rsi = M64((rsp + 0x48));
  M16((r14)) = (u16)((u16)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180455530)

// FUNCTION: MAIN 0x1804556d0
extern "C" __declspec(safebuffers) void FUN_1804556d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x20ull;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r14 = r8;
  M16((r8)) = (u16)((u16)rbx);
  rdi = (u32)((u16)rcx);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (!sf) goto L_1804556f6;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804556f6:;
  rax = (s64)(s16)M16((rdx));
  r8 = (u64)ext::DAT_180b58900;
  M64((rsp + 0x40)) = (u64)(rbp);
  M64((rsp + 0x48)) = (u64)(rsi);
  M64((rsp + 0x50)) = (u64)(r15);
  rcx = (rax + rax * 4);
  rax = (u32)(M32((r8 + rcx * 8 + 0x10)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180455726;
  rsi = (u32)((u32)rax);
  rsi = rsi + M64((r8 + rcx * 8 + 0x20));
  goto L_180455729;
L_180455726:;
  rsi = rbx;
L_180455729:;
  r15 = (u32)(M32((rsi + 0x4)));
  rbp = (s64)(s8)M8((rdx + 0x1e));
  r15 = r15 + rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180455270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180455747;
  rax = (u32)(M8((r15 + rbp * 4 + 0x2)));
  goto L_18045574c;
L_180455747:;
  rax = (u32)(M8((r15 + rbp * 4)));
L_18045574c:;
  r15 = M64((rsp + 0x50));
  rbp = M64((rsp + 0x40));
  rcx = (s64)(s8)(u8)rax;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_180455771;
  rax = (u32)((u32)0x1u);
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180455771:;
  rdx = rcx;
  rcx = (u32)(M32((rsi + 0x8)));
  rcx = rcx + rsi;
  r10 = (u32)(M16((rcx + rdx * 8 + 0x6)));
  r9 = (u32)(M32((rcx + rdx * 8)));
  r9 = r9 + rsi;
  rax = (u32)((r10 - 0x1));
  rcx = (s64)(s32)(u32)rax;
  { u16 a_ = (u16)rdi, b_ = M16((r9 + rcx * 4)); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1804557af;
  rax = (u32)(M16((r9 + rcx * 4 + 0x2)));
  rsi = M64((rsp + 0x48));
  M16((r14)) = (u16)((u16)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804557af:;
  { u32 a_ = (u32)r10, b_ = (u32)r10; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804557db;
L_1804557c0:;
  r8 = (s64)(s16)(u16)rbx;
  rax = (u32)(M16((r9 + r8 * 4)));
  { u16 a_ = (u16)rdi, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if (zf) goto L_18045584a;
  if ((sf != of)) goto L_1804557ec;
  rbx = (rbx & ~0xffffull) | (u16)((u16)rbx + 1);
  rax = (u32)((s32)(s16)(u16)rbx);
  { u32 a_ = (u32)rax, b_ = (u32)r10; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804557c0;
L_1804557db:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804557ec:;
  rcx = (u32)((s32)(s16)M16((r9 + r8 * 4 - 0x4)));
  rdx = (u32)(M16((r9 + r8 * 4 - 0x2)));
  rsi = M64((rsp + 0x48));
  rax = (u32)((u16)rdx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - M16((r9 + r8 * 4 + 0x2)));
  rax = (u32)(s32)(s16)rax;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M16((r9 + r8 * 4)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)rcx);
  rax = (u32)(s32)(s16)rax;
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)rcx);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rcx = (u32)((s32)(s16)(u16)rdi);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_mul_ss(xmm1, xmm0);
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx - (u16)rax);
  M16((r14)) = (u16)((u16)rdx);
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18045584a:;
  rax = (u32)(M16((r9 + r8 * 4 + 0x2)));
  rsi = M64((rsp + 0x48));
  M16((r14)) = (u16)((u16)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804556d0)

// FUNCTION: MAIN 0x180455870
extern "C" __declspec(safebuffers) void FUN_180455870_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rbx = rcx;
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804518d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x30));
  rsi = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804515b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbp = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180455966;
  M64((rsp + 0x40)) = (u64)(r14);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
L_1804558c0:;
  { u32 a_ = M32((u64)ext::DAT_180b57a20), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804558ea;
  rcx = M64((rbx + 0x30));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045594a;
  rax = (u32)(M16((rbx + 0x24)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm2 = _mm_div_ss(xmm2, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_180452030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180455952;
L_1804558ea:;
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180455910;
  rax = (u32)(M16((rbx + 0x24)));
  rdx = (u32)((s32)(s16)M16((rbx + 0x22)));
  rcx = M64((rbx + 0x30));
  rdx = (u32)((u32)rdx - (u32)0x5au);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm2 = _mm_div_ss(xmm2, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_180452030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180455952;
L_180455910:;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((zf | (sf != of))) goto L_18045592d;
  rcx = M64((rbx + 0x30));
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180455926;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi - 0xf));
  goto L_18045594d;
L_180455926:;
  rdx = (u32)((u32)0xfu);
  goto L_18045594a;
L_18045592d:;
  rax = (u32)((s32)(s16)M16((rbx + 0x20)));
  rdx = (u32)((s32)rax >> 31);
  rdx = (u32)((u32)rdx & (u32)0x3u);
  rax = (u32)((u32)rax + (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rcx = (u32)((rax - 0x10));
  rdx = (u32)((rax - 0xf));
  rdx = (u32)((!zf & (sf == of)) ? (u32)rcx : (u32)rdx);
  rcx = M64((rbx + 0x30));
L_18045594a:;
  r8 = (u32)((u32)rdi);
L_18045594d:;
  { u64 v_ = LIFT_CALL(ext::FUN_180452120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180455952:;
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804558c0;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  r14 = M64((rsp + 0x40));
L_180455966:;
  rbx = M64((rsp + 0x48));
  rbp = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180455870)

// FUNCTION: MAIN 0x180455980
extern "C" __declspec(safebuffers) void FUN_180455980_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (s64)(s16)M16((rcx + 0x10));
  rdx = (u64)ext::DAT_180b57a80;
  r10 = rcx;
  rdx = M64((rdx + rax * 8));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804559fd;
  { u8 a_ = M8((rdx + 0xc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)(M32((rdx + 0x4)));
  if (zf) goto L_1804559a4;
  rax = rax + rdx;
L_1804559a4:;
  r9 = (u32)(M16((rcx + 0x2)));
  r8 = (u32)((s32)(s16)M16((r10 + 0x1a)));
  { u64 a_ = r9; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); r9 = r_; }
  r9 = r9 + rax;
  rax = (u32)((s32)(s16)M16((r10 + 0x18)));
  rcx = (u32)(M8((r9 + 0xc)));
  rcx = (u32)((u32)rcx * (u32)rax);
  rax = (u32)((u32)0x81020409u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rcx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rax = (u32)((u32)0x81020409u);
  rdx = (u32)((u32)rdx + (u32)rcx);
  { u32 a_ = (u32)rdx; u8 c_ = 6; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rcx);
  M16((r10 + 0x18)) = (u16)((u16)rdx);
  rcx = (u32)(M8((r9 + 0xc)));
  r8 = (u32)((u32)r8 * (u32)rcx);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)r8; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  rdx = (u32)((u32)rdx + (u32)r8);
  { u32 a_ = (u32)rdx; u8 c_ = 6; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  M16((r10 + 0x1a)) = (u16)((u16)rdx);
L_1804559fd:;
  LIFT_RET
}
LIFT_STUB(FUN_180455980)

// FUNCTION: MAIN 0x180455a00
extern "C" __declspec(safebuffers) void FUN_180455a00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (s64)(s16)M16((rcx));
  r8 = (u64)ext::DAT_180b57a80;
  r9 = rcx;
  r8 = M64((r8 + rax * 8));
  { u8 a_ = M8((r8 + 0xc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)(M32((r8 + 0x4)));
  if (zf) goto L_180455a20;
  rdx = rdx + r8;
L_180455a20:;
  rax = (u32)(M16((rcx + 0x28)));
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rcx = (u32)(M8((rax + rdx + 0xb)));
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx & (u8)0xcu);
  { u8 a_ = (u8)rcx, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180455a38;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
L_180455a38:;
  { u32 a_ = M32((u64)ext::DAT_180b57a20), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u32)(M16((r9 + 0xe)));
  if (!zf) goto L_180455a4f;
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)(~(u32)rax);
  rax = (u32)((u32)rax & (u32)0x1u);
  LIFT_RET
L_180455a4f:;
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)(~(u32)rax);
  rax = (u32)((u32)rax & (u32)0x1u);
  LIFT_RET
}
LIFT_STUB(FUN_180455a00)

// FUNCTION: MAIN 0x180455a60
extern "C" __declspec(safebuffers) void FUN_180455a60_lbody(LiftRegs *io_, const u64 *q_)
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
  rsi = (u64)ext::DAT_180b57c00;
  rbp = (u32)((u32)0x34u);
  rbx = (u64)ext::DAT_180b57c14;
  r14 = (u32)((u32)r14 ^ (u32)r14);
L_180455a90:;
  rcx = M64((rbx + 0x1c));
  { u64 v_ = LIFT_CALL(ext::FUN_180453c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbx - 0x14)), b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180455b84;
  { u8 a_ = M8((u64)ext::DAT_180b57a28), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180455ab2;
  M16((rbx - 0xc)) = (u16)(M16((rbx - 0xc)) | (u16)0x1u);
L_180455ab2:;
  rcx = M64((rbx + 0x1c));
  M32((rbx - 0x10)) = (u32)(M32((rbx - 0x10)) + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804516e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180455b73;
  rax = (u32)(M16((rbx - 0x14)));
  { u8 a_ = (u8)rax, b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180455b17;
  if (!F6LTick30()) goto L_180455b17;   // F6: the step of a volume fade is per 30 Hz frame (FUN_180455c00 takes frames)
  rdx = (u32)(M16((rbx - 0x2)));
  r8 = (u32)(M16((rbx)));
  { u16 a_ = (u16)rdx, b_ = (u16)r8; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180455aef;
  rax = (rax & ~0xffffull) | (u16)((u16)rax | (u16)0x20u);
  rcx = (rbx - 0x14);
  M16((rbx - 0x14)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180455c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180455b17;
L_180455aef:;
  rcx = (u32)((s32)(s16)M16((rbx + 0x2)));
  rdx = (u32)((s32)(s16)(u16)rdx);
  rdx = (u32)((u32)rdx + (u32)rcx);
  rax = (u32)((s32)(s16)(u16)r8);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180455b09;
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180455b0e;
  rdx = (u32)((u32)rax);
  goto L_180455b0e;
L_180455b09:;
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rdx = (u32)((sf != of) ? (u32)rax : (u32)rdx);
L_180455b0e:;
  M16((rbx - 0xc)) = (u16)(M16((rbx - 0xc)) | (u16)0x1u);
  M16((rbx - 0x2)) = (u16)((u16)rdx);
L_180455b17:;
  { u8 a_ = M8((rbx - 0xc)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180455b4a;
  rcx = (rbx - 0x14);
  { u64 v_ = LIFT_CALL(ext::FUN_180455e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0x8)));
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = M64((rbx + 0x1c));
  { u64 v_ = LIFT_CALL(ext::FUN_1804520c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0x8)));
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = M64((rbx + 0x1c));
  { u64 v_ = LIFT_CALL(ext::FUN_1804524d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180455b4a:;
  { u8 a_ = M8((rbx - 0xc)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180455b59;
  rcx = (rbx - 0x14);
  { u64 v_ = LIFT_CALL(ext::FUN_180455870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180455b59:;
  { u8 a_ = M8((rbx - 0xc)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180455b6c;
  rdx = (u32)(M16((rbx + 0x16)));
  rcx = M64((rbx + 0x1c));
  { u64 v_ = LIFT_CALL(ext::FUN_1804521a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180455b6c:;
  M16((rbx - 0xc)) = (u16)((u16)r14);
  goto L_180455b7b;
L_180455b73:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180455bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180455b7b:;
  rcx = M64((rbx + 0x1c));
  { u64 v_ = LIFT_CALL(ext::FUN_180451a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180455b84:;
  rsi = rsi + (u64)0x40ull;
  rbx = rbx + (u64)0x40ull;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_180455a90;
  rbx = (u64)ext::DAT_180b57a48;
  rdi = (u64)ext::DAT_180b57a78;
L_180455ba4:;
  rcx = M64((rbx));
  { u64 v_ = LIFT_CALL(ext::FUN_180453c00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx));
  { u64 v_ = LIFT_CALL(ext::FUN_180451a30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180455ba4;
  rbx = M64((rsp + 0x30));
  rax = (u32)((u32)0xfffeu);
  M16((u64)ext::DAT_180b57a28) = (u16)(M16((u64)ext::DAT_180b57a28) & (u16)rax);
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rdi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180455a60)

// FUNCTION: MAIN 0x180455cc0
extern "C" __declspec(safebuffers) void FUN_180455cc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp = rsp - (u64)0x30ull;
  r9 = (u32)((s32)(s8)M8((rcx + 0x7)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  r11 = rcx;
  rdx = (u32)((u32)rbp);
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180455d09;
  r8 = (u32)((s32)(s8)M8((rcx + 0x6)));
  r10 = (u64)ext::DAT_180b57c00;
L_180455cf0:;
  rax = (u32)((r8 + rdx));
  rcx = (s64)(s32)(u32)rax;
  { u64 a_ = rcx; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  { u16 a_ = M16((rcx + r10)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180455d5a;
  rdx = (u32)((u32)rdx + 1);
  { u32 a_ = (u32)rdx, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180455cf0;
L_180455d09:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7fu);
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180455d49;
  r8 = (s64)(s8)M8((r11 + 0x6));
  rax = (u64)ext::DAT_180b57c0a;
  { u64 a_ = r8; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); r8 = r_; }
  r10 = (u32)((r9 + 0x1));
  r8 = r8 + rax;
L_180455d30:;
  rcx = (u32)(M8((r8)));
  r8 = (r8 + 0x40);
  { u8 a_ = (u8)rcx, b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  rax = (u32)((u8)rdx);
  rax = (u32)((sf != of) ? (u32)rcx : (u32)rax);
  rdx = (u32)((u8)rax);
  { u64 a_ = r10, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r10 = r_; }
  if (!zf) goto L_180455d30;
L_180455d49:;
  rax = (u32)(M8((r11 + 0x8)));
  { u8 a_ = (u8)rdx, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_180455d6d;
L_180455d52:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x30ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_180455d5a:;
  rax = (u32)((r8 + rdx));
  rax = (u64)(s64)(s32)rax;
  { u64 a_ = rax; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rax = rax + r10;
  rsp = rsp + (u64)0x30ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_180455d6d:;
  if (!zf) goto L_180455d76;
  { u8 a_ = M8((r11 + 0xe)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180455d52;
L_180455d76:;
  M64((rsp + 0x40)) = (u64)(rbx);
  M64((rsp + 0x48)) = (u64)(rsi);
  M64((rsp + 0x50)) = (u64)(rdi);
  rdi = rbp;
  M64((rsp + 0x28)) = (u64)(r14);
  M64((rsp + 0x20)) = (u64)(r15);
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180455dcf;
  rcx = (s64)(s8)M8((r11 + 0x6));
  rax = (u64)ext::DAT_180b57c04;
  { u64 a_ = rcx; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  r8 = (u32)((r9 + 0x1));
  rcx = rcx + rax;
L_180455db0:;
  { u8 a_ = M8((rcx + 0x6)), b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180455dc5;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180455dc1;
  rax = (u32)(M32((rcx)));
  { u32 a_ = M32((rdi + 0x4)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180455dc5;
L_180455dc1:;
  rdi = (rcx - 0x4);
L_180455dc5:;
  rcx = rcx + (u64)0x40ull;
  { u64 a_ = r8, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r8 = r_; }
  if (!zf) goto L_180455db0;
L_180455dcf:;
  r15 = (u64)ext::DAT_180b57a48;
  rsi = (u32)((u32)rbp);
  rbx = r15;
  r14 = (u64)ext::DAT_180b57a78;
L_180455de2:;
  rcx = M64((rbx));
  { u64 v_ = LIFT_CALL(ext::FUN_180451800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180455dfb;
  rsi = (u32)((u32)rsi + 1);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = r14; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180455de2;
  goto L_180455e3e;
L_180455dfb:;
  rcx = M64((rdi + 0x30));
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rbx = (s64)(s32)(u32)rsi;
  rax = M64((r15 + rbx * 8));
  M64((rdi + 0x30)) = (u64)(rax);
  M64((r15 + rbx * 8)) = (u64)(rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180451520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r15 + rbx * 8));
  rdx = (u32)((u32)0x40u);
  { u64 v_ = LIFT_CALL(ext::FUN_180451f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r15 + rbx * 8));
  rdx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_180451f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180455e3e:;
  rcx = M64((rdi + 0x30));
  r15 = M64((rsp + 0x20));
  r14 = M64((rsp + 0x28));
  rsi = M64((rsp + 0x48));
  rbx = M64((rsp + 0x40));
  { u64 v_ = LIFT_CALL(ext::FUN_180452430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_180451470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rdi;
  M32((rdi + 0x38)) = (u32)((u32)rbp);
  M32((rdi + 0xc)) = (u32)((u32)rbp);
  M16((rdi)) = (u16)((u16)rbp);
  rdi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180455cc0)

// FUNCTION: MAIN 0x180455f50
extern "C" __declspec(safebuffers) void FUN_180455f50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rax = (u64)ext::DAT_180b57c10;
  r10 = (u64)ext::DAT_180b58910;
L_180455f61:;
  { u16 a_ = M16((rax - 0x10)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180455f74;
  r8 = (u32)((s32)(s16)M16((rax)));
  rdx = (u32)((u16)rcx);
  { u32 a_ = (u32)r8, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180455f83;
L_180455f74:;
  r9 = (u32)((u32)r9 + 1);
  rax = rax + (u64)0x40ull;
  { u64 a_ = rax, b_ = r10; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180455f61;
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
L_180455f83:;
  rax = (s64)(s32)(u32)r9;
  rcx = (u64)ext::DAT_180b57c00;
  { u64 a_ = rax; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rax = rax + rcx;
  LIFT_RET
}
LIFT_STUB(FUN_180455f50)

// FUNCTION: MAIN 0x180455fa0
extern "C" __declspec(safebuffers) void FUN_180455fa0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rax = (u64)ext::DAT_180b57c0c;
  r8 = (u64)ext::DAT_180b5890c;
L_180455fb0:;
  { u16 a_ = M16((rax - 0xc)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180455fbb;
  { u32 a_ = M32((rax)), b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180455fc9;
L_180455fbb:;
  rdx = (u32)((u32)rdx + 1);
  rax = rax + (u64)0x40ull;
  { u64 a_ = rax, b_ = r8; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180455fb0;
  rax = (u32)((u32)rax ^ (u32)rax);
  LIFT_RET
L_180455fc9:;
  rax = (s64)(s32)(u32)rdx;
  rcx = (u64)ext::DAT_180b57c00;
  { u64 a_ = rax; u8 c_ = 6; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rax = rax + rcx;
  LIFT_RET
}
LIFT_STUB(FUN_180455fa0)

// FUNCTION: MAIN 0x180456330
extern "C" __declspec(safebuffers) void FUN_180456330_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  M16((rcx + 0x1c)) = (u16)((u16)rdx);
  rsi = (u32)((u32)r8);
  rax = (u32)((u32)rdx);
  rbx = rcx;
  M16((rcx + 0x1e)) = (u16)((u16)r9);
  rdx = (u32)((u32)0x10u);
  r8 = M64((u64)ext::DAT_180671160);
  rdi = rax * (u64)0x70ull;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rdi;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax;
  M64((rbx + 0x8)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rdi = (u32)((u32)rbp);
  { u16 a_ = (u16)rbp, b_ = M16((rbx + 0x1c)); u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1804563ca;
L_180456390:;
  rdx = (u32)(M16((rbx + 0x1e)));
  rax = (u32)((u32)rdi);
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx + 1);
  rcx = rax * (u64)0x70ull;
  rcx = rcx + M64((rbx + 0x8));
  M32((rcx + 0xc)) = (u32)((u32)rsi);
  M16((rcx + 0x10)) = (u16)((u16)rbp);
  M16((rcx + 0x22)) = (u16)((u16)rdx);
  M64((rcx)) = (u64)(rbx);
  M32((rcx + 0x8)) = (u32)((u32)0x6d6d6d6du);
  rcx = rcx + (u64)0x60ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c20), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rbx + 0x1c)));
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180456390;
L_1804563ca:;
  rcx = (rbx + 0x20);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671198), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180456330)

// FUNCTION: MAIN 0x180456470
extern "C" __declspec(safebuffers) void FUN_180456470_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r14 = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbp = rcx;
  { u16 a_ = (u16)rdi, b_ = M16((rcx + 0x1c)); u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1804564f7;
  M64((rsp + 0x30)) = (u64)(rbx);
  M64((rsp + 0x38)) = (u64)(rsi);
  rsi = (u32)((u32)rdi);
  M64((rsp + 0x40)) = (u64)(r14);
  r14 = (u32)((rdi + 0x1));
L_1804564a0:;
  rbx = M64((rbp + 0x8));
  rcx = (rbx + 0x28);
  rcx = rcx + rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c50), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804564da;
  rax = (u32)(M16((rsi + rbx + 0x10)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804564da;
  { u32 a_ = M32((rsi + rbx + 0x8)), b_ = (u32)0x6d6d6d6du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804564da;
  { u16 a_ = (u16)rax, b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804564d5;
  M16((rsi + rbx + 0x12)) = (u16)((u16)r14);
L_1804564d5:;
  M8((rsi + rbx + 0x20)) = (u8)((u8)r14);
L_1804564da:;
  rax = (u32)(M16((rbp + 0x1c)));
  rdi = (u32)((u32)rdi + 1);
  rsi = rsi + (u64)0x70ull;
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804564a0;
  r14 = M64((rsp + 0x40));
  rsi = M64((rsp + 0x38));
  rbx = M64((rsp + 0x30));
L_1804564f7:;
  rcx = rbp;
  rbp = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180456530, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180456470)

// FUNCTION: MAIN 0x180456530
extern "C" __declspec(safebuffers) void FUN_180456530_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  rcx = M64((u64)ext::DAT_1807aa148);
  { u64 v_ = LIFT_CALL(ext::FUN_18048ae40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804565b1;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804565b1;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rdi = (u32)((u32)rsi);
  { u16 a_ = (u16)rsi, b_ = M16((rbx + 0x1c)); u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1804565e0;
L_180456570:;
  rax = (u32)((u32)rdi);
  rdx = (u64)ext::DAT_18048a920;
  rbp = rax * (u64)0x70ull;
  rax = M64((rbx + 0x8));
  rcx = M64((rax + rbp + 0x18));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045659c;
  rax = (u32)(M16((rbx + 0x1c)));
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180456570;
  goto L_1804565e0;
L_18045659c:;
  rcx = M64((rbx + 0x8));
  rcx = rcx + rbp;
  M32((rbx + 0x18)) = (u32)((u32)rdi);
  M64((rbx + 0x10)) = (u64)(rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180456600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804565e0;
L_1804565b1:;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rdi = (u32)((u32)rsi);
  { u16 a_ = (u16)rsi, b_ = M16((rbx + 0x1c)); u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1804565e0;
L_1804565c0:;
  rax = (u32)((u32)rdi);
  rcx = rax * (u64)0x70ull;
  M32((rbx + 0x18)) = (u32)((u32)rdi);
  rcx = rcx + M64((rbx + 0x8));
  M64((rbx + 0x10)) = (u64)(rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180456600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rbx + 0x1c)));
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804565c0;
L_1804565e0:;
  rbp = M64((rsp + 0x38));
  M64((rbx + 0x10)) = (u64)(rsi);
  rsi = M64((rsp + 0x40));
  M32((rbx + 0x18)) = (u32)((u32)0xffffffffu);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180456530)

// FUNCTION: MAIN 0x180456960
extern "C" __declspec(safebuffers) void FUN_180456960_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = M64((rcx + 0x8));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x200u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1804569d1;
  { u32 a_ = (u32)rax, b_ = (u32)0x50u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1804569b3;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18045699e;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (!zf) goto L_1804569e7;
  rax = M64((rbx + 0x8));
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804569e7;
L_180456996:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18045699e:;
  rax = M64((rbx + 0x8));
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804569e7;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804569b3:;
  rax = M64((rbx + 0x8));
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804569e7;
  { u8 a_ = M8((rax + 0xe36)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804569e7;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804569d1:;
  rax = M64((rbx + 0x8));
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804569e7;
  { u8 a_ = M8((rax + 0xe36)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180456996;
L_1804569e7:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180456960)

// FUNCTION: MAIN 0x1804569f0
extern "C" __declspec(safebuffers) void FUN_1804569f0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180456ceb;
  { u8 a_ = M8((rcx + 0x2c)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180456ceb;
  rax = (u32)(M32((rcx)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180456ceb;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((rdx + rax * 4 + 0x456cf4 + ((u64)ext::DAT_180456cf4 - (u64)&__ImageBase - 0x456cf4))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x456a36: goto L_180456a36; case 0x456a7a: goto L_180456a7a; case 0x456b4b: goto L_180456b4b; case 0x456b83: goto L_180456b83; case 0x456bb3: goto L_180456bb3; case 0x456c4a: goto L_180456c4a; case 0x456c9b: goto L_180456c9b; case 0x456cae: goto L_180456cae; case 0x456cc9: goto L_180456cc9; case 0x456ceb: goto L_180456ceb; default: LIFT_TRAP(); return; }
L_180456a36:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456960, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180456a51;
  if (!F6LTick30()) goto L_180456ceb;   // F6: fanfare/item-get timer counts 30 Hz frames
  M16((rbx + 0x32)) = (u16)(M16((rbx + 0x32)) - 1);
  { u16 a_ = M16((rbx + 0x32)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_180456ceb;
L_180456a51:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx)) = (u32)((u32)0x2u);
  { u32 a_ = M32((u64)ext::DAT_180b6ac48), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180456ba4;
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rbx + 0x32)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180456a7a:;
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180456ceb;
  if (!F6LTick30()) goto L_180456ceb;   // F6: fanfare/item-get timer counts 30 Hz frames
  M16((rbx + 0x32)) = (u16)(M16((rbx + 0x32)) - 1);
  { u16 a_ = M16((rbx + 0x32)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((!zf & (sf == of))) goto L_180456ceb;
  rax = M64((rbx + 0x20));
  rdx = (u32)(M32((rax + 0xc)));
  rcx = (u32)((u16)rdx);
  r8 = (u32)((u32)rdx);
  rax = (u32)((u32)rcx);
  { u64 a_ = r8; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  r9 = (rax + r8 * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + r9 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180456ae5;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804568a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx)) = (u32)((u32)0x4u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180456ae5:;
  rcx = (u32)((u32)0x13u);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x35c)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = M64((rbx + 0x20));
  if (zf) goto L_180456b09;
  rdx = (u32)(M16((rax + 0x12)));
  goto L_180456b0d;
L_180456b09:;
  rdx = (u32)(M16((rax + 0x10)));
L_180456b0d:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rax = (u32)((u32)rax ^ (u32)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x2e)) = (u16)((u16)rax);
  rax = M64((rbx + 0x20));
  M32((rbx)) = (u32)((u32)0x3u);
  rcx = (u32)(M32((rax + 0xc)));
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1du);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180456b4b:;
  rdx = (u32)(M16((rbx + 0x2e)));
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180456ceb;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804568a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x13u);
  M32((rbx)) = (u32)((u32)0x4u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180145fc0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180456b83:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180456cd9;
  { u32 a_ = M32((rbx + 0x28)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180456ceb;
  M32((rbx)) = (u32)((u32)0x5u);
L_180456ba4:;
  rax = (u32)((u32)0x32u);
  M16((rbx + 0x32)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180456bb3:;
  if (!F6LTick30()) goto L_180456ceb;   // F6: fanfare/item-get timer counts 30 Hz frames
  { u16 a_ = M16((rbx + 0x32)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; M16((rbx + 0x32)) = (u16)(r_); }
  if (!zf) goto L_180456ceb;
  rcx = (s64)(s32)M32((rbx + 0x4));
  rax = M64((rbx + 0x20));
  rdx = (u32)(M16((rax + rcx * 2)));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rax = M64((u64)ext::DAT_18079bef8);
  M16((rax + 0x2de)) = (u16)((u16)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18023c3e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rax = (u32)((u32)rax ^ (u32)rax);
  rdx = (u32)((u32)0xcu);
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx)) = (u32)((u32)0x6u);
  { u32 a_ = M32((u64)ext::DAT_180b6ac48), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180456c3b;
  rax = (u32)((u32)0x50u);
  M16((rbx + 0x32)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180456c3b:;
  rax = (u32)((u32)0x8cu);
  M16((rbx + 0x32)) = (u16)((u16)rax);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180456c4a:;
  if (!F6LTick30()) goto L_180456ceb;   // F6: fanfare/item-get timer counts 30 Hz frames
  { u16 a_ = M16((rbx + 0x32)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; M16((rbx + 0x32)) = (u16)(r_); }
  if (!zf) goto L_180456ceb;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u32)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c85f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_18023ab50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_180145fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx)) = (u32)((u32)0x7u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180456c9b:;
  if (!F6LTick30()) goto L_180456ceb;   // F6: fanfare/item-get timer counts 30 Hz frames
  { u16 a_ = M16((rbx + 0x30)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); sf = (u8)(r_ >> 15); M16((rbx + 0x30)) = (u16)(r_); }
  if (!sf) goto L_180456ceb;
  M32((rbx)) = (u32)((u32)0x9u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180456cae:;
  r8 = M64((rbx + 0x20));
  rdx = (u32)(M32((rbx + 0x4)));
  rcx = M64((u64)ext::DAT_1807aa0a0);
  { u64 v_ = LIFT_CALL(ext::FUN_180456e40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx)) = (u32)(M32((rbx)) + 1);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180456cc9:;
  rax = M64((u64)ext::DAT_1807aa0a0);
  { u8 a_ = M8((rax + 0x492)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180456ceb;
L_180456cd9:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rbx + 0x4)) = (u32)((u32)0xffffffffu);
  M32((rbx + 0x28)) = (u32)((u32)rax);
  M64((rbx + 0x8)) = (u64)(rax);
  M32((rbx)) = (u32)((u32)rax);
L_180456ceb:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804569f0)

// FUNCTION: MAIN 0x180456e90
extern "C" __declspec(safebuffers) void FUN_180456e90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = M64((rcx + 0x20));
  rdi = (u32)((u32)rdx);
  r8 = (s64)(s32)M32((rcx + 0x4));
  rbx = rcx;
  r9 = (u32)(M16((rax + r8 * 2)));
  rax = M64((u64)ext::DAT_18079bef8);
  M16((rax + 0x2de)) = (u16)((u16)r9);
L_180456ec0:;
  r9 = (u32)(M32((u64)ext::DAT_180b6b2bc));
  r8 = (u32)((u32)r9);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1fu) & 31; r8 = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r9);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2bc), (s32)(u32)r8, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r9, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180456ec0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
  rax = (u32)(M8((u64)ext::DAT_1809c1f50));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180456f2f;
  rcx = (u64)ext::DAT_1809c1f58;
  rdx = (u32)((u8)rax);
L_180456f10:;
  rax = M64((rcx));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180456f25;
  { u64 a_ = rax, b_ = M64((rbx + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180456f25;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
L_180456f25:;
  rcx = rcx + (u64)0x8ull;
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_180456f10;
L_180456f2f:;
  r8 = M64((rbx + 0x8));
  rcx = (u64)ext::DAT_180b661e0;
  rdx = M64((rbx + 0x10));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x30)) = (u8)((u8)0x0u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180456f63;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0xb));
  goto L_180456f77;
L_180456f63:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0xc));
L_180456f77:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180456e90)

// FUNCTION: MAIN 0x1804572b0
extern "C" __declspec(safebuffers) void FUN_1804572b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rcx = rdx;
  rbx = r8;
  rdi = rdx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b66380;
  rdx = (u64)ext::DAT_180b66370;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x8)));
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_180170fa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x4)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm1 = _mm_load_ss(MF((rbx)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180169860, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x60));
  rax = rdi;
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804572b0)

// FUNCTION: MAIN 0x180457360
extern "C" __declspec(safebuffers) void FUN_180457360_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = (u64)ext::DAT_180b205c0;
  rdi = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180436530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180457381;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180457381:;
  M64((rsp + 0x30)) = (u64)(rbx);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_180457390:;
  r8 = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b205c0;
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180436500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804573c0;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180457390;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804573c0:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  rax = (u32)((u32)0xcccccccdu);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rbx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rcx = (u32)((rdx + rdx * 4));
  rdx = (u32)((u32)rdi);
  rbx = (u32)((u32)rbx - (u32)rcx);
  rcx = (u64)ext::DAT_180b205c0;
  r8 = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180436500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804573c0;
  rax = (u32)((u32)rbx);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180457360)

// FUNCTION: MAIN 0x180457400
extern "C" __declspec(safebuffers) void FUN_180457400_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rsp + 0x38)) = (u64)(rbp);
  rax = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_1806b351c;
  rsi = (u32)((u32)rdx);
L_180457420:;
  { u32 a_ = M32((rcx)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180457442;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xcull;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180457420;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180457442:;
  rcx = (rax + rax * 2);
  rax = (u64)ext::DAT_1806b3522;
  rbp = (u32)((s32)(s16)M16((rax + rcx * 4)));
  { u32 a_ = (u32)rbp, b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_180457468;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180457468:;
  M64((rsp + 0x30)) = (u64)(rbx);
  rbx = (u32)((u32)rdi);
  { u32 a_ = (u32)rbp, b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180457490;
L_180457473:;
  r8 = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b205c0;
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180436500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045748a;
  rdi = (u32)((u32)rdi + 1);
L_18045748a:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180457473;
L_180457490:;
  rbx = M64((rsp + 0x30));
  rax = (u32)((u32)rdi);
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180457400)

// FUNCTION: MAIN 0x180457530
extern "C" __declspec(safebuffers) void FUN_180457530_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x20ull;
  M64((rsp + 0x30)) = (u64)(rbp);
  rcx = (u64)ext::DAT_1806b3520;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rsp + 0x38)) = (u64)(rdi);
  rax = (u32)((u32)rbx);
  rsi = r8;
  M64((rsp + 0x40)) = (u64)(r14);
L_180457557:;
  { u16 a_ = (u16)rdx, b_ = M16((rcx)); u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180457586;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xcull;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180457557;
L_180457567:;
  rax = (u32)((u32)0xffffu);
L_18045756c:;
  r14 = M64((rsp + 0x40));
  rdi = M64((rsp + 0x38));
  rbp = M64((rsp + 0x30));
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_180457586:;
  rcx = (rax + rax * 2);
  r14 = (rcx * 4);
  rbp = (u64)ext::DAT_1806b3518;
  rdi = (u32)(M32((r14 + rbp + 0x4)));
  rcx = (u64)ext::DAT_180b205c0;
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180436530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804575cc;
L_1804575b0:;
  r8 = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b205c0;
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180436500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804575d1;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804575b0;
L_1804575cc:;
  M8((rsi)) = (u8)((u8)0xffu);
  goto L_180457567;
L_1804575d1:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  rax = (u32)((u32)0xcccccccdu);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rbx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rcx = (u32)((rdx + rdx * 4));
  rdx = (u32)((u32)rdi);
  rbx = (u32)((u32)rbx - (u32)rcx);
  rcx = (u64)ext::DAT_180b205c0;
  r8 = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180436500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804575d1;
  M8((rsi)) = (u8)((u8)rbx);
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (sf) goto L_180457567;
  rax = (u32)(M32((r14 + rbp)));
  goto L_18045756c;
}
LIFT_STUB(FUN_180457530)

// FUNCTION: MAIN 0x1804580b0
extern "C" __declspec(safebuffers) void FUN_1804580b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rdx = (u32)(M32((rcx + 0x28)));
  rsi = rcx;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804584f4;
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804584f4;
  r8 = M64((rsi + 0x20));
  rdx = (u32)((rax + 0x3));
  M64((rsp + 0x58)) = (u64)(rbx);
  rcx = (u64)ext::DAT_180792020;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rsp + 0x60)) = (u64)(rdi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180140ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x20));
  rdx = (u32)((rbx + 0x15));
  rcx = M64((u64)ext::DAT_18079ba28);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b87a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (rsi + 0x30);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((rbx + 0x15));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0x15));
  rcx = rdi;
  r8 = (u32)((rbx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b61a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsi + 0x5c)) = (u16)((u16)0x101u);
  rdx = (u32)((rbx + 0x27));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b63b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsi + 0x491)) = (u8)((u8)rbx);
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((rbx + 0x8));
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x34)) = (u32)((u32)rcx);
  rcx = (rsp + 0x30);
  M64((rsp + 0x38)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  r8 = (u32)((rbx + 0x1));
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsi + 0x4a4)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x4a8)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1806b3520;
  rdx = (u32)(M16((u64)ext::DAT_180b6b240));
  rax = (u32)((u32)rbx);
L_1804581d2:;
  { u16 a_ = M16((rcx)), b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804581e9;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xcull;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804581d2;
  rcx = (u32)((u32)0x5u);
  goto L_1804581f7;
L_1804581e9:;
  rcx = (rax + rax * 2);
  rax = (u64)ext::DAT_1806b351c;
  rcx = (u32)(M32((rax + rcx * 4)));
L_1804581f7:;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180458426;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180458376;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804582c6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804584db;
  r8 = (u32)((u32)0x201du);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1du);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180458230:;
  r8 = (u32)((rbx + 0x2015));
  rcx = rdi;
  rdx = (u32)((rbx + 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180458230;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x26u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x26u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x9u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x26u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xdu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x26u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x11u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x26u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x15u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1cu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1cu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1cu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x10u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1cu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x14u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1cu);
  goto L_1804584d1;
L_1804582c6:;
  r8 = (u32)((u32)0x201cu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1du);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804582e0:;
  r8 = (u32)((rbx + 0x2010));
  rcx = rdi;
  rdx = (u32)((rbx + 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804582e0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x25u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x25u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x9u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x25u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xdu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x25u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x11u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x25u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x15u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1bu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1bu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1bu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x10u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1bu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x14u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1bu);
  goto L_1804584d1;
L_180458376:;
  r8 = (u32)((u32)0x201bu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1du);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180458390:;
  r8 = (u32)((rbx + 0x200b));
  rcx = rdi;
  rdx = (u32)((rbx + 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180458390;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x24u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x24u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x9u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x24u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xdu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x24u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x11u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x24u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x15u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1au);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1au);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1au);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x10u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1au);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x14u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1au);
  goto L_1804584d1;
L_180458426:;
  r8 = (u32)((u32)0x201au);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1du);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180458440:;
  r8 = (u32)((rbx + 0x2006));
  rcx = rdi;
  rdx = (u32)((rbx + 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180458440;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x23u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x23u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x9u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x23u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xdu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x23u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x11u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x23u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x15u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x19u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x19u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x19u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x10u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x19u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x14u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x19u);
L_1804584d1:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x18u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804584db:;
  M8((rsi + 0x4a1)) = (u8)(M8((rsi + 0x4a1)) + 1);
  rdi = M64((rsp + 0x60));
  rbx = M64((rsp + 0x58));
  M16((rsi + 0x4a2)) = (u16)((u16)0x0u);
L_1804584f4:;
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804580b0)

// FUNCTION: MAIN 0x180458500
extern "C" __declspec(safebuffers) void FUN_180458500_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  rdx = (u32)((u32)0x5eu);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x70)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6b0a0;
  M64((rsp + 0x48)) = (u64)((u64)0x40000000ull);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180458562;
  rcx = rbx;
  M8((rbx + 0x488)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180457660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18045857c;
L_180458562:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180458562;
L_18045857c:;
  rax = M64((u64)ext::DAT_18079bef8);
  { u64 a_ = M64((rax + 0x18)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804585c0;
  { u8 a_ = M8((rbx + 0x492)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804585da;
L_1804585a0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804585a0;
  goto L_1804585da;
L_1804585c0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804585c0;
L_1804585da:;
  rax = (s64)(s8)M8((rbx + 0x4a1));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180458648;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x45873c + ((u64)ext::DAT_18045873c - (u64)&__ImageBase - 0x45873c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x4585fa: goto L_1804585fa; case 0x458604: goto L_180458604; case 0x45860e: goto L_18045860e; case 0x458618: goto L_180458618; case 0x458622: goto L_180458622; case 0x45862c: goto L_18045862c; case 0x458636: goto L_180458636; case 0x458640: goto L_180458640; default: LIFT_TRAP(); return; }
L_1804585fa:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180458840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180458648;
L_180458604:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180458d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180458648;
L_18045860e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180458e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180458648;
L_180458618:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180458c20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180458648;
L_180458622:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180459120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180458648;
L_18045862c:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180458f70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180458648;
L_180458636:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180458760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180458648;
L_180458640:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180458ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180458648:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  { u32 a_ = M32((rbx + 0x4a8)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804586b4;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x8u);
  rcx = (u32)(M16((rax + 0x20c)));
  rax = (rbx + 0x30);
  M32((rsp + 0x24)) = (u32)((u32)rcx);
  rcx = (rsp + 0x20);
  M64((rsp + 0x28)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rsp + 0x20);
  r8 = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x4a8)) = (u32)((u32)rdi);
L_1804586b4:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rax + 0x20c)));
  { u32 a_ = M32((rbx + 0x4a4)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180458727;
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x8u);
  rcx = (u32)(M16((rax + 0x20c)));
  rax = (rbx + 0x30);
  M32((rsp + 0x34)) = (u32)((u32)rcx);
  rcx = (rsp + 0x30);
  M64((rsp + 0x38)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rsp + 0x30);
  r8 = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rbx + 0x4a4)) = (u32)((u32)rcx);
L_180458727:;
  rcx = (rbx + 0x30);
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b54e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180458500)

// FUNCTION: MAIN 0x180458760
extern "C" __declspec(safebuffers) void FUN_180458760_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = (u32)((s32)(s8)M8((rcx + 0x4a2)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804587f3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180458830;
  { u8 a_ = M8((rbx + 0x493)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180458830;
  rdx = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_1806b3520;
  rax = (u32)((u32)rax ^ (u32)rax);
L_1804587a0:;
  { u16 a_ = M16((rcx)), b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804587c0;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xcull;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804587a0;
  M32((rbx + 0x4a0)) = (u32)((u32)0x2u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804587c0:;
  rcx = (rax + rax * 2);
  rax = (u64)ext::DAT_1806b351c;
  rdx = (u32)(M32((rax + rcx * 4)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804587e3;
  r8 = (u32)(M32((rbx + 0x6c)));
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180436b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804587e3:;
  M32((rbx + 0x4a0)) = (u32)((u32)0x2u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1804587f3:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180457ab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180458809;
  rdx = (u32)((u32)0xau);
  goto L_18045881a;
L_180458809:;
  { u64 v_ = LIFT_CALL(ext::FUN_180457a50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180458823;
  rdx = (u32)((u32)0x9u);
  rcx = rbx;
L_18045881a:;
  { u64 v_ = LIFT_CALL(ext::FUN_180457250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180458830;
L_180458823:;
  M8((rbx + 0x4a2)) = (u8)(M8((rbx + 0x4a2)) + 1);
  M8((rbx + 0x4a3)) = (u8)((u8)0x0u);
L_180458830:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180458760)

// FUNCTION: MAIN 0x180458840
extern "C" __declspec(safebuffers) void FUN_180458840_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  rdi = rcx;
  rcx = (u32)((s32)(s8)M8((rcx + 0x4a2)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804589c7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180458992;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180458b8d;
  M64((rax + 0x8)) = (u64)(rbx);
  rdx = (u64)ext::DAT_180b66370;
  rcx = rdi;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x10);
  rdx = (u64)ext::DAT_180b66380;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675584));
  rcx = (rsp + 0x40);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = xmm3;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180680100));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b3594));
  rcx = (rsp + 0x50);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b3598));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675584));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rbx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rax;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804812e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  rbx = M64((rsp + 0xa0));
L_180458940:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180458940;
L_180458960:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180458960;
  M8((rdi + 0x4a1)) = (u8)(M8((rdi + 0x4a1)) + 1);
  M16((rdi + 0x4a2)) = (u16)((u16)0x0u);
  rsp = rsp + (u64)0x90ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180458992:;
  { u8 a_ = M8((rdi + 0x493)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180458b8d;
  rcx = (u32)((u32)0x6u);
  M8((rdi + 0x492)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079ba00);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b2260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x5c)) = (u16)((u16)0x0u);
  goto L_180458b80;
L_1804589c7:;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180457a50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180458a10;
L_1804589e1:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804589e1;
  rdx = (u32)((u32)0x1u);
  goto L_180458b74;
L_180458a10:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180458a10;
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u32)((u32)0xf02u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180458a8d;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180457400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180458b6f;
  rdx = (u32)((rax - 0x3));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180457400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
L_180458a5c:;
  if (!zf) goto L_180458b6f;
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180457400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
L_180458a72:;
  if (!zf) goto L_180458b6f;
  rdx = (u32)((u32)0x3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180457400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_180458b45;
L_180458a8d:;
  rcx = (u32)((u32)0xf08u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180458aba;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180457400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180458b6f;
  rdx = (u32)((rax - 0x4));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180457400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_180458a5c;
L_180458aba:;
  rcx = (u32)((u32)0xf0au);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180458afe;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180457400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180458b6f;
  rdx = (u32)((rax - 0x4));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180457400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180458b6f;
  rdx = (u32)((rax - 0x3));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180457400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_180458a72;
L_180458afe:;
  rcx = (u32)((u32)0xf12u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180458b6f;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180457400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180458b6f;
  rdx = (u32)((rax - 0x4));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180457400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180458b6f;
  rdx = (u32)((rax - 0x3));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180457400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180458b6f;
  rdx = (u32)((rax - 0x2));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180457400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
L_180458b45:;
  if (!zf) goto L_180458b6f;
  { u64 v_ = LIFT_CALL(ext::FUN_180151aa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rcx);
  M64((rsp + 0x28)) = (u64)(rcx);
  M64((rsp + 0x20)) = (u64)(rcx);
  r8 = (u32)((rcx + 0x26));
  rdx = (u32)((rcx + 0x2));
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180152200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180458b6f:;
  rdx = (u32)((u32)0x2u);
L_180458b74:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180457250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180458b8d;
L_180458b80:;
  M8((rdi + 0x4a2)) = (u8)(M8((rdi + 0x4a2)) + 1);
  M8((rdi + 0x4a3)) = (u8)((u8)0x0u);
L_180458b8d:;
  rsp = rsp + (u64)0x90ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180458840)

// FUNCTION: MAIN 0x180459120
extern "C" __declspec(safebuffers) void FUN_180459120_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
L_180459130:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1eu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180459130;
  rdx = (u32)(M32((rbx + 0x6c)));
  rcx = rcx + (u64)0x30ull;
  M64((rsp + 0x58)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  rax = (u32)((s32)(s8)M8((rbx + 0x4a2)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045922d;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1804591a7;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180459271;
  { u32 a_ = M32((rbx + 0x68)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); M32((rbx + 0x68)) = (u32)(r_); }
  if (!sf) goto L_180459271;
  M8((rbx + 0x4a1)) = (u8)(M8((rbx + 0x4a1)) + 1);
  M16((rbx + 0x4a2)) = (u16)((u16)0x0u);
  rsi = M64((rsp + 0x58));
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804591a7:;
  xmm0 = _mm_load_ss(MF((rbx + 0x48c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rbx + 0x48c)), xmm0);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x2c))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0x2c)), xmm0);
  if ((cf | zf)) goto L_180459214;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_180b4dff0;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r8 = (u32)((rax + 0x51));
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x2c)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x64)) = (u32)((u32)rsi);
  M32((rbx + 0x68)) = (u32)((u32)0x3cu);
  goto L_180459264;
L_180459214:;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0x64)), xmm1);
  rsi = M64((rsp + 0x58));
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18045922d:;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rbx + 0x48c)) = (u32)((u32)rsi);
L_180459240:;
  rdx = (u32)(M32((rdi + 0xa8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdi + 0xa8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180459240;
  M32((rdi + 0x64)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x2c)) = (u32)((u32)rsi);
L_180459264:;
  M8((rbx + 0x4a2)) = (u8)(M8((rbx + 0x4a2)) + 1);
  M8((rbx + 0x4a3)) = (u8)((u8)rsi);
L_180459271:;
  rsi = M64((rsp + 0x58));
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180459120)

// FUNCTION: MAIN 0x180459660
extern "C" __declspec(safebuffers) void FUN_180459660_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rbx = M64((u64)ext::DAT_1807aa0a0);
  rax = (u32)(M32((rbx + 0x494)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804597a4;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((rdx + rax * 4 + 0x4597dc + ((u64)ext::DAT_1804597dc - (u64)&__ImageBase - 0x4597dc))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x459693: goto L_180459693; case 0x4596be: goto L_1804596be; case 0x4596e9: goto L_1804596e9; case 0x45970a: goto L_18045970a; case 0x459711: goto L_180459711; case 0x459718: goto L_180459718; case 0x45971f: goto L_18045971f; case 0x45977a: goto L_18045977a; case 0x459784: goto L_180459784; case 0x459794: goto L_180459794; default: LIFT_TRAP(); return; }
L_180459693:;
  rax = M64((u64)ext::DAT_180b65290);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  rdx = (u32)(M16((rax + 0x14)));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804597b9;
L_1804596be:;
  rax = M64((u64)ext::DAT_180b65290);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  rdx = (u32)(M16((rax + 0x16)));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804597b9;
L_1804596e9:;
  rdx = (u32)((u32)0x2000u);
L_1804596ee:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(r9);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804597b9;
L_18045970a:;
  rdx = (u32)((u32)0x2001u);
  goto L_1804596ee;
L_180459711:;
  rdx = (u32)((u32)0x2002u);
  goto L_1804596ee;
L_180459718:;
  rdx = (u32)((u32)0x2003u);
  goto L_1804596ee;
L_18045971f:;
  rdx = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804574f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180459756;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18045974f;
  rcx = (u32)(M16((rbx + 0x6c)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180459748;
  rax = (u32)((u32)0x2006u);
  goto L_18045975f;
L_180459748:;
  rax = (u32)((u32)0x2015u);
  goto L_18045975f;
L_18045974f:;
  rax = (u32)((u32)0x2010u);
  goto L_18045975b;
L_180459756:;
  rax = (u32)((u32)0x200bu);
L_18045975b:;
  rcx = (u32)(M16((rbx + 0x6c)));
L_18045975f:;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)rax);
  rdx = (u32)((u32)0x2004u);
  rax = M64((u64)ext::DAT_18079bef8);
  M16((rax + 0x2de)) = (u16)((u16)rcx);
  goto L_1804596ee;
L_18045977a:;
  rdx = (u32)((u32)0x2005u);
  goto L_1804596ee;
L_180459784:;
  rax = M64((u64)ext::DAT_180b65290);
  rdx = (u32)(M16((rax + 0x18)));
  goto L_1804596ee;
L_180459794:;
  rax = M64((u64)ext::DAT_180b65290);
  rdx = (u32)(M16((rax + 0x1a)));
  goto L_1804596ee;
L_1804597a4:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804597b9:;
  rax = M64((u64)ext::DAT_1807aa0a0);
  M8((rax + 0x493)) = (u8)((u8)0x0u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180459660)

// FUNCTION: MAIN 0x1804598d0
extern "C" __declspec(safebuffers) void FUN_1804598d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x60ull;
  { u64 a_ = M64((u64)ext::DAT_180af8798), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  r14 = rcx;
  rbp = (rbp & ~0xffull) | (u8)((u8)(!zf));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r14 + 0x84)) = (u8)((u8)0x0u);
  r9 = rax;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  { u32 a_ = (u32)rdx; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180459bc4;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rdx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180459bc4;
  rax = M64((r14 + 0x78));
  rdi = (u32)((u32)0xfu);
  M64((rsp + 0x88)) = (u64)(rbx);
  M64((rsp + 0x90)) = (u64)(rsi);
  { u64 a_ = rax, b_ = (u64)0xffffffffffffffffull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180459b23;
L_180459940:;
  rbx = rax;
  rbx = rbx & (u64)0xfffffffffffffffeull;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180459986;
  rdx = (u32)(M32((rbx + 0x2c)));
  r8 = (u32)(M32((rbx + 0x30)));
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045996f;
  { u8 a_ = M8((r9 + 0x10e0)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045996f;
  rax = (u32)(M8((r9 + 0xe35)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x1eu);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18045997d;
L_18045996f:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)(zf ? (u32)rdi : (u32)rdx);
  { u32 a_ = (u32)r8, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r8 = (u32)(zf ? (u32)rdi : (u32)r8);
L_18045997d:;
  { u32 a_ = (u32)rdx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180459994;
  { u32 a_ = (u32)r8, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180459994;
L_180459986:;
  rax = M64((rbx));
  { u64 a_ = rax, b_ = (u64)0xffffffffffffffffull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180459940;
  goto L_180459b23;
L_180459994:;
  M8((r14 + 0x84)) = (u8)((u8)0x1u);
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180404760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180403cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x80)));
  r8 = (u64)ext::DAT_180b6b0d0;
  r9 = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180459a72;
  rdx = M64((rbx + 0x8));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180459a72;
  rcx = (u32)(M32((rbx + 0x34)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180459a67;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180459a4e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180459b83;
  rsi = M64((rbx + 0x18));
L_180459a10:;
  r8 = (u32)(M32((rsi + 0x64)));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rsi + 0x64)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180459a10;
  rcx = M64((rbx + 0x18));
  { u64 v_ = LIFT_CALL(M64((rbx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x3f)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_180459b83;
  rdx = (u32)(M16((rsi + 0x3a)));
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180459b83;
L_180459a4e:;
  r8 = M64((rbx + 0x18));
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802f7fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180459b83;
L_180459a67:;
  rcx = M64((rbx + 0x18));
  { u64 v_ = LIFT_CALL(rdx, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180459b83;
L_180459a72:;
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180403cd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x80)));
  r8 = (u64)ext::DAT_180b6b0d0;
  r9 = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180459b23;
  rdx = M64((rbx + 0x10));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180459b23;
  rcx = (u32)(M32((rbx + 0x38)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180459b1d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180459b07;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180459b23;
  rsi = M64((rbx + 0x20));
L_180459ad0:;
  r8 = (u32)(M32((rsi + 0x64)));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rsi + 0x64)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180459ad0;
  rcx = M64((rbx + 0x20));
  { u64 v_ = LIFT_CALL(M64((rbx + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x3f)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_180459b23;
  rdx = (u32)(M16((rsi + 0x3a)));
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180459b23;
L_180459b07:;
  r8 = M64((rbx + 0x20));
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802f7fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180459b23;
L_180459b1d:;
  rcx = M64((rbx + 0x20));
  { u64 v_ = LIFT_CALL(rdx, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180459b23:;
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180459b83;
  rdx = (u32)((u32)0x62u);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x80)));
  r9 = (rsp + 0x20);
  r8 = (u64)ext::DAT_180b6b0d0;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x28));
  rcx = (rsp + 0x30);
  rax = rax & M64((u64)ext::DAT_180b6b0d8);
  M64((rsp + 0x38)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180459b83;
  rcx = (u64)ext::DAT_180af8780;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0c90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180459b83:;
  rsi = M64((rsp + 0x90));
  rcx = r14;
  rbx = M64((rsp + 0x88));
  M64((r14)) = (u64)((u64)0xffffffffffffffffull);
L_180459ba0:;
  rax = (rcx + 0x8);
  rcx = rcx & (u64)0xfffffffffffffffeull;
  M64((rax)) = (u64)(rcx);
  rcx = rax;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_180459ba0;
  M8((r14 + 0x80)) = (u8)((u8)rdi);
  rsp = rsp + (u64)0x60ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_180459bc4:;
  rcx = r14;
  M64((r14)) = (u64)((u64)0xffffffffffffffffull);
  rdi = (u32)((u32)0xfu);
L_180459be0:;
  rax = (rcx + 0x8);
  rcx = rcx & (u64)0xfffffffffffffffeull;
  M64((rax)) = (u64)(rcx);
  rcx = rax;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_180459be0;
  M8((r14 + 0x80)) = (u8)((u8)rdi);
  rsp = rsp + (u64)0x60ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804598d0)

// FUNCTION: MAIN 0x180459e00
extern "C" __declspec(safebuffers) void FUN_180459e00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rdi = rcx;
  rbx = rdx;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x65u);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b0d0);
  rcx = (rsp + 0x50);
  rax = rax & M64((rsp + 0x40));
  M64((rsp + 0x50)) = (u64)(rax);
  rax = M64((u64)ext::DAT_180b6b0d8);
  rax = rax & M64((rsp + 0x48));
  M64((rsp + 0x58)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671280), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180459f56;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = rdi;
  r8 = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18045a590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = (rsp + 0x30);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18045a590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm5 = _mm_load_ss(MF((rsp + 0x30)));
  xmm0 = _mm_load_ss(MF((rsp + 0x20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm5)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180459f56;
  if (!zf) goto L_180459f56;
  xmm4 = _mm_load_ss(MF((rsp + 0x38)));
  xmm0 = _mm_load_ss(MF((rsp + 0x28)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180459f56;
  if (!zf) goto L_180459f56;
  xmm1 = _mm_load_ss(MF((rsp + 0x24)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm0 = xmm1;
  xmm3 = _mm_load_ss(MF((rsp + 0x34)));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180459f56;
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180459f56;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672930));
  rdx = (u32)((u32)0x10u);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
L_180459f10:;
  rax = (u32)((rdx - 0x1));
  rax = M64((rdi + rax * 8 + 0x10));
  { u8 a_ = M8((rax + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180459f51;
  xmm0 = _mm_load_ss(MF((rax + 0xc0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180459f51;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180459f51;
  rcx = M64((rax + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm5)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180459f51;
  if (!zf) goto L_180459f51;
  xmm0 = _mm_load_ss(MF((rcx + 0x8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180459f51;
  if (zf) goto L_180459f63;
L_180459f51:;
  { u32 a_ = (u32)rdx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (!zf) goto L_180459f10;
L_180459f56:;
  rax = (rax & ~0xffull) | (u8)((u8)0xffu);
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180459f63:;
  rax = (u32)((rdx - 0x1));
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180459e00)

// FUNCTION: MAIN 0x18045a320
extern "C" __declspec(safebuffers) void FUN_18045a320_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rdx;
  rbp = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x50);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rdi;
  rdx = rdi;
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18045a590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rsi = (u32)((u32)0x10u);
  rdx = (u32)((u32)rsi);
L_18045a3b0:;
  rax = (u32)((rdx - 0x1));
  rax = M64((rbp + rax * 8 + 0x10));
  { u8 a_ = M8((rax + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045a408;
  { u8 a_ = M8((rax + 0xe36)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18045a408;
  rcx = M64((rax + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18045a408;
  if (!zf) goto L_18045a408;
  xmm0 = _mm_load_ss(MF((rcx + 0x8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x8))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18045a408;
  if (!zf) goto L_18045a408;
  xmm1 = _mm_load_ss(MF((rdi + 0x4)));
  xmm2 = _mm_load_ss(MF((rcx + 0x4)));
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045a408;
  xmm1 = _mm_sub_ss(xmm1, xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18045a486;
L_18045a408:;
  { u32 a_ = (u32)rdx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (!zf) goto L_18045a3b0;
  rdx = (u32)((u32)rsi);
L_18045a410:;
  rax = (u32)((rdx - 0x1));
  rax = M64((rbp + rax * 8 + 0x10));
  { u8 a_ = M8((rax + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045a468;
  { u8 a_ = M8((rax + 0xe36)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18045a468;
  rcx = M64((rax + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18045a468;
  if (!zf) goto L_18045a468;
  xmm0 = _mm_load_ss(MF((rcx + 0x8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x8))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18045a468;
  if (!zf) goto L_18045a468;
  xmm1 = _mm_load_ss(MF((rdi + 0x4)));
  xmm2 = _mm_load_ss(MF((rcx + 0x4)));
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045a468;
  xmm1 = _mm_sub_ss(xmm1, xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18045a48b;
L_18045a468:;
  { u32 a_ = (u32)rdx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (!zf) goto L_18045a410;
L_18045a470:;
  rax = (u32)((rsi - 0x1));
  rbx = M64((rbp + rax * 8 + 0x10));
  { u8 a_ = M8((rbx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045a490;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (!zf) goto L_18045a470;
L_18045a486:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  goto L_18045a4ef;
L_18045a48b:;
  rax = (u32)((rdx - 0x1));
  goto L_18045a4ef;
L_18045a490:;
  rcx = M64((rbx + 0xa8));
  rdx = rdi;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xc0)) = (u32)((u32)0x3dcccccdu);
  rcx = (u32)(M8((rbp + 0x9)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045a4c4;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_18045a4e6;
L_18045a4c4:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045a4ce;
  rax = (u32)((u8)rcx);
  goto L_18045a4e6;
L_18045a4ce:;
  rax = (u32)((rcx - 0x2));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18045a4e4;
  rax = (u32)((u32)rax ^ (u32)rax);
  rdx = (u32)((u32)0x3u);
  { u8 a_ = (u8)rcx, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)(zf ? (u32)rdx : (u32)rax);
  goto L_18045a4e6;
L_18045a4e4:;
  rax = (rax & ~0xffull) | (u8)((u8)0x2u);
L_18045a4e6:;
  M8((rbx + 0xe7a)) = (u8)((u8)rax);
  rax = (u32)((rsi - 0x1));
L_18045a4ef:;
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18045a320)

// FUNCTION: MAIN 0x18045a7e0
extern "C" __declspec(safebuffers) void FUN_18045a7e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x50);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x10bu);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045a866;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x30);
  rcx = rdi;
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_18045a590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18045a866:;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0x78);
  r9 = (u32)((u32)0x20000u);
  M64((rsp + 0x28)) = (u64)(rax);
  rdx = (rsp + 0x50);
  rax = (rsp + 0x80);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsp + 0x30);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045a94b;
  rax = M64((rbx + 0xa8));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  xmm3 = _mm_load_ss(MF((rsp + 0x54)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045a94b;
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045a94b;
  rbx = (u32)(M32((rsp + 0x78)));
  rbx = (u32)((u32)rbx & (u32)0x1fu);
  { u32 a_ = (u32)rbx, b_ = (u32)0x17u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18045a94b;
  rax = (u32)((u32)0xd6621au);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)rbx) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18045a94b;
  rdx = (u32)((u32)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18045ab60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbx, b_ = (u32)0x16u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18045a91d;
  rax = (u32)((u32)0x502000u);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)rbx) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18045a91d;
  rcx = (rcx & ~0xffull) | (u8)((u8)0xdu);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18045a91d:;
  { u32 a_ = (u32)rbx, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18045a934;
  { u32 a_ = (u32)rbx, b_ = (u32)0x17u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18045a934;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18045a934:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0xeu);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18045a94b:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18045a7e0)

// FUNCTION: MAIN 0x18045a960
extern "C" __declspec(safebuffers) void FUN_18045a960_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x50);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x10bu);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045a9f1;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x30);
  rcx = rdi;
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_18045a590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18045a9f1:;
  rax = (rsp + 0x78);
  r9 = (u32)((u32)0x20000u);
  M64((rsp + 0x28)) = (u64)(rax);
  rdx = (rsp + 0x50);
  rax = (rsp + 0x80);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsp + 0x30);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045aa94;
  rax = M64((rbx + 0xa8));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  xmm3 = _mm_load_ss(MF((rsp + 0x54)));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045aa94;
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045aa94;
  rax = (u32)(M32((rsp + 0x78)));
  rax = (u32)((u32)rax & (u32)0x1fu);
  { u32 a_ = (u32)rax, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045aa77;
  rcx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18045aa77:;
  { u32 a_ = (u32)rax, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045aa94;
  rcx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18045aa94:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18045a960)

// FUNCTION: MAIN 0x18045acd0
extern "C" __declspec(safebuffers) void FUN_18045acd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[336];
  u64 rsp = (u64)frame + 88;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  r8 = M64((u64)ext::DAT_180b65ba8);
  r11 = (u32)((u32)rdx);
  rbx = (u32)((u32)rcx);
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045ad71;
  M64((rsp + 0x10)) = (u64)(rdi);
  rdi = (u32)((u32)0xffffu);
L_18045acf1:;
  rax = (u32)(M8((r8 + 0x60)));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045ad64;
  rax = (u32)(M16((r8 + 0x2a)));
  r10 = (u32)(M16((r8 + 0x2c)));
  r9 = M64((r8 + 0x8));
  r10 = (u32)((u32)r10 * (u32)rax);
  rax = (u32)(M16((r8 + 0x28)));
  r10 = (u32)((u32)r10 * (u32)rax);
  { u32 a_ = (u32)r10, b_ = (u32)r10; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045ad64;
L_18045ad20:;
  rax = (u32)(M16((r9)));
  { u16 a_ = (u16)rax, b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18045ad5a;
  rcx = (u32)((u16)rax);
  rdx = (u32)((u32)r11);
  rax = M64((r8 + 0x8));
  rdx = (u32)(~(u32)rdx);
  rax = (rax + rcx * 4);
  rcx = (u32)(M16((rax)));
L_18045ad40:;
  rcx = (u32)((u16)rcx);
  rax = rax + (u64)0x2ull;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + M64((r8 + 0x20));
  M32((rcx + 0x8)) = (u32)(M32((rcx + 0x8)) & (u32)rdx);
  rcx = (u32)(M16((rax)));
  { u16 a_ = (u16)rcx, b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045ad40;
L_18045ad5a:;
  r9 = r9 + (u64)0x2ull;
  { u32 a_ = (u32)r10, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r10 = (u32)(r_); }
  if (!zf) goto L_18045ad20;
L_18045ad64:;
  r8 = M64((r8));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045acf1;
  rdi = M64((rsp + 0x10));
L_18045ad71:;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18045acd0)

// FUNCTION: MAIN 0x18045ad80
extern "C" __declspec(safebuffers) void FUN_18045ad80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[336];
  u64 rsp = (u64)frame + 88;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x8ull;
  r8 = M64((u64)ext::DAT_180b65ba8);
  r10 = (u32)((u32)rdx);
  r11 = (u32)((u32)rcx);
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045ae21;
  M64((rsp)) = (u64)(rbx);
  rbx = (u32)((u32)0xffffu);
L_18045ada3:;
  rax = (u32)(M8((r8 + 0x60)));
  { u32 a_ = (u32)rax, b_ = (u32)r11; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045ae15;
  rax = (u32)(M16((r8 + 0x2a)));
  r9 = (u32)(M16((r8 + 0x2c)));
  rdx = M64((r8 + 0x8));
  r9 = (u32)((u32)r9 * (u32)rax);
  rax = (u32)(M16((r8 + 0x28)));
  r9 = (u32)((u32)r9 * (u32)rax);
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045ae15;
L_18045add0:;
  rax = (u32)(M16((rdx)));
  { u16 a_ = (u16)rax, b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18045ae0b;
  rcx = (u32)((u16)rax);
  rax = M64((r8 + 0x8));
  rax = (rax + rcx * 4);
  rcx = (u32)(M16((rax)));
L_18045adf0:;
  rcx = (u32)((u16)rcx);
  rax = rax + (u64)0x2ull;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + M64((r8 + 0x20));
  M32((rcx + 0x8)) = (u32)(M32((rcx + 0x8)) | (u32)r10);
  rcx = (u32)(M16((rax)));
  { u16 a_ = (u16)rcx, b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045adf0;
L_18045ae0b:;
  rdx = rdx + (u64)0x2ull;
  { u32 a_ = (u32)r9, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r9 = (u32)(r_); }
  if (!zf) goto L_18045add0;
L_18045ae15:;
  r8 = M64((r8));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045ada3;
  rbx = M64((rsp));
L_18045ae21:;
  rsp = rsp + (u64)0x8ull;
  LIFT_RET
}
LIFT_STUB(FUN_18045ad80)

// FUNCTION: MAIN 0x18045b140
extern "C" __declspec(safebuffers) void FUN_18045b140_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[336];
  u64 rsp = (u64)frame + 88;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x8ull;
  rax = (u32)(M16((rcx + 0x2a)));
  r11 = (u32)((u32)rdx);
  r10 = (u32)(M16((rcx + 0x2c)));
  r8 = rcx;
  r9 = M64((rcx + 0x8));
  r10 = (u32)((u32)r10 * (u32)rax);
  rax = (u32)(M16((rcx + 0x28)));
  r10 = (u32)((u32)r10 * (u32)rax);
  { u32 a_ = (u32)r10, b_ = (u32)r10; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045b1b8;
  M64((rsp)) = (u64)(rbx);
  rbx = (u32)((u32)0xffffu);
L_18045b171:;
  rax = (u32)(M16((r9)));
  { u16 a_ = (u16)rax, b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18045b1aa;
  rcx = (u32)((u16)rax);
  rdx = (u32)((u32)r11);
  rax = M64((r8 + 0x8));
  rdx = (u32)(~(u32)rdx);
  rax = (rax + rcx * 4);
  rcx = (u32)(M16((rax)));
L_18045b190:;
  rcx = (u32)((u16)rcx);
  rax = rax + (u64)0x2ull;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + M64((r8 + 0x20));
  M32((rcx + 0xc)) = (u32)(M32((rcx + 0xc)) & (u32)rdx);
  rcx = (u32)(M16((rax)));
  { u16 a_ = (u16)rcx, b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045b190;
L_18045b1aa:;
  r9 = r9 + (u64)0x2ull;
  { u32 a_ = (u32)r10, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r10 = (u32)(r_); }
  if (!zf) goto L_18045b171;
  rbx = M64((rsp));
L_18045b1b8:;
  rsp = rsp + (u64)0x8ull;
  LIFT_RET
}
LIFT_STUB(FUN_18045b140)

// FUNCTION: MAIN 0x18045b240
extern "C" __declspec(safebuffers) void FUN_18045b240_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M16((rcx + 0x2a)));
  r10 = (u32)((u32)rdx);
  r9 = (u32)(M16((rcx + 0x2c)));
  r10 = (u32)((u32)r10 & (u32)0x18u);
  r9 = (u32)((u32)r9 * (u32)rax);
  r8 = rcx;
  rax = (u32)(M16((rcx + 0x28)));
  { u32 a_ = (u32)rdx; u8 c_ = 10; u32 r_ = (u32)(a_ << c_); rdx = (u32)(r_); }
  r10 = (u32)((u32)r10 | (u32)rdx);
  rdx = M64((rcx + 0x8));
  { u32 a_ = (u32)r10; u8 c_ = 19; u32 r_ = (u32)(a_ << c_); r10 = (u32)(r_); }
  r9 = (u32)((u32)r9 * (u32)rax);
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045b2cd;
  r11 = (u32)((u32)0xffffu);
L_18045b280:;
  rax = (u32)(M16((rdx)));
  { u16 a_ = (u16)rax, b_ = (u16)r11; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18045b2c3;
  rcx = (u32)((u16)rax);
  rax = M64((r8 + 0x8));
  rax = (rax + rcx * 4);
  rcx = (u32)(M16((rax)));
L_18045b2a0:;
  rcx = (u32)((u16)rcx);
  rax = rax + (u64)0x2ull;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + M64((r8 + 0x20));
  M32((rcx + 0xc)) = (u32)(M32((rcx + 0xc)) & (u32)0x1f3fffffu);
  M32((rcx + 0xc)) = (u32)(M32((rcx + 0xc)) | (u32)r10);
  rcx = (u32)(M16((rax)));
  { u16 a_ = (u16)rcx, b_ = (u16)r11; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045b2a0;
L_18045b2c3:;
  rdx = rdx + (u64)0x2ull;
  { u32 a_ = (u32)r9, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r9 = (u32)(r_); }
  if (!zf) goto L_18045b280;
L_18045b2cd:;
  LIFT_RET
}
LIFT_STUB(FUN_18045b240)

// FUNCTION: MAIN 0x18045b2d0
extern "C" __declspec(safebuffers) void FUN_18045b2d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[336];
  u64 rsp = (u64)frame + 88;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x8ull;
  rax = (u32)(M16((rcx + 0x2a)));
  r11 = (u32)((u32)rdx);
  r9 = (u32)(M16((rcx + 0x2c)));
  r8 = rcx;
  r10 = M64((rcx + 0x8));
  r9 = (u32)((u32)r9 * (u32)rax);
  rax = (u32)(M16((rcx + 0x28)));
  r9 = (u32)((u32)r9 * (u32)rax);
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045b350;
  M64((rsp)) = (u64)(rbx);
  rbx = (u32)((u32)0xffffu);
L_18045b301:;
  rax = (u32)(M16((r10)));
  { u16 a_ = (u16)rax, b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18045b342;
  rcx = (u32)((u16)rax);
  rdx = (u32)((u32)r11);
  rax = M64((r8 + 0x8));
  rdx = (u32)((u32)rdx & (u32)0xe0c00000u);
  rax = (rax + rcx * 4);
  rcx = (u32)(M16((rax)));
L_18045b321:;
  rcx = (u32)((u16)rcx);
  rax = rax + (u64)0x2ull;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + M64((r8 + 0x20));
  M32((rcx + 0xc)) = (u32)(M32((rcx + 0xc)) & (u32)0x1f3fffffu);
  M32((rcx + 0xc)) = (u32)(M32((rcx + 0xc)) | (u32)rdx);
  rcx = (u32)(M16((rax)));
  { u16 a_ = (u16)rcx, b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045b321;
L_18045b342:;
  r10 = r10 + (u64)0x2ull;
  { u32 a_ = (u32)r9, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r9 = (u32)(r_); }
  if (!zf) goto L_18045b301;
  rbx = M64((rsp));
L_18045b350:;
  rsp = rsp + (u64)0x8ull;
  LIFT_RET
}
LIFT_STUB(FUN_18045b2d0)

// FUNCTION: MAIN 0x18045b360
extern "C" __declspec(safebuffers) void FUN_18045b360_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[336];
  u64 rsp = (u64)frame + 88;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x8ull;
  rax = (u32)(M16((rcx + 0x2a)));
  r11 = (u32)((u32)rdx);
  r10 = (u32)(M16((rcx + 0x2c)));
  r8 = rcx;
  r9 = M64((rcx + 0x8));
  r10 = (u32)((u32)r10 * (u32)rax);
  rax = (u32)(M16((rcx + 0x28)));
  r10 = (u32)((u32)r10 * (u32)rax);
  { u32 a_ = (u32)r10, b_ = (u32)r10; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045b3d8;
  M64((rsp)) = (u64)(rbx);
  rbx = (u32)((u32)0xffffu);
L_18045b391:;
  rax = (u32)(M16((r9)));
  { u16 a_ = (u16)rax, b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18045b3ca;
  rcx = (u32)((u16)rax);
  rdx = (u32)((u32)r11);
  rax = M64((r8 + 0x8));
  rdx = (u32)(~(u32)rdx);
  rax = (rax + rcx * 4);
  rcx = (u32)(M16((rax)));
L_18045b3b0:;
  rcx = (u32)((u16)rcx);
  rax = rax + (u64)0x2ull;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + M64((r8 + 0x20));
  M32((rcx + 0x8)) = (u32)(M32((rcx + 0x8)) & (u32)rdx);
  rcx = (u32)(M16((rax)));
  { u16 a_ = (u16)rcx, b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045b3b0;
L_18045b3ca:;
  r9 = r9 + (u64)0x2ull;
  { u32 a_ = (u32)r10, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r10 = (u32)(r_); }
  if (!zf) goto L_18045b391;
  rbx = M64((rsp));
L_18045b3d8:;
  rsp = rsp + (u64)0x8ull;
  LIFT_RET
}
LIFT_STUB(FUN_18045b360)

// FUNCTION: MAIN 0x18045b3e0
extern "C" __declspec(safebuffers) void FUN_18045b3e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M16((rcx + 0x2a)));
  r8 = rcx;
  r10 = (u32)(M16((rcx + 0x2c)));
  r9 = M64((rcx + 0x8));
  r10 = (u32)((u32)r10 * (u32)rax);
  rax = (u32)(M16((rcx + 0x28)));
  r10 = (u32)((u32)r10 * (u32)rax);
  { u32 a_ = (u32)r10, b_ = (u32)r10; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045b455;
  r11 = (u32)((u32)0xffffu);
L_18045b410:;
  rax = (u32)(M16((r9)));
  { u16 a_ = (u16)rax, b_ = (u16)r11; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18045b44b;
  rcx = (u32)((u16)rax);
  rax = M64((r8 + 0x8));
  rax = (rax + rcx * 4);
  rcx = (u32)(M16((rax)));
L_18045b430:;
  rcx = (u32)((u16)rcx);
  rax = rax + (u64)0x2ull;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + M64((r8 + 0x20));
  M32((rcx + 0x8)) = (u32)(M32((rcx + 0x8)) | (u32)rdx);
  rcx = (u32)(M16((rax)));
  { u16 a_ = (u16)rcx, b_ = (u16)r11; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045b430;
L_18045b44b:;
  r9 = r9 + (u64)0x2ull;
  { u32 a_ = (u32)r10, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r10 = (u32)(r_); }
  if (!zf) goto L_18045b410;
L_18045b455:;
  LIFT_RET
}
LIFT_STUB(FUN_18045b3e0)

// FUNCTION: MAIN 0x18045b460
extern "C" __declspec(safebuffers) void FUN_18045b460_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0xa8ull;
  rsi = M64((rcx + 0x78));
  rbx = rcx;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045b628;
  M64((r11 + 0x10)) = (u64)(rdi);
  rdi = M64((rcx + 0x80));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045b620;
  rax = (u32)(M32((rcx + 0x64)));
  { u8 a_ = (u8)rax, b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045b620;
  M64((r11 + 0x8)) = (u64)(rbp);
  rax = (u32)((u32)rax | (u32)0x40u);
  rbp = M64((rcx + 0x18));
  M64((r11 + 0x18)) = (u64)(r14);
  r14 = M64((rcx + 0x70));
  M64((r11 - 0x18)) = (u64)(r15);
  r15 = (u32)(M16((rcx + 0x2e)));
  _mm_storeu_ps(MF((r11 - 0x28)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806b35b8));
  _mm_storeu_ps(MF((r11 - 0x38)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806b35c0));
  _mm_storeu_ps(MF((r11 - 0x48)), xmm8);
  xmm8 = xmm6;
  _mm_storeu_ps(MF((r11 - 0x58)), xmm9);
  xmm9 = xmm7;
  _mm_storeu_ps(MF((r11 - 0x68)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M32((rcx + 0x64)) = (u32)((u32)rax);
L_18045b500:;
  rax = (u32)((s32)(s16)M16((rsi + 0x4)));
  rcx = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rsi + 0x2)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rsi)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rdi + 0x2)));
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s8)M8((rdi + 0x1)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s8)M8((rdi)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x58));
  r8 = (rsp + 0x30);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x58));
  r8 = (rsp + 0x40);
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp)));
  rsi = (rsi + 0x6);
  xmm2 = _mm_load_ss(MF((rbp + 0x8)));
  rdi = (rdi + 0x3);
  xmm0 = xmm1;
  rbp = rbp + (u64)0x10ull;
  xmm0 = _mm_min_ss(xmm0, xmm6);
  r14 = r14 + (u64)0x10ull;
  xmm1 = _mm_max_ss(xmm1, xmm7);
  xmm6 = xmm0;
  xmm0 = xmm2;
  xmm0 = _mm_min_ss(xmm0, xmm8);
  xmm7 = xmm1;
  xmm2 = _mm_max_ss(xmm2, xmm9);
  xmm8 = xmm0;
  xmm9 = xmm2;
  { u32 a_ = (u32)r15, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r15 = (u32)(r_); }
  if (!zf) goto L_18045b500;
  xmm10 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x80)));
  r15 = M64((rsp + 0xa0));
  r14 = M64((rsp + 0xd0));
  rbp = M64((rsp + 0xc0));
  _mm_store_ss(MF((rbx + 0x30)), xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
  _mm_store_ss(MF((rbx + 0x34)), xmm1);
  _mm_store_ss(MF((rbx + 0x40)), xmm0);
  _mm_store_ss(MF((rbx + 0x44)), xmm2);
L_18045b620:;
  rdi = M64((rsp + 0xc8));
L_18045b628:;
  rsp = rsp + (u64)0xa8ull;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18045b460)

// FUNCTION: MAIN 0x18045b640
extern "C" __declspec(safebuffers) void FUN_18045b640_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[1104];
  u64 rsp = (u64)frame + 856;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rbp = (rsp - 0x1d8);
  rsp = rsp - (u64)0x2d8ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x128)) = (u64)(rax);
  rdi = M64((u64)ext::DAT_180b65ba8);
  r12 = (u32)((u32)r9);
  rax = M64((rbp + 0x230));
  rsi = r8;
  r13 = M64((rbp + 0x238));
  rbx = rdx;
  M32((rsp + 0x68)) = (u32)((u32)r9);
  M64((rbp - 0x30)) = (u64)(r8);
  M64((rbp - 0x50)) = (u64)(rcx);
  M64((rbp - 0x28)) = (u64)(rax);
  M64((rbp - 0x20)) = (u64)(r13);
  M64((rsp + 0x70)) = (u64)(rdi);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045b6ad;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_18045c214;
L_18045b6ad:;
  M64((rsp + 0x328)) = (u64)(r14);
  rcx = (rbp - 0x40);
  M64((rsp + 0x2d0)) = (u64)(r15);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  _mm_storeu_ps(MF((rsp + 0x2c0)), xmm6);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  _mm_storeu_ps(MF((rsp + 0x2b0)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x2a0)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x290)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x280)), xmm10);
  _mm_storeu_ps(MF((rsp + 0x270)), xmm11);
  _mm_storeu_ps(MF((rsp + 0x260)), xmm12);
  _mm_storeu_ps(MF((rsp + 0x250)), xmm13);
  _mm_storeu_ps(MF((rsp + 0x240)), xmm14);
  _mm_storeu_ps(MF((rsp + 0x230)), xmm15);
  M32((rsp + 0x60)) = (u32)((u32)r14);
  M32((rsp + 0x64)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rsi;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b65b40;
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rbp - 0x40);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b50;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  rdx = rbx;
  M32((u64)ext::DAT_180b65b60) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rsi;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045b7e4;
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  _mm_store_ss(MF((rsp + 0x50)), xmm1);
L_18045b7e4:;
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045b801;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  _mm_store_ss(MF((rsp + 0x54)), xmm1);
L_18045b801:;
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045b81e;
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  _mm_store_ss(MF((rsp + 0x58)), xmm1);
L_18045b81e:;
  xmm15 = _mm_xor_ps(xmm15, xmm15);
L_18045b822:;
  rax = (u32)(M32((rdi + 0x64)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045c14a;
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045c14a;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045b969;
  rdx = M64((rdi + 0x58));
  rcx = (rbp + 0xe0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0xe0);
  rdx = (rbp + 0x20);
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0xe0);
  rdx = (rbp + 0x30);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0xe0);
  rdx = (rbp + 0x40);
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rbp + 0x50);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b50;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b65b30;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b65b40;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045b92f;
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  _mm_store_ss(MF((rsp + 0x50)), xmm1);
L_18045b92f:;
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045b94c;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  _mm_store_ss(MF((rsp + 0x54)), xmm1);
L_18045b94c:;
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045b969;
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  _mm_store_ss(MF((rsp + 0x58)), xmm1);
L_18045b969:;
  xmm3 = _mm_load_ss(MF((rdi + 0x40)));
  rcx = (rbp);
  xmm2 = _mm_load_ss(MF((rdi + 0x38)));
  xmm1 = _mm_load_ss(MF((rdi + 0x30)));
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rdi + 0x44)));
  rcx = (rbp - 0x10);
  xmm2 = _mm_load_ss(MF((rdi + 0x3c)));
  xmm1 = _mm_load_ss(MF((rdi + 0x34)));
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u64)ext::DAT_180b65b20;
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rbp - 0x10);
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180462480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045ba54;
  { u8 a_ = M8((rdi + 0x64)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045c14a;
  r8 = M64((rdi + 0x58));
  rdx = (rbp + 0x60);
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0x58));
  rdx = (rbp + 0x70);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0x58));
  rdx = (rbp + 0x80);
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x90);
  goto L_18045c0ab;
L_18045ba54:;
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsp + 0x40)));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rdi + 0x48))));
  xmm3 = _mm_load_ss(MF((rsp + 0x44)));
  xmm4 = _mm_load_ss(MF((rsp + 0x48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm15), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbp - 0x60)), xmm2);
  xmm0 = xmm2;
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((rdi + 0x4c))));
  _mm_store_ss(MF((rbp - 0x5c)), xmm3);
  xmm1 = xmm3;
  xmm4 = _mm_sub_ss(xmm4, _mm_load_ss(MF((rdi + 0x50))));
  _mm_store_ss(MF((rbp - 0x58)), xmm4);
  xmm11 = _mm_load_ss(MF((rdi + 0x54)));
  xmm0 = _mm_div_ss(xmm0, xmm11);
  xmm1 = _mm_div_ss(xmm1, xmm11);
  rdx = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = xmm4;
  xmm0 = _mm_div_ss(xmm0, xmm11);
  rcx = (u32)((u32)_mm_cvttss_si32(xmm1));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  if ((cf | zf)) goto L_18045bac1;
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx - 1);
L_18045bac1:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm15), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045baca;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - 1);
L_18045baca:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm15), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045bad3;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
L_18045bad3:;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  rsi = (rsi & ~0xffffull) | (u16)(!sf ? (u16)rdx : (u16)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  M32((rbp - 0x74)) = (u32)((u32)rsi);
  rdx = (rdx & ~0xffffull) | (u16)(!sf ? (u16)rcx : (u16)rdx);
  rcx = (u32)(M16((rdi + 0x28)));
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M32((rbp - 0x78)) = (u32)((u32)rdx);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  rbx = (rbx & ~0xffffull) | (u16)(!sf ? (u16)rax : (u16)rbx);
  rax = (u32)((s32)(s16)(u16)rsi);
  M32((rbp - 0x68)) = (u32)((u32)rbx);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18045c022;
  { u16 a_ = (u16)rsi, b_ = (u16)rsi; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_18045c022;
  rax = (u32)(M16((rdi + 0x2a)));
  rcx = (u32)((s32)(s16)(u16)rdx);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18045c022;
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_18045c022;
  rax = (u32)(M16((rdi + 0x2c)));
  rcx = (u32)((s32)(s16)(u16)rbx);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18045c022;
  { u16 a_ = (u16)rbx, b_ = (u16)rbx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_18045c022;
  xmm2 = _mm_load_ss(MF((rsp + 0x50)));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rdi + 0x48))));
  xmm3 = _mm_load_ss(MF((rsp + 0x54)));
  xmm4 = _mm_load_ss(MF((rsp + 0x58)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm15), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = xmm2;
  _mm_store_ss(MF((rbp - 0x60)), xmm2);
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((rdi + 0x4c))));
  xmm0 = _mm_div_ss(xmm0, xmm11);
  _mm_store_ss(MF((rbp - 0x5c)), xmm3);
  xmm1 = xmm3;
  xmm4 = _mm_sub_ss(xmm4, _mm_load_ss(MF((rdi + 0x50))));
  r13 = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = xmm4;
  _mm_store_ss(MF((rbp - 0x58)), xmm4);
  xmm0 = _mm_div_ss(xmm0, xmm11);
  M32((rbp - 0x7c)) = (u32)((u32)r13);
  xmm1 = _mm_div_ss(xmm1, xmm11);
  r10 = (u32)((u32)_mm_cvttss_si32(xmm0));
  r11 = (u32)((u32)_mm_cvttss_si32(xmm1));
  M32((rsp + 0x7c)) = (u32)((u32)r10);
  M32((rbp - 0x80)) = (u32)((u32)r11);
  if ((cf | zf)) goto L_18045bbb1;
  r13 = (r13 & ~0xffffull) | (u16)((u16)r13 - 1);
  M32((rbp - 0x7c)) = (u32)((u32)r13);
L_18045bbb1:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm15), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045bbbf;
  r11 = (r11 & ~0xffffull) | (u16)((u16)r11 - 1);
  M32((rbp - 0x80)) = (u32)((u32)r11);
L_18045bbbf:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm15), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045bbce;
  r10 = (r10 & ~0xffffull) | (u16)((u16)r10 - 1);
  M32((rsp + 0x7c)) = (u32)((u32)r10);
L_18045bbce:;
  r8 = (u32)(M16((rdi + 0x28)));
  rax = (u32)((s32)(s16)(u16)r13);
  rcx = (u32)((r8 - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18045bbe7;
  r13 = (u32)((r8 - 0x1));
  M32((rbp - 0x7c)) = (u32)((u32)r13);
L_18045bbe7:;
  rdx = (u32)(M16((rdi + 0x2a)));
  rax = (u32)((s32)(s16)(u16)r11);
  rcx = (u32)((rdx - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18045bbfe;
  r11 = (u32)((rdx - 0x1));
  M32((rbp - 0x80)) = (u32)((u32)r11);
L_18045bbfe:;
  r9 = (u32)(M16((rdi + 0x2c)));
  rax = (u32)((s32)(s16)(u16)r10);
  rcx = (u32)((r9 - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18045bc18;
  r10 = (u32)((r9 - 0x1));
  M32((rsp + 0x7c)) = (u32)((u32)r10);
L_18045bc18:;
  rax = (u32)((s32)(s16)(u16)r13);
  { u32 a_ = (u32)rax, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18045c022;
  { u16 a_ = (u16)r13, b_ = (u16)r13; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_18045c022;
  rax = (u32)((s32)(s16)(u16)r11);
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18045c022;
  { u16 a_ = (u16)r11, b_ = (u16)r11; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_18045c022;
  rax = (u32)((s32)(s16)(u16)r10);
  { u32 a_ = (u32)rax, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18045c022;
  rdx = (u32)(M16((rbp - 0x78)));
  rcx = (u32)((u16)rbx);
  M16((rsp + 0x32)) = (u16)((u16)rdx);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  { u16 a_ = (u16)r10, b_ = (u16)r10; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_18045c022;
L_18045bc70:;
  r13 = (u32)((s32)(s16)(u16)rsi);
  M32((rbp - 0x6c)) = (u32)((u32)r13);
  rax = (u32)((r13 + 0x1));
  xmm13 = IP(_mm_cvtsi32_si128((int)(u32)r13));
  xmm12 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm12 = _mm_cvtepi32_ps(PI(xmm12));
  xmm13 = _mm_cvtepi32_ps(PI(xmm13));
  xmm12 = _mm_mul_ss(xmm12, xmm11);
  xmm13 = _mm_mul_ss(xmm13, xmm11);
L_18045bca0:;
  rsi = (u32)((s32)(s16)(u16)rdx);
  M32((rbp - 0x70)) = (u32)((u32)rsi);
  rax = (u32)((rsi + 0x1));
  xmm10 = IP(_mm_cvtsi32_si128((int)(u32)rsi));
  xmm9 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm9 = _mm_cvtepi32_ps(PI(xmm9));
  xmm10 = _mm_cvtepi32_ps(PI(xmm10));
  xmm9 = _mm_mul_ss(xmm9, xmm11);
  xmm10 = _mm_mul_ss(xmm10, xmm11);
L_18045bcd0:;
  rbx = (u32)((s32)(s16)(u16)rcx);
  xmm2 = xmm10;
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rdi + 0x4c))));
  xmm1 = xmm13;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x48))));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  rax = (u32)((rbx + 0x1));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  rcx = (rbp - 0x40);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm8 = xmm12;
  xmm8 = _mm_add_ss(xmm8, _mm_load_ss(MF((rdi + 0x48))));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm3 = _mm_mul_ss(xmm3, xmm11);
  xmm7 = xmm9;
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rdi + 0x4c))));
  xmm6 = _mm_mul_ss(xmm6, xmm11);
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((rdi + 0x50))));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rdi + 0x50))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm7;
  rcx = (rbp + 0x10);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u64)ext::DAT_180b65b20;
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rbp + 0x10);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180462480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045bfbb;
  rax = (u32)(M16((rdi + 0x2c)));
  rcx = (u32)(M16((rdi + 0x2a)));
  rdx = M64((rdi + 0x8));
  rcx = (u32)((u32)rcx * (u32)r13);
  rcx = (u32)((u32)rcx + (u32)rsi);
  rcx = (u32)((u32)rcx * (u32)rax);
  rcx = (u32)((u32)rcx + (u32)rbx);
  rax = (s64)(s32)(u32)rcx;
  rcx = (u32)(M16((rdx + rax * 2)));
  rax = (u32)((u32)0xffffu);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18045bfbb;
  rax = (u32)((u16)rcx);
  rsi = (rdx + rax * 4);
  rax = (u32)((u32)0xffffu);
L_18045bdb0:;
  rbx = (u32)(M16((rsi)));
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + M64((rdi + 0x20));
  { u32 a_ = M32((rbx + 0x8)), b_ = (u32)r12; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045bfa7;
  rax = (u32)(M16((rbx + 0x4)));
  r15 = (rbp + 0xe0);
  rdx = (u32)(M16((rbx + 0x6)));
  r14 = (u32)((u32)0x3u);
  rdi = M64((rdi + 0x18));
  r12 = (u32)(M16((rbx)));
  r13 = (u32)(M16((rbx + 0x2)));
  M16((rsp + 0x78)) = (u16)((u16)rax);
  M16((rbp + 0x124)) = (u16)((u16)rax);
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  M16((rbp + 0x120)) = (u16)((u16)r12);
  M16((rbp + 0x122)) = (u16)((u16)r13);
  { u64 a_ = rdx; u8 c_ = 6; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rdx = (u32)((u32)rdx & (u32)0x3u);
  rax = (s64)(s16)M16((rbp + rax * 2 + 0x120));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x2)));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (s64)(s16)M16((rbp + rdx * 2 + 0x120));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x2)));
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
L_18045be45:;
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = r15 + (u64)0x10ull;
  { u64 a_ = r14, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r14 = r_; }
  if (!zf) goto L_18045be45;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rsp + 0x44))))); cf = (u8)(c_ & 1); }
  rax = (s64)(s16)(u16)r12;
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rax = (s64)(s16)(u16)r13;
  rdx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rdi + rdx * 2 + 0x2)));
  _mm_store_ss(MF((rbp + 0xe4)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (s64)(s16)M16((rsp + 0x78));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  r8 = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rdi + r8 * 2 + 0x2)));
  _mm_store_ss(MF((rbp + 0xf4)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x104)), xmm0);
  if (cf) goto L_18045bf8e;
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18045bf8e;
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2)));
  r9 = (rbp + 0xe0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x4)));
  rcx = (u64)ext::DAT_180b65b20;
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + rdx * 2)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbp + 0xe0)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + rdx * 2 + 0x4)));
  rdx = (rbp + 0x100);
  _mm_store_ss(MF((rbp + 0xe8)), xmm1);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + r8 * 2)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbp + 0xf0)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + r8 * 2 + 0x4)));
  r8 = (rbp + 0xf0);
  _mm_store_ss(MF((rbp + 0xf8)), xmm1);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbp + 0x100)), xmm0);
  _mm_store_ss(MF((rbp + 0x108)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180462790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)(M32((rsp + 0x60)));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = M64((rsp + 0x70));
  rax = (u32)((u32)0xffffu);
  r12 = (u32)(M32((rsp + 0x68)));
  if (!zf) goto L_18045bfa2;
  r14 = (u32)((u32)r14 | M32((rbx + 0x8)));
  r15 = (u32)(M32((rbx + 0xc)));
  M32((rsp + 0x60)) = (u32)((u32)r14);
  M32((rsp + 0x64)) = (u32)((u32)r15);
  goto L_18045bfa7;
L_18045bf8e:;
  r12 = (u32)(M32((rsp + 0x68)));
  rax = (u32)((u32)0xffffu);
  r14 = (u32)(M32((rsp + 0x60)));
  rdi = M64((rsp + 0x70));
L_18045bfa2:;
  r15 = (u32)(M32((rsp + 0x64)));
L_18045bfa7:;
  rsi = rsi + (u64)0x2ull;
  { u16 a_ = M16((rsi)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045bdb0;
  rsi = (u32)(M32((rbp - 0x70)));
  r13 = (u32)(M32((rbp - 0x6c)));
L_18045bfbb:;
  rcx = (u32)(M16((rsp + 0x30)));
  r10 = (u32)(M32((rsp + 0x7c)));
  rax = (u32)((u16)rcx);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + 1);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  { u16 a_ = (u16)rax, b_ = (u16)r10; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18045bcd0;
  rdx = (u32)(M16((rsp + 0x32)));
  rbx = (u32)(M32((rbp - 0x68)));
  rax = (u32)((u16)rdx);
  r11 = (u32)(M32((rbp - 0x80)));
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx + 1);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rcx = (u32)((u16)rbx);
  M16((rsp + 0x32)) = (u16)((u16)rdx);
  { u16 a_ = (u16)rax, b_ = (u16)r11; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18045bca0;
  rsi = (u32)(M32((rbp - 0x74)));
  rax = (u32)((u16)rsi);
  rdx = (u32)(M16((rbp - 0x78)));
  rsi = (rsi & ~0xffffull) | (u16)((u16)rsi + 1);
  M16((rsp + 0x32)) = (u16)((u16)rdx);
  M32((rbp - 0x74)) = (u32)((u32)rsi);
  { u16 a_ = (u16)rax, b_ = M16((rbp - 0x7c)); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18045bc70;
L_18045c022:;
  { u8 a_ = M8((rdi + 0x64)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045c14a;
  r8 = M64((rdi + 0x58));
  rdx = (rbp + 0xa0);
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0x58));
  rdx = (rbp + 0xb0);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0x58));
  rdx = (rbp + 0xc0);
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0xd0);
L_18045c0ab:;
  r8 = (u64)ext::DAT_180b65b30;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b50;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b65b30;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b65b40;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045c110;
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  _mm_store_ss(MF((rsp + 0x50)), xmm1);
L_18045c110:;
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045c12d;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  _mm_store_ss(MF((rsp + 0x54)), xmm1);
L_18045c12d:;
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045c14a;
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  _mm_store_ss(MF((rsp + 0x58)), xmm1);
L_18045c14a:;
  rdi = M64((rdi));
  M64((rsp + 0x70)) = (u64)(rdi);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045b822;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65b60));
  xmm15 = _mm_loadu_ps(MF((rsp + 0x230)));
  xmm13 = _mm_loadu_ps(MF((rsp + 0x250)));
  xmm12 = _mm_loadu_ps(MF((rsp + 0x260)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x270)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x280)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x290)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x2a0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x2b0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x2c0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm14)); zf = c_ >= 2; pf = c_ == 3; }
  xmm14 = _mm_loadu_ps(MF((rsp + 0x240)));
  if (pf) goto L_18045c1d5;
  if (!zf) goto L_18045c1d5;
  rdx = M64((rbp - 0x30));
  rcx = M64((rbp - 0x50));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_18045c204;
L_18045c1d5:;
  rcx = M64((rbp - 0x50));
  rdx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x28));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045c1f2;
  M32((rax)) = (u32)((u32)r14);
L_18045c1f2:;
  r13 = M64((rbp - 0x20));
  { u64 a_ = r13, b_ = r13; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045c1ff;
  M32((r13)) = (u32)((u32)r15);
L_18045c1ff:;
  rax = (u32)((u32)0x1u);
L_18045c204:;
  r14 = M64((rsp + 0x328));
  r15 = M64((rsp + 0x2d0));
L_18045c214:;
  rcx = M64((rbp + 0x128));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x2d8ull;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18045b640)

// FUNCTION: MAIN 0x18045c240
extern "C" __declspec(safebuffers) void FUN_18045c240_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(r9);
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r13;
  rsp = rsp - (u64)0x58ull;
  rdi = r9;
  rbx = r8;
  r13 = rdx;
  rsi = rcx;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045c26b;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x58ull;
  r13 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18045c26b:;
  M64((rsp + 0x80)) = (u64)(rbp);
  rcx = (rsp + 0x40);
  rdx = rbx;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rdi;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b65b40;
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b50;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  M32((u64)ext::DAT_180b65b60) = (u32)((u32)0x3f800000u);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rdi;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x20)));
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045c331;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  _mm_store_ss(MF((rsp + 0x30)), xmm1);
L_18045c331:;
  xmm1 = _mm_load_ss(MF((rsp + 0x24)));
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045c34e;
  _mm_store_ss(MF((rsp + 0x24)), xmm0);
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
L_18045c34e:;
  xmm1 = _mm_load_ss(MF((rsp + 0x28)));
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045c36b;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x38)), xmm1);
L_18045c36b:;
  rax = (u32)(M32((rsi + 0x64)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045c480;
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045c480;
  M64((rsp + 0x88)) = (u64)(r12);
  rcx = rsi;
  M64((rsp + 0x90)) = (u64)(r14);
  M64((rsp + 0x50)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18045b460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rsi + 0x2a)));
  rcx = (u32)((u32)0xffffu);
  r12 = (u32)(M16((rsi + 0x2c)));
  r14 = M64((rsi + 0x8));
  r15 = (u32)(M32((rsp + 0xa0)));
  r12 = (u32)((u32)r12 * (u32)rax);
  rax = (u32)(M16((rsi + 0x28)));
  r12 = (u32)((u32)r12 * (u32)rax);
L_18045c3c1:;
  rax = (u32)(M16((r14)));
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18045c439;
  rcx = (u32)((u16)rax);
  rax = M64((rsi + 0x8));
  rdi = (rax + rcx * 4);
  rcx = (u32)((u32)0xffffu);
L_18045c3e0:;
  rbx = (u32)(M16((rdi)));
  rax = M64((rsi + 0x18));
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + M64((rsi + 0x20));
  { u32 a_ = M32((rbx + 0x8)), b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045c430;
  r9 = (u32)(M16((rbx)));
  rcx = (u64)ext::DAT_180b65b20;
  r8 = (u32)(M16((rbx + 0x2)));
  rdx = (u32)(M16((rbx + 0x4)));
  { u64 a_ = r9; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r9 = r_; }
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r8 = r_; }
  r9 = r9 + rax;
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  r8 = r8 + rax;
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180462790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0xffffu);
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045c430;
  rbp = (u32)((u32)rbp | M32((rbx + 0x8)));
L_18045c430:;
  rdi = rdi + (u64)0x2ull;
  { u16 a_ = M16((rdi)), b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045c3e0;
L_18045c439:;
  r14 = r14 + (u64)0x2ull;
  { u32 a_ = (u32)r12, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r12 = (u32)(r_); }
  if (!zf) goto L_18045c3c1;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65b60));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; pf = c_ == 3; }
  r15 = M64((rsp + 0x50));
  r14 = M64((rsp + 0x90));
  r12 = M64((rsp + 0x88));
  if (pf) goto L_18045c484;
  if (!zf) goto L_18045c484;
  rdx = M64((rsp + 0x98));
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18045c480:;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_18045c4a8;
L_18045c484:;
  rdx = (u64)ext::DAT_180b65b20;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0xa8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045c4a3;
  M32((rax)) = (u32)((u32)rbp);
L_18045c4a3:;
  rax = (u32)((u32)0x1u);
L_18045c4a8:;
  rbp = M64((rsp + 0x80));
  rsp = rsp + (u64)0x58ull;
  r13 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18045c240)

// FUNCTION: MAIN 0x18045c4c0
extern "C" __declspec(safebuffers) void FUN_18045c4c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[880];
  u64 rsp = (u64)frame + 632;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x100);
  rsp = rsp - (u64)0x200ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x48)) = (u64)(rax);
  r13 = M64((rbp + 0x158));
  r15 = r9;
  M64((rbp - 0x48)) = (u64)(r13);
  rbx = r8;
  M64((rsp + 0x70)) = (u64)(r9);
  rdi = rcx;
  M64((rbp - 0x50)) = (u64)(rdx);
  M64((rbp - 0x80)) = (u64)(rcx);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045c512;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_18045ce5a;
L_18045c512:;
  M64((rsp + 0x1e8)) = (u64)(r14);
  rcx = (rbp - 0x70);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  _mm_storeu_ps(MF((rsp + 0x150)), xmm14);
  rdx = rbx;
  M32((rsp + 0x34)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = r15;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b65b40;
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rbp - 0x70);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b50;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  rdx = rbx;
  M32((u64)ext::DAT_180b65b60) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = r15;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045c5ed;
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  _mm_store_ss(MF((rsp + 0x50)), xmm1);
L_18045c5ed:;
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045c60a;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  _mm_store_ss(MF((rsp + 0x54)), xmm1);
L_18045c60a:;
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045c627;
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  _mm_store_ss(MF((rsp + 0x58)), xmm1);
L_18045c627:;
  rax = (u32)(M32((rdi + 0x64)));
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045ce26;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045c75a;
  rdx = M64((rdi + 0x58));
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp);
  rdx = (rbp - 0x70);
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp);
  rdx = (rbp - 0x70);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp);
  rdx = (rbp - 0x70);
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rbp - 0x70);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b50;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b65b30;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b65b40;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045c720;
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  _mm_store_ss(MF((rsp + 0x50)), xmm1);
L_18045c720:;
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045c73d;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  _mm_store_ss(MF((rsp + 0x54)), xmm1);
L_18045c73d:;
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045c75a;
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  _mm_store_ss(MF((rsp + 0x58)), xmm1);
L_18045c75a:;
  xmm3 = _mm_load_ss(MF((rdi + 0x40)));
  rcx = (rbp - 0x20);
  xmm2 = _mm_load_ss(MF((rdi + 0x38)));
  xmm1 = _mm_load_ss(MF((rdi + 0x30)));
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rdi + 0x44)));
  rcx = (rbp - 0x30);
  xmm2 = _mm_load_ss(MF((rdi + 0x3c)));
  xmm1 = _mm_load_ss(MF((rdi + 0x34)));
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u64)ext::DAT_180b65b20;
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rbp - 0x30);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_180462480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045ce26;
  M64((rsp + 0x1f8)) = (u64)(rsi);
  rcx = (rbp - 0x40);
  M64((rsp + 0x1f0)) = (u64)(r12);
  _mm_storeu_ps(MF((rsp + 0x1d0)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x1c0)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x1b0)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x180)), xmm11);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm11 = _mm_load_ss(MF((rdi + 0x54)));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = _mm_load_ss(MF((rsp + 0x40)));
  xmm6 = _mm_load_ss(MF((rdi + 0x48)));
  xmm4 = _mm_load_ss(MF((rsp + 0x44)));
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  xmm5 = _mm_load_ss(MF((rsp + 0x48)));
  xmm7 = _mm_load_ss(MF((rdi + 0x4c)));
  xmm8 = _mm_load_ss(MF((rdi + 0x50)));
  xmm4 = _mm_sub_ss(xmm4, xmm7);
  xmm5 = _mm_sub_ss(xmm5, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = xmm2;
  xmm1 = xmm4;
  xmm0 = _mm_div_ss(xmm0, xmm11);
  xmm1 = _mm_div_ss(xmm1, xmm11);
  rdx = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = xmm5;
  xmm0 = _mm_div_ss(xmm0, xmm11);
  rcx = (u32)((u32)_mm_cvttss_si32(xmm1));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  if ((cf | zf)) goto L_18045c85d;
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx - 1);
L_18045c85d:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045c865;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - 1);
L_18045c865:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm5)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045c86d;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
L_18045c86d:;
  r9 = (u32)(M16((rdi + 0x28)));
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  rsi = (u32)((u32)r14);
  r12 = (u32)((u32)r14);
  rsi = (rsi & ~0xffffull) | (u16)(!sf ? (u16)rdx : (u16)rsi);
  rbx = (u32)((u32)r14);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  M32((rsp + 0x78)) = (u32)((u32)rsi);
  r12 = (r12 & ~0xffffull) | (u16)(!sf ? (u16)rcx : (u16)r12);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  M32((rbp - 0x54)) = (u32)((u32)r12);
  rbx = (rbx & ~0xffffull) | (u16)(!sf ? (u16)rax : (u16)rbx);
  rax = (u32)((s32)(s16)(u16)rsi);
  M32((rbp - 0x58)) = (u32)((u32)rbx);
  { u32 a_ = (u32)rax, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18045cdd7;
  { u16 a_ = (u16)rsi, b_ = (u16)rsi; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_18045cdd7;
  rdx = (u32)(M16((rdi + 0x2a)));
  rax = (u32)((s32)(s16)(u16)r12);
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18045cdd7;
  { u16 a_ = (u16)r12, b_ = (u16)r12; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_18045cdd7;
  r8 = (u32)(M16((rdi + 0x2c)));
  rax = (u32)((s32)(s16)(u16)rbx);
  { u32 a_ = (u32)rax, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18045cdd7;
  { u16 a_ = (u16)rbx, b_ = (u16)rbx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_18045cdd7;
  xmm2 = _mm_load_ss(MF((rsp + 0x50)));
  xmm4 = _mm_load_ss(MF((rsp + 0x54)));
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  xmm5 = _mm_load_ss(MF((rsp + 0x58)));
  xmm4 = _mm_sub_ss(xmm4, xmm7);
  xmm5 = _mm_sub_ss(xmm5, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = xmm2;
  _mm_store_ss(MF((rbp - 0x40)), xmm2);
  xmm0 = _mm_div_ss(xmm0, xmm11);
  xmm1 = xmm4;
  _mm_store_ss(MF((rbp - 0x3c)), xmm4);
  r15 = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = xmm5;
  _mm_store_ss(MF((rbp - 0x38)), xmm5);
  xmm0 = _mm_div_ss(xmm0, xmm11);
  M32((rsp + 0x6c)) = (u32)((u32)r15);
  xmm1 = _mm_div_ss(xmm1, xmm11);
  r10 = (u32)((u32)_mm_cvttss_si32(xmm0));
  r11 = (u32)((u32)_mm_cvttss_si32(xmm1));
  M32((rsp + 0x64)) = (u32)((u32)r10);
  M32((rsp + 0x68)) = (u32)((u32)r11);
  if ((cf | zf)) goto L_18045c957;
  r15 = (r15 & ~0xffffull) | (u16)((u16)r15 - 1);
  M32((rsp + 0x6c)) = (u32)((u32)r15);
L_18045c957:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045c965;
  r11 = (r11 & ~0xffffull) | (u16)((u16)r11 - 1);
  M32((rsp + 0x68)) = (u32)((u32)r11);
L_18045c965:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm5)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045c973;
  r10 = (r10 & ~0xffffull) | (u16)((u16)r10 - 1);
  M32((rsp + 0x64)) = (u32)((u32)r10);
L_18045c973:;
  rcx = (u32)((r9 - 0x1));
  rax = (u32)((s32)(s16)(u16)r15);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18045c988;
  r15 = (u32)((r9 - 0x1));
  M32((rsp + 0x6c)) = (u32)((u32)r15);
L_18045c988:;
  rcx = (u32)((rdx - 0x1));
  rax = (u32)((s32)(s16)(u16)r11);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18045c99c;
  r11 = (u32)((rdx - 0x1));
  M32((rsp + 0x68)) = (u32)((u32)r11);
L_18045c99c:;
  rcx = (u32)((r8 - 0x1));
  rax = (u32)((s32)(s16)(u16)r10);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18045c9b1;
  r10 = (u32)((r8 - 0x1));
  M32((rsp + 0x64)) = (u32)((u32)r10);
L_18045c9b1:;
  rax = (u32)((s32)(s16)(u16)r15);
  { u32 a_ = (u32)rax, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18045cdd2;
  { u16 a_ = (u16)r15, b_ = (u16)r15; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_18045cdd2;
  rax = (u32)((s32)(s16)(u16)r11);
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18045cdd2;
  { u16 a_ = (u16)r11, b_ = (u16)r11; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_18045cdd2;
  rax = (u32)((s32)(s16)(u16)r10);
  { u32 a_ = (u32)rax, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18045cdd2;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rdx = (u32)((u16)r12);
  M16((rsp + 0x32)) = (u16)((u16)rdx);
  rcx = (u32)((u16)rbx);
  { u16 a_ = (u16)r10, b_ = (u16)r10; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_18045cdd2;
  _mm_storeu_ps(MF((rsp + 0x1a0)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x190)), xmm10);
  _mm_storeu_ps(MF((rsp + 0x170)), xmm12);
  _mm_storeu_ps(MF((rsp + 0x160)), xmm13);
L_18045ca30:;
  r15 = (u32)((s32)(s16)(u16)rsi);
  M32((rbp - 0x5c)) = (u32)((u32)r15);
  rax = (u32)((r15 + 0x1));
  xmm13 = IP(_mm_cvtsi32_si128((int)(u32)r15));
  xmm12 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm12 = _mm_cvtepi32_ps(PI(xmm12));
  xmm13 = _mm_cvtepi32_ps(PI(xmm13));
  xmm12 = _mm_mul_ss(xmm12, xmm11);
  xmm13 = _mm_mul_ss(xmm13, xmm11);
L_18045ca60:;
  rsi = (u32)((s32)(s16)(u16)rdx);
  M32((rbp - 0x60)) = (u32)((u32)rsi);
  rax = (u32)((rsi + 0x1));
  xmm10 = IP(_mm_cvtsi32_si128((int)(u32)rsi));
  xmm9 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm9 = _mm_cvtepi32_ps(PI(xmm9));
  xmm10 = _mm_cvtepi32_ps(PI(xmm10));
  xmm9 = _mm_mul_ss(xmm9, xmm11);
  xmm10 = _mm_mul_ss(xmm10, xmm11);
L_18045ca90:;
  rbx = (u32)((s32)(s16)(u16)rcx);
  xmm2 = xmm10;
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rdi + 0x4c))));
  xmm1 = xmm13;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x48))));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  rax = (u32)((rbx + 0x1));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  rcx = (rbp - 0x70);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm8 = xmm12;
  xmm8 = _mm_add_ss(xmm8, _mm_load_ss(MF((rdi + 0x48))));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm3 = _mm_mul_ss(xmm3, xmm11);
  xmm7 = xmm9;
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rdi + 0x4c))));
  xmm6 = _mm_mul_ss(xmm6, xmm11);
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((rdi + 0x50))));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rdi + 0x50))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = xmm7;
  rcx = (rbp - 0x10);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u64)ext::DAT_180b65b20;
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rbp - 0x10);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_180462480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045cd3f;
  rax = (u32)(M16((rdi + 0x2c)));
  rcx = (u32)(M16((rdi + 0x2a)));
  rdx = M64((rdi + 0x8));
  rcx = (u32)((u32)rcx * (u32)r15);
  rcx = (u32)((u32)rcx + (u32)rsi);
  rcx = (u32)((u32)rcx * (u32)rax);
  rcx = (u32)((u32)rcx + (u32)rbx);
  rax = (s64)(s32)(u32)rcx;
  rcx = (u32)(M16((rdx + rax * 2)));
  rax = (u32)((u32)0xffffu);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18045cd3f;
  rax = (u32)((u16)rcx);
  rcx = (u32)((u32)0xffffu);
  r15 = (rdx + rax * 4);
  rax = (u32)(M32((rbp + 0x150)));
L_18045cb70:;
  rsi = (u32)(M16((r15)));
  { u64 a_ = rsi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rsi = r_; }
  rsi = rsi + M64((rdi + 0x20));
  { u32 a_ = M32((rsi + 0x8)), b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045cd2a;
  rax = (u32)(M16((rsi + 0x4)));
  rbx = (u32)((u32)0x3u);
  r14 = M64((rdi + 0x18));
  rdi = (rbp);
  rdx = (u32)(M16((rsi + 0x6)));
  r12 = (u32)(M16((rsi)));
  r13 = (u32)(M16((rsi + 0x2)));
  M16((rsp + 0x60)) = (u16)((u16)rax);
  M16((rbp + 0x44)) = (u16)((u16)rax);
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  M16((rbp + 0x40)) = (u16)((u16)r12);
  M16((rbp + 0x42)) = (u16)((u16)r13);
  { u64 a_ = rdx; u8 c_ = 6; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rdx = (u32)((u32)rdx & (u32)0x3u);
  rax = (s64)(s16)M16((rbp + rax * 2 + 0x40));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2 + 0x2)));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (s64)(s16)M16((rbp + rdx * 2 + 0x40));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2 + 0x2)));
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
L_18045cbf4:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x10ull;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_18045cbf4;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rsp + 0x44))))); cf = (u8)(c_ & 1); }
  rax = (s64)(s16)(u16)r12;
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2 + 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rax = (s64)(s16)(u16)r13;
  rdx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r14 + rdx * 2 + 0x2)));
  _mm_store_ss(MF((rbp + 0x4)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (s64)(s16)M16((rsp + 0x60));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  r8 = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r14 + r8 * 2 + 0x2)));
  _mm_store_ss(MF((rbp + 0x14)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x24)), xmm0);
  if (cf) goto L_18045cd16;
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18045cd16;
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2)));
  r9 = (rbp);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2 + 0x4)));
  rcx = (u64)ext::DAT_180b65b20;
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r14 + rdx * 2)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbp)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r14 + rdx * 2 + 0x4)));
  rdx = (rbp + 0x20);
  _mm_store_ss(MF((rbp + 0x8)), xmm1);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r14 + r8 * 2)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbp + 0x10)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r14 + r8 * 2 + 0x4)));
  r8 = (rbp + 0x10);
  _mm_store_ss(MF((rbp + 0x18)), xmm1);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbp + 0x20)), xmm0);
  _mm_store_ss(MF((rbp + 0x28)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180462790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)(M32((rsp + 0x34)));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u32)(M32((rbp + 0x150)));
  rcx = (u32)((u32)0xffffu);
  rdi = M64((rbp - 0x80));
  if (!zf) goto L_18045cd2a;
  r14 = (u32)((u32)r14 | M32((rsi + 0x8)));
  M32((rsp + 0x34)) = (u32)((u32)r14);
  goto L_18045cd2a;
L_18045cd16:;
  rax = (u32)(M32((rbp + 0x150)));
  rcx = (u32)((u32)0xffffu);
  r14 = (u32)(M32((rsp + 0x34)));
  rdi = M64((rbp - 0x80));
L_18045cd2a:;
  r15 = r15 + (u64)0x2ull;
  { u16 a_ = M16((r15)), b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045cb70;
  rsi = (u32)(M32((rbp - 0x60)));
  r15 = (u32)(M32((rbp - 0x5c)));
L_18045cd3f:;
  rcx = (u32)(M16((rsp + 0x30)));
  r10 = (u32)(M32((rsp + 0x64)));
  rax = (u32)((u16)rcx);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + 1);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  { u16 a_ = (u16)rax, b_ = (u16)r10; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18045ca90;
  rdx = (u32)(M16((rsp + 0x32)));
  rbx = (u32)(M32((rbp - 0x58)));
  rax = (u32)((u16)rdx);
  r11 = (u32)(M32((rsp + 0x68)));
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx + 1);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rcx = (u32)((u16)rbx);
  M16((rsp + 0x32)) = (u16)((u16)rdx);
  { u16 a_ = (u16)rax, b_ = (u16)r11; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18045ca60;
  rsi = (u32)(M32((rsp + 0x78)));
  rax = (u32)((u16)rsi);
  rdx = (u32)(M16((rbp - 0x54)));
  rsi = (rsi & ~0xffffull) | (u16)((u16)rsi + 1);
  M16((rsp + 0x32)) = (u16)((u16)rdx);
  M32((rsp + 0x78)) = (u32)((u32)rsi);
  { u16 a_ = (u16)rax, b_ = M16((rsp + 0x6c)); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18045ca30;
  r13 = M64((rbp - 0x48));
  xmm13 = _mm_loadu_ps(MF((rsp + 0x160)));
  xmm12 = _mm_loadu_ps(MF((rsp + 0x170)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x190)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x1a0)));
L_18045cdd2:;
  r15 = M64((rsp + 0x70));
L_18045cdd7:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65b60));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm14)); zf = c_ >= 2; pf = c_ == 3; }
  r12 = M64((rsp + 0x1f0));
  rsi = M64((rsp + 0x1f8));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x180)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x1b0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x1c0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x1d0)));
  if (pf) goto L_18045ce2a;
  if (!zf) goto L_18045ce2a;
  rcx = M64((rbp - 0x50));
  rdx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18045ce26:;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_18045ce49;
L_18045ce2a:;
  rcx = M64((rbp - 0x50));
  rdx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = r13, b_ = r13; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045ce44;
  M32((r13)) = (u32)((u32)r14);
L_18045ce44:;
  rax = (u32)((u32)0x1u);
L_18045ce49:;
  r14 = M64((rsp + 0x1e8));
  xmm14 = _mm_loadu_ps(MF((rsp + 0x150)));
L_18045ce5a:;
  rcx = M64((rbp + 0x48));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x200ull;
  r15 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18045c4c0)

// FUNCTION: MAIN 0x18045ce80
extern "C" __declspec(safebuffers) void FUN_18045ce80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[1120];
  u64 rsp = (u64)frame + 872;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (r11 - 0x218);
  rsp = rsp - (u64)0x2e0ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x138)) = (u64)(rax);
  r13 = M64((u64)ext::DAT_180b65ba8);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  r15 = M64((rbp + 0x250));
  rdi = (u32)((u32)r9);
  rax = M64((rbp + 0x258));
  r14 = r8;
  M32((rsp + 0x64)) = (u32)((u32)r9);
  rbx = rdx;
  M64((rbp - 0x10)) = (u64)(r8);
  M64((rbp - 0x40)) = (u64)(rcx);
  M64((rbp - 0x18)) = (u64)(r15);
  M64((rbp - 0x20)) = (u64)(rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 a_ = r13, b_ = r13; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045dbcd;
  M64((r11 + 0x20)) = (u64)(r12);
  rcx = (rbp - 0x50);
  _mm_storeu_ps(MF((r11 - 0x48)), xmm6);
  _mm_storeu_ps(MF((r11 - 0x58)), xmm7);
  _mm_storeu_ps(MF((r11 - 0x68)), xmm8);
  _mm_storeu_ps(MF((r11 - 0x78)), xmm9);
  _mm_storeu_ps(MF((r11 - 0x88)), xmm10);
  _mm_storeu_ps(MF((r11 - 0x98)), xmm11);
  _mm_storeu_ps(MF((r11 - 0xa8)), xmm12);
  _mm_storeu_ps(MF((r11 - 0xb8)), xmm13);
  _mm_storeu_ps(MF((r11 - 0xc8)), xmm14);
  _mm_storeu_ps(MF((r11 - 0xd8)), xmm15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = r14;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b65b40;
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rbp - 0x50);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b50;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  rdx = rbx;
  M32((u64)ext::DAT_180b65b60) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = r14;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045cff5;
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  _mm_store_ss(MF((rsp + 0x50)), xmm1);
L_18045cff5:;
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045d012;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  _mm_store_ss(MF((rsp + 0x54)), xmm1);
L_18045d012:;
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045d02f;
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  _mm_store_ss(MF((rsp + 0x58)), xmm1);
L_18045d02f:;
  xmm9 = _mm_load_ss(MF((rbp + 0x240)));
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_18067903c));
L_18045d041:;
  rcx = (u32)(M32((r13 + 0x64)));
  rax = (u32)((u32)rcx);
  rax = (u32)((u32)rax & (u32)0x201u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045db36;
  { u8 a_ = (u8)rcx, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045db36;
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045d193;
  rdx = M64((r13 + 0x58));
  rcx = (rbp + 0xf0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0xf0);
  rdx = (rbp + 0x40);
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0xf0);
  rdx = (rbp + 0x50);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0xf0);
  rdx = (rbp + 0x60);
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rbp + 0x70);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b50;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b65b30;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b65b40;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045d159;
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  _mm_store_ss(MF((rsp + 0x50)), xmm1);
L_18045d159:;
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045d176;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  _mm_store_ss(MF((rsp + 0x54)), xmm1);
L_18045d176:;
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045d193;
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  _mm_store_ss(MF((rsp + 0x58)), xmm1);
L_18045d193:;
  xmm3 = _mm_load_ss(MF((r13 + 0x40)));
  rcx = (rbp + 0x20);
  xmm2 = _mm_load_ss(MF((r13 + 0x38)));
  xmm3 = _mm_sub_ss(xmm3, xmm9);
  xmm1 = _mm_load_ss(MF((r13 + 0x30)));
  xmm2 = _mm_sub_ss(xmm2, xmm9);
  xmm1 = _mm_sub_ss(xmm1, xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((r13 + 0x44))));
  xmm2 = xmm9;
  rcx = (rbp);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((r13 + 0x3c))));
  xmm1 = xmm9;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((r13 + 0x34))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u64)ext::DAT_180b65b20;
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rbp);
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_180462480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045d2a6;
  { u8 a_ = M8((r13 + 0x64)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045db36;
  r8 = M64((r13 + 0x58));
  rdx = (rbp + 0x80);
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r13 + 0x58));
  rdx = (rbp + 0x90);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r13 + 0x58));
  rdx = (rbp + 0xa0);
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0xb0);
  goto L_18045da97;
L_18045d2a6:;
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsp + 0x40)));
  xmm5 = _mm_xor_ps(xmm5, xmm5);
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((r13 + 0x48))));
  xmm3 = _mm_load_ss(MF((rsp + 0x44)));
  xmm4 = _mm_load_ss(MF((rsp + 0x48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbp - 0x60)), xmm2);
  xmm0 = xmm2;
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((r13 + 0x4c))));
  _mm_store_ss(MF((rbp - 0x5c)), xmm3);
  xmm1 = xmm3;
  xmm4 = _mm_sub_ss(xmm4, _mm_load_ss(MF((r13 + 0x50))));
  _mm_store_ss(MF((rbp - 0x58)), xmm4);
  xmm11 = _mm_load_ss(MF((r13 + 0x54)));
  xmm0 = _mm_div_ss(xmm0, xmm11);
  xmm1 = _mm_div_ss(xmm1, xmm11);
  rdx = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = xmm4;
  xmm0 = _mm_div_ss(xmm0, xmm11);
  rcx = (u32)((u32)_mm_cvttss_si32(xmm1));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  if ((cf | zf)) goto L_18045d318;
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx - 1);
L_18045d318:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045d320;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - 1);
L_18045d320:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045d328;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
L_18045d328:;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  r14 = (r14 & ~0xffffull) | (u16)(!sf ? (u16)rdx : (u16)r14);
  r12 = (u32)((u32)r12 ^ (u32)r12);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  M32((rbp - 0x80)) = (u32)((u32)r14);
  r12 = (r12 & ~0xffffull) | (u16)(!sf ? (u16)rcx : (u16)r12);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  rcx = (u32)((s32)(s16)(u16)r14);
  M32((rbp - 0x70)) = (u32)((u32)r12);
  rbx = (rbx & ~0xffffull) | (u16)(!sf ? (u16)rax : (u16)rbx);
  rax = (u32)(M16((r13 + 0x28)));
  M32((rbp - 0x74)) = (u32)((u32)rbx);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18045da10;
  { u16 a_ = (u16)r14, b_ = (u16)r14; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_18045da10;
  rcx = (u32)(M16((r13 + 0x2a)));
  rax = (u32)((s32)(s16)(u16)r12);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18045da10;
  { u16 a_ = (u16)r12, b_ = (u16)r12; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_18045da10;
  rax = (u32)(M16((r13 + 0x2c)));
  rcx = (u32)((s32)(s16)(u16)rbx);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18045da10;
  { u16 a_ = (u16)rbx, b_ = (u16)rbx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_18045da10;
  xmm2 = _mm_load_ss(MF((rsp + 0x50)));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((r13 + 0x48))));
  xmm3 = _mm_load_ss(MF((rsp + 0x54)));
  xmm4 = _mm_load_ss(MF((rsp + 0x58)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = xmm2;
  _mm_store_ss(MF((rbp - 0x60)), xmm2);
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((r13 + 0x4c))));
  xmm0 = _mm_div_ss(xmm0, xmm11);
  _mm_store_ss(MF((rbp - 0x5c)), xmm3);
  xmm1 = xmm3;
  xmm4 = _mm_sub_ss(xmm4, _mm_load_ss(MF((r13 + 0x50))));
  r15 = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = xmm4;
  _mm_store_ss(MF((rbp - 0x58)), xmm4);
  xmm0 = _mm_div_ss(xmm0, xmm11);
  M32((rsp + 0x78)) = (u32)((u32)r15);
  xmm1 = _mm_div_ss(xmm1, xmm11);
  r10 = (u32)((u32)_mm_cvttss_si32(xmm0));
  r11 = (u32)((u32)_mm_cvttss_si32(xmm1));
  M32((rsp + 0x70)) = (u32)((u32)r10);
  M32((rsp + 0x74)) = (u32)((u32)r11);
  if ((cf | zf)) goto L_18045d418;
  r15 = (r15 & ~0xffffull) | (u16)((u16)r15 - 1);
  M32((rsp + 0x78)) = (u32)((u32)r15);
L_18045d418:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045d426;
  r11 = (r11 & ~0xffffull) | (u16)((u16)r11 - 1);
  M32((rsp + 0x74)) = (u32)((u32)r11);
L_18045d426:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045d434;
  r10 = (r10 & ~0xffffull) | (u16)((u16)r10 - 1);
  M32((rsp + 0x70)) = (u32)((u32)r10);
L_18045d434:;
  r8 = (u32)(M16((r13 + 0x28)));
  rax = (u32)((s32)(s16)(u16)r15);
  rcx = (u32)((r8 - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18045d44e;
  r15 = (u32)((r8 - 0x1));
  M32((rsp + 0x78)) = (u32)((u32)r15);
L_18045d44e:;
  rdx = (u32)(M16((r13 + 0x2a)));
  rax = (u32)((s32)(s16)(u16)r11);
  rcx = (u32)((rdx - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18045d467;
  r11 = (u32)((rdx - 0x1));
  M32((rsp + 0x74)) = (u32)((u32)r11);
L_18045d467:;
  r9 = (u32)(M16((r13 + 0x2c)));
  rax = (u32)((s32)(s16)(u16)r10);
  rcx = (u32)((r9 - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18045d481;
  r10 = (u32)((r9 - 0x1));
  M32((rsp + 0x70)) = (u32)((u32)r10);
L_18045d481:;
  rax = (u32)((s32)(s16)(u16)r15);
  { u32 a_ = (u32)rax, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18045da10;
  { u16 a_ = (u16)r15, b_ = (u16)r15; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_18045da10;
  rax = (u32)((s32)(s16)(u16)r11);
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18045da10;
  { u16 a_ = (u16)r11, b_ = (u16)r11; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_18045da10;
  rax = (u32)((s32)(s16)(u16)r10);
  { u32 a_ = (u32)rax, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18045da10;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rdx = (u32)((u16)r12);
  M16((rsp + 0x32)) = (u16)((u16)rdx);
  rcx = (u32)((u16)rbx);
  { u16 a_ = (u16)r10, b_ = (u16)r10; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_18045da10;
L_18045d4e0:;
  r15 = (u32)((s32)(s16)(u16)r14);
  M32((rbp - 0x78)) = (u32)((u32)r15);
  xmm4 = IP(_mm_cvtsi32_si128((int)(u32)r15));
  rax = (u32)((r15 + 0x1));
  xmm4 = _mm_cvtepi32_ps(PI(xmm4));
  xmm15 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm15 = _mm_cvtepi32_ps(PI(xmm15));
  xmm4 = _mm_mul_ss(xmm4, xmm11);
  xmm15 = _mm_mul_ss(xmm15, xmm11);
  _mm_store_ss(MF((rsp + 0x7c)), xmm4);
L_18045d510:;
  r14 = (u32)((s32)(s16)(u16)rdx);
  M32((rbp - 0x7c)) = (u32)((u32)r14);
  rax = (u32)((r14 + 0x1));
  xmm13 = IP(_mm_cvtsi32_si128((int)(u32)r14));
  xmm12 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm12 = _mm_cvtepi32_ps(PI(xmm12));
  xmm13 = _mm_cvtepi32_ps(PI(xmm13));
  xmm12 = _mm_mul_ss(xmm12, xmm11);
  xmm13 = _mm_mul_ss(xmm13, xmm11);
L_18045d540:;
  xmm1 = _mm_load_ss(MF((r13 + 0x48)));
  xmm2 = _mm_load_ss(MF((r13 + 0x4c)));
  xmm8 = xmm1;
  rbx = (u32)((s32)(s16)(u16)rcx);
  xmm1 = _mm_add_ss(xmm1, xmm4);
  xmm7 = xmm2;
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm2 = _mm_add_ss(xmm2, xmm13);
  rcx = (rbp - 0x50);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  rax = (u32)((rbx + 0x1));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_sub_ss(xmm1, xmm9);
  xmm3 = _mm_mul_ss(xmm3, xmm11);
  xmm2 = _mm_sub_ss(xmm2, xmm9);
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((r13 + 0x50))));
  xmm6 = _mm_mul_ss(xmm6, xmm11);
  xmm8 = _mm_add_ss(xmm8, xmm15);
  xmm7 = _mm_add_ss(xmm7, xmm12);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((r13 + 0x50))));
  xmm3 = _mm_sub_ss(xmm3, xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_add_ss(xmm6, xmm9);
  _mm_store_ss(MF((rsp + 0x20)), xmm14);
  xmm7 = _mm_add_ss(xmm7, xmm9);
  xmm8 = _mm_add_ss(xmm8, xmm9);
  rcx = (rbp + 0x10);
  xmm3 = xmm6;
  xmm2 = xmm7;
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u64)ext::DAT_180b65b20;
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rbp + 0x10);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_180462480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045d99d;
  rax = (u32)(M16((r13 + 0x2c)));
  rcx = (u32)(M16((r13 + 0x2a)));
  rdx = M64((r13 + 0x8));
  rcx = (u32)((u32)rcx * (u32)r15);
  rcx = (u32)((u32)rcx + (u32)r14);
  rcx = (u32)((u32)rcx * (u32)rax);
  rcx = (u32)((u32)rcx + (u32)rbx);
  rax = (s64)(s32)(u32)rcx;
  rcx = (u32)(M16((rdx + rax * 2)));
  rax = (u32)((u32)0xffffu);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18045d99d;
  rax = (u32)((u16)rcx);
  r14 = (rdx + rax * 4);
  rax = (u32)((u32)0xffffu);
L_18045d640:;
  rbx = (u32)(M16((r14)));
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + M64((r13 + 0x20));
  { u32 a_ = M32((rbx + 0x8)), b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045d987;
  rax = (u32)(M16((rbx)));
  rsi = (rbp + 0xf0);
  rcx = (u32)(M16((rbx + 0x2)));
  xmm6 = xmm9;
  rdx = (u32)(M16((rbx + 0x4)));
  rdi = (u32)((u32)0x4u);
  r8 = (u32)(M16((rbx + 0x6)));
  r12 = M64((r13 + 0x70));
  r15 = M64((r13 + 0x18));
  M16((rbp + 0x130)) = (u16)((u16)rax);
  M16((rsp + 0x68)) = (u16)((u16)rax);
  rax = (u32)((u32)r8);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  M16((rbp + 0x132)) = (u16)((u16)rcx);
  M16((rsp + 0x6a)) = (u16)((u16)rcx);
  M16((rsp + 0x6c)) = (u16)((u16)rdx);
  M16((rbp + 0x134)) = (u16)((u16)rdx);
  rdx = (s64)(s16)M16((rbp + rax * 2 + 0x130));
  { u64 a_ = r8; u8 c_ = 6; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  xmm6 = _mm_mul_ss(xmm6, xmm10);
  r8 = (u32)((u32)r8 & (u32)0x3u);
  rax = (r12 + rdx * 2);
  rcx = (u32)((s32)(s8)M8((rdx + rax + 0x1)));
  rax = (rdx + rdx * 2);
  rdx = (s64)(s16)M16((rbp + r8 * 2 + 0x130));
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (u32)((s32)(s16)M16((r15 + rax * 2 + 0x2)));
  rax = (r12 + rdx * 2);
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (u32)((s32)(s8)M8((rdx + rax + 0x1)));
  rax = (rdx + rdx * 2);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm8 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (u32)((s32)(s16)M16((r15 + rax * 2 + 0x2)));
  xmm8 = _mm_cvtepi32_ps(PI(xmm8));
  xmm7 = _mm_mul_ss(xmm7, xmm6);
  xmm8 = _mm_mul_ss(xmm8, xmm6);
  xmm7 = _mm_add_ss(xmm7, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm8 = _mm_add_ss(xmm8, xmm0);
L_18045d720:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi + (u64)0x10ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_18045d720;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((rsp + 0x44))))); cf = (u8)(c_ & 1); }
  rcx = (s64)(s16)M16((rsp + 0x68));
  rdx = (s64)(s16)M16((rsp + 0x6a));
  rdi = (s64)(s16)M16((rsp + 0x6c));
  r8 = (r12 + rcx * 2);
  rax = (u32)((s32)(s8)M8((rcx + r8 + 0x1)));
  r10 = (r12 + rdx * 2);
  r9 = (rcx + rcx * 2);
  rsi = (r12 + rdi * 2);
  r11 = (rdx + rdx * 2);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  r12 = (rdi + rdi * 2);
  rax = (u32)((s32)(s16)M16((r15 + r9 * 2 + 0x2)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s8)M8((rdx + r10 + 0x1)));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp + 0xf4)), xmm1);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r15 + r11 * 2 + 0x2)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s8)M8((rdi + rsi + 0x1)));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp + 0x104)), xmm1);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r15 + r12 * 2 + 0x2)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp + 0x114)), xmm1);
  if (cf) goto L_18045d97a;
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18045d97a;
  rax = (u32)((s32)(s8)M8((rcx + r8)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r15 + r9 * 2)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s8)M8((rcx + r8 + 0x2)));
  r8 = (rbp + 0x100);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  rcx = (u64)ext::DAT_180b65b20;
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r15 + r9 * 2 + 0x4)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  r9 = (rbp + 0xf0);
  _mm_store_ss(MF((rbp + 0xf0)), xmm1);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s8)M8((rdx + r10)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r15 + r11 * 2)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s8)M8((rdx + r10 + 0x2)));
  rdx = (rbp + 0x110);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0xf8)), xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r15 + r11 * 2 + 0x4)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  _mm_store_ss(MF((rbp + 0x100)), xmm1);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s8)M8((rdi + rsi)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r15 + r12 * 2)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s8)M8((rdi + rsi + 0x2)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x108)), xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp + 0x110)), xmm1);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r15 + r12 * 2 + 0x4)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp + 0x118)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180462790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045d97a;
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rdi + rsi)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s8)M8((rdi + rsi + 0x1)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s8)M8((rdi + rsi + 0x2)));
  rsi = (u32)(M32((rsp + 0x60)));
  rsi = (u32)((u32)rsi | M32((rbx + 0x8)));
  rdi = M64((rbp - 0x20));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbp - 0x30)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp - 0x2c)), xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbp - 0x28)), xmm0);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045d97e;
  rdx = (rbp - 0x30);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18045d97e;
L_18045d97a:;
  rsi = (u32)(M32((rsp + 0x60)));
L_18045d97e:;
  rdi = (u32)(M32((rsp + 0x64)));
  rax = (u32)((u32)0xffffu);
L_18045d987:;
  r14 = r14 + (u64)0x2ull;
  { u16 a_ = M16((r14)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045d640;
  r14 = (u32)(M32((rbp - 0x7c)));
  r15 = (u32)(M32((rbp - 0x78)));
L_18045d99d:;
  rcx = (u32)(M16((rsp + 0x30)));
  r10 = (u32)(M32((rsp + 0x70)));
  rax = (u32)((u16)rcx);
  xmm4 = _mm_load_ss(MF((rsp + 0x7c)));
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + 1);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  { u16 a_ = (u16)rax, b_ = (u16)r10; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18045d540;
  rdx = (u32)(M16((rsp + 0x32)));
  rbx = (u32)(M32((rbp - 0x74)));
  rax = (u32)((u16)rdx);
  r11 = (u32)(M32((rsp + 0x74)));
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx + 1);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rcx = (u32)((u16)rbx);
  M16((rsp + 0x32)) = (u16)((u16)rdx);
  { u16 a_ = (u16)rax, b_ = (u16)r11; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18045d510;
  r14 = (u32)(M32((rbp - 0x80)));
  rax = (u32)((u16)r14);
  rdx = (u32)(M16((rbp - 0x70)));
  r14 = (r14 & ~0xffffull) | (u16)((u16)r14 + 1);
  M16((rsp + 0x32)) = (u16)((u16)rdx);
  M32((rbp - 0x80)) = (u32)((u32)r14);
  { u16 a_ = (u16)rax, b_ = M16((rsp + 0x78)); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18045d4e0;
L_18045da10:;
  { u8 a_ = M8((r13 + 0x64)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045db36;
  r8 = M64((r13 + 0x58));
  rdx = (rbp + 0xc0);
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r13 + 0x58));
  rdx = (rbp + 0xd0);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r13 + 0x58));
  rdx = (rbp + 0xe0);
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x30);
L_18045da97:;
  r8 = (u64)ext::DAT_180b65b30;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b50;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b65b30;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b65b40;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045dafc;
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  _mm_store_ss(MF((rsp + 0x50)), xmm1);
L_18045dafc:;
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045db19;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  _mm_store_ss(MF((rsp + 0x54)), xmm1);
L_18045db19:;
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045db36;
  _mm_store_ss(MF((rsp + 0x58)), xmm1);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
L_18045db36:;
  r13 = M64((r13));
  { u64 a_ = r13, b_ = r13; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045d041;
  r15 = M64((rbp - 0x18));
  xmm15 = _mm_loadu_ps(MF((rsp + 0x240)));
  xmm13 = _mm_loadu_ps(MF((rsp + 0x260)));
  xmm12 = _mm_loadu_ps(MF((rsp + 0x270)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x280)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x290)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x2a0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x2b0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x2c0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x2d0)));
  r12 = M64((rsp + 0x338));
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045dba6;
  M32((r15)) = (u32)((u32)rsi);
L_18045dba6:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b65b60));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm14)); zf = c_ >= 2; pf = c_ == 3; }
  xmm14 = _mm_loadu_ps(MF((rsp + 0x250)));
  if (pf) goto L_18045dbd1;
  if (!zf) goto L_18045dbd1;
  rdx = M64((rbp - 0x10));
  rcx = M64((rbp - 0x40));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18045dbcd:;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_18045dc19;
L_18045dbd1:;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679960)));
  rdx = (rbp - 0x50);
  rcx = (u64)ext::DAT_180b65b50;
  _mm_store_ss(MF((u64)ext::DAT_180b65b60), xmm2);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x50);
  rdx = (rbp + 0x30);
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x40));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x1u);
L_18045dc19:;
  rcx = M64((rbp + 0x138));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x2e0ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18045ce80)

// FUNCTION: MAIN 0x18045dc50
extern "C" __declspec(safebuffers) void FUN_18045dc50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[848];
  u64 rsp = (u64)frame + 600;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0xe8);
  rsp = rsp - (u64)0x1e8ull;
  _mm_storeu_ps(MF((rsp + 0x180)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x170)), xmm10);
  _mm_storeu_ps(MF((rsp + 0x160)), xmm11);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x30)) = (u64)(rax);
  rax = M64((rbp + 0x130));
  r13 = rcx;
  r15 = M64((u64)ext::DAT_180b65ba8);
  xmm9 = xmm3;
  M64((rsp + 0x48)) = (u64)(rax);
  xmm11 = xmm2;
  rax = M64((rbp + 0x140));
  xmm10 = xmm1;
  M64((rsp + 0x30)) = (u64)(rcx);
  rcx = (rsp + 0x50);
  M64((rsp + 0x40)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x38)) = (u64)(rsi);
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045dce0;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_18045e5d3;
L_18045dce0:;
  xmm3 = _mm_load_ss(MF((r13 + 0x8)));
  rcx = (rbp - 0x30);
  xmm1 = _mm_load_ss(MF((r13)));
  xmm2 = xmm10;
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((r13 + 0x4))));
  M64((rsp + 0x1e0)) = (u64)(rbx);
  M64((rsp + 0x1d8)) = (u64)(rdi);
  M64((rsp + 0x1d0)) = (u64)(r12);
  M64((rsp + 0x1c8)) = (u64)(r14);
  _mm_storeu_ps(MF((rsp + 0x1b0)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x150)), xmm12);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  _mm_storeu_ps(MF((rsp + 0x140)), xmm13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b80;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((r13 + 0x8)));
  rcx = (rbp - 0x30);
  xmm1 = _mm_load_ss(MF((r13)));
  xmm2 = xmm11;
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((r13 + 0x4))));
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b90;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806b35bc));
  r14 = (u32)((u32)0xffffu);
  _mm_storeu_ps(MF((rsp + 0x1a0)), xmm7);
  xmm13 = _mm_xor_ps(xmm13, xmm13);
  _mm_storeu_ps(MF((rsp + 0x190)), xmm8);
  _mm_store_ss(MF((u64)ext::DAT_180b65ba4), xmm9);
  M32((u64)ext::DAT_180b65ba0) = (u32)((u32)0x497423f0u);
L_18045ddd0:;
  rax = (u32)(M32((r15 + 0x64)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x29u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045e2e6;
  rdx = r13;
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((r15 + 0x64)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045de92;
  rdx = M64((r15 + 0x58));
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x10);
  rcx = r13;
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x10);
  rdx = (rbp - 0x80);
  rcx = (u64)ext::DAT_180b65b80;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b80;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x10);
  rdx = (rbp - 0x70);
  rcx = (u64)ext::DAT_180b65b90;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b90;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x10);
  rdx = (rbp - 0x60);
  rcx = (u64)ext::DAT_180b65b70;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b70;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18045de92:;
  xmm7 = _mm_load_ss(MF((rbp - 0x2c)));
  xmm5 = _mm_load_ss(MF((rbp - 0x30)));
  xmm4 = _mm_load_ss(MF((rbp - 0x28)));
  xmm3 = xmm5;
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((r15 + 0x48))));
  xmm8 = xmm4;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm13), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsp + 0x50)), xmm3);
  xmm0 = xmm3;
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((r15 + 0x4c))));
  _mm_store_ss(MF((rsp + 0x54)), xmm7);
  xmm1 = xmm7;
  xmm8 = _mm_sub_ss(xmm8, _mm_load_ss(MF((r15 + 0x50))));
  _mm_store_ss(MF((rsp + 0x58)), xmm8);
  xmm2 = _mm_load_ss(MF((r15 + 0x54)));
  xmm0 = _mm_div_ss(xmm0, xmm2);
  xmm1 = _mm_div_ss(xmm1, xmm2);
  rcx = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = xmm8;
  xmm0 = _mm_div_ss(xmm0, xmm2);
  rdx = (u32)((u32)_mm_cvttss_si32(xmm1));
  r8 = (u32)((u32)_mm_cvttss_si32(xmm0));
  if ((cf | zf)) goto L_18045deff;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - 1);
L_18045deff:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm13), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045df08;
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx - 1);
L_18045df08:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm13), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045df12;
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 - 1);
L_18045df12:;
  r9 = (u32)(M16((r15 + 0x28)));
  rbx = (u32)((s32)(s16)(u16)rcx);
  rax = (u32)((r9 + 0x1));
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18045e26f;
  { u16 a_ = (u16)rcx, b_ = (u16)0xffffu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18045e26f;
  r11 = (u32)(M16((r15 + 0x2a)));
  rdi = (u32)((s32)(s16)(u16)rdx);
  rax = (u32)((r11 + 0x1));
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18045e26f;
  { u16 a_ = (u16)rdx, b_ = (u16)0xffffu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18045e26f;
  r10 = (u32)(M16((r15 + 0x2c)));
  rsi = (u32)((s32)(s16)(u16)r8);
  rax = (u32)((r10 + 0x1));
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18045e26f;
  { u16 a_ = (u16)r8, b_ = (u16)0xffffu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18045e26f;
  rax = (u32)((r9 - 0x1));
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18045df7a;
  rcx = (u32)((r9 - 0x1));
L_18045df7a:;
  rax = (u32)((r11 - 0x1));
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18045df86;
  rdx = (u32)((r11 - 0x1));
L_18045df86:;
  rax = (u32)((r10 - 0x1));
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18045df92;
  r8 = (u32)((r10 - 0x1));
L_18045df92:;
  r9 = M64((r15 + 0x8));
  rax = (u32)((u32)rax ^ (u32)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  rax = (rax & ~0xffffull) | (u16)(!sf ? (u16)rcx : (u16)rax);
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx * (u32)r11);
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  rax = (rax & ~0xffffull) | (u16)(!sf ? (u16)rdx : (u16)rax);
  rax = (u32)(s32)(s16)rax;
  rcx = (u32)((u32)rcx + (u32)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx * (u32)r10);
  { u16 a_ = (u16)r8, b_ = (u16)r8; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  rax = (rax & ~0xffffull) | (u16)(!sf ? (u16)r8 : (u16)rax);
  rax = (u32)(s32)(s16)rax;
  rcx = (u32)((u32)rcx + (u32)rax);
  rax = (s64)(s32)(u32)rcx;
  rcx = (u32)(M16((r9 + rax * 2)));
  { u16 a_ = (u16)rcx, b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18045e26f;
  rdx = (u32)(M32((rbp + 0x138)));
  r13 = (u32)((u32)0xffffu);
  rax = (u32)((u16)rcx);
  r12 = (r9 + rax * 4);
L_18045dff0:;
  rsi = (u32)(M16((r12)));
  r14 = M64((r15 + 0x18));
  { u64 a_ = rsi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rsi = r_; }
  rsi = rsi + M64((r15 + 0x20));
  rax = (u32)(M16((rsi)));
  rcx = (u32)(M16((rsi + 0x6)));
  M32((rbp - 0x20)) = (u32)((u32)rax);
  rax = (u32)(M16((rsi + 0x2)));
  M32((rbp - 0x1c)) = (u32)((u32)rax);
  rax = (u32)(M16((rsi + 0x4)));
  M32((rbp - 0x18)) = (u32)((u32)rax);
  rax = (u32)(M32((rsi + 0x8)));
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045e255;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_18045e255;
  rax = (u32)((u32)rcx);
  rdx = (u32)((u32)rcx);
  rax = (u32)((u32)rax & (u32)0x3u);
  xmm1 = xmm9;
  xmm1 = _mm_add_ss(xmm1, xmm12);
  rax = (u32)(M32((rbp + rax * 4 - 0x20)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18045e24f;
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 2; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 - 0x20)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm5)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18045e24f;
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 8; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 - 0x20)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2 + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18045e24f;
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 10; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 - 0x20)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2 + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm4)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18045e24f;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65b94));
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 - 0x20)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2 + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, xmm12);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18045e24f;
  { u64 a_ = rdx; u8 c_ = 6; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rdx = (u32)((u32)rdx & (u32)0x3u);
  rax = (u32)(M32((rbp + rdx * 4 - 0x20)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2 + 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, xmm12);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180b65b84)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18045e24f;
  rbx = (u32)((u32)0x3u);
  rdi = (rbp - 0x10);
L_18045e150:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x10ull;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_18045e150;
  rax = (u32)(M16((rsi + 0x4)));
  rdx = (rbp - 0x10);
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp - 0x10)), xmm0);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2 + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbp - 0xc)), xmm1);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2 + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M16((rsi + 0x2)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rcx = (rax + rax * 2);
  _mm_store_ss(MF((rbp - 0x8)), xmm0);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp)), xmm0);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2 + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbp + 0x4)), xmm1);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2 + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M16((rsi)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rcx = (rax + rax * 2);
  _mm_store_ss(MF((rbp + 0x8)), xmm0);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x10)), xmm0);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2 + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbp + 0x14)), xmm1);
  rax = (u32)((s32)(s16)M16((r14 + rcx * 2 + 0x4)));
  rcx = (u64)ext::DAT_180b65b20;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x18)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180466fa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65ba0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18045e238;
  if (zf) goto L_18045e245;
L_18045e238:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045e245;
  xmm6 = xmm0;
  M64((rsp + 0x38)) = (u64)(rsi);
L_18045e245:;
  xmm5 = _mm_load_ss(MF((rbp - 0x30)));
  xmm4 = _mm_load_ss(MF((rbp - 0x28)));
L_18045e24f:;
  rdx = (u32)(M32((rbp + 0x138)));
L_18045e255:;
  r12 = r12 + (u64)0x2ull;
  { u16 a_ = M16((r12)), b_ = (u16)r13; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045dff0;
  r13 = M64((rsp + 0x30));
  r14 = (u32)((u32)0xffffu);
L_18045e26f:;
  { u8 a_ = M8((r15 + 0x64)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045e2e6;
  r8 = M64((r15 + 0x58));
  rdx = (rbp - 0x50);
  rcx = (u64)ext::DAT_180b65b80;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b80;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r15 + 0x58));
  rdx = (rbp - 0x40);
  rcx = (u64)ext::DAT_180b65b90;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b90;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r15 + 0x58));
  rdx = (rsp + 0x60);
  rcx = (u64)ext::DAT_180b65b70;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b70;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18045e2e6:;
  r15 = M64((r15));
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045ddd0;
  xmm10 = _mm_add_ss(xmm10, _mm_load_ss(MF((r13 + 0x4))));
  xmm3 = _mm_load_ss(MF((r13 + 0x8)));
  rcx = (rsp + 0x60);
  xmm1 = _mm_load_ss(MF((r13)));
  r12 = M64((u64)ext::DAT_180b65ba8);
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  xmm2 = xmm10;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b80;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm11 = _mm_add_ss(xmm11, _mm_load_ss(MF((r13 + 0x4))));
  xmm3 = _mm_load_ss(MF((r13 + 0x8)));
  rcx = (rsp + 0x60);
  xmm1 = _mm_load_ss(MF((r13)));
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  xmm2 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b90;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b65ba0));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x190)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x1a0)));
L_18045e390:;
  rax = (u32)(M32((r12 + 0x64)));
  rax = (u32)((u32)rax & (u32)0x29u);
  { u8 a_ = (u8)rax, b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045e4b8;
  rcx = r12;
  { u64 v_ = LIFT_CALL(ext::FUN_18045b460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((r12 + 0x2a)));
  rcx = (u32)(M16((r12 + 0x2c)));
  r13 = M64((r12 + 0x8));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b65ba0));
  rcx = (u32)((u32)rcx * (u32)rax);
  rax = (u32)(M16((r12 + 0x28)));
  rcx = (u32)((u32)rcx * (u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rcx);
L_18045e3d1:;
  rax = (u32)(M16((r13)));
  { u16 a_ = (u16)rax, b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18045e4a7;
  rcx = (u32)((u16)rax);
  rax = M64((r12 + 0x8));
  r14 = (rax + rcx * 4);
L_18045e3f0:;
  rsi = (u32)(M16((r14)));
  rdi = (rbp - 0x10);
  r15 = M64((r12 + 0x18));
  rbx = (u32)((u32)0x3u);
  { u64 a_ = rsi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rsi = r_; }
  rsi = rsi + M64((r12 + 0x20));
L_18045e410:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x10ull;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_18045e410;
  rdx = (u32)(M16((rsi + 0x4)));
  rcx = (rbp - 0x10);
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rsi + 0x2)));
  rcx = (rbp);
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rsi)));
  rcx = (rbp + 0x10);
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x10);
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(ext::FUN_180466fa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b65ba0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18045e480;
  if (zf) goto L_18045e48d;
L_18045e480:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045e48d;
  xmm6 = xmm1;
  M64((rsp + 0x38)) = (u64)(rsi);
L_18045e48d:;
  r14 = r14 + (u64)0x2ull;
  rax = (u32)((u32)0xffffu);
  { u16 a_ = M16((r14)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045e3f0;
  rcx = (u32)(M32((rsp + 0x30)));
  r14 = (u32)((u32)rax);
L_18045e4a7:;
  r13 = r13 + (u64)0x2ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rcx = (u32)(r_); }
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  if (!zf) goto L_18045e3d1;
L_18045e4b8:;
  r12 = M64((r12));
  { u64 a_ = r12, b_ = r12; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045e390;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x1b0)));
  r14 = M64((rsp + 0x1c8));
  r12 = M64((rsp + 0x1d0));
  rdi = M64((rsp + 0x1d8));
  rbx = M64((rsp + 0x1e0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm13)); zf = c_ >= 2; pf = c_ == 3; }
  xmm13 = _mm_loadu_ps(MF((rsp + 0x140)));
  if (pf) goto L_18045e502;
  if (zf) goto L_18045e5c8;
L_18045e502:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65ba4));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045e5c8;
  rsi = M64((rsp + 0x38));
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045e530;
  rcx = M64((rsp + 0x40));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045e530;
  rax = (u32)(M32((rsi + 0x8)));
  M32((rcx)) = (u32)((u32)rax);
L_18045e530:;
  r8 = (u64)ext::DAT_180b65b80;
  rdx = (u64)ext::DAT_180b65b70;
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b65ba4));
  rdx = (rbp - 0x30);
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65ba0));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm12 = _mm_div_ss(xmm12, xmm0);
  rdx = (rbp - 0x30);
  rcx = (rbp - 0x30);
  xmm2 = xmm12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x30);
  rdx = (u64)ext::DAT_180b65b70;
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x48));
  xmm0 = _mm_load_ss(MF((rbp - 0x30)));
  xmm1 = _mm_load_ss(MF((rbp - 0x28)));
  _mm_store_ss(MF((rax)), xmm0);
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65ba0));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_18045e5ca;
L_18045e5c8:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_18045e5ca:;
  xmm12 = _mm_loadu_ps(MF((rsp + 0x150)));
L_18045e5d3:;
  rcx = M64((rbp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x1e8);
  xmm9 = _mm_loadu_ps(MF((r11 - 0x68)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x78)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x88)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18045dc50)

// FUNCTION: MAIN 0x18045e610
extern "C" __declspec(safebuffers) void FUN_18045e610_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[928];
  u64 rsp = (u64)frame + 680;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x120);
  rsp = rsp - (u64)0x220ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0xa0)) = (u64)(rax);
  r14 = M64((u64)ext::DAT_180b65ba8);
  r13 = rcx;
  M64((rbp - 0x60)) = (u64)(rcx);
  rdi = (u32)((u32)r9);
  rcx = (rbp - 0x50);
  M32((rsp + 0x48)) = (u32)((u32)r9);
  rsi = r8;
  M64((rbp + 0x40)) = (u64)(r8);
  rbx = rdx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r13 + 0xe58)) = (u32)(M32((r13 + 0xe58)) & (u32)0xfffebfffu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  M32((rsp + 0x44)) = (u32)((u32)rdx);
  M8((rsp + 0x42)) = (u8)((u8)rax);
  rcx = r13;
  M8((rsp + 0x41)) = (u8)((u8)rax);
  r15 = (u32)((u32)rdx);
  rax = M64((r13));
  r12 = (r12 & ~0xffull) | (u8)((u8)r12 ^ (u8)r12);
  M64((rsp + 0x58)) = (u64)(rdx);
  M64((rsp + 0x60)) = (u64)(rdx);
  M8((rsp + 0x40)) = (u8)((u8)rdx);
  M64((r13 + 0xf90)) = (u64)(rdx);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)r12);
  rdx = (u32)((u32)0x1u);
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)(zf ? (u32)rdx : (u32)rcx);
  M32((rsp + 0x50)) = (u32)((u32)rcx);
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045e6e5;
  rdx = M64((r13 + 0xa8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18045f3f0;
L_18045e6e5:;
  rax = M64((r13 + 0xa8));
  rcx = (rbp - 0x70);
  _mm_storeu_ps(MF((rsp + 0x210)), xmm6);
  xmm6 = _mm_load_ss(MF((r13 + 0xf80)));
  _mm_storeu_ps(MF((rsp + 0x200)), xmm7);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((r13 + 0xf88))));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_load_ss(MF((rax)));
  _mm_storeu_ps(MF((rsp + 0x1f0)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x1e0)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x1d0)), xmm10);
  xmm10 = xmm6;
  _mm_storeu_ps(MF((rsp + 0x1c0)), xmm11);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  xmm10 = _mm_add_ss(xmm10, xmm11);
  _mm_storeu_ps(MF((rsp + 0x1b0)), xmm12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b80;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r13 + 0xa8));
  rcx = (rbp - 0x70);
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((r13 + 0xf84))));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_load_ss(MF((rax)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b90;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806b35bc));
  rcx = (rbp - 0x80);
  _mm_store_ss(MF((u64)ext::DAT_180b65ba4), xmm6);
  xmm12 = _mm_xor_ps(xmm12, xmm12);
  M32((u64)ext::DAT_180b65ba0) = (u32)((u32)0x497423f0u);
  xmm9 = xmm12;
  rdx = M64((r13 + 0xa8));
  r12 = (u32)((u32)r12 ^ (u32)r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((u64)ext::DAT_180b65bb8);
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045e995;
  xmm2 = _mm_load_ss(MF((rbp - 0x78)));
  xmm3 = _mm_load_ss(MF((rbp - 0x80)));
L_18045e810:;
  { u32 a_ = M32((rsi + 0x10)), b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045e986;
  xmm0 = _mm_load_ss(MF((rsi + 0x18)));
  xmm0 = _mm_sub_ss(xmm0, xmm10);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18045e986;
  xmm0 = xmm10;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x1c))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18045e986;
  xmm0 = _mm_load_ss(MF((rsi + 0x28)));
  xmm0 = _mm_sub_ss(xmm0, xmm10);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18045e986;
  xmm0 = xmm10;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x2c))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18045e986;
  xmm1 = _mm_load_ss(MF((rsi + 0x20)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65b94));
  xmm1 = _mm_sub_ss(xmm1, xmm11);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18045e986;
  xmm0 = _mm_load_ss(MF((rsi + 0x24)));
  xmm0 = _mm_add_ss(xmm0, xmm11);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180b65b84)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18045e986;
  r15 = (u32)((u32)0x4u);
L_18045e8a0:;
  rbx = (u32)((u32)0x4u);
  rdi = (rbp + 0x50);
L_18045e8b0:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x10ull;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_18045e8b0;
  rax = (rbp + 0x70);
  rdx = rsi;
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((r15 - 0x1));
  rax = (rbp + 0x80);
  M64((rsp + 0x28)) = (u64)(rax);
  r9 = (rbp + 0x50);
  rax = (rbp + 0x60);
  rcx = (u64)ext::DAT_180af75a0;
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x50);
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(ext::FUN_180466fa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65ba0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18045e917;
  if (zf) goto L_18045e933;
L_18045e917:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045e933;
  rax = (u32)(M32((rsi + 0x10)));
  xmm7 = xmm0;
  M32((r13 + 0xf90)) = (u32)((u32)rax);
  rax = (u32)(M32((rsi + 0x14)));
  M32((r13 + 0xf94)) = (u32)((u32)rax);
L_18045e933:;
  rdx = (rbp + 0x60);
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(ext::FUN_180466fa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65ba0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18045e952;
  if (zf) goto L_18045e96e;
L_18045e952:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045e96e;
  rax = (u32)(M32((rsi + 0x10)));
  xmm7 = xmm0;
  M32((r13 + 0xf90)) = (u32)((u32)rax);
  rax = (u32)(M32((rsi + 0x14)));
  M32((r13 + 0xf94)) = (u32)((u32)rax);
L_18045e96e:;
  { u32 a_ = (u32)r15, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r15 = (u32)(r_); }
  if (!zf) goto L_18045e8a0;
  xmm2 = _mm_load_ss(MF((rbp - 0x78)));
  xmm3 = _mm_load_ss(MF((rbp - 0x80)));
  rdi = (u32)(M32((rsp + 0x48)));
L_18045e986:;
  rsi = M64((rsi));
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045e810;
  r15 = r12;
L_18045e995:;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806b35b4));
  rsi = (u32)((u32)0xffffu);
L_18045e9b0:;
  rax = (u32)(M32((r14 + 0x64)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x29u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045efa7;
  { u64 a_ = r13, b_ = M64((r14 + 0x68)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18045efa7;
  rdx = M64((r13 + 0xa8));
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((r14 + 0x64)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045ea85;
  rdx = M64((r14 + 0x58));
  rcx = (rbp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r13 + 0xa8));
  r8 = (rbp + 0x50);
  rdx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x50);
  rdx = (rbp - 0x20);
  rcx = (u64)ext::DAT_180b65b80;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b80;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x50);
  rdx = (rbp - 0x10);
  rcx = (u64)ext::DAT_180b65b90;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b90;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x50);
  rdx = (rbp);
  rcx = (u64)ext::DAT_180b65b70;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b70;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18045ea85:;
  xmm3 = _mm_load_ss(MF((rsp + 0x70)));
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((r14 + 0x48))));
  xmm4 = _mm_load_ss(MF((rsp + 0x74)));
  xmm5 = _mm_load_ss(MF((rsp + 0x78)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbp - 0x50)), xmm3);
  xmm0 = xmm3;
  xmm4 = _mm_sub_ss(xmm4, _mm_load_ss(MF((r14 + 0x4c))));
  _mm_store_ss(MF((rbp - 0x4c)), xmm4);
  xmm1 = xmm4;
  xmm5 = _mm_sub_ss(xmm5, _mm_load_ss(MF((r14 + 0x50))));
  _mm_store_ss(MF((rbp - 0x48)), xmm5);
  xmm2 = _mm_load_ss(MF((r14 + 0x54)));
  xmm0 = _mm_div_ss(xmm0, xmm2);
  xmm1 = _mm_div_ss(xmm1, xmm2);
  rcx = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = xmm5;
  xmm0 = _mm_div_ss(xmm0, xmm2);
  rdx = (u32)((u32)_mm_cvttss_si32(xmm1));
  r8 = (u32)((u32)_mm_cvttss_si32(xmm0));
  if ((cf | zf)) goto L_18045eae9;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - 1);
L_18045eae9:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045eaf2;
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx - 1);
L_18045eaf2:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm5)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045eafc;
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 - 1);
L_18045eafc:;
  M32((u64)ext::DAT_180b65b00) = (u32)((u32)0x0u);
  r9 = (u32)(M16((r14 + 0x28)));
  rbx = (u32)((s32)(s16)(u16)rcx);
  rax = (u32)((r9 + 0x1));
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18045ef31;
  { u16 a_ = (u16)rcx, b_ = (u16)0xffffu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18045ef31;
  r11 = (u32)(M16((r14 + 0x2a)));
  rdi = (u32)((s32)(s16)(u16)rdx);
  rax = (u32)((r11 + 0x1));
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18045ef31;
  { u16 a_ = (u16)rdx, b_ = (u16)0xffffu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18045ef31;
  r10 = (u32)(M16((r14 + 0x2c)));
  rsi = (u32)((s32)(s16)(u16)r8);
  rax = (u32)((r10 + 0x1));
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18045ef2c;
  { u16 a_ = (u16)r8, b_ = (u16)0xffffu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18045ef2c;
  rax = (u32)((r9 - 0x1));
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18045eb6e;
  rcx = (u32)((r9 - 0x1));
L_18045eb6e:;
  rax = (u32)((r11 - 0x1));
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18045eb7a;
  rdx = (u32)((r11 - 0x1));
L_18045eb7a:;
  rax = (u32)((r10 - 0x1));
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18045eb86;
  r8 = (u32)((r10 - 0x1));
L_18045eb86:;
  r9 = M64((r14 + 0x8));
  rax = (u32)((u32)rax ^ (u32)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  rsi = (u32)((u32)0xffffu);
  rax = (rax & ~0xffffull) | (u16)(!sf ? (u16)rcx : (u16)rax);
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx * (u32)r11);
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  rax = (rax & ~0xffffull) | (u16)(!sf ? (u16)rdx : (u16)rax);
  rax = (u32)(s32)(s16)rax;
  rcx = (u32)((u32)rcx + (u32)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx * (u32)r10);
  { u16 a_ = (u16)r8, b_ = (u16)r8; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  rax = (rax & ~0xffffull) | (u16)(!sf ? (u16)r8 : (u16)rax);
  rax = (u32)(s32)(s16)rax;
  rcx = (u32)((u32)rcx + (u32)rax);
  rax = (s64)(s32)(u32)rcx;
  rcx = (u32)(M16((r9 + rax * 2)));
  { u16 a_ = (u16)rcx, b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18045ef31;
  rax = (u32)((u16)rcx);
  rdi = (r9 + rax * 4);
L_18045ebe0:;
  rbx = (u32)(M16((rdi)));
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + M64((r14 + 0x20));
  rax = (u32)(M32((rbx + 0x8)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_18045ef19;
  { u32 a_ = M32((rsp + 0x48)), b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045ef19;
  rax = (u32)(M16((rbx + 0x6)));
  r9 = (u32)(M16((rbx)));
  rdx = (u32)((u32)rax);
  r10 = (u32)(M16((rbx + 0x2)));
  rax = (u32)((u32)rax & (u32)0x3u);
  r11 = (u32)(M16((rbx + 0x4)));
  r8 = M64((r14 + 0x18));
  xmm1 = _mm_load_ss(MF((rsp + 0x70)));
  M32((rbp + 0x30)) = (u32)((u32)r9);
  M32((rbp + 0x34)) = (u32)((u32)r10);
  M32((rbp + 0x38)) = (u32)((u32)r11);
  rax = (u32)(M32((rbp + rax * 4 + 0x30)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm10);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18045ef19;
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 2; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 + 0x30)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, xmm10);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18045ef19;
  xmm1 = _mm_load_ss(MF((rsp + 0x78)));
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 8; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 + 0x30)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2 + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm10);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18045ef19;
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 10; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 + 0x30)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2 + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, xmm10);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18045ef19;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65b94));
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 + 0x30)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2 + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, xmm11);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18045ef19;
  { u64 a_ = rdx; u8 c_ = 6; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rdx = (u32)((u32)rdx & (u32)0x3u);
  rax = (u32)(M32((rbp + rdx * 4 + 0x30)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2 + 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, xmm11);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180b65b84)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18045ef19;
  rcx = (r11 + r11 * 2);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2)));
  rdx = (rbp + 0x50);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x50)), xmm0);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2 + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbp + 0x54)), xmm1);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2 + 0x4)));
  rcx = (r10 + r10 * 2);
  M32((rbp + 0x5c)) = (u32)((u32)0x3f800000u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x58)), xmm0);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x60)), xmm0);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2 + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbp + 0x64)), xmm1);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2 + 0x4)));
  rcx = (r9 + r9 * 2);
  M32((rbp + 0x6c)) = (u32)((u32)0x3f800000u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x68)), xmm0);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x70)), xmm0);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2 + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbp + 0x74)), xmm1);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2 + 0x4)));
  rcx = (u64)ext::DAT_180b65b20;
  M32((rbp + 0x7c)) = (u32)((u32)0x3f800000u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x78)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180466fa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65ba0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18045ee1d;
  if (zf) goto L_18045ef19;
L_18045ee1d:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045ef19;
  { u8 a_ = M8((r14 + 0x64)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm7 = xmm0;
  M64((rsp + 0x58)) = (u64)(rbx);
  M64((rsp + 0x60)) = (u64)(r14);
  if (!zf) goto L_18045ef08;
  r8 = (u64)ext::DAT_180b65b80;
  M8((rsp + 0x40)) = (u8)((u8)0x1u);
  rdx = (u64)ext::DAT_180b65b70;
  rcx = (rbp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp + 0x98)));
  xmm0 = _mm_load_ss(MF((rbp + 0x90)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  { u32 a_ = (u32)r12, b_ = (u32)r12; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045ee87;
  xmm9 = xmm0;
  r12 = (u32)((u32)r12 + 1);
  goto L_18045ef19;
L_18045ee87:;
  { u8 a_ = M8((rsp + 0x50)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18045ef03;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  rcx = (rbp - 0x70);
  xmm2 = xmm6;
  xmm1 = xmm9;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045eebb;
  M32((r13 + 0xe58)) = (u32)(M32((r13 + 0xe58)) | (u32)0x4000u);
L_18045eebb:;
  xmm3 = xmm8;
  rcx = (rbp - 0x70);
  xmm2 = xmm6;
  xmm1 = xmm9;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045ef03;
  xmm1 = _mm_load_ss(MF((r13 + 0xe50)));
  rax = M64((r13 + 0xa8));
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, xmm11);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18045ef03;
  xmm1 = _mm_sub_ss(xmm1, xmm11);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_18045f23a;
L_18045ef03:;
  r12 = (u32)((u32)r12 + 1);
  goto L_18045ef19;
L_18045ef08:;
  M8((rsp + 0x42)) = (u8)((u8)0x1u);
  { u64 a_ = r15, b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18045ef19;
  M8((rsp + 0x41)) = (u8)(M8((rsp + 0x41)) + 1);
  r15 = r14;
L_18045ef19:;
  M32((rsp + 0x44)) = (u32)(M32((rsp + 0x44)) + 1);
  rdi = rdi + (u64)0x2ull;
  { u16 a_ = M16((rdi)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045ebe0;
  goto L_18045ef31;
L_18045ef2c:;
  rsi = (u32)((u32)0xffffu);
L_18045ef31:;
  { u8 a_ = M8((r14 + 0x64)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045efa7;
  r8 = M64((r14 + 0x58));
  rdx = (rbp + 0x10);
  rcx = (u64)ext::DAT_180b65b80;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b80;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r14 + 0x58));
  rdx = (rbp + 0x20);
  rcx = (u64)ext::DAT_180b65b90;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b90;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r14 + 0x58));
  rdx = (rbp - 0x40);
  rcx = (u64)ext::DAT_180b65b70;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b70;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18045efa7:;
  r14 = M64((r14));
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045e9b0;
  rax = (u32)(M8((rsp + 0x42)));
  rbx = (u32)(M8((rsp + 0x40)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045efd0;
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045efd0;
  M32((r13 + 0xe58)) = (u32)(M32((r13 + 0xe58)) | (u32)0x14000u);
L_18045efd0:;
  rax = M64((r13 + 0xa8));
  rcx = (rbp - 0x40);
  r14 = M64((u64)ext::DAT_180b65ba8);
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((r13 + 0xf88))));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_load_ss(MF((rax)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b80;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r13 + 0xa8));
  rcx = (rbp - 0x40);
  _mm_store_ss(MF((rsp + 0x20)), xmm11);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((r13 + 0xf84))));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_load_ss(MF((rax)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b90;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18045f060:;
  rax = (u32)(M32((r14 + 0x64)));
  rax = (u32)((u32)rax & (u32)0x29u);
  { u8 a_ = (u8)rax, b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045f294;
  { u64 a_ = r13, b_ = M64((r14 + 0x68)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18045f294;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18045b460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r14 + 0x30)));
  rax = M64((r13 + 0xa8));
  xmm0 = _mm_sub_ss(xmm0, xmm10);
  xmm1 = _mm_load_ss(MF((rax)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18045f294;
  xmm0 = xmm10;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0x34))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18045f294;
  xmm0 = _mm_load_ss(MF((r14 + 0x40)));
  xmm1 = _mm_load_ss(MF((rax + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, xmm10);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18045f294;
  xmm0 = xmm10;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r14 + 0x44))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18045f294;
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045f0f1;
  { u32 a_ = M32((r14 + 0x64)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045f294;
L_18045f0f1:;
  rax = (u32)(M16((r14 + 0x2a)));
  rcx = (u32)(M16((r14 + 0x2c)));
  r13 = M64((r14 + 0x8));
  rcx = (u32)((u32)rcx * (u32)rax);
  rax = (u32)(M16((r14 + 0x28)));
  M64((rsp + 0x50)) = (u64)(r13);
  rcx = (u32)((u32)rcx * (u32)rax);
  M32((rsp + 0x44)) = (u32)((u32)rcx);
L_18045f120:;
  rax = (u32)(M16((r13)));
  { u16 a_ = (u16)rax, b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18045f20e;
  r13 = (u32)(M32((rsp + 0x48)));
  rcx = (u32)((u16)rax);
  rax = M64((r14 + 0x8));
  r15 = (rax + rcx * 4);
L_18045f140:;
  rsi = (u32)(M16((r15)));
  r12 = M64((r14 + 0x18));
  { u64 a_ = rsi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rsi = r_; }
  rsi = rsi + M64((r14 + 0x20));
  rax = (u32)(M32((rsi + 0x8)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1cu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18045f1f2;
  { u32 a_ = (u32)r13, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045f1f2;
  rbx = (u32)((u32)0x3u);
  rdi = (rbp + 0x50);
L_18045f170:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x10ull;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_18045f170;
  rdx = (u32)(M16((rsi + 0x4)));
  rcx = (rbp + 0x50);
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rsi + 0x2)));
  rcx = (rbp + 0x60);
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rsi)));
  rcx = (rbp + 0x70);
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x50);
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(ext::FUN_180466fa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65ba0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18045f1e0;
  if (zf) goto L_18045f1f2;
L_18045f1e0:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045f1f2;
  xmm7 = xmm0;
  M64((rsp + 0x58)) = (u64)(rsi);
  M64((rsp + 0x60)) = (u64)(r14);
L_18045f1f2:;
  r15 = r15 + (u64)0x2ull;
  rsi = (u32)((u32)0xffffu);
  { u16 a_ = M16((r15)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045f140;
  r13 = M64((rsp + 0x50));
  rcx = (u32)(M32((rsp + 0x44)));
L_18045f20e:;
  r13 = r13 + (u64)0x2ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rcx = (u32)(r_); }
  M64((rsp + 0x50)) = (u64)(r13);
  M32((rsp + 0x44)) = (u32)((u32)rcx);
  if (!zf) goto L_18045f120;
  r14 = M64((r14));
  r13 = M64((rbp - 0x60));
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045f2a0;
  rbx = (u32)(M8((rsp + 0x40)));
  goto L_18045f060;
L_18045f23a:;
  xmm1 = _mm_load_ss(MF((rbp + 0x98)));
  xmm0 = _mm_load_ss(MF((rbp + 0x90)));
  M32((r13 + 0xd40)) = (u32)(M32((r13 + 0xd40)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r13 + 0xa8));
  rdx = (r13 + 0x1030);
  _mm_store_ss(MF((r13 + 0xf8c)), xmm0);
  rax = (u32)(M32((rbx + 0x8)));
  M32((r13 + 0xf90)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0xc)));
  M32((r13 + 0xf94)) = (u32)((u32)rax);
  M64((r13 + 0xf98)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18045f3b3;
L_18045f294:;
  r14 = M64((r14));
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045f060;
L_18045f2a0:;
  M32((r13 + 0xd40)) = (u32)(M32((r13 + 0xd40)) & (u32)0xfffffff7u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rbx = M64((rbp + 0x40));
  M32((rbx + 0x4)) = (u32)((u32)rdx);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b65ba0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm12)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18045f2c5;
  if (zf) goto L_18045f3b3;
L_18045f2c5:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65ba4));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045f3b3;
  rcx = M64((rsp + 0x58));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045f304;
  rax = (u32)(M32((rcx + 0x8)));
  M32((r13 + 0xf90)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0xc)));
  M32((r13 + 0xf94)) = (u32)((u32)rax);
  rax = M64((rsp + 0x60));
  M64((r13 + 0xf98)) = (u64)(rax);
L_18045f304:;
  r8 = (u64)ext::DAT_180b65b80;
  rdx = (u64)ext::DAT_180b65b70;
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp + 0x48)));
  xmm0 = _mm_load_ss(MF((rbp + 0x40)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((r13 + 0xf8c)), xmm0);
  rdx = (rbp + 0x40);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b65ba4));
  rcx = (rbp + 0x40);
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65ba0));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm11 = _mm_div_ss(xmm11, xmm0);
  rdx = (rbp + 0x40);
  rcx = (rbp + 0x40);
  xmm2 = xmm11;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x40);
  rdx = (u64)ext::DAT_180b65b70;
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x40)));
  xmm1 = _mm_load_ss(MF((rbp + 0x48)));
  _mm_store_ss(MF((rbx)), xmm0);
  _mm_store_ss(MF((rbx + 0x8)), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65ba0));
  _mm_store_ss(MF((rbx + 0x4)), xmm0);
  M32((r13 + 0xd40)) = (u32)(M32((r13 + 0xd40)) | (u32)0x8u);
L_18045f3b3:;
  xmm11 = _mm_loadu_ps(MF((rsp + 0x1c0)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x1d0)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x1e0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x1f0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x200)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x210)));
  xmm12 = _mm_loadu_ps(MF((rsp + 0x1b0)));
L_18045f3f0:;
  rcx = M64((rbp + 0xa0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x278));
  rsp = rsp + (u64)0x220ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18045e610)

// FUNCTION: MAIN 0x18045f420
extern "C" __declspec(safebuffers) void FUN_18045f420_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[720];
  u64 rsp = (u64)frame + 472;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rsp - 0x50);
  rsp = rsp - (u64)0x150ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp - 0x30)) = (u64)(rax);
  rdi = M64((u64)ext::DAT_180b65ba8);
  r13 = rcx;
  rcx = (rsp + 0x60);
  M32((rsp + 0x30)) = (u32)((u32)r9);
  rsi = r8;
  M64((rsp + 0x58)) = (u64)(r8);
  rbx = rdx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rsp + 0x38)) = (u64)(rcx);
  r12 = (u32)((u32)rcx);
  M64((rsp + 0x50)) = (u64)(rcx);
  r14 = (u32)((u32)rcx);
  M64((r13 + 0xf90)) = (u64)(rcx);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045f4a9;
  rdx = M64((r13 + 0xa8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18045fb9e;
L_18045f4a9:;
  rax = M64((r13 + 0xa8));
  rcx = (rsp + 0x70);
  M64((rsp + 0x1a8)) = (u64)(r15);
  _mm_storeu_ps(MF((rsp + 0x140)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x120)), xmm8);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((r13 + 0xf88))));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_load_ss(MF((rax)));
  _mm_storeu_ps(MF((rsp + 0x110)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x100)), xmm10);
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm11);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b80;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r13 + 0xa8));
  rcx = (rsp + 0x70);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((r13 + 0xf84))));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_load_ss(MF((rax)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b90;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1806b35bc));
  xmm12 = _mm_xor_ps(xmm12, xmm12);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180675d58));
  xmm10 = xmm12;
  M32((u64)ext::DAT_180b65ba0) = (u32)((u32)0x497423f0u);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  xmm0 = _mm_load_ss(MF((r13 + 0xf80)));
  _mm_store_ss(MF((u64)ext::DAT_180b65ba4), xmm0);
  _mm_storeu_ps(MF((rsp + 0x130)), xmm7);
L_18045f5b0:;
  rax = (u32)(M32((rdi + 0x64)));
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x2bu);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045fa3e;
  rdx = M64((r13 + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rsp + 0x44)));
  xmm5 = _mm_load_ss(MF((rsp + 0x40)));
  xmm4 = _mm_load_ss(MF((rsp + 0x48)));
  xmm3 = xmm5;
  xmm3 = _mm_sub_ss(xmm3, _mm_load_ss(MF((rdi + 0x48))));
  xmm7 = xmm4;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsp + 0x60)), xmm3);
  xmm0 = xmm3;
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rdi + 0x4c))));
  _mm_store_ss(MF((rsp + 0x64)), xmm6);
  xmm1 = xmm6;
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((rdi + 0x50))));
  _mm_store_ss(MF((rsp + 0x68)), xmm7);
  xmm2 = _mm_load_ss(MF((rdi + 0x54)));
  xmm0 = _mm_div_ss(xmm0, xmm2);
  xmm1 = _mm_div_ss(xmm1, xmm2);
  rcx = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = xmm7;
  xmm0 = _mm_div_ss(xmm0, xmm2);
  rdx = (u32)((u32)_mm_cvttss_si32(xmm1));
  r8 = (u32)((u32)_mm_cvttss_si32(xmm0));
  if ((cf | zf)) goto L_18045f638;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - 1);
L_18045f638:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045f641;
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx - 1);
L_18045f641:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045f64b;
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 - 1);
L_18045f64b:;
  M32((u64)ext::DAT_180b65b00) = (u32)((u32)0x0u);
  r9 = (u32)(M16((rdi + 0x28)));
  rbx = (u32)((s32)(s16)(u16)rcx);
  rax = (u32)((r9 + 0x1));
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18045fa3e;
  { u16 a_ = (u16)rcx, b_ = (u16)0xffffu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18045fa3e;
  r11 = (u32)(M16((rdi + 0x2a)));
  rsi = (u32)((s32)(s16)(u16)rdx);
  rax = (u32)((r11 + 0x1));
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18045fa3e;
  { u16 a_ = (u16)rdx, b_ = (u16)0xffffu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18045fa3e;
  r10 = (u32)(M16((rdi + 0x2c)));
  r14 = (u32)((s32)(s16)(u16)r8);
  rax = (u32)((r10 + 0x1));
  { u32 a_ = (u32)r14, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18045fa39;
  { u16 a_ = (u16)r8, b_ = (u16)0xffffu; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18045fa39;
  rax = (u32)((r9 - 0x1));
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18045f6be;
  rcx = (u32)((r9 - 0x1));
L_18045f6be:;
  rax = (u32)((r11 - 0x1));
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18045f6ca;
  rdx = (u32)((r11 - 0x1));
L_18045f6ca:;
  rax = (u32)((r10 - 0x1));
  { u32 a_ = (u32)r14, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18045f6d7;
  r8 = (u32)((r10 - 0x1));
L_18045f6d7:;
  r9 = M64((rdi + 0x8));
  rax = (u32)((u32)rax ^ (u32)rax);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  rax = (rax & ~0xffffull) | (u16)(!sf ? (u16)rcx : (u16)rax);
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx * (u32)r11);
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  rax = (rax & ~0xffffull) | (u16)(!sf ? (u16)rdx : (u16)rax);
  rax = (u32)(s32)(s16)rax;
  rcx = (u32)((u32)rcx + (u32)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx * (u32)r10);
  { u16 a_ = (u16)r8, b_ = (u16)r8; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  rax = (rax & ~0xffffull) | (u16)(!sf ? (u16)r8 : (u16)rax);
  rax = (u32)(s32)(s16)rax;
  rcx = (u32)((u32)rcx + (u32)rax);
  rax = (s64)(s32)(u32)rcx;
  rcx = (u32)(M16((r9 + rax * 2)));
  rax = (u32)((u32)0xffffu);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18045fa39;
  rax = (u32)((u16)rcx);
  rcx = (u32)(M32((rsp + 0x30)));
  rsi = (r9 + rax * 4);
L_18045f730:;
  rbx = (u32)(M16((rsi)));
  r8 = M64((rdi + 0x18));
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + M64((rdi + 0x20));
  rax = (u32)(M32((rbx + 0x8)));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045fa32;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_18045fa32;
  rax = (u32)(M16((rbx + 0x6)));
  r9 = (u32)(M16((rbx)));
  rdx = (u32)((u32)rax);
  r10 = (u32)(M16((rbx + 0x2)));
  rax = (u32)((u32)rax & (u32)0x3u);
  r11 = (u32)(M16((rbx + 0x4)));
  xmm1 = _mm_load_ss(MF((r13 + 0xf80)));
  M32((rbp - 0x80)) = (u32)((u32)r9);
  xmm1 = _mm_add_ss(xmm1, xmm8);
  M32((rbp - 0x7c)) = (u32)((u32)r10);
  M32((rbp - 0x78)) = (u32)((u32)r11);
  rax = (u32)(M32((rbp + rax * 4 - 0x80)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18045fa0e;
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 2; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 - 0x80)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm5)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18045fa2e;
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 8; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 - 0x80)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2 + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18045fa0e;
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 10; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 - 0x80)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2 + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm4)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18045fa0e;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65b94));
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 - 0x80)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2 + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18045fa0e;
  { u64 a_ = rdx; u8 c_ = 6; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rdx = (u32)((u32)rdx & (u32)0x3u);
  rax = (u32)(M32((rbp + rdx * 4 - 0x80)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2 + 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180b65b84)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18045fa0e;
  rcx = (r11 + r11 * 2);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2)));
  rdx = (rbp - 0x60);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp - 0x60)), xmm0);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2 + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbp - 0x5c)), xmm1);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2 + 0x4)));
  rcx = (r10 + r10 * 2);
  M32((rbp - 0x54)) = (u32)((u32)0x3f800000u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp - 0x58)), xmm0);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp - 0x50)), xmm0);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2 + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbp - 0x4c)), xmm1);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2 + 0x4)));
  rcx = (r9 + r9 * 2);
  M32((rbp - 0x44)) = (u32)((u32)0x3f800000u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp - 0x48)), xmm0);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp - 0x40)), xmm0);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2 + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbp - 0x3c)), xmm1);
  rax = (u32)((s32)(s16)M16((r8 + rcx * 2 + 0x4)));
  rcx = (u64)ext::DAT_180b65b20;
  M32((rbp - 0x34)) = (u32)((u32)0x3f800000u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp - 0x38)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180466fa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65ba0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18045f96a;
  if (zf) goto L_18045fa02;
L_18045f96a:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045fa02;
  r8 = (u64)ext::DAT_180b65b80;
  M64((rsp + 0x38)) = (u64)(rbx);
  rdx = (u64)ext::DAT_180b65b70;
  M64((rsp + 0x50)) = (u64)(rdi);
  rcx = (rbp - 0x70);
  xmm9 = xmm0;
  r14 = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x68)));
  xmm0 = _mm_load_ss(MF((rbp - 0x70)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045f9c9;
  xmm4 = _mm_load_ss(MF((rsp + 0x48)));
  xmm10 = xmm0;
  xmm5 = _mm_load_ss(MF((rsp + 0x40)));
  r15 = (u32)((u32)r15 + 1);
  goto L_18045fa13;
L_18045f9c9:;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm11;
  rcx = (rsp + 0x70);
  xmm2 = xmm6;
  xmm1 = xmm10;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045fbbc;
  xmm4 = _mm_load_ss(MF((rsp + 0x48)));
  r15 = (u32)((u32)r15 + 1);
  xmm5 = _mm_load_ss(MF((rsp + 0x40)));
  goto L_18045fa13;
L_18045fa02:;
  xmm4 = _mm_load_ss(MF((rsp + 0x48)));
  xmm5 = _mm_load_ss(MF((rsp + 0x40)));
L_18045fa0e:;
  r14 = M64((rsp + 0x38));
L_18045fa13:;
  rcx = (u32)(M32((rsp + 0x30)));
L_18045fa17:;
  rsi = rsi + (u64)0x2ull;
  r12 = (u32)((u32)r12 + 1);
  rax = (u32)((u32)0xffffu);
  { u16 a_ = M16((rsi)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18045f730;
  goto L_18045fa3e;
L_18045fa2e:;
  rcx = (u32)(M32((rsp + 0x30)));
L_18045fa32:;
  r14 = M64((rsp + 0x38));
  goto L_18045fa17;
L_18045fa39:;
  r14 = M64((rsp + 0x38));
L_18045fa3e:;
  rdi = M64((rdi));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045f5b0;
  M32((r13 + 0xd40)) = (u32)(M32((r13 + 0xd40)) & (u32)0xfffffff7u);
  rsi = M64((rsp + 0x58));
  M32((rsi + 0x4)) = (u32)((u32)rdi);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b65ba0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm12)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18045fa6e;
  if (zf) goto L_18045fb59;
L_18045fa6e:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65ba4));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045fb59;
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045faaa;
  rax = (u32)(M32((r14 + 0x8)));
  M32((r13 + 0xf90)) = (u32)((u32)rax);
  rax = (u32)(M32((r14 + 0xc)));
  M32((r13 + 0xf94)) = (u32)((u32)rax);
  rax = M64((rsp + 0x50));
  M64((r13 + 0xf98)) = (u64)(rax);
L_18045faaa:;
  r8 = (u64)ext::DAT_180b65b80;
  rdx = (u64)ext::DAT_180b65b70;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x78)));
  xmm0 = _mm_load_ss(MF((rbp - 0x80)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((r13 + 0xf8c)), xmm0);
  rdx = (rbp - 0x80);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b65ba4));
  rcx = (rbp - 0x80);
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65ba0));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_div_ss(xmm8, xmm0);
  rdx = (rbp - 0x80);
  rcx = (rbp - 0x80);
  xmm2 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x80);
  rdx = (u64)ext::DAT_180b65b70;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x80)));
  xmm1 = _mm_load_ss(MF((rbp - 0x78)));
  _mm_store_ss(MF((rsi)), xmm0);
  _mm_store_ss(MF((rsi + 0x8)), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65ba0));
  _mm_store_ss(MF((rsi + 0x4)), xmm0);
  M32((r13 + 0xd40)) = (u32)(M32((r13 + 0xd40)) | (u32)0x8u);
L_18045fb59:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x130)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x100)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x110)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x120)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0xf0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x140)));
  r15 = M64((rsp + 0x1a8));
  xmm12 = _mm_loadu_ps(MF((rsp + 0xe0)));
L_18045fb9e:;
  rcx = M64((rbp - 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x150ull;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18045fbbc:;
  xmm1 = _mm_load_ss(MF((rbp - 0x68)));
  xmm0 = _mm_load_ss(MF((rbp - 0x70)));
  M32((r13 + 0xd40)) = (u32)(M32((r13 + 0xd40)) | (u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((r13 + 0xf8c)), xmm0);
  r9 = (u32)((u32)0x2u);
  rax = (u32)(M32((rbx + 0x8)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((r13 + 0xf90)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0xc)));
  M32((r13 + 0xf94)) = (u32)((u32)rax);
  rdx = (u32)((r9 + 0x3e));
  M64((r13 + 0xf98)) = (u64)(rdi);
  rcx = (u32)((rdx - 0x30));
  rax = (u32)(M32((rbx + 0x8)));
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rax = (u64)ext::DAT_1806b35a0;
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r13 + 0xa8));
  rdx = (r13 + 0x1030);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18045fb59;
}
LIFT_STUB(FUN_18045f420)

// FUNCTION: MAIN 0x18045fc40
extern "C" __declspec(safebuffers) void FUN_18045fc40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[1040];
  u64 rsp = (u64)frame + 792;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm15 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x190);
  rsp = rsp - (u64)0x290ull;
  _mm_storeu_ps(MF((rsp + 0x230)), xmm11);
  _mm_storeu_ps(MF((rsp + 0x210)), xmm13);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0xe0)) = (u64)(rax);
  rsi = M64((u64)ext::DAT_180b65ba8);
  r14 = rcx;
  rcx = (rbp - 0x70);
  M32((rsp + 0x40)) = (u32)((u32)r9);
  rbx = r8;
  M64((rsp + 0x60)) = (u64)(rdx);
  r13 = rdx;
  r12 = (u32)((u32)r12 ^ (u32)r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x34)) = (u32)((u32)0x5u);
  xmm11 = _mm_xor_ps(xmm11, xmm11);
  M32((rsp + 0x30)) = (u32)((u32)r12);
  xmm13 = xmm11;
  M32((rsp + 0x38)) = (u32)((u32)r12);
  rdi = (u32)((u32)r12);
  M32((r14 + 0xfe0)) = (u32)((u32)r12);
  r15 = (u32)((u32)r12);
  M64((r14 + 0xfe4)) = (u64)((u64)0x3f800000ull);
  M64((r14 + 0x1010)) = (u64)(r12);
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045fd08;
  rdx = M64((r14 + 0xa8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180460715;
L_18045fd08:;
  _mm_storeu_ps(MF((rsp + 0x280)), xmm6);
  rbx = (u32)((u32)0xffffu);
  _mm_storeu_ps(MF((rsp + 0x270)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  _mm_storeu_ps(MF((rsp + 0x260)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x250)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x240)), xmm10);
  _mm_storeu_ps(MF((rsp + 0x220)), xmm12);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0x200)), xmm14);
  xmm6 = xmm12;
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180675b34));
  _mm_storeu_ps(MF((rsp + 0x1f0)), xmm15);
  xmm15 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  M32((u64)ext::DAT_180b65b60) = (u32)((u32)0x3f800000u);
L_18045fd84:;
  rax = M64((r14 + 0xa8));
  rcx = (rbp + 0x10);
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm2 = _mm_add_ss(xmm2, xmm15);
  xmm1 = _mm_load_ss(MF((rax)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0xa8));
  rcx = (rbp + 0x20);
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_18067f3fc)));
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm1 = _mm_load_ss(MF((rax)));
  xmm2 = _mm_add_ss(xmm2, xmm13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rbp + 0x30);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b50;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18045fe30:;
  rax = (u32)(M32((rsi + 0x64)));
  rcx = (u32)((u32)rax);
  rcx = (u32)((u32)rcx & (u32)0x8u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804603ef;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804603ef;
  { u64 a_ = r14, b_ = M64((rsi + 0x68)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804603ef;
  rdx = M64((r14 + 0xa8));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x64)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18045ff39;
  rdx = M64((rsi + 0x58));
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0xa8));
  r8 = (rbp - 0x30);
  rdx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x30);
  rdx = (rbp + 0x50);
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x30);
  rdx = (rbp + 0x60);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x30);
  rdx = (rbp + 0x70);
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rbp + 0x80);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b50;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18045ff39:;
  xmm3 = _mm_load_ss(MF((rsp + 0x54)));
  xmm4 = _mm_load_ss(MF((rsp + 0x50)));
  xmm8 = xmm3;
  xmm5 = _mm_load_ss(MF((rsp + 0x58)));
  xmm8 = _mm_add_ss(xmm8, xmm13);
  xmm9 = xmm4;
  xmm10 = xmm5;
  xmm9 = _mm_sub_ss(xmm9, _mm_load_ss(MF((rsi + 0x48))));
  _mm_store_ss(MF((rbp - 0x70)), xmm9);
  xmm0 = xmm9;
  xmm8 = _mm_sub_ss(xmm8, _mm_load_ss(MF((rsi + 0x4c))));
  _mm_store_ss(MF((rbp - 0x6c)), xmm8);
  xmm1 = xmm8;
  xmm10 = _mm_sub_ss(xmm10, _mm_load_ss(MF((rsi + 0x50))));
  _mm_store_ss(MF((rbp - 0x68)), xmm10);
  xmm2 = _mm_load_ss(MF((rsi + 0x54)));
  xmm0 = _mm_div_ss(xmm0, xmm2);
  xmm1 = _mm_div_ss(xmm1, xmm2);
  rdx = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = xmm10;
  xmm0 = _mm_div_ss(xmm0, xmm2);
  rcx = (u32)((u32)_mm_cvttss_si32(xmm1));
  r8 = (u32)((u32)_mm_cvttss_si32(xmm0));
  rax = (u32)((s32)(s16)(u16)rcx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x4c))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18045ffc7;
  if (!zf) goto L_18045ffc7;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - 1);
L_18045ffc7:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm11), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045ffd0;
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx - 1);
L_18045ffd0:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm11), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045ffd9;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx - 1);
L_18045ffd9:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm11), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18045ffe3;
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 - 1);
L_18045ffe3:;
  rax = (u32)(M16((rsi + 0x28)));
  r10 = (u32)((s32)(s16)(u16)rdx);
  { u32 a_ = (u32)r10, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180460340;
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_180460340;
  rax = (u32)(M16((rsi + 0x2a)));
  r9 = (u32)((s32)(s16)(u16)rcx);
  { u32 a_ = (u32)r9, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180460340;
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_180460340;
  rcx = (u32)(M16((rsi + 0x2c)));
  rdx = (u32)((s32)(s16)(u16)r8);
  { u32 a_ = (u32)rdx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180460340;
  { u16 a_ = (u16)r8, b_ = (u16)r8; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (sf) goto L_180460340;
  r8 = M64((rsi + 0x8));
  rax = (u32)((u32)rax * (u32)r10);
  rax = (u32)((u32)rax + (u32)r9);
  rax = (u32)((u32)rax * (u32)rcx);
  rax = (u32)((u32)rax + (u32)rdx);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M16((r8 + rax * 2)));
  { u16 a_ = (u16)rcx, b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180460340;
  rax = (u32)((u16)rcx);
  r15 = (r8 + rax * 4);
  rax = (u32)(M32((rbp + 0x1f0)));
L_180460060:;
  rbx = (u32)(M16((r15)));
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + M64((rsi + 0x20));
  { u32 a_ = M32((rbx + 0x8)), b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180460328;
  rax = (u32)(M16((rbx + 0x4)));
  r8 = (u32)(M16((rbx)));
  r13 = (u32)(M16((rbx + 0x2)));
  rdi = M64((rsi + 0x18));
  M32((rbp + 0xd8)) = (u32)((u32)rax);
  rax = (u32)(M16((rbx + 0x6)));
  rdx = (u32)((u32)rax);
  M32((rbp + 0xd0)) = (u32)((u32)r8);
  rax = (u32)((u32)rax & (u32)0x3u);
  M32((rbp + 0xd4)) = (u32)((u32)r13);
  rax = (u32)(M32((rbp + rax * 4 + 0xd0)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18046031e;
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 2; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 + 0xd0)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm4)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18046031e;
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 8; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 + 0xd0)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18046031e;
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 10; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 + 0xd0)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm5)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18046031e;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65b34));
  rax = (u32)((u32)rdx);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (u32)((u32)rax & (u32)0x3u);
  rax = (u32)(M32((rbp + rax * 4 + 0xd0)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18046031e;
  { u64 a_ = rdx; u8 c_ = 6; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rdx = (u32)((u32)rdx & (u32)0x3u);
  rax = (u32)(M32((rbp + rdx * 4 + 0xd0)));
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180b65b44)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18046031e;
  rcx = (r8 + r8 * 2);
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x4)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x2)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2)));
  rcx = (rbp - 0x40);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (r13 * 2);
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  rcx = rcx + r13;
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x4)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x2)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2)));
  rcx = (rbp - 0x50);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbp + 0xd8)));
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  rcx = (rax + rax * 2);
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x4)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2 + 0x2)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + rcx * 2)));
  rcx = (rbp - 0x60);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rbp - 0x40);
  r8 = (rbp - 0x50);
  rdx = (rbp - 0x60);
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(ext::FUN_180462790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046030c;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x60);
  rdx = (rbp - 0x50);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x60);
  rdx = (rbp - 0x40);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x70);
  rdx = (rbp - 0x80);
  rcx = (r14 + 0xfe0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)(M32((rsp + 0x30)));
  rdi = (u32)((u32)rdi | (u32)0x1u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180b65b60)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  if ((cf | zf)) goto L_180460310;
  rax = (u32)(M32((rbx + 0x8)));
  xmm5 = _mm_load_ss(MF((rsp + 0x58)));
  xmm4 = _mm_load_ss(MF((rsp + 0x50)));
  M32((r14 + 0x1010)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0xc)));
  M32((r14 + 0x1014)) = (u32)((u32)rax);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180b65b60));
  goto L_180460322;
L_18046030c:;
  rdi = (u32)(M32((rsp + 0x30)));
L_180460310:;
  xmm5 = _mm_load_ss(MF((rsp + 0x58)));
  xmm4 = _mm_load_ss(MF((rsp + 0x50)));
  goto L_180460322;
L_18046031e:;
  rdi = (u32)(M32((rsp + 0x30)));
L_180460322:;
  rax = (u32)(M32((rbp + 0x1f0)));
L_180460328:;
  r15 = r15 + (u64)0x2ull;
  rbx = (u32)((u32)0xffffu);
  { u16 a_ = M16((r15)), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180460060;
  r15 = (u32)(M32((rsp + 0x38)));
L_180460340:;
  { u8 a_ = M8((rsi + 0x64)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804603f7;
  r8 = M64((rsi + 0x58));
  rdx = (rbp + 0x90);
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x58));
  rdx = (rbp + 0xa0);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x58));
  rdx = (rbp + 0xb0);
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u64)ext::DAT_180b65b30;
  rdx = (rbp + 0xc0);
  rcx = (u64)ext::DAT_180b65b40;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65b50;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804603f7;
L_1804603ef:;
  r15 = (u32)((u32)r15 | (u32)rcx);
  M32((rsp + 0x38)) = (u32)((u32)r15);
L_1804603f7:;
  rsi = M64((rsi));
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18045fe30;
  { u8 a_ = (u8)rdi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180460433;
  r13 = (u32)(M32((rsp + 0x34)));
  { u32 a_ = (u32)r13, b_ = (u32)r13; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180460433;
  { u8 a_ = M8((rsp + 0x40)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180460433;
  rsi = M64((u64)ext::DAT_180b65ba8);
  xmm13 = _mm_add_ss(xmm13, xmm14);
  r13 = (u32)((u32)r13 - 1);
  M32((rsp + 0x34)) = (u32)((u32)r13);
  goto L_18045fd84;
L_180460433:;
  xmm15 = _mm_loadu_ps(MF((rsp + 0x1f0)));
  xmm14 = _mm_loadu_ps(MF((rsp + 0x200)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x240)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x250)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x260)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x270)));
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18046068b;
  M64((r14 + 0xff0)) = (u64)(r12);
  M32((r14 + 0xff8)) = (u32)((u32)0xc6ea6000u);
  M64((r14 + 0x1000)) = (u64)(r12);
  rdi = M64((u64)ext::DAT_180b65ba8);
L_180460491:;
  rax = (u32)(M32((rdi + 0x64)));
  rax = (u32)((u32)rax & (u32)0x9u);
  { u8 a_ = (u8)rax, b_ = (u8)0x9u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046067f;
  { u64 a_ = r14, b_ = M64((rdi + 0x68)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18046067f;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18045b460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x30)));
  rax = M64((r14 + 0xa8));
  xmm0 = _mm_sub_ss(xmm0, xmm12);
  xmm1 = _mm_load_ss(MF((rax)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18046067f;
  xmm0 = _mm_load_ss(MF((rdi + 0x34)));
  xmm0 = _mm_add_ss(xmm0, xmm12);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18046067f;
  xmm0 = _mm_load_ss(MF((rdi + 0x40)));
  xmm1 = _mm_load_ss(MF((rax + 0x8)));
  xmm0 = _mm_sub_ss(xmm0, xmm12);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18046067f;
  xmm0 = _mm_load_ss(MF((rdi + 0x44)));
  xmm0 = _mm_add_ss(xmm0, xmm12);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18046067f;
  rax = (u32)(M16((rdi + 0x2a)));
  rcx = (u32)(M16((rdi + 0x2c)));
  r13 = M64((rdi + 0x8));
  rcx = (u32)((u32)rcx * (u32)rax);
  rax = (u32)(M16((rdi + 0x28)));
  M64((rsp + 0x40)) = (u64)(r13);
  rcx = (u32)((u32)rcx * (u32)rax);
  M32((rsp + 0x34)) = (u32)((u32)rcx);
L_180460530:;
  rax = (u32)(M16((r13)));
  { u16 a_ = (u16)rax, b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180460669;
  rcx = (u32)((u16)rax);
  rax = M64((rdi + 0x8));
  r15 = (rax + rcx * 4);
L_180460550:;
  rsi = M64((rdi + 0x18));
  rcx = (u64)ext::DAT_180b65b20;
  rbx = (u32)(M16((r15)));
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + M64((rdi + 0x20));
  r9 = (u32)(M16((rbx)));
  r8 = (u32)(M16((rbx + 0x2)));
  rdx = (u32)(M16((rbx + 0x4)));
  { u64 a_ = r9; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r9 = r_; }
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r8 = r_; }
  r9 = r9 + rsi;
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  r8 = r8 + rsi;
  rdx = rdx + rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180462790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18046064d;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((rbx + 0x4)));
  rcx = (rbp - 0x80);
  rdx = (u32)(M16((rbx + 0x2)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r8 = r_; }
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  r8 = r8 + rsi;
  rdx = rdx + rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((rbx + 0x4)));
  rcx = (rsp + 0x70);
  rdx = (u32)(M16((rbx)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r8 = r_; }
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  r8 = r8 + rsi;
  rdx = rdx + rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x80);
  rdx = (rsp + 0x70);
  rcx = (r14 + 0xfe0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180b65b60)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180460629;
  rax = (u32)(M32((rbx + 0x8)));
  M32((r14 + 0x1010)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0xc)));
  M32((r14 + 0x1014)) = (u32)((u32)rax);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180b65b60));
L_180460629:;
  rax = M64((rdi + 0x58));
  M64((r14 + 0xff0)) = (u64)(rax);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65b24));
  _mm_store_ss(MF((r14 + 0xff8)), xmm0);
  { u8 a_ = M8((rdi + 0x64)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r12 = !zf ? rdi : r12;
L_18046064d:;
  r15 = r15 + (u64)0x2ull;
  rbx = (u32)((u32)0xffffu);
  { u16 a_ = M16((r15)), b_ = (u16)rbx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180460550;
  r13 = M64((rsp + 0x40));
  rcx = (u32)(M32((rsp + 0x34)));
L_180460669:;
  r13 = r13 + (u64)0x2ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rcx = (u32)(r_); }
  M64((rsp + 0x40)) = (u64)(r13);
  M32((rsp + 0x34)) = (u32)((u32)rcx);
  if (!zf) goto L_180460530;
L_18046067f:;
  rdi = M64((rdi));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180460491;
L_18046068b:;
  rdx = (r14 + 0xfe0);
  rcx = (r14 + 0xfe0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r14 + 0xd40)) = (u32)(M32((r14 + 0xd40)) & (u32)0xfffffffbu);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b65b60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x280)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm12)); zf = c_ >= 2; pf = c_ == 3; }
  xmm12 = _mm_loadu_ps(MF((rsp + 0x220)));
  if (pf) goto L_1804606d6;
  if (!zf) goto L_1804606d6;
  rbx = M64((rsp + 0x60));
  M32((rbx + 0x4)) = (u32)((u32)0xc69c4000u);
  goto L_180460715;
L_1804606d6:;
  rbx = M64((rsp + 0x60));
  rdx = (u64)ext::DAT_180b65b20;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r14 + 0xd40)) = (u32)(M32((r14 + 0xd40)) | (u32)0x4u);
  { u64 a_ = M64((r14 + 0xff0)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180460715;
  xmm0 = _mm_load_ss(MF((rbx + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((r14 + 0xff8))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180460715;
  if (!zf) goto L_180460715;
  M64((r14 + 0x1000)) = (u64)(r12);
L_180460715:;
  rcx = M64((rbp + 0xe0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x290);
  rbx = M64((r11 + 0x58));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  xmm13 = _mm_loadu_ps(MF((r11 - 0x80)));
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
LIFT_STUB(FUN_18045fc40)
