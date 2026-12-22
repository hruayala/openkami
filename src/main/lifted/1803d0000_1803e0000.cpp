#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1803d6130[]; extern u8 DAT_1803d6860[]; extern u8 DAT_1803d7670[]; extern u8 DAT_1803d7f40[]; extern u8 DAT_1803db9a4[]; extern u8 DAT_1803dbda8[]; extern u8 DAT_1803dc420[]; extern u8 DAT_180670630[]; extern u8 DAT_1806706b8[]; extern u8 DAT_1806706c8[]; extern u8 DAT_1806706f0[]; extern u8 DAT_180670708[]; extern u8 DAT_180670710[]; extern u8 DAT_180670718[]; extern u8 DAT_180670720[]; extern u8 DAT_180670728[]; extern u8 DAT_180670730[]; extern u8 DAT_180670738[]; extern u8 DAT_180670740[]; extern u8 DAT_180670748[]; extern u8 DAT_180670770[]; extern u8 DAT_180670778[]; extern u8 DAT_180670780[]; extern u8 DAT_1806707a8[]; extern u8 DAT_1806707b0[]; extern u8 DAT_1806707c0[]; extern u8 DAT_1806707c8[]; extern u8 DAT_1806707d8[]; extern u8 DAT_180670820[]; extern u8 DAT_180670898[]; extern u8 DAT_1806708d8[]; extern u8 DAT_180670900[]; extern u8 DAT_180670910[]; extern u8 DAT_180670948[]; extern u8 DAT_180670950[]; extern u8 DAT_1806709a8[]; extern u8 DAT_1806709b0[]; extern u8 DAT_180670a18[]; extern u8 DAT_180670a28[]; extern u8 DAT_180670a30[]; extern u8 DAT_180670a40[]; extern u8 DAT_180670a48[]; extern u8 DAT_180670a50[]; extern u8 DAT_180670a58[]; extern u8 DAT_180670a60[]; extern u8 DAT_180670a68[]; extern u8 DAT_180670a70[]; extern u8 DAT_180670a78[]; extern u8 DAT_180670a80[]; extern u8 DAT_180670a88[]; extern u8 DAT_180670a90[]; extern u8 DAT_180670a98[]; extern u8 DAT_180670aa0[]; extern u8 DAT_180670aa8[]; extern u8 DAT_180670ab0[]; extern u8 DAT_180670ab8[]; extern u8 DAT_180670ad8[]; extern u8 DAT_180670ae0[]; extern u8 DAT_180670ae8[]; extern u8 DAT_180670af0[]; extern u8 DAT_180670af8[]; extern u8 DAT_180670b28[]; extern u8 DAT_180670b30[]; extern u8 DAT_180670b38[]; extern u8 DAT_180670b40[]; extern u8 DAT_180670b48[]; extern u8 DAT_180670b50[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670dd0[]; extern u8 DAT_180670ed0[]; extern u8 DAT_180670f98[]; extern u8 DAT_180670fa8[]; extern u8 DAT_180670fb0[]; extern u8 DAT_180671100[]; extern u8 DAT_180671108[]; extern u8 DAT_180671110[]; extern u8 DAT_180671130[]; extern u8 DAT_180671138[]; extern u8 DAT_180671140[]; extern u8 DAT_180671150[]; extern u8 DAT_180671158[]; extern u8 DAT_180671178[]; extern u8 DAT_1806711c8[]; extern u8 DAT_180671248[]; extern u8 DAT_180671330[]; extern u8 DAT_180671350[]; extern u8 DAT_180671358[]; extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; extern u8 DAT_180671378[]; extern u8 DAT_180671380[]; extern u8 DAT_180671388[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e84[]; extern u8 DAT_1806720f0[]; extern u8 DAT_180672110[]; extern u8 DAT_180672950[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180674f58[]; extern u8 DAT_1806753ec[]; extern u8 DAT_180675410[]; extern u8 DAT_1806757f0[]; extern u8 DAT_180675a48[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a88[]; extern u8 DAT_180675a8c[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675ae0[]; extern u8 DAT_180675b04[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675c34[]; extern u8 DAT_180675c40[]; extern u8 DAT_180678078[]; extern u8 DAT_1806781e8[]; extern u8 DAT_18067832c[]; extern u8 DAT_180679038[]; extern u8 DAT_180679964[]; extern u8 DAT_180679970[]; extern u8 DAT_180679c4c[]; extern u8 DAT_18067a29c[]; extern u8 DAT_18067f8b8[]; extern u8 DAT_1806af080[]; extern u8 DAT_1806af180[]; extern u8 DAT_1806af1b0[]; extern u8 DAT_1806af1b8[]; extern u8 DAT_1806af1d0[]; extern u8 DAT_1806af1e0[]; extern u8 DAT_1806af1f0[]; extern u8 DAT_1806af200[]; extern u8 DAT_1806af210[]; extern u8 DAT_1806af228[]; extern u8 DAT_1806af244[]; extern u8 DAT_1806af258[]; extern u8 DAT_1806af260[]; extern u8 DAT_1806af264[]; extern u8 DAT_1806af268[]; extern u8 DAT_1806af274[]; extern u8 DAT_1806af280[]; extern u8 DAT_180799b50[]; extern u8 DAT_18079ba28[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8400[]; extern u8 DAT_1807a8420[]; extern u8 DAT_1807a8600[]; extern u8 DAT_1807a8a10[]; extern u8 DAT_1807a8a14[]; extern u8 DAT_1807a8a18[]; extern u8 DAT_1807a8a20[]; extern u8 DAT_1807a8a28[]; extern u8 DAT_1807a8a30[]; extern u8 DAT_1807a8a31[]; extern u8 DAT_1807a8b38[]; extern u8 DAT_1807a8b40[]; extern u8 DAT_1807a8bdc[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809a8f40[]; extern u8 DAT_1809a90c0[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c2058[]; extern u8 DAT_1809c8bb8[]; extern u8 DAT_1809c8bbc[]; extern u8 DAT_1809c8bc4[]; extern u8 DAT_1809c8bc8[]; extern u8 DAT_1809c8c00[]; extern u8 DAT_1809c8c08[]; extern u8 DAT_1809c8c0c[]; extern u8 DAT_1809c8c10[]; extern u8 DAT_1809c8c14[]; extern u8 DAT_1809c8c24[]; extern u8 DAT_1809c8c34[]; extern u8 DAT_1809c8c44[]; extern u8 DAT_1809c8c54[]; extern u8 DAT_1809c8c64[]; extern u8 DAT_1809c8c74[]; extern u8 DAT_1809c8c78[]; extern u8 DAT_1809c8c88[]; extern u8 DAT_1809c8c98[]; extern u8 DAT_1809c8ca8[]; extern u8 DAT_1809c8cb8[]; extern u8 DAT_1809c8cc8[]; extern u8 DAT_1809c8cd8[]; extern u8 DAT_1809c8cdc[]; extern u8 DAT_1809c8cec[]; extern u8 DAT_1809c8cfc[]; extern u8 DAT_1809c8d0c[]; extern u8 DAT_1809c8d1c[]; extern u8 DAT_1809c8d2c[]; extern u8 DAT_1809c8d3c[]; extern u8 DAT_1809c8d40[]; extern u8 DAT_1809c8d50[]; extern u8 DAT_1809c8d60[]; extern u8 DAT_1809c8d70[]; extern u8 DAT_1809c8d80[]; extern u8 DAT_1809c8d90[]; extern u8 DAT_1809c8da0[]; extern u8 DAT_1809c8da4[]; extern u8 DAT_1809c8db4[]; extern u8 DAT_1809c8dc4[]; extern u8 DAT_1809c8dd4[]; extern u8 DAT_1809c8de4[]; extern u8 DAT_1809c8df4[]; extern u8 DAT_1809c8e04[]; extern u8 DAT_1809c8e6c[]; extern u8 DAT_1809c8e6d[]; extern u8 DAT_1809c8e6e[]; extern u8 DAT_1809c8e70[]; extern u8 DAT_1809c8e72[]; extern u8 DAT_1809c8e74[]; extern u8 DAT_1809c8e84[]; extern u8 DAT_1809c8e94[]; extern u8 DAT_1809c8ea4[]; extern u8 DAT_1809c8eb4[]; extern u8 DAT_1809c8ec4[]; extern u8 DAT_1809c8ed4[]; extern u8 DAT_1809c9160[]; extern u8 DAT_1809c9168[]; extern u8 DAT_1809c9178[]; extern u8 DAT_1809c9188[]; extern u8 DAT_1809c9198[]; extern u8 DAT_1809c91a8[]; extern u8 DAT_1809c91b8[]; extern u8 DAT_1809c91c8[]; extern u8 DAT_1809c91cc[]; extern u8 DAT_1809c91dc[]; extern u8 DAT_1809c91ec[]; extern u8 DAT_1809c91fc[]; extern u8 DAT_1809c920c[]; extern u8 DAT_1809c921c[]; extern u8 DAT_1809c922c[]; extern u8 DAT_1809c9230[]; extern u8 DAT_1809c9240[]; extern u8 DAT_1809c9250[]; extern u8 DAT_1809c9260[]; extern u8 DAT_1809c9270[]; extern u8 DAT_1809c9280[]; extern u8 DAT_1809c9290[]; extern u8 DAT_1809c9294[]; extern u8 DAT_1809c92a4[]; extern u8 DAT_1809c92b4[]; extern u8 DAT_1809c92c4[]; extern u8 DAT_1809c92d4[]; extern u8 DAT_1809c92e4[]; extern u8 DAT_1809c92f4[]; extern u8 DAT_1809c92f8[]; extern u8 DAT_1809c9308[]; extern u8 DAT_1809c9318[]; extern u8 DAT_1809c9328[]; extern u8 DAT_1809c9338[]; extern u8 DAT_1809c9348[]; extern u8 DAT_1809c9358[]; extern u8 DAT_1809c935c[]; extern u8 DAT_1809c936c[]; extern u8 DAT_1809c937c[]; extern u8 DAT_1809c938c[]; extern u8 DAT_1809c939c[]; extern u8 DAT_1809c93ac[]; extern u8 DAT_1809c93bc[]; extern u8 DAT_1809c93c0[]; extern u8 DAT_1809c93c4[]; extern u8 DAT_1809c93c8[]; extern u8 DAT_1809c93c9[]; extern u8 DAT_1809c93ca[]; extern u8 DAT_1809c93cc[]; extern u8 DAT_1809c93ce[]; extern u8 DAT_1809c93d0[]; extern u8 DAT_1809ce338[]; extern u8 DAT_1809ce348[]; extern u8 DAT_1809ce3b0[]; extern u8 DAT_1809ce414[]; extern u8 DAT_1809ce478[]; extern u8 DAT_1809ce4dc[]; extern u8 DAT_1809ce5a4[]; extern u8 DAT_1809ce7f0[]; extern u8 DAT_1809ce7f2[]; extern u8 DAT_1809ce7f4[]; extern u8 DAT_1809ce7f8[]; extern u8 DAT_1809ce800[]; extern u8 DAT_1809ce808[]; extern u8 DAT_1809ce810[]; extern u8 DAT_1809ce818[]; extern u8 DAT_1809ce820[]; extern u8 DAT_1809ce828[]; extern u8 DAT_1809ce830[]; extern u8 DAT_1809ce838[]; extern u8 DAT_1809cecd8[]; extern u8 DAT_1809cecdc[]; extern u8 DAT_1809cece0[]; extern u8 DAT_1809cece4[]; extern u8 DAT_1809cece8[]; extern u8 DAT_1809cecec[]; extern u8 DAT_1809cecf0[]; extern u8 DAT_1809cecf4[]; extern u8 DAT_1809cecf8[]; extern u8 DAT_1809cf240[]; extern u8 DAT_1809cf274[]; extern u8 DAT_180af7568[]; extern u8 DAT_180af756c[]; extern u8 DAT_180af7574[]; extern u8 DAT_180af7580[]; extern u8 DAT_180af7584[]; extern u8 DAT_180af7588[]; extern u8 DAT_180af758c[]; extern u8 DAT_180af7590[]; extern u8 DAT_180af7690[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6a961[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6ac5c[]; extern u8 DAT_180b6acb4[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b230[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a3[]; extern u8 DAT_180b6b2a8[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2d0[]; extern u8 DAT_180e68920[]; void FUN_180134f50(); void FUN_180135400(); void FUN_180166ef0(); void FUN_1801670b0(); void FUN_1801693b0(); void FUN_180182470(); void FUN_180182ce0(); void FUN_1801989f0(); void FUN_180199e50(); void FUN_1801b16c0(); void FUN_1801b1770(); void FUN_1801b8750(); void FUN_1801ba290(); void FUN_1801ba350(); void FUN_1801be040(); void FUN_1801c8a80(); void FUN_1801c9740(); void FUN_18020bbf0(); void FUN_18020c220(); void FUN_18020c4a0(); void FUN_18020c520(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020d010(); void FUN_18020d1d0(); void FUN_18020d6f0(); void FUN_18020def0(); void FUN_1802da050(); void FUN_1802da3d0(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802dd1a0(); void FUN_180359de0(); void FUN_1803a8e20(); void FUN_1803adaf0(); void FUN_1803adb70(); void FUN_1803aeb50(); void FUN_1803aeec0(); void FUN_1803cc900(); void FUN_1803cd900(); void FUN_1803cdcf0(); void FUN_1803cdf40(); void FUN_1803ce270(); void FUN_1803ceb70(); void FUN_1803d2040(); void FUN_1803d2650(); void FUN_1803d2c40(); void FUN_1803d3e80(); void FUN_1803d4290(); void FUN_1803d4560(); void FUN_1803d4750(); void FUN_1803d4830(); void FUN_1803d4a40(); void FUN_1803d5be0(); void FUN_1803d60b0(); void FUN_1803d6190(); void FUN_1803d63f0(); void FUN_1803d66f0(); void FUN_1803d6880(); void FUN_1803d6c20(); void FUN_1803d6d80(); void FUN_1803d7360(); void FUN_1803d77b0(); void FUN_1803d7ae0(); void FUN_1803d8030(); void FUN_1803d9c10(); void FUN_1803da440(); void FUN_1803daa70(); void FUN_1803db400(); void FUN_1803db4a0(); void FUN_1803db7f0(); void FUN_1803dc090(); void FUN_1803ddf80(); void FUN_1803de5b0(); void FUN_1803de9e0(); void FUN_1803ded90(); void FUN_1803dfaf0(); void FUN_1803e2e00(); void FUN_1803e3130(); void FUN_1803e3440(); void FUN_1803e4b30(); void FUN_1803e5190(); void FUN_1803e5350(); void FUN_1803e54e0(); void FUN_1803e5500(); void FUN_1803e5590(); void FUN_1803e5e20(); void FUN_1803e7a50(); void FUN_180403b00(); void FUN_1804366c0(); void FUN_18043abd0(); void FUN_18043abe0(); void FUN_18043abf0(); void FUN_18043ae10(); void FUN_18044e3c0(); void FUN_18044f1b0(); void FUN_180496230(); void FUN_180496260(); void FUN_1804b9c80(); void FUN_1804ba050(); void FUN_1804ba080(); void FUN_18065be30(); void FUN_18065c600(); void FUN_18065c660(); void FUN_18065c8a0(); void FUN_18065d6e2(); void FUN_18065d72a(); void FUN_18065d7de(); }

// FUNCTION: MAIN 0x1803d0440
extern "C" __declspec(safebuffers) void FUN_1803d0440_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x60ull;
  rsi = M64((rcx + 0x1440));
  rdi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d05d8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803d06f5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803d0485;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803d0561;
  goto L_1803d08b6;
L_1803d0485:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = M64((rdi + 0x1448));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0x1440));
  rbx = (rdi + 0xe20);
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) | (u32)0x2u);
  rcx = rbx;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d04dd;
  rdx = M64((rdx + 0xa8));
  goto L_1803d04e4;
L_1803d04dd:;
  rdx = M64((rdi + 0xa8));
L_1803d04e4:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xffffff6au);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cd900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)0x96u);
  { u64 v_ = LIFT_CALL(ext::FUN_180403b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cdf40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (!sf) goto L_1803d055b;
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
L_1803d0530:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803d0530;
  rbx = M64((rsp + 0x90));
  rsp = rsp + (u64)0x60ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803d055b:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_1803d0561:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d05cb;
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) & (u32)0xfffffffdu);
  rdx = (u32)((u32)0xfffffed4u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cd900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_180403b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cdf40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); sf = (u8)(r_ >> 15); }
  if (!sf) goto L_1803d05c3;
  rcx = (u32)((u32)0x6u);
  M32((rdi + 0xe34)) = (u32)((u32)0x3u);
  rbx = M64((rsp + 0x90));
  rsp = rsp + (u64)0x60ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803d05c3:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803adaf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d05cb:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803d08b6;
L_1803d05d8:;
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
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rdi + 0xe30)) = (u32)(M32((rdi + 0xe30)) & (u32)0xfffffff5u);
  r8 = (u32)((u32)0xa8u);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  r9 = rdi;
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rdx = (u32)((u32)0x4u);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d0660:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803d0660;
  rax = M64((u64)ext::DAT_1807a9040);
  rcx = (u32)((u32)0x5u);
  M16((rax + 0x14c4)) = (u16)((u16)rcx);
  rcx = (rdi + 0xe20);
  M8((rax + 0x14c6)) = (u8)((u8)0x1u);
  M32((rax + 0x14bc)) = (u32)((u32)0x40000000u);
  M32((rax + 0x14c0)) = (u32)((u32)0x40000000u);
  rdx = M64((rdi + 0x1440));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d06c4;
  rdx = M64((rdx + 0xa8));
  goto L_1803d06cb;
L_1803d06c4:;
  rdx = M64((rdi + 0xa8));
L_1803d06cb:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe24)));
  rax = (u32)((u32)0x78u);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806af080)));
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
  _mm_store_ss(MF((rdi + 0xe24)), xmm0);
L_1803d06f5:;
  rbx = (rdi + 0xe10);
  M64((rsp + 0x88)) = (u64)(rbp);
  rcx = rbx;
  M32((rdi + 0xd20)) = (u32)((u32)0x41200000u);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = (rdi + 0xe20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  rdx = (rsp + 0x50);
  xmm3 = _mm_load_ss(MF((rbx)));
  rcx = (rdi + 0xe20);
  xmm1 = _mm_load_ss(MF((rdi + 0xe18)));
  rax = M64((rdi + 0xa8));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a88));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  _mm_store_ss(MF((rdi + 0xe14)), xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  _mm_store_ss(MF((rbx)), xmm3);
  _mm_store_ss(MF((rdi + 0xe18)), xmm1);
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((rax))));
  _mm_store_ss(MF((rax)), xmm3);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  r8 = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe14)));
  xmm1 = _mm_load_ss(MF((rbx)));
  xmm2 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067832c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803d0841;
  rcx = M64((rdi + 0xa8));
  rdx = (rdi + 0xe20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d0841:;
  rbp = M64((rsp + 0x88));
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d0869;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803d0871;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803d0871;
  M8((rdi + 0xe36)) = (u8)((u8)0x2u);
  goto L_1803d0871;
L_1803d0869:;
  M16((rdi + 0xe3c)) = (u16)((u16)r14);
L_1803d0871:;
  rax = M64((rdi + 0x1440));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d0886;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1803d088e;
L_1803d0886:;
  M16((rdi + 0xe3c)) = (u16)((u16)r14);
L_1803d088e:;
  rax = (u32)(M16((rdi + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803d08a4;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803adaf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803d08ae;
L_1803d08a4:;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
  M16((rdi + 0xe3c)) = (u16)((u16)rax);
L_1803d08ae:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d08b6:;
  rbx = M64((rsp + 0x90));
  M8((rdi + 0xe76)) = (u8)((u8)0xau);
  M32((rdi + 0xe54)) = (u32)((u32)r14);
  rsp = rsp + (u64)0x60ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803d0440)

// FUNCTION: MAIN 0x1803d1670
extern "C" __declspec(safebuffers) void FUN_1803d1670_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u32)(M8((rcx + 0xe36)));
  rsi = (u32)((u32)0x12cu);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d16d2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803d1722;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803d1801;
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) & (u32)0xfffffffeu);
  rcx = rbx;
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) & (u32)0xfffffffdu);
  M8((rbx + 0xe76)) = (u8)((u8)rdi);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803adb70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1803d16d2:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rdx = M64((rbx + 0x1448));
  r9 = (u32)((u32)0x7u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) | (u32)0x2u);
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) | (u32)0x1u);
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
  M16((rbx + 0xe3c)) = (u16)((u16)rsi);
L_1803d1722:;
  rdx = M64((rbx + 0x1440));
  M8((rbx + 0xe76)) = (u8)((u8)0x2u);
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d1756;
  { u32 a_ = M32((rdx + 0xd40)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1803d1744;
  M16((rbx + 0xe3c)) = (u16)((u16)rdi);
L_1803d1744:;
  { u8 a_ = M8((rdx + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803d1756;
  { u8 a_ = M8((rdx + 0xe35)), b_ = (u8)0xeu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803d175d;
L_1803d1756:;
  M16((rbx + 0xe3c)) = (u16)((u16)rdi);
L_1803d175d:;
  rdx = M64((rdx + 0xa8));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rbx + 0xe3c)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803d1786;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
  goto L_1803d1790;
L_1803d1786:;
  if (F6LTick30()) {
    rax = (rax & ~0xffffull) | (u16)((u16)rax - 1);
    M16((rbx + 0xe3c)) = (u16)((u16)rax);
  }
L_1803d1790:;
  xmm1 = _mm_load_ss(MF((rbx + 0xf48)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067f8b8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803d17ee;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803d17ee;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  rax = (u32)((u32)0xfu);
  rdx = M64((rbx + 0xa8));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((rbx + 0x1440));
  M64((rsp + 0x38)) = (u64)(rdi);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  M8((rbx + 0xe76)) = (u8)((u8)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d17ee:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d1801;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_1803d1801:;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803d1670)

// FUNCTION: MAIN 0x1803d1950
extern "C" __declspec(safebuffers) void FUN_1803d1950_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x40ull;
  rsi = rcx;
  rdx = (u64)ext::DAT_180672110;
  rcx = M64((rcx + 0xe80));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi));
  rcx = rsi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((rdx + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rcx = (u64)ext::DAT_180799b50;
  { u32 a_ = (u32)rax, b_ = (u32)0x630u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803d19a3;
  rdx = (u32)((u32)0x38u);
  { u64 v_ = LIFT_CALL(ext::FUN_180199e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_1809a90c0;
  goto L_1803d19b4;
L_1803d19a3:;
  rdx = (u32)((u32)0x28u);
  { u64 v_ = LIFT_CALL(ext::FUN_180199e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_1809a8f40;
L_1803d19b4:;
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsi + 0xd90)) = (u64)(rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d6f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d1bec;
  M32((rsi + 0xe30)) = (u32)(M32((rsi + 0xe30)) | (u32)0x80u);
  M64((rsp + 0x50)) = (u64)(rbp);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x630u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  M64((rsp + 0x58)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  M32((rsi + 0xe38)) = (u32)((u32)rbp);
  M8((rsi + 0x1070)) = (u8)((u8)0xffu);
  if ((sf == of)) goto L_1803d1a71;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfffdffffu);
  rdi = rax;
  rcx = (rax + 0x1240);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfdffffffu);
  rcx = (rdi + 0x1240);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7fffffffu);
  rcx = (rdi + 0x1240);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfffeffffu);
  rcx = (rdi + 0x1240);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x800u);
  rcx = (rdi + 0x1240);
  { u64 v_ = LIFT_CALL(ext::FUN_1801670b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cc900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d1a71:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043ae10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rax);
  rdi = ((u64)&__ImageBase);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  rax = (u32)(M32((rdi + rax * 4 + 0x7a8420 + ((u64)ext::DAT_1807a8420 - (u64)&__ImageBase - 0x7a8420))));
  M32((rsi + 0x1074)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rcx = rax;
  r9 = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((u32)r9);
  rcx = rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0x1c61)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d1b0f;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ceb70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d1b0f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803aeb50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d1b0f:;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801693b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d1b2c;
  M32((rsi + 0xd2c)) = (u32)((u32)rbp);
  M8((rsi + 0x1070)) = (u8)((u8)rbp);
L_1803d1b2c:;
  rax = (u32)(M8((rsi + 0x1111)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u32 a_ = M32((rsi + 0xe88)), b_ = (u32)0x630u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  rcx = M64((rsi + 0xe80));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)(M8((rdi + rax * 4 + 0x7a8400 + ((u64)ext::DAT_1807a8400 - (u64)&__ImageBase - 0x7a8400))));
  M16((rsp + 0x20)) = (u16)((u16)rbp);
  if (!cf) goto L_1803d1b64;
  rdx = (u32)(M32((rcx + rax * 4 + 0x4)));
  goto L_1803d1b68;
L_1803d1b64:;
  rdx = (u32)(M32((rcx + rax * 4 + 0x8)));
L_1803d1b68:;
  rdx = rdx + rcx;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsi + 0xe88)));
  rdi = M64((rsp + 0x58));
  rax = (u32)((u32)rax - (u32)0x625u);
  rbp = M64((rsp + 0x50));
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1803d1ba1;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1eu);
  goto L_1803d1bab;
L_1803d1ba1:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1fu);
L_1803d1bab:;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x50);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x108u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803d1bdf;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d1d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d1bdf:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803d1bec:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803d1950)

// FUNCTION: MAIN 0x1803d1c00
extern "C" __declspec(safebuffers) void FUN_1803d1c00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x50ull;
  rbp = (u32)((s32)(s16)M16((rsp + 0x80)));
  r14 = (u32)((u32)r9);
  rbx = (u32)((u8)rdx);
  rdi = rcx;
  rdx = (u32)((u32)rbx);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = xmm2;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x198ull;
  rsi = rax;
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rbx = rbx + rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((rsp + 0x88)));
  rcx = rax;
  M16((rsp + 0x38)) = (u16)((u16)r8);
  xmm3 = xmm6;
  r8 = M64((rsi + 0xa8));
  rdx = rbx;
  M32((rsp + 0x30)) = (u32)((u32)0x40u);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dd1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  rdi = M64((rsp + 0x78));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803d1c00)

// FUNCTION: MAIN 0x1803d1cb0
extern "C" __declspec(safebuffers) void FUN_1803d1cb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d202b;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffffdu);
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rdx; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  M64((rsp + 0x78)) = (u64)(rbp);
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803d1cef;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x2u);
L_1803d1cef:;
  rax = (u32)(M32((rax + 0xd2c)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M32((rdi + 0xd2c)) = (u32)((u32)rax);
  rax = (u32)(M8((rsi + 0xd78)));
  M8((rdi + 0xd78)) = (u8)((u8)rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803d1d51;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801693b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)(M8((rdi + 0x1070)));
  if (zf) goto L_1803d1d3c;
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); rax = (u32)(r_); }
  rax = (u32)(sf ? (u32)rbp : (u32)rax);
  M8((rdi + 0x1070)) = (u8)((u8)rax);
  goto L_1803d1d58;
L_1803d1d3c:;
  rax = (u32)((u32)rax + (u32)0xau);
  rcx = (u32)((u32)0xffu);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rax = (u32)((!zf & (sf == of)) ? (u32)rcx : (u32)rax);
  M8((rdi + 0x1070)) = (u8)((u8)rax);
  goto L_1803d1d58;
L_1803d1d51:;
  M8((rdi + 0x1070)) = (u8)((u8)rbp);
L_1803d1d58:;
  rax = (u32)(M8((rdi + 0x1070)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675c40)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xd2c))));
  _mm_store_ss(MF((rdi + 0xd2c)), xmm0);
  { u8 a_ = M8((u64)ext::DAT_180b6b2a3), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803d2026;
  rax = (u32)(M32((rsi + 0xd8c)));
  rcx = rdi;
  M32((rdi + 0xd8c)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803d1da3;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_1803d1da5;
L_1803d1da3:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
L_1803d1da5:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020def0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe34)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d1dca;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803d1dd2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803d1dde;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803d1dde;
L_1803d1dca:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M8((rdi + 0xe34)) = (u8)((u8)rcx);
L_1803d1dd2:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x88)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d1dde:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803d1df7;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d1df7:;
  { u32 a_ = M32((rdi + 0x1074)), b_ = (u32)0xb000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d1e14;
  rcx = (rsi + 0x1240);
  rdx = (u32)((u32)0xfffff7ffu);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d1e14:;
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803d1fb1;
  rax = (u32)(M32((rdi + 0xe88)));
  rax = (u32)((u32)rax - (u32)0x62au);
  M64((rsp + 0x70)) = (u64)(rbx);
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803d1e84;
  rbx = M64((rdi + 0xf8));
  M64((rsp + 0x80)) = (u64)(r14);
  r14 = (u32)((u32)0xfu);
L_1803d1e50:;
  rdx = M64((rbx + 0xa8));
  rcx = (u32)((u32)rbp);
  rcx = rcx + (u64)0x198ull;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbx + 0xf8));
  rbp = (u32)((u32)rbp + 1);
  { u32 a_ = (u32)r14, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r14 = (u32)(r_); }
  if (!zf) goto L_1803d1e50;
  r14 = M64((rsp + 0x80));
L_1803d1e84:;
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803d1e9a;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803d1f7e;
L_1803d1e9a:;
  rax = (u32)(M32((rdi + 0xe88)));
  rcx = rsi;
  rax = (u32)((u32)rax - (u32)0x625u);
  rdx = (u32)((u32)0x1eu);
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803d1eb7;
  rdx = (u32)((u32)0x1fu);
L_1803d1eb7:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rdi + 0x50);
  rcx = rbx;
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rax + 0x1c61)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803d1f3e;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a48));
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670820), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  M32((rsp + 0x50)) = (u32)((u32)0x0u);
  M32((rsp + 0x58)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x20);
  rcx = (rsp + 0x20);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d1f3e:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0xe88)));
  rax = (u32)((u32)rax - (u32)0x62au);
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803d1f7e;
  rdx = (u32)((u32)0x25u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x50);
  rcx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d1f7e:;
  { u32 a_ = M32((rdi + 0xe88)), b_ = (u32)0x626u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = M64((rsp + 0x70));
  if (!zf) goto L_1803d1fb1;
  rcx = (rdi + 0x1a80);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1b20);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d1fb1:;
  { u8 a_ = M8((rsi + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  if (zf) goto L_1803d1fc5;
  xmm4 = _mm_xor_ps(xmm4, xmm4);
L_1803d1fc5:;
  rax = (u32)(M8((rdi + 0xd78)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0xd7a)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((rdi + 0xd79)));
  xmm3 = _mm_mul_ss(xmm3, xmm2);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rdi + 0xd2c))));
  M32((rdi + 0x1108)) = (u32)(M32((rdi + 0x1108)) | (u32)0x2u);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm1);
  xmm3 = _mm_mul_ss(xmm3, xmm4);
  _mm_store_ss(MF((rdi + 0x10f8)), xmm3);
L_1803d2026:;
  rbp = M64((rsp + 0x78));
L_1803d202b:;
  rsi = M64((rsp + 0x88));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803d1cb0)

// FUNCTION: MAIN 0x1803d2170
extern "C" __declspec(safebuffers) void FUN_1803d2170_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rdi = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d2209;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803d224f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803d21b7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803d21cc;
  rbx = M64((rsp + 0xc0));
  rsp = rsp + (u64)0xb0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803d21b7:;
  rax = M64((rax + 0xf38));
  M64((rbx + 0x1078)) = (u64)(rax);
  M8((rbx + 0xe36)) = (u8)((u8)0x3u);
L_1803d21cc:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d21f1;
  rax = M64((rdi + 0xf38));
  { u64 a_ = M64((rbx + 0x1078)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803d21f1;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d230a;
L_1803d21f1:;
  M8((rbx + 0xe36)) = (u8)((u8)0x0u);
  rbx = M64((rsp + 0xc0));
  rsp = rsp + (u64)0xb0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803d2209:;
  rcx = M64((rbx + 0xe80));
  rdx = (u64)ext::DAT_1807a8400;
  rax = (u32)(M8((rbx + 0x1111)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x20)) = (u16)((u16)r8);
  r8 = (u32)((u32)0x5u);
  rax = (u32)(M8((rdx + rax * 4)));
  rdx = (u32)(M32((rcx + rax * 4 + 0x4)));
  rdx = rdx + rcx;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe36)) = (u8)((u8)0x1u);
L_1803d224f:;
  { u32 a_ = M32((rbx + 0xe88)), b_ = (u32)0x625u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803d2269;
  rax = (u32)(M32((rdi + 0xf54)));
  M32((rbx + 0xf54)) = (u32)((u32)rax);
  goto L_1803d2273;
L_1803d2269:;
  M32((rbx + 0xf54)) = (u32)((u32)0x3f800000u);
L_1803d2273:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803d22e2;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d22e2;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803d22e2;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbx + 0x10f0);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M64((rsp + 0xa8)) = (u64)(rax);
  r9 = (rsp + 0x30);
  rdx = (u32)((u32)0x1u);
  M64((rax + 0x10)) = (u64)(rbx);
  r8 = rbx;
  M32((rax)) = (u32)((u32)0xcdcdcdcdu);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((rdx + 0x27));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d22e2:;
  rdx = M64((rdi + 0xa8));
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xb0);
  rcx = (rbx + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d230a:;
  rbx = M64((rsp + 0xc0));
  rsp = rsp + (u64)0xb0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803d2170)

// FUNCTION: MAIN 0x1803d2350
extern "C" __declspec(safebuffers) void FUN_1803d2350_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[640];
  u64 rsp = (u64)frame + 392;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x28);
  rsp = rsp - (u64)0x128ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp - 0x20)) = (u64)(rax);
  r15 = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18043abe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0xf0u);
  { u8 a_ = (u8)rax, b_ = (u8)0x10u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803d25cd;
  M64((rsp + 0x150)) = (u64)(rsi);
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi ^ (u8)rsi);
  M64((rsp + 0x158)) = (u64)(rdi);
  rdi = (u32)(M8((u64)ext::DAT_1809c1f50));
  M64((rsp + 0x120)) = (u64)(r12);
  r12 = (u32)((u32)r12 ^ (u32)r12);
  M64((rsp + 0x110)) = (u64)(r14);
  r14 = (u32)((u32)r12);
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d25ad;
  M64((rsp + 0x148)) = (u64)(rbx);
  M64((rsp + 0x118)) = (u64)(r13);
  r13 = (u64)ext::DAT_1809c2058;
  _mm_storeu_ps(MF((rsp + 0x100)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
L_1803d23f0:;
  rax = (u32)((u8)rsi);
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi + (u8)0xffu);
  rbx = M64((r13 + rax * 8));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d2581;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d2581;
  { u64 a_ = r14, b_ = r14; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d257e;
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm6;
  rcx = (rsp + 0x40);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rbp - 0x60);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm0);
  M64((rbp - 0x80)) = (u64)((u64)0x3f800000ull);
  M32((rbp - 0x78)) = (u32)((u32)r12);
  M32((rbp - 0x74)) = (u32)((u32)0xff0000ffu);
  M64((rbp - 0x70)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  M32((rbp - 0x50)) = (u32)((u32)r12);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M8((rbp - 0x4c)) = (u8)((u8)r12);
  rcx = (rbp - 0x40);
  M16((rbp - 0x4a)) = (u16)((u16)r12);
  M64((rbp - 0x48)) = (u64)(r12);
  M8((rbp - 0x71)) = (u8)((u8)0xffu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x40);
  M8((rbp - 0x74)) = (u8)((u8)r12);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x40);
  M64((rbp - 0x70)) = (u64)(rbx);
  rcx = (rbp - 0x60);
  M8((rbp - 0x72)) = (u8)((u8)r12);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x61u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x40);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = r14;
  rcx = (u32)((rdx - 0x5a));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((r14 + 0xa8));
  rdx = (rbp - 0x30);
  M64((rsp + 0x38)) = (u64)(r12);
  r14 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  r9 = (u32)((u32)0x8000u);
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  xmm2 = xmm7;
  xmm0 = _mm_loadu_ps(MF((rax)));
  rcx = r15;
  _mm_storeu_ps(MF((rbp - 0x30)), xmm0);
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  rdx = (rbp - 0x30);
  M64((rsp + 0x38)) = (u64)(r12);
  r9 = (u32)((u32)0x8000u);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  xmm2 = xmm7;
  M32((rsp + 0x28)) = (u32)((u32)0x40u);
  rcx = r15;
  xmm0 = _mm_loadu_ps(MF((rax)));
  _mm_storeu_ps(MF((rbp - 0x30)), xmm0);
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d257e:;
  r14 = rbx;
L_1803d2581:;
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi + 1);
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803d23f0;
  xmm7 = _mm_loadu_ps(MF((rsp + 0xf0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x100)));
  r13 = M64((rsp + 0x118));
  rbx = M64((rsp + 0x148));
L_1803d25ad:;
  r12 = M64((rsp + 0x120));
  rdi = M64((rsp + 0x158));
  rsi = M64((rsp + 0x150));
  r14 = M64((rsp + 0x110));
L_1803d25cd:;
  rcx = M64((rbp - 0x20));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x128ull;
  r15 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803d2350)

// FUNCTION: MAIN 0x1803d2ec0
extern "C" __declspec(safebuffers) void FUN_1803d2ec0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  rdx = (u32)((u32)0xffffu);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rcx = (u32)((u32)0x100u);
  { u64 v_ = LIFT_CALL(ext::FUN_180359de0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((u64)ext::DAT_180b6b2d0) = (u64)(rax);
  rcx = rax;
  rdi = rax;
  rdx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x30)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1803d2c40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803aeec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x9cu);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804366c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d2f40;
L_1803d2f20:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x8u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803d2f20;
  goto L_1803d2f59;
L_1803d2f40:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xfffffff7u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803d2f40;
L_1803d2f59:;
  rbp = (u32)((u32)0x3e8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18043abd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (rdi + 0xb0);
  rdx = M64((rdi + 0xa8));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x70)) = (u64)(rsi);
  rcx = (u32)((u32)rax);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x60)) = (u16)((u16)rbp);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1460)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18043abf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  r8 = (rdi + 0xb0);
  M64((rsp + 0x70)) = (u64)(rsi);
  rcx = (u32)((u32)rax);
  M32((rsp + 0x68)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x60)) = (u16)((u16)rbp);
  M8((rsp + 0x58)) = (u8)((u8)rsi);
  M8((rsp + 0x50)) = (u8)((u8)rsi);
  M8((rsp + 0x48)) = (u8)((u8)rsi);
  M8((rsp + 0x40)) = (u8)((u8)rsi);
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0x90);
  M64((rdi + 0x1468)) = (u64)(rax);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803d2ec0)

// FUNCTION: MAIN 0x1803d3040
extern "C" __declspec(safebuffers) void FUN_1803d3040_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  rdi = rcx;
  xmm6 = xmm1;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((rdi)));
  rbx = rax;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  r8 = M64((rax + 0xa8));
  M32((r8)) = (u32)((u32)rdx);
  r8 = M64((rax + 0xa8));
  rdx = (u32)(M32((rdi + 0x4)));
  M32((r8 + 0x4)) = (u32)((u32)rdx);
  r8 = M64((rax + 0xa8));
  rdx = (u32)(M32((rdi + 0x8)));
  M32((r8 + 0x8)) = (u32)((u32)rdx);
  rdx = (u32)((rsi + 0x1a));
  _mm_store_ss(MF((rax + 0xb4)), xmm6);
  rcx = (u32)(M32((rdi)));
  M32((rax + 0x1030)) = (u32)((u32)rcx);
  rcx = rbx;
  rax = (u32)(M32((rdi + 0x4)));
  M32((rbx + 0x1034)) = (u32)((u32)rax);
  rax = (u32)(M32((rdi + 0x8)));
  M32((rbx + 0x1038)) = (u32)((u32)rax);
  rax = (u32)(M32((rdi)));
  M32((rbx + 0x80)) = (u32)((u32)rax);
  rax = (u32)(M32((rdi + 0x4)));
  M32((rbx + 0x84)) = (u32)((u32)rax);
  rax = (u32)(M32((rdi + 0x8)));
  M32((rbx + 0x88)) = (u32)((u32)rax);
  rax = (u32)(M32((rdi)));
  M32((rbx + 0x40)) = (u32)((u32)rax);
  rax = (u32)(M32((rdi + 0x4)));
  M32((rbx + 0x44)) = (u32)((u32)rax);
  rax = (u32)(M32((rdi + 0x8)));
  M32((rbx + 0x48)) = (u32)((u32)rax);
  M32((rbx + 0xe54)) = (u32)((u32)rsi);
  M32((rbx + 0xe48)) = (u32)((u32)rsi);
  rax = (u32)(M32((rdi + 0x4)));
  M32((rbx + 0xe50)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x1b));
  rcx = rbx;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xffffffe7u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x1c));
  rcx = rbx;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xffffffe7u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xffffffe7u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x1a));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x1b));
  rcx = rbx;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x18u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi + 0x1c));
  rcx = rbx;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x18u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) | (u32)0x18u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803a8e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0x1458));
  M64((rbx + 0x1000)) = (u64)(rsi);
  M64((rbx + 0x1008)) = (u64)(rsi);
  M64((rbx + 0xff0)) = (u64)(rsi);
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d3209;
  rax = (u32)(M32((rdi)));
  rcx = M64((r8 + 0xa8));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  M32((rcx)) = (u32)((u32)rax);
  rcx = r8;
  xmm0 = _mm_load_ss(MF((rdi + 0x4)));
  rax = M64((r8 + 0xa8));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rax = (u32)(M32((rdi + 0x8)));
  rdx = M64((r8 + 0xa8));
  M32((rdx + 0x8)) = (u32)((u32)rax);
  _mm_store_ss(MF((r8 + 0xb4)), xmm6);
  xmm0 = _mm_load_ss(MF((rdi + 0x4)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((r8 + 0x84)), xmm0);
  rax = (u32)(M32((rdi + 0x8)));
  M32((r8 + 0x88)) = (u32)((u32)rax);
  rax = (u32)(M32((rdi)));
  M32((r8 + 0x40)) = (u32)((u32)rax);
  xmm0 = _mm_load_ss(MF((rdi + 0x4)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((r8 + 0x44)), xmm0);
  rax = (u32)(M32((rdi + 0x8)));
  M32((r8 + 0x48)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d3209:;
  rcx = M64((rbx + 0x1460));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d2040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x1010)) = (u64)(rsi);
  M64((rbx + 0xf90)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cdcf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x1380);
  { u64 v_ = LIFT_CALL(ext::FUN_180496230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d326c;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbx + 0x1380);
  { u64 v_ = LIFT_CALL(ext::FUN_180496260, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) & (u32)0xfffffffdu);
  M32((rbx + 0xb0)) = (u32)((u32)rsi);
  M16((rbx + 0xe34)) = (u16)((u16)0x1u);
  M8((rbx + 0xe36)) = (u8)((u8)rsi);
  M32((rbx + 0xe54)) = (u32)((u32)rsi);
L_1803d326c:;
  rbx = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803d3040)

// FUNCTION: MAIN 0x1803d3770
extern "C" __declspec(safebuffers) void FUN_1803d3770_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  M64((rax - 0x48)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x18)) = (u64)(rbx);
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rsi = rcx;
  rcx = (rax - 0x38);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_1809c8bb8;
  { u64 a_ = M64((rsi + 0x30)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803d37ae;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_1803d37de;
L_1803d37ae:;
  rax = (rsp + 0x70);
  M64((rsp + 0x78)) = (u64)(rax);
  M32((rsp + 0x70)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)(M32((rsp + 0x70)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670948), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
L_1803d37de:;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671110), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = xmm6;
  xmm0 = _mm_div_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671108), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = xmm6;
  xmm1 = _mm_div_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
  rdx = (u32)(M8((rsi + 0x22)));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((u64)ext::DAT_180af7584));
  r8 = (u32)(M32((u64)ext::DAT_180af7574));
  rdx = (u32)(M32((u64)ext::DAT_1807a8bdc));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x1u);
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a48), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x2u);
  r8 = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a48), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x3u);
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a48), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x4u);
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a48), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rbp = (u32)((u32)0x5u);
  r8 = (u32)((rbp - 0x4));
  rdx = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a48), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((rbp + 0x1));
  r8 = (u32)((rbp - 0x4));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a48), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rbp - 0x2));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670738), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((rbp + 0x3));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670708), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803d3962;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803d3955;
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803d3948;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803d393b;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0x1b));
  goto L_1803d396d;
L_1803d393b:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x24u);
  goto L_1803d396d;
L_1803d3948:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x23u);
  goto L_1803d396d;
L_1803d3955:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x22u);
  goto L_1803d396d;
L_1803d3962:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x21u);
L_1803d396d:;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670710), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670728), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r9 = (rsp + 0x30);
  r8 = (u64)ext::DAT_18067a29c;
  rdx = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670950), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M16((rsi + 0x20)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r9 = (u32)((u32)rbx);
  r8 = (u32)(M32((rsi + 0x1c)));
  rdx = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670718), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670730), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = xmm6;
  xmm1 = _mm_div_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x30)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a30), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = _mm_div_ss(xmm6, xmm0);
  _mm_store_ss(MF((rsp + 0x34)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670738), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rsp + 0x70)));
  rcx = (u32)((u32)0xffd7u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax | (u16)0x17u);
  M16((rsp + 0x70)) = (u16)((u16)rax);
  M16((rsp + 0x72)) = (u16)((u16)rbp);
  r9 = (u32)(M32((u64)ext::DAT_180af7584));
  r8 = (u32)(M32((u64)ext::DAT_180af7574));
  rdx = (u32)(M32((rsp + 0x70)));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x19u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670710), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  rcx = M64((rsi + 0x10));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671100), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670728), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r9 = (rsp + 0x30);
  r8 = (u64)ext::DAT_18067a29c;
  rdx = (u32)((u32)0x19u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670950), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M16((rsi + 0x20)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r9 = (u32)((u32)rbx);
  r8 = (u32)(M32((rsi + 0x1c)));
  rdx = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670718), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670730), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx | (u32)0xffffffffu);
  M32((u64)ext::DAT_1809cf274) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670720), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x70)) = (u16)((u16)rbx);
  M16((rsp + 0x72)) = (u16)((u16)rbx);
  r9 = (u32)((u32)rbx);
  r8 = (u32)((u32)rbx);
  rdx = (u32)(M32((rsp + 0x70)));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x80));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803d3770)

// FUNCTION: MAIN 0x1803d3b50
extern "C" __declspec(safebuffers) void FUN_1803d3b50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x70)) = (u64)(rbx);
  M64((rsp + 0x78)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rsi = rcx;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_1809c8bb8;
  { u64 a_ = M64((rsi + 0x30)), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803d3b93;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_1803d3bc3;
L_1803d3b93:;
  rax = (rsp + 0x60);
  M64((rsp + 0x68)) = (u64)(rax);
  M32((rsp + 0x60)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)(M32((rsp + 0x60)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670948), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
L_1803d3bc3:;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671110), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = xmm6;
  xmm0 = _mm_div_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671108), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = xmm6;
  xmm1 = _mm_div_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
  rdx = (u32)(M8((rsi + 0x22)));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((u64)ext::DAT_180af7584));
  r8 = (u32)(M32((u64)ext::DAT_180af7574));
  rdx = (u32)(M32((u64)ext::DAT_1807a8bdc));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670738), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670708), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803d3cbc;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803d3caf;
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803d3ca2;
  { u32 a_ = (u32)rax, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803d3c95;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x20u);
  goto L_1803d3cc7;
L_1803d3c95:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x24u);
  goto L_1803d3cc7;
L_1803d3ca2:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x23u);
  goto L_1803d3cc7;
L_1803d3caf:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x22u);
  goto L_1803d3cc7;
L_1803d3cbc:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x21u);
L_1803d3cc7:;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670710), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670728), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r9 = (rsp + 0x30);
  r8 = (u64)ext::DAT_18067a29c;
  rdx = (u32)((u32)0x20u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670950), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M16((rsi + 0x20)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r9 = (u32)((u32)rbx);
  r8 = (u32)(M32((rsi + 0x1c)));
  rdx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670718), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670730), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = xmm6;
  xmm1 = _mm_div_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x30)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a30), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = _mm_div_ss(xmm6, xmm0);
  _mm_store_ss(MF((rsp + 0x34)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670738), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((u64)ext::DAT_180af7584));
  r8 = (u32)(M32((rsi + 0x4)));
  rdx = (u32)(M32((rsi)));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x1au);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670710), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  rcx = M64((rsi + 0x10));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671100), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670728), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r9 = (rsp + 0x30);
  r8 = (u64)ext::DAT_18067a29c;
  rdx = (u32)((u32)0x1au);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670950), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M16((rsi + 0x20)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r9 = (u32)((u32)rbx);
  r8 = (u32)(M32((rsi + 0x1c)));
  rdx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670718), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx | (u32)0xffffffffu);
  M32((u64)ext::DAT_1809cf274) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670720), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x60)) = (u16)((u16)rbx);
  M16((rsp + 0x62)) = (u16)((u16)rbx);
  r9 = (u32)((u32)rbx);
  r8 = (u32)((u32)rbx);
  rdx = (u32)(M32((rsp + 0x60)));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x70));
  rsi = M64((rsp + 0x78));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803d3b50)

// FUNCTION: MAIN 0x1803d3e80
extern "C" __declspec(safebuffers) void FUN_1803d3e80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  M64((r11 + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (r11 - 0x5f);
  rsp = rsp - (u64)0xd0ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp - 0x9)) = (u64)(rax);
  xmm0 = _mm_loadu_ps(MF((rcx)));
  rsi = (u32)(M16((rcx)));
  rbx = rdx;
  xmm1 = _mm_loadu_ps(MF((rcx + 0x10)));
  rax = (u32)(M32((rcx + 0x60)));
  r15 = (u32)(M16((rcx + 0x2)));
  _mm_storeu_ps(MF((rbp - 0x79)), xmm0);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x20)));
  M64((r11 + 0x18)) = (u64)(r13);
  r13 = (u32)((u32)r13 ^ (u32)r13);
  _mm_storeu_ps(MF((rbp - 0x69)), xmm1);
  _mm_storeu_ps(MF((rbp - 0x59)), xmm0);
  M32((rbp - 0x19)) = (u32)((u32)rax);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x30)));
  xmm0 = _mm_loadu_ps(MF((rcx + 0x40)));
  _mm_storeu_ps(MF((rbp - 0x49)), xmm1);
  _mm_storeu_ps(MF((rbp - 0x39)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x50)));
  _mm_storeu_ps(MF((rbp - 0x29)), xmm1);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d40fd;
  r14 = (u32)((rsi - 0x1));
  _mm_storeu_ps(MF((r11 - 0x38)), xmm6);
  rax = (u32)((u32)r14);
  _mm_storeu_ps(MF((r11 - 0x48)), xmm7);
  rdx = (u32)((s32)rax >> 31);
  _mm_storeu_ps(MF((r11 - 0x58)), xmm8);
  rax = (u32)((u32)rax - (u32)rdx);
  r10 = (u32)((u32)r10 ^ (u32)r10);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rdi = (u32)((u32)r14);
  rcx = (s64)(s32)(u32)rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (s64)(s32)(u32)r14;
  r9 = (u32)(M16((rbp + rcx * 2 - 0x55)));
L_1803d3f26:;
  { u16 a_ = M16((rbp + r8 * 2 - 0x55)), b_ = (u16)r9; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803d3f3e;
L_1803d3f30:;
  r8 = r8 + 1;
  r10 = (u32)((u32)r10 + 1);
  { u16 a_ = M16((rbp + r8 * 2 - 0x55)), b_ = (u16)r9; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1803d3f30;
L_1803d3f3e:;
  { u16 a_ = (u16)r9, b_ = M16((rbp + rdx * 2 - 0x55)); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803d3f5d;
L_1803d3f50:;
  rdx = rdx - 1;
  rdi = (u32)((u32)rdi - 1);
  { u16 a_ = (u16)r9, b_ = M16((rbp + rdx * 2 - 0x55)); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1803d3f50;
L_1803d3f5d:;
  { u64 a_ = r8, b_ = rdx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf == of)) goto L_1803d3f97;
  rax = (u32)(M16((rbp + rdx * 2 - 0x55)));
  r10 = (u32)((u32)r10 + 1);
  rcx = (u32)(M16((rbp + r8 * 2 - 0x55)));
  rdi = (u32)((u32)rdi - 1);
  M16((rbp + r8 * 2 - 0x55)) = (u16)((u16)rax);
  M16((rbp + rdx * 2 - 0x55)) = (u16)((u16)rcx);
  rcx = (u32)(M32((rbp + r8 * 4 - 0x75)));
  rax = (u32)(M32((rbp + rdx * 4 - 0x75)));
  M32((rbp + r8 * 4 - 0x75)) = (u32)((u32)rax);
  r8 = r8 + 1;
  M32((rbp + rdx * 4 - 0x75)) = (u32)((u32)rcx);
  rdx = rdx - 1;
  goto L_1803d3f26;
L_1803d3f97:;
  r9 = (u32)((r10 - 0x1));
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803d3fb0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rbp - 0x75);
  rcx = (rbp - 0x55);
  { u64 v_ = LIFT_CALL(ext::FUN_1803daa70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d3fb0:;
  r8 = (u32)((rdi + 0x1));
  { u32 a_ = (u32)r8, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1803d3fc9;
  r9 = (u32)((u32)r14);
  rdx = (rbp - 0x75);
  rcx = (rbp - 0x55);
  { u64 v_ = LIFT_CALL(ext::FUN_1803daa70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d3fc9:;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = (u32)((u32)rsi - 1);
L_1803d3fe0:;
  rcx = (u32)((u32)r13);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  r13 = (u32)((u32)r13 + 1);
  xmm1 = xmm8;
  r11 = (u32)((u32)r11 ^ (u32)r11);
  xmm5 = _mm_xor_ps(xmm5, xmm5);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  r8 = (u32)(M32((rbp + rcx * 4 - 0x75)));
  r14 = (u32)(M16((rbp + rcx * 2 - 0x55)));
  r9 = (u32)(M32((rbp + r13 * 4 - 0x75)));
  rdi = (u32)(M16((rbp + r13 * 2 - 0x55)));
  r10 = (u32)((u8)r8);
  rdi = (u32)((u32)rdi - (u32)r14);
  rdi = (u32)((u32)rdi + 1);
  rax = (u32)((u32)rdi);
  xmm7 = _mm_cvtsi64_ss(xmm7, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)r10)));
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  rax = (u32)((u8)r9);
  rax = (u32)((u32)rax - (u32)r10);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u8)rax);
  rax = (u32)((u32)r9);
  xmm1 = _mm_div_ss(xmm1, xmm0);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = (u32)((u8)rax);
  rcx = (u32)((u32)rcx - (u32)rdx);
  { u32 a_ = (u32)r8; u8 c_ = 16; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u32 a_ = (u32)r9; u8 c_ = 16; u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  rax = (u32)((u8)r9);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (u32)((u8)r8);
  rax = (u32)((u32)rax - (u32)rcx);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm4 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm4 = _mm_cvtepi32_ps(PI(xmm4));
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  xmm3 = _mm_mul_ss(xmm3, xmm1);
  xmm4 = _mm_mul_ss(xmm4, xmm1);
  xmm5 = _mm_cvtsi64_ss(xmm5, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rcx)));
  xmm6 = _mm_cvtsi64_ss(xmm6, (s64)rdx);
L_1803d4080:;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rax = (u32)((u32)r11);
  xmm1 = _mm_cvtsi64_ss(xmm1, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  xmm0 = _mm_add_ss(xmm0, xmm5);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = xmm1;
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  rdx = (u32)((u8)rax);
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rdx = (u32)(r_); }
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm1 = _mm_add_ss(xmm1, xmm7);
  xmm0 = _mm_add_ss(xmm0, xmm6);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rcx = (u32)((u8)rax);
  rdx = (u32)((u32)rdx | (u32)rcx);
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rdx = (u32)(r_); }
  rcx = (u32)((u8)rax);
  rax = (u32)((r14 + r11));
  rdx = (u32)((u32)rdx | (u32)rcx);
  r11 = (u32)((u32)r11 + 1);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1fu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  M32((rbx + rax * 4)) = (u32)((u32)rdx);
  { u32 a_ = (u32)rdi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rdi = (u32)(r_); }
  if (!zf) goto L_1803d4080;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (!zf) goto L_1803d3fe0;
  xmm8 = _mm_loadu_ps(MF((rsp + 0xa0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xb0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xc0)));
L_1803d40fd:;
  r13 = M64((rsp + 0x110));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d426d;
  r14 = (u32)((r15 - 0x1));
  r10 = (u32)((u32)r10 ^ (u32)r10);
  rax = (u32)((u32)r14);
  rdi = (u32)((u32)r14);
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  rdx = (s64)(s32)(u32)r14;
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rcx = (s64)(s32)(u32)rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (u32)(M16((rbp + rcx * 2 - 0x25)));
L_1803d4131:;
  { u16 a_ = M16((rbp + r8 * 2 - 0x25)), b_ = (u16)r9; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803d414e;
L_1803d4140:;
  r8 = r8 + 1;
  r10 = (u32)((u32)r10 + 1);
  { u16 a_ = M16((rbp + r8 * 2 - 0x25)), b_ = (u16)r9; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1803d4140;
L_1803d414e:;
  { u16 a_ = (u16)r9, b_ = M16((rbp + rdx * 2 - 0x25)); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803d416d;
L_1803d4160:;
  rdx = rdx - 1;
  rdi = (u32)((u32)rdi - 1);
  { u16 a_ = (u16)r9, b_ = M16((rbp + rdx * 2 - 0x25)); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1803d4160;
L_1803d416d:;
  { u64 a_ = r8, b_ = rdx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf == of)) goto L_1803d41a7;
  rax = (u32)(M16((rbp + rdx * 2 - 0x25)));
  r10 = (u32)((u32)r10 + 1);
  rcx = (u32)(M16((rbp + r8 * 2 - 0x25)));
  rdi = (u32)((u32)rdi - 1);
  M16((rbp + r8 * 2 - 0x25)) = (u16)((u16)rax);
  M16((rbp + rdx * 2 - 0x25)) = (u16)((u16)rcx);
  rcx = (u32)(M32((rbp + r8 * 4 - 0x45)));
  rax = (u32)(M32((rbp + rdx * 4 - 0x45)));
  M32((rbp + r8 * 4 - 0x45)) = (u32)((u32)rax);
  r8 = r8 + 1;
  M32((rbp + rdx * 4 - 0x45)) = (u32)((u32)rcx);
  rdx = rdx - 1;
  goto L_1803d4131;
L_1803d41a7:;
  r9 = (u32)((r10 - 0x1));
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803d41c0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rbp - 0x45);
  rcx = (rbp - 0x25);
  { u64 v_ = LIFT_CALL(ext::FUN_1803daa70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d41c0:;
  r8 = (u32)((rdi + 0x1));
  { u32 a_ = (u32)r8, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1803d41d9;
  r9 = (u32)((u32)r14);
  rdx = (rbp - 0x45);
  rcx = (rbp - 0x25);
  { u64 v_ = LIFT_CALL(ext::FUN_1803daa70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d41d9:;
  r15 = (u32)((u32)r15 - 1);
L_1803d41e0:;
  rax = (u32)((u32)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rsi = (u32)((u32)rsi + 1);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (u32)(M32((rbp + rax * 4 - 0x45)));
  r10 = (u32)(M16((rbp + rax * 2 - 0x25)));
  rax = (u32)(M8((rbp + rsi * 4 - 0x42)));
  r9 = (u32)(M16((rbp + rsi * 2 - 0x25)));
  r9 = (u32)((u32)r9 - (u32)r10);
  { u32 a_ = (u32)rcx; u8 c_ = 24; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  r9 = (u32)((u32)r9 + 1);
  rax = (u32)((u32)rax - (u32)rcx);
  xmm2 = _mm_cvtsi64_ss(xmm2, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rcx)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)r9);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm1 = _mm_div_ss(xmm1, xmm0);
L_1803d4230:;
  rax = (u32)((r10 + r8));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M32((rbx + rax * 4)) = (u32)(M32((rbx + rax * 4)) & (u32)0xffffffu);
  rcx = (u32)((u32)rax);
  rax = (u32)((u32)r8);
  r8 = (u32)((u32)r8 + 1);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  { u32 a_ = (u32)rax; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  M32((rbx + rcx * 4)) = (u32)(M32((rbx + rcx * 4)) | (u32)rax);
  { u32 a_ = (u32)r9, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r9 = (u32)(r_); }
  if (!zf) goto L_1803d4230;
  { u32 a_ = (u32)r15, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; r15 = (u32)(r_); }
  if (!zf) goto L_1803d41e0;
L_1803d426d:;
  rcx = M64((rbp - 0x9));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x118));
  rsp = rsp + (u64)0xd0ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803d3e80)

// FUNCTION: MAIN 0x1803d4560
extern "C" __declspec(safebuffers) void FUN_1803d4560_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  M64((r11 - 0x30)) = (u64)((u64)0xfffffffffffffffeull);
  M64((r11 + 0x8)) = (u64)(rbx);
  M64((r11 + 0x10)) = (u64)(rbp);
  M64((r11 + 0x18)) = (u64)(rsi);
  rsi = (u32)((u32)r8);
  rdi = rdx;
  rbp = rcx;
  rbx = (u32)((u32)0x100u);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((r11 - 0x20)) = (u64)(rax);
  M64((r11 - 0x18)) = (u64)(rax);
  rax = (r11 + 0x20);
  M64((r11 - 0x28)) = (u64)(rax);
  M32((r11 + 0x20)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rax = (rsp + 0x58);
  M64((rsp + 0x30)) = (u64)(rax);
  rax = (u32)(M32((rsp + 0x98)));
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0x4u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbp;
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670778), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rax)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803d4647;
  rdx = (rdi + 0x2);
  rcx = M64((rsp + 0x58));
  rax = (rcx + 0x1);
  rdi = rdi - rcx;
  r8 = (u32)((rbx - 0x1));
L_1803d4600:;
  rcx = (u32)(M8((rdi + rax - 0x1)));
  M8((rax + 0x1)) = (u8)((u8)rcx);
  rcx = (u32)(M8((rdx - 0x1)));
  M8((rax)) = (u8)((u8)rcx);
  rcx = (u32)(M8((rdx)));
  M8((rax - 0x1)) = (u8)((u8)rcx);
  rcx = (u32)(M8((rdx + 0x1)));
  rcx = (u32)((u32)rcx * (u32)rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rcx = (u32)(!(cf | zf) ? (u32)r8 : (u32)rcx);
  M8((rax + 0x2)) = (u8)((u8)rcx);
  rax = (rax + 0x4);
  rdx = (rdx + 0x4);
  { u32 a_ = (u32)rbx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (!zf) goto L_1803d4600;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rbp;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670780), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d4647:;
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803d4560)

// FUNCTION: MAIN 0x1803d4660
extern "C" __declspec(safebuffers) void FUN_1803d4660_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = (u32)((u32)r8);
  rbx = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = rsi;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a50), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx | (u32)0xffffffffu);
  rcx = rax;
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670708), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((rbx - 0x1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670710), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x48)) = (u16)((u16)rbx);
  rcx = (u64)ext::DAT_1809cf240;
  M16((rsp + 0x4a)) = (u16)((u16)rbx);
  r9 = (u32)((u32)rbx);
  rdx = (u32)(M32((rsp + 0x48)));
  r8 = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670730), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803d4660)

// FUNCTION: MAIN 0x1803d4dd0
extern "C" __declspec(safebuffers) void FUN_1803d4dd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[608];
  u64 rsp = (u64)frame + 360;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xf0ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  _mm_storeu_ps(MF((rax - 0x78)), xmm10);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp - 0x29)) = (u64)(rax);
  r9 = (u32)(M32((u64)ext::DAT_180af7584));
  rdi = rcx;
  r8 = (u32)(M32((u64)ext::DAT_180af7574));
  rdx = (u32)(M32((u64)ext::DAT_1807a8bdc));
  M64((rsp + 0x30)) = (u64)(rcx);
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a48), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rax;
  rdx = (u32)((r8 + 0x21));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a48), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rax;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670738), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0xcu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670708), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x26u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ab0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  r12 = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a30), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x41)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ae8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  rcx = (u32)((u32)rcx & (u32)0x1u);
  rcx = M64((rdi + rcx * 8 + 0x5b48));
  M64((rbp - 0x39)) = (u64)(rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x31)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  r9 = (rbp - 0x41);
  rcx = (rax + 0x4a0);
  r8 = (u32)((rdx + 0x3));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a70), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x41));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x41));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp - 0x61)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a30), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x41));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp - 0x5d)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = xmm9;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  rcx = M64((rbp - 0x41));
  xmm0 = _mm_div_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbp - 0x59)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a30), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_loadu_ps(MF((u64)ext::DAT_1806af280));
  xmm1 = xmm9;
  _mm_storeu_ps(MF((rbp - 0x51)), xmm2);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp - 0x55)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0xeu);
  rdx = (rbp - 0x61);
  rcx = rax;
  r8 = (u32)((r9 - 0xd));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670910), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rbp - 0x61);
  rdx = (u32)((u32)0x26u);
  rcx = rax;
  r8 = (u64)ext::DAT_1806af1b8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670950), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x4u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rax;
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670718), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rax + 0x4a0);
  r8 = (u32)((rdx + 0x3));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a78), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)0x7u);
  r13 = (u32)((r14 - 0x1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rax + 0x440);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a60), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  { u32 a_ = (u32)r15, b_ = (u32)0x21cu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1803d52ff;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806af258));
L_1803d5081:;
  rax = (u32)((u32)r12);
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rsi = (u32)((u32)rax);
  rax = (u32)((u32)r15);
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rdi = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0x21cu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1803d50c1;
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  xmm1 = xmm6;
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rsi));
  xmm1 = _mm_div_ss(xmm1, xmm2);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  rdi = (u32)((u32)_mm_cvttss_si32(xmm2));
  rsi = (u32)((u32)_mm_cvttss_si32(xmm0));
L_1803d50c1:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)r14);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670738), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rax;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ad8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0xbu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670708), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x25u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ab0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x41)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  r9 = (rbp - 0x41);
  rcx = (rax + 0x4a0);
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a70), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - (u32)rsi);
  rcx = rbx;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  _mm_store_ss(MF((rbp - 0x79)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a30), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - (u32)rdi);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  M32((rbp - 0x69)) = (u32)((u32)0x0u);
  M32((rbp - 0x65)) = (u32)((u32)0x3f800000u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp - 0x6d)), xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  _mm_store_ss(MF((rbp - 0x75)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rsi));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp - 0x71)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x79);
  rcx = (rax + 0x440);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x41));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x41));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp - 0x61)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a30), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x41));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp - 0x5d)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x41));
  xmm1 = xmm9;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp - 0x59)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a30), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = xmm9;
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rcx = rbx;
  xmm1 = _mm_div_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp - 0x55)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)r12));
  rcx = rbx;
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp - 0x51)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a30), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)r15));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  M64((rbp - 0x49)) = (u64)((u64)0x0ull);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp - 0x4d)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0xeu);
  rdx = (rbp - 0x61);
  rcx = rax;
  r8 = (u32)((r9 - 0xd));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670910), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x4u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rax;
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670718), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rax + 0x4a0);
  r8 = (u32)((rdx + 0x3));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a78), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)r14);
  r14 = (u32)((u32)r13);
  r13 = (u32)((u32)rax);
  r12 = (u32)((u32)rsi);
  r15 = (u32)((u32)rdi);
  { u32 a_ = (u32)rdi, b_ = (u32)0x21cu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803d5081;
  rdi = M64((rsp + 0x30));
L_1803d52ff:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)r14);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670738), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rax;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ad8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0xdu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670708), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x27u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ab0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - (u32)r12);
  rcx = rbx;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  _mm_store_ss(MF((rbp - 0x79)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a30), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - (u32)r15);
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)r12));
  xmm8 = IP(_mm_cvtsi32_si128((int)(u32)r15));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  M32((rbp - 0x69)) = (u32)((u32)0x0u);
  M32((rbp - 0x65)) = (u32)((u32)0x3f800000u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm8 = _mm_cvtepi32_ps(PI(xmm8));
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  _mm_store_ss(MF((rbp - 0x71)), xmm7);
  _mm_store_ss(MF((rbp - 0x6d)), xmm8);
  _mm_store_ss(MF((rbp - 0x75)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x79);
  rcx = (rax + 0x440);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x30)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  r9 = (rsp + 0x30);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x20)) = (u64)(rsi);
  rcx = (rax + 0x4a0);
  r8 = (u32)((rsi + 0x1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a70), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x30));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = M64((rsp + 0x30));
  xmm0 = xmm6;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_div_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbp - 0x41)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a30), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp - 0x35)) = (u32)((u32)0x3f000000u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = _mm_div_ss(xmm6, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806753ec));
  _mm_store_ss(MF((rbp - 0x3d)), xmm6);
  _mm_store_ss(MF((rbp - 0x39)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r9 = (u32)((rsi + 0xd));
  r8 = (u32)((rsi + 0x1));
  rdx = (rbp - 0x41);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670910), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x30));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x30));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp - 0x61)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a30), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x30));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp - 0x5d)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x30));
  xmm1 = xmm9;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp - 0x59)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a30), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x30));
  xmm1 = xmm9;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp - 0x55)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x30));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, xmm7);
  _mm_store_ss(MF((rbp - 0x51)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a30), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x49)) = (u64)(rsi);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, xmm8);
  _mm_store_ss(MF((rbp - 0x4d)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r9 = (u32)((rsi + 0xe));
  r8 = (u32)((rsi + 0x1));
  rdx = (rbp - 0x61);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670910), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rsi + 0x4));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rax;
  rdx = (u32)((rsi + 0x5));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670718), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rsi + 0x3));
  rcx = (rax + 0x4a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a78), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)r13);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670738), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rax;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ad8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((rsi + 0xd));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670708), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((rsi + 0x27));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ab0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - (u32)r12);
  rcx = rbx;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  _mm_store_ss(MF((rbp - 0x79)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a30), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - (u32)r15);
  _mm_store_ss(MF((rbp - 0x71)), xmm7);
  _mm_store_ss(MF((rbp - 0x6d)), xmm8);
  M32((rbp - 0x69)) = (u32)((u32)rsi);
  M32((rbp - 0x65)) = (u32)((u32)0x3f800000u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  _mm_store_ss(MF((rbp - 0x75)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x79);
  rcx = (rax + 0x440);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x30)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x30);
  M64((rsp + 0x20)) = (u64)(rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rsi + 0x1));
  rcx = (rax + 0x4a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a70), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x30));
  xmm6 = xmm7;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rdi + 0x5af0))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x30));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = _mm_div_ss(xmm6, xmm0);
  _mm_store_ss(MF((rbp - 0x41)), xmm6);
  xmm6 = xmm8;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rdi + 0x5af4))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a30), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp - 0x39)) = (u32)((u32)0x3f000000u);
  M32((rbp - 0x35)) = (u32)((u32)0x3f000000u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = _mm_div_ss(xmm6, xmm0);
  _mm_store_ss(MF((rbp - 0x3d)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r9 = (u32)((rsi + 0xd));
  r8 = (u32)((rsi + 0x1));
  rdx = (rbp - 0x41);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670910), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x30));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x30));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp - 0x61)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a30), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x30));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp - 0x5d)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x30));
  xmm1 = xmm9;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp - 0x59)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a30), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rcx = M64((rsp + 0x30));
  xmm1 = xmm9;
  xmm1 = _mm_div_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp - 0x55)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x30));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, xmm7);
  _mm_store_ss(MF((rbp - 0x51)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a30), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x49)) = (u64)(rsi);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, xmm8);
  _mm_store_ss(MF((rbp - 0x4d)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r9 = (u32)((rsi + 0xe));
  r8 = (u32)((rsi + 0x1));
  rdx = (rbp - 0x61);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670910), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rsi + 0x4));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rax;
  rdx = (u32)((rsi + 0x5));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670718), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rsi + 0x3));
  rcx = (rax + 0x4a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a78), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rax + 0x440);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670738), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((rsi + 0xb));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670708), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((rsi + 0x25));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ab0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x30)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x30);
  M64((rsp + 0x20)) = (u64)(rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rsi + 0x1));
  rcx = (rax + 0x4a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a70), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((u64)ext::DAT_180af7590));
  rcx = (u64)ext::DAT_1809cf240;
  r8 = (u32)(M32((u64)ext::DAT_180af7574));
  rdx = (u32)(M32((u64)ext::DAT_1807a8bdc));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((rsi + 0x1));
  r8 = (u32)((rsi + 0x5));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a48), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rax;
  r8 = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a48), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x3u);
  r8 = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a48), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((rsi + 0x4));
  r8 = (u32)((rsi + 0x5));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a48), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((rsi + 0x5));
  r8 = (u32)((rsi + 0x1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a48), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((rsi + 0x6));
  r8 = (u32)((rsi + 0x1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a48), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x30));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x30));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp - 0x61)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a30), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x30));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp - 0x5d)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x30));
  xmm1 = xmm9;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp - 0x59)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a30), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x30));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm9 = _mm_div_ss(xmm9, xmm0);
  _mm_store_ss(MF((rbp - 0x55)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x30));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, xmm7);
  _mm_store_ss(MF((rbp - 0x51)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a30), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x49)) = (u64)(rsi);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, xmm8);
  _mm_store_ss(MF((rbp - 0x4d)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r9 = (u32)((rsi + 0xe));
  r8 = (u32)((rsi + 0x1));
  rdx = (rbp - 0x61);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670910), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rsi + 0x4));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rax;
  rdx = (u32)((rsi + 0x5));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670718), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rsi + 0x3));
  rcx = (rax + 0x4a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a78), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((rsi + 0x7));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ae0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_1809cf240;
  M16((rsp + 0x30)) = (u16)((u16)r8);
  r9 = (u32)((u32)r8);
  M16((rsp + 0x32)) = (u16)((u16)r8);
  rdx = (u32)(M32((rsp + 0x30)));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((u64)ext::DAT_180af7588));
  rcx = (u64)ext::DAT_1809cf240;
  r8 = (u32)(M32((u64)ext::DAT_180af7574));
  rdx = (u32)(M32((u64)ext::DAT_1807a8bdc));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((rsi + 0x7));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ae0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x29));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0xf0);
  rbx = M64((r11 + 0x38));
  rsi = M64((r11 + 0x40));
  rdi = M64((r11 + 0x48));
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
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803d4dd0)

// FUNCTION: MAIN 0x1803d66f0
extern "C" __declspec(safebuffers) void FUN_1803d66f0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)((u32)0x106u);
  rbx = rcx;
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803d6759;
  rax = (u64)0x6500000065ull;
  M64((u64)ext::DAT_1809ce7f0) = (u64)(rax);
  M64((u64)ext::DAT_1809ce7f8) = (u64)(rax);
  M64((u64)ext::DAT_1809ce800) = (u64)(rax);
  M64((u64)ext::DAT_1809ce808) = (u64)(rax);
  M64((u64)ext::DAT_1809ce810) = (u64)(rax);
  M64((u64)ext::DAT_1809ce818) = (u64)(rax);
  M64((u64)ext::DAT_1809ce820) = (u64)(rax);
  M64((u64)ext::DAT_1809ce828) = (u64)(rax);
  M64((u64)ext::DAT_1809ce830) = (u64)(rax);
  M64((u64)ext::DAT_1809ce838) = (u64)(rax);
  goto L_1803d679f;
L_1803d6759:;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806af1d0));
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1806af1e0));
  _mm_storeu_ps(MF((u64)ext::DAT_1809ce7f0), xmm0);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806af1f0));
  _mm_storeu_ps(MF((u64)ext::DAT_1809ce810), xmm0);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806af210));
  _mm_storeu_ps(MF((u64)ext::DAT_1809ce800), xmm1);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1806af200));
  _mm_storeu_ps(MF((u64)ext::DAT_1809ce830), xmm0);
  _mm_storeu_ps(MF((u64)ext::DAT_1809ce820), xmm1);
L_1803d679f:;
  rcx = rcx + (u64)0xfcull;
  rdx = (u64)ext::DAT_1809ce7f0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d3e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ae8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x1u);
  rdx = (u64)ext::DAT_1809ce7f0;
  rcx = (u32)((u32)rax);
  rcx = (u32)((u32)rcx & (u32)0x1u);
  rcx = M64((rbx + rcx * 8 + 0x5b88));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d4560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8a28);
  rcx = (u64)ext::DAT_1809cf240;
  r9 = (u32)(M32((u64)ext::DAT_180af7580));
  r8 = (u32)(M32((u64)ext::DAT_180af756c));
  rdx = (u32)(M32((u64)ext::DAT_180af7568));
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = (u64)ext::DAT_1809cf240;
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x2u);
  rdx = (u64)ext::DAT_1803d6860;
  rcx = (u64)ext::DAT_1809cf240;
  M64((rax + 0x28)) = (u64)(rdx);
  rdx = rax;
  r8 = (u32)((r9 + 0x3));
  M64((rax + 0x30)) = (u64)(rbx);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e54e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803d66f0)

// FUNCTION: MAIN 0x1803d6fb0
extern "C" __declspec(safebuffers) void FUN_1803d6fb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  r9 = (u32)(M32((u64)ext::DAT_180af7584));
  rsi = rcx;
  r8 = (u32)(M32((u64)ext::DAT_180af7574));
  rcx = (u64)ext::DAT_1809cf240;
  rdx = (u32)(M32((u64)ext::DAT_1807a8bdc));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rax;
  rdx = (u32)((r8 + 0x7));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670738), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670708), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x11u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670710), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ae8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  rdi = (u32)((u32)rdi & (u32)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + rdi * 8 + 0x5b58));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rax;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670728), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x4u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rax;
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670718), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rax + 0x4a0);
  r8 = (u32)((rdx + 0x3));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a78), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((rsi + 0x292)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = xmm1;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806af228)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679038)));
  _mm_store_ss(MF((rsp + 0x24)), xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
L_1803d70d4:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rax;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670738), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670708), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x12u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670710), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x7u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rax;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670728), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x3u);
  rdx = (rsp + 0x20);
  rcx = rax;
  r8 = (u32)((r9 - 0x2));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670910), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x4u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rax;
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670718), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rax + 0x4a0);
  r8 = (u32)((rdx + 0x3));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a78), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rax;
  rdx = (u32)((r8 + 0x7));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670738), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670708), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0xcu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670710), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rax;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670728), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x3u);
  rdx = (rsp + 0x20);
  rcx = rax;
  r8 = (u32)((r9 - 0x2));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670910), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x20)));
  xmm1 = _mm_load_ss(MF((rsp + 0x24)));
  xmm0 = _mm_add_ss(xmm0, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  _mm_store_ss(MF((rsp + 0x24)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsi + 0x5be0)));
  r9 = (u32)((u32)0x4u);
  rcx = rax;
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670718), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rax + 0x4a0);
  r8 = (u32)((rdx + 0x3));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a78), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rsi + 0x28d)));
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1803d70d4;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670738), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((rsp + 0x40)));
  rcx = (u64)ext::DAT_1809cf240;
  r8 = (u32)(M32((u64)ext::DAT_180af7574));
  r9 = (u32)((u32)r9 & (u32)0xfffff889u);
  rdx = (u32)(M32((u64)ext::DAT_1807a8bdc));
  r9 = (u32)((u32)r9 | (u32)0x89u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x7u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rax;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670728), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x4u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rax;
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670718), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rax + 0x4a0);
  r8 = (u32)((rdx + 0x3));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a78), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803d6fb0)

// FUNCTION: MAIN 0x1803d7360
extern "C" __declspec(safebuffers) void FUN_1803d7360_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[1456];
  u64 rsp = (u64)frame + 1208;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x460ull;
  _mm_storeu_ps(MF((rsp + 0x450)), xmm6);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x440)) = (u64)(rax);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807a8a14));
  r11 = (u64)ext::DAT_1807a8600;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = xmm1;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1807a8a10)));
  xmm3 = _mm_load_ss(MF((rcx + 0x28)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm5 = _mm_load_ss(MF((u64)ext::DAT_1806af274));
  rbx = rcx;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806af260));
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180671e84));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  r9 = (u32)((rdx + 0x40));
  r10 = (u32)((r9 + 0x40));
  xmm0 = xmm2;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rcx + 0x5b00)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807a8a14));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1807a8a10)));
  xmm2 = _mm_div_ss(xmm2, xmm1);
  _mm_store_ss(MF((rcx + 0x5b04)), xmm2);
L_1803d7400:;
  r8 = (u32)(M32((rdx + r11)));
  rax = (u32)((u32)0x1c00u);
  rcx = (u32)((u32)r8);
  xmm2 = xmm6;
  { u32 a_ = (u32)rcx; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx & (u32)0x1fe0u);
  rax = (u32)((u32)rax - (u32)rcx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm5);
  xmm2 = _mm_div_ss(xmm2, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803d7456;
  xmm0 = _mm_load_ss(MF((rbx + 0x2c)));
  xmm2 = _mm_sub_ss(xmm2, xmm3);
  xmm0 = _mm_sub_ss(xmm0, xmm3);
  xmm1 = xmm4;
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  rax = (u64)_mm_cvttss_si64(xmm1);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rax, b_ = (u32)r10; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)(!(cf | zf) ? (u32)r10 : (u32)rax);
L_1803d7456:;
  { u32 a_ = (u32)rax; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm2 = xmm6;
  M32((rsp + rdx + 0x40)) = (u32)((u32)r8);
  r8 = (u32)(M32((rdx + r11 + 0x4)));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx & (u32)0x1fe0u);
  M8((rsp + rdx + 0x43)) = (u8)((u8)0x0u);
  M32((rsp + rdx + 0x40)) = (u32)(M32((rsp + rdx + 0x40)) | (u32)rax);
  rax = (u32)((u32)0x1c00u);
  rax = (u32)((u32)rax - (u32)rcx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm5);
  xmm2 = _mm_div_ss(xmm2, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803d74be;
  xmm0 = _mm_load_ss(MF((rbx + 0x2c)));
  xmm2 = _mm_sub_ss(xmm2, xmm3);
  xmm0 = _mm_sub_ss(xmm0, xmm3);
  xmm1 = xmm4;
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  rax = (u64)_mm_cvttss_si64(xmm1);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rax, b_ = (u32)r10; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)(!(cf | zf) ? (u32)r10 : (u32)rax);
L_1803d74be:;
  { u32 a_ = (u32)rax; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm2 = xmm6;
  M32((rsp + rdx + 0x44)) = (u32)((u32)r8);
  r8 = (u32)(M32((rdx + r11 + 0x8)));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx & (u32)0x1fe0u);
  M8((rsp + rdx + 0x47)) = (u8)((u8)0x0u);
  M32((rsp + rdx + 0x44)) = (u32)(M32((rsp + rdx + 0x44)) | (u32)rax);
  rax = (u32)((u32)0x1c00u);
  rax = (u32)((u32)rax - (u32)rcx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm5);
  xmm2 = _mm_div_ss(xmm2, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803d7526;
  xmm0 = _mm_load_ss(MF((rbx + 0x2c)));
  xmm2 = _mm_sub_ss(xmm2, xmm3);
  xmm0 = _mm_sub_ss(xmm0, xmm3);
  xmm1 = xmm4;
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  rax = (u64)_mm_cvttss_si64(xmm1);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rax, b_ = (u32)r10; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)(!(cf | zf) ? (u32)r10 : (u32)rax);
L_1803d7526:;
  { u32 a_ = (u32)rax; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  xmm2 = xmm6;
  M32((rsp + rdx + 0x48)) = (u32)((u32)r8);
  r8 = (u32)(M32((rdx + r11 + 0xc)));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx & (u32)0x1fe0u);
  M8((rsp + rdx + 0x4b)) = (u8)((u8)0x0u);
  M32((rsp + rdx + 0x48)) = (u32)(M32((rsp + rdx + 0x48)) | (u32)rax);
  rax = (u32)((u32)0x1c00u);
  rax = (u32)((u32)rax - (u32)rcx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm5);
  xmm2 = _mm_div_ss(xmm2, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803d758e;
  xmm0 = _mm_load_ss(MF((rbx + 0x2c)));
  xmm2 = _mm_sub_ss(xmm2, xmm3);
  xmm0 = _mm_sub_ss(xmm0, xmm3);
  xmm1 = xmm4;
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  rax = (u64)_mm_cvttss_si64(xmm1);
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rax, b_ = (u32)r10; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)(!(cf | zf) ? (u32)r10 : (u32)rax);
L_1803d758e:;
  M32((rsp + rdx + 0x4c)) = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  M8((rsp + rdx + 0x4f)) = (u8)((u8)0x0u);
  M32((rsp + rdx + 0x4c)) = (u32)(M32((rsp + rdx + 0x4c)) | (u32)rax);
  rdx = rdx + (u64)0x10ull;
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_1803d7400;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ae8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2u);
  rdx = (rsp + 0x40);
  rcx = (u32)((u32)rax);
  rcx = (u32)((u32)rcx & (u32)0x1u);
  rcx = M64((rbx + rcx * 8 + 0x5ba8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803d4560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8a28);
  rcx = (u64)ext::DAT_1809cf240;
  r9 = (u32)(M32((u64)ext::DAT_180af7580));
  r8 = (u32)(M32((u64)ext::DAT_180af756c));
  rdx = (u32)(M32((u64)ext::DAT_180af7568));
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = (u64)ext::DAT_1809cf240;
  r8 = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x2u);
  rdx = (u64)ext::DAT_1803d7670;
  rcx = (u64)ext::DAT_1809cf240;
  M64((rax + 0x28)) = (u64)(rdx);
  rdx = rax;
  r8 = (u32)((r9 + 0x3));
  M64((rax + 0x30)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x440));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x450)));
  rsp = rsp + (u64)0x460ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803d7360)

// FUNCTION: MAIN 0x1803d7cc0
extern "C" __declspec(safebuffers) void FUN_1803d7cc0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx + 0x40));
  rbx = (u32)((u32)rbx | (u32)0xffffffffu);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d7d16;
  rcx = (u64)ext::DAT_1803d6130;
  { u64 a_ = M64((rax + 0x28)), b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803d7d16;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670aa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803d7d16;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670aa0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670720), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_1809cf274) = (u32)((u32)rbx);
L_1803d7d16:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670738), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rcx = (u64)ext::DAT_1809cf240;
  M16((rsp + 0x32)) = (u16)((u16)rbx);
  r9 = (u32)((u32)rbx);
  rdx = (u32)(M32((rsp + 0x30)));
  r8 = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803d7cc0)

// FUNCTION: MAIN 0x1803d7d80
extern "C" __declspec(safebuffers) void FUN_1803d7d80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x98)) = (u64)(rbx);
  rsi = rcx;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rdx = (u32)((u32)rbp);
  rcx = ((u64)&__ImageBase);
  rbx = (u32)((u32)0x100u);
L_1803d7db0:;
  rax = (u32)(M8((rdx + rcx + 0x7a8a30 + ((u64)ext::DAT_1807a8a30 - (u64)&__ImageBase - 0x7a8a30))));
  M32((rcx + rdx * 4 + 0x9ce7f0 + ((u64)ext::DAT_1809ce7f0 - (u64)&__ImageBase - 0x9ce7f0))) = (u32)((u32)rax);
  rax = (u32)(M8((rdx + rcx + 0x7a8a31 + ((u64)ext::DAT_1807a8a31 - (u64)&__ImageBase - 0x7a8a31))));
  M32((rcx + rdx * 4 + 0x9ce7f4 + ((u64)ext::DAT_1809ce7f4 - (u64)&__ImageBase - 0x9ce7f4))) = (u32)((u32)rax);
  rdx = rdx + (u64)0x2ull;
  { u64 a_ = rdx, b_ = rbx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_1803d7db0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ae8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x1u);
  rdi = M64((rsi + rax * 8 + 0x5bb8));
  M64((rsp + 0x48)) = (u64)(rbp);
  M64((rsp + 0x50)) = (u64)(rbp);
  rax = (rsp + 0x80);
  M64((rsp + 0x90)) = (u64)(rax);
  M32((rsp + 0x80)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rax = (rsp + 0x48);
  M64((rsp + 0x30)) = (u64)(rax);
  rax = (u32)(M32((rsp + 0x80)));
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0x4u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  rdx = (rsp + 0x88);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670778), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rax)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803d7eb7;
  rcx = (u64)ext::DAT_1809ce7f2;
  r8 = M64((rsp + 0x48));
  r8 = r8 + 1;
  rdx = (u32)((u32)0xffu);
L_1803d7e70:;
  rax = (u32)(M8((rcx - 0x2)));
  M8((r8 + 0x1)) = (u8)((u8)rax);
  rax = (u32)(M8((rcx - 0x1)));
  M8((r8)) = (u8)((u8)rax);
  rax = (u32)(M8((rcx)));
  M8((r8 - 0x1)) = (u8)((u8)rax);
  rax = (u32)(M8((rcx + 0x1)));
  rax = (u32)((u32)rax + (u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)(!(cf | zf) ? (u32)rdx : (u32)rax);
  M8((r8 + 0x2)) = (u8)((u8)rax);
  r8 = (r8 + 0x4);
  rcx = (rcx + 0x4);
  { u32 a_ = (u32)rbx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (!zf) goto L_1803d7e70;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670780), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d7eb7:;
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  rax = M64((u64)ext::DAT_1807a8a28);
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = (u32)(M32((u64)ext::DAT_180af7580));
  r8 = (u32)(M32((u64)ext::DAT_180af756c));
  rdx = (u32)(M32((u64)ext::DAT_180af7568));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  r8 = (u32)((rdx - 0x2));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1803d7f40;
  M64((rax + 0x28)) = (u64)(rdx);
  M64((rax + 0x30)) = (u64)(rsi);
  r9 = (u32)((u32)0x2u);
  r8 = (u32)((r9 + 0x3));
  rdx = rax;
  rcx = (u64)ext::DAT_1809cf240;
  rbx = M64((rsp + 0x98));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e54e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803d7d80)

// FUNCTION: MAIN 0x1803d8630
extern "C" __declspec(safebuffers) void FUN_1803d8630_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)((u32)rdx);
  rdi = rcx;
  rdx = M64((u64)ext::DAT_1809c8c00);
  rbx = rax * (u64)0x278ull;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = xmm2;
  rdx = rdx & (u64)0xffffffffffffffefull;
  rax = (u64)ext::DAT_1809c9160;
  rbx = rbx + rax;
  M64((u64)ext::DAT_1809c8c00) = (u64)(rdx);
  { u8 a_ = M8((rbx)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d86b3;
  rdx = rdx | (u64)0x10ull;
  r9 = (rbx + 0x8);
  M64((u64)ext::DAT_1809c8c00) = (u64)(rdx);
  r8 = (u64)ext::DAT_1809c8c78;
  rcx = (u32)(M32((rbx)));
  rax = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0x10u);
  rdx = (u64)ext::DAT_1809c8c78;
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  rax = (u32)((u32)rax & (u32)0x10u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d4290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_1809c8c00);
L_1803d86b3:;
  rdx = rdx & (u64)0xffffffffffffffbfull;
  M64((u64)ext::DAT_1809c8c00) = (u64)(rdx);
  { u8 a_ = M8((rbx)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d8707;
  rdx = rdx | (u64)0x40ull;
  r9 = (rbx + 0x6c);
  M64((u64)ext::DAT_1809c8c00) = (u64)(rdx);
  r8 = (u64)ext::DAT_1809c8cdc;
  rcx = (u32)(M32((rbx)));
  rax = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0x40u);
  rdx = (u64)ext::DAT_1809c8cdc;
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  rax = (u32)((u32)rax & (u32)0x40u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d4290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_1809c8c00);
L_1803d8707:;
  { u64 a_ = rdx; u8 n_ = (u8)((u8)0x7u) & 63; rdx = a_ & ~((u64)1 << n_); }
  M64((u64)ext::DAT_1809c8c00) = (u64)(rdx);
  { u8 a_ = M8((rbx)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d8765;
  { u64 a_ = rdx; u8 n_ = (u8)((u8)0x7u) & 63; rdx = a_ | ((u64)1 << n_); }
  r9 = (rbx + 0xd0);
  M64((u64)ext::DAT_1809c8c00) = (u64)(rdx);
  r8 = (u64)ext::DAT_1809c8d40;
  rcx = (u32)(M32((rbx)));
  rax = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0x80u);
  rdx = (u64)ext::DAT_1809c8d40;
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  rax = (u32)((u32)rax & (u32)0x80u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d4290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_1809c8c00);
L_1803d8765:;
  rdx = rdx & (u64)0xfffffffffffffffdull;
  M64((u64)ext::DAT_1809c8c00) = (u64)(rdx);
  { u8 a_ = M8((rbx)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d87b3;
  rdx = rdx | (u64)0x2ull;
  r8 = (rbx + 0x1fc);
  M64((u64)ext::DAT_1809c8c00) = (u64)(rdx);
  r9 = r8;
  rax = (u32)(M32((rbx)));
  rdx = (u64)ext::DAT_1809c8c14;
  rax = (u32)((u32)rax & (u32)0x2u);
  rcx = rdi;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d4290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_1809c8c00);
L_1803d87b3:;
  rdx = rdx & (u64)0xfffffffffffffff7ull;
  M64((u64)ext::DAT_1809c8c00) = (u64)(rdx);
  { u8 a_ = M8((rbx)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d87ee;
  rdx = rdx | (u64)0x8ull;
  M64((u64)ext::DAT_1809c8c00) = (u64)(rdx);
  xmm0 = _mm_load_ss(MF((rbx + 0x260)));
  _mm_store_ss(MF((u64)ext::DAT_1809c8c08), xmm0);
  xmm1 = _mm_load_ss(MF((rbx + 0x264)));
  _mm_store_ss(MF((u64)ext::DAT_1809c8c0c), xmm1);
L_1803d87ee:;
  { u64 a_ = rdx; u8 n_ = (u8)((u8)0xau) & 63; rdx = a_ & ~((u64)1 << n_); }
  M64((u64)ext::DAT_1809c8c00) = (u64)(rdx);
  rax = (u32)(M32((rbx)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xau) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803d8808;
  { u64 a_ = rdx; u8 n_ = (u8)((u8)0xau) & 63; rdx = a_ | ((u64)1 << n_); }
L_1803d8808:;
  { u64 a_ = rdx; u8 n_ = (u8)((u8)0xbu) & 63; rdx = a_ & ~((u64)1 << n_); }
  M64((u64)ext::DAT_1809c8c00) = (u64)(rdx);
  rax = (u32)(M32((rbx)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xbu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803d8863;
  { u64 a_ = rdx; u8 n_ = (u8)((u8)0xbu) & 63; rdx = a_ | ((u64)1 << n_); }
  r9 = (rbx + 0x134);
  M64((u64)ext::DAT_1809c8c00) = (u64)(rdx);
  r8 = (u64)ext::DAT_1809c8da4;
  rcx = (u32)(M32((rbx)));
  rax = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0x800u);
  rdx = (u64)ext::DAT_1809c8da4;
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  rax = (u32)((u32)rax & (u32)0x800u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d4290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d8863:;
  rdx = (u32)(M8((u64)ext::DAT_1809c8e6c));
  rcx = (u32)(M8((rbx + 0x268)));
  rcx = (u32)((u32)rcx - (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)rax);
  M8((u64)ext::DAT_1809c8e6c) = (u8)((u8)rdx);
  rdx = (u32)(M8((u64)ext::DAT_1809c8c10));
  rcx = (u32)(M8((rbx + 0x26a)));
  rcx = (u32)((u32)rcx - (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)rax);
  M8((u64)ext::DAT_1809c8c10) = (u8)((u8)rdx);
  M64((rdi + 0x20)) = (u64)(M64((rdi + 0x20)) | (u64)0x2ull);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d88d4;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803d88d4;
  M8((rdi + 0x7)) = (u8)((u8)0x0u);
L_1803d88d4:;
  { u8 a_ = M8((rdi + 0x7)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_1803d88e6;
  M64((rdi + 0x20)) = (u64)(M64((rdi + 0x20)) & (u64)0xfffffffffffffffdull);
  M8((rdi + 0x28c)) = (u8)((u8)0x40u);
L_1803d88e6:;
  rbx = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803d8630)

// FUNCTION: MAIN 0x1803d8900
extern "C" __declspec(safebuffers) void FUN_1803d8900_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rdi = rcx;
  rcx = M64((u64)ext::DAT_180af7690);
  xmm6 = xmm3;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  r8 = (u32)((u32)r8);
  rax = (u32)((u32)rdx);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803d893c;
  rcx = (u64)ext::DAT_180b6a961;
L_1803d893c:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = rax + rcx;
  r8 = r8 + rcx;
  rcx = M64((u64)ext::DAT_1809c8c00);
  rcx = rcx & (u64)0xffffffffffffffefull;
  rax = (u32)(M8((rax)));
  rdx = (u32)(M8((r8)));
  rsi = rax * (u64)0x278ull;
  rbx = rdx * (u64)0x278ull;
  rax = (u64)ext::DAT_1809c9160;
  rsi = rsi + rax;
  rbx = rbx + rax;
  rbp = M64((rbx));
  rbp = rbp | M64((rsi));
  { u8 a_ = (u8)rbp, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d89e5;
  rcx = rcx | (u64)0x10ull;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  M64((u64)ext::DAT_1809c8c00) = (u64)(rcx);
  if (pf) goto L_1803d89af;
  if (!zf) goto L_1803d89af;
  rcx = rcx & (u64)0xffffffffffffffefull;
  M64((u64)ext::DAT_1809c8c00) = (u64)(rcx);
  rax = (u32)(M32((rbx)));
  rax = (u32)((u32)rax & (u32)0x10u);
  rcx = rcx | rax;
  M64((u64)ext::DAT_1809c8c00) = (u64)(rcx);
L_1803d89af:;
  rcx = (u32)(M32((rbx)));
  r9 = (rbx + 0x8);
  rax = (u32)(M32((rsi)));
  r8 = (rsi + 0x8);
  rcx = (u32)((u32)rcx & (u32)0x10u);
  rdx = (u64)ext::DAT_1809c8c78;
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  rax = (u32)((u32)rax & (u32)0x10u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d4290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1809c8c00);
L_1803d89e5:;
  rcx = rcx & (u64)0xffffffffffffffbfull;
  { u8 a_ = (u8)rbp, b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d8a51;
  rcx = rcx | (u64)0x40ull;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  M64((u64)ext::DAT_1809c8c00) = (u64)(rcx);
  if (pf) goto L_1803d8a1b;
  if (!zf) goto L_1803d8a1b;
  rcx = rcx & (u64)0xffffffffffffffbfull;
  M64((u64)ext::DAT_1809c8c00) = (u64)(rcx);
  rax = (u32)(M32((rbx)));
  rax = (u32)((u32)rax & (u32)0x40u);
  rcx = rcx | rax;
  M64((u64)ext::DAT_1809c8c00) = (u64)(rcx);
L_1803d8a1b:;
  rcx = (u32)(M32((rbx)));
  r9 = (rbx + 0x6c);
  rax = (u32)(M32((rsi)));
  r8 = (rsi + 0x6c);
  rcx = (u32)((u32)rcx & (u32)0x40u);
  rdx = (u64)ext::DAT_1809c8cdc;
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  rax = (u32)((u32)rax & (u32)0x40u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d4290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1809c8c00);
L_1803d8a51:;
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0x7u) & 63; rcx = a_ & ~((u64)1 << n_); }
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1803d8acc;
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0x7u) & 63; rcx = a_ | ((u64)1 << n_); }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  M64((u64)ext::DAT_1809c8c00) = (u64)(rcx);
  if (pf) goto L_1803d8a8b;
  if (!zf) goto L_1803d8a8b;
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0x7u) & 63; rcx = a_ & ~((u64)1 << n_); }
  M64((u64)ext::DAT_1809c8c00) = (u64)(rcx);
  rax = (u32)(M32((rbx)));
  rax = (u32)((u32)rax & (u32)0x80u);
  rcx = rcx | rax;
  M64((u64)ext::DAT_1809c8c00) = (u64)(rcx);
L_1803d8a8b:;
  rcx = (u32)(M32((rbx)));
  r9 = (rbx + 0xd0);
  rax = (u32)(M32((rsi)));
  r8 = (rsi + 0xd0);
  rcx = (u32)((u32)rcx & (u32)0x80u);
  rdx = (u64)ext::DAT_1809c8d40;
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  rax = (u32)((u32)rax & (u32)0x80u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d4290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1809c8c00);
L_1803d8acc:;
  rcx = rcx & (u64)0xfffffffffffffff7ull;
  { u8 a_ = (u8)rbp, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d8ada;
  rcx = rcx | (u64)0x8ull;
L_1803d8ada:;
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0xau) & 63; rcx = a_ & ~((u64)1 << n_); }
  M64((u64)ext::DAT_1809c8c00) = (u64)(rcx);
  rax = (u32)(M32((rbx)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xau) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803d8af4;
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0xau) & 63; rcx = a_ | ((u64)1 << n_); }
L_1803d8af4:;
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0xbu) & 63; rcx = a_ & ~((u64)1 << n_); }
  { u64 a_ = rbp; u8 n_ = (u8)((u8)0xbu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803d8b71;
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0xbu) & 63; rcx = a_ | ((u64)1 << n_); }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  M64((u64)ext::DAT_1809c8c00) = (u64)(rcx);
  if (pf) goto L_1803d8b30;
  if (!zf) goto L_1803d8b30;
  { u64 a_ = rcx; u8 n_ = (u8)((u8)0xbu) & 63; rcx = a_ & ~((u64)1 << n_); }
  M64((u64)ext::DAT_1809c8c00) = (u64)(rcx);
  rax = (u32)(M32((rbx)));
  rax = (u32)((u32)rax & (u32)0x800u);
  rcx = rcx | rax;
  M64((u64)ext::DAT_1809c8c00) = (u64)(rcx);
L_1803d8b30:;
  rcx = (u32)(M32((rbx)));
  r9 = (rbx + 0x134);
  rax = (u32)(M32((rsi)));
  r8 = (rsi + 0x134);
  rcx = (u32)((u32)rcx & (u32)0x800u);
  rdx = (u64)ext::DAT_1809c8da4;
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  rax = (u32)((u32)rax & (u32)0x800u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d4290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1809c8c00);
L_1803d8b71:;
  rcx = rcx & (u64)0xfffffffffffffffdull;
  M64((u64)ext::DAT_1809c8c00) = (u64)(rcx);
  { u8 a_ = (u8)rbp, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d8be3;
  rcx = rcx | (u64)0x2ull;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  M64((u64)ext::DAT_1809c8c00) = (u64)(rcx);
  if (pf) goto L_1803d8bae;
  if (!zf) goto L_1803d8bae;
  rcx = rcx & (u64)0xfffffffffffffffdull;
  M64((u64)ext::DAT_1809c8c00) = (u64)(rcx);
  rax = (u32)(M32((rbx)));
  rax = (u32)((u32)rax & (u32)0x2u);
  rcx = rcx | rax;
  M64((u64)ext::DAT_1809c8c00) = (u64)(rcx);
L_1803d8bae:;
  rcx = (u32)(M32((rbx)));
  r9 = (rbx + 0x1fc);
  rax = (u32)(M32((rsi)));
  r8 = (rsi + 0x1fc);
  rcx = (u32)((u32)rcx & (u32)0x2u);
  rdx = (u64)ext::DAT_1809c8c14;
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  rax = (u32)((u32)rax & (u32)0x2u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rcx = rdi;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d4290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d8be3:;
  rcx = (u32)(M8((rsi + 0x268)));
  rax = (u32)(M8((rbx + 0x268)));
  rax = (u32)((u32)rax - (u32)rcx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)rcx);
  M8((u64)ext::DAT_1809c8e6c) = (u8)((u8)rax);
  rcx = (u32)(M8((rsi + 0x26a)));
  rax = (u32)(M8((rbx + 0x26a)));
  rax = (u32)((u32)rax - (u32)rcx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)rcx);
  M8((u64)ext::DAT_1809c8c10) = (u8)((u8)rax);
  M64((rdi + 0x20)) = (u64)(M64((rdi + 0x20)) | (u64)0x2ull);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d8c54;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803d8c54;
  M8((rdi + 0x7)) = (u8)((u8)0x0u);
L_1803d8c54:;
  { u8 a_ = M8((rdi + 0x7)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_1803d8c66;
  M64((rdi + 0x20)) = (u64)(M64((rdi + 0x20)) & (u64)0xfffffffffffffffdull);
  M8((rdi + 0x28c)) = (u8)((u8)0x40u);
L_1803d8c66:;
  rbx = M64((rsp + 0x70));
  rbp = M64((rsp + 0x78));
  rsi = M64((rsp + 0x80));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803d8900)

// FUNCTION: MAIN 0x1803d8c90
extern "C" __declspec(safebuffers) void FUN_1803d8c90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rax = M64((u64)ext::DAT_1809c8c00);
  rbx = rcx;
  rcx = (u32)(M8((u64)ext::DAT_1809ce338));
  rax = rax & (u64)0xffffffffffffffefull;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = xmm1;
  { u8 a_ = (u8)rcx, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d8d08;
  rdx = (u32)(M32((u64)ext::DAT_1809ce338));
  r9 = (u64)ext::DAT_1809ce3b0;
  rax = rax | (u64)0x10ull;
  r8 = (u64)ext::DAT_1809c8c78;
  rdx = (u32)((u32)rdx & (u32)0x10u);
  M64((u64)ext::DAT_1809c8c00) = (u64)(rax);
  M32((rsp + 0x30)) = (u32)((u32)rdx);
  rax = (u32)((u32)rax & (u32)0x10u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u64)ext::DAT_1809c8c78;
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d4290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((u64)ext::DAT_1809ce338));
  rax = M64((u64)ext::DAT_1809c8c00);
L_1803d8d08:;
  rax = rax & (u64)0xffffffffffffffbfull;
  { u8 a_ = (u8)rcx, b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d8d61;
  rcx = (u32)(M32((u64)ext::DAT_1809ce338));
  r9 = (u64)ext::DAT_1809ce414;
  rax = rax | (u64)0x40ull;
  r8 = (u64)ext::DAT_1809c8cdc;
  rcx = (u32)((u32)rcx & (u32)0x40u);
  M64((u64)ext::DAT_1809c8c00) = (u64)(rax);
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  rdx = (u64)ext::DAT_1809c8cdc;
  rax = (u32)((u32)rax & (u32)0x40u);
  rcx = rbx;
  M32((rsp + 0x28)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d4290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((u64)ext::DAT_1809ce338));
  rax = M64((u64)ext::DAT_1809c8c00);
L_1803d8d61:;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x7u) & 63; rax = a_ & ~((u64)1 << n_); }
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1803d8db9;
  rcx = (u32)(M32((u64)ext::DAT_1809ce338));
  r9 = (u64)ext::DAT_1809ce478;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x7u) & 63; rax = a_ | ((u64)1 << n_); }
  r8 = (u64)ext::DAT_1809c8d40;
  rcx = (u32)((u32)rcx & (u32)0x80u);
  M64((u64)ext::DAT_1809c8c00) = (u64)(rax);
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  rdx = (u64)ext::DAT_1809c8d40;
  rax = (u32)((u32)rax & (u32)0x80u);
  rcx = rbx;
  M32((rsp + 0x28)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d4290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1809c8c00);
L_1803d8db9:;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xbu) & 63; rax = a_ & ~((u64)1 << n_); }
  { u64 a_ = M64((u64)ext::DAT_1809ce338), b_ = (u64)0x800ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  M64((u64)ext::DAT_1809c8c00) = (u64)(rax);
  if (zf) goto L_1803d8e1a;
  rcx = (u32)(M32((u64)ext::DAT_1809ce338));
  r9 = (u64)ext::DAT_1809ce4dc;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xbu) & 63; rax = a_ | ((u64)1 << n_); }
  r8 = (u64)ext::DAT_1809c8da4;
  rcx = (u32)((u32)rcx & (u32)0x800u);
  M64((u64)ext::DAT_1809c8c00) = (u64)(rax);
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  rdx = (u64)ext::DAT_1809c8da4;
  rax = (u32)((u32)rax & (u32)0x800u);
  rcx = rbx;
  M32((rsp + 0x28)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803d4290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d8e1a:;
  rdx = (u32)(M8((u64)ext::DAT_1809c8e6c));
  rcx = (u32)(M8((u64)ext::DAT_1809ce5a4));
  rcx = (u32)((u32)rcx - (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (u32)(M8((u64)ext::DAT_1809ce348));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)rax);
  M8((u64)ext::DAT_1809c8e6c) = (u8)((u8)rdx);
  rdx = (u32)(M8((u64)ext::DAT_1809c8c10));
  rcx = (u32)((u32)rcx - (u32)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + (u8)rax);
  M8((u64)ext::DAT_1809c8c10) = (u8)((u8)rdx);
  M64((rbx + 0x20)) = (u64)(M64((rbx + 0x20)) | (u64)0x2ull);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d8e8b;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803d8e8b;
  M8((rbx + 0x7)) = (u8)((u8)0x0u);
L_1803d8e8b:;
  { u8 a_ = M8((rbx + 0x7)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_1803d8e9d;
  M64((rbx + 0x20)) = (u64)(M64((rbx + 0x20)) & (u64)0xfffffffffffffffdull);
  M8((rbx + 0x28c)) = (u8)((u8)0x40u);
L_1803d8e9d:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803d8c90)

// FUNCTION: MAIN 0x1803d8eb0
extern "C" __declspec(safebuffers) void FUN_1803d8eb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a8));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 22; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803d9080;
  rax = (u32)(M8((rcx + 0x7)));
  M64((rsp + 0x70)) = (u64)(rdi);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d8edc;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rcx + 0x7)) = (u8)((u8)rax);
L_1803d8edc:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d8f06;
  M8((rcx + 0x7)) = (u8)((u8)0x4u);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d8f06;
  M64((rcx + 0x20)) = (u64)(M64((rcx + 0x20)) & (u64)0xfffffffffffffffdull);
  M8((rcx + 0x28c)) = (u8)((u8)0x40u);
L_1803d8f06:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d8f24;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803d8f24;
  M8((rcx + 0x7)) = (u8)((u8)0x0u);
L_1803d8f24:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d60b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806af264));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0xc))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803d8f3f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d9c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d8f3f:;
  { u8 a_ = M8((rbx)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d8f4c;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d63f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d8f4c:;
  { u8 a_ = M8((rbx + 0x7)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803d8f5c;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d77b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803d8f6a;
L_1803d8f5c:;
  M8((rbx + 0x6)) = (u8)((u8)0x0u);
  M32((rbx + 0x5be8)) = (u32)((u32)0x0u);
L_1803d8f6a:;
  rax = (u32)(M32((rbx + 0x20)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xcu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1803d8f81;
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d8f89;
L_1803d8f81:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d6c20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d8f89:;
  rax = (u32)(M32((rbx + 0x20)));
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xcu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1803d900d;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e4b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x20);
  rdx = (rax + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((rsp + 0x50)));
  _mm_storeu_ps(MF((rbx + 0x5b30)), xmm0);
  rax = (u32)(M32((u64)ext::DAT_180b6b2b8));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803d8fdd;
  { u8 a_ = M8((rbx + 0x20)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d8fdd;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d6190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (rdi & ~0xffull) | (u8)((u8)0x1u);
L_1803d8fdd:;
  { u8 a_ = M8((rbx + 0x20)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d8fee;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d5be0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (rdi & ~0xffull) | (u8)((u8)0x1u);
L_1803d8fee:;
  { u8 a_ = M8((rbx + 0x20)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d8fff;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d6880, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (rdi & ~0xffull) | (u8)((u8)0x1u);
L_1803d8fff:;
  { u8 a_ = M8((rbx + 0x20)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d900d;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d66f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d900d:;
  rax = M64((rbx + 0x20));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xau) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803d903c;
  rcx = rbx;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xbu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803d9037;
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xcu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803d9030;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d4a40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803d903c;
L_1803d9030:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d4830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803d903c;
L_1803d9037:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d4750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d903c:;
  { u8 a_ = M8((rbx + 0x20)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d904a;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d6d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d904a:;
  rax = (u32)(M32((rbx + 0x20)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x8u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803d905c;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803da440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d905c:;
  rax = (u32)(M32((rbx + 0x20)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0xcu) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1803d9073;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d9073;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d7360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803d9073:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d7ae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x70));
L_1803d9080:;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803d8eb0)

// FUNCTION: MAIN 0x1803d92b0
extern "C" __declspec(safebuffers) void FUN_1803d92b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806af268));
  rcx = rcx + (u64)0x14ull;
  r8 = (u32)((u32)0xffu);
L_1803d92d0:;
  rax = (u32)((u32)r8);
  _mm_store_ss(MF((rcx)), xmm0);
  rax = (u32)((u32)rax | (u32)0xffffff00u);
  M32((rcx - 0x4)) = (u32)((u32)rax);
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d92f5;
  rax = (u32)((r8 - 0x10));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  xmm0 = _mm_add_ss(xmm0, xmm1);
  r8 = (u32)(!sf ? (u32)rax : (u32)r8);
L_1803d92f5:;
  rdx = (u32)((u32)rdx + 1);
  rcx = rcx + (u64)0x20ull;
  { u32 a_ = (u32)rdx, b_ = (u32)0x22u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803d92d0;
  LIFT_RET
}
LIFT_STUB(FUN_1803d92b0)

// FUNCTION: MAIN 0x1803d94a0
extern "C" __declspec(safebuffers) void FUN_1803d94a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r10 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  rdx = (u64)ext::DAT_1806af1b0;
  rcx = M64((u64)ext::DAT_180b6b230);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M64((rbx + 0x10)) = (u64)(r14);
  M32((rbx + 0x18)) = (u32)((u32)r14);
  M32((rbx + 0xc)) = (u32)((u32)r14);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803d989c;
  rcx = (rbx + 0x2f8);
  rdx = (u32)((u32)0xa3u);
L_1803d94f0:;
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
  if (!zf) goto L_1803d94f0;
  rax = M64((rax));
  M64((rcx)) = (u64)(rax);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1809c9168));
  rax = M64((u64)ext::DAT_1809c9160);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1809c9178));
  M64((u64)ext::DAT_1809c8c00) = (u64)(rax);
  rax = (u32)(M32((u64)ext::DAT_1809c91c8));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8c78), xmm0);
  M32((u64)ext::DAT_1809c8cd8) = (u32)((u32)rax);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1809c9188));
  rax = (u32)(M32((u64)ext::DAT_1809c922c));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8c88), xmm1);
  M32((u64)ext::DAT_1809c8d3c) = (u32)((u32)rax);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1809c9198));
  rax = (u32)(M32((u64)ext::DAT_1809c9290));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8c98), xmm0);
  M32((u64)ext::DAT_1809c8da0) = (u32)((u32)rax);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1809c91a8));
  rax = (u32)(M32((u64)ext::DAT_1809c92f4));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8ca8), xmm1);
  M32((u64)ext::DAT_1809c8e04) = (u32)((u32)rax);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1809c91b8));
  rax = (u32)(M32((u64)ext::DAT_1809c9358));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8cb8), xmm0);
  M32((u64)ext::DAT_1809c8ed4) = (u32)((u32)rax);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1809c91cc));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8cc8), xmm1);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1809c91dc));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8cdc), xmm0);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1809c91ec));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8cec), xmm1);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1809c91fc));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8cfc), xmm0);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1809c920c));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8d0c), xmm1);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1809c921c));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8d1c), xmm0);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1809c9230));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8d2c), xmm1);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1809c9240));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8d40), xmm0);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1809c9250));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8d50), xmm1);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1809c9260));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8d60), xmm0);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1809c9270));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8d70), xmm1);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1809c9280));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8d80), xmm0);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1809c9294));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8d90), xmm1);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1809c92a4));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8da4), xmm0);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1809c92b4));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8db4), xmm1);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1809c92c4));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8dc4), xmm0);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1809c92d4));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8dd4), xmm1);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1809c92e4));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8de4), xmm0);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1809c92f8));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8df4), xmm1);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1809c9308));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8e74), xmm0);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1809c9318));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8e84), xmm1);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1809c9328));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8e94), xmm0);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1809c9338));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8ea4), xmm1);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1809c9348));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8eb4), xmm0);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1809c935c));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8ec4), xmm1);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1809c936c));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8c14), xmm0);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1809c937c));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8c24), xmm1);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1809c938c));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8c34), xmm0);
  rax = (u32)(M32((u64)ext::DAT_1809c93bc));
  rcx = (u64)0x8080808080808080ull;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1809c939c));
  M32((u64)ext::DAT_1809c8c74) = (u32)((u32)rax);
  rax = (u32)(M8((u64)ext::DAT_1809c93c8));
  M8((u64)ext::DAT_1809c8e6c) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_1809c93ca));
  M8((u64)ext::DAT_1809c8c10) = (u8)((u8)rax);
  rax = (u32)(M8((u64)ext::DAT_1809c93c9));
  M8((u64)ext::DAT_1809c8e6d) = (u8)((u8)rax);
  rax = (u32)(M16((u64)ext::DAT_1809c93cc));
  M16((u64)ext::DAT_1809c8e6e) = (u16)((u16)rax);
  rax = (u32)(M16((u64)ext::DAT_1809c93ce));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8c44), xmm1);
  M16((u64)ext::DAT_1809c8e70) = (u16)((u16)rax);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_1809c93ac));
  rax = (u32)(M16((u64)ext::DAT_1809c93d0));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8c54), xmm0);
  M16((u64)ext::DAT_1809c8e72) = (u16)((u16)rax);
  rax = (u32)((u32)0xffu);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809c93c0));
  _mm_storeu_ps(MF((u64)ext::DAT_1809c8c64), xmm1);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809c93c4));
  _mm_store_ss(MF((u64)ext::DAT_1809c8c08), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_1809c8c0c), xmm1);
  M32((rbx + 0x228)) = (u32)((u32)0x40005u);
  M16((rbx + 0x254)) = (u16)((u16)rax);
  M32((rbx + 0x22c)) = (u32)((u32)0x20202b2bu);
  M32((rbx + 0x230)) = (u32)((u32)0x30203240u);
  M32((rbx + 0x234)) = (u32)((u32)0x806080a0u);
  M32((rbx + 0x238)) = (u32)((u32)0xff608098u);
  M32((rbx + 0x23c)) = (u32)((u32)0xff607088u);
  M32((rbx + 0x24c)) = (u32)((u32)0x140000u);
  M32((rbx + 0x250)) = (u32)((u32)0xb00046u);
  M64((rbx + 0x25c)) = (u64)(rcx);
  M64((rbx + 0x264)) = (u64)(rcx);
  M32((rbx + 0x27c)) = (u32)((u32)0x70000u);
  M32((rbx + 0x280)) = (u32)((u32)0xff0019u);
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
L_1803d989c:;
  M32((rbx)) = (u32)(M32((rbx)) | (u32)0x8u);
  rax = (u32)((u32)0xffu);
  M8((rbx + 0x30)) = (u8)((u8)0x10u);
  rcx = (u64)0x8080808080808080ull;
  M32((rbx + 0x28)) = (u32)((u32)0xc5034000u);
  r10 = (u32)((u32)0x96u);
  M32((rbx + 0x2c)) = (u32)((u32)0x453b8000u);
  M64((rbx + 0x34)) = (u64)((u64)0x30003ull);
  M16((rbx + 0x5c)) = (u16)((u16)rax);
  M16((rbx + 0x8c)) = (u16)((u16)rax);
  M32((rbx + 0x3c)) = (u32)((u32)r14);
  M32((rbx + 0x40)) = (u32)((u32)0x90909090u);
  M32((rbx + 0x58)) = (u32)((u32)0x780000u);
  M64((rbx + 0x68)) = (u64)(r14);
  M32((rbx + 0x70)) = (u32)((u32)0x90909090u);
  M32((rbx + 0x88)) = (u32)((u32)0x780000u);
  M32((rbx + 0x98)) = (u32)((u32)0x30003u);
  M32((rbx + 0x9c)) = (u32)((u32)0x80808080u);
  M32((rbx + 0xa0)) = (u32)((u32)0x80808080u);
  M32((rbx + 0xa4)) = (u32)((u32)0x80808080u);
  M32((rbx + 0xbc)) = (u32)((u32)0x640000u);
  M16((rbx + 0xc0)) = (u16)((u16)rax);
  M64((rbx + 0xcc)) = (u64)(r14);
  M32((rbx + 0xd4)) = (u32)((u32)0x60606060u);
  M32((rbx + 0xec)) = (u32)((u32)0x640000u);
  M16((rbx + 0xf0)) = (u16)((u16)rax);
  M32((rbx + 0xfc)) = (u32)((u32)0x40005u);
  M32((rbx + 0x100)) = (u32)((u32)0x80808080u);
  M32((rbx + 0x110)) = (u32)((u32)0x80808080u);
  M32((rbx + 0x108)) = (u32)((u32)0x8080f080u);
  M32((rbx + 0x10c)) = (u32)((u32)0x80808080u);
  M32((rbx + 0x104)) = (u32)((u32)0x808080f0u);
  M32((rbx + 0x120)) = (u32)((u32)0xff0000u);
  M32((rbx + 0x126)) = (u32)((u32)0x6400c8u);
  M16((rbx + 0x124)) = (u16)((u16)r10);
  M32((rbx + 0x130)) = (u32)((u32)r14);
  M32((rbx + 0x134)) = (u32)((u32)0xffffffffu);
  M32((rbx + 0x138)) = (u32)((u32)0x80808080u);
  M32((rbx + 0x13c)) = (u32)((u32)0xc0c0c0c0u);
  M32((rbx + 0x150)) = (u32)((u32)0x320000u);
  M32((rbx + 0x154)) = (u32)((u32)0xff0096u);
  M32((rbx + 0x160)) = (u32)((u32)0x40005u);
  M32((rbx + 0x164)) = (u32)((u32)0x80808080u);
  M32((rbx + 0x168)) = (u32)((u32)0x80808080u);
  M32((rbx + 0x16c)) = (u32)((u32)0x8080f080u);
  M32((rbx + 0x170)) = (u32)((u32)0x80808080u);
  M32((rbx + 0x174)) = (u32)((u32)0x80f08000u);
  M32((rbx + 0x184)) = (u32)((u32)0x640000u);
  M32((rbx + 0x188)) = (u32)((u32)0xc80096u);
  M16((rbx + 0x18c)) = (u16)((u16)rax);
  M32((rbx + 0x194)) = (u32)((u32)r14);
  M32((rbx + 0x198)) = (u32)((u32)0xffffffffu);
  M32((rbx + 0x19c)) = (u32)((u32)0x80808080u);
  M32((rbx + 0x1a0)) = (u32)((u32)0xc0c0c0c0u);
  M32((rbx + 0x1b4)) = (u32)((u32)0x320000u);
  M32((rbx + 0x1b8)) = (u32)((u32)0xff0096u);
  M64((rbx + 0x20)) = (u64)(M64((rbx + 0x20)) | (u64)0xc00ull);
  M32((rbx + 0x1c4)) = (u32)((u32)0x40004u);
  M64((rbx + 0x1c8)) = (u64)((u64)0xffffffffffffffffull);
  M64((rbx + 0x1d0)) = (u64)(r14);
  M32((rbx + 0x1e8)) = (u32)((u32)0x70000u);
  M32((rbx + 0x1ec)) = (u32)((u32)0xff0019u);
  M64((rbx + 0x1f8)) = (u64)((u64)0xffffffffffffffffull);
  M64((rbx + 0x200)) = (u64)(r14);
  M32((rbx + 0x218)) = (u32)((u32)0x70000u);
  M32((rbx + 0x21c)) = (u32)((u32)0xff0019u);
  M32((rbx + 0x228)) = (u32)((u32)0x40005u);
  M32((rbx + 0x22c)) = (u32)((u32)0x20202b2bu);
  M32((rbx + 0x230)) = (u32)((u32)0x30203240u);
  M32((rbx + 0x234)) = (u32)((u32)0x806080a0u);
  M32((rbx + 0x238)) = (u32)((u32)0xff608098u);
  M32((rbx + 0x23c)) = (u32)((u32)0xff607088u);
  M32((rbx + 0x24c)) = (u32)((u32)0x140000u);
  M32((rbx + 0x250)) = (u32)((u32)0xb00046u);
  M16((rbx + 0x254)) = (u16)((u16)rax);
  M64((rbx + 0x25c)) = (u64)(rcx);
  M64((rsp + 0x30)) = (u64)(rbp);
  M64((rbx + 0x264)) = (u64)(rcx);
  M64((rsp + 0x38)) = (u64)(rsi);
  M32((rbx + 0x27c)) = (u32)((u32)0x70000u);
  M64((rsp + 0x40)) = (u64)(rdi);
  M32((rbx + 0x280)) = (u32)((u32)0xff0019u);
  rdi = (u32)((r10 - 0x76));
  M32((rbx + 0x28c)) = (u32)((u32)0x40u);
  rsi = (rbx + 0x5480);
  M32((rbx + 0x290)) = (u32)((u32)0x80000u);
  M32((rbx + 0x294)) = (u32)((u32)0x30000u);
  M32((rbx + 0x2c8)) = (u32)((u32)0xffffffu);
  M32((rbx + 0x2cc)) = (u32)((u32)0x70ffffffu);
  M32((rbx + 0x2d0)) = (u32)((u32)0xff000000u);
  M32((rbx + 0x2e8)) = (u32)((u32)0x780000u);
  M16((rbx + 0x2ec)) = (u16)((u16)rax);
L_1803d9bc0:;
  rsi = rsi - (u64)0x278ull;
  r8 = (rbx + 0x20);
  rdx = rsi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d8030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rdi = (u32)(r_); }
  if (!zf) goto L_1803d9bc0;
  rdx = (rbx + 0x308);
  rcx = rbx;
  r8 = (rbx + 0x20);
  rdi = M64((rsp + 0x40));
  rsi = M64((rsp + 0x38));
  rbp = M64((rsp + 0x30));
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803d8030, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1803d94a0)

// FUNCTION: MAIN 0x1803da120
extern "C" __declspec(safebuffers) void FUN_1803da120_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x70ull;
  r14 = rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670aa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803da167;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670aa0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670720), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_1809cf274) = (u32)((u32)0xffffffffu);
L_1803da167:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0xfu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ae0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rdi;
  rdx = rbx;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a50), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671138), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803da3a4;
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803da3a4;
  M64((rsp + 0x90)) = (u64)(rbp);
  M64((rsp + 0xa8)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671108), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671110), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rcx = (rsp + 0x40);
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ed0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rsp + 0xa0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ed0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsp + 0xa4)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm3 = IP(_mm_cvtsi32_si128((int)M32((rsp + 0x44))));
  rax = (u32)((u32)rcx);
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  rdx = (u32)((s32)rax >> 31);
  M64((rsp + 0x60)) = (u64)((u64)0x0ull);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  xmm0 = xmm3;
  _mm_store_ss(MF((rsp + 0x6c)), xmm3);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806af244)));
  _mm_store_ss(MF((rsp + 0x68)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rsp + 0x40))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x5c)), xmm3);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_1806af244)));
  xmm0 = _mm_sub_ss(xmm0, xmm3);
  _mm_store_ss(MF((rsp + 0x58)), xmm3);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a48), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)0x0u);
  r9 = (rsp + 0x60);
  rbx = (u32)((u32)rax);
  rdx = (rsp + 0x98);
  rax = (rsp + 0x50);
  r8 = rsi;
  M64((rsp + 0x28)) = (u64)(rax);
  rcx = rbp;
  M64((rsp + 0x20)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a48), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0x5b40));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0xa8));
  rbp = M64((rsp + 0x90));
  goto L_1803da3c8;
L_1803da3a4:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14 + 0x5b40));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803da3c8:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f98), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a40), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rdi;
  rdx = rbx;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a50), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670738), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_1809cf274) = (u32)((u32)0xffffffffu);
  rsp = rsp + (u64)0x70ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803da120)

// FUNCTION: MAIN 0x1803da6b0
extern "C" __declspec(safebuffers) void FUN_1803da6b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x60ull;
  M64((rax - 0x28)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rbp);
  rsi = rcx;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c4c));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d7de, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b6acb4));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806781e8));
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  _mm_store_ss(MF((rsp + 0x40)), xmm2);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180678078));
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x30)), xmm2);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b04));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1809c8bc4));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1809c8bc8));
  rcx = (rsi + 0x5ab0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670af0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x5ab0)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0x5ab0)), xmm0);
  xmm0 = _mm_load_ss(MF((rsi + 0x5ac4)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsi + 0x5ac4)), xmm0);
  rdx = (rsi + 0x5ab0);
  rcx = (rsi + 0x5a70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e4b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rax + 0x40);
  rdx = (rsi + 0x5a70);
  rcx = (rsi + 0x5a70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801be040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x80)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803da7df;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803da7df:;
  M64((rsi + 0x5b40)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = M64((rsi + 0x5b40));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = M64((rsi + 0x5b40));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a98), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (rsi + 0x5b48);
  rbp = (u32)((u32)0x8u);
  r14 = (u64)ext::DAT_1806af180;
L_1803da830:;
  rsi = (u32)((u32)0x2u);
L_1803da840:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x60));
  { u64 v_ = LIFT_CALL(ext::FUN_1801be040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  M64((rsp + 0x80)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803da86b;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670a18), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx)) = (u64)(r14);
  goto L_1803da86d;
L_1803da86b:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_1803da86d:;
  M64((rdi)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  M64((rsp + 0x20)) = (u64)(rbx);
  rdx = (u32)((u32)0x100u);
  r9 = (u32)((u32)0x57u);
  r8 = (u32)((r9 - 0x56));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670ab8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x8ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1803da840;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_1803da830;
  r11 = (rsp + 0x60);
  rbx = M64((r11 + 0x28));
  rbp = M64((r11 + 0x30));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803da6b0)

// FUNCTION: MAIN 0x1803daa70
extern "C" __declspec(safebuffers) void FUN_1803daa70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rbp = (s64)(s32)(u32)r9;
  r11 = (u32)((u32)r8);
  rsi = rdx;
  rbx = rcx;
L_1803daa90:;
  rax = (u32)((r11 + rbp));
  rcx = rbp;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_1803daa9d;
  rax = (u32)((u32)rax + 1);
L_1803daa9d:;
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  r10 = (u32)((u32)r11);
  rax = (u64)(s64)(s32)rax;
  rdi = (u32)((u32)rbp);
  r8 = rcx;
  r9 = (u32)(M16((rbx + rax * 2)));
  rax = (s64)(s32)(u32)r11;
L_1803daab1:;
  { u16 a_ = M16((rbx + rax * 2)), b_ = (u16)r9; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803daacd;
L_1803daac0:;
  rax = rax + 1;
  r10 = (u32)((u32)r10 + 1);
  { u16 a_ = M16((rbx + rax * 2)), b_ = (u16)r9; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1803daac0;
L_1803daacd:;
  { u16 a_ = (u16)r9, b_ = M16((rbx + r8 * 2)); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1803daae0;
L_1803daad4:;
  r8 = r8 - 1;
  rdi = (u32)((u32)rdi - 1);
  { u16 a_ = (u16)r9, b_ = M16((rbx + r8 * 2)); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_1803daad4;
L_1803daae0:;
  { u64 a_ = rax, b_ = r8; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf == of)) goto L_1803dab12;
  rcx = (u32)(M16((rbx + r8 * 2)));
  r10 = (u32)((u32)r10 + 1);
  rdx = (u32)(M16((rbx + rax * 2)));
  rdi = (u32)((u32)rdi - 1);
  M16((rbx + rax * 2)) = (u16)((u16)rcx);
  M16((rbx + r8 * 2)) = (u16)((u16)rdx);
  rdx = (u32)(M32((rsi + rax * 4)));
  rcx = (u32)(M32((rsi + r8 * 4)));
  M32((rsi + rax * 4)) = (u32)((u32)rcx);
  rax = rax + 1;
  M32((rsi + r8 * 4)) = (u32)((u32)rdx);
  r8 = r8 - 1;
  goto L_1803daab1;
L_1803dab12:;
  r9 = (u32)((r10 - 0x1));
  { u32 a_ = (u32)r11, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1803dab29;
  r8 = (u32)((u32)r11);
  rdx = rsi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803daa70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803dab29:;
  r11 = (u32)((rdi + 0x1));
  { u32 a_ = (u32)r11, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803daa90;
  rbx = M64((rsp + 0x30));
  rbp = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803daa70)

// FUNCTION: MAIN 0x1803dac10
extern "C" __declspec(safebuffers) void FUN_1803dac10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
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
  rax = (u32)(M16((rcx + 0xc0)));
  rdi = rcx;
  M32((rcx + 0xac)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0xc4)));
  M32((rcx + 0xa4)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0xc8)));
  M32((rcx + 0xa8)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0xbc)));
  M32((rcx + 0x98)) = (u32)((u32)rax);
  rax = (u32)((s32)(s16)(u16)r8);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm8);
  xmm8 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)(u16)r9);
  M32((rcx + 0x90)) = (u32)((u32)0x0u);
  M8((rcx + 0x94)) = (u8)((u8)0x0u);
  rcx = M64((u64)ext::DAT_18079bef8);
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm8 = _mm_cvtepi32_ps(PI(xmm8));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  xmm6 = xmm8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  rbp = (u32)((u32)0x8u);
  r14 = (u32)((u32)0xff00u);
  r15 = (u32)((u32)0x8000u);
L_1803dacc0:;
  rbx = (u32)(M16((rsi)));
  rdx = (u32)((u16)rbx);
  { u16 a_ = (u16)rdx; u8 c_ = 15; u16 r_ = (u16)(a_ >> c_); rdx = (rdx & ~0xffffull) | (u16)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dacf3;
  rax = (u32)((u16)rbx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)r14);
  { u16 a_ = (u16)rax, b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803dad90;
  rcx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u16)rax);
  rax = rax + rax;
  rsi = rsi + rax;
  goto L_1803dacc0;
L_1803dacf3:;
  rdx = (u32)((u16)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803db400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  xmm2 = xmm6;
  rdx = (u32)((u16)rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803db4a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rbx, b_ = (u16)rbx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803dad26;
  { u32 a_ = M32((u64)ext::DAT_180b6ac48), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0x4u);
  rax = (rax & ~0xffffull) | (u16)(zf ? (u16)rbp : (u16)rax);
  goto L_1803dad58;
L_1803dad26:;
  rcx = (u32)((u16)rbx);
  rax = (u32)((u32)rcx);
  rcx = (u32)((u32)rcx & (u32)0xfffu);
  { u64 a_ = rax; u8 c_ = 12; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (rax + rax * 2);
  rax = M64((rdi + rax * 8 + 0x8));
  rdx = (u32)(M32((rax + rcx * 4 + 0x8)));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)0x3fu);
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx & (u16)0x3fu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)rdx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax + 1);
L_1803dad58:;
  xmm1 = _mm_load_ss(MF((rdi + 0xc4)));
  rax = (u32)(s32)(s16)rax;
  xmm2 = xmm1;
  xmm2 = _mm_add_ss(xmm2, xmm1);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)0x2u);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rsi = rsi + rax;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xcc))));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm6 = _mm_add_ss(xmm6, xmm2);
  goto L_1803dacc0;
L_1803dad90:;
  { u8 a_ = M8((rdi + 0x94)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803dadcb;
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_1809cf240;
  r8 = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((rdi + 0xa0)));
  rcx = (u64)ext::DAT_1809cf240;
  r8 = (u32)(M32((rdi + 0x9c)));
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803dadcb:;
  rbx = M64((rsp + 0x70));
  xmm6 = _mm_sub_ss(xmm6, xmm8);
  rbp = M64((rsp + 0x78));
  rsi = M64((rsp + 0x80));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x20)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm6));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803dac10)

// FUNCTION: MAIN 0x1803daed0
extern "C" __declspec(safebuffers) void FUN_1803daed0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  rax = (u32)(M16((rcx + 0xc0)));
  rdi = rcx;
  M32((rcx + 0xac)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0xc4)));
  M32((rcx + 0xa4)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0xc8)));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  _mm_storeu_ps(MF((r11 - 0x58)), xmm8);
  M32((rcx + 0xa8)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0xbc)));
  M32((rcx + 0x98)) = (u32)((u32)rax);
  M64((r11 + 0x10)) = (u64)(rbx);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rax = (u32)((s32)(s16)(u16)r8);
  M64((r11 - 0x20)) = (u64)(r14);
  r14 = rdx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  M32((rcx + 0x90)) = (u32)((u32)rbx);
  xmm8 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm8 = _mm_cvtepi32_ps(PI(xmm8));
  rax = (u32)((s32)(s16)(u16)r9);
  M8((rcx + 0x94)) = (u8)((u8)rbx);
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = xmm8;
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  { u8 a_ = M8((rdx)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803db0d7;
  M64((r11 - 0x10)) = (u64)(rbp);
  M64((r11 - 0x18)) = (u64)(rsi);
  M64((r11 - 0x28)) = (u64)(r15);
  r15 = (u32)((rbx + 0x8));
L_1803daf70:;
  r8 = (rsp + 0xa0);
  rdx = r14;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803dc090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)(M16((rsp + 0xa0)));
  rcx = (u32)((u32)rbx);
  rdx = (u32)(M8((rdi + 0x94)));
  r14 = rax;
  rax = (u32)((u32)rbx);
  rbp = (u32)((u32)rsi);
  { u32 a_ = (u32)rbp; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rbp = (u32)(r_); }
  { u32 a_ = M32((rdi + 0x90)), b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (rcx & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ | b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1803db039;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dafea;
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_1809cf240;
  r8 = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((rdi + 0xa0)));
  rcx = (u64)ext::DAT_1809cf240;
  r8 = (u32)(M32((rdi + 0x9c)));
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803dafea:;
  r9 = (u32)(M32((u64)ext::DAT_180af7588));
  rcx = (rbp * 2);
  r8 = (u32)(M32((rdi + 0xb4)));
  rcx = rcx + rbp;
  rdx = (u32)(M32((rdi + 0xb8)));
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  rax = M64((rdi + rcx * 8));
  rcx = (u64)ext::DAT_1809cf240;
  { u32 a_ = M32((rax)), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = zf ? M64((u64)ext::DAT_1807a8b38) : rax;
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x94)) = (u8)((u8)0x1u);
  M32((rdi + 0x90)) = (u32)((u32)rbp);
L_1803db039:;
  xmm3 = xmm7;
  xmm2 = xmm6;
  rdx = (u32)((u16)rsi);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803db4a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rsi, b_ = (u16)rsi; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803db061;
  { u32 a_ = M32((u64)ext::DAT_180b6ac48), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0x4u);
  rax = (rax & ~0xffffull) | (u16)(zf ? (u16)r15 : (u16)rax);
  goto L_1803db094;
L_1803db061:;
  rdx = (u32)((u16)rsi);
  rcx = (rbp * 2);
  rcx = rcx + rbp;
  rdx = (u32)((u32)rdx & (u32)0xfffu);
  rax = M64((rdi + rcx * 8 + 0x8));
  rcx = (u32)(M32((rax + rdx * 4 + 0x8)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rcx; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)0x3fu);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)0x3fu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)rcx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax + 1);
L_1803db094:;
  xmm1 = _mm_load_ss(MF((rdi + 0xc4)));
  xmm2 = xmm1;
  rax = (u32)(s32)(s16)rax;
  xmm2 = _mm_add_ss(xmm2, xmm1);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xcc))));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm6 = _mm_add_ss(xmm6, xmm2);
  { u8 a_ = M8((r14)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803daf70;
  r15 = M64((rsp + 0x60));
  rsi = M64((rsp + 0x70));
  rbp = M64((rsp + 0x78));
L_1803db0d7:;
  { u8 a_ = M8((rdi + 0x94)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  r14 = M64((rsp + 0x68));
  rbx = M64((rsp + 0x98));
  if (zf) goto L_1803db124;
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_1809cf240;
  r8 = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((rdi + 0xa0)));
  rcx = (u64)ext::DAT_1809cf240;
  r8 = (u32)(M32((rdi + 0x9c)));
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803db124:;
  xmm6 = _mm_sub_ss(xmm6, xmm8);
  xmm8 = _mm_loadu_ps(MF((rsp + 0x30)));
  rax = (u32)((u32)_mm_cvttss_si32(xmm6));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803daed0)

// FUNCTION: MAIN 0x1803db4a0
extern "C" __declspec(safebuffers) void FUN_1803db4a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xd0ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x17)) = (u64)(rax);
  xmm6 = _mm_load_ss(MF((rcx + 0xb0)));
  r14 = (u32)((u32)0xfffu);
  r8 = (u32)((u16)rdx);
  rbx = rcx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rax = (u32)((u32)r8);
  { u64 a_ = rax; u8 c_ = 12; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  r9 = (u32)((u16)r8);
  r9 = (r9 & ~0xffffull) | (u16)((u16)r9 & (u16)r14);
  r15 = (u32)((u16)r9);
  rdi = (rax + rax * 2);
  r11 = (u32)((s32)(s16)M16((rcx + rdi * 8 + 0x14)));
  rax = (u32)((s32)(s16)M16((rcx + rdi * 8 + 0x10)));
  r12 = M64((rcx + rdi * 8 + 0x8));
  r10 = (u32)((s32)(s16)M16((rcx + rdi * 8 + 0x16)));
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)r11; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  rsi = (u32)((u32)rax);
  { u16 a_ = (u16)r8, b_ = (u16)r8; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803db536;
  { u32 a_ = M32((u64)ext::DAT_180b6ac48), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0x4u);
  rcx = (u32)((u32)0x8u);
  rax = (rax & ~0xffffull) | (u16)(zf ? (u16)rcx : (u16)rax);
  goto L_1803db566;
L_1803db536:;
  rcx = (u32)((u16)r8);
  rax = (u32)((u32)rcx);
  rcx = rcx & r14;
  { u64 a_ = rax; u8 c_ = 12; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rax = (rax + rax * 2);
  rax = M64((rbx + rax * 8 + 0x8));
  rdx = (u32)(M32((rax + rcx * 4 + 0x8)));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rdx; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)0x3fu);
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx & (u16)0x3fu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)rdx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax + 1);
L_1803db566:;
  rcx = (u32)(M32((r12 + r15 * 4 + 0x8)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm5 = _mm_xor_ps(xmm5, xmm5);
  r8 = (u32)((s32)(s16)(u16)rax);
  xmm4 = _mm_xor_ps(xmm4, xmm4);
  rax = (u32)((u16)r9);
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)rsi; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rcx; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  r14 = (u32)((u32)rax);
  rcx = (u32)((u32)rcx & (u32)0x3fu);
  rax = (u32)((u32)r8);
  rsi = (u32)((u32)rdx);
  rsi = (u32)((u32)rsi * (u32)r11);
  r14 = (u32)((u32)r14 * (u32)r10);
  xmm5 = _mm_cvtsi64_ss(xmm5, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  rax = (u32)((u32)r10);
  rsi = (u32)((u32)rsi + (u32)rcx);
  xmm4 = _mm_cvtsi64_ss(xmm4, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  rax = (u32)(M32((rbx + 0xac)));
  r15 = (u32)((rsi + r8));
  r12 = (u32)((r14 + r10));
  xmm5 = _mm_mul_ss(xmm5, _mm_load_ss(MF((rbx + 0xa4))));
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((rbx + 0xa8))));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803db5e5;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803db5dd;
  xmm0 = xmm5;
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  goto L_1803db5e5;
L_1803db5dd:;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803db5e5;
  xmm2 = _mm_sub_ss(xmm2, xmm5);
L_1803db5e5:;
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803db602;
  { u8 a_ = (u8)rax, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803db5fa;
  xmm0 = xmm4;
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  goto L_1803db602;
L_1803db5fa:;
  { u8 a_ = (u8)rax, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803db602;
  xmm3 = _mm_sub_ss(xmm3, xmm4);
L_1803db602:;
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((u64)ext::DAT_1807a8a20)));
  xmm4 = _mm_add_ss(xmm4, xmm3);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  rcx = (rbp - 0x69);
  M32((rbp + 0x3)) = (u32)((u32)0x3f800000u);
  M32((rbp + 0x13)) = (u32)((u32)0x3f800000u);
  xmm5 = _mm_add_ss(xmm5, xmm2);
  _mm_store_ss(MF((rbp - 0x9)), xmm2);
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675ae0)));
  _mm_store_ss(MF((rbp - 0x1)), xmm6);
  xmm0 = xmm1;
  xmm4 = _mm_mul_ss(xmm4, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  _mm_store_ss(MF((rbp + 0x7)), xmm5);
  _mm_store_ss(MF((rbp + 0xb)), xmm4);
  _mm_store_ss(MF((rbp - 0x5)), xmm0);
  _mm_store_ss(MF((rbp + 0xf)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  rdx = (rbp - 0x9);
  xmm2 = xmm6;
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x69);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp + 0x7);
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x69);
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_1807a8a18));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  r9 = (u32)(M32((rbp - 0x29)));
  rdx = (u32)((s32)rax >> 31);
  r8 = (u32)(M32((rbp - 0x19)));
  rax = (u32)((u32)rax - (u32)rdx);
  rdx = (u32)(M32((rbp - 0x25)));
  rcx = (u32)((u32)0x800u);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = (u32)(M32((u64)ext::DAT_1809c8bbc));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  r9 = (u32)((u32)r9 + (u32)rcx);
  M32((rbp - 0x25)) = (u32)((u32)rdx);
  r8 = (u32)((u32)r8 + (u32)rcx);
  M32((rbp - 0x29)) = (u32)((u32)r9);
  rcx = (u32)(M32((rbp - 0x15)));
  rcx = (u32)((u32)rcx + (u32)rax);
  M32((rbp - 0x19)) = (u32)((u32)r8);
  rax = (u32)(M32((rbp - 0x21)));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  M32((rbp - 0x39)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp - 0x11)));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  M32((rbp - 0x35)) = (u32)((u32)rax);
  rax = (u32)((s32)(s16)M16((rbx + rdi * 8 + 0x10)));
  M32((rbp - 0x15)) = (u32)((u32)rcx);
  M32((rbp - 0x49)) = (u32)((u32)r9);
  M32((rbp - 0x41)) = (u32)((u32)rdx);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)rsi);
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  M32((rbp - 0x45)) = (u32)((u32)r8);
  M32((rbp - 0x3d)) = (u32)((u32)rcx);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  rax = (u32)((s32)(s16)M16((rbx + rdi * 8 + 0x12)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)r14);
  xmm0 = _mm_div_ss(xmm0, xmm3);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  _mm_store_ss(MF((rbp - 0x59)), xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = _mm_div_ss(xmm0, xmm2);
  r9 = (u32)(M32((rbx + 0x98)));
  r8 = (rbp - 0x39);
  _mm_store_ss(MF((rbp - 0x51)), xmm0);
  rdx = (rbp - 0x41);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rax = (u32)((u32)r15);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = (rbp - 0x49);
  xmm1 = _mm_cvtsi64_ss(xmm1, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  rax = (u32)((u32)r12);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  rax = (rbp - 0x51);
  M64((rsp + 0x28)) = (u64)(rax);
  rax = (rbp - 0x59);
  M64((rsp + 0x20)) = (u64)(rax);
  xmm1 = _mm_div_ss(xmm1, xmm3);
  xmm0 = _mm_div_ss(xmm0, xmm2);
  _mm_store_ss(MF((rbp - 0x55)), xmm1);
  _mm_store_ss(MF((rbp - 0x4d)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7a50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x1u);
  rcx = M64((rbp + 0x17));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0xd0);
  rbx = M64((r11 + 0x38));
  rsi = M64((r11 + 0x40));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803db4a0)

// FUNCTION: MAIN 0x1803db890
extern "C" __declspec(safebuffers) void FUN_1803db890_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  { u16 a_ = (u16)rdx, b_ = (u16)0x14u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0x94)));
  rdi = (u32)((u16)rdx);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u8 c_ = cf; u32 t_ = (u32)(a_ - b_); u32 r_ = (u32)(t_ - c_); rsi = (u32)(r_); }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rsi = (u32)((u32)rsi + (u32)0x5u);
  { u32 a_ = M32((rbx + 0x90)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r8 = (r8 & ~0xffull) | (u8)((u8)(!zf));
  rax = (u32)((u32)rax ^ (u32)rax);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ | b_); zf = r_ == 0; r8 = (u32)(r_); }
  if (zf) goto L_1803db992;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803db8de;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803db7f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803db8de:;
  { u16 a_ = (u16)rdi, b_ = (u16)0x14u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1803db936;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803db92f;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((rdx + rax * 4 + 0x3db9a4 + ((u64)ext::DAT_1803db9a4 - (u64)&__ImageBase - 0x3db9a4))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3db90f: goto L_1803db90f; case 0x3db917: goto L_1803db917; case 0x3db91f: goto L_1803db91f; case 0x3db927: goto L_1803db927; default: LIFT_TRAP(); return; }
L_1803db90f:;
  r8 = (u32)((u32)0x6bu);
  goto L_1803db93c;
L_1803db917:;
  r8 = (u32)((u32)0x6au);
  goto L_1803db93c;
L_1803db91f:;
  r8 = (u32)((u32)0x6eu);
  goto L_1803db93c;
L_1803db927:;
  r8 = (u32)((u32)0x6cu);
  goto L_1803db93c;
L_1803db92f:;
  rax = M64((rsp + 0x40));
  goto L_1803db94d;
L_1803db936:;
  r8 = (u32)((u32)0x19u);
L_1803db93c:;
  rcx = M64((u64)ext::DAT_18079ba28);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b8750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803db94d:;
  r9 = (u32)(M32((u64)ext::DAT_180af7588));
  rcx = (u64)ext::DAT_1809cf240;
  r8 = (u32)(M32((rbx + 0xb4)));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)(M32((rbx + 0xb8)));
  rax = zf ? M64((u64)ext::DAT_1807a8b38) : rax;
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x94)) = (u8)((u8)0x1u);
  M32((rbx + 0x90)) = (u32)((u32)rsi);
L_1803db992:;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803db890)

// FUNCTION: MAIN 0x1803db9c0
extern "C" __declspec(safebuffers) void FUN_1803db9c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[688];
  u64 rsp = (u64)frame + 440;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  M64((r11 + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (r11 - 0x68);
  rsp = rsp - (u64)0x160ull;
  _mm_storeu_ps(MF((r11 - 0x18)), xmm6);
  _mm_storeu_ps(MF((r11 - 0x28)), xmm7);
  _mm_storeu_ps(MF((r11 - 0x38)), xmm8);
  _mm_storeu_ps(MF((r11 - 0x48)), xmm9);
  _mm_storeu_ps(MF((r11 - 0x58)), xmm10);
  _mm_storeu_ps(MF((r11 - 0x68)), xmm11);
  _mm_storeu_ps(MF((r11 - 0x78)), xmm12);
  _mm_storeu_ps(MF((r11 - 0x88)), xmm13);
  _mm_storeu_ps(MF((r11 - 0x98)), xmm14);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp - 0x40)) = (u64)(rax);
  xmm7 = _mm_load_ss(MF((rcx + 0xa4)));
  xmm6 = xmm3;
  xmm14 = _mm_load_ss(MF((rcx + 0xb0)));
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679964)));
  { u16 a_ = (u16)rdx, b_ = (u16)0x14u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  M64((r11 + 0x10)) = (u64)(rbx);
  rdi = rcx;
  rbx = (u32)((u16)rdx);
  xmm8 = xmm2;
  xmm6 = _mm_add_ss(xmm6, xmm0);
  rdx = (u32)((rbx - 0x14));
  if (!cf) goto L_1803dba50;
  rdx = (u32)((u32)rbx);
L_1803dba50:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675c34));
  rax = (u32)((u32)rdx);
  xmm9 = _mm_load_ss(MF((rcx + 0xa8)));
  rax = (u32)((u32)rax & (u32)0x3u);
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_180679970)));
  xmm10 = _mm_xor_ps(xmm10, xmm10);
  { u32 a_ = (u32)rdx; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  xmm9 = _mm_mul_ss(xmm9, _mm_load_ss(MF((u64)ext::DAT_180679970)));
  xmm11 = _mm_xor_ps(xmm11, xmm11);
  xmm10 = _mm_cvtsi64_ss(xmm10, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  rax = (u32)((u32)rdx);
  xmm11 = _mm_cvtsi64_ss(xmm11, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm10 = _mm_mul_ss(xmm10, xmm0);
  xmm11 = _mm_mul_ss(xmm11, xmm0);
  xmm12 = xmm10;
  xmm12 = _mm_add_ss(xmm12, xmm0);
  xmm13 = xmm11;
  xmm13 = _mm_add_ss(xmm13, xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803dbb8a;
  { u32 a_ = (u32)rbx, b_ = (u32)0x13u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803dbb8a;
  rdx = ((u64)&__ImageBase);
  rax = (s64)(s32)(u32)rbx;
  rcx = (u32)(M32((rdx + rax * 4 + 0x3dbda8 + ((u64)ext::DAT_1803dbda8 - (u64)&__ImageBase - 0x3dbda8))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x3dbae1: goto L_1803dbae1; case 0x3dbae8: goto L_1803dbae8; case 0x3dbaef: goto L_1803dbaef; case 0x3dbaf6: goto L_1803dbaf6; case 0x3dbafd: goto L_1803dbafd; case 0x3dbb04: goto L_1803dbb04; case 0x3dbb0b: goto L_1803dbb0b; case 0x3dbb12: goto L_1803dbb12; case 0x3dbb19: goto L_1803dbb19; case 0x3dbb20: goto L_1803dbb20; case 0x3dbb27: goto L_1803dbb27; case 0x3dbb2e: goto L_1803dbb2e; case 0x3dbb35: goto L_1803dbb35; case 0x3dbb3c: goto L_1803dbb3c; case 0x3dbb43: goto L_1803dbb43; case 0x3dbb4a: goto L_1803dbb4a; case 0x3dbb51: goto L_1803dbb51; case 0x3dbb8a: goto L_1803dbb8a; default: LIFT_TRAP(); return; }
L_1803dbae1:;
  rbx = (u32)((u32)0x21u);
  goto L_1803dbb56;
L_1803dbae8:;
  rbx = (u32)((u32)0x151u);
  goto L_1803dbb56;
L_1803dbaef:;
  rbx = (u32)((u32)0x39u);
  goto L_1803dbb56;
L_1803dbaf6:;
  rbx = (u32)((u32)0x150u);
  goto L_1803dbb56;
L_1803dbafd:;
  rbx = (u32)((u32)0x2eu);
  goto L_1803dbb56;
L_1803dbb04:;
  rbx = (u32)((u32)0x2fu);
  goto L_1803dbb56;
L_1803dbb0b:;
  rbx = (u32)((u32)0x1du);
  goto L_1803dbb56;
L_1803dbb12:;
  rbx = (u32)((u32)0x2au);
  goto L_1803dbb56;
L_1803dbb19:;
  rbx = (u32)((u32)0x1cu);
  goto L_1803dbb56;
L_1803dbb20:;
  rbx = (u32)((u32)0xeu);
  goto L_1803dbb56;
L_1803dbb27:;
  rbx = (u32)((u32)0x152u);
  goto L_1803dbb56;
L_1803dbb2e:;
  rbx = (u32)((u32)0x11u);
  goto L_1803dbb56;
L_1803dbb35:;
  rbx = (u32)((u32)0x1fu);
  goto L_1803dbb56;
L_1803dbb3c:;
  rbx = (u32)((u32)0x1eu);
  goto L_1803dbb56;
L_1803dbb43:;
  rbx = (u32)((u32)0x20u);
  goto L_1803dbb56;
L_1803dbb4a:;
  rbx = (u32)((u32)0x30u);
  goto L_1803dbb56;
L_1803dbb51:;
  rbx = (u32)((u32)0x3bu);
L_1803dbb56:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671150), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u16)rbx);
  rdx = (rsp + 0x30);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671140), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_load_ss(MF((rsp + 0x34)));
  xmm11 = _mm_load_ss(MF((rsp + 0x3c)));
  xmm12 = _mm_load_ss(MF((rsp + 0x38)));
  xmm13 = _mm_load_ss(MF((rsp + 0x40)));
L_1803dbb8a:;
  rax = (u32)(M32((rdi + 0xac)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  rbx = M64((rsp + 0x178));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803dbbbf;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dbbb6;
  xmm0 = xmm7;
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm8 = _mm_sub_ss(xmm8, xmm0);
  goto L_1803dbbbf;
L_1803dbbb6:;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dbbbf;
  xmm8 = _mm_sub_ss(xmm8, xmm7);
L_1803dbbbf:;
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803dbbde;
  { u8 a_ = (u8)rax, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dbbd5;
  xmm0 = xmm9;
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  goto L_1803dbbde;
L_1803dbbd5:;
  { u8 a_ = (u8)rax, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dbbde;
  xmm6 = _mm_sub_ss(xmm6, xmm9);
L_1803dbbde:;
  xmm1 = IP(_mm_cvtsi32_si128((int)M32((u64)ext::DAT_1807a8a20)));
  xmm9 = _mm_add_ss(xmm9, xmm6);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  rcx = (rsp + 0x30);
  M32((rbp - 0x54)) = (u32)((u32)0x3f800000u);
  M32((rbp - 0x44)) = (u32)((u32)0x3f800000u);
  xmm7 = _mm_add_ss(xmm7, xmm8);
  _mm_store_ss(MF((rbp - 0x60)), xmm8);
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675ae0)));
  _mm_store_ss(MF((rbp - 0x58)), xmm14);
  xmm0 = xmm1;
  xmm9 = _mm_mul_ss(xmm9, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbp - 0x50)), xmm7);
  _mm_store_ss(MF((rbp - 0x4c)), xmm9);
  _mm_store_ss(MF((rbp - 0x5c)), xmm0);
  _mm_store_ss(MF((rbp - 0x48)), xmm14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  rdx = (rbp - 0x60);
  xmm2 = xmm6;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x50);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rbp - 0x70)));
  rcx = (u32)((u32)0x800u);
  rax = (u32)(M32((u64)ext::DAT_1807a8a18));
  r9 = (u32)(M32((rbp - 0x80)));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  _mm_store_ss(MF((rsp + 0x50)), xmm10);
  rdx = (u32)(M32((rbp - 0x7c)));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rcx = (u32)((u32)rcx - (u32)rax);
  _mm_store_ss(MF((rsp + 0x58)), xmm11);
  rax = (u32)(M32((u64)ext::DAT_1809c8bbc));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  r9 = (u32)((u32)r9 + (u32)rcx);
  M32((rbp - 0x7c)) = (u32)((u32)rdx);
  r8 = (u32)((u32)r8 + (u32)rcx);
  M32((rbp - 0x80)) = (u32)((u32)r9);
  rcx = (u32)(M32((rbp - 0x6c)));
  rcx = (u32)((u32)rcx + (u32)rax);
  M32((rsp + 0x60)) = (u32)((u32)r9);
  rax = (u32)(M32((rbp - 0x78)));
  r9 = (u32)(M32((rdi + 0x98)));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  r9 = (u32)((u32)r9 & (u32)0xff808080u);
  M32((rsp + 0x70)) = (u32)((u32)rax);
  r9 = (u32)((u32)r9 | (u32)0x808080u);
  rax = (u32)(M32((rbp - 0x68)));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  M32((rsp + 0x74)) = (u32)((u32)rax);
  rax = (rsp + 0x58);
  M64((rsp + 0x28)) = (u64)(rax);
  rax = (rsp + 0x50);
  M32((rbp - 0x70)) = (u32)((u32)r8);
  M32((rbp - 0x6c)) = (u32)((u32)rcx);
  M32((rsp + 0x68)) = (u32)((u32)rdx);
  rdx = (rsp + 0x68);
  M32((rsp + 0x64)) = (u32)((u32)r8);
  r8 = (rsp + 0x70);
  M32((rsp + 0x6c)) = (u32)((u32)rcx);
  rcx = (rsp + 0x60);
  M64((rsp + 0x20)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x54)), xmm12);
  _mm_store_ss(MF((rsp + 0x5c)), xmm13);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7a50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x40));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x160);
  rdi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x70)));
  xmm13 = _mm_loadu_ps(MF((r11 - 0x80)));
  xmm14 = _mm_loadu_ps(MF((r11 - 0x90)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803db9c0)

// FUNCTION: MAIN 0x1803dc430
extern "C" __declspec(safebuffers) void FUN_1803dc430_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x40)) = (u64)(rbx);
  M64((rsp + 0x48)) = (u64)(rbp);
  M64((rsp + 0x50)) = (u64)(rsi);
  M64((rsp + 0x58)) = (u64)(rdi);
  rdi = rcx;
  rbp = M64((rcx + 0x600));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  { u64 a_ = rbp, b_ = rbp; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dc4ca;
  rax = M64((rcx + 0x68));
  rsi = (u32)(M16((rax + 0xa)));
  rbx = (rbp + 0x10);
L_1803dc471:;
  rcx = M64((rbx - 0x8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dc485;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671380), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx - 0x8)) = (u64)(r14);
L_1803dc485:;
  rcx = M64((rbx));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dc497;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671380), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx)) = (u64)(r14);
L_1803dc497:;
  rcx = M64((rbx - 0x10));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dc4ab;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671380), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx - 0x10)) = (u64)(r14);
L_1803dc4ab:;
  rbx = rbx + (u64)0x18ull;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (!zf) goto L_1803dc471;
  { u64 a_ = rbp, b_ = rbp; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dc4c3;
  rcx = rbp;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671380), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803dc4c3:;
  M64((rdi + 0x600)) = (u64)(r14);
L_1803dc4ca:;
  rcx = M64((rdi + 0x90));
  rbx = (u64)0xefefefefefefefefull;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dc4fb;
  { u64 a_ = rcx, b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803dc4f4;
  { u32 a_ = M32((rcx)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803dc4f4;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670748), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803dc4f4:;
  M64((rdi + 0x90)) = (u64)(r14);
L_1803dc4fb:;
  rcx = M64((rdi + 0x98));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dc522;
  { u64 a_ = rcx, b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803dc51b;
  { u32 a_ = M32((rcx)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803dc51b;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670748), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803dc51b:;
  M64((rdi + 0x98)) = (u64)(r14);
L_1803dc522:;
  rcx = (rdi + 0xa0);
  r9 = (u64)ext::DAT_1803dc420;
  rdx = (u32)((u32)0x28u);
  r8 = (u32)((rdx - 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_18065be30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  rbp = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rdi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x30ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803dc430)

// FUNCTION: MAIN 0x1803dc560
extern "C" __declspec(safebuffers) void FUN_1803dc560_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx + 0x68));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rsp + 0x40)) = (u64)(rax);
  rbx = (u32)(M16((rax + 0xa)));
L_1803dc580:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x20));
  rcx = (u32)(M32((rax + 0x8)));
  rdx = (u32)(M16((rax + 0x14)));
  rcx = rcx + rax;
L_1803dc5a1:;
  M32((rcx)) = (u32)((u32)rdi);
  rcx = (rcx + 0x4);
  { u16 a_ = (u16)rdx, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; rdx = (rdx & ~0xffffull) | (u16)(r_); }
  if (!zf) goto L_1803dc5a1;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (!zf) goto L_1803dc580;
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803dc560)

// FUNCTION: MAIN 0x1803dc5c0
extern "C" __declspec(safebuffers) void FUN_1803dc5c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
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
  rax = M64((rcx + 0x68));
  r14 = rcx;
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M64((rsp + 0x90)) = (u64)(rax);
  rbp = (u32)((u32)rdx);
  rcx = (u32)(M16((rax + 0xa)));
  r13 = (r14 + 0xa0);
  r12 = M64((r14 + 0x600));
  M32((rsp + 0x98)) = (u32)((u32)rcx);
  r12 = r12 + (u64)0x8ull;
L_1803dc602:;
  r8 = (u32)((u32)r15);
  rdx = (rsp + 0xa0);
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0xa0));
  rsi = M64((r12));
  rdi = (u32)(M32((rax + 0xc)));
  rbx = (u32)(M16((rax + 0x14)));
  rdi = rdi + rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r14 + 0x98));
  r9 = (rsp + 0xa8);
  rdx = M64((r14 + 0x90));
  rcx = rax;
  rax = (rsp + 0x30);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s32)M32((r13));
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rax = rax + (u64)0xcull;
  rax = rax + M64((rsp + 0xa8));
L_1803dc673:;
  { u32 a_ = (u32)rbp, b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803dc67f;
  rcx = (u32)(M32((rsi)));
  rsi = rsi + (u64)0x4ull;
  goto L_1803dc685;
L_1803dc67f:;
  rcx = (u32)(M32((rdi)));
  rdi = rdi + (u64)0x4ull;
L_1803dc685:;
  M32((rax)) = (u32)((u32)rcx);
  rbx = (u32)((u32)rbx - 1);
  rax = rax + (u64)0x20ull;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803dc673;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((r14 + 0x98));
  rcx = rax;
  rdx = M64((r14 + 0x90));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = r12 + (u64)0x18ull;
  r15 = (u32)((u32)r15 + 1);
  r13 = r13 + (u64)0x28ull;
  { u32 a_ = M32((rsp + 0x98)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; M32((rsp + 0x98)) = (u32)(r_); }
  if (!zf) goto L_1803dc602;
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
LIFT_STUB(FUN_1803dc5c0)

// FUNCTION: MAIN 0x1803dc7e0
extern "C" __declspec(safebuffers) void FUN_1803dc7e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r14 = 0, r15 = 0;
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
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx + 0x68));
  r15 = (rcx + 0xa0);
  r14 = M64((rcx + 0x600));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rsi = rcx;
  M64((rsp + 0x70)) = (u64)(rax);
  r14 = r14 + (u64)0x8ull;
  r12 = (u32)(M16((rax + 0xa)));
L_1803dc820:;
  r8 = (u32)((u32)rbp);
  rdx = (rsp + 0x78);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x78));
  rdi = M64((r14));
  rbx = (u32)(M16((rax + 0x14)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x98));
  r9 = (rsp + 0x80);
  rdx = M64((rsi + 0x90));
  rcx = rax;
  rax = (rsp + 0x88);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s32)M32((r15));
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rax = rax + (u64)0xcull;
  rax = rax + M64((rsp + 0x80));
L_1803dc890:;
  rcx = (u32)(M32((rdi)));
  rdi = (rdi + 0x4);
  rbx = (u32)((u32)rbx - 1);
  M32((rax)) = (u32)((u32)rcx);
  rax = (rax + 0x20);
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803dc890;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x98));
  rcx = rax;
  rdx = M64((rsi + 0x90));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = r14 + (u64)0x18ull;
  rbp = (u32)((u32)rbp + 1);
  r15 = r15 + (u64)0x28ull;
  { u32 a_ = (u32)r12, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r12 = (u32)(r_); }
  if (!zf) goto L_1803dc820;
  rsp = rsp + (u64)0x30ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803dc7e0)

// FUNCTION: MAIN 0x1803dc8f0
extern "C" __declspec(safebuffers) void FUN_1803dc8f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M32((rsp + 0x10)) = (u32)((u32)rdx);
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x20ull;
  rax = M64((rcx + 0x68));
  rsi = M64((rcx + 0x600));
  M64((rsp + 0x50)) = (u64)(rax);
  rbp = (u32)(M16((rax + 0xa)));
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803dc9c1;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
L_1803dc920:;
  r8 = (u32)((u32)rdi);
  rdx = (rsp + 0x68);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x68));
  rdx = (u32)((u32)0x10u);
  r8 = M64((u64)ext::DAT_180671358);
  rbx = M64((rsi + 0x8));
  r14 = (u32)(M16((rax + 0x14)));
  r8 = M64((r8));
  rcx = (u32)((u32)r14);
  rcx = rcx + rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  M64((rsi)) = (u64)(rax);
  rbx = rbx + 1;
L_1803dc970:;
  M16((rdx)) = (u16)((u16)0x0u);
  rdx = (rdx + 0x2);
  rcx = (u32)(M8((rsp + 0x5b)));
  M8((rbx + 0x2)) = (u8)((u8)rcx);
  rbx = (rbx + 0x4);
  rcx = (u32)(M8((rsp + 0x58)));
  M8((rbx - 0x5)) = (u8)((u8)rcx);
  rcx = (u32)(M8((rsp + 0x59)));
  M8((rbx - 0x4)) = (u8)((u8)rcx);
  rax = (u32)(M8((rsp + 0x5a)));
  M8((rbx - 0x3)) = (u8)((u8)rax);
  M8((rdx - 0x1)) = (u8)((u8)0x1fu);
  { u32 a_ = (u32)r14, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r14 = (u32)(r_); }
  if (!zf) goto L_1803dc970;
  rsi = rsi + (u64)0x18ull;
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rbp, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbp = (u32)(r_); }
  if (!zf) goto L_1803dc920;
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803dc9c1:;
  { u32 a_ = (u32)r8, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803dca34;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
L_1803dc9d0:;
  r8 = (u32)((u32)rdi);
  rdx = (rsp + 0x68);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x68));
  rdx = (u32)((u32)0x10u);
  r8 = M64((u64)ext::DAT_180671358);
  rbx = (u32)(M16((rax + 0x14)));
  r8 = M64((r8));
  rcx = (u32)((u32)rbx);
  rcx = rcx + rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi)) = (u64)(rax);
L_1803dca10:;
  M16((rax)) = (u16)((u16)0x1f00u);
  rax = (rax + 0x2);
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (!zf) goto L_1803dca10;
  rsi = rsi + (u64)0x18ull;
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rbp, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbp = (u32)(r_); }
  if (!zf) goto L_1803dc9d0;
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803dca34:;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803dcaa4;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
L_1803dca40:;
  r8 = (u32)((u32)rdi);
  rdx = (rsp + 0x68);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x68));
  rdx = (u32)((u32)0x10u);
  r8 = M64((u64)ext::DAT_180671358);
  rbx = (u32)(M16((rax + 0x14)));
  r8 = M64((r8));
  rcx = (u32)((u32)rbx);
  rcx = rcx + rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi)) = (u64)(rax);
L_1803dca80:;
  M16((rax)) = (u16)((u16)0x1f00u);
  rax = (rax + 0x2);
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (!zf) goto L_1803dca80;
  rsi = rsi + (u64)0x18ull;
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rbp, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbp = (u32)(r_); }
  if (!zf) goto L_1803dca40;
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803dcaa4:;
  { u32 a_ = (u32)r8, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803dcb14;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
L_1803dcab0:;
  r8 = (u32)((u32)rdi);
  rdx = (rsp + 0x68);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x68));
  rdx = (u32)((u32)0x10u);
  r8 = M64((u64)ext::DAT_180671358);
  rbx = (u32)(M16((rax + 0x14)));
  r8 = M64((r8));
  rcx = (u32)((u32)rbx);
  rcx = rcx + rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi)) = (u64)(rax);
L_1803dcaf0:;
  M16((rax)) = (u16)((u16)0x1f00u);
  rax = (rax + 0x2);
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (!zf) goto L_1803dcaf0;
  rsi = rsi + (u64)0x18ull;
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rbp, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbp = (u32)(r_); }
  if (!zf) goto L_1803dcab0;
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803dcb14:;
  { u32 a_ = (u32)r8, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803dcb85;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
L_1803dcb20:;
  r8 = (u32)((u32)rdi);
  rdx = (rsp + 0x68);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x68));
  rdx = (u32)((u32)0x10u);
  r8 = M64((u64)ext::DAT_180671358);
  rbx = M64((rsi + 0x8));
  r14 = (u32)(M16((rax + 0x14)));
  r8 = M64((r8));
  rcx = (u32)((u32)r14);
  rcx = rcx + rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi)) = (u64)(rax);
  rbx = rbx + (u64)0x3ull;
L_1803dcb62:;
  M8((rax)) = (u8)((u8)0x0u);
  rax = (rax + 0x2);
  M8((rbx)) = (u8)((u8)0x0u);
  rbx = (rbx + 0x4);
  M8((rax - 0x1)) = (u8)((u8)0x1fu);
  { u32 a_ = (u32)r14, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r14 = (u32)(r_); }
  if (!zf) goto L_1803dcb62;
  rsi = rsi + (u64)0x18ull;
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rbp, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbp = (u32)(r_); }
  if (!zf) goto L_1803dcb20;
L_1803dcb85:;
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803dc8f0)

// FUNCTION: MAIN 0x1803dcb90
extern "C" __declspec(safebuffers) void FUN_1803dcb90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[592];
  u64 rsp = (u64)frame + 344;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xd0ull;
  rsi = M64((rcx + 0x600));
  rbp = rdx;
  _mm_storeu_ps(MF((rax - 0x48)), xmm6);
  xmm6 = xmm2;
  _mm_storeu_ps(MF((rax - 0x58)), xmm7);
  _mm_storeu_ps(MF((rax - 0x68)), xmm8);
  _mm_storeu_ps(MF((rax - 0x78)), xmm9);
  _mm_storeu_ps(MF((rax - 0x88)), xmm10);
  xmm10 = xmm2;
  rax = M64((rcx + 0x68));
  _mm_storeu_ps(MF((rsp + 0x70)), xmm11);
  xmm11 = xmm3;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm12);
  xmm12 = xmm3;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm13);
  xmm10 = _mm_sub_ss(xmm10, xmm12);
  rdx = (u32)(M16((rax + 0xa)));
  xmm11 = _mm_add_ss(xmm11, xmm12);
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180671e84));
  M32((rsp + 0x110)) = (u32)((u32)rdx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm14);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180675c40));
  xmm9 = xmm10;
  xmm9 = _mm_sub_ss(xmm9, xmm12);
  M64((rsp + 0x28)) = (u64)(rax);
  M32((rsp + 0x120)) = (u32)((u32)0x1u);
  xmm11 = _mm_add_ss(xmm11, xmm12);
  M32((rsp + 0x128)) = (u32)((u32)rdx);
  M64((rsp + 0x20)) = (u64)(rsi);
  xmm8 = xmm9;
  xmm8 = _mm_sub_ss(xmm8, xmm12);
L_1803dcc60:;
  r8 = (u32)((u32)rdx);
  rcx = (rsp + 0x28);
  rdx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x30));
  rbx = M64((rsi + 0x8));
  r14 = M64((rsi + 0x10));
  rsi = M64((rsi));
  r12 = (u32)(M32((rax + 0xc)));
  rdi = (u32)(M32((rax)));
  r12 = r12 + rax;
  r15 = (u32)(M32((rax + 0x8)));
  rdi = rdi + rax;
  r13 = (u32)((s32)(s16)M16((rax + 0x14)));
  r15 = r15 + rax;
L_1803dcca0:;
  rcx = (u32)(M8((rsi)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dcf02;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803dcf0d;
  rax = (u32)((s32)(s16)M16((rdi + 0x2)));
  xmm4 = _mm_load_ss(MF((rbp)));
  xmm3 = _mm_load_ss(MF((rbp + 0x4)));
  xmm2 = _mm_load_ss(MF((rbp + 0x8)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  M32((rsp + 0x120)) = (u32)((u32)0x0u);
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0x4)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm4 = _mm_sub_ss(xmm4, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm3);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm4 = _mm_mul_ss(xmm4, xmm4);
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm4 = _mm_add_ss(xmm4, xmm3);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm4 = _mm_add_ss(xmm4, xmm2);
  xmm0 = xmm4;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dcd3c;
  rax = (u32)(M8((rsp + 0x130)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803dcd34;
  M16((rbx + 0x1)) = (u16)((u16)0x0u);
  M8((rbx)) = (u8)((u8)rax);
  goto L_1803dcd3c;
L_1803dcd34:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803dcd3c;
  M8((rbx + 0x3)) = (u8)((u8)0x0u);
L_1803dcd3c:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dcde3;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm3)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803dcde3;
  rax = (u32)(M8((rbx + 0x3)));
  xmm2 = xmm6;
  xmm2 = _mm_sub_ss(xmm2, xmm3);
  xmm1 = xmm13;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_div_ss(xmm2, xmm12);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  rax = (u64)_mm_cvttss_si64(xmm1);
  xmm1 = xmm14;
  M8((rbx + 0x3)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x1)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  rax = (u64)_mm_cvttss_si64(xmm1);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M8((rbx + 0x1)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  rax = (u64)_mm_cvttss_si64(xmm1);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M8((rbx)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  rax = (u64)_mm_cvttss_si64(xmm1);
  M8((rbx + 0x2)) = (u8)((u8)rax);
L_1803dcde3:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dceec;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm3)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803dceb1;
  rax = (u32)(M8((rbx + 0x3)));
  xmm2 = xmm9;
  xmm2 = _mm_sub_ss(xmm2, xmm3);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((r12 + 0x3)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_div_ss(xmm2, xmm12);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  rax = (u64)_mm_cvttss_si64(xmm0);
  M8((rbx + 0x3)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x1)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((r12 + 0x1)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  rax = (u64)_mm_cvttss_si64(xmm0);
  M8((rbx + 0x1)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((r12)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  rax = (u64)_mm_cvttss_si64(xmm0);
  M8((rbx)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x2)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M8((r12 + 0x2)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  rax = (u64)_mm_cvttss_si64(xmm0);
  M8((rbx + 0x2)) = (u8)((u8)rax);
L_1803dceb1:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm3)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803dceec;
  rax = (u32)((s32)(s16)M16((r14)));
  xmm0 = xmm6;
  xmm0 = _mm_sub_ss(xmm0, xmm3);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((r15)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_div_ss(xmm0, xmm11);
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  M16((r14)) = (u16)((u16)rax);
L_1803dceec:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dcf0d;
  rax = (u32)(M32((r12)));
  M32((rbx)) = (u32)((u32)rax);
  rax = (u32)(M16((r15)));
  M16((r14)) = (u16)((u16)rax);
  goto L_1803dcf0d;
L_1803dcf02:;
  M32((rsp + 0x120)) = (u32)((u32)0x0u);
L_1803dcf0d:;
  { u8 a_ = M8((rsi)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803dcfc5;
  rax = (u32)((s32)(s16)M16((rdi)));
  xmm1 = _mm_load_ss(MF((rbp)));
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dcfc5;
  xmm0 = xmm1;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dcfc5;
  rax = (u32)((s32)(s16)M16((rdi + 0x2)));
  xmm3 = _mm_load_ss(MF((rbp + 0x4)));
  xmm0 = xmm3;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm5 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm5 = _mm_cvtepi32_ps(PI(xmm5));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm5)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dcfc5;
  xmm0 = xmm3;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dcfc5;
  rax = (u32)((s32)(s16)M16((rdi + 0x4)));
  xmm2 = _mm_load_ss(MF((rbp + 0x8)));
  xmm0 = xmm2;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm4 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm4 = _mm_cvtepi32_ps(PI(xmm4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dcfc5;
  xmm0 = xmm2;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dcfc5;
  xmm1 = _mm_sub_ss(xmm1, xmm7);
  xmm3 = _mm_sub_ss(xmm3, xmm5);
  xmm2 = _mm_sub_ss(xmm2, xmm4);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm3 = _mm_mul_ss(xmm3, xmm3);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm3);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm0 = xmm1;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803dcfc5;
  M8((rsi)) = (u8)((u8)0x1u);
L_1803dcfc5:;
  rdi = rdi + (u64)0x8ull;
  rsi = rsi + (u64)0x2ull;
  rbx = rbx + (u64)0x4ull;
  r12 = r12 + (u64)0x4ull;
  r14 = r14 + (u64)0x4ull;
  r15 = r15 + (u64)0x4ull;
  { u32 a_ = (u32)r13, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r13 = (u32)(r_); }
  if (!zf) goto L_1803dcca0;
  rsi = M64((rsp + 0x20));
  rdx = (u32)(M32((rsp + 0x128)));
  rsi = rsi + (u64)0x18ull;
  rdx = (u32)((u32)rdx + 1);
  M64((rsp + 0x20)) = (u64)(rsi);
  { u32 a_ = M32((rsp + 0x110)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; M32((rsp + 0x110)) = (u32)(r_); }
  M32((rsp + 0x128)) = (u32)((u32)rdx);
  if (!zf) goto L_1803dcc60;
  rax = (u32)(M32((rsp + 0x120)));
  r11 = (rsp + 0xd0);
  rbx = M64((r11 + 0x48));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x70)));
  xmm13 = _mm_loadu_ps(MF((r11 - 0x80)));
  xmm14 = _mm_loadu_ps(MF((rsp + 0x40)));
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
LIFT_STUB(FUN_1803dcb90)

// FUNCTION: MAIN 0x1803dd070
extern "C" __declspec(safebuffers) void FUN_1803dd070_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  M64((r11 + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xc0ull;
  rax = M64((rcx + 0x68));
  rbp = rdx;
  r13 = M64((rcx + 0x600));
  _mm_storeu_ps(MF((r11 - 0x48)), xmm6);
  xmm6 = xmm2;
  _mm_storeu_ps(MF((r11 - 0x58)), xmm7);
  rdx = (u32)(M16((rax + 0xa)));
  _mm_storeu_ps(MF((r11 - 0x68)), xmm8);
  _mm_storeu_ps(MF((r11 - 0x78)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm10);
  xmm10 = xmm2;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm11);
  xmm11 = xmm3;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm12);
  xmm10 = _mm_sub_ss(xmm10, xmm11);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm13);
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180671e84));
  M64((r11 + 0x8)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm9 = xmm10;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm14);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm9 = _mm_sub_ss(xmm9, xmm11);
  M32((rsp + 0x118)) = (u32)((u32)rdx);
  r12 = (u32)((rax + 0x1));
  M32((rsp + 0x110)) = (u32)((u32)rax);
  xmm8 = xmm9;
  xmm8 = _mm_sub_ss(xmm8, xmm11);
L_1803dd130:;
  r8 = (u32)((u32)rax);
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x100);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x20));
  rbx = M64((r13 + 0x8));
  rsi = M64((r13));
  r14 = (u32)(M32((rax + 0xc)));
  rdi = (u32)(M32((rax)));
  r14 = r14 + rax;
  r15 = (u32)((s32)(s16)M16((rax + 0x14)));
  rdi = rdi + rax;
L_1803dd163:;
  rcx = (u32)(M8((rsi)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dd2fa;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803dd2fd;
  rax = (u32)((s32)(s16)M16((rdi + 0x2)));
  r12 = (u32)((u32)r12 ^ (u32)r12);
  xmm4 = _mm_load_ss(MF((rbp)));
  xmm3 = _mm_load_ss(MF((rbp + 0x4)));
  xmm2 = _mm_load_ss(MF((rbp + 0x8)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0x4)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm4 = _mm_sub_ss(xmm4, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm3);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm4 = _mm_mul_ss(xmm4, xmm4);
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm4 = _mm_add_ss(xmm4, xmm3);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm4 = _mm_add_ss(xmm4, xmm2);
  xmm0 = xmm4;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dd1ef;
  rax = (u32)(M8((r14 + 0x2)));
  M8((rbx + 0x2)) = (u8)((u8)rax);
  rax = (u32)(M8((r14 + 0x1)));
  M8((rbx + 0x1)) = (u8)((u8)rax);
  rax = (u32)(M8((r14)));
  M8((rbx)) = (u8)((u8)rax);
L_1803dd1ef:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dd26d;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm3)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803dd26d;
  rax = (u32)(M8((rbx + 0x1)));
  xmm2 = xmm6;
  xmm2 = _mm_sub_ss(xmm2, xmm3);
  xmm1 = xmm12;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_div_ss(xmm2, xmm11);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  rax = (u64)_mm_cvttss_si64(xmm1);
  xmm1 = xmm13;
  M8((rbx + 0x1)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  rax = (u64)_mm_cvttss_si64(xmm1);
  xmm1 = xmm14;
  M8((rbx)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  rax = (u64)_mm_cvttss_si64(xmm1);
  M8((rbx + 0x2)) = (u8)((u8)rax);
L_1803dd26d:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dd2ea;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm3)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803dd2ea;
  rax = (u32)(M8((rbx + 0x1)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm2 = xmm9;
  xmm2 = _mm_sub_ss(xmm2, xmm3);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_div_ss(xmm2, xmm11);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  rax = (u64)_mm_cvttss_si64(xmm1);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M8((rbx + 0x1)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  rax = (u64)_mm_cvttss_si64(xmm1);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M8((rbx)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  rax = (u64)_mm_cvttss_si64(xmm1);
  M8((rbx + 0x2)) = (u8)((u8)rax);
L_1803dd2ea:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dd2fd;
  M16((rbx)) = (u16)((u16)r12);
  M8((rbx + 0x2)) = (u8)((u8)r12);
  goto L_1803dd2fd;
L_1803dd2fa:;
  r12 = (u32)((u32)r12 ^ (u32)r12);
L_1803dd2fd:;
  { u8 a_ = M8((rsi)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803dd3b5;
  rax = (u32)((s32)(s16)M16((rdi)));
  xmm1 = _mm_load_ss(MF((rbp)));
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dd3b5;
  xmm0 = xmm1;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dd3b5;
  rax = (u32)((s32)(s16)M16((rdi + 0x2)));
  xmm3 = _mm_load_ss(MF((rbp + 0x4)));
  xmm0 = xmm3;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm5 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm5 = _mm_cvtepi32_ps(PI(xmm5));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm5)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dd3b5;
  xmm0 = xmm3;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dd3b5;
  rax = (u32)((s32)(s16)M16((rdi + 0x4)));
  xmm2 = _mm_load_ss(MF((rbp + 0x8)));
  xmm0 = xmm2;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm4 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm4 = _mm_cvtepi32_ps(PI(xmm4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dd3b5;
  xmm0 = xmm2;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dd3b5;
  xmm1 = _mm_sub_ss(xmm1, xmm7);
  xmm3 = _mm_sub_ss(xmm3, xmm5);
  xmm2 = _mm_sub_ss(xmm2, xmm4);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm3 = _mm_mul_ss(xmm3, xmm3);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm3);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm0 = xmm1;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803dd3b5;
  M8((rsi)) = (u8)((u8)0x1u);
L_1803dd3b5:;
  rdi = rdi + (u64)0x8ull;
  rsi = rsi + (u64)0x2ull;
  rbx = rbx + (u64)0x4ull;
  r14 = r14 + (u64)0x4ull;
  { u32 a_ = (u32)r15, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r15 = (u32)(r_); }
  if (!zf) goto L_1803dd163;
  rax = (u32)(M32((rsp + 0x110)));
  r13 = r13 + (u64)0x18ull;
  rax = (u32)((u32)rax + 1);
  { u32 a_ = M32((rsp + 0x118)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; M32((rsp + 0x118)) = (u32)(r_); }
  M32((rsp + 0x110)) = (u32)((u32)rax);
  if (!zf) goto L_1803dd130;
  xmm14 = _mm_loadu_ps(MF((rsp + 0x30)));
  r11 = (rsp + 0xc0);
  rbx = M64((r11 + 0x48));
  rax = (u32)((u32)r12);
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x70)));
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
LIFT_STUB(FUN_1803dd070)

// FUNCTION: MAIN 0x1803dd440
extern "C" __declspec(safebuffers) void FUN_1803dd440_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rdx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x40ull;
  rax = M64((rcx + 0x68));
  r13 = (u32)((u32)r13 ^ (u32)r13);
  r12 = M64((rcx + 0x600));
  r15 = (u32)((u32)r9);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  xmm6 = xmm2;
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (u32)(M16((rax + 0xa)));
  M32((rsp + 0x80)) = (u32)((u32)rdx);
  M32((rsp + 0x98)) = (u32)((u32)r13);
L_1803dd490:;
  r8 = (u32)((u32)r13);
  rdx = (rsp + 0x28);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x28));
  rbx = M64((r12 + 0x8));
  rsi = M64((r12));
  rbx = rbx + (u64)0x3ull;
  r13 = M64((rsp + 0x88));
  rdi = (u32)(M32((rax + 0xc)));
  rbp = (u32)(M32((rax)));
  rdi = rdi + (u64)0x3ull;
  r14 = (u32)(M16((rax + 0x14)));
  rbp = rbp + rax;
  rdi = rdi + rax;
L_1803dd4d0:;
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803dd570;
  rax = (u32)((s32)(s16)M16((rbp + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbp)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((r13 + 0x8))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((r13))));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1803dd575;
L_1803dd511:;
  M8((rbx)) = (u8)((u8)0x0u);
L_1803dd514:;
  rbp = rbp + (u64)0x8ull;
  rsi = rsi + (u64)0x2ull;
  rbx = rbx + (u64)0x4ull;
  rdi = rdi + (u64)0x4ull;
  { u32 a_ = (u32)r14, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r14 = (u32)(r_); }
  if (!zf) goto L_1803dd4d0;
  r13 = (u32)(M32((rsp + 0x98)));
  r12 = r12 + (u64)0x18ull;
  r13 = (u32)((u32)r13 + 1);
  { u32 a_ = M32((rsp + 0x80)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; M32((rsp + 0x80)) = (u32)(r_); }
  M32((rsp + 0x98)) = (u32)((u32)r13);
  if (!zf) goto L_1803dd490;
  rbx = M64((rsp + 0x90));
  rax = (u32)((r14 + 0x1));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x40ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1803dd570:;
  { u8 a_ = M8((rsi)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803dd511;
L_1803dd575:;
  rax = (u32)(M8((rdi)));
  M8((rbx)) = (u8)((u8)rax);
  goto L_1803dd514;
}
LIFT_STUB(FUN_1803dd440)

// FUNCTION: MAIN 0x1803dd580
extern "C" __declspec(safebuffers) void FUN_1803dd580_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x80ull;
  rax = M64((rcx + 0x68));
  rbp = rdx;
  r13 = M64((rcx + 0x600));
  r12 = (u32)((u32)0x1u);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  xmm6 = xmm2;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  rdx = (u32)(M16((rax + 0xa)));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm8);
  xmm8 = xmm2;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm10);
  xmm10 = xmm3;
  xmm8 = _mm_sub_ss(xmm8, xmm10);
  M64((rsp + 0xc0)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0xd8)) = (u32)((u32)rdx);
  M32((rsp + 0xd0)) = (u32)((u32)rax);
  xmm9 = xmm8;
  xmm9 = _mm_sub_ss(xmm9, xmm10);
L_1803dd600:;
  r8 = (u32)((u32)rax);
  rdx = (rsp + 0x20);
  rcx = (rsp + 0xc0);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x20));
  rdi = M64((r13 + 0x8));
  rsi = M64((r13));
  rdi = rdi + (u64)0x3ull;
  r14 = (u32)(M32((rax + 0xc)));
  rbx = (u32)(M32((rax)));
  r14 = r14 + (u64)0x3ull;
  r15 = (u32)((s32)(s16)M16((rax + 0x14)));
  rbx = rbx + rax;
  r14 = r14 + rax;
L_1803dd640:;
  rcx = (u32)(M8((rsi)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dd6fe;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803dd701;
  rax = (u32)((s32)(s16)M16((rbx + 0x2)));
  r12 = (u32)((u32)r12 ^ (u32)r12);
  xmm4 = _mm_load_ss(MF((rbp)));
  xmm3 = _mm_load_ss(MF((rbp + 0x4)));
  xmm2 = _mm_load_ss(MF((rbp + 0x8)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0x4)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm4 = _mm_sub_ss(xmm4, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm3);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm4 = _mm_mul_ss(xmm4, xmm4);
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm4 = _mm_add_ss(xmm4, xmm3);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm4 = _mm_add_ss(xmm4, xmm2);
  xmm0 = xmm4;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dd6bc;
  rax = (u32)(M8((r14)));
  M8((rdi)) = (u8)((u8)rax);
L_1803dd6bc:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dd6f3;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm3)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803dd6f3;
  rax = (u32)(M8((rdi)));
  xmm2 = xmm6;
  xmm2 = _mm_sub_ss(xmm2, xmm3);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = _mm_div_ss(xmm2, xmm10);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm2 = _mm_add_ss(xmm2, xmm1);
  rax = (u64)_mm_cvttss_si64(xmm2);
  M8((rdi)) = (u8)((u8)rax);
L_1803dd6f3:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dd701;
  M8((rdi)) = (u8)((u8)r12);
  goto L_1803dd701;
L_1803dd6fe:;
  r12 = (u32)((u32)r12 ^ (u32)r12);
L_1803dd701:;
  { u8 a_ = M8((rsi)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803dd7b9;
  rax = (u32)((s32)(s16)M16((rbx)));
  xmm1 = _mm_load_ss(MF((rbp)));
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm4 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm4 = _mm_cvtepi32_ps(PI(xmm4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dd7b9;
  xmm0 = xmm1;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dd7b9;
  rax = (u32)((s32)(s16)M16((rbx + 0x2)));
  xmm2 = _mm_load_ss(MF((rbp + 0x4)));
  xmm0 = xmm2;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm5 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm5 = _mm_cvtepi32_ps(PI(xmm5));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm5)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dd7b9;
  xmm0 = xmm2;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dd7b9;
  rax = (u32)((s32)(s16)M16((rbx + 0x4)));
  xmm3 = _mm_load_ss(MF((rbp + 0x8)));
  xmm0 = xmm3;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dd7b9;
  xmm0 = xmm3;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dd7b9;
  xmm1 = _mm_sub_ss(xmm1, xmm4);
  xmm2 = _mm_sub_ss(xmm2, xmm5);
  xmm3 = _mm_sub_ss(xmm3, xmm7);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm3 = _mm_mul_ss(xmm3, xmm3);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm3);
  xmm0 = xmm1;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803dd7b9;
  M8((rsi)) = (u8)((u8)0x1u);
L_1803dd7b9:;
  rbx = rbx + (u64)0x8ull;
  rsi = rsi + (u64)0x2ull;
  rdi = rdi + (u64)0x4ull;
  r14 = r14 + (u64)0x4ull;
  { u32 a_ = (u32)r15, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r15 = (u32)(r_); }
  if (!zf) goto L_1803dd640;
  rax = (u32)(M32((rsp + 0xd0)));
  r13 = r13 + (u64)0x18ull;
  rax = (u32)((u32)rax + 1);
  { u32 a_ = M32((rsp + 0xd8)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; M32((rsp + 0xd8)) = (u32)(r_); }
  M32((rsp + 0xd0)) = (u32)((u32)rax);
  if (!zf) goto L_1803dd600;
  rbx = M64((rsp + 0xc8));
  rax = (u32)((u32)r12);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x80ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803dd580)

// FUNCTION: MAIN 0x1803dd830
extern "C" __declspec(safebuffers) void FUN_1803dd830_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xb0ull;
  rsi = M64((rcx + 0x600));
  rbp = rdx;
  _mm_storeu_ps(MF((rax - 0x48)), xmm6);
  xmm6 = xmm2;
  _mm_storeu_ps(MF((rax - 0x58)), xmm7);
  _mm_storeu_ps(MF((rax - 0x68)), xmm8);
  _mm_storeu_ps(MF((rax - 0x78)), xmm9);
  rax = M64((rcx + 0x68));
  _mm_storeu_ps(MF((rsp + 0x60)), xmm10);
  xmm10 = xmm3;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm11);
  xmm11 = xmm2;
  xmm11 = _mm_sub_ss(xmm11, xmm10);
  M64((rsp + 0x28)) = (u64)(rax);
  rdx = (u32)(M16((rax + 0xa)));
  rax = (u32)((u32)rax ^ (u32)rax);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm12);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180675c40));
  M32((rsp + 0xf0)) = (u32)((u32)rdx);
  xmm9 = xmm11;
  M32((rsp + 0x100)) = (u32)((u32)0x1u);
  xmm9 = _mm_sub_ss(xmm9, xmm10);
  M32((rsp + 0x108)) = (u32)((u32)rax);
  M64((rsp + 0x20)) = (u64)(rsi);
  xmm8 = xmm9;
  xmm8 = _mm_sub_ss(xmm8, xmm10);
L_1803dd8d0:;
  r8 = (u32)((u32)rax);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x28);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x30));
  rbx = M64((rsi + 0x8));
  r12 = M64((rsi + 0x10));
  rsi = M64((rsi));
  r14 = (u32)(M32((rax + 0xc)));
  rdi = (u32)(M32((rax)));
  r14 = r14 + rax;
  r15 = (u32)(M32((rax + 0x8)));
  rdi = rdi + rax;
  r13 = (u32)((s32)(s16)M16((rax + 0x14)));
  r15 = r15 + rax;
L_1803dd910:;
  rcx = (u32)(M8((rsi)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dda61;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803dda6c;
  rax = (u32)((s32)(s16)M16((rdi + 0x2)));
  xmm4 = _mm_load_ss(MF((rbp)));
  xmm3 = _mm_load_ss(MF((rbp + 0x4)));
  xmm2 = _mm_load_ss(MF((rbp + 0x8)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  M32((rsp + 0x100)) = (u32)((u32)0x0u);
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0x4)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm4 = _mm_sub_ss(xmm4, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm3);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm4 = _mm_mul_ss(xmm4, xmm4);
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm4 = _mm_add_ss(xmm4, xmm3);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm4 = _mm_add_ss(xmm4, xmm2);
  xmm0 = xmm4;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dd99c;
  rax = (u32)(M32((r14)));
  M32((rbx)) = (u32)((u32)rax);
  rax = (u32)(M16((r15)));
  M16((r12)) = (u16)((u16)rax);
L_1803dd99c:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dda18;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm3)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803dda18;
  rax = (u32)(M8((rbx + 0x1)));
  xmm2 = xmm6;
  xmm2 = _mm_sub_ss(xmm2, xmm3);
  xmm1 = xmm12;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_div_ss(xmm2, xmm10);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  rax = (u64)_mm_cvttss_si64(xmm1);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M8((rbx + 0x1)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  rax = (u64)_mm_cvttss_si64(xmm1);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M8((rbx)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  rax = (u64)_mm_cvttss_si64(xmm1);
  M8((rbx + 0x2)) = (u8)((u8)rax);
L_1803dda18:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dda53;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm3)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803dda53;
  rax = (u32)(M8((rbx + 0x3)));
  xmm2 = xmm9;
  xmm2 = _mm_sub_ss(xmm2, xmm3);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = _mm_div_ss(xmm2, xmm10);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm2 = _mm_add_ss(xmm2, xmm1);
  rax = (u64)_mm_cvttss_si64(xmm2);
  M8((rbx + 0x3)) = (u8)((u8)rax);
L_1803dda53:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dda6c;
  M32((rbx)) = (u32)((u32)0xff00u);
  goto L_1803dda6c;
L_1803dda61:;
  M32((rsp + 0x100)) = (u32)((u32)0x0u);
L_1803dda6c:;
  { u8 a_ = M8((rsi)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ddb24;
  rax = (u32)((s32)(s16)M16((rdi)));
  xmm1 = _mm_load_ss(MF((rbp)));
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ddb24;
  xmm0 = xmm1;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ddb24;
  rax = (u32)((s32)(s16)M16((rdi + 0x2)));
  xmm3 = _mm_load_ss(MF((rbp + 0x4)));
  xmm0 = xmm3;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm5 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm5 = _mm_cvtepi32_ps(PI(xmm5));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm5)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ddb24;
  xmm0 = xmm3;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ddb24;
  rax = (u32)((s32)(s16)M16((rdi + 0x4)));
  xmm2 = _mm_load_ss(MF((rbp + 0x8)));
  xmm0 = xmm2;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm4 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm4 = _mm_cvtepi32_ps(PI(xmm4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ddb24;
  xmm0 = xmm2;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ddb24;
  xmm1 = _mm_sub_ss(xmm1, xmm7);
  xmm3 = _mm_sub_ss(xmm3, xmm5);
  xmm2 = _mm_sub_ss(xmm2, xmm4);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm3 = _mm_mul_ss(xmm3, xmm3);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm3);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm0 = xmm1;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803ddb24;
  M8((rsi)) = (u8)((u8)0x1u);
L_1803ddb24:;
  rdi = rdi + (u64)0x8ull;
  rsi = rsi + (u64)0x2ull;
  rbx = rbx + (u64)0x4ull;
  r14 = r14 + (u64)0x4ull;
  r12 = r12 + (u64)0x4ull;
  r15 = r15 + (u64)0x4ull;
  { u32 a_ = (u32)r13, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r13 = (u32)(r_); }
  if (!zf) goto L_1803dd910;
  rsi = M64((rsp + 0x20));
  rax = (u32)(M32((rsp + 0x108)));
  rsi = rsi + (u64)0x18ull;
  rax = (u32)((u32)rax + 1);
  M64((rsp + 0x20)) = (u64)(rsi);
  { u32 a_ = M32((rsp + 0xf0)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; M32((rsp + 0xf0)) = (u32)(r_); }
  M32((rsp + 0x108)) = (u32)((u32)rax);
  if (!zf) goto L_1803dd8d0;
  rax = (u32)(M32((rsp + 0x100)));
  r11 = (rsp + 0xb0);
  rbx = M64((r11 + 0x48));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x70)));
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
LIFT_STUB(FUN_1803dd830)

// FUNCTION: MAIN 0x1803ddbc0
extern "C" __declspec(safebuffers) void FUN_1803ddbc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xc0ull;
  r13 = M64((rcx + 0x600));
  rbp = rdx;
  _mm_storeu_ps(MF((rax - 0x48)), xmm6);
  xmm6 = xmm2;
  _mm_storeu_ps(MF((rax - 0x58)), xmm7);
  _mm_storeu_ps(MF((rax - 0x68)), xmm8);
  _mm_storeu_ps(MF((rax - 0x78)), xmm9);
  xmm9 = xmm2;
  rax = M64((rcx + 0x68));
  _mm_storeu_ps(MF((rsp + 0x70)), xmm10);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm11);
  xmm11 = _mm_load_ss(MF((rsp + 0x130)));
  rdx = (u32)(M16((rax + 0xa)));
  xmm9 = _mm_sub_ss(xmm9, xmm11);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm12);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm13);
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180671e84));
  xmm8 = xmm9;
  M64((rsp + 0x20)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm14);
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm8 = _mm_sub_ss(xmm8, xmm11);
  M32((rsp + 0x100)) = (u32)((u32)rdx);
  M32((rsp + 0x110)) = (u32)((u32)rax);
  r12 = (u32)((rax + 0x1));
  xmm10 = xmm8;
  xmm10 = _mm_sub_ss(xmm10, xmm11);
L_1803ddc80:;
  r8 = (u32)((u32)rax);
  rdx = (rsp + 0x28);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x28));
  rbx = M64((r13 + 0x8));
  rsi = M64((r13));
  r14 = (u32)(M32((rax + 0xc)));
  rdi = (u32)(M32((rax)));
  r14 = r14 + rax;
  r15 = (u32)((s32)(s16)M16((rax + 0x14)));
  rdi = rdi + rax;
L_1803ddcb0:;
  rcx = (u32)(M8((rsi)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dde39;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803dde3c;
  rax = (u32)((s32)(s16)M16((rdi + 0x2)));
  r12 = (u32)((u32)r12 ^ (u32)r12);
  xmm4 = _mm_load_ss(MF((rbp)));
  xmm3 = _mm_load_ss(MF((rbp + 0x4)));
  xmm2 = _mm_load_ss(MF((rbp + 0x8)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_sub_ss(xmm3, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rdi + 0x4)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm4 = _mm_sub_ss(xmm4, xmm0);
  xmm3 = _mm_mul_ss(xmm3, xmm3);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm4 = _mm_mul_ss(xmm4, xmm4);
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm4 = _mm_add_ss(xmm4, xmm3);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm4 = _mm_add_ss(xmm4, xmm2);
  xmm0 = xmm4;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ddd3c;
  rax = (u32)(M8((r14 + 0x2)));
  M8((rbx + 0x2)) = (u8)((u8)rax);
  rax = (u32)(M8((r14 + 0x1)));
  M8((rbx + 0x1)) = (u8)((u8)rax);
  rax = (u32)(M8((r14)));
  M8((rbx)) = (u8)((u8)rax);
L_1803ddd3c:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dddba;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm3)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803dddba;
  rax = (u32)(M8((rbx + 0x1)));
  xmm2 = xmm6;
  xmm2 = _mm_sub_ss(xmm2, xmm3);
  xmm1 = xmm12;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_div_ss(xmm2, xmm11);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  rax = (u64)_mm_cvttss_si64(xmm1);
  xmm1 = xmm13;
  M8((rbx + 0x1)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  rax = (u64)_mm_cvttss_si64(xmm1);
  xmm1 = xmm14;
  M8((rbx)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  rax = (u64)_mm_cvttss_si64(xmm1);
  M8((rbx + 0x2)) = (u8)((u8)rax);
L_1803dddba:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803dde3c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm3)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803dde3c;
  rax = (u32)(M8((rbx + 0x1)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm2 = xmm8;
  xmm2 = _mm_sub_ss(xmm2, xmm3);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_div_ss(xmm2, xmm11);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  rax = (u64)_mm_cvttss_si64(xmm1);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M8((rbx + 0x1)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  rax = (u64)_mm_cvttss_si64(xmm1);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M8((rbx)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  rax = (u64)_mm_cvttss_si64(xmm1);
  M8((rbx + 0x2)) = (u8)((u8)rax);
  goto L_1803dde3c;
L_1803dde39:;
  r12 = (u32)((u32)r12 ^ (u32)r12);
L_1803dde3c:;
  { u8 a_ = M8((rsi)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803ddef4;
  rax = (u32)((s32)(s16)M16((rdi)));
  xmm1 = _mm_load_ss(MF((rbp)));
  xmm0 = xmm1;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ddef4;
  xmm0 = xmm1;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ddef4;
  rax = (u32)((s32)(s16)M16((rdi + 0x2)));
  xmm3 = _mm_load_ss(MF((rbp + 0x4)));
  xmm0 = xmm3;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm5 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm5 = _mm_cvtepi32_ps(PI(xmm5));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm5)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ddef4;
  xmm0 = xmm3;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ddef4;
  rax = (u32)((s32)(s16)M16((rdi + 0x4)));
  xmm2 = _mm_load_ss(MF((rbp + 0x8)));
  xmm0 = xmm2;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm4 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm4 = _mm_cvtepi32_ps(PI(xmm4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ddef4;
  xmm0 = xmm2;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1803ddef4;
  xmm1 = _mm_sub_ss(xmm1, xmm7);
  xmm3 = _mm_sub_ss(xmm3, xmm5);
  xmm2 = _mm_sub_ss(xmm2, xmm4);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm3 = _mm_mul_ss(xmm3, xmm3);
  xmm2 = _mm_mul_ss(xmm2, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm3);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  xmm0 = xmm1;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1803ddef4;
  M8((rsi)) = (u8)((u8)0x1u);
L_1803ddef4:;
  rdi = rdi + (u64)0x8ull;
  rsi = rsi + (u64)0x2ull;
  rbx = rbx + (u64)0x4ull;
  r14 = r14 + (u64)0x4ull;
  { u32 a_ = (u32)r15, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r15 = (u32)(r_); }
  if (!zf) goto L_1803ddcb0;
  rax = (u32)(M32((rsp + 0x110)));
  r13 = r13 + (u64)0x18ull;
  rax = (u32)((u32)rax + 1);
  { u32 a_ = M32((rsp + 0x100)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; M32((rsp + 0x100)) = (u32)(r_); }
  M32((rsp + 0x110)) = (u32)((u32)rax);
  if (!zf) goto L_1803ddc80;
  xmm14 = _mm_loadu_ps(MF((rsp + 0x30)));
  r11 = (rsp + 0xc0);
  rbx = M64((r11 + 0x48));
  rax = (u32)((u32)r12);
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x70)));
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
LIFT_STUB(FUN_1803ddbc0)

// FUNCTION: MAIN 0x1803ddf80
extern "C" __declspec(safebuffers) void FUN_1803ddf80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803de15b;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x28ull;
  rdi = rcx;
  M64((rsp + 0x40)) = (u64)(rbx);
  rcx = rdx;
  rsi = rdx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ddfcd;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rdi + 0x330)) = (u64)(rsi);
  M32((rdi + 0x590)) = (u32)((u32)rbx);
  rbx = M64((rsp + 0x40));
  M64((rdi + 0x588)) = (u64)((u64)0x1ull);
  rsp = rsp + (u64)0x28ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803ddfcd:;
  M64((rsp + 0x48)) = (u64)(rbp);
  rcx = rsi;
  rbp = (u32)(M32((rsi)));
  rdx = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x8u);
  rdx = (u64)ext::DAT_1806720f0;
  rcx = rax;
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670630), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803de0aa;
  r9 = (u32)((rbp - 0x1));
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803de038;
  rdx = (rdi + 0x330);
  r10 = (u32)((u32)r9);
  r8 = (rbx + 0x8);
L_1803de020:;
  rcx = M64((r8));
  rdx = (rdx + 0x8);
  rcx = rcx + rsi;
  r8 = (r8 + 0x8);
  M64((rdx - 0x8)) = (u64)(rcx);
  { u64 a_ = r10, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r10 = r_; }
  if (!zf) goto L_1803de020;
L_1803de038:;
  rax = (u32)((rbp * 2 + 0x1));
  M32((rdi + 0x588)) = (u32)((u32)r9);
  r8 = (rsi + rax * 4);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rax = (u32)(M32((r8)));
  M32((rdi + 0x58c)) = (u32)((u32)rax);
  rax = (u32)(M32((r8 + 0x4)));
  M32((rdi + 0x590)) = (u32)((u32)rax);
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803de14b;
  rdx = (rdi + 0x594);
L_1803de070:;
  rcx = (u32)(M32((rdi + 0x58c)));
  { u32 a_ = (u32)rbx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803de08c;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803de08c;
  rax = (u32)((u32)rbx);
  rax = (u32)((u32)rax - (u32)rcx);
  rcx = (u32)(M8((rax + r8 + 0x8)));
  M8((rdx)) = (u8)((u8)rcx);
  goto L_1803de08f;
L_1803de08c:;
  M8((rdx)) = (u8)((u8)0x0u);
L_1803de08f:;
  rbx = (u32)((u32)rbx + 1);
  rdx = rdx + 1;
  { u32 a_ = (u32)rbx, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803de070;
  rbp = M64((rsp + 0x48));
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x28ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803de0aa:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rsp + 0x50)) = (u64)(r14);
  r14 = (u32)((u32)rbx);
  { u32 a_ = (u32)rbp, b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803de0ef;
  M64((rsp + 0x20)) = (u64)(r15);
  r15 = (rdi + 0x330);
L_1803de0d0:;
  r14 = (u32)((u32)r14 + 1);
  rcx = rsi;
  rdx = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b16c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((r15)) = (u64)(rax);
  r15 = (r15 + 0x8);
  { u32 a_ = (u32)r14, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803de0d0;
  r15 = M64((rsp + 0x20));
L_1803de0ef:;
  r14 = M64((rsp + 0x50));
  rax = (u32)((rbp * 2 + 0x1));
  M32((rdi + 0x588)) = (u32)((u32)rbp);
  r8 = (rsi + rax * 4);
  rax = (u32)(M32((rsi + rax * 4)));
  M32((rdi + 0x58c)) = (u32)((u32)rax);
  rax = (u32)(M32((r8 + 0x4)));
  M32((rdi + 0x590)) = (u32)((u32)rax);
  { u32 a_ = (u32)rbp, b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803de14b;
  rdx = (rdi + 0x594);
L_1803de123:;
  rcx = (u32)(M32((rdi + 0x58c)));
  { u32 a_ = (u32)rbx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803de13f;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803de13f;
  rax = (u32)((u32)rbx);
  rax = (u32)((u32)rax - (u32)rcx);
  rcx = (u32)(M8((rax + r8 + 0x8)));
  M8((rdx)) = (u8)((u8)rcx);
  goto L_1803de142;
L_1803de13f:;
  M8((rdx)) = (u8)((u8)0x0u);
L_1803de142:;
  rbx = (u32)((u32)rbx + 1);
  rdx = rdx + 1;
  { u32 a_ = (u32)rbx, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803de123;
L_1803de14b:;
  rbp = M64((rsp + 0x48));
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x28ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
L_1803de15b:;
  LIFT_RET
}
LIFT_STUB(FUN_1803ddf80)

// FUNCTION: MAIN 0x1803de280
extern "C" __declspec(safebuffers) void FUN_1803de280_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = __readgsqword((unsigned long)0x58ull);
  rdi = rcx;
  r8 = (u32)(M32((u64)ext::DAT_180e68920));
  rcx = (u32)((u32)0x4u);
  rbx = (u32)((u32)rdx);
  r8 = M64((rax + r8 * 8));
  rax = (u32)(M32((rcx + r8)));
  { u32 a_ = M32((u64)ext::DAT_1809cecf8), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1803de2d7;
L_1803de2b4:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803de2bf;
  M8((rdi + 0x5df)) = (u8)((u8)rbx);
L_1803de2bf:;
  rcx = (u64)ext::DAT_1809cecd8;
  rax = (u32)(M32((rcx + rbx * 4)));
  rbx = M64((rsp + 0x30));
  M32((rdi + 0x74)) = (u32)((u32)rax);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1803de2d7:;
  rcx = (u64)ext::DAT_1809cecf8;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_1809cecf8), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803de2b4;
  rax = (u32)(M32((u64)ext::DAT_180af7588));
  rcx = (u64)ext::DAT_1809cecf8;
  M32((u64)ext::DAT_1809cecd8) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_1809cecdc));
  rax = (u32)((u32)rax & (u32)0xfffffa29u);
  rax = (u32)((u32)rax | (u32)0x229u);
  M32((u64)ext::DAT_1809cecdc) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_1809cece0));
  rax = (u32)((u32)rax & (u32)0xfffff8c5u);
  rax = (u32)((u32)rax | (u32)0xc5u);
  M32((u64)ext::DAT_1809cece0) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_1809cece4));
  rax = (u32)((u32)rax & (u32)0xfffff88cu);
  rax = (u32)((u32)rax | (u32)0x8cu);
  M32((u64)ext::DAT_1809cece4) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_1809cece8));
  rax = (u32)((u32)rax & (u32)0xfffffa09u);
  rax = (u32)((u32)rax | (u32)0x209u);
  M32((u64)ext::DAT_1809cece8) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_180af758c));
  M32((u64)ext::DAT_1809cecec) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_1809cecf0));
  rax = (u32)((u32)rax & (u32)0xfffff8a4u);
  rax = (u32)((u32)rax | (u32)0xa4u);
  M32((u64)ext::DAT_1809cecf0) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_1809cecf4));
  rax = (u32)((u32)rax & (u32)0xfffffa0bu);
  rax = (u32)((u32)rax | (u32)0x20bu);
  M32((u64)ext::DAT_1809cecf4) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803de2b4;
}
LIFT_STUB(FUN_1803de280)

// FUNCTION: MAIN 0x1803de700
extern "C" __declspec(safebuffers) void FUN_1803de700_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x40ull;
  rax = M64((rcx + 0x68));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rdi = (u32)((u32)rdx);
  M64((rsp + 0x80)) = (u64)(rax);
  rsi = rcx;
  { u16 a_ = M16((rax + 0x8)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  r14 = (u32)(M16((rax + 0xa)));
  if ((cf | zf)) goto L_1803de7e0;
L_1803de730:;
  r8 = (u32)((u32)rbp);
  rdx = (rsp + 0x88);
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x88));
  rbx = (u32)(M16((rax + 0x14)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x98));
  r9 = (rsp + 0x70);
  rdx = M64((rsi + 0x90));
  rcx = rax;
  rax = (rsp + 0x30);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803de880;
  rax = M64((rsp + 0x70));
L_1803de790:;
  M32((rax + 0xc)) = (u32)((u32)rdi);
  rax = M64((rsp + 0x70));
  rax = rax + (u64)0x30ull;
  M64((rsp + 0x70)) = (u64)(rax);
  { u16 a_ = (u16)rbx, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; rbx = (rbx & ~0xffffull) | (u16)(r_); }
  if (!zf) goto L_1803de790;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x98));
  rcx = rax;
  rdx = M64((rsi + 0x90));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp + 1);
  { u32 a_ = (u32)r14, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r14 = (u32)(r_); }
  if (!zf) goto L_1803de730;
  rsp = rsp + (u64)0x40ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1803de7e0:;
  r8 = (u32)((u32)rbp);
  rdx = (rsp + 0x88);
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x88));
  rbx = (u32)(M16((rax + 0x14)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x98));
  r9 = (rsp + 0x70);
  rdx = M64((rsi + 0x90));
  rcx = rax;
  rax = (rsp + 0x30);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803de880;
  rax = M64((rsp + 0x70));
L_1803de840:;
  M32((rax + 0xc)) = (u32)((u32)rdi);
  rax = M64((rsp + 0x70));
  rax = rax + (u64)0x20ull;
  M64((rsp + 0x70)) = (u64)(rax);
  { u16 a_ = (u16)rbx, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; rbx = (rbx & ~0xffffull) | (u16)(r_); }
  if (!zf) goto L_1803de840;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x98));
  rcx = rax;
  rdx = M64((rsi + 0x90));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806709b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp + 1);
  { u32 a_ = (u32)r14, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r14 = (u32)(r_); }
  if (!zf) goto L_1803de7e0;
L_1803de880:;
  rsp = rsp + (u64)0x40ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803de700)

// FUNCTION: MAIN 0x1803de890
extern "C" __declspec(safebuffers) void FUN_1803de890_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rbx = r8;
  M32((rcx + 0x70)) = (u32)((u32)r9);
  M64((rcx + 0x5f0)) = (u64)(rbx);
  rdi = rdx;
  rsi = rcx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rcx + (u64)0x330ull;
  r8 = (u32)((u32)0x258u);
  rbp = (u32)((u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ddf80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0x68)) = (u64)(rdi);
  rcx = rsi;
  { u16 a_ = M16((rdi + 0x8)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  M64((rsp + 0x40)) = (u64)(rdi);
  if ((cf | zf)) goto L_1803de92e;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e3440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((rsi + 0x84)));
  r8 = (rsi + 0x98);
  rcx = rax;
  rdx = (rsi + 0x90);
  rax = (u32)(M32((rsi + 0x88)));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670b30), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803de965;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e3130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803de971;
L_1803de92e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e3440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((rsi + 0x84)));
  r8 = (rsi + 0x98);
  rcx = rax;
  rdx = (rsi + 0x90);
  rax = (u32)(M32((rsi + 0x88)));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670b28), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803de969;
L_1803de965:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_1803de9cb;
L_1803de969:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803de971:;
  r8 = M64((rsp + 0x68));
  rdx = (rsp + 0x40);
  rcx = rsi;
  { u32 a_ = (u32)rbp; u8 n_ = (u8)((u8)0x18u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803de98b;
  { u64 v_ = LIFT_CALL(ext::FUN_1803de9e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803de990;
L_1803de98b:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ded90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803de990:;
  rax = (rsi + 0xb4);
  rcx = (u32)((u32)0x10u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_1803de9a0:;
  M64((rax - 0x4)) = (u64)(rdx);
  M64((rax + 0x4)) = (u64)(rdx);
  M32((rax + 0xc)) = (u32)((u32)rdx);
  rax = rax + (u64)0x28ull;
  { u64 a_ = rcx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rcx = r_; }
  if (!zf) goto L_1803de9a0;
  M32((rsi + 0x5e0)) = (u32)(M32((rsi + 0x5e0)) & (u32)0xfffffffcu);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  M64((rsi + 0x5e4)) = (u64)(rdx);
  M32((rsi + 0x320)) = (u32)((u32)rdx);
L_1803de9cb:;
  rbx = M64((rsp + 0x48));
  rbp = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803de890)

// FUNCTION: MAIN 0x1803de9e0
extern "C" __declspec(safebuffers) void FUN_1803de9e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rbp);
  M64((rax + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xa0ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  rbp = r8;
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  rsi = rdx;
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  xmm9 = xmm6;
  _mm_storeu_ps(MF((rax - 0x68)), xmm11);
  xmm7 = xmm6;
  rax = M64((rdx));
  xmm10 = xmm6;
  xmm8 = xmm6;
  xmm11 = xmm6;
  rdi = (u32)(M16((rax + 0xa)));
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803ded2f;
L_1803dea40:;
  r8 = (u32)((u32)rbx);
  rdx = (rsp + 0xb8);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0xb8));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)(M32((rax)));
  r8 = (u32)(M16((rax + 0x14)));
  rcx = rcx + rax;
  { u32 a_ = (u32)r8, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803dec76;
  r9 = (u32)((r8 - 0x3));
L_1803dea75:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803deaa8;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803deaa8;
  rax = (u32)((s32)(s16)M16((rcx)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x2)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x4)));
  xmm4 = xmm0;
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm5 = xmm1;
  xmm7 = xmm2;
  goto L_1803deaf1;
L_1803deaa8:;
  rax = (u32)((s32)(s16)M16((rcx)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x2)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x4)));
  xmm4 = xmm0;
  xmm4 = _mm_min_ss(xmm4, xmm11);
  xmm0 = _mm_max_ss(xmm0, xmm8);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm5 = xmm1;
  xmm1 = _mm_max_ss(xmm1, xmm7);
  xmm5 = _mm_min_ss(xmm5, xmm10);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm7 = xmm2;
  xmm2 = _mm_max_ss(xmm2, xmm6);
  xmm7 = _mm_min_ss(xmm7, xmm9);
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803deb24;
L_1803deaf1:;
  rax = (u32)((rdx + 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803deb24;
  rax = (u32)((s32)(s16)M16((rcx + 0x8)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0xa)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0xc)));
  xmm6 = xmm3;
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm4 = xmm0;
  xmm5 = xmm1;
  goto L_1803deb6a;
L_1803deb24:;
  rax = (u32)((s32)(s16)M16((rcx + 0x8)));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0xa)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm6 = xmm3;
  xmm3 = _mm_max_ss(xmm3, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_min_ss(xmm6, xmm4);
  rax = (u32)((s32)(s16)M16((rcx + 0xc)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm4 = xmm0;
  xmm0 = _mm_max_ss(xmm0, xmm1);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm4 = _mm_min_ss(xmm4, xmm5);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm5 = xmm1;
  xmm1 = _mm_max_ss(xmm1, xmm2);
  xmm5 = _mm_min_ss(xmm5, xmm7);
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803deb9d;
L_1803deb6a:;
  rax = (u32)((rdx + 0x2));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803deb9d;
  rax = (u32)((s32)(s16)M16((rcx + 0x10)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x12)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x14)));
  xmm7 = xmm2;
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = xmm3;
  xmm4 = xmm0;
  goto L_1803debe3;
L_1803deb9d:;
  rax = (u32)((s32)(s16)M16((rcx + 0x10)));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x12)));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm7 = xmm2;
  xmm2 = _mm_max_ss(xmm2, xmm3);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm7 = _mm_min_ss(xmm7, xmm6);
  rax = (u32)((s32)(s16)M16((rcx + 0x14)));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm6 = xmm3;
  xmm3 = _mm_max_ss(xmm3, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_min_ss(xmm6, xmm4);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm4 = xmm0;
  xmm0 = _mm_max_ss(xmm0, xmm1);
  xmm4 = _mm_min_ss(xmm4, xmm5);
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803dec1b;
L_1803debe3:;
  rax = (u32)((rdx + 0x3));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803dec1b;
  rax = (u32)((s32)(s16)M16((rcx + 0x18)));
  xmm8 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x1a)));
  xmm8 = _mm_cvtepi32_ps(PI(xmm8));
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x1c)));
  xmm11 = xmm8;
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm10 = xmm7;
  xmm9 = xmm6;
  goto L_1803dec66;
L_1803dec1b:;
  rax = (u32)((s32)(s16)M16((rcx + 0x18)));
  xmm8 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x1a)));
  xmm8 = _mm_cvtepi32_ps(PI(xmm8));
  xmm11 = xmm8;
  xmm8 = _mm_max_ss(xmm8, xmm2);
  xmm11 = _mm_min_ss(xmm11, xmm7);
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx + 0x1c)));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  xmm10 = xmm7;
  xmm7 = _mm_max_ss(xmm7, xmm3);
  xmm10 = _mm_min_ss(xmm10, xmm6);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm9 = xmm6;
  xmm6 = _mm_max_ss(xmm6, xmm0);
  xmm9 = _mm_min_ss(xmm9, xmm4);
L_1803dec66:;
  rcx = rcx + (u64)0x20ull;
  rdx = (u32)((u32)rdx + (u32)0x4u);
  { u32 a_ = (u32)rdx, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803dea75;
L_1803dec76:;
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1803ded25;
  rcx = rcx + (u64)0x4ull;
L_1803dec83:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803decbb;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803decbb;
  rax = (u32)((s32)(s16)M16((rcx - 0x4)));
  xmm8 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx - 0x2)));
  xmm8 = _mm_cvtepi32_ps(PI(xmm8));
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx)));
  xmm11 = xmm8;
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm10 = xmm7;
  xmm9 = xmm6;
  goto L_1803ded16;
L_1803decbb:;
  rax = (u32)((s32)(s16)M16((rcx - 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx - 0x2)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rcx)));
  xmm0 = xmm1;
  xmm0 = _mm_min_ss(xmm0, xmm11);
  xmm1 = _mm_max_ss(xmm1, xmm8);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm11 = xmm0;
  xmm8 = xmm1;
  xmm0 = xmm2;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_min_ss(xmm0, xmm10);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm10 = xmm0;
  xmm2 = _mm_max_ss(xmm2, xmm7);
  xmm0 = xmm1;
  xmm1 = _mm_max_ss(xmm1, xmm6);
  xmm0 = _mm_min_ss(xmm0, xmm9);
  xmm7 = xmm2;
  xmm6 = xmm1;
  xmm9 = xmm0;
L_1803ded16:;
  rcx = rcx + (u64)0x8ull;
  rdx = (u32)((u32)rdx + 1);
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803dec83;
L_1803ded25:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803dea40;
L_1803ded2f:;
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  xmm2 = xmm8;
  xmm1 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xa0);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803de9e0)

// FUNCTION: MAIN 0x1803ded90
extern "C" __declspec(safebuffers) void FUN_1803ded90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rbp);
  M64((rax + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xa0ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  rbp = r8;
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  rsi = rdx;
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  xmm9 = xmm6;
  _mm_storeu_ps(MF((rax - 0x68)), xmm11);
  xmm7 = xmm6;
  rax = M64((rdx));
  xmm10 = xmm6;
  xmm8 = xmm6;
  xmm11 = xmm6;
  rdi = (u32)(M16((rax + 0xa)));
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803df024;
L_1803dedf0:;
  r8 = (u32)((u32)rbx);
  rdx = (rsp + 0xb8);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0xb8));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)(M32((rax)));
  r8 = (u32)(M16((rax + 0x14)));
  rcx = rcx + rax;
  { u32 a_ = (u32)r8, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803def94;
  r9 = (u32)((r8 - 0x3));
L_1803dee25:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803dee46;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803dee46;
  xmm0 = _mm_load_ss(MF((rcx)));
  xmm1 = _mm_load_ss(MF((rcx + 0x4)));
  xmm4 = xmm0;
  xmm2 = _mm_load_ss(MF((rcx + 0x8)));
  xmm5 = xmm1;
  xmm7 = xmm2;
  goto L_1803dee7d;
L_1803dee46:;
  xmm1 = _mm_load_ss(MF((rcx + 0x4)));
  xmm0 = _mm_load_ss(MF((rcx)));
  xmm5 = xmm1;
  xmm2 = _mm_load_ss(MF((rcx + 0x8)));
  xmm1 = _mm_max_ss(xmm1, xmm7);
  xmm5 = _mm_min_ss(xmm5, xmm10);
  xmm7 = xmm2;
  xmm7 = _mm_min_ss(xmm7, xmm9);
  xmm4 = xmm0;
  xmm4 = _mm_min_ss(xmm4, xmm11);
  xmm0 = _mm_max_ss(xmm0, xmm8);
  xmm2 = _mm_max_ss(xmm2, xmm6);
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803dee9e;
L_1803dee7d:;
  rax = (u32)((rdx + 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803dee9e;
  xmm3 = _mm_load_ss(MF((rcx + 0x10)));
  xmm0 = _mm_load_ss(MF((rcx + 0x14)));
  xmm6 = xmm3;
  xmm1 = _mm_load_ss(MF((rcx + 0x18)));
  xmm4 = xmm0;
  xmm5 = xmm1;
  goto L_1803deed2;
L_1803dee9e:;
  xmm3 = _mm_load_ss(MF((rcx + 0x10)));
  xmm6 = xmm3;
  xmm3 = _mm_max_ss(xmm3, xmm0);
  xmm0 = _mm_load_ss(MF((rcx + 0x14)));
  xmm6 = _mm_min_ss(xmm6, xmm4);
  xmm4 = xmm0;
  xmm0 = _mm_max_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((rcx + 0x18)));
  xmm4 = _mm_min_ss(xmm4, xmm5);
  xmm5 = xmm1;
  xmm1 = _mm_max_ss(xmm1, xmm2);
  xmm5 = _mm_min_ss(xmm5, xmm7);
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803deef3;
L_1803deed2:;
  rax = (u32)((rdx + 0x2));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803deef3;
  xmm2 = _mm_load_ss(MF((rcx + 0x20)));
  xmm3 = _mm_load_ss(MF((rcx + 0x24)));
  xmm7 = xmm2;
  xmm0 = _mm_load_ss(MF((rcx + 0x28)));
  xmm6 = xmm3;
  xmm4 = xmm0;
  goto L_1803def27;
L_1803deef3:;
  xmm2 = _mm_load_ss(MF((rcx + 0x20)));
  xmm7 = xmm2;
  xmm2 = _mm_max_ss(xmm2, xmm3);
  xmm3 = _mm_load_ss(MF((rcx + 0x24)));
  xmm7 = _mm_min_ss(xmm7, xmm6);
  xmm6 = xmm3;
  xmm3 = _mm_max_ss(xmm3, xmm0);
  xmm0 = _mm_load_ss(MF((rcx + 0x28)));
  xmm6 = _mm_min_ss(xmm6, xmm4);
  xmm4 = xmm0;
  xmm0 = _mm_max_ss(xmm0, xmm1);
  xmm4 = _mm_min_ss(xmm4, xmm5);
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803def4c;
L_1803def27:;
  rax = (u32)((rdx + 0x3));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803def4c;
  xmm8 = _mm_load_ss(MF((rcx + 0x30)));
  xmm7 = _mm_load_ss(MF((rcx + 0x34)));
  xmm11 = xmm8;
  xmm6 = _mm_load_ss(MF((rcx + 0x38)));
  xmm10 = xmm7;
  xmm9 = xmm6;
  goto L_1803def84;
L_1803def4c:;
  xmm8 = _mm_load_ss(MF((rcx + 0x30)));
  xmm11 = xmm8;
  xmm8 = _mm_max_ss(xmm8, xmm2);
  xmm11 = _mm_min_ss(xmm11, xmm7);
  xmm7 = _mm_load_ss(MF((rcx + 0x34)));
  xmm10 = xmm7;
  xmm7 = _mm_max_ss(xmm7, xmm3);
  xmm10 = _mm_min_ss(xmm10, xmm6);
  xmm6 = _mm_load_ss(MF((rcx + 0x38)));
  xmm9 = xmm6;
  xmm6 = _mm_max_ss(xmm6, xmm0);
  xmm9 = _mm_min_ss(xmm9, xmm4);
L_1803def84:;
  rcx = rcx + (u64)0x40ull;
  rdx = (u32)((u32)rdx + (u32)0x4u);
  { u32 a_ = (u32)rdx, b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803dee25;
L_1803def94:;
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1803df01a;
  rcx = rcx + (u64)0x8ull;
L_1803defa1:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803defc6;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803defc6;
  xmm8 = _mm_load_ss(MF((rcx - 0x8)));
  xmm7 = _mm_load_ss(MF((rcx - 0x4)));
  xmm11 = xmm8;
  xmm6 = _mm_load_ss(MF((rcx)));
  xmm10 = xmm7;
  xmm9 = xmm6;
  goto L_1803df00f;
L_1803defc6:;
  xmm1 = _mm_load_ss(MF((rcx - 0x8)));
  xmm2 = _mm_load_ss(MF((rcx - 0x4)));
  xmm0 = xmm1;
  xmm0 = _mm_min_ss(xmm0, xmm11);
  xmm1 = _mm_max_ss(xmm1, xmm8);
  xmm11 = xmm0;
  xmm0 = xmm2;
  xmm0 = _mm_min_ss(xmm0, xmm10);
  xmm8 = xmm1;
  xmm1 = _mm_load_ss(MF((rcx)));
  xmm2 = _mm_max_ss(xmm2, xmm7);
  xmm10 = xmm0;
  xmm0 = xmm1;
  xmm0 = _mm_min_ss(xmm0, xmm9);
  xmm7 = xmm2;
  xmm1 = _mm_max_ss(xmm1, xmm6);
  xmm9 = xmm0;
  xmm6 = xmm1;
L_1803df00f:;
  rcx = rcx + (u64)0x10ull;
  rdx = (u32)((u32)rdx + 1);
  { u32 a_ = (u32)rdx, b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803defa1;
L_1803df01a:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1803dedf0;
L_1803df024:;
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  xmm3 = xmm10;
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  xmm2 = xmm8;
  xmm1 = xmm11;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ba290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xa0);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803ded90)

// FUNCTION: MAIN 0x1803df560
extern "C" __declspec(safebuffers) void FUN_1803df560_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r9);
  { u32 a_ = M32((rcx + 0x10)), b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1803df583;
L_1803df570:;
  rax = M64((rcx));
  rdx = (u32)((u32)r8);
  r8 = (u32)((u32)r8 + 1);
  M64((rax + rdx * 8)) = (u64)(r9);
  { u32 a_ = (u32)r8, b_ = M32((rcx + 0x10)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803df570;
L_1803df583:;
  M64((rcx + 0x8)) = (u64)(r9);
  M32((rcx + 0x14)) = (u32)((u32)0xffffffffu);
  LIFT_RET
}
LIFT_STUB(FUN_1803df560)

// FUNCTION: MAIN 0x1803df620
extern "C" __declspec(safebuffers) void FUN_1803df620_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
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
  M64((rsp + 0x28)) = (u64)((u64)0xfffffffffffffffeull);
  r12 = rcx;
  r13 = (u32)((u32)r13 ^ (u32)r13);
  r15 = (u32)((u32)r13);
  { u32 a_ = M32((rcx + 0x10)), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1803df8b8;
  rdi = (u32)((u32)0xffdfu);
  rbx = (u32)((u32)rbx | (u32)0xffffffffu);
L_1803df660:;
  rcx = (u32)((u32)r15);
  rax = M64((r12));
  rsi = M64((rax + rcx * 8));
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803df8a3;
L_1803df674:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670898), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r13);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r14 = (r14 & ~0xffull) | (u8)((u8)(!zf));
  M32((rsp + 0xa0)) = (u32)((u32)r14);
  { u32 a_ = M32((rsi + 0x5c)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803df699;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670af8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803df699:;
  { u64 a_ = M64((rsi + 0x28)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803df6ab;
  { u16 a_ = M16((rsi + 0x20)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803df862;
L_1803df6ab:;
  rax = (rsp + 0x90);
  M64((rsp + 0x30)) = (u64)(rax);
  rax = (u32)((u32)r13);
  { u8 a_ = M8((rsi + 0x23)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  M32((rsp + 0x90)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)(M32((rsp + 0x90)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670900), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x48)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803df6fd;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  xmm2 = _mm_load_ss(MF((rsi + 0x50)));
  xmm1 = _mm_load_ss(MF((rsi + 0x4c)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670b48), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803df6fd:;
  { u8 a_ = M8((rsi + 0x54)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803df713;
  rax = (u32)(M16((rsi)));
  { u8 a_ = (u8)rax, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803df713;
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rdi);
  rcx = (u32)((s32)(s16)(u16)rax);
  M16((rsi)) = (u16)((u16)rcx);
L_1803df713:;
  rax = M64((rsi + 0x28));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803df729;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803df862;
L_1803df729:;
  rdx = (u32)(M8((rsi + 0x22)));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((rsi + 0x8)));
  r8 = (u32)(M32((rsi + 0x4)));
  rdx = (u32)(M32((rsi)));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)r13);
  { u32 a_ = M32((rsi + 0x58)), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803df79c;
  rax = (rsp + 0x90);
  M64((rsp + 0x30)) = (u64)(rax);
  M32((rsp + 0x90)) = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)(M32((rsp + 0x90)));
  rdx = (rsp + 0xa8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670b38), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rax)), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbp = (rbp & ~0xffull) | (u8)((u8)(!zf));
L_1803df79c:;
  rdi = M64((rsi + 0x10));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803df7c1;
  { u64 a_ = rdi, b_ = M64((u64)ext::DAT_1807a8b40); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803df7d5;
  { u32 a_ = M32((rdi)), b_ = (u32)0x20534444u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803df7d5;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rdi;
  goto L_1803df7c9;
L_1803df7c1:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_1803df7c9:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670b40), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803df7d5:;
  rax = (u32)(M16((rsi + 0x20)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803df7fa;
  rdi = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r9 = (u32)((u32)rdi);
  r8 = (u32)(M32((rsi + 0x1c)));
  rdx = (u32)(M32((rsi + 0x18)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670718), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803df7fa:;
  M16((rsp + 0x98)) = (u16)((u16)rbx);
  M16((rsp + 0x9a)) = (u16)((u16)rbx);
  r9 = (u32)((u32)rbx);
  r8 = (u32)((u32)rbx);
  rdx = (u32)(M32((rsp + 0x98)));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsi + 0x58)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803df85d;
  rax = (rsp + 0x90);
  M64((rsp + 0x30)) = (u64)(rax);
  M32((rsp + 0x90)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbp);
  rdx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670b38), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803df85d:;
  rdi = (u32)((u32)0xffdfu);
L_1803df862:;
  rcx = M64((rsi + 0x38));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803df870;
  { u64 v_ = LIFT_CALL(ext::FUN_1803dfaf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803df870:;
  { u8 a_ = M8((rsi + 0x48)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803df885;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670b50), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803df885:;
  { u32 a_ = M32((rsi + 0x5c)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803df896;
  rcx = (u32)((u8)r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670af8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803df896:;
  rsi = M64((rsi + 0x40));
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803df674;
L_1803df8a3:;
  r15 = (u32)((u32)r15 + 1);
  { u32 a_ = (u32)r15, b_ = M32((r12 + 0x10)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1803df660;
  rax = M64((r12 + 0x8));
  goto L_1803df8bc;
L_1803df8b8:;
  rax = M64((rcx + 0x8));
L_1803df8bc:;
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
LIFT_STUB(FUN_1803df620)

// FUNCTION: MAIN 0x1803df8d0
extern "C" __declspec(safebuffers) void FUN_1803df8d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x38ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670898), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rbp = (u32)((u32)rsi);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbp = (rbp & ~0xffull) | (u8)((u8)(!zf));
  M32((rsp + 0x68)) = (u32)((u32)rbp);
  { u32 a_ = M32((rdi + 0x5c)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803df906;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670af8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803df906:;
  { u64 a_ = M64((rdi + 0x28)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1803df918;
  { u16 a_ = M16((rdi + 0x20)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803dfaa9;
L_1803df918:;
  rax = (rsp + 0x60);
  M64((rsp + 0x70)) = (u64)(rax);
  rax = (u32)((u32)rsi);
  { u8 a_ = M8((rdi + 0x23)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  M32((rsp + 0x60)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)(M32((rsp + 0x60)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670900), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x48)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803df960;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  xmm2 = _mm_load_ss(MF((rdi + 0x50)));
  xmm1 = _mm_load_ss(MF((rdi + 0x4c)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670b48), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803df960:;
  { u8 a_ = M8((rdi + 0x54)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803df97b;
  rax = (u32)(M16((rdi)));
  { u8 a_ = (u8)rax, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803df97b;
  rcx = (u32)((u32)0xffdfu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  rcx = (u32)((s32)(s16)(u16)rax);
  M16((rdi)) = (u16)((u16)rcx);
L_1803df97b:;
  rax = M64((rdi + 0x28));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803df991;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(rax, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803dfaa9;
L_1803df991:;
  rdx = (u32)(M8((rdi + 0x22)));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((rdi + 0x8)));
  r8 = (u32)(M32((rdi + 0x4)));
  rdx = (u32)(M32((rdi)));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x58)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803df9f4;
  rax = (rsp + 0x60);
  M64((rsp + 0x78)) = (u64)(rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)(M32((rsp + 0x60)));
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670b38), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rax)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rsi = (rsi & ~0xffull) | (u8)((u8)(!zf));
L_1803df9f4:;
  rbx = M64((rdi + 0x10));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dfa19;
  { u64 a_ = rbx, b_ = M64((u64)ext::DAT_1807a8b40); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803dfa2d;
  { u32 a_ = M32((rbx)), b_ = (u32)0x20534444u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803dfa2d;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  goto L_1803dfa21;
L_1803dfa19:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_1803dfa21:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670b40), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803dfa2d:;
  rax = (u32)(M16((rdi + 0x20)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dfa52;
  rbx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r9 = (u32)((u32)rbx);
  r8 = (u32)(M32((rdi + 0x1c)));
  rdx = (u32)(M32((rdi + 0x18)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670718), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803dfa52:;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  M16((rsp + 0x60)) = (u16)((u16)r8);
  M16((rsp + 0x62)) = (u16)((u16)r8);
  r9 = (u32)((u32)r8);
  rdx = (u32)(M32((rsp + 0x60)));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x58)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803dfaa9;
  rax = (rsp + 0x60);
  M64((rsp + 0x78)) = (u64)(rax);
  M32((rsp + 0x60)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rsi);
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670b38), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803dfaa9:;
  rcx = M64((rdi + 0x38));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dfab7;
  { u64 v_ = LIFT_CALL(ext::FUN_1803dfaf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803dfab7:;
  { u8 a_ = M8((rdi + 0x48)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803dfacc;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670b50), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803dfacc:;
  { u32 a_ = M32((rdi + 0x5c)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1803dfadd;
  rcx = (u32)((u8)rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670af8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803dfadd:;
  rsp = rsp + (u64)0x38ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803df8d0)

// FUNCTION: MAIN 0x1803dfaf0
extern "C" __declspec(safebuffers) void FUN_1803dfaf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[1072];
  u64 rsp = (u64)frame + 824;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x1e8);
  rsp = rsp - (u64)0x2d0ull;
  M64((rsp + 0x30)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rdi);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x1c0)) = (u64)(rax);
  rsi = rcx;
  r14 = (r14 & ~0xffull) | (u8)((u8)r14 ^ (u8)r14);
  { u8 a_ = M8((rcx + 0xd44)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dfb5d;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  xmm2 = _mm_load_ss(MF((rsi + 0xda0)));
  xmm1 = _mm_load_ss(MF((rsi + 0xd9c)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670b48), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (r14 & ~0xffull) | (u8)((u8)0x1u);
L_1803dfb5d:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u32 a_ = M32((rax + 0x70)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rsp + 0x20);
  M64((rsp + 0x28)) = (u64)(rax);
  if (zf) goto L_1803dfb87;
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  goto L_1803dfb8f;
L_1803dfb87:;
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
L_1803dfb8f:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)(M32((rsp + 0x20)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670900), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x40)) = (u64)(rbx);
  rdi = (u32)((u32)0x1u);
  rcx = M64((rbx + 0x5f8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dfbd5;
L_1803dfbc0:;
  rax = (u32)((u32)rdi);
  M64((rsp + rax * 8 + 0x40)) = (u64)(rcx);
  rdi = (u32)((u32)rdi + 1);
  rcx = M64((rcx + 0x5f8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803dfbc0;
L_1803dfbd5:;
  { u8 a_ = M8((rsi + 0xd44)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dfc26;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dfc26;
L_1803dfbf0:;
  rcx = (u32)(M32((rdx + 0x7c)));
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  { u8 a_ = (u8)rcx, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dfc1a;
  M16((rsp + 0x20)) = (u16)(M16((rsp + 0x20)) & (u16)0xffdfu);
  rcx = (u32)(M32((rdx + 0x78)));
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  rax = (u32)(M32((rsp + 0x20)));
  M32((rsp + 0x2c)) = (u32)((u32)rax);
  rax = M64((rsp + 0x28));
  M64((rdx + 0x78)) = (u64)(rax);
L_1803dfc1a:;
  rdx = M64((rdx + 0x5f8));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803dfbf0;
L_1803dfc26:;
  rax = (u32)(M32((rsi + 0xd40)));
  rcx = (u64)ext::DAT_1809cf240;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x18u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803dfd26;
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dfef1;
  rax = (u32)((u32)rdi);
  r15 = (rsp + 0x40);
  r15 = (r15 + rax * 8);
L_1803dfc60:;
  rdi = (u32)((u32)rdi - 1);
  r15 = (r15 - 0x8);
  rbx = M64((r15));
  { u8 a_ = (u8)r14, b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803dfc96;
  { u8 a_ = M8((rbx + 0x5e0)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dfc96;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  xmm2 = _mm_load_ss(MF((rbx + 0x5e8)));
  xmm1 = _mm_load_ss(MF((rbx + 0x5e4)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670b48), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803dfc96:;
  { u8 a_ = M8((rbx + 0x5e0)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dfcc8;
  rax = (u32)(M32((rbx + 0x7c)));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dfcc8;
  M16((rsp + 0x20)) = (u16)(M16((rsp + 0x20)) & (u16)0xffdfu);
  rax = (u32)(M32((rbx + 0x78)));
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x20)));
  M32((rsp + 0x2c)) = (u32)((u32)rax);
  rax = M64((rsp + 0x28));
  M64((rbx + 0x78)) = (u64)(rax);
L_1803dfcc8:;
  r9 = (u32)(M32((rbx + 0x74)));
  r8 = (u32)(M32((rbx + 0x78)));
  rdx = (u32)(M32((rbx + 0x7c)));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x68));
  rdx = rbx;
  rcx = rsi;
  { u16 a_ = M16((rax + 0x8)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803dfcf7;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803dfcfc;
L_1803dfcf7:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c4a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803dfcfc:;
  { u8 a_ = (u8)r14, b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803dfd19;
  { u8 a_ = M8((rbx + 0x5e0)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dfd19;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670b50), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803dfd19:;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803dfc60;
  goto L_1803dfef1;
L_1803dfd26:;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x13u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1803dfe16;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dfef1;
  rax = (u32)((u32)rdi);
  r15 = (rsp + 0x40);
  r15 = (r15 + rax * 8);
L_1803dfd50:;
  rdi = (u32)((u32)rdi - 1);
  r15 = (r15 - 0x8);
  rbx = M64((r15));
  { u8 a_ = (u8)r14, b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803dfd86;
  { u8 a_ = M8((rbx + 0x5e0)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dfd86;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  xmm2 = _mm_load_ss(MF((rbx + 0x5e8)));
  xmm1 = _mm_load_ss(MF((rbx + 0x5e4)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670b48), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803dfd86:;
  { u8 a_ = M8((rbx + 0x5e0)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dfdb8;
  rax = (u32)(M32((rbx + 0x7c)));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dfdb8;
  M16((rsp + 0x20)) = (u16)(M16((rsp + 0x20)) & (u16)0xffdfu);
  rax = (u32)(M32((rbx + 0x78)));
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x20)));
  M32((rsp + 0x2c)) = (u32)((u32)rax);
  rax = M64((rsp + 0x28));
  M64((rbx + 0x78)) = (u64)(rax);
L_1803dfdb8:;
  r9 = (u32)(M32((rbx + 0x74)));
  r8 = (u32)(M32((rbx + 0x78)));
  rdx = (u32)(M32((rbx + 0x7c)));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x68));
  rdx = rbx;
  rcx = rsi;
  { u16 a_ = M16((rax + 0x8)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803dfde7;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803dfdec;
L_1803dfde7:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c4a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803dfdec:;
  { u8 a_ = (u8)r14, b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803dfe09;
  { u8 a_ = M8((rbx + 0x5e0)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dfe09;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670b50), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803dfe09:;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803dfd50;
  goto L_1803dfef1;
L_1803dfe16:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dfef1;
  rax = (u32)((u32)rdi);
  r15 = (rsp + 0x40);
  r15 = (r15 + rax * 8);
L_1803dfe30:;
  rdi = (u32)((u32)rdi - 1);
  r15 = (r15 - 0x8);
  rbx = M64((r15));
  { u8 a_ = (u8)r14, b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803dfe66;
  { u8 a_ = M8((rbx + 0x5e0)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dfe66;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  xmm2 = _mm_load_ss(MF((rbx + 0x5e8)));
  xmm1 = _mm_load_ss(MF((rbx + 0x5e4)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670b48), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803dfe66:;
  { u8 a_ = M8((rbx + 0x5e0)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dfe98;
  rax = (u32)(M32((rbx + 0x7c)));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dfe98;
  M16((rsp + 0x20)) = (u16)(M16((rsp + 0x20)) & (u16)0xffdfu);
  rax = (u32)(M32((rbx + 0x78)));
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x20)));
  M32((rsp + 0x2c)) = (u32)((u32)rax);
  rax = M64((rsp + 0x28));
  M64((rbx + 0x78)) = (u64)(rax);
L_1803dfe98:;
  r9 = (u32)(M32((rbx + 0x74)));
  r8 = (u32)(M32((rbx + 0x78)));
  rdx = (u32)(M32((rbx + 0x7c)));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x68));
  rdx = rbx;
  rcx = rsi;
  { u16 a_ = M16((rax + 0x8)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1803dfec7;
  { u64 v_ = LIFT_CALL(ext::FUN_18020bbf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1803dfecc;
L_1803dfec7:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c220, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803dfecc:;
  { u8 a_ = (u8)r14, b_ = (u8)r14; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803dfee9;
  { u8 a_ = M8((rbx + 0x5e0)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dfee9;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670b50), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803dfee9:;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1803dfe30;
L_1803dfef1:;
  { u8 a_ = M8((rsi + 0xd44)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1803dff09;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670b50), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1803dff09:;
  rcx = M64((rbp + 0x1c0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x2d0);
  rbx = M64((r11 + 0x28));
  rsi = M64((r11 + 0x30));
  rdi = M64((r11 + 0x38));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1803dfaf0)
