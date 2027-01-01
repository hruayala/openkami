#include "auto/lift.h"
#include "game/F6Lift.h"
#include "game/F6EspOrder.h"
#include "game/F6Diag.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_180192174[]; extern u8 DAT_18019a994[]; extern u8 DAT_18019a9b0[]; extern u8 DAT_18019bef8[]; extern u8 DAT_18019bf24[]; extern u8 DAT_18019c020[]; extern u8 DAT_18019c068[]; extern u8 DAT_18019c094[]; extern u8 DAT_1803d3770[]; extern u8 DAT_1803d3b50[]; extern u8 DAT_180670660[]; extern u8 DAT_180670668[]; extern u8 DAT_180670670[]; extern u8 DAT_180670678[]; extern u8 DAT_180670680[]; extern u8 DAT_180670688[]; extern u8 DAT_180670690[]; extern u8 DAT_180670698[]; extern u8 DAT_1806706a0[]; extern u8 DAT_1806706a8[]; extern u8 DAT_1806706b8[]; extern u8 DAT_1806706c0[]; extern u8 DAT_1806706c8[]; extern u8 DAT_180670c58[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670dd0[]; extern u8 DAT_180670de0[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_1806710d0[]; extern u8 DAT_1806710d8[]; extern u8 DAT_1806710e0[]; extern u8 DAT_180671100[]; extern u8 DAT_180671108[]; extern u8 DAT_180671110[]; extern u8 DAT_180671178[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e1c[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e80[]; extern u8 DAT_180671e84[]; extern u8 DAT_180671e88[]; extern u8 DAT_180671e8c[]; extern u8 DAT_180671e90[]; extern u8 DAT_180672104[]; extern u8 DAT_180672110[]; extern u8 DAT_18067211c[]; extern u8 DAT_180672950[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180675410[]; extern u8 DAT_180675588[]; extern u8 DAT_1806757f0[]; extern u8 DAT_180675a24[]; extern u8 DAT_180675a8c[]; extern u8 DAT_180675adc[]; extern u8 DAT_180675ae4[]; extern u8 DAT_180675aec[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675c34[]; extern u8 DAT_180675c40[]; extern u8 DAT_1806775c0[]; extern u8 DAT_1806775e4[]; extern u8 DAT_1806775e8[]; extern u8 DAT_1806775f0[]; extern u8 DAT_1806775f4[]; extern u8 DAT_1806775f8[]; extern u8 DAT_1806775fc[]; extern u8 DAT_180677600[]; extern u8 DAT_180677604[]; extern u8 DAT_18067760c[]; extern u8 DAT_1806776c8[]; extern u8 DAT_180677720[]; extern u8 DAT_180677778[]; extern u8 DAT_1806777c8[]; extern u8 DAT_1806777d0[]; extern u8 DAT_1806777d4[]; extern u8 DAT_1806777e8[]; extern u8 DAT_1806777f0[]; extern u8 DAT_1806777f8[]; extern u8 DAT_180677800[]; extern u8 DAT_180677808[]; extern u8 DAT_180677810[]; extern u8 DAT_180677818[]; extern u8 DAT_180677820[]; extern u8 DAT_180677828[]; extern u8 DAT_180677830[]; extern u8 DAT_180677838[]; extern u8 DAT_180677840[]; extern u8 DAT_180677848[]; extern u8 DAT_180677858[]; extern u8 DAT_180677868[]; extern u8 DAT_180677878[]; extern u8 DAT_180677888[]; extern u8 DAT_180677898[]; extern u8 DAT_1806778a8[]; extern u8 DAT_1806778b8[]; extern u8 DAT_1806778c8[]; extern u8 DAT_1806778d8[]; extern u8 DAT_1806778e8[]; extern u8 DAT_1806778f8[]; extern u8 DAT_180677908[]; extern u8 DAT_180677918[]; extern u8 DAT_180677928[]; extern u8 DAT_180677938[]; extern u8 DAT_180677948[]; extern u8 DAT_180677958[]; extern u8 DAT_180677968[]; extern u8 DAT_180677978[]; extern u8 DAT_180677988[]; extern u8 DAT_180677998[]; extern u8 DAT_1806779a8[]; extern u8 DAT_1806779b8[]; extern u8 DAT_1806779c8[]; extern u8 DAT_1806779d8[]; extern u8 DAT_1806779e8[]; extern u8 DAT_1806779f8[]; extern u8 DAT_180677a08[]; extern u8 DAT_180677a18[]; extern u8 DAT_180677a28[]; extern u8 DAT_180677a38[]; extern u8 DAT_180677a48[]; extern u8 DAT_180677a58[]; extern u8 DAT_180677a68[]; extern u8 DAT_180677a78[]; extern u8 DAT_180677a88[]; extern u8 DAT_180677a98[]; extern u8 DAT_180677aa8[]; extern u8 DAT_180677ab8[]; extern u8 DAT_180677ac8[]; extern u8 DAT_180677ad8[]; extern u8 DAT_180677ae8[]; extern u8 DAT_180677af8[]; extern u8 DAT_180677b08[]; extern u8 DAT_180677b18[]; extern u8 DAT_180677b28[]; extern u8 DAT_180677b38[]; extern u8 DAT_180677b48[]; extern u8 DAT_180677b58[]; extern u8 DAT_180677b68[]; extern u8 DAT_180677b78[]; extern u8 DAT_180677b88[]; extern u8 DAT_180677b98[]; extern u8 DAT_180677ba8[]; extern u8 DAT_180677bb8[]; extern u8 DAT_180677bc8[]; extern u8 DAT_180677bd8[]; extern u8 DAT_180677be8[]; extern u8 DAT_180677bf8[]; extern u8 DAT_180677c08[]; extern u8 DAT_180677c18[]; extern u8 DAT_180677c28[]; extern u8 DAT_180677c38[]; extern u8 DAT_180677c48[]; extern u8 DAT_180677c58[]; extern u8 DAT_180677c68[]; extern u8 DAT_180677c78[]; extern u8 DAT_180677c88[]; extern u8 DAT_180677c98[]; extern u8 DAT_180677ca8[]; extern u8 DAT_180677cb8[]; extern u8 DAT_180677cc8[]; extern u8 DAT_180677cd8[]; extern u8 DAT_180677ce8[]; extern u8 DAT_180677cf8[]; extern u8 DAT_180677d08[]; extern u8 DAT_180677d18[]; extern u8 DAT_180677d28[]; extern u8 DAT_180677d38[]; extern u8 DAT_180677d48[]; extern u8 DAT_180677d58[]; extern u8 DAT_180677d68[]; extern u8 DAT_180677d78[]; extern u8 DAT_180677d88[]; extern u8 DAT_180677d98[]; extern u8 DAT_180677da8[]; extern u8 DAT_180677db8[]; extern u8 DAT_180677dc8[]; extern u8 DAT_180677dd8[]; extern u8 DAT_180677de8[]; extern u8 DAT_180677df8[]; extern u8 DAT_180677e08[]; extern u8 DAT_180677e18[]; extern u8 DAT_180677e28[]; extern u8 DAT_180677e38[]; extern u8 DAT_180677e48[]; extern u8 DAT_180677e58[]; extern u8 DAT_180677e68[]; extern u8 DAT_180677e78[]; extern u8 DAT_180677e88[]; extern u8 DAT_180677e98[]; extern u8 DAT_180677ea8[]; extern u8 DAT_180677eb8[]; extern u8 DAT_180677ec8[]; extern u8 DAT_180677ed8[]; extern u8 DAT_180677ee8[]; extern u8 DAT_180677ef8[]; extern u8 DAT_180677f08[]; extern u8 DAT_180677f18[]; extern u8 DAT_180677f28[]; extern u8 DAT_180677f38[]; extern u8 DAT_180677f48[]; extern u8 DAT_180677f58[]; extern u8 DAT_180677f68[]; extern u8 DAT_180677f78[]; extern u8 DAT_180677f88[]; extern u8 DAT_180677f98[]; extern u8 DAT_180677fa8[]; extern u8 DAT_180677fb8[]; extern u8 DAT_180677fc8[]; extern u8 DAT_180677fd8[]; extern u8 DAT_180677fe8[]; extern u8 DAT_180677ff8[]; extern u8 DAT_180678000[]; extern u8 DAT_180678008[]; extern u8 DAT_180678014[]; extern u8 DAT_180678018[]; extern u8 DAT_180678024[]; extern u8 DAT_180678028[]; extern u8 DAT_18067802c[]; extern u8 DAT_180678030[]; extern u8 DAT_180678060[]; extern u8 DAT_180678078[]; extern u8 DAT_18067807c[]; extern u8 DAT_180799b50[]; extern u8 DAT_1807a8a18[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_18089baf0[]; extern u8 DAT_18089baf8[]; extern u8 DAT_18089cdd0[]; extern u8 DAT_180978dd0[]; extern u8 DAT_180978e50[]; extern u8 DAT_180978ed0[]; extern u8 DAT_180978f60[]; extern u8 DAT_180978f70[]; extern u8 DAT_180979090[]; extern u8 DAT_18099ff70[]; extern u8 DAT_18099ff90[]; extern u8 DAT_18099ffb0[]; extern u8 DAT_18099ffd0[]; extern u8 DAT_1809a01d0[]; extern u8 DAT_1809a2540[]; extern u8 DAT_1809a69f0[]; extern u8 DAT_1809a6a20[]; extern u8 DAT_1809a6a48[]; extern u8 DAT_1809a6a4c[]; extern u8 DAT_1809a6a50[]; extern u8 DAT_1809a6a54[]; extern u8 DAT_1809a6a68[]; extern u8 DAT_1809a6a6c[]; extern u8 DAT_1809a6a70[]; extern u8 DAT_1809a6a74[]; extern u8 DAT_1809a6a88[]; extern u8 DAT_1809a6a8c[]; extern u8 DAT_1809a6a90[]; extern u8 DAT_1809a6a94[]; extern u8 DAT_1809a6aa8[]; extern u8 DAT_1809a6aac[]; extern u8 DAT_1809a6ab0[]; extern u8 DAT_1809a6ab4[]; extern u8 DAT_1809a6ac8[]; extern u8 DAT_1809a6acc[]; extern u8 DAT_1809a6ad0[]; extern u8 DAT_1809a6ad4[]; extern u8 DAT_1809a6ae8[]; extern u8 DAT_1809a6aec[]; extern u8 DAT_1809a6af0[]; extern u8 DAT_1809a6af4[]; extern u8 DAT_1809a6b08[]; extern u8 DAT_1809a6b0c[]; extern u8 DAT_1809a6b10[]; extern u8 DAT_1809a6b40[]; extern u8 DAT_1809c1f50[]; extern u8 DAT_1809c8bb8[]; extern u8 DAT_1809c8bbc[]; extern u8 DAT_1809cf240[]; extern u8 DAT_1809cf525[]; extern u8 DAT_180af7578[]; extern u8 DAT_180af7588[]; extern u8 DAT_180af758c[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b662e0[]; extern u8 DAT_180b66320[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b66390[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6ac28[]; extern u8 DAT_180b6ac5c[]; extern u8 DAT_180b6ac84[]; extern u8 DAT_180b6acb4[]; extern u8 DAT_180b6b230[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2ae[]; extern u8 DAT_180b6b2b4[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; void FUN_180134f50(); void FUN_18013f2e0(); void FUN_180140500(); void FUN_180140530(); void FUN_180140560(); void FUN_1801495f0(); void FUN_180168cf0(); void FUN_180169570(); void FUN_1801699a0(); void FUN_180169eb0(); void FUN_180169ec0(); void FUN_18018c310(); void FUN_18018c740(); void FUN_18018c7c0(); void FUN_18018c810(); void FUN_18018c830(); void FUN_18018c850(); void FUN_18018c8a0(); void FUN_18018c8b0(); void FUN_18018c8d0(); void FUN_18018c980(); void FUN_18018cb90(); void FUN_18018cc20(); void FUN_18018cdc0(); void FUN_18018cfb0(); void FUN_18018e080(); void FUN_18018e690(); void FUN_18018e7e0(); void FUN_18018edf0(); void FUN_18018fbb0(); void FUN_18018fc60(); void FUN_18018ffe0(); void FUN_1801900a0(); void FUN_1801902c0(); void FUN_1801915d0(); void FUN_180191cd0(); void FUN_180192000(); void FUN_1801923b0(); void FUN_1801925d0(); void FUN_180192b30(); void FUN_180193250(); void FUN_1801932d0(); void FUN_1801933d0(); void FUN_180193550(); void FUN_180193620(); void FUN_180193a50(); void FUN_180193b80(); void FUN_1801940c0(); void FUN_180194290(); void FUN_1801950d0(); void FUN_180195280(); void FUN_180195a20(); void FUN_180195ec0(); void FUN_180197750(); void FUN_180197840(); void FUN_180197f50(); void FUN_1801984d0(); void FUN_180198670(); void FUN_1801986d0(); void FUN_1801987c0(); void FUN_1801989f0(); void FUN_180198d80(); void FUN_1801992e0(); void FUN_180199660(); void FUN_180199790(); void FUN_1801999d0(); void FUN_180199c80(); void FUN_180199fb0(); void FUN_18019a000(); void FUN_18019a120(); void FUN_18019a1f0(); void FUN_18019a280(); void FUN_18019ad00(); void FUN_18019c220(); void FUN_18019d050(); void FUN_18019e810(); void FUN_18019f6c0(); void FUN_18019f820(); void FUN_18019f9b0(); void FUN_18019fff0(); void FUN_1801b1770(); void FUN_1801b9640(); void FUN_1801bc8e0(); void FUN_1801bcdd0(); void FUN_1801bcfa0(); void FUN_1801bd200(); void FUN_1801bd250(); void FUN_1801bd590(); void FUN_1801bd5b0(); void FUN_1801bd5e0(); void FUN_1801bd680(); void FUN_1801bd6d0(); void FUN_1801bd6e0(); void FUN_18020cfd0(); void FUN_18023b750(); void FUN_1802dbac0(); void FUN_1802df170(); void FUN_1802df250(); void FUN_1803e54e0(); void FUN_1803e5590(); void FUN_1803e5e20(); void FUN_1803e7430(); void FUN_1803e7530(); void FUN_180437770(); void FUN_18044e470(); void FUN_18048bc00(); void FUN_1804af670(); void FUN_18065c8a0(); void FUN_18065d6e2(); void FUN_18065d736(); void FUN_18065d74e(); void FUN_18065d78a(); }

// FUNCTION: MAIN 0x1801900a0
extern "C" __declspec(safebuffers) void FUN_1801900a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x60ull;
  xmm2 = _mm_load_ss(MF((rcx + 0x250)));
  rdi = (rdx + 0x38);
  xmm4 = _mm_load_ss(MF((rcx + 0x254)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rcx + 0x24c))));
  xmm5 = xmm3;
  rbx = rdx;
  r14 = (u32)((u32)rbp);
  xmm5 = _mm_sub_ss(xmm5, xmm4);
  r15 = (u32)((u32)rbp);
  xmm4 = _mm_xor_ps(xmm4, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm3 = _mm_sub_ss(xmm3, xmm2);
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  rsi = (u32)((u32)rbp);
  _mm_store_ss(MF((rdx + 0x20)), xmm0);
  _mm_store_ss(MF((rdx)), xmm0);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rcx + 0x24c))));
  M32((rdi)) = (u32)((u32)rbp);
  _mm_store_ss(MF((rdx + 0x14)), xmm4);
  _mm_store_ss(MF((rdx + 0x4)), xmm4);
  _mm_store_ss(MF((rdx + 0x30)), xmm3);
  _mm_store_ss(MF((rdx + 0x10)), xmm3);
  _mm_store_ss(MF((rdx + 0x34)), xmm5);
  _mm_store_ss(MF((rdx + 0x24)), xmm5);
  M32((rdx + 0x28)) = (u32)((u32)rbp);
  M32((rdx + 0x18)) = (u32)((u32)rbp);
  M32((rdx + 0x8)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c7c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x50)));
  r9 = (u32)((rbp + 0x4));
  xmm2 = _mm_load_ss(MF((rsp + 0x54)));
  rcx = (u32)((u32)0x800u);
  rax = (u32)(M32((u64)ext::DAT_1807a8a18));
  r8 = rbx;
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  rdx = (rsp + 0x20);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = rbx;
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((u64)ext::DAT_1809c8bbc)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x50)), xmm1);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  _mm_store_ss(MF((rsp + 0x54)), xmm2);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670678), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm5 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  r8 = (u32)((rbp + 0x3));
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_1806775fc));
  r9 = (u32)((u32)0x2a8u);
L_1801901d0:;
  xmm2 = _mm_load_ss(MF((rdi - 0x8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm1 = _mm_load_ss(MF((rdi - 0x4)));
  if (!(cf | zf)) goto L_18019029c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18019029c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm5), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18019029c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18019029c;
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x200u);
  rax = (u32)((u32)0x800u);
  rdx = (u32)(!zf ? (u32)r9 : (u32)rdx);
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rax - (u32)rcx);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180190227;
  rbp = (u32)((u32)rbp + 1);
L_180190227:;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18019023a;
  r14 = (u32)((u32)r14 + 1);
L_18019023a:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b6ac84));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18019024a;
  r15 = (u32)((u32)r15 + 1);
L_18019024a:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6acb4));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18019025d;
  rsi = (u32)((u32)rsi + 1);
L_18019025d:;
  M32((rdi)) = (u32)((u32)0x477ff000u);
  rdi = rdi - (u64)0x10ull;
  { u64 a_ = r8, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); sf = (u8)(r_ >> 63); r8 = r_; }
  if (!sf) goto L_1801901d0;
  { u32 a_ = (u32)rbp, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019029c;
  { u32 a_ = (u32)r14, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019029c;
  { u32 a_ = (u32)r15, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019029c;
  { u32 a_ = (u32)rsi, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019029c;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rax = (u32)((u32)0x1u);
  _mm_storeu_ps(MF((u64)ext::DAT_18089baf8), xmm0);
  goto L_18019029f;
L_18019029c:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
L_18019029f:;
  r11 = (rsp + 0x60);
  rbx = M64((r11 + 0x20));
  rbp = M64((r11 + 0x28));
  rsi = M64((r11 + 0x30));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801900a0)

// FUNCTION: MAIN 0x1801902c0
extern "C" __declspec(safebuffers) void FUN_1801902c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[832];
  u64 rsp = (u64)frame + 584;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0xf8);
  rsp = rsp - (u64)0x1d8ull;
  _mm_storeu_ps(MF((rax - 0x58)), xmm6);
  _mm_storeu_ps(MF((rax - 0x68)), xmm7);
  _mm_storeu_ps(MF((rax - 0x78)), xmm8);
  _mm_storeu_ps(MF((rax - 0xa8)), xmm11);
  _mm_storeu_ps(MF((rax - 0xb8)), xmm12);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x30)) = (u64)(rax);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rbp - 0x80)) = (u64)(r9);
  M32((r8)) = (u32)((u32)rdi);
  r14 = rcx;
  rcx = (u32)(M32((rcx + 0x150)));
  r15 = rdx;
  rax = (u32)((u32)rcx);
  M64((rsp + 0x70)) = (u64)(r8);
  rax = (u32)((u32)rax & (u32)0xe0000000u);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  { u32 a_ = (u32)rax, b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019038f;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (u64)ext::DAT_180b66320;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670670), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c7c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
L_180190375:;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x10);
  rdx = (u64)ext::DAT_180b662e0;
  goto L_180190418;
L_18019038f:;
  { u32 a_ = (u32)rcx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801903ff;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x20);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (u64)ext::DAT_180b66320;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670670), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b66390;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r14;
  M32((rsp + 0x44)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c7c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  r8 = (rsp + 0x40);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x4u);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  goto L_180190375;
L_1801903ff:;
  rcx = r14;
  M32((r8)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (u64)ext::DAT_180b661e0;
L_180190418:;
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r14 + 0x278)));
  xmm11 = xmm8;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  M64((rsp + 0x1d0)) = (u64)(rbx);
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806775fc));
  _mm_store_ss(MF((rsp + 0x30)), xmm8);
  if (pf) goto L_1801904f1;
  if (!zf) goto L_1801904f1;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x60);
  rdx = (rbp - 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670670), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsp + 0x4c)))));
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  xmm2 = xmm12;
  xmm2 = _mm_div_ss(xmm2, _mm_load_ss(MF((rsp + 0x4c))));
  rbx = (u32)((u32)rbx + (u32)0x32u);
  M32((rsp + 0x34)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((rsp + 0x48))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1801904e9;
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1801904e9;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1801904e9;
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1801904e9;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18019053b;
L_1801904e9:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  goto L_180190862;
L_1801904f1:;
  rdx = (rsp + 0x60);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x278)));
  rax = (rsp + 0x30);
  r9 = (rsp + 0x34);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (rsp + 0x60);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_18018fc60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180190862;
  rax = (u32)(M32((rsp + 0x34)));
  xmm11 = _mm_load_ss(MF((rsp + 0x30)));
  M32((rsp + 0x34)) = (u32)((u32)rax);
L_18019053b:;
  rcx = (u32)(M32((r14 + 0x150)));
  rax = (u32)((u32)rcx);
  _mm_storeu_ps(MF((rsp + 0x170)), xmm9);
  xmm9 = _mm_load_ss(MF((r14 + 0x254)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  _mm_storeu_ps(MF((rsp + 0x160)), xmm10);
  xmm10 = _mm_load_ss(MF((r14 + 0x250)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019057c;
  xmm0 = xmm12;
  xmm0 = _mm_sub_ss(xmm0, xmm10);
  xmm10 = xmm0;
L_18019057c:;
  { u32 a_ = (u32)rcx; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180190591;
  xmm0 = xmm12;
  xmm0 = _mm_sub_ss(xmm0, xmm9);
  xmm9 = xmm0;
L_180190591:;
  xmm1 = _mm_load_ss(MF((r14 + 0x24c)));
  rcx = (rbp - 0x70);
  M64((rsp + 0x1c8)) = (u64)(rsi);
  xmm3 = xmm8;
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm2 = xmm6;
  M64((rsp + 0x1c0)) = (u64)(r12);
  _mm_store_ss(MF((rsp + 0x20)), xmm12);
  M64((rsp + 0x1b8)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((r14 + 0x150)));
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801908a7;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x80);
  rdx = (rbp - 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670670), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm12;
  rdx = (rsp + 0x40);
  xmm2 = _mm_div_ss(xmm2, _mm_load_ss(MF((rsp + 0x4c))));
  rcx = (rsp + 0x40);
  xmm2 = _mm_shuffle_ps(xmm2, xmm2, 0);
  _mm_storeu_ps(MF((u64)ext::DAT_18089baf8), xmm2);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  rbx = (r15 + 0x4);
  xmm1 = _mm_load_ss(MF((rsp + 0x60)));
  rdx = (rsp + 0x70);
  xmm0 = xmm1;
  M32((r15 + 0x38)) = (u32)((u32)rdi);
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  rcx = r14;
  M32((r15 + 0x28)) = (u32)((u32)rdi);
  xmm10 = _mm_sub_ss(xmm10, xmm12);
  M32((r15 + 0x18)) = (u32)((u32)rdi);
  M32((r15 + 0x8)) = (u32)((u32)rdi);
  xmm0 = _mm_xor_ps(xmm0, xmm2);
  _mm_store_ss(MF((r15 + 0x20)), xmm0);
  _mm_store_ss(MF((r15)), xmm0);
  xmm10 = _mm_mul_ss(xmm10, xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x64)));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm10 = _mm_xor_ps(xmm10, xmm2);
  xmm9 = _mm_sub_ss(xmm9, xmm12);
  _mm_store_ss(MF((r15 + 0x30)), xmm10);
  _mm_store_ss(MF((r15 + 0x10)), xmm10);
  xmm0 = _mm_xor_ps(xmm0, xmm2);
  _mm_store_ss(MF((r15 + 0x14)), xmm0);
  _mm_store_ss(MF((rbx)), xmm0);
  xmm9 = _mm_mul_ss(xmm9, xmm1);
  xmm9 = _mm_xor_ps(xmm9, xmm2);
  _mm_store_ss(MF((r15 + 0x34)), xmm9);
  _mm_store_ss(MF((r15 + 0x24)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x70);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)0x4u);
  rdx = (rbp - 0x10);
  r8 = r15;
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670678), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r14 + 0x278)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18019071e;
  if (zf) goto L_18019075a;
L_18019071e:;
  xmm0 = xmm11;
  xmm1 = xmm11;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r15 + 0x8))));
  _mm_store_ss(MF((r15 + 0x8)), xmm0);
  xmm0 = xmm11;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((r15 + 0x18))));
  _mm_store_ss(MF((r15 + 0x18)), xmm1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((r15 + 0x28))));
  _mm_store_ss(MF((r15 + 0x28)), xmm0);
  xmm11 = _mm_add_ss(xmm11, _mm_load_ss(MF((r15 + 0x38))));
  _mm_store_ss(MF((r15 + 0x38)), xmm11);
L_18019075a:;
  xmm5 = _mm_load_ss(MF((u64)ext::DAT_180b6acb4));
  r11 = (u32)((u32)rdi);
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180b6ac84));
  r10 = (u32)((u32)rdi);
  rsi = (u32)(M8((u64)ext::DAT_180b6ac5c));
  r9 = (u32)((u32)rdi);
  r8 = rdi;
  rax = (u32)((u32)0x2a8u);
L_180190782:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180190835;
  xmm2 = _mm_load_ss(MF((rbx - 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm1 = _mm_load_ss(MF((rbx)));
  if (!(cf | zf)) goto L_180190835;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180190835;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180190835;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180190835;
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x200u);
  rdx = (u32)(!zf ? (u32)rax : (u32)rdx);
  rax = (u32)((u32)0x800u);
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rax - (u32)rcx);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801907da;
  rdi = (u32)((u32)rdi + 1);
L_1801907da:;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801907ed;
  r11 = (u32)((u32)r11 + 1);
L_1801907ed:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801907f5;
  r10 = (u32)((u32)r10 + 1);
L_1801907f5:;
  xmm0 = xmm5;
  xmm0 = _mm_add_ss(xmm0, xmm4);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180190804;
  r9 = (u32)((u32)r9 + 1);
L_180190804:;
  r8 = r8 + 1;
  rbx = rbx + (u64)0x10ull;
  rax = (u32)((u32)0x2a8u);
  { u64 a_ = r8, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180190782;
  { u32 a_ = (u32)rdi, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180190835;
  { u32 a_ = (u32)r11, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180190835;
  { u32 a_ = (u32)r10, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180190835;
  { u32 a_ = (u32)r9, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180190aba;
L_180190835:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
L_180190838:;
  r12 = M64((rsp + 0x1c0));
  r13 = M64((rsp + 0x1b8));
  rsi = M64((rsp + 0x1c8));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x170)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x160)));
L_180190862:;
  rbx = M64((rsp + 0x1d0));
  rcx = M64((rbp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x1d8);
  xmm6 = _mm_loadu_ps(MF((r11 - 0x38)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x48)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x58)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x88)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x98)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1801908a7:;
  rbx = (u32)((u32)0x4u);
  rsi = (rbp - 0x10);
L_1801908b0:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi + (u64)0x10ull;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_1801908b0;
  xmm1 = _mm_load_ss(MF((rbp - 0x70)));
  r9 = (u32)((rbx + 0x4));
  xmm0 = xmm1;
  M32((rbp - 0x8)) = (u32)((u32)rdi);
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  r8 = (rbp - 0x10);
  M32((rbp + 0x8)) = (u32)((u32)rdi);
  rdx = (rbp - 0x60);
  xmm10 = _mm_sub_ss(xmm10, xmm12);
  M32((rbp + 0x18)) = (u32)((u32)rdi);
  rcx = r15;
  M32((rbp + 0x28)) = (u32)((u32)rdi);
  _mm_store_ss(MF((rbp + 0x10)), xmm0);
  r13 = (u32)((u32)rdi);
  _mm_store_ss(MF((rbp - 0x10)), xmm0);
  M32((rsp + 0x50)) = (u32)((u32)rdi);
  xmm10 = _mm_mul_ss(xmm10, xmm1);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  xmm1 = _mm_load_ss(MF((rbp - 0x6c)));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm9 = _mm_sub_ss(xmm9, xmm12);
  _mm_store_ss(MF((rbp + 0x20)), xmm10);
  _mm_store_ss(MF((rbp)), xmm10);
  _mm_store_ss(MF((rbp + 0x4)), xmm0);
  xmm9 = _mm_mul_ss(xmm9, xmm1);
  _mm_store_ss(MF((rbp - 0xc)), xmm0);
  _mm_store_ss(MF((rbp + 0x24)), xmm9);
  _mm_store_ss(MF((rbp + 0x14)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670678), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_18067760c));
  r12 = (u64)ext::DAT_18089baf8;
  rsi = (u32)((u32)rdi);
  rbx = (r15 + 0x8);
L_180190960:;
  xmm2 = xmm12;
  rcx = (s64)(s32)(u32)rsi;
  xmm2 = _mm_div_ss(xmm2, _mm_load_ss(MF((rbx + 0x4))));
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + r15;
  rdx = rcx;
  _mm_store_ss(MF((r12)), xmm2);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r14 + 0x278)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180190993;
  if (zf) goto L_18019099f;
L_180190993:;
  xmm0 = xmm11;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx))));
  _mm_store_ss(MF((rbx)), xmm0);
L_18019099f:;
  xmm0 = _mm_load_ss(MF((rbx)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180190835;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801909b9;
  M32((rbx)) = (u32)((u32)0x477ff000u);
L_1801909b9:;
  xmm1 = _mm_load_ss(MF((rbx - 0x8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm2 = _mm_load_ss(MF((rbx - 0x4)));
  if (!(cf | zf)) goto L_180190835;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180190835;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180190835;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180190835;
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0x2a8u);
  rdx = (u32)((u32)0x200u);
  rdx = (u32)(!zf ? (u32)rax : (u32)rdx);
  rax = (u32)((u32)0x800u);
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rax - (u32)rcx);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180190a14;
  rdi = (u32)((u32)rdi + 1);
L_180190a14:;
  rax = (u32)(M32((rsp + 0x50)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, xmm3);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180190a2e;
  rax = (u32)((u32)rax + 1);
  M32((rsp + 0x50)) = (u32)((u32)rax);
L_180190a2e:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b6ac84));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rcx = (u32)(M32((rsp + 0x30)));
  if ((cf | zf)) goto L_180190a45;
  rcx = (u32)((u32)rcx + 1);
  M32((rsp + 0x30)) = (u32)((u32)rcx);
L_180190a45:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6acb4));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180190a59;
  r13 = (u32)((u32)r13 + 1);
L_180190a59:;
  rsi = (u32)((u32)rsi + 1);
  r12 = r12 + (u64)0x4ull;
  rbx = rbx + (u64)0x10ull;
  { u32 a_ = (u32)rsi, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180190960;
  { u32 a_ = (u32)rdi, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180190835;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180190835;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180190835;
  { u32 a_ = (u32)r13, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180190835;
  rdx = M64((rsp + 0x70));
  { u32 a_ = M32((rdx)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180190aba;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x80));
  r8 = (rbp - 0x10);
  rdx = rax;
  r9 = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670678), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180190aba:;
  rax = (u32)(M32((rsp + 0x34)));
  goto L_180190838;
}
LIFT_STUB(FUN_1801902c0)

// FUNCTION: MAIN 0x180190ad0
extern "C" __declspec(safebuffers) void FUN_180190ad0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xd0ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180190cea;
  rax = (u32)(M8((rbx + 0x113)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (sf) goto L_180190cea;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rbx + 0x113)) = (u8)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((!zf & (sf == of))) goto L_180190cea;
  rdx = (rsp + 0x50);
  M8((rbx + 0x113)) = (u8)((u8)0x0u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x150)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180190c8c;
  { u32 a_ = (u32)rcx; u8 c_ = 16; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180190cea;
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm6);
L_180190b50:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x10u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180190b50;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((rbx + 0x168)));
  xmm2 = _mm_load_ss(MF((rbx + 0x164)));
  xmm1 = _mm_load_ss(MF((rbx + 0x160)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x80);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x17d)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  _mm_store_ss(MF((rbx + 0x160)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  _mm_store_ss(MF((rbx + 0x168)), xmm0);
  _mm_store_ss(MF((rbx + 0x164)), xmm1);
  if (!zf) goto L_180190c84;
  xmm3 = _mm_load_ss(MF((rbx + 0x178)));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((rbx + 0x174)));
  xmm1 = _mm_load_ss(MF((rbx + 0x170)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x80);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  _mm_store_ss(MF((rbx + 0x170)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  _mm_store_ss(MF((rbx + 0x178)), xmm0);
  _mm_store_ss(MF((rbx + 0x174)), xmm1);
L_180190c84:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xc0)));
L_180190c8c:;
  rax = M64((rbx + 0x138));
  rcx = (u32)(M32((rax + 0x4)));
  { u32 a_ = (u32)rcx; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180190cb8;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180190cd3;
  rax = (u32)(M32((rbx + 0x150)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180190cd3;
L_180190cb8:;
  rdx = (rsp + 0x70);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180190cd3:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018cc20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180190cea:;
  rsp = rsp + (u64)0xd0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180190ad0)

// FUNCTION: MAIN 0x180190da0
extern "C" __declspec(safebuffers) void FUN_180190da0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rdx = (rsp + 0x20);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0x17c)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180191035;
  rax = (u32)(M32((rbx + 0x150)));
  { u32 a_ = (u32)rax; u8 c_ = 22; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180191035;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180190e99;
  xmm2 = _mm_load_ss(MF((rsp + 0x20)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm3 = _mm_load_ss(MF((rbx + 0x180)));
  xmm1 = _mm_load_ss(MF((rbx + 0x184)));
  xmm2 = _mm_add_ss(xmm2, _mm_mul_ss(xmm3, F6LS()));   // F6: scale += speed * s
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  _mm_store_ss(MF((rsp + 0x20)), xmm2);
  if (pf) goto L_180190e1e;
  if (zf) goto L_180190e38;
L_180190e1e:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180190e28;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  goto L_180190e30;
L_180190e28:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180190e38;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
L_180190e30:;
  if ((cf | zf)) goto L_180190e38;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
L_180190e38:;
  xmm2 = _mm_load_ss(MF((rsp + 0x24)));
  xmm3 = _mm_load_ss(MF((rbx + 0x188)));
  xmm1 = _mm_load_ss(MF((rbx + 0x18c)));
  xmm2 = _mm_add_ss(xmm2, _mm_mul_ss(xmm3, F6LS()));   // F6: scale += speed * s
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  _mm_store_ss(MF((rsp + 0x24)), xmm2);
  if (pf) goto L_180190e63;
  if (zf) goto L_180191063;
L_180190e63:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180190e7c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180191063;
  _mm_store_ss(MF((rsp + 0x24)), xmm1);
  goto L_180191063;
L_180190e7c:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180191063;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180191063;
  _mm_store_ss(MF((rsp + 0x24)), xmm1);
  goto L_180191063;
L_180190e99:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180191063;
  xmm0 = _mm_load_ss(MF((rbx + 0x188)));
  rbp = (u32)((u32)0x400u);
  rax = (u32)(M16((rbx + 0x19c)));
  xmm6 = xmm0;
  xmm0 = _mm_mul_ss(xmm0, F6LPowA((const u8 *)(rbx + 0x190)));   // F6: speed *= k^s
  rdi = (u32)((u32)0x800u);
  rsi = (u32)((u32)0xfffffc00u);
  xmm7 = _mm_load_ss(MF((rbx + 0x184)));
  _mm_store_ss(MF((rsp + 0x24)), xmm7);
  _mm_store_ss(MF((rbx + 0x188)), xmm0);
  xmm6 = _mm_add_ss(_mm_mul_ss(xmm6, F6LS()), _mm_load_ss(MF((rbx + 0x180))));   // F6: scale += speed * s
  _mm_store_ss(MF((rbx + 0x180)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180190f6e;
  M16((rbx + 0x1a0)) = (u16)(M16((rbx + 0x1a0)) + (u16)F6LHalf((u32)rax));   // F6: wobble phase, half steps
  rax = (u32)(M16((rbx + 0x1a0)));
  { u16 a_ = (u16)rax, b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180190f19;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)rdi);
  M16((rbx + 0x1a0)) = (u16)((u16)rax);
L_180190f19:;
  rax = (u32)(M16((rbx + 0x1a0)));
  { u16 a_ = (u16)rax, b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_180190f2f;
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)rdi);
  M16((rbx + 0x1a0)) = (u16)((u16)rax);
L_180190f2f:;
  rax = (u32)((s32)(s16)M16((rbx + 0x1a0)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775e8)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rbx + 0x198)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm6 = _mm_add_ss(xmm6, xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
L_180190f6e:;
  rax = M64((rbx + 0x138));
  rcx = (u32)(M32((rax)));
  { u32 a_ = (u32)rcx; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180190f8a;
  _mm_store_ss(MF((rsp + 0x24)), xmm6);
  goto L_180191063;
L_180190f8a:;
  xmm1 = _mm_load_ss(MF((rbx + 0x18c)));
  rax = (u32)(M16((rbx + 0x19e)));
  xmm0 = xmm1;
  xmm1 = _mm_mul_ss(xmm1, F6LPowA((const u8 *)(rbx + 0x194)));   // F6: speed *= k^s
  xmm0 = _mm_add_ss(_mm_mul_ss(xmm0, F6LS()), xmm7);   // F6: scale += speed * s
  _mm_store_ss(MF((rbx + 0x18c)), xmm1);
  _mm_store_ss(MF((rbx + 0x184)), xmm0);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180191063;
  M16((rbx + 0x1a2)) = (u16)(M16((rbx + 0x1a2)) + (u16)F6LHalf((u32)rax));   // F6: wobble phase, half steps
  rax = (u32)(M16((rbx + 0x1a2)));
  { u16 a_ = (u16)rax, b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180190fde;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)rdi);
  M16((rbx + 0x1a2)) = (u16)((u16)rax);
L_180190fde:;
  rax = (u32)(M16((rbx + 0x1a2)));
  { u16 a_ = (u16)rax, b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_180190ff4;
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)rdi);
  M16((rbx + 0x1a2)) = (u16)((u16)rax);
L_180190ff4:;
  rax = (u32)((s32)(s16)M16((rbx + 0x1a2)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775e8)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rbx + 0x19a)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm7 = _mm_add_ss(xmm7, xmm0);
  _mm_store_ss(MF((rsp + 0x24)), xmm7);
  goto L_180191063;
L_180191035:;
  rdx = (u32)((s32)(s16)M16((rbx + 0x264)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801925d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x184))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x180))));
  _mm_store_ss(MF((rsp + 0x24)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
L_180191063:;
  rdx = (rsp + 0x20);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180190da0)

// FUNCTION: MAIN 0x180191090
extern "C" __declspec(safebuffers) void FUN_180191090_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rbx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbx = rcx;
  xmm3 = _mm_load_ss(MF((rcx + 0x168)));
  xmm2 = _mm_load_ss(MF((rcx + 0x164)));
  xmm1 = _mm_load_ss(MF((rcx + 0x160)));
  rcx = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = F6LPowA((const u8 *)(rbx + 0x16c));   // F6: velocity *= k^s
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  _mm_store_ss(MF((rbx + 0x160)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  _mm_store_ss(MF((rbx + 0x168)), xmm0);
  _mm_store_ss(MF((rbx + 0x164)), xmm1);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180191090)

// FUNCTION: MAIN 0x180191620
extern "C" __declspec(safebuffers) void FUN_180191620_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[864];
  u64 rsp = (u64)frame + 616;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x118);
  rsp = rsp - (u64)0x1f0ull;
  M64((rsp + 0x70)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  _mm_storeu_ps(MF((rax - 0x78)), xmm10);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x90)) = (u64)(rax);
  rsi = rcx;
  rax = (u32)(M32((rcx + 0x150)));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180191c7d;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x1d0))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180191c7d;
  rbx = (u32)((u32)0x4u);
  rdi = (rbp + 0x10);
L_1801916a4:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x10ull;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_1801916a4;
  rbx = (u32)((u32)0x4u);
  rdi = (rbp + 0x50);
L_1801916c0:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x10ull;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_1801916c0;
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801915d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180191753;
  rax = M64((rsi + 0x158));
  { u8 a_ = M8((rax + 0x18)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180191753;
  rdi = (rdi & ~0xffull) | (u8)((u8)0x1u);
  rdx = (rbp - 0x80);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x158));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180191753:;
  rdx = (rbp + 0x10);
  rcx = rsi;
  { u8 a_ = M8((rsi + 0x153)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18019176a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801900a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18019177d;
L_18019176a:;
  r9 = (rbp + 0x50);
  r8 = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801902c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)(M32((rsp + 0x30)));
L_18019177d:;
  M32((rsp + 0x38)) = (u32)((u32)rax);
  rbx = (u32)((u32)rax);
  { u8 a_ = (u8)rdi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180191796;
  rdx = (rsp + 0x40);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180191796:;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180191c7d;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)(M8((rsi + 0x275)));
  rcx = (u32)(M8((rsi + 0x274)));
  rax = (u32)((rcx + rdx));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1801917e0;
  rcx = (u32)((u32)rcx + (u32)rcx);
  { u32 a_ = (u32)rbx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180191c7d;
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801917e0;
  rbx = (u32)((u32)rbx - (u32)rcx);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  rax = (u32)((rdx + rdx));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = _mm_div_ss(xmm6, xmm0);
L_1801917e0:;
  rax = (u32)(M8((rsi + 0x276)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019180f;
  rdx = (u32)((u8)rax);
  rax = (u32)(M8((rsi + 0x277)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm6 = _mm_mul_ss(xmm6, xmm1);
L_18019180f:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801915d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180191830;
  rcx = M64((rsi + 0x158));
  rax = (u32)(M32((rcx + 0x18)));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180191830;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rcx + 0x8))));
L_180191830:;
  rbx = M64((rsi + 0x148));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180191c7d;
  rcx = (u32)(M32((rsi + 0x150)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18019185d;
  { u8 a_ = M8((rsi + 0x111)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0x7u);
  if (!zf) goto L_180191862;
L_18019185d:;
  rax = (u32)((u32)0x8u);
L_180191862:;
  { u32 a_ = (u32)rcx; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx & (u8)0x1u);
  rcx = (u32)((u8)rcx);
  { u16 a_ = (u16)rcx; u8 c_ = 5; u16 r_ = (u16)(a_ << c_); rcx = (rcx & ~0xffffull) | (u16)(r_); }
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)0xfu);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx | (u16)rax);
  rax = (u32)(M16((rsp + 0x30)));
  rdx = (u32)((u32)0xffd0u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rdx);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx | (u16)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx | (u16)0x10u);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  r13 = (u32)((u32)0x5u);
  M16((rsp + 0x32)) = (u16)((u16)r13);
  rax = (rsp + 0x34);
  M64((rsp + 0x40)) = (u64)(rax);
  M32((rsp + 0x34)) = (u32)((u32)0x0u);
  rdx = (rsp + 0x50);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180192000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsp + 0x34)));
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  M64((rsp + 0x20)) = (u64)(rbx);
  r9 = (u32)(M32((rax)));
  r8 = (u32)(M32((u64)ext::DAT_180af7578));
  rdx = (u32)(M32((rsp + 0x30)));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x148));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671100), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671110), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671108), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rax);
  r9 = (u32)(M8((rsi + 0x26f)));
  rax = (u32)((u32)rdi);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)r9; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm10 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm10 = _mm_cvtepi32_ps(PI(xmm10));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm10 = _mm_div_ss(xmm10, xmm0);
  rcx = (u32)(M8((rsi + 0x270)));
  rax = (u32)((u32)r8);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm9 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm9 = _mm_cvtepi32_ps(PI(xmm9));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm9 = _mm_div_ss(xmm9, xmm0);
  rax = (u32)((s32)(s8)M8((rsi + 0x26e)));
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)r9; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm8 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm8 = _mm_cvtepi32_ps(PI(xmm8));
  xmm8 = _mm_mul_ss(xmm8, xmm10);
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  xmm7 = _mm_mul_ss(xmm7, xmm9);
  rcx = (u32)(M32((rsi + 0x150)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180191994;
  xmm8 = _mm_add_ss(xmm8, xmm10);
  xmm10 = _mm_xor_ps(xmm10, xmm0);
L_180191994:;
  { u32 a_ = (u32)rcx; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801919a5;
  xmm7 = _mm_add_ss(xmm7, xmm9);
  xmm9 = _mm_xor_ps(xmm9, xmm0);
L_1801919a5:;
  xmm2 = _mm_loadu_ps(MF((rsi + 0x1c4)));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm2);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e84));
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm4 = _mm_load_ss(MF((rsp + 0x44)));
  xmm4 = _mm_mul_ss(xmm4, xmm0);
  xmm3 = _mm_load_ss(MF((rsp + 0x48)));
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  xmm1 = _mm_load_ss(MF((rsp + 0x4c)));
  xmm1 = _mm_mul_ss(xmm1, xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801919e6;
  xmm2 = xmm0;
L_1801919e6:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801919ee;
  xmm4 = xmm0;
L_1801919ee:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801919f6;
  xmm3 = xmm0;
L_1801919f6:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801919fe;
  xmm1 = xmm0;
L_1801919fe:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675c40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180191a0e;
  xmm2 = xmm0;
L_180191a0e:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180191a16;
  xmm4 = xmm0;
L_180191a16:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180191a1e;
  xmm3 = xmm0;
L_180191a1e:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180191a26;
  xmm1 = xmm0;
L_180191a26:;
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  rax = (u64)_mm_cvttss_si64(xmm1);
  r14 = (u32)((u8)rax);
  { u32 a_ = (u32)r14; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  rax = (u64)_mm_cvttss_si64(xmm3);
  rcx = (u32)((u8)rax);
  r14 = (u32)((u32)r14 | (u32)rcx);
  { u32 a_ = (u32)r14; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  rax = (u64)_mm_cvttss_si64(xmm4);
  rcx = (u32)((u8)rax);
  r14 = (u32)((u32)r14 | (u32)rcx);
  { u32 a_ = (u32)r14; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); r14 = (u32)(r_); }
  rax = (u64)_mm_cvttss_si64(xmm2);
  rcx = (u32)((u8)rax);
  r14 = (u32)((u32)r14 | (u32)rcx);
  rbx = (u32)((u32)0x4u);
  rdi = (rbp - 0x70);
L_180191a70:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x20ull;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_180191a70;
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180191aa5;
  xmm0 = _mm_loadu_ps(MF((rbp + 0x50)));
  _mm_storeu_ps(MF((rbp - 0x70)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rbp + 0x60)));
  _mm_storeu_ps(MF((rbp - 0x50)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rbp + 0x70)));
  xmm1 = _mm_loadu_ps(MF((rbp + 0x80)));
  goto L_180191abd;
L_180191aa5:;
  xmm0 = _mm_loadu_ps(MF((rbp + 0x10)));
  _mm_storeu_ps(MF((rbp - 0x70)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rbp + 0x20)));
  _mm_storeu_ps(MF((rbp - 0x50)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rbp + 0x30)));
  xmm1 = _mm_loadu_ps(MF((rbp + 0x40)));
L_180191abd:;
  _mm_storeu_ps(MF((rbp - 0x10)), xmm1);
  _mm_storeu_ps(MF((rbp - 0x30)), xmm0);
  _mm_store_ss(MF((rbp - 0x20)), xmm8);
  _mm_store_ss(MF((rbp - 0x60)), xmm8);
  xmm8 = _mm_add_ss(xmm8, xmm10);
  _mm_store_ss(MF((rbp)), xmm8);
  _mm_store_ss(MF((rbp - 0x40)), xmm8);
  _mm_store_ss(MF((rbp - 0x3c)), xmm7);
  _mm_store_ss(MF((rbp - 0x5c)), xmm7);
  xmm7 = _mm_add_ss(xmm7, xmm9);
  _mm_store_ss(MF((rbp + 0x4)), xmm7);
  _mm_store_ss(MF((rbp - 0x1c)), xmm7);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r14);
  rdx = (rbp - 0x70);
  rcx = (u32)((r9 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((r15 + 0x3));
  rdx = (u32)((u32)r13);
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  rax = (u32)(M8((rsi + 0x271)));
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180191b78;
  rax = (u64)ext::DAT_1803d3770;
  M64((rbx + 0x28)) = (u64)(rax);
  { u16 a_ = M16((rsi + 0x26a)), b_ = (u16)0x15u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180191b6b;
  rax = (u32)(M16((rsi + 0x268)));
  rcx = (u32)((u32)0x143u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180191b5f;
  rcx = (u32)((u32)0x1c9u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180191b6b;
L_180191b5f:;
  rdi = (u64)ext::DAT_1809c8bb8;
  goto L_180191c19;
L_180191b6b:;
  M64((rbx + 0x30)) = (u64)((u64)0x0ull);
  goto L_180191c1d;
L_180191b78:;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180191c1d;
  rax = (u64)ext::DAT_1803d3b50;
  M64((rbx + 0x28)) = (u64)(rax);
  M64((rbx + 0x30)) = (u64)((u64)0x0ull);
  rdi = (u64)ext::DAT_1809c8bb8;
  { u16 a_ = M16((rsi + 0x26a)), b_ = (u16)0x26u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180191bb8;
  rax = rdi;
  { u16 a_ = M16((rsi + 0x268)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rax = !zf ? M64((rbx + 0x30)) : rax;
  M64((rbx + 0x30)) = (u64)(rax);
L_180191bb8:;
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  { u32 a_ = (u32)rax, b_ = (u32)0x111u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180191bf4;
  { u32 a_ = (u32)rax, b_ = (u32)0x306u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180191c1d;
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048bc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x94u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180191c1d;
  { u16 a_ = M16((rsi + 0x268)), b_ = (u16)0x6u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180191c1d;
  { u16 a_ = M16((rsi + 0x26a)), b_ = (u16)0x1cu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  goto L_180191c17;
L_180191bf4:;
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048bc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x4fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180191c1d;
  { u16 a_ = M16((rsi + 0x268)), b_ = (u16)0x6u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180191c1d;
  { u16 a_ = M16((rsi + 0x26a)), b_ = (u16)0x19u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
L_180191c17:;
  if (!zf) goto L_180191c1d;
L_180191c19:;
  M64((rbx + 0x30)) = (u64)(rdi);
L_180191c1d:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180191c4f;
  rax = (u32)((u32)0x100u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180191c44;
  rax = M64((rsi + 0x138));
  { u8 a_ = M8((rax + 0x12e)), b_ = (u8)0x78u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180191c44;
  M8((rbx + 0x23)) = (u8)((u8)0x1u);
L_180191c44:;
  rdx = rbx;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180192b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180191c4f:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rsp + 0x38);
  rdx = (rsp + 0x34);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801923b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((rsp + 0x38)));
  r8 = (u32)(M32((rsp + 0x34)));
  rdx = rbx;
  rcx = (u64)ext::DAT_1809cf240;
  if (F6LStep() != 1.0f) F6EspInsert(rsi, rcx, rdx, (int)(u32)r8, (int)(u32)r9);   // F6: exact depth, no flicker
  else { u64 v_ = LIFT_CALL(ext::FUN_1803e54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180191c7d:;
  rcx = M64((rbp + 0x90));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x1f0);
  rbx = M64((r11 + 0x38));
  rsi = M64((r11 + 0x40));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180191620)

// FUNCTION: MAIN 0x180191cd0
extern "C" __declspec(safebuffers) void FUN_180191cd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x20);
  rsp = rsp - (u64)0x120ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180191f25;
  M8((rbx + 0x113)) = (u8)((u8)0x0u);
  rcx = (u32)(M32((rbx + 0x150)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180191e5c;
  { u32 a_ = (u32)rcx; u8 c_ = 16; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180191f25;
  _mm_storeu_ps(MF((rsp + 0x110)), xmm6);
L_180191d30:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x10u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180191d30;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((rbx + 0x168)));
  xmm2 = _mm_load_ss(MF((rbx + 0x164)));
  xmm1 = _mm_load_ss(MF((rbx + 0x160)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x17d)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  _mm_store_ss(MF((rbx + 0x160)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  _mm_store_ss(MF((rbx + 0x168)), xmm0);
  _mm_store_ss(MF((rbx + 0x164)), xmm1);
  if (!zf) goto L_180191e54;
  xmm3 = _mm_load_ss(MF((rbx + 0x178)));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((rbx + 0x174)));
  xmm1 = _mm_load_ss(MF((rbx + 0x170)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  _mm_store_ss(MF((rbx + 0x170)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  _mm_store_ss(MF((rbx + 0x178)), xmm0);
  _mm_store_ss(MF((rbx + 0x174)), xmm1);
L_180191e54:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x110)));
L_180191e5c:;
  rdx = (rsp + 0x60);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x138));
  rcx = (u32)(M32((rax + 0x4)));
  { u32 a_ = (u32)rcx; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180191e95;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180191eaf;
  rax = (u32)(M32((rbx + 0x150)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180191eaf;
L_180191e95:;
  rdx = (rbp - 0x80);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180191eaf:;
  rdx = (rsp + 0x60);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x138));
  rcx = M64((rbx + 0x140));
  rdx = (u32)((s32)(s8)M8((rax + 0xbe)));
  rax = (u32)(M8((rcx + 0xd76)));
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180191f25;
  { u32 a_ = (u32)rdx, b_ = (u32)0xfffffffeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180191ef6;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
L_180191ef6:;
  rdx = (rcx + 0x50);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670688), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rbp - 0x30);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180191f25:;
  rbx = M64((rsp + 0x130));
  rsp = rsp + (u64)0x120ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180191cd0)

// FUNCTION: MAIN 0x180191f40
extern "C" __declspec(safebuffers) void FUN_180191f40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  xmm0 = _mm_load_ss(MF((rcx + 0x1d4)));
  r9 = (u32)((u32)rdx);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = rcx;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180191f66;
  if (!zf) goto L_180191f66;
  xmm0 = _mm_load_ss(MF((rcx + 0x1d8)));
  LIFT_RET
L_180191f66:;
  rax = (u32)((s32)(s16)M16((r8 + 0x266)));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a24));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
L_180191f80:;
  rdx = (u32)((rcx + 0x1));
  xmm1 = xmm0;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((r8 + rdx * 8 + 0x1d4))));
  xmm1 = _mm_add_ss(xmm1, xmm2);
  rax = (u32)((u32)_mm_cvttss_si32(xmm1));
  { u32 a_ = (u32)r9, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180191fa8;
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180191f80;
  xmm0 = xmm3;
  LIFT_RET
L_180191fa8:;
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)r9));
  rax = (u32)((rcx + 0x1));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  rdx = (u32)((u32)rcx);
  xmm1 = _mm_load_ss(MF((r8 + rdx * 8 + 0x1d4)));
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm0 = _mm_load_ss(MF((r8 + rax * 8 + 0x1d4)));
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm3 = _mm_sub_ss(xmm3, xmm2);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((r8 + rax * 8 + 0x1d8))));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((r8 + rdx * 8 + 0x1d8))));
  xmm3 = _mm_add_ss(xmm3, xmm2);
  xmm0 = xmm3;
  LIFT_RET
}
LIFT_STUB(FUN_180191f40)

// FUNCTION: MAIN 0x180192000
extern "C" __declspec(safebuffers) void FUN_180192000_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  { u32 a_ = M32((rcx + 0x130)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  rbx = rdx;
  r10 = rcx;
  if (cf) goto L_180192058;
  rax = (u32)(M8((rcx + 0x271)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180192035;
  rax = (u32)(M32((rdx)));
  rax = (u32)((u32)rax & (u32)0xfffff807u);
  rax = (u32)((u32)rax | (u32)0x7u);
  M32((rdx)) = (u32)((u32)rax);
  rax = rdx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180192035:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019204e;
  rax = (u32)(M32((rdx)));
  rax = (u32)((u32)rax & (u32)0xfffff806u);
  rax = (u32)((u32)rax | (u32)0x6u);
  M32((rdx)) = (u32)((u32)rax);
  rax = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18019204e:;
  M32((rcx + 0x130)) = (u32)((u32)0x1u);
L_180192058:;
  r9 = (u32)(M8((rcx + 0x271)));
  { u32 a_ = (u32)r9, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019214c;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + r9 * 4 + 0x192174 + ((u64)ext::DAT_180192174 - (u64)&__ImageBase - 0x192174))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x19207e: goto L_18019207e; case 0x19208f: goto L_18019208f; case 0x1920a4: goto L_1801920a4; case 0x1920b9: goto L_1801920b9; case 0x1920ce: goto L_1801920ce; case 0x1920e3: goto L_1801920e3; case 0x1920f8: goto L_1801920f8; case 0x19210d: goto L_18019210d; case 0x192122: goto L_180192122; case 0x192137: goto L_180192137; case 0x192163: goto L_180192163; default: LIFT_TRAP(); return; }
L_18019207e:;
  rax = (u32)(M32((u64)ext::DAT_180af758c));
  M32((rbx)) = (u32)((u32)rax);
  rax = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18019208f:;
  M32((rbx)) = (u32)(M32((rbx)) & (u32)0xfffff88cu);
  rax = rbx;
  M32((rbx)) = (u32)(M32((rbx)) | (u32)0x8cu);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801920a4:;
  M32((rbx)) = (u32)(M32((rbx)) & (u32)0xfffffa45u);
  rax = rbx;
  M32((rbx)) = (u32)(M32((rbx)) | (u32)0x245u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801920b9:;
  M32((rbx)) = (u32)(M32((rbx)) & (u32)0xfffff8c5u);
  rax = rbx;
  M32((rbx)) = (u32)(M32((rbx)) | (u32)0xc5u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801920ce:;
  M32((rbx)) = (u32)(M32((rbx)) & (u32)0xfffff889u);
  rax = rbx;
  M32((rbx)) = (u32)(M32((rbx)) | (u32)0x89u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801920e3:;
  M32((rbx)) = (u32)(M32((rbx)) & (u32)0xfffffa09u);
  rax = rbx;
  M32((rbx)) = (u32)(M32((rbx)) | (u32)0x209u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801920f8:;
  M32((rbx)) = (u32)(M32((rbx)) & (u32)0xfffffa81u);
  rax = rbx;
  M32((rbx)) = (u32)(M32((rbx)) | (u32)0x281u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18019210d:;
  M32((rbx)) = (u32)(M32((rbx)) & (u32)0xfffff88bu);
  rax = rbx;
  M32((rbx)) = (u32)(M32((rbx)) | (u32)0x8bu);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180192122:;
  M32((rbx)) = (u32)(M32((rbx)) & (u32)0xfffff8a4u);
  rax = rbx;
  M32((rbx)) = (u32)(M32((rbx)) | (u32)0xa4u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180192137:;
  M32((rbx)) = (u32)(M32((rbx)) & (u32)0xfffffa0bu);
  rax = rbx;
  M32((rbx)) = (u32)(M32((rbx)) | (u32)0x20bu);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18019214c:;
  r8 = (u32)(M8((r10 + 0x112)));
  rdx = (u64)ext::DAT_1806775c0;
  rcx = r10;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180192163:;
  rax = (u32)(M32((u64)ext::DAT_180af7588));
  M32((rbx)) = (u32)((u32)rax);
  rax = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180192000)

// FUNCTION: MAIN 0x1801921a0
extern "C" __declspec(safebuffers) void FUN_1801921a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x38ull;
  xmm0 = _mm_load_ss(MF((rcx + 0x1f4)));
  r9 = (u32)((u32)r8);
  _mm_storeu_ps(MF((rsp + 0x10)), xmm7);
  r11 = rdx;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r10 = rcx;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801921f7;
  if (!zf) goto L_1801921f7;
  rax = (u32)(M32((rcx + 0x1f8)));
  M32((rdx)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0x1fc)));
  M32((rdx + 0x4)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0x200)));
  M32((rdx + 0x8)) = (u32)((u32)rax);
  rax = rdx;
  M32((rdx + 0xc)) = (u32)((u32)0x3f800000u);
  xmm7 = _mm_loadu_ps(MF((rsp + 0x10)));
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
L_1801921f7:;
  xmm1 = _mm_load_ss(MF((rcx + 0x244)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a24));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
L_180192212:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180192385;
  rax = (u32)(M8((r10 + 0x29e)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019223a;
  rcx = (u32)((s32)(s16)M16((r10 + 0x266)));
  rax = (u32)((u8)rax);
  rax = (u32)((u32)rax + (u32)r9);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  goto L_18019223d;
L_18019223a:;
  rdx = (u32)((u32)r9);
L_18019223d:;
  rax = (u32)((s32)(s16)M16((r10 + 0x266)));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  rdx = (u32)((r8 + 0x1));
  rcx = (u32)((u32)rdx);
  rcx = rcx + rcx;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r10 + rcx * 8 + 0x1f4))));
  xmm0 = _mm_add_ss(xmm0, xmm3);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1801922b3;
  r8 = (u32)((u32)rdx);
  { u32 a_ = (u32)rdx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180192212;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rax = r11;
  M32((r11)) = (u32)((u32)0x3f800000u);
  M32((r11 + 0x4)) = (u32)((u32)0x3f800000u);
  M32((r11 + 0x8)) = (u32)((u32)0x3f800000u);
  M32((r11 + 0xc)) = (u32)((u32)0x3f800000u);
  xmm7 = _mm_loadu_ps(MF((rsp + 0x10)));
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
L_1801922b3:;
  rax = (u32)((r8 + 0x1));
  r9 = (u32)((u32)r8);
  rcx = (u32)((u32)rax);
  rcx = rcx + rcx;
  rdx = (u32)((u32)r8);
  r8 = (u32)((u32)rax);
  rdx = rdx + rdx;
  rax = (u32)((s32)(s16)M16((r10 + 0x266)));
  xmm2 = _mm_load_ss(MF((r10 + rcx * 8 + 0x1fc)));
  xmm1 = _mm_load_ss(MF((r10 + rdx * 8 + 0x1f4)));
  xmm4 = _mm_load_ss(MF((r10 + rdx * 8 + 0x1f8)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (r9 + 0x20);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rax = rax + rax;
  xmm5 = _mm_load_ss(MF((r10 + rax * 8)));
  rax = (r8 + 0x20);
  xmm6 = _mm_div_ss(xmm6, xmm0);
  rax = rax + rax;
  xmm0 = _mm_load_ss(MF((r10 + rcx * 8 + 0x1f4)));
  xmm3 = _mm_load_ss(MF((r10 + rax * 8)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm6 = _mm_sub_ss(xmm6, xmm1);
  xmm1 = _mm_load_ss(MF((r10 + rcx * 8 + 0x1f8)));
  xmm6 = _mm_div_ss(xmm6, xmm0);
  xmm7 = _mm_sub_ss(xmm7, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  xmm3 = _mm_mul_ss(xmm3, xmm6);
  xmm0 = xmm7;
  xmm4 = _mm_mul_ss(xmm4, xmm7);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r10 + rdx * 8 + 0x1fc))));
  xmm5 = _mm_mul_ss(xmm5, xmm7);
  xmm4 = _mm_add_ss(xmm4, xmm1);
  xmm7 = _mm_add_ss(xmm7, xmm6);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  xmm5 = _mm_add_ss(xmm5, xmm3);
  _mm_store_ss(MF((rsp)), xmm4);
  _mm_store_ss(MF((rsp + 0xc)), xmm7);
  _mm_store_ss(MF((rsp + 0x4)), xmm0);
  _mm_store_ss(MF((rsp + 0x8)), xmm5);
  xmm0 = _mm_loadu_ps(MF((rsp)));
  goto L_18019238d;
L_180192385:;
  xmm0 = _mm_loadu_ps(MF((r10 + 0x234)));
L_18019238d:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rax = r11;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x10)));
  _mm_storeu_ps(MF((r11)), xmm0);
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
}
LIFT_STUB(FUN_1801921a0)

// FUNCTION: MAIN 0x180192680
extern "C" __declspec(safebuffers) void FUN_180192680_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u64)ext::DAT_18089cdd0;
  r8 = rcx;
  r8 = r8 - rax;
  rax = (u64)0x29e4129e4129e413ull;
  { u64 h_; u64 l_ = _umul128(rax, r8, &h_); rax = l_; rdx = h_; }
  r8 = r8 - rdx;
  { u64 a_ = r8; u8 c_ = 1; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  r8 = r8 + rdx;
  { u64 a_ = r8; u8 c_ = 9; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u32 a_ = (u32)r8, b_ = (u32)0x3ffu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801926f0;
  rcx = (u32)((u32)r8);
  rax = (u32)((u32)r8);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rcx = ((u64)&__ImageBase);
  rax = (rax * 4);
  { u32 a_ = M32((rax + rcx + 0x978dd0 + ((u64)ext::DAT_180978dd0 - (u64)&__ImageBase - 0x978dd0))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801926f0;
  { u32 a_ = M32((rax + rcx + 0x978e50 + ((u64)ext::DAT_180978e50 - (u64)&__ImageBase - 0x978e50))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801926f0;
  { u32 a_ = M32((rax + rcx + 0x978ed0 + ((u64)ext::DAT_180978ed0 - (u64)&__ImageBase - 0x978ed0))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  LIFT_RET
L_1801926f0:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
}
LIFT_STUB(FUN_180192680)

// FUNCTION: MAIN 0x1801927d0
extern "C" __declspec(safebuffers) void FUN_1801927d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rdx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801927f8;
  rax = (u32)(M32((rcx + 0x150)));
  { u32 a_ = (u32)rax; u8 c_ = 18; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801927f7;
L_1801927ed:;
  rax = M64((rdx));
  rcx = rdx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801927f7:;
  LIFT_RET
L_1801927f8:;
  rax = M64((rcx + 0x138));
  rcx = (u32)(M32((rax + 0x4)));
  { u32 a_ = (u32)rcx; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801927ed;
  rax = M64((rdx));
  rcx = rdx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801927d0)

// FUNCTION: MAIN 0x180192b30
extern "C" __declspec(safebuffers) void FUN_180192b30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  rax = (u32)((u32)0x104u);
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
  rbx = rdx;
  rsi = (u32)((u32)0x432u);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192b99;
  { u16 a_ = M16((rdi + 0x268)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192c27;
  { u16 a_ = M16((rdi + 0x26a)), b_ = (u16)0x4u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192c27;
  M8((rdx + 0x48)) = (u8)((u8)0x1u);
  M32((rdx + 0x4c)) = (u32)((u32)0x41200000u);
  M32((rdx + 0x50)) = (u32)((u32)0x41200000u);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180192b99:;
  rax = (u32)((u32)0x113u);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192bd8;
L_180192ba3:;
  { u16 a_ = M16((rdi + 0x268)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192c27;
  { u16 a_ = M16((rdi + 0x26a)), b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192c27;
  M8((rdx + 0x48)) = (u8)((u8)0x1u);
  M32((rdx + 0x4c)) = (u32)((u32)0x3f800000u);
  M32((rdx + 0x50)) = (u32)((u32)0x3f800000u);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180192bd8:;
  rax = (u32)((u32)0x11au);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180192ba3;
  rax = (u32)((u32)0x11bu);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180192ba3;
  rax = (u32)((u32)0x107u);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192c27;
  rax = (u32)((u32)0x23du);
  { u16 a_ = M16((rdi + 0x268)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192c27;
  { u16 a_ = M16((rdi + 0x26a)), b_ = (u16)0x6u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192c27;
  M8((rdx + 0x48)) = (u8)((u8)0x1u);
  M32((rdx + 0x4c)) = (u32)((u32)0x3f800000u);
  M32((rdx + 0x50)) = (u32)((u32)0x3f800000u);
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
L_180192c27:;
  rax = (u32)((u32)0x15cu);
  { u16 a_ = M16((rdi + 0x268)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192c97;
  { u16 a_ = M16((rdi + 0x26a)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192c97;
  rax = M64((rdi + 0x138));
  { u8 a_ = M8((rax + 0x12e)), b_ = (u8)0x67u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192c97;
  rdx = (rsp + 0x20);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u64)ext::DAT_180b66380;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e1c));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  M8((rbx + 0x48)) = (u8)((u8)0x1u);
  M32((rbx + 0x4c)) = (u32)((u32)0x0u);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180677604)));
  _mm_store_ss(MF((rbx + 0x50)), xmm1);
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
L_180192c97:;
  rax = (u32)((u32)0x122u);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192d47;
  { u16 a_ = M16((rdi + 0x268)), b_ = (u16)0x3u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192df8;
  { u16 a_ = M16((rdi + 0x26a)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192df8;
  rax = M64((rdi + 0x138));
  { u8 a_ = M8((rax + 0x12e)), b_ = (u8)0x64u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192df8;
  xmm0 = _mm_load_ss(MF((rax + 0x18)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806775f8)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180192df8;
  if (!zf) goto L_180192df8;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675adc));
  rcx = M64((rax + 0xa8));
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rcx + 0x8))));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180677600));
  xmm1 = xmm0;
  M8((rbx + 0x48)) = (u8)((u8)0x1u);
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  M32((rbx + 0x4c)) = (u32)((u32)0x3f800000u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675588)));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0x50)), xmm1);
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
L_180192d47:;
  rax = (u32)((u32)0x109u);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192dc1;
  rax = (u32)(M16((rdi + 0x268)));
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192d7b;
  { u16 a_ = M16((rdi + 0x26a)), b_ = (u16)0x9u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192d7b;
  M32((rbx + 0x4c)) = (u32)((u32)0x40300000u);
  M32((rbx + 0x50)) = (u32)((u32)0x3f800000u);
  goto L_180192f66;
L_180192d7b:;
  { u16 a_ = (u16)rax, b_ = (u16)0x6u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192df8;
  { u16 a_ = M16((rdi + 0x26a)), b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192d9e;
  M32((rbx + 0x4c)) = (u32)((u32)0x40300000u);
  M32((rbx + 0x50)) = (u32)((u32)0x427c0000u);
  goto L_180192f66;
L_180192d9e:;
  { u16 a_ = (u16)rax, b_ = (u16)0x6u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192df8;
  { u16 a_ = M16((rdi + 0x26a)), b_ = (u16)0x3u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192df8;
  M32((rbx + 0x4c)) = (u32)((u32)0x40a00000u);
  M32((rbx + 0x50)) = (u32)((u32)0x40000000u);
  goto L_180192f66;
L_180192dc1:;
  rax = (u32)((u32)0x304u);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192df8;
  { u16 a_ = M16((rdi + 0x268)), b_ = (u16)0x6u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192df8;
  { u16 a_ = M16((rdi + 0x26a)), b_ = (u16)0xau; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192df8;
  M8((rbx + 0x48)) = (u8)((u8)0x1u);
  M32((rbx + 0x4c)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x50)) = (u32)((u32)0x4b371b00u);
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
L_180192df8:;
  rdx = (u32)(M16((rdi + 0x268)));
  { u16 a_ = (u16)rdx, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192e32;
  { u16 a_ = M16((rdi + 0x26a)), b_ = (u16)0x33u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192e32;
  rax = M64((rdi + 0x138));
  { u8 a_ = M8((rax + 0x12e)), b_ = (u8)0x50u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192e32;
  M32((rbx + 0x4c)) = (u32)((u32)0x41700000u);
  M32((rbx + 0x50)) = (u32)((u32)0x466a6000u);
  goto L_180192f66;
L_180192e32:;
  rax = (u32)((u32)0x204u);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192eae;
  rcx = (u32)((s32)(s16)(u16)rdx);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180192e69;
  { u32 a_ = (u32)rcx, b_ = (u32)0x20au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192e80;
  { u16 a_ = M16((rdi + 0x26a)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192e80;
  M32((rbx + 0x4c)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x50)) = (u32)((u32)0x41200000u);
  goto L_180192f66;
L_180192e69:;
  rax = (u32)(M16((rdi + 0x26a)));
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180192e7c;
  { u16 a_ = (u16)rax, b_ = (u16)0xeu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192e80;
L_180192e7c:;
  M8((rbx + 0x54)) = (u8)((u8)0x1u);
L_180192e80:;
  rax = (u32)(M16((rdi + 0x268)));
  rcx = (u32)((u32)0x406u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192ee0;
  { u16 a_ = M16((rdi + 0x26a)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192ee0;
L_180192e9b:;
  M32((rbx + 0x4c)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x50)) = (u32)((u32)0x3f800000u);
  goto L_180192f66;
L_180192eae:;
  rax = (u32)((u32)0x205u);
  { u16 a_ = (u16)rcx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192e80;
  rax = (u32)((u32)0x2b8u);
  { u16 a_ = (u16)rdx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192e80;
  { u16 a_ = M16((rdi + 0x26a)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192e80;
  M8((rbx + 0x54)) = (u8)((u8)0x1u);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180192ee0:;
  rcx = (u32)((u32)0x420u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192ef4;
  { u16 a_ = M16((rdi + 0x26a)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180192e9b;
L_180192ef4:;
  { u16 a_ = (u16)rax, b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192f03;
  { u16 a_ = M16((rdi + 0x26a)), b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180192e9b;
L_180192f03:;
  { u16 a_ = (u16)rax, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192f30;
  rcx = (u32)(M16((rdi + 0x26a)));
  { u16 a_ = (u16)rcx, b_ = (u16)0x16u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180192f1c;
  { u16 a_ = (u16)rcx, b_ = (u16)0x43u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192f30;
L_180192f1c:;
  M8((rbx + 0x54)) = (u8)((u8)0x1u);
  M32((rbx + 0x4c)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x50)) = (u32)((u32)0x41200000u);
  goto L_180192f66;
L_180192f30:;
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180192f6a;
  { u16 a_ = M16((rdi + 0x26a)), b_ = (u16)0x6du; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192f6a;
  rcx = M64((rdi + 0x140));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180192f6a;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x462u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180192f6a;
  M32((rbx + 0x4c)) = (u32)((u32)0xbf800000u);
  M32((rbx + 0x50)) = (u32)((u32)0xc61c4000u);
L_180192f66:;
  M8((rbx + 0x48)) = (u8)((u8)0x1u);
L_180192f6a:;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180192b30)

// FUNCTION: MAIN 0x180192f80
extern "C" __declspec(safebuffers) void FUN_180192f80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r11 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  M8((u64)ext::DAT_18089baf0) = (u8)((u8)0x0u);
  rbx = rcx;
  rax = (u32)(M32((rcx + 0x150)));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18019320d;
  rax = M64((rcx + 0x138));
  rcx = (u32)(M32((rax + 0x4)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180193201;
  M64((r11 + 0x8)) = (u64)(rbp);
  M64((r11 + 0x10)) = (u64)(rsi);
  M64((r11 + 0x18)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  { u32 a_ = (u32)rcx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  _mm_storeu_ps(MF((r11 - 0x38)), xmm8);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180192fe9;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180192fe9:;
  rdx = (rsp + 0x30);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rbx + 0x1c4)));
  rsi = (u32)(M8((rbx + 0x271)));
  rdx = (rsp + 0x30);
  rbp = M64((rbx + 0x148));
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rbx + 0x138));
  { u8 a_ = M8((rdi + 0x295)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm8 = _mm_load_ss(MF((rdi + 0x29c)));
  if (zf) goto L_180193060;
  xmm0 = _mm_load_ss(MF((rbx + 0x27c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0x294)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f4)));
  xmm8 = _mm_add_ss(xmm8, xmm0);
L_180193060:;
  xmm0 = _mm_load_ss(MF((rsp + 0x20)));
  rdx = (rsp + 0x20);
  xmm1 = _mm_load_ss(MF((rsp + 0x24)));
  rcx = rbx;
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm8 = _mm_add_ss(xmm8, xmm6);
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  _mm_store_ss(MF((rsp + 0x24)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180140530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x138));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  rdi = M64((rsp + 0x90));
  rax = (u32)(M8((rdx + 0x296)));
  M8((rbx + 0x271)) = (u8)((u8)rax);
  rax = (u32)(M32((rdx + 0x4)));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801930df;
  rax = M64((rbx + 0x280));
  M64((rbx + 0x148)) = (u64)(rax);
L_1801930df:;
  rcx = (u32)(M32((rdx + 0x4)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801930f6;
  xmm4 = xmm6;
  xmm1 = xmm6;
  xmm2 = xmm6;
  goto L_180193107;
L_1801930f6:;
  xmm1 = xmm7;
  xmm2 = xmm7;
  xmm1 = _mm_shuffle_ps(xmm1, xmm7, 85);
  xmm4 = xmm7;
  xmm2 = _mm_shuffle_ps(xmm2, xmm7, 170);
L_180193107:;
  { u32 a_ = (u32)rcx; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180193116;
  xmm6 = xmm7;
  xmm6 = _mm_shuffle_ps(xmm6, xmm7, 255);
L_180193116:;
  rax = (u32)(M8((rdx + 0x298)));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm0 = _mm_mul_ss(xmm0, xmm4);
  _mm_store_ss(MF((rbx + 0x1c4)), xmm0);
  rax = (u32)(M8((rdx + 0x299)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0x1c8)), xmm0);
  rax = (u32)(M8((rdx + 0x29a)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  _mm_store_ss(MF((rbx + 0x1cc)), xmm1);
  rax = (u32)(M8((rdx + 0x29b)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18019318d;
  _mm_store_ss(MF((rbx + 0x1d0)), xmm6);
  goto L_1801931a7;
L_18019318d:;
  rax = (u32)((u8)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  _mm_store_ss(MF((rbx + 0x1d0)), xmm0);
L_1801931a7:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x138));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  _mm_storeu_ps(MF((rbx + 0x1c4)), xmm7);
  M8((rbx + 0x271)) = (u8)((u8)rsi);
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsi = M64((rsp + 0x88));
  M64((rbx + 0x148)) = (u64)(rbp);
  rcx = (u32)(M32((rax + 0x4)));
  rbp = M64((rsp + 0x80));
  { u32 a_ = (u32)rcx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019320d;
L_180193201:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18019320d:;
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180192f80)

// FUNCTION: MAIN 0x180193250
extern "C" __declspec(safebuffers) void FUN_180193250_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbx = (u64)ext::DAT_18089cdd0;
  rsi = ((u64)&__ImageBase);
L_180193270:;
  rax = (u32)((u32)rdi);
  rcx = (u32)((u32)rdi);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rsi + rax * 4 + 0x978dd0 + ((u64)ext::DAT_180978dd0 - (u64)&__ImageBase - 0x978dd0))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801932a6;
  { u32 a_ = M32((rsi + rax * 4 + 0x978e50 + ((u64)ext::DAT_180978e50 - (u64)&__ImageBase - 0x978e50))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801932a6;
  { u32 a_ = M32((rsi + rax * 4 + 0x978ed0 + ((u64)ext::DAT_180978ed0 - (u64)&__ImageBase - 0x978ed0))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801932a6;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801932a6:;
  rdi = (u32)((u32)rdi + 1);
  rbx = rbx + (u64)0x370ull;
  { u32 a_ = (u32)rdi, b_ = (u32)0x400u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180193270;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180193250)

// FUNCTION: MAIN 0x180193550
extern "C" __declspec(safebuffers) void FUN_180193550_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x38ull;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm0;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801935b6;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e84)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180193594;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  xmm2 = _mm_add_ss(xmm2, xmm6);
  xmm0 = xmm2;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d736, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
L_180193594:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e8c));
L_1801935a0:;
  xmm2 = _mm_add_ss(xmm2, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1801935a0;
  xmm0 = xmm2;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
L_1801935b6:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e88));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180193609;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e90));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801935f2;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e8c));
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  xmm0 = xmm2;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d736, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
L_1801935f2:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
L_180193600:;
  xmm2 = _mm_add_ss(xmm2, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180193600;
L_180193609:;
  xmm0 = xmm2;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
}
LIFT_STUB(FUN_180193550)

// FUNCTION: MAIN 0x180193cb0
extern "C" __declspec(safebuffers) void FUN_180193cb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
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
  r15 = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rbx = (u64)ext::DAT_180979090;
  r12 = (u32)(M8((u64)ext::DAT_180b6b2ae));
  r13 = ((u64)&__ImageBase);
  { u32 a_ = (u32)r15; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); r15 = (u32)(r_); }
  r12 = (r12 & ~0xffull) | (u8)((u8)r12 & (u8)0x1u);
  r15 = (r15 & ~0xffull) | (u8)((u8)r15 & (u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r14 = (u32)((u32)r9);
  rbp = (u32)((u32)r9);
L_180193d00:;
  rax = (u32)((u32)rbp);
  rdi = (u32)((u32)rbp);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdi = (u32)((u32)rdi & (u32)0x1fu);
  rcx = (u32)((u32)rdi);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rsi = (rax * 4);
  { u32 a_ = M32((rsi + r13 + 0x99ff70 + ((u64)ext::DAT_18099ff70 - (u64)&__ImageBase - 0x99ff70))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180193e29;
  { u32 a_ = M32((rsi + r13 + 0x99ffb0 + ((u64)ext::DAT_18099ffb0 - (u64)&__ImageBase - 0x99ffb0))), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180193d82;
  rcx = (rbx - 0x120);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x80000000u);
  rcx = (u32)((u32)rdi);
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  r8 = (u32)(~(u32)r8);
L_180193d60:;
  rdx = (u32)(M32((rsi + r13 + 0x99ff70 + ((u64)ext::DAT_18099ff70 - (u64)&__ImageBase - 0x99ff70))));
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx & (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rsi + r13 + 0x99ff70 + ((u64)ext::DAT_18099ff70 - (u64)&__ImageBase - 0x99ff70))), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180193d60;
  goto L_180193e26;
L_180193d82:;
  r8 = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u32 a_ = M32((rsi + r13 + 0x99ff90 + ((u64)ext::DAT_18099ff90 - (u64)&__ImageBase - 0x99ff90))), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180193dbf;
L_180193da0:;
  rdx = (u32)(M32((rsi + r13 + 0x99ffb0 + ((u64)ext::DAT_18099ffb0 - (u64)&__ImageBase - 0x99ffb0))));
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rsi + r13 + 0x99ffb0 + ((u64)ext::DAT_18099ffb0 - (u64)&__ImageBase - 0x99ffb0))), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180193da0;
  goto L_180193e29;
L_180193dbf:;
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180193dca;
  { u8 a_ = M8((rbx + 0x18)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180193dd5;
L_180193dca:;
  { u8 a_ = (u8)r15, b_ = (u8)r15; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180193e16;
  { u8 a_ = M8((rbx + 0x18)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180193e16;
L_180193dd5:;
  rax = M64((rbx));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180193e29;
  { u32 a_ = M32((rax)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180193dee;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180193e29;
L_180193dee:;
  M16((rbx + 0x8a)) = (u16)((u16)r9);
L_180193e00:;
  rdx = (u32)(M32((rbx + 0x14)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x14)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180193e00;
  goto L_180193e29;
L_180193e16:;
  rcx = (rbx - 0x120);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r14 + 1);
L_180193e26:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
L_180193e29:;
  rbp = (u32)((u32)rbp + 1);
  rbx = rbx + (u64)0x270ull;
  { u32 a_ = (u32)rbp, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180193d00;
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  M32((u64)ext::DAT_180978f60) = (u32)((u32)r14);
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180193cb0)

// FUNCTION: MAIN 0x180193e70
extern "C" __declspec(safebuffers) void FUN_180193e70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r12 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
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
  r12 = (u32)((u32)r12 ^ (u32)r12);
  rbx = (u64)ext::DAT_180979090;
  r14 = (u32)((u32)r12);
  r15 = ((u64)&__ImageBase);
  rbp = (u32)((u32)r12);
L_180193ea5:;
  rax = (u32)((u32)rbp);
  rcx = (u32)((u32)rbp);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  rsi = (rax * 4);
  rax = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = M32((rsi + r15 + 0x99ff70 + ((u64)ext::DAT_18099ff70 - (u64)&__ImageBase - 0x99ff70))), b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180193fc6;
  { u32 a_ = M32((rbx + 0x18)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180193fc6;
  rdi = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdi = (u32)(r_); }
  { u32 a_ = M32((rsi + r15 + 0x99ffb0 + ((u64)ext::DAT_18099ffb0 - (u64)&__ImageBase - 0x99ffb0))), b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180193f31;
  rcx = (rbx - 0x120);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)(~(u32)rdi);
L_180193f10:;
  rdx = (u32)(M32((rsi + r15 + 0x99ff70 + ((u64)ext::DAT_18099ff70 - (u64)&__ImageBase - 0x99ff70))));
  rcx = (u32)((u32)rdi);
  rcx = (u32)((u32)rcx & (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rsi + r15 + 0x99ff70 + ((u64)ext::DAT_18099ff70 - (u64)&__ImageBase - 0x99ff70))), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180193f10;
  goto L_180193fc6;
L_180193f31:;
  { u32 a_ = M32((rsi + r15 + 0x99ff90 + ((u64)ext::DAT_18099ff90 - (u64)&__ImageBase - 0x99ff90))), b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180193f6f;
  r8 = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
L_180193f50:;
  rdx = (u32)(M32((rsi + r15 + 0x99ffb0 + ((u64)ext::DAT_18099ffb0 - (u64)&__ImageBase - 0x99ffb0))));
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rsi + r15 + 0x99ffb0 + ((u64)ext::DAT_18099ffb0 - (u64)&__ImageBase - 0x99ffb0))), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180193f50;
  goto L_180193fc6;
L_180193f6f:;
  rax = M64((rbx));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180193fb6;
  { u32 a_ = M32((rax)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180193f88;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180193fb6;
L_180193f88:;
  M16((rbx + 0x8a)) = (u16)((u16)r12);
L_180193fa0:;
  rdx = (u32)(M32((rbx + 0x14)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x14)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180193fa0;
  goto L_180193fc6;
L_180193fb6:;
  rcx = (rbx - 0x120);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x18)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r14 + 1);
L_180193fc6:;
  rbp = (u32)((u32)rbp + 1);
  rbx = rbx + (u64)0x270ull;
  { u32 a_ = (u32)rbp, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180193ea5;
  rbx = M64((rsp + 0x40));
  rbp = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rdi = M64((rsp + 0x58));
  M32((u64)ext::DAT_180978f60) = (u32)((u32)r14);
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180193e70)

// FUNCTION: MAIN 0x1801940c0
extern "C" __declspec(safebuffers) void FUN_1801940c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x50)) = (u64)(rbx);
  rsi = (u32)((u8)rcx);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r9 = (u32)((u32)rdi);
  rbp = ((u64)&__ImageBase);
  r10 = (u32)((u32)0x80000000u);
L_1801940f0:;
  rcx = (u32)((u32)r9);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  rdx = (u32)((u32)r9);
  { u64 a_ = rdx; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)r10);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = M32((rbp + rdx * 4 + 0x99ff70 + ((u64)ext::DAT_18099ff70 - (u64)&__ImageBase - 0x99ff70))), b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019411e;
  r9 = (u32)((u32)r9 + 1);
  { u32 a_ = (u32)r9, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801940f0;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_180194281;
L_18019411e:;
  rax = (u32)((u32)r9);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rbx = (rax * 4);
  r8 = (u32)((u32)r10);
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
L_180194140:;
  rdx = (u32)(M32((rbx + rbp + 0x99ff70 + ((u64)ext::DAT_18099ff70 - (u64)&__ImageBase - 0x99ff70))));
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + rbp + 0x99ff70 + ((u64)ext::DAT_18099ff70 - (u64)&__ImageBase - 0x99ff70))), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180194140;
  rcx = (u32)((u32)r9);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r11 = (u32)((u32)r10);
  { u32 a_ = (u32)r11; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r11 = (u32)(r_); }
  r11 = (u32)(~(u32)r11);
L_180194172:;
  r8 = (u32)(M32((rbx + rbp + 0x99ff90 + ((u64)ext::DAT_18099ff90 - (u64)&__ImageBase - 0x99ff90))));
  rdx = (u32)((u32)r11);
  rdx = (u32)((u32)rdx & (u32)r8);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + rbp + 0x99ff90 + ((u64)ext::DAT_18099ff90 - (u64)&__ImageBase - 0x99ff90))), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180194172;
  { u32 a_ = (u32)r10; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r10 = (u32)(r_); }
  r10 = (u32)(~(u32)r10);
L_1801941a0:;
  rdx = (u32)(M32((rbx + rbp + 0x99ffb0 + ((u64)ext::DAT_18099ffb0 - (u64)&__ImageBase - 0x99ffb0))));
  rcx = (u32)((u32)r10);
  rcx = (u32)((u32)rcx & (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + rbp + 0x99ffb0 + ((u64)ext::DAT_18099ffb0 - (u64)&__ImageBase - 0x99ffb0))), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801941a0;
  rax = (s64)(s32)(u32)r9;
  rcx = rax * (u64)0x270ull;
  rbx = (rbp + 0x978f70 + ((u64)ext::DAT_180978f70 - (u64)&__ImageBase - 0x978f70));
  rbx = rbx + rcx;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((u32)0x270u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)rsi);
  M64((rsp + 0x58)) = (u64)(rbx);
  M64((rsp + 0x60)) = (u64)(rbx);
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180194267;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18019424b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18019422f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180194213;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180194211;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801932d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
L_180194211:;
  goto L_180194277;
L_180194213:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019422d;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801932d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180677778;
  M64((rbx)) = (u64)(rax);
  rdi = rbx;
L_18019422d:;
  goto L_180194277;
L_18019422f:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180194249;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801932d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180677720;
  M64((rbx)) = (u64)(rax);
  rdi = rbx;
L_180194249:;
  goto L_180194277;
L_18019424b:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180194265;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801932d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_1806776c8;
  M64((rbx)) = (u64)(rax);
  rdi = rbx;
L_180194265:;
  goto L_180194277;
L_180194267:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180194277;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801932d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
L_180194277:;
  M8((rdi + 0x1b0)) = (u8)((u8)rsi);
  rax = rdi;
L_180194281:;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801940c0)

// FUNCTION: MAIN 0x180194290
extern "C" __declspec(safebuffers) void FUN_180194290_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r8 = rcx;
  rax = (u64)ext::DAT_180978f70;
  r8 = r8 - rax;
  r10 = (u64)ext::DAT_18099ff90;
  rax = (u64)0xa41a41a41a41a41bull;
  r9 = (u32)((u32)0x80000000u);
  { u64 h_; u64 l_ = _umul128(rax, r8, &h_); rax = l_; rdx = h_; }
  r8 = r8 - rdx;
  { u64 a_ = r8; u8 c_ = 1; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  r8 = r8 + rdx;
  { u64 a_ = r8; u8 c_ = 9; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  rcx = (u32)((u32)r8);
  rdx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rdx; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  { u32 a_ = (u32)r9; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
L_1801942e0:;
  r8 = (u32)(M32((r10 + rdx * 4)));
  rcx = (u32)((u32)r9);
  rcx = (u32)((u32)rcx | (u32)r8);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r10 + rdx * 4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801942e0;
  LIFT_RET
}
LIFT_STUB(FUN_180194290)

// FUNCTION: MAIN 0x180194610
extern "C" __declspec(safebuffers) void FUN_180194610_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  rdx = (rsp + 0x30);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm8);
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rdi + 0x110));
  xmm1 = _mm_load_ss(MF((rbx + 0x1c0)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0x148))));
  _mm_store_ss(MF((rdi + 0x148)), xmm1);
  xmm6 = _mm_load_ss(MF((rbx + 0x1c0)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rdi + 0x14c))));
  _mm_store_ss(MF((rdi + 0x14c)), xmm6);
  xmm9 = _mm_load_ss(MF((rbx + 0x1c0)));
  xmm9 = _mm_mul_ss(xmm9, _mm_load_ss(MF((rdi + 0x150))));
  _mm_store_ss(MF((rdi + 0x150)), xmm9);
  xmm0 = _mm_load_ss(MF((rbx + 0x1c4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775e4)));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180193550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = xmm0;
  _mm_store_ss(MF((rdi + 0x148)), xmm8);
  xmm0 = _mm_load_ss(MF((rbx + 0x1c8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775e4)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_180193550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  _mm_store_ss(MF((rdi + 0x14c)), xmm6);
  xmm0 = _mm_load_ss(MF((rbx + 0x1cc)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775e4)));
  xmm0 = _mm_add_ss(xmm0, xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_180193550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm3 = xmm0;
  xmm1 = xmm8;
  _mm_store_ss(MF((rdi + 0x150)), xmm0);
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x34)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x90));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180194610)

// FUNCTION: MAIN 0x180194920
extern "C" __declspec(safebuffers) void FUN_180194920_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbx = rcx;
  xmm3 = _mm_load_ss(MF((rcx + 0x144)));
  xmm2 = _mm_load_ss(MF((rcx + 0x140)));
  xmm1 = _mm_load_ss(MF((rcx + 0x13c)));
  rcx = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x194)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180194992;
  if (zf) goto L_1801949a2;
L_180194992:;
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801949a2:;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x190)));
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  rdx = (rsp + 0x30);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0x198))));
  rcx = (rsp + 0x50);
  _mm_store_ss(MF((rsp + 0x34)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  rdx = (rsp + 0x50);
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  rcx = rbx;
  _mm_store_ss(MF((rbx + 0x13c)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  _mm_store_ss(MF((rbx + 0x144)), xmm0);
  _mm_store_ss(MF((rbx + 0x140)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180194920)

// FUNCTION: MAIN 0x180194a50
extern "C" __declspec(safebuffers) void FUN_180194a50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  xmm3 = _mm_load_ss(MF((rcx + 0x144)));
  rbx = rcx;
  xmm2 = _mm_load_ss(MF((rcx + 0x140)));
  xmm1 = _mm_load_ss(MF((rcx + 0x13c)));
  rcx = (rsp + 0x30);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rbx + 0x15c)));
  rcx = (rsp + 0x50);
  xmm2 = _mm_load_ss(MF((rbx + 0x158)));
  xmm1 = _mm_load_ss(MF((rbx + 0x154)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x194)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180194aca;
  if (zf) goto L_180194ada;
L_180194aca:;
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180194ada:;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x190)));
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  rdx = (rsp + 0x30);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0x198))));
  rcx = (rsp + 0x50);
  _mm_store_ss(MF((rsp + 0x34)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  _mm_store_ss(MF((rbx + 0x13c)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  _mm_store_ss(MF((rbx + 0x144)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x58)));
  _mm_store_ss(MF((rbx + 0x140)), xmm1);
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  _mm_store_ss(MF((rbx + 0x154)), xmm0);
  _mm_store_ss(MF((rbx + 0x158)), xmm1);
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180194a50)

// FUNCTION: MAIN 0x180194bb0
extern "C" __declspec(safebuffers) void FUN_180194bb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[608];
  u64 rsp = (u64)frame + 360;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x18);
  rsp = rsp - (u64)0x110ull;
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rcx = (rsp + 0x40);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x110));
  rdx = (u32)(M32((rcx + 0x1a0)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180194c26;
  rax = (u32)((s32)(s16)M16((rbx + 0x1a6)));
  xmm6 = _mm_load_ss(MF((rbx + 0x1a0)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm6 = _mm_div_ss(xmm6, xmm1);
  goto L_180194c29;
L_180194c26:;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
L_180194c29:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x1d0))))); cf = (u8)(c_ & 1); }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  if (cf) goto L_180194cf5;
  xmm0 = _mm_load_ss(MF((rcx + 0x1e0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180194cf5;
  xmm3 = _mm_load_ss(MF((rbx + 0x174)));
  rcx = (rsp + 0x30);
  xmm2 = _mm_load_ss(MF((rbx + 0x170)));
  xmm1 = _mm_load_ss(MF((rbx + 0x16c)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x110));
  rcx = (rsp + 0x70);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = _mm_load_ss(MF((rax + 0x1ec)));
  xmm2 = _mm_load_ss(MF((rax + 0x1e8)));
  xmm1 = _mm_load_ss(MF((rax + 0x1e4)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  _mm_store_ss(MF((rbx + 0x16c)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  _mm_store_ss(MF((rbx + 0x174)), xmm0);
  _mm_store_ss(MF((rbx + 0x170)), xmm1);
L_180194cf5:;
  rax = M64((rbx + 0x110));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x1f0))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180194d4d;
  xmm0 = _mm_load_ss(MF((rax + 0x1f4)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x16c))));
  _mm_store_ss(MF((rbx + 0x16c)), xmm0);
  xmm1 = _mm_load_ss(MF((rax + 0x1f8)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x170))));
  _mm_store_ss(MF((rbx + 0x170)), xmm1);
  xmm0 = _mm_load_ss(MF((rax + 0x1fc)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x174))));
  _mm_store_ss(MF((rbx + 0x174)), xmm0);
L_180194d4d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c7c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rbx + 0x174)));
  rcx = (rbp - 0x60);
  xmm2 = _mm_load_ss(MF((rbx + 0x170)));
  xmm1 = _mm_load_ss(MF((rbx + 0x16c)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x1c0);
  rdx = (rbp - 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670690), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rbp - 0x50);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rbx + 0x15c)));
  rcx = (rbp - 0x80);
  xmm2 = _mm_load_ss(MF((rbx + 0x158)));
  xmm1 = _mm_load_ss(MF((rbx + 0x154)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbx + 0x1aa)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180194e76;
  rax = M64((rbx + 0x118));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180194eb3;
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  rcx = (rsp + 0x30);
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x80);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  _mm_store_ss(MF((rbx + 0x160)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  _mm_store_ss(MF((rbx + 0x168)), xmm0);
  _mm_store_ss(MF((rbx + 0x164)), xmm1);
  goto L_180194eb3;
L_180194e76:;
  xmm3 = _mm_load_ss(MF((rbx + 0x168)));
  rcx = (rsp + 0x30);
  xmm2 = _mm_load_ss(MF((rbx + 0x164)));
  xmm1 = _mm_load_ss(MF((rbx + 0x160)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x80);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180194eb3:;
  r8 = (rbp - 0x70);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x110));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x220))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180194f8e;
  xmm3 = _mm_load_ss(MF((rax + 0x20c)));
  rcx = (rsp + 0x60);
  xmm2 = _mm_load_ss(MF((rax + 0x208)));
  xmm1 = _mm_load_ss(MF((rax + 0x204)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x110));
  rcx = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = _mm_load_ss(MF((rax + 0x224)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x184))));
  _mm_store_ss(MF((rbx + 0x184)), xmm1);
  xmm2 = _mm_load_ss(MF((rax + 0x228)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0x188))));
  _mm_store_ss(MF((rbx + 0x188)), xmm2);
  xmm3 = _mm_load_ss(MF((rax + 0x22c)));
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rbx + 0x18c))));
  _mm_store_ss(MF((rbx + 0x18c)), xmm3);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x30);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180194f8e:;
  rax = M64((rbx + 0x110));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x200))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_18019509e;
  xmm0 = _mm_load_ss(MF((rax + 0x210)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18019509e;
  xmm3 = _mm_load_ss(MF((rax + 0x20c)));
  rcx = (rsp + 0x70);
  xmm2 = _mm_load_ss(MF((rax + 0x208)));
  xmm1 = _mm_load_ss(MF((rax + 0x204)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x110));
  rcx = (rsp + 0x60);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = _mm_load_ss(MF((rax + 0x21c)));
  xmm2 = _mm_load_ss(MF((rax + 0x218)));
  xmm1 = _mm_load_ss(MF((rax + 0x214)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rbx + 0x18c)));
  rcx = (rsp + 0x30);
  xmm2 = _mm_load_ss(MF((rbx + 0x188)));
  xmm1 = _mm_load_ss(MF((rbx + 0x184)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x60);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x70);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  _mm_store_ss(MF((rbx + 0x184)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  _mm_store_ss(MF((rbx + 0x18c)), xmm0);
  _mm_store_ss(MF((rbx + 0x188)), xmm1);
L_18019509e:;
  rdx = (rsp + 0x40);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018cfb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0x110);
  rbx = M64((r11 + 0x10));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180194bb0)

// FUNCTION: MAIN 0x1801952f0
extern "C" __declspec(safebuffers) void FUN_1801952f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[992];
  u64 rsp = (u64)frame + 744;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x190);
  rsp = rsp - (u64)0x290ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019545f;
  rax = (u32)(M32((rcx + 0x134)));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18019595e;
L_18019532a:;
  rax = M64((rbx + 0x110));
  _mm_storeu_ps(MF((rsp + 0x280)), xmm6);
  { u32 a_ = M32((rax + 0x4)), b_ = (u32)0x48000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801953aa;
  rax = M64((rbx + 0x120));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801953aa;
  rdx = (u32)(M8((rbx + 0x246)));
  rcx = (u32)(M8((rax + 0xe34)));
  { u8 a_ = (u8)rdx, b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019536f;
  rax = (u32)(M8((rax + 0xe35)));
  { u8 a_ = M8((rbx + 0x247)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801953aa;
L_18019536f:;
  { u8 a_ = (u8)rdx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180195383;
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180195383;
  { u8 a_ = (u8)rdx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180195383;
  { u8 a_ = (u8)rcx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801953aa;
L_180195383:;
L_180195390:;
  rdx = (u32)(M32((rbx + 0x134)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x134)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180195390;
L_1801953aa:;
  rax = M64((rbx + 0x120));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801953fa;
  { u32 a_ = M32((rax)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801953c7;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801953fa;
L_1801953c7:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rbx + 0x1aa)) = (u16)((u16)rax);
L_1801953e0:;
  rdx = (u32)(M32((rbx + 0x134)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x134)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801953e0;
L_1801953fa:;
  xmm1 = _mm_load_ss(MF((rbx + 0x248)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)(M16((rbx + 0x244)));
  xmm1 = _mm_add_ss(xmm1, F6K(xmm6));   // F6: espEmitter02 lifetime elapsed per 30 Hz frame
  _mm_store_ss(MF((rbx + 0x248)), xmm1);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801954ab;
  rax = (u32)((u16)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801954ab;
L_180195440:;
  rdx = (u32)(M32((rbx + 0x134)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x134)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180195440;
  goto L_180195956;
L_18019545f:;
  rax = M64((rcx + 0x110));
  rcx = (u32)(M32((rax + 0x4)));
  { u32 a_ = (u32)rcx; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019532a;
L_180195480:;
  rdx = (u32)(M32((rbx + 0x134)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x134)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180195480;
  rbx = M64((rsp + 0x2b0));
  rsp = rsp + (u64)0x290ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1801954ab:;
  rax = (u32)((s32)(s16)M16((rbx + 0x1a6)));
  xmm0 = _mm_load_ss(MF((rbx + 0x1a0)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801955e9;
  xmm1 = _mm_load_ss(MF((rbx + 0x254)));
  rcx = rbx;
  rax = M64((rbx));
  xmm0 = xmm1;
  xmm1 = _mm_add_ss(xmm1, F6K(_mm_load_ss(MF((rbx + 0x258)))));   // F6: espEmitter02 orbit accel/vel * s
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rbx + 0x250))));
  xmm1 = _mm_mul_ss(xmm1, F6LPow(_mm_load_ss(MF((rbx + 0x25c)))));
  _mm_store_ss(MF((rbx + 0x250)), xmm0);
  _mm_store_ss(MF((rbx + 0x254)), xmm1);
  { u64 v_ = LIFT_CALL(M64((rax + 0x40)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x48)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x30)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x118)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801955e9;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x118));
  rcx = (rsp + 0x60);
  rdx = rdx + (u64)0x50ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcdd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  rdx = (rsp + 0x30);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((rsp + 0x30))));
  rcx = (rbp + 0xa0);
  xmm1 = xmm6;
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((rsp + 0x34))));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm0 = xmm6;
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((rsp + 0x38))));
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0xa0);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x60);
  rdx = (rsp + 0x60);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x60);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018cdc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801955e9:;
  rcx = (u32)(M32((rbx + 0x134)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180195628;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180195956;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018cb90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180194290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180195956;
L_180195628:;
  M64((rsp + 0x2a0)) = (u64)(rsi);
  { u32 a_ = (u32)rcx; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  _mm_storeu_ps(MF((rsp + 0x270)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x260)), xmm8);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019566b;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019566b;
  xmm0 = _mm_load_ss(MF((rbx + 0x1a0)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180675c34))));   // F6: espEmitter02 age per 30 Hz frame
  goto L_180195677;
L_18019566b:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1a0)));
  xmm0 = _mm_add_ss(xmm0, F6K(xmm6));   // F6: espEmitter02 age per 30 Hz frame
L_180195677:;
  rcx = rbx;
  _mm_store_ss(MF((rbx + 0x1a0)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801950d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rsi = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = xmm8;
  rcx = (rsp + 0x40);
  xmm2 = xmm8;
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x110));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rsi));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_load_ss(MF((rax + 0x258)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  xmm7 = _mm_div_ss(xmm7, xmm0);
  if (pf) goto L_1801956e9;
  if (zf) goto L_180195727;
L_1801956e9:;
  rcx = (u32)((s32)(s16)M16((rbx + 0x1a8)));
  rax = (u32)((s32)(s16)M16((rbx + 0x1a6)));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180195727;
  xmm1 = _mm_load_ss(MF((rbx + 0x1a0)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm0 = xmm6;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  _mm_store_ss(MF((rbx + 0x260)), xmm2);
  goto L_180195731;
L_180195727:;
  M32((rbx + 0x260)) = (u32)((u32)0x3f800000u);
L_180195731:;
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm8;
  rcx = (rsp + 0x50);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x264)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x260)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180195772;
  xmm0 = _mm_load_ss(MF((rbx + 0x250)));
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  goto L_180195798;
L_180195772:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180195786;
  xmm0 = _mm_load_ss(MF((rbx + 0x250)));
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  goto L_180195798;
L_180195786:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180195798;
  xmm0 = _mm_load_ss(MF((rbx + 0x250)));
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
L_180195798:;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18019593a;
  M64((rsp + 0x2a8)) = (u64)(rdi);
L_1801957b0:;
  rdx = (rbp + 0x60);
  rcx = rbx;
  rsi = (u32)((u32)rsi - 1);
  { u64 v_ = LIFT_CALL(ext::FUN_18018cdc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rbp + 0xe0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0xe0);
  rdx = (rbp - 0x20);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x20);
  rdx = (rbp + 0x20);
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x20);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018cdc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x120);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x264)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180195862;
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  goto L_180195896;
L_180195862:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019587d;
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  goto L_180195896;
L_18019587d:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180195896;
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
L_180195896:;
  rax = M64((rbx + 0x110));
  rcx = (u32)(M8((rax + 0x133)));
  { u64 v_ = LIFT_CALL(ext::FUN_18018e690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019592a;
  xmm6 = _mm_load_ss(MF((rbx + 0x200)));
  rdx = rax;
  r8 = M64((rbx));
  xmm0 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x260))));
  rcx = rbx;
  _mm_store_ss(MF((rbx + 0x200)), xmm0);
  { u64 v_ = LIFT_CALL(M64((r8 + 0x28)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x200)), xmm6);
  rdx = (rbx + 0x1c0);
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801958fe;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801958fe:;
  { u8 a_ = M8((rdi + 0x113)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180195921;
  rax = M64((rbx + 0x110));
  { u8 a_ = M8((rax + 0xbe)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180195921;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180191cd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18019592a;
L_180195921:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18019592a:;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1801957b0;
  rdi = M64((rsp + 0x2a8));
L_18019593a:;
  rdx = (rbp + 0x60);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018cdc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x270)));
  rsi = M64((rsp + 0x2a0));
L_180195956:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x280)));
L_18019595e:;
  rbx = M64((rsp + 0x2b0));
  rsp = rsp + (u64)0x290ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801952f0)

// FUNCTION: MAIN 0x180195970
extern "C" __declspec(safebuffers) void FUN_180195970_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r8 = rcx;
  r10 = (u32)((u32)r10 ^ (u32)r10);
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  r9 = M64((r8 + 0x120));
  rdx = (u32)(M8((r9 + 0xe34)));
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180195999;
  { u32 a_ = M32((r8 + 0x250)), b_ = (u32)r10; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u8)rcx);
  rcx = (u32)(!zf ? (u32)r10 : (u32)rcx);
L_180195999:;
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801959b4;
  rax = (u32)(M8((r9 + 0xe35)));
  { u32 a_ = (u32)rax, b_ = M32((r8 + 0x254)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u8)rcx);
  rcx = (u32)(!zf ? (u32)r10 : (u32)rcx);
L_1801959b4:;
  { u8 a_ = (u8)rdx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801959cf;
  rax = (u32)(M8((r9 + 0xe36)));
  { u32 a_ = (u32)rax, b_ = M32((r8 + 0x258)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u8)rcx);
  rcx = (u32)(!zf ? (u32)r10 : (u32)rcx);
L_1801959cf:;
  { u8 a_ = (u8)rdx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801959e5;
  rax = (u32)(M8((r9 + 0xe37)));
  { u32 a_ = (u32)rax, b_ = M32((r8 + 0x25c)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801959e9;
L_1801959e5:;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180195a0d;
L_1801959e9:;
L_1801959f1:;
  rdx = (u32)(M32((r8 + 0x134)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x134)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801959f1;
L_180195a0d:;
  rcx = r8;
  { u64 v_ = LIFT_CALL(ext::FUN_180195a20, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180195970)

// FUNCTION: MAIN 0x180195a20
extern "C" __declspec(safebuffers) void FUN_180195a20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[640];
  u64 rsp = (u64)frame + 392;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x30);
  rsp = rsp - (u64)0x130ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180195b8a;
  rax = (u32)(M32((rcx + 0x134)));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180195ea4;
L_180195a57:;
  rax = M64((rbx + 0x110));
  _mm_storeu_ps(MF((rsp + 0x120)), xmm7);
  { u32 a_ = M32((rax + 0x4)), b_ = (u32)0x48000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180195ada;
  rax = M64((rbx + 0x120));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180195ada;
  rdx = (u32)(M8((rbx + 0x246)));
  rcx = (u32)(M8((rax + 0xe34)));
  { u8 a_ = (u8)rdx, b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180195a9c;
  rax = (u32)(M8((rax + 0xe35)));
  { u8 a_ = M8((rbx + 0x247)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180195ada;
L_180195a9c:;
  { u8 a_ = (u8)rdx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180195ab0;
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180195ab0;
  { u8 a_ = (u8)rdx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180195ab0;
  { u8 a_ = (u8)rcx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180195ada;
L_180195ab0:;
L_180195ac0:;
  rdx = (u32)(M32((rbx + 0x134)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x134)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180195ac0;
L_180195ada:;
  rax = M64((rbx + 0x120));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180195b2a;
  { u32 a_ = M32((rax)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180195af7;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180195b2a;
L_180195af7:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M16((rbx + 0x1aa)) = (u16)((u16)rax);
L_180195b10:;
  rdx = (u32)(M32((rbx + 0x134)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x134)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180195b10;
L_180195b2a:;
  rax = (u32)((s32)(s16)M16((rbx + 0x1a6)));
  xmm0 = _mm_load_ss(MF((rbx + 0x1a0)));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180195d34;
  rcx = M64((rbx + 0x110));
  rax = (u32)(M32((rcx)));
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180195bdb;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x40)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x48)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x30)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180195d34;
L_180195b8a:;
  rax = M64((rcx + 0x110));
  rcx = (u32)(M32((rax + 0x4)));
  { u32 a_ = (u32)rcx; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180195a57;
L_180195bb0:;
  rdx = (u32)(M32((rbx + 0x134)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x134)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180195bb0;
  rbx = M64((rsp + 0x150));
  rsp = rsp + (u64)0x130ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_180195bdb:;
  rdx = M64((rbx + 0x118));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180195cb3;
  rax = (u32)(M32((rcx + 0x4)));
  rcx = (rsp + 0x60);
  { u32 a_ = (u32)rax; u8 c_ = 22; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180195c5e;
  rdx = M64((rbx + 0x120));
  rdx = rdx + (u64)0x50ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x118));
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  _mm_store_ss(MF((rbp - 0x70)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  _mm_store_ss(MF((rbp - 0x68)), xmm0);
  _mm_store_ss(MF((rbp - 0x6c)), xmm1);
  goto L_180195c68;
L_180195c5e:;
  rdx = rdx + (u64)0x50ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180195c68:;
  rdx = (rbx + 0x1d0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x1e0);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x60);
  rdx = (rbp - 0x20);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x60);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180195cc9;
L_180195cb3:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180195cc9:;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bc8e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x70)));
  rdx = (rsp + 0x30);
  xmm1 = _mm_load_ss(MF((rbp - 0x6c)));
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x68)));
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
  M32((rsp + 0x3c)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180195d34:;
  rax = (u32)(M32((rbx + 0x134)));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180195d63;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180195d63;
  xmm0 = _mm_load_ss(MF((rbx + 0x1a0)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180675c34))));   // F6: emitter age per 30 Hz frame
  goto L_180195d6f;
L_180195d63:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1a0)));
  xmm0 = _mm_add_ss(xmm0, F6K(xmm7));   // F6: emitter age per 30 Hz frame
L_180195d6f:;
  _mm_store_ss(MF((rbx + 0x1a0)), xmm0);
  rcx = (u32)(M32((rbx + 0x134)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180195db6;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c740, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180195e9c;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018cb90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180194290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180195e9c;
L_180195db6:;
  { u32 a_ = (u32)rcx; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180195de0;
  rcx = (u64)ext::DAT_1809c1f50;
  { u64 v_ = LIFT_CALL(ext::FUN_18023b750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180195de0;
  xmm0 = _mm_load_ss(MF((rbx + 0x248)));
  xmm0 = _mm_add_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180675c34))));   // F6: emitter age per 30 Hz frame
  goto L_180195dec;
L_180195de0:;
  xmm0 = _mm_load_ss(MF((rbx + 0x248)));
  xmm0 = _mm_add_ss(xmm0, F6K(xmm7));   // F6: emitter age per 30 Hz frame
L_180195dec:;
  rdx = (u32)(M16((rbx + 0x244)));
  _mm_store_ss(MF((rbx + 0x248)), xmm0);
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180195e1b;
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((u16)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180195e1b;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180195280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180195e9c;
L_180195e1b:;
  rcx = rbx;
  M64((rsp + 0x140)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801950d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180195e94;
  M64((rsp + 0x148)) = (u64)(rdi);
L_180195e40:;
  rcx = M64((rbx + 0x110));
  rsi = (u32)((u32)rsi - 1);
  rcx = (u32)(M8((rcx + 0x133)));
  { u64 v_ = LIFT_CALL(ext::FUN_18018e690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180195e88;
  r8 = M64((rbx));
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((r8 + 0x28)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi));
  rdx = (rbx + 0x1c0);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((r8 + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180195e88;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180195e88:;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180195e40;
  rdi = M64((rsp + 0x148));
L_180195e94:;
  rsi = M64((rsp + 0x140));
L_180195e9c:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x120)));
L_180195ea4:;
  rbx = M64((rsp + 0x150));
  rsp = rsp + (u64)0x130ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180195a20)

// FUNCTION: MAIN 0x180195ec0
extern "C" __declspec(safebuffers) void FUN_180195ec0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[768];
  u64 rsp = (u64)frame + 520;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rbp = (rax - 0xb8);
  rsp = rsp - (u64)0x1a8ull;
  M64((rax + 0x8)) = (u64)(rsi);
  rbx = rcx;
  M64((rax + 0x10)) = (u64)(rdi);
  rsi = (rcx + 0x25c);
  M64((rax + 0x18)) = (u64)(r12);
  rdi = r8;
  M64((rax - 0x18)) = (u64)(r13);
  M64((rax - 0x20)) = (u64)(r14);
  r14 = r9;
  M64((rax - 0x28)) = (u64)(r15);
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  _mm_storeu_ps(MF((rax - 0x88)), xmm11);
  _mm_storeu_ps(MF((rax - 0x98)), xmm12);
  _mm_storeu_ps(MF((rax - 0xa8)), xmm13);
  _mm_storeu_ps(MF((rax - 0xb8)), xmm14);
  rax = (u32)(M32((rbp + 0x118)));
  M32((rsi)) = (u32)((u32)rax);
  rax = (u32)(M16((rbp + 0xe0)));
  M16((rcx + 0x26a)) = (u16)((u16)rax);
  rax = M64((rbp + 0xf0));
  M64((rcx + 0x118)) = (u64)(rax);
  rax = M64((rbp + 0xe8));
  M64((rcx + 0x140)) = (u64)(rax);
  rax = (u32)(M32((rbp + 0xf8)));
  M32((rcx + 0x120)) = (u32)((u32)rax);
  rax = M64((r9 + 0x78));
  M64((rcx + 0x158)) = (u64)(rax);
  rax = (u32)(M8((r9 + 0x4c)));
  r15 = (u32)((s32)(s8)M8((r8 + 0xbe)));
  { u8 a_ = (u8)rax, b_ = (u8)0xfdu; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_180195f8f;
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180195f8f;
  r15 = (u32)((s32)(s8)(u8)rax);
L_180195f8f:;
  { u32 a_ = (u32)r15, b_ = (u32)0xfffffffcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180195f9a;
  { u64 v_ = LIFT_CALL(ext::FUN_18018cc20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180195f9a:;
  rcx = (u32)(M32((rbp + 0x100)));
  rax = (u32)(M16((rbp + 0x120)));
  M16((rbx + 0x262)) = (u16)((u16)rax);
  M64((rbx + 0x138)) = (u64)(rdi);
  M32((rbx + 0x114)) = (u32)((u32)rcx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_180195fca;
  M8((rbx + 0x111)) = (u8)((u8)0x4u);
  goto L_180195fd7;
L_180195fca:;
  rax = (u32)(M8((rdi + 0x12a)));
  M8((rbx + 0x111)) = (u8)((u8)rax);
L_180195fd7:;
  r8 = (u32)(M8((rdi + 0x12e)));
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((s32)(s16)M16((rdi + 0x28c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18019a1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180196011;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180799b50;
  r8 = (u32)((u32)0xffu);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
L_180196011:;
  M64((rbx + 0x148)) = (u64)(rcx);
  rax = (u32)(M32((rdi + 0x4)));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180196047;
  rax = M64((rbx + 0x138));
  rcx = (u64)ext::DAT_180799b50;
  r8 = (u32)(M8((rax + 0x297)));
  rdx = (u32)((s32)(s16)M16((rax + 0x28c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18019a1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
L_180196047:;
  rax = (u32)(M16((rbp + 0x108)));
  r13 = (u32)((u32)r13 ^ (u32)r13);
  M16((rbx + 0x268)) = (u16)((u16)rax);
  M64((rbx + 0x280)) = (u64)(rcx);
  rax = (u32)(M8((rdi + 0x12c)));
  rcx = (u32)(M8((rdi + 0x12d)));
  M8((rbx + 0x26f)) = (u8)((u8)rax);
  M8((rbx + 0x270)) = (u8)((u8)rcx);
  rax = (u32)(M32((rdi + 0x10)));
  xmm0 = _mm_load_ss(MF((rdi + 0x14)));
  M32((rbx + 0x250)) = (u32)((u32)rax);
  _mm_store_ss(MF((rbx + 0x254)), xmm0);
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801961c0;
  { u8 a_ = M8((rdi + 0xbe)), b_ = (u8)0xfcu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801961c0;
  rax = (u32)(M32((rdi + 0x8)));
  M32((rbx + 0x24c)) = (u32)((u32)rax);
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801960e0;
L_1801960c2:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801960c2;
  goto L_1801960fa;
L_1801960e0:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801960e0;
L_1801960fa:;
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax; u8 c_ = 18; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180196130;
L_180196110:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180196110;
  goto L_18019614a;
L_180196130:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180196130;
L_18019614a:;
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax; u8 c_ = 17; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180196180;
L_180196160:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180196160;
  goto L_18019619a;
L_180196180:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180196180;
L_18019619a:;
L_1801961a1:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801961a1;
  goto L_18019620b;
L_1801961c0:;
  M64((rbx + 0x140)) = (u64)(r13);
L_1801961d0:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801961d0;
L_1801961f1:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801961f1;
L_18019620b:;
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180196240;
L_180196220:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180196220;
  goto L_18019625a;
L_180196240:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180196240;
L_18019625a:;
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180196290;
L_180196270:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180196270;
  goto L_1801962aa;
L_180196290:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180196290;
L_1801962aa:;
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801962e0;
L_1801962c0:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801962c0;
  goto L_1801962fa;
L_1801962e0:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801962e0;
L_1801962fa:;
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180196330;
L_180196310:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180196310;
  goto L_18019634a;
L_180196330:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180196330;
L_18019634a:;
  { u8 a_ = M8((rdi)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180196380;
L_180196360:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xdu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180196360;
  goto L_18019639a;
L_180196380:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xdu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180196380;
L_18019639a:;
  rax = (u32)(M32((rdi + 0x4)));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801963d0;
L_1801963b0:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801963b0;
  goto L_1801963ea;
L_1801963d0:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801963d0;
L_1801963ea:;
  rax = (u32)(M32((rdi + 0x4)));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180196420;
L_180196400:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180196400;
  goto L_18019643a;
L_180196420:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180196420;
L_18019643a:;
  { u8 a_ = M8((rdi + 0x7)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180196470;
L_180196450:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180196450;
  goto L_18019648a;
L_180196470:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180196470;
L_18019648a:;
  rax = (u32)(M32((rbp + 0x110)));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801964c0;
L_1801964a0:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801964a0;
  goto L_1801964da;
L_1801964c0:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801964c0;
L_1801964da:;
  rcx = (u32)(M32((rdi)));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx ^ (u8)rdx);
  rax = (u32)((u32)rcx);
  r12 = (u32)((u32)0x1u);
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)r12, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801964fb;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)r12);
  goto L_180196508;
L_1801964fb:;
  { u32 a_ = (u32)rcx; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)r12, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u8)rdx);
  rax = (u32)(!zf ? (u32)r12 : (u32)rax);
L_180196508:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180196540;
L_180196520:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180196520;
  goto L_18019655a;
L_180196540:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180196540;
L_18019655a:;
  rcx = (u32)(M32((rdi)));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx ^ (u8)rdx);
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 22; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)r12, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180196575;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)r12);
  goto L_180196582;
L_180196575:;
  { u32 a_ = (u32)rcx; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)r12, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u8)rdx);
  rax = (u32)(!zf ? (u32)r12 : (u32)rax);
L_180196582:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801965b0;
L_180196590:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180196590;
  goto L_1801965ca;
L_1801965b0:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801965b0;
L_1801965ca:;
  rax = (u32)(M8((rdi + 0xbf)));
  M8((rbx + 0x113)) = (u8)((u8)rax);
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)r12, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180196610;
L_1801965f0:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801965f0;
  goto L_18019662a;
L_180196610:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180196610;
L_18019662a:;
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax; u8 c_ = 20; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)r12, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180196660;
L_180196640:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180196640;
  goto L_18019667a;
L_180196660:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180196660;
L_18019667a:;
  rax = (u32)(M8((rdi + 0x130)));
  r8 = (u32)((u32)r13);
  M8((rbx + 0x26d)) = (u8)((u8)rax);
  M8((rbx + 0x26c)) = (u8)((u8)rax);
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax; u8 c_ = 12; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)r12, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801966bf;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rdi + 0x12d)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)(M8((rdi + 0x12c)));
  r8 = (u32)((u32)r8 * (u32)rcx);
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)r8; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  r8 = (u32)((u32)rdx);
  goto L_1801966e4;
L_1801966bf:;
  rax = (u32)(M8((rdi + 0x12f)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (sf) goto L_1801966e4;
  rcx = (u32)(M8((rdi + 0x12d)));
  rdx = (u32)((s32)(s8)(u8)rax);
  rax = (u32)(M8((rdi + 0x12c)));
  rcx = (u32)((u32)rcx * (u32)rax);
  { u32 a_ = (u32)rdx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  r8 = (u32)((sf != of) ? (u32)rdx : (u32)r8);
L_1801966e4:;
  r12 = (u32)((u32)r12 | (u32)0xffffffffu);
  M8((rbx + 0x26e)) = (u8)((u8)r8);
  { u32 a_ = M32((r14 + 0x44)), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801966fc;
  rax = (u32)(M16((r14 + 0x44)));
  goto L_180196700;
L_1801966fc:;
  rax = (u32)(M16((rdi + 0xc)));
L_180196700:;
  M16((rbx + 0x266)) = (u16)((u16)rax);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180196714;
  M16((rbx + 0x266)) = (u16)((u16)r12);
L_180196714:;
  rax = (u32)(M8((rdi + 0x290)));
  _mm_storeu_ps(MF((rsp + 0x140)), xmm10);
  M8((rbx + 0x17c)) = (u8)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801968c9;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x20))));
  rcx = rsi;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x18))));
  _mm_store_ss(MF((rbx + 0x180)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x24))));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x1c))));
  _mm_store_ss(MF((rbx + 0x184)), xmm0);
  xmm2 = _mm_load_ss(MF((rdi + 0x28)));
  _mm_store_ss(MF((rbx + 0x188)), xmm2);
  xmm3 = _mm_load_ss(MF((rdi + 0x2c)));
  _mm_store_ss(MF((rbx + 0x18c)), xmm3);
  rax = (u32)(M32((rdi + 0x30)));
  M32((rbx + 0x190)) = (u32)((u32)rax);
  rax = (u32)(M32((rdi + 0x34)));
  M32((rbx + 0x194)) = (u32)((u32)rax);
  rcx = (u32)(M16((rdi + 0x38)));
  M16((rbx + 0x198)) = (u16)((u16)rcx);
  rdx = (u32)(M16((rdi + 0x3a)));
  M16((rbx + 0x19a)) = (u16)((u16)rdx);
  rax = (u32)(M16((rdi + 0x3c)));
  M16((rbx + 0x19c)) = (u16)((u16)rax);
  rax = (u32)(M16((rdi + 0x3e)));
  M16((rbx + 0x19e)) = (u16)((u16)rax);
  M32((rbx + 0x1a0)) = (u32)((u32)r13);
  xmm1 = _mm_load_ss(MF((r14 + 0x40)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801967dc;
  if (zf) goto L_18019684c;
L_1801967dc:;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x180))));
  rax = (u32)((s32)(s16)(u16)rcx);
  _mm_store_ss(MF((rbx + 0x180)), xmm1);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r14 + 0x40))));
  _mm_store_ss(MF((rbx + 0x184)), xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((r14 + 0x40))));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbx + 0x188)), xmm2);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((r14 + 0x40))));
  _mm_store_ss(MF((rbx + 0x18c)), xmm3);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r14 + 0x40))));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rbx + 0x198)) = (u16)((u16)rax);
  rax = (u32)((s32)(s16)(u16)rdx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r14 + 0x40))));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M16((rbx + 0x19a)) = (u16)((u16)rax);
L_18019684c:;
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180196861;
  rax = (u32)(M32((rbx + 0x180)));
  M32((rbx + 0x184)) = (u32)((u32)rax);
L_180196861:;
  xmm2 = _mm_load_ss(MF((rbx + 0x184)));
  rcx = (rsp + 0x70);
  xmm1 = _mm_load_ss(MF((rbx + 0x180)));
  xmm3 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x70)));
  xmm10 = _mm_xor_ps(xmm10, xmm10);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801968b7;
  if (!zf) goto L_1801968b7;
  xmm0 = _mm_load_ss(MF((rsp + 0x74)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801968b7;
  if (!zf) goto L_1801968b7;
  M32((rsp + 0x70)) = (u32)((u32)0x3727c5acu);
  M32((rsp + 0x74)) = (u32)((u32)0x3727c5acu);
L_1801968b7:;
  rdx = (rsp + 0x70);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180196aea;
L_1801968c9:;
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((rdi + 0x1c)));
  xmm3 = xmm9;
  xmm1 = _mm_load_ss(MF((rdi + 0x18)));
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x17c)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801969d1;
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801969d1;
  xmm1 = _mm_load_ss(MF((r14 + 0x40)));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_load_ss(MF((rsp + 0x40)));
  r8 = rsi;
  xmm1 = _mm_load_ss(MF((rdi + 0x34)));
  xmm6 = xmm10;
  xmm0 = _mm_load_ss(MF((rdi + 0x30)));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rdi + 0x20))));
  xmm10 = _mm_mul_ss(xmm10, _mm_load_ss(MF((rdi + 0x28))));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsp + 0x40)));
  rax = (u32)(M32((rdi)));
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  _mm_store_ss(MF((rsp + 0x40)), xmm2);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180196970;
  _mm_store_ss(MF((rsp + 0x44)), xmm2);
  xmm8 = xmm6;
  xmm7 = xmm6;
  xmm1 = xmm2;
  goto L_1801969ad;
L_180196970:;
  xmm7 = _mm_load_ss(MF((rsp + 0x44)));
  r8 = rsi;
  xmm1 = _mm_load_ss(MF((rdi + 0x3c)));
  xmm8 = xmm7;
  xmm0 = _mm_load_ss(MF((rdi + 0x38)));
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((rdi + 0x24))));
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((rdi + 0x2c))));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm2 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_mul_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
L_1801969ad:;
  _mm_store_ss(MF((rbx + 0x180)), xmm6);
  _mm_store_ss(MF((rbx + 0x188)), xmm8);
  _mm_store_ss(MF((rbx + 0x184)), xmm10);
  _mm_store_ss(MF((rbx + 0x18c)), xmm7);
  goto L_1801969f3;
L_1801969d1:;
  xmm2 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0x2c))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0x2c))));
  _mm_store_ss(MF((rsp + 0x40)), xmm2);
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
L_1801969f3:;
  xmm10 = _mm_xor_ps(xmm10, xmm10);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180196a17;
  if (!zf) goto L_180196a17;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180196a17;
  if (!zf) goto L_180196a17;
  M32((rsp + 0x40)) = (u32)((u32)0x3727c5acu);
  M32((rsp + 0x44)) = (u32)((u32)0x3727c5acu);
L_180196a17:;
  rdx = (rsp + 0x40);
  M32((rsp + 0x48)) = (u32)((u32)0x3f800000u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x17c)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180196a42;
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax; u8 c_ = 11; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180196aea;
L_180196a42:;
L_180196a50:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180196a50;
  xmm0 = DP(_mm_load_sd(MD((rdi + 0x28))));
  rcx = rsi;
  _mm_store_sd(MD((rbx + 0x188)), PD(xmm0));
  xmm1 = DP(_mm_load_sd(MD((rdi + 0x30))));
  _mm_store_sd(MD((rbx + 0x190)), PD(xmm1));
  xmm0 = DP(_mm_load_sd(MD((rdi + 0x38))));
  _mm_store_sd(MD((rbx + 0x198)), PD(xmm0));
  xmm1 = DP(_mm_load_sd(MD((rdi + 0x40))));
  _mm_store_sd(MD((rbx + 0x1a0)), PD(xmm1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi)));
  xmm6 = xmm0;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rdi + 0x20))));
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180196abf;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180196abf:;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x24))));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rdi + 0x18))));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((r14 + 0x40))));
  _mm_store_ss(MF((rbx + 0x180)), xmm6);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x1c))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r14 + 0x40))));
  _mm_store_ss(MF((rbx + 0x184)), xmm0);
L_180196aea:;
  xmm3 = _mm_load_ss(MF((rdi + 0x50)));
  rcx = (rsp + 0x60);
  xmm2 = _mm_load_ss(MF((rdi + 0x4c)));
  xmm1 = _mm_load_ss(MF((rdi + 0x48)));
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0x292)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180196bba;
  xmm1 = _mm_load_ss(MF((rdi + 0x68)));
  r8 = rsi;
  xmm0 = _mm_load_ss(MF((rdi + 0x64)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rdi)));
  xmm2 = xmm0;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180196b4a;
  xmm1 = _mm_load_ss(MF((rsp + 0x60)));
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rsp + 0x60)), xmm1);
L_180196b4a:;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180196b63;
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rsp + 0x64)), xmm0);
L_180196b63:;
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180196b7b;
  xmm0 = _mm_load_ss(MF((rsp + 0x68)));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rsp + 0x68)), xmm0);
L_180196b7b:;
  xmm3 = _mm_load_ss(MF((rdi + 0x5c)));
  rcx = (rbp - 0x60);
  xmm2 = _mm_load_ss(MF((rdi + 0x58)));
  xmm1 = _mm_load_ss(MF((rdi + 0x54)));
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  M32((rbx + 0x1b4)) = (u32)((u32)rcx);
  rcx = (u32)(M32((rax + 0x4)));
  M32((rbx + 0x1b8)) = (u32)((u32)rcx);
  rax = (u32)(M32((rax + 0x8)));
  M32((rbx + 0x1bc)) = (u32)((u32)rax);
  goto L_180196ca7;
L_180196bba:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180196ca7;
  xmm3 = _mm_load_ss(MF((rdi + 0x5c)));
  rcx = (rbp - 0x80);
  xmm2 = _mm_load_ss(MF((rdi + 0x58)));
  xmm1 = _mm_load_ss(MF((rdi + 0x54)));
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x60)));
  rcx = rsi;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x64))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x60)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x64)));
  rcx = rsi;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x68))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x64)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x68)));
  rcx = rsi;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x6c))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x68)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x80)));
  rcx = rsi;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x70))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp - 0x80)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x7c)));
  rcx = rsi;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x74))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp - 0x7c)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x78))));
  xmm2 = _mm_load_ss(MF((rbp - 0x78)));
  xmm1 = _mm_load_ss(MF((rbp - 0x7c)));
  xmm2 = _mm_add_ss(xmm2, xmm0);
  _mm_store_ss(MF((rbx + 0x1b8)), xmm1);
  xmm0 = _mm_load_ss(MF((rbp - 0x80)));
  _mm_store_ss(MF((rbx + 0x1b4)), xmm0);
  _mm_store_ss(MF((rbx + 0x1bc)), xmm2);
L_180196ca7:;
  rdx = (rsp + 0x60);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rdi + 0x84)));
  rcx = (rsp + 0x30);
  xmm2 = _mm_load_ss(MF((rdi + 0x80)));
  xmm1 = _mm_load_ss(MF((rdi + 0x7c)));
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0x291)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180196d5d;
  rax = (u32)(M32((rdi)));
  xmm6 = _mm_load_ss(MF((rdi + 0x88)));
  xmm7 = _mm_load_ss(MF((rdi + 0x8c)));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180196d1d;
  r8 = rsi;
  xmm1 = xmm7;
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x30)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x30)), xmm1);
L_180196d1d:;
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180196d44;
  r8 = rsi;
  xmm1 = xmm7;
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsp + 0x34)));
  xmm2 = _mm_add_ss(xmm2, xmm0);
  _mm_store_ss(MF((rsp + 0x34)), xmm2);
L_180196d44:;
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180196dc1;
  r8 = rsi;
  xmm1 = xmm7;
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180196db1;
L_180196d5d:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180196dc1;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x30)));
  rcx = rsi;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x88))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x30)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  rcx = rsi;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x8c))));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x90))));
L_180196db1:;
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x38)), xmm1);
L_180196dc1:;
  { u32 a_ = (u32)r15, b_ = (u32)0xfffffffcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r15 = M64((rsp + 0x190));
  if (!zf) goto L_180196e25;
  rax = (u32)(M32((rdi + 0x4)));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180196e10;
  rdx = (r14 + 0x20);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806777d4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806777d0)));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
L_180196e10:;
  xmm1 = xmm9;
  rcx = (rsp + 0x30);
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((r14 + 0x40))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180196e25:;
  rax = (u32)(M32((rdi + 0x4)));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180196ef0;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rdi + 0x2b8)));
  rcx = rsi;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s8)M8((rdi + 0x2b3)));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806777c8)));
  _mm_store_ss(MF((rbx + 0x290)), xmm1);
  _mm_store_ss(MF((rbx + 0x28c)), xmm1);
  _mm_store_ss(MF((rbx + 0x288)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rdi + 0x2b9)));
  rcx = rsi;
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm9);
  _mm_store_ss(MF((rbx + 0x294)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rdi + 0x2ba)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a24)));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  _mm_store_ss(MF((rbx + 0x298)), xmm0);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x2bc))));
  _mm_store_ss(MF((rbx + 0x298)), xmm0);
L_180196ef0:;
  xmm1 = _mm_load_ss(MF((r14 + 0x40)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180196efe;
  if (zf) goto L_180196f1f;
L_180196efe:;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x294)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r14 + 0x40))));
  _mm_store_ss(MF((rbx + 0x294)), xmm0);
L_180196f1f:;
  rax = (u32)(M32((rdi + 0x4)));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180196fb0;
  xmm0 = _mm_load_ss(MF((rbx + 0x288)));
  xmm6 = _mm_load_ss(MF((rbx + 0x294)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x2a4))));
  xmm1 = _mm_load_ss(MF((rsp + 0x30)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x28c)));
  _mm_store_ss(MF((rsp + 0x30)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x2a8))));
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x290)));
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x2ac))));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x38)), xmm1);
L_180196fb0:;
  rdx = (rsp + 0x30);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x133)), b_ = (u8)0x84u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180197012;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180197012;
  rdx = (u32)((u32)r12);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x50)), xmm0);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  goto L_180197269;
L_180197012:;
  rax = (u32)(M8((rdi + 0x28f)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  rcx = (u32)((u32)rax);
  rcx = (u32)(!cf ? (u32)r13 : (u32)rcx);
  M8((rbx + 0x17d)) = (u8)((u8)rcx);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180197188;
  xmm3 = _mm_load_ss(MF((rdi + 0x9c)));
  rcx = (rbp - 0x50);
  xmm2 = _mm_load_ss(MF((rdi + 0x98)));
  xmm1 = _mm_load_ss(MF((rdi + 0x94)));
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x40);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi)));
  xmm6 = _mm_load_ss(MF((rdi + 0xac)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801970b0;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x50)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x50)), xmm1);
L_1801970b0:;
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801970d5;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x54)), xmm1);
L_1801970d5:;
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801970fa;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x58)), xmm1);
L_1801970fa:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  rdx = (rbp - 0x30);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rdi + 0xb0))));
  rcx = (rsp + 0x50);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rdi + 0xa0))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x20);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((r14 + 0x40)));
  rdx = (rbp - 0x10);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  M32((rbx + 0x160)) = (u32)((u32)rcx);
  rcx = (u32)(M32((rax + 0x4)));
  M32((rbx + 0x164)) = (u32)((u32)rcx);
  rax = (u32)(M32((rax + 0x8)));
  M32((rbx + 0x168)) = (u32)((u32)rax);
  rax = (u32)(M32((rdi + 0xa4)));
  M32((rbx + 0x16c)) = (u32)((u32)rax);
  xmm0 = _mm_load_ss(MF((rdi + 0xa8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r14 + 0x40))));
  _mm_store_ss(MF((rbx + 0x174)), xmm0);
  goto L_180197269;
L_180197188:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180197269;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  xmm7 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xac))));
  xmm1 = _mm_load_ss(MF((r14 + 0x40)));
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((rdi + 0xa0))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x9c))));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rdi + 0xa8))));
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rdi + 0x94))));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rdi + 0x98))));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm7 = _mm_mul_ss(xmm7, xmm1);
  _mm_store_ss(MF((rbx + 0x168)), xmm0);
  xmm6 = _mm_mul_ss(xmm6, xmm1);
  _mm_store_ss(MF((rbx + 0x160)), xmm7);
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  _mm_store_ss(MF((rbx + 0x164)), xmm6);
  rax = (u32)(M32((rdi + 0xa4)));
  M32((rbx + 0x16c)) = (u32)((u32)rax);
  xmm0 = _mm_load_ss(MF((rdi + 0xb0)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r14 + 0x40))));
  _mm_store_ss(MF((rsp + 0x50)), xmm7);
  _mm_store_ss(MF((rsp + 0x54)), xmm6);
  _mm_store_ss(MF((rbx + 0x170)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((r14 + 0x40))));
  _mm_store_ss(MF((rbx + 0x174)), xmm1);
  xmm0 = _mm_load_ss(MF((rdi + 0xb8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((r14 + 0x40))));
  _mm_store_ss(MF((rbx + 0x178)), xmm0);
L_180197269:;
  xmm0 = _mm_load_ss(MF((r14 + 0x30)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; pf = c_ == 3; }
  r13 = M64((rsp + 0x1a0));
  r12 = M64((rsp + 0x1d0));
  xmm11 = _mm_load_ss(MF((rdi + 0xe8)));
  xmm12 = _mm_load_ss(MF((rdi + 0xec)));
  xmm13 = _mm_load_ss(MF((rdi + 0xf0)));
  xmm14 = _mm_load_ss(MF((rdi + 0xc8)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675c40));
  if (pf) goto L_1801972dd;
  if (!zf) goto L_1801972dd;
  xmm0 = _mm_load_ss(MF((r14 + 0x34)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801972dd;
  if (!zf) goto L_1801972dd;
  xmm0 = _mm_load_ss(MF((r14 + 0x38)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801972dd;
  if (!zf) goto L_1801972dd;
  xmm0 = _mm_load_ss(MF((r14 + 0x3c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801972dd;
  if (zf) goto L_180197341;
L_1801972dd:;
  { u8 a_ = M8((rbx + 0x1c3)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180197341;
  M8((rbx + 0x1c2)) = (u8)(M8((rbx + 0x1c2)) | (u8)0x1u);
  xmm0 = _mm_load_ss(MF((r14 + 0x30)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  rax = (u64)_mm_cvttss_si64(xmm0);
  M8((rbx + 0x248)) = (u8)((u8)rax);
  xmm1 = _mm_load_ss(MF((r14 + 0x34)));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  rax = (u64)_mm_cvttss_si64(xmm1);
  M8((rbx + 0x249)) = (u8)((u8)rax);
  xmm0 = _mm_load_ss(MF((r14 + 0x38)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  rax = (u64)_mm_cvttss_si64(xmm0);
  M8((rbx + 0x24a)) = (u8)((u8)rax);
  xmm1 = _mm_load_ss(MF((r14 + 0x3c)));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  rax = (u64)_mm_cvttss_si64(xmm1);
  M8((rbx + 0x24b)) = (u8)((u8)rax);
L_180197341:;
  rax = (u32)(M32((rdi + 0x4)));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180197362;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  rax = (u64)_mm_cvttss_si64(xmm0);
  M8((rbx + 0x29e)) = (u8)((u8)rax);
L_180197362:;
  xmm8 = _mm_load_ss(MF((rdi + 0x124)));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  xmm7 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x244)), xmm8);
  xmm1 = xmm9;
  xmm1 = _mm_sub_ss(xmm1, xmm8);
  xmm5 = xmm8;
  xmm5 = _mm_mul_ss(xmm5, xmm0);
  xmm2 = xmm14;
  xmm0 = xmm8;
  xmm4 = xmm8;
  xmm0 = _mm_mul_ss(xmm0, xmm14);
  xmm3 = xmm8;
  xmm14 = _mm_loadu_ps(MF((rsp + 0x100)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x160)));
  xmm11 = _mm_mul_ss(xmm11, xmm1);
  xmm12 = _mm_mul_ss(xmm12, xmm1);
  xmm13 = _mm_mul_ss(xmm13, xmm1);
  xmm5 = _mm_add_ss(xmm5, xmm11);
  xmm11 = _mm_loadu_ps(MF((rsp + 0x130)));
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  xmm4 = _mm_mul_ss(xmm4, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x180)));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  xmm3 = _mm_mul_ss(xmm3, xmm7);
  xmm7 = _mm_loadu_ps(MF((rsp + 0x170)));
  xmm4 = _mm_add_ss(xmm4, xmm12);
  xmm12 = _mm_loadu_ps(MF((rsp + 0x120)));
  _mm_store_ss(MF((rsp + 0x7c)), xmm0);
  xmm3 = _mm_add_ss(xmm3, xmm13);
  xmm13 = _mm_loadu_ps(MF((rsp + 0x110)));
  _mm_store_ss(MF((rsp + 0x70)), xmm5);
  _mm_store_ss(MF((rsp + 0x74)), xmm4);
  _mm_store_ss(MF((rsp + 0x78)), xmm3);
  xmm1 = _mm_loadu_ps(MF((rsp + 0x70)));
  _mm_storeu_ps(MF((rbx + 0x234)), xmm1);
  _mm_storeu_ps(MF((rbx + 0x1c4)), xmm1);
  xmm1 = DP(_mm_load_sd(MD((rdi + 0xc4))));
  _mm_store_sd(MD((rbx + 0x1d4)), PD(xmm1));
  xmm0 = DP(_mm_load_sd(MD((rdi + 0xcc))));
  _mm_store_sd(MD((rbx + 0x1dc)), PD(xmm0));
  xmm1 = DP(_mm_load_sd(MD((rdi + 0xd4))));
  _mm_store_sd(MD((rbx + 0x1e4)), PD(xmm1));
  xmm0 = DP(_mm_load_sd(MD((rdi + 0xdc))));
  _mm_store_sd(MD((rbx + 0x1ec)), PD(xmm0));
  xmm0 = _mm_loadu_ps(MF((rdi + 0xe4)));
  _mm_storeu_ps(MF((rbx + 0x1f4)), xmm0);
  _mm_store_ss(MF((rbx + 0x1f8)), xmm5);
  _mm_store_ss(MF((rbx + 0x1fc)), xmm4);
  _mm_store_ss(MF((rbx + 0x200)), xmm3);
  xmm0 = _mm_loadu_ps(MF((rdi + 0xf4)));
  _mm_storeu_ps(MF((rbx + 0x204)), xmm0);
  xmm0 = _mm_loadu_ps(MF((rdi + 0x104)));
  _mm_storeu_ps(MF((rbx + 0x214)), xmm0);
  xmm0 = _mm_loadu_ps(MF((rdi + 0x114)));
  _mm_storeu_ps(MF((rbx + 0x224)), xmm0);
  rax = (u32)(M8((rdi + 0x129)));
  M8((rbx + 0x271)) = (u8)((u8)rax);
  rax = (u32)(M8((rdi + 0x134)));
  M8((rbx + 0x274)) = (u8)((u8)rax);
  rax = (u32)(M8((rdi + 0x135)));
  M8((rbx + 0x275)) = (u8)((u8)rax);
  rax = (u32)((s32)(s16)M16((r14 + 0x76)));
  r14 = M64((rsp + 0x198));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdi + 0x138))));
  _mm_store_ss(MF((rbx + 0x278)), xmm0);
  { u8 a_ = M8((rdi + 0x3)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019759f;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18019759f;
  xmm3 = _mm_load_ss(MF((rbx + 0x1bc)));
  rcx = (rbp - 0x70);
  xmm2 = _mm_load_ss(MF((rbx + 0x1b8)));
  xmm1 = _mm_load_ss(MF((rbx + 0x1b4)));
  _mm_store_ss(MF((rsp + 0x20)), xmm9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x70)));
  xmm1 = _mm_load_ss(MF((rbp - 0x6c)));
  _mm_store_ss(MF((rbx + 0x1b4)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x68)));
  _mm_store_ss(MF((rbx + 0x1bc)), xmm0);
  _mm_store_ss(MF((rbx + 0x1b8)), xmm1);
L_18019759f:;
  { u32 a_ = M32((rdi + 0x4)), b_ = (u32)0x48000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdi = M64((rsp + 0x1c8));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x140)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x150)));
  rsi = M64((rsp + 0x1c0));
  if (zf) goto L_1801975f7;
  rax = M64((rbx + 0x140));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801975f7;
  rax = (u32)(M8((rax + 0xe34)));
  M8((rbx + 0x29c)) = (u8)((u8)rax);
  rax = M64((rbx + 0x140));
  rcx = (u32)(M8((rax + 0xe35)));
  M8((rbx + 0x29d)) = (u8)((u8)rcx);
L_1801975f7:;
  rsp = rsp + (u64)0x1a8ull;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180195ec0)

// FUNCTION: MAIN 0x180197610
extern "C" __declspec(safebuffers) void FUN_180197610_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xc0ull;
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm6);
  rdi = rdx;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180197750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x110));
  xmm6 = _mm_load_ss(MF((rax + 0x248)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  rcx = (rsp + 0x70);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbx + 0x110));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x30);
  xmm0 = _mm_load_ss(MF((rbx + 0x98)));
  _mm_store_ss(MF((rsp + 0x34)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0xa0)));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x24c)));
  rdx = (rsp + 0x40);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  rbx = M64((rsp + 0xd0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xb0)));
  _mm_store_ss(MF((rdi + 0x160)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x48)));
  _mm_store_ss(MF((rdi + 0x168)), xmm0);
  _mm_store_ss(MF((rdi + 0x164)), xmm1);
  rsp = rsp + (u64)0xc0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180197610)

// FUNCTION: MAIN 0x180197840
extern "C" __declspec(safebuffers) void FUN_180197840_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[1088];
  u64 rsp = (u64)frame + 840;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x1d0);
  rsp = rsp - (u64)0x2d0ull;
  _mm_storeu_ps(MF((rsp + 0x2c0)), xmm6);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x1b0)) = (u64)(rax);
  rax = (u32)(M32((rbp + 0x230)));
  rsi = r8;
  r15 = M64((rbp + 0x220));
  r14 = rdx;
  M32((rcx + 0x130)) = (u32)((u32)rax);
  rbx = rcx;
  rax = (u32)(M16((rbp + 0x238)));
  M16((rcx + 0x1ae)) = (u16)((u16)rax);
  rax = (u32)(M32((rbp + 0x240)));
  M32((rcx + 0x24c)) = (u32)((u32)rax);
  M64((rcx + 0x120)) = (u64)(r8);
  M64((rcx + 0x128)) = (u64)(r9);
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801978ca;
  rax = (u32)(M32((r15 + 0x48)));
  rax = (u32)((u32)rax & (u32)0xfffffff7u);
  M32((rcx + 0x138)) = (u32)((u32)rax);
L_1801978ca:;
  rax = (u32)(M8((rdx + 0x28e)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801978e0;
  rax = (u32)((u8)rax);
  M32((rcx + 0x240)) = (u32)((u32)rax);
  goto L_1801978eb;
L_1801978e0:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x240)) = (u32)((u32)rax);
L_1801978eb:;
  rax = (u32)(M8((rbx + 0x138)));
  rax = (rax & ~0xffull) | (u8)(~(u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180197920;
L_180197900:;
  rdx = (u32)(M32((rbx + 0x134)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x134)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180197900;
  goto L_18019793a;
L_180197920:;
  rdx = (u32)(M32((rbx + 0x134)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x134)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180197920;
L_18019793a:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (r14 + 0x198);
  xmm0 = _mm_loadu_ps(MF((rax)));
  rcx = (rbp - 0x60);
  xmm1 = _mm_loadu_ps(MF((rax + 0x10)));
  rax = (rax + 0x80);
  _mm_storeu_ps(MF((rcx)), xmm0);
  xmm0 = _mm_loadu_ps(MF((rax - 0x60)));
  _mm_storeu_ps(MF((rcx + 0x10)), xmm1);
  xmm1 = _mm_loadu_ps(MF((rax - 0x50)));
  _mm_storeu_ps(MF((rcx + 0x20)), xmm0);
  xmm0 = _mm_loadu_ps(MF((rax - 0x40)));
  _mm_storeu_ps(MF((rcx + 0x30)), xmm1);
  xmm1 = _mm_loadu_ps(MF((rax - 0x30)));
  _mm_storeu_ps(MF((rcx + 0x40)), xmm0);
  xmm0 = _mm_loadu_ps(MF((rax - 0x20)));
  _mm_storeu_ps(MF((rcx + 0x50)), xmm1);
  xmm1 = _mm_loadu_ps(MF((rax)));
  _mm_storeu_ps(MF((rcx + 0x60)), xmm0);
  rcx = (rcx + 0x80);
  xmm0 = _mm_loadu_ps(MF((rax - 0x10)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  _mm_storeu_ps(MF((rcx - 0x10)), xmm0);
  xmm0 = _mm_loadu_ps(MF((rax + 0x10)));
  _mm_storeu_ps(MF((rcx)), xmm1);
  xmm1 = _mm_loadu_ps(MF((rax + 0x20)));
  _mm_storeu_ps(MF((rcx + 0x10)), xmm0);
  xmm0 = _mm_loadu_ps(MF((rax + 0x30)));
  _mm_storeu_ps(MF((rcx + 0x20)), xmm1);
  xmm1 = _mm_loadu_ps(MF((rax + 0x40)));
  _mm_storeu_ps(MF((rcx + 0x30)), xmm0);
  xmm0 = _mm_loadu_ps(MF((rax + 0x50)));
  _mm_storeu_ps(MF((rcx + 0x40)), xmm1);
  xmm1 = _mm_loadu_ps(MF((rax + 0x60)));
  _mm_storeu_ps(MF((rcx + 0x50)), xmm0);
  _mm_storeu_ps(MF((rcx + 0x60)), xmm1);
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((rbp + 0x40)));
  xmm2 = _mm_load_ss(MF((rbp + 0x3c)));
  xmm1 = _mm_load_ss(MF((rbp + 0x38)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbp + 0x44)));
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670698), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  rcx = (rbp + 0x90);
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  rax = (u32)(M16((rbp - 0x5c)));
  xmm3 = _mm_load_ss(MF((rbp - 0x4c)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)rax);
  xmm2 = _mm_load_ss(MF((rbp - 0x50)));
  _mm_store_ss(MF((rbx + 0x13c)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  _mm_store_ss(MF((rbx + 0x144)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp + 0x4c)));
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rbx + 0x140)), xmm1);
  xmm1 = _mm_load_ss(MF((rbp + 0x48)));
  _mm_store_ss(MF((rbx + 0x194)), xmm1);
  xmm1 = _mm_load_ss(MF((rbp - 0x54)));
  _mm_store_ss(MF((rbx + 0x198)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  M16((rbx + 0x1aa)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rbp - 0x3c)));
  rcx = (rbp + 0xa0);
  xmm2 = _mm_load_ss(MF((rbp - 0x40)));
  xmm1 = _mm_load_ss(MF((rbp - 0x44)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  rcx = (rbp + 0xb0);
  xmm3 = _mm_load_ss(MF((rbp - 0x1c)));
  xmm2 = _mm_load_ss(MF((rbp - 0x20)));
  _mm_store_ss(MF((rbx + 0x148)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  _mm_store_ss(MF((rbx + 0x14c)), xmm1);
  xmm1 = _mm_load_ss(MF((rbp - 0x24)));
  _mm_store_ss(MF((rbx + 0x150)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  rcx = (rbp + 0xc0);
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  xmm3 = _mm_load_ss(MF((rbp - 0xc)));
  xmm2 = _mm_load_ss(MF((rbp - 0x10)));
  _mm_store_ss(MF((rbx + 0x16c)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  _mm_store_ss(MF((rbx + 0x170)), xmm1);
  xmm1 = _mm_load_ss(MF((rbp - 0x14)));
  _mm_store_ss(MF((rbx + 0x174)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  rcx = (rbp + 0xd0);
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  xmm3 = _mm_load_ss(MF((rbp + 0x14)));
  xmm2 = _mm_load_ss(MF((rbp + 0x10)));
  _mm_store_ss(MF((rbx + 0x178)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  _mm_store_ss(MF((rbx + 0x17c)), xmm1);
  xmm1 = _mm_load_ss(MF((rbp + 0xc)));
  _mm_store_ss(MF((rbx + 0x180)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rbp + 0x24)));
  rcx = (rbp + 0xe0);
  xmm2 = _mm_load_ss(MF((rbp + 0x20)));
  xmm1 = _mm_load_ss(MF((rbp + 0x1c)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  _mm_store_ss(MF((rbx + 0x184)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  _mm_store_ss(MF((rbx + 0x18c)), xmm0);
  _mm_store_ss(MF((rbx + 0x188)), xmm1);
  rdi = (u32)((s32)(s8)M8((r14 + 0xbe)));
  { u64 a_ = r15, b_ = r15; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180197c6b;
  rcx = (rbx + 0x1c0);
  rdx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1801933d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((r15 + 0x4c)));
  { u8 a_ = (u8)rax, b_ = (u8)0xfdu; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_180197c6b;
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180197c6b;
  rdi = (u32)((s32)(s8)(u8)rax);
L_180197c6b:;
  rcx = (u32)((u32)0x80000000u);
  rax = (u32)((rdi + rcx));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180197c88;
  { u32 a_ = (u32)rdi, b_ = (u32)0xfffffffeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180197c88;
  { u32 a_ = (u32)rdi, b_ = (u32)0xfffffffdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180197ccb;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180197e73;
L_180197c88:;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180197ccb;
  rax = (u32)(M8((rsi + 0xd76)));
  { u32 a_ = (u32)rax, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180197cb2;
  rdx = (u32)((s32)(s16)M16((rbx + 0x1ac)));
  rcx = (rbp + 0x170);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180197e73;
L_180197cb2:;
  { u32 a_ = (u32)rdi, b_ = (u32)0xfffffffeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180197cc4;
  rdx = (u32)((u32)rdi);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
L_180197cc4:;
  M64((rbx + 0x118)) = (u64)(rsi);
L_180197ccb:;
  rcx = (u32)(M8((rbx + 0x20d)));
  M64((rbx + 0x110)) = (u64)(r14);
  rax = (u32)(M16((r14 + 0xc0)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)rcx);
  M16((rbx + 0x1a6)) = (u16)((u16)rax);
  rax = (u32)(M16((r14 + 0xc2)));
  M16((rbx + 0x1a8)) = (u16)((u16)rax);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180197d09;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx + (u16)rax);
  M16((rbx + 0x1a8)) = (u16)((u16)rcx);
L_180197d09:;
  rax = (u32)(M16((rbp + 0x228)));
  M16((rbx + 0x1ac)) = (u16)((u16)rax);
  rax = (u32)(M32((r14 + 0x4)));
  { u32 a_ = (u32)rax; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180197d4a;
  M32((rbx + 0x138)) = (u32)(M32((rbx + 0x138)) | (u32)0x1u);
L_180197d30:;
  rdx = (u32)(M32((rbx + 0x134)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x134)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180197d30;
L_180197d4a:;
  { u64 a_ = M64((rbx + 0x118)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180197e34;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x1d0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rbp + 0xf0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x1e0);
  rcx = (rbp + 0x130);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0xf0);
  rdx = (rbp + 0x130);
  rcx = (rbp + 0xf0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0xf0);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bc8e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x70)));
  rdx = (rsp + 0x40);
  xmm1 = _mm_load_ss(MF((rbp - 0x6c)));
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x68)));
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  M32((rsp + 0x4c)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180197e34:;
  rax = M64((rbx + 0x110));
  { u32 a_ = M32((rax + 0x4)), b_ = (u32)0x48000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180197e71;
  rax = M64((rbx + 0x120));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180197e71;
  rax = (u32)(M8((rax + 0xe34)));
  M8((rbx + 0x246)) = (u8)((u8)rax);
  rax = M64((rbx + 0x120));
  rcx = (u32)(M8((rax + 0xe35)));
  M8((rbx + 0x247)) = (u8)((u8)rcx);
L_180197e71:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_180197e73:;
  rcx = M64((rbp + 0x1b0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x318));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x2c0)));
  rsp = rsp + (u64)0x2d0ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180197840)

// FUNCTION: MAIN 0x180198000
extern "C" __declspec(safebuffers) void FUN_180198000_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  M8((rcx + 0x860)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_180193620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180193250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rdi + 0x40);
  rdx = (u32)((u32)0x40u);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
L_180198030:;
  M32((rax - 0x8)) = (u32)((u32)0x5u);
  M64((rax)) = (u64)(rsi);
  M64((rax + 0x8)) = (u64)(rsi);
  M32((rax + 0x10)) = (u32)((u32)rsi);
  rax = (rax + 0x20);
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_180198030;
  M64((rdi + 0x838)) = (u64)(rsi);
  rax = (u64)ext::DAT_1809a01d0;
  M64((rdi + 0x840)) = (u64)(rsi);
  rcx = (u32)((u32)0x8du);
  M64((rdi + 0x850)) = (u64)((u64)0xffffffffffffffffull);
  M64((rdi + 0x858)) = (u64)(rsi);
L_180198080:;
  M64((rax)) = (u64)(rsi);
  M64((rax + 0x8)) = (u64)(rsi);
  M64((rax + 0x10)) = (u64)(rsi);
  rax = (rax + 0x40);
  M64((rax - 0x28)) = (u64)(rsi);
  M64((rax - 0x20)) = (u64)(rsi);
  M64((rax - 0x18)) = (u64)(rsi);
  M64((rax - 0x10)) = (u64)(rsi);
  M64((rax - 0x8)) = (u64)(rsi);
  { u64 a_ = rcx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rcx = r_; }
  if (!zf) goto L_180198080;
  M64((rax)) = (u64)(rsi);
  rcx = (u32)((u32)0x8u);
  M64((rax + 0x8)) = (u64)(rsi);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rsi);
  M64((rax + 0x28)) = (u64)(rsi);
  rax = (u64)ext::DAT_18099ffd0;
L_1801980d0:;
  M64((rax)) = (u64)(rsi);
  M64((rax + 0x8)) = (u64)(rsi);
  M64((rax + 0x10)) = (u64)(rsi);
  rax = (rax + 0x40);
  M64((rax - 0x28)) = (u64)(rsi);
  M64((rax - 0x20)) = (u64)(rsi);
  M64((rax - 0x18)) = (u64)(rsi);
  M64((rax - 0x10)) = (u64)(rsi);
  M64((rax - 0x8)) = (u64)(rsi);
  { u64 a_ = rcx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rcx = r_; }
  if (!zf) goto L_1801980d0;
  M64((rdi + 0x848)) = (u64)(rsi);
  rbx = (rdi + 0x38);
  rdx = M64((u64)ext::DAT_180b6ac28);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x20));
  rcx = rcx + rdx;
  M64((rdi + 0x848)) = (u64)(rcx);
  rdx = M64((u64)ext::DAT_180b6ac28);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = (u32)((u32)rsi);
  r8 = M64((rcx + rdx + 0x28));
  rcx = rbx;
  r8 = r8 + rdx;
L_180198138:;
  { u32 a_ = M32((rcx)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180198162;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0x20ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180198138;
L_180198147:;
  rax = (u32)((u32)rsi);
  rcx = rbx;
L_180198150:;
  { u32 a_ = M32((rcx)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180198172;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0x20ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180198150;
  goto L_180198189;
L_180198162:;
  rcx = (u32)((u32)rax);
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  { u64 a_ = rcx, b_ = rbx; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rcx = r_; }
  if (zf) goto L_180198147;
  M32((rcx + 0x18)) = (u32)(M32((rcx + 0x18)) + 1);
  goto L_180198182;
L_180198172:;
  rcx = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180199790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180198182:;
  rdx = M64((u64)ext::DAT_180b6ac28);
L_180198189:;
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = (u32)((u32)rsi);
  r8 = M64((rcx + rdx + 0x38));
  rcx = rbx;
  r8 = r8 + rdx;
L_1801981a0:;
  { u32 a_ = M32((rcx)), b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801981c7;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0x20ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801981a0;
L_1801981b0:;
  rax = (u32)((u32)rsi);
  rcx = rbx;
L_1801981b5:;
  { u32 a_ = M32((rcx)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801981d7;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0x20ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801981b5;
  goto L_1801981f1;
L_1801981c7:;
  rcx = (u32)((u32)rax);
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  { u64 a_ = rcx, b_ = rbx; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rcx = r_; }
  if (zf) goto L_1801981b0;
  M32((rcx + 0x18)) = (u32)(M32((rcx + 0x18)) + 1);
  goto L_1801981ea;
L_1801981d7:;
  rcx = (u32)((u32)rax);
  rdx = (u32)((u32)0x7u);
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180199790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801981ea:;
  rdx = M64((u64)ext::DAT_180b6ac28);
L_1801981f1:;
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = (u32)((u32)rsi);
  r8 = M64((rcx + rdx + 0x30));
  rcx = rbx;
  r8 = r8 + rdx;
L_180198203:;
  { u32 a_ = M32((rcx)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019822a;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0x20ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180198203;
L_180198213:;
  rax = (u32)((u32)rsi);
  rcx = rbx;
L_180198218:;
  { u32 a_ = M32((rcx)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019823a;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0x20ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180198218;
  goto L_180198254;
L_18019822a:;
  rcx = (u32)((u32)rax);
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  { u64 a_ = rcx, b_ = rbx; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rcx = r_; }
  if (zf) goto L_180198213;
  M32((rcx + 0x18)) = (u32)(M32((rcx + 0x18)) + 1);
  goto L_18019824d;
L_18019823a:;
  rcx = (u32)((u32)rax);
  rdx = (u32)((u32)0x2u);
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180199790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18019824d:;
  rdx = M64((u64)ext::DAT_180b6ac28);
L_180198254:;
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = (u32)((u32)rsi);
  r8 = M64((rcx + rdx + 0x28));
  rcx = rbx;
  r8 = r8 + rdx;
L_180198266:;
  { u32 a_ = M32((rcx)), b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180198292;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0x20ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180198266;
L_180198276:;
  rax = (u32)((u32)rsi);
  rcx = rbx;
L_180198280:;
  { u32 a_ = M32((rcx)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801982a2;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0x20ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180198280;
  goto L_1801982b5;
L_180198292:;
  rcx = (u32)((u32)rax);
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  { u64 a_ = rcx, b_ = rbx; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rcx = r_; }
  if (zf) goto L_180198276;
  M32((rcx + 0x18)) = (u32)(M32((rcx + 0x18)) + 1);
  goto L_1801982b5;
L_1801982a2:;
  rcx = (u32)((u32)rax);
  rdx = (u32)((u32)0x4u);
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180199790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801982b5:;
  rcx = M64((u64)ext::DAT_180b6b238);
  rdx = (u64)ext::DAT_180672110;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180198325;
  rcx = (u32)((u32)rsi);
  rdx = rbx;
L_1801982d8:;
  { u32 a_ = M32((rdx)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180198302;
  rcx = (u32)((u32)rcx + 1);
  rdx = rdx + (u64)0x20ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801982d8;
L_1801982e8:;
  rax = (u32)((u32)rsi);
  rcx = rbx;
L_1801982f0:;
  { u32 a_ = M32((rcx)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180198312;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0x20ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801982f0;
  goto L_180198325;
L_180198302:;
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rax = r_; }
  { u64 a_ = rax, b_ = rbx; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rax = r_; }
  if (zf) goto L_1801982e8;
  M32((rax + 0x18)) = (u32)(M32((rax + 0x18)) + 1);
  goto L_180198325;
L_180198312:;
  rcx = (u32)((u32)rax);
  rdx = (u32)((u32)0x1u);
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180199790, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180198325:;
  rcx = M64((u64)ext::DAT_180b6b238);
  rdx = (u64)ext::DAT_180678014;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180198347;
  M64((rdi + 0x838)) = (u64)(rax);
L_180198347:;
  rcx = M64((u64)ext::DAT_180b6b230);
  rdx = (u64)ext::DAT_180678018;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180198369;
  M64((rdi + 0x840)) = (u64)(rax);
L_180198369:;
  rcx = (u64)ext::DAT_1809a2540;
  { u64 v_ = LIFT_CALL(ext::FUN_18019c220, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  M32((u64)ext::DAT_1809a6b40) = (u32)((u32)rsi);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_1809a69f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180198000)

// FUNCTION: MAIN 0x180198510
extern "C" __declspec(safebuffers) void FUN_180198510_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r9 = (rcx + 0x4480);
  { u64 a_ = M64((r9 + 0x8)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rax = r9;
  if (zf) goto L_180198597;
  r10 = (u32)((u32)r10 ^ (u32)r10);
L_180198530:;
  r8 = (u32)(M16((rax + 0x20)));
  rdx = M64((rax + 0x8));
  rcx = (u32)((u32)r8);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + M64((rax + 0x18));
  { u64 a_ = rcx, b_ = M64((rdx + 0x18)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180198588;
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 + M16((rdx + 0x20)));
  M16((rax + 0x20)) = (u16)((u16)r8);
  r8 = M64((rdx + 0x8));
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180198563;
  rcx = M64((rdx));
  M64((r8)) = (u64)(rcx);
L_180198563:;
  rcx = M64((rdx + 0x8));
  M64((rax + 0x8)) = (u64)(rcx);
  { u16 a_ = M16((rdx + 0x12)), b_ = (u16)r10; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180198585;
  M64((rdx)) = (u64)(r10);
  M64((rdx + 0x8)) = (u64)(r10);
  M32((rdx + 0x10)) = (u32)((u32)r10);
  M32((rdx + 0x20)) = (u32)((u32)r10);
  M64((rdx + 0x18)) = (u64)(r10);
L_180198585:;
  rax = r9;
L_180198588:;
  rax = M64((rax + 0x8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180198597;
  { u64 a_ = M64((rax + 0x8)), b_ = r10; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180198530;
L_180198597:;
  LIFT_RET
}
LIFT_STUB(FUN_180198510)

// FUNCTION: MAIN 0x1801989f0
extern "C" __declspec(safebuffers) void FUN_1801989f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
#if defined(__clang__)
  F6SpawnLog(rcx, rdx, r8);   // F6 diagnostic: OPENKAMI_F6_SPAWNLOG (include/game/F6Diag.h)
#endif
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x90ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x60)) = (u64)(rax);
  r14 = M64((rsp + 0xe8));
  rbx = r9;
  r12 = r8;
  rbp = (u32)((u32)rdx);
  rdi = (u32)((u32)rcx);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180198a30;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180198a30;
L_180198a29:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_180198b86;
L_180198a30:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b4));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180198a4c;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180198a29;
  { u32 a_ = M32((r9 + 0x48)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180198a29;
L_180198a4c:;
  { u64 a_ = r14, b_ = (u64)0xffffffffffffffffull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  M64((rsp + 0x88)) = (u64)(rsi);
  r8 = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)rdi);
  r14 = zf ? r12 : r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18019a120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180198a88;
  rdx = (u32)((u32)rdi);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180198b7e;
L_180198a88:;
  { u32 a_ = M32((rax)), b_ = (u32)0x545345u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M64((rsp + 0x78)) = (u64)(r15);
  if (zf) goto L_180198aad;
  r8 = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_180198b79;
L_180198aad:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180198b4e;
  { u8 a_ = M8((rbx + 0x4f)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180198b4e;
  rcx = (rsp + 0x50);
  M64((rsp + 0x80)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0x4f)));
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rbx + 0x4f)));
  rdx = (rsp + 0x50);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x40)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_1808909c0;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801699a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1808909c0;
  r13 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180169eb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = r13, b_ = r13; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180198b46;
  rdx = (u32)(M32((rsp + 0x40)));
  rcx = (u64)ext::DAT_1809a2540;
  xmm3 = xmm0;
  r8 = r13;
  { u64 v_ = LIFT_CALL(ext::FUN_1801987c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u8)rax);
  r10 = (u32)((u32)0xffu);
  r10 = (u32)(!zf ? (u32)rdx : (u32)r10);
  M8((rbx + 0x4f)) = (u8)((u8)r10);
L_180198b46:;
  r13 = M64((rsp + 0x80));
L_180198b4e:;
  rax = (u32)(M32((rsp + 0xe0)));
  rdx = (rsi + 0x10);
  rcx = (u32)(M32((rsi + 0x4)));
  r9 = r14;
  M16((rsp + 0x38)) = (u16)((u16)rbp);
  r8 = r12;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180198d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180198b79:;
  r15 = M64((rsp + 0x78));
L_180198b7e:;
  rsi = M64((rsp + 0x88));
L_180198b86:;
  rcx = M64((rsp + 0x60));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x90ull;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801989f0)

// FUNCTION: MAIN 0x180198f40
extern "C" __declspec(safebuffers) void FUN_180198f40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x30ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180198f74;
  rax = (u32)(M32((rcx + 0x858)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1du) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1eu) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  M32((rcx + 0x858)) = (u32)((u32)rax);
L_180198f74:;
  rbp = (u32)(M32((rcx + 0x858)));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  r15 = (u32)((u32)rbp);
  { u32 a_ = (u32)rbp; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rbp = (u32)(r_); }
  { u32 a_ = (u32)r15; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); r15 = (u32)(r_); }
  rbp = (rbp & ~0xffull) | (u8)((u8)rbp & (u8)0x1u);
  r15 = (r15 & ~0xffull) | (u8)((u8)r15 & (u8)0x1u);
  { u64 a_ = M64((rcx + 0x840)), b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180199015;
  M32((rcx + 0x858)) = (u32)((u32)r14);
  rdx = (u64)ext::DAT_180b66380;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0x840));
  rsi = (u32)((u32)r14);
  { u32 a_ = M32((r8)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180199015;
L_180198fc0:;
  rax = (u32)((u32)rsi);
  rcx = (r8 + 0x30);
  rdx = (rsp + 0x20);
  rdi = (rax + rax * 4);
  { u64 a_ = rdi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b9640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0x840));
  rcx = (u32)(M32((rdi + r8 + 0x14)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (!zf) goto L_180198ff0;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180198ff8;
L_180198ff0:;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019900e;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18019900e;
L_180198ff8:;
  rcx = (u32)(M8((rdi + r8 + 0x12)));
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rdx = (u32)(r_); }
  M32((rbx + 0x858)) = (u32)(M32((rbx + 0x858)) | (u32)rdx);
L_18019900e:;
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = M32((r8)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180198fc0;
L_180199015:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180199033;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180199033;
  M32((rbx + 0x858)) = (u32)(M32((rbx + 0x858)) | (u32)0x40000000u);
  goto L_18019903d;
L_180199033:;
  M32((rbx + 0x858)) = (u32)(M32((rbx + 0x858)) | (u32)0x80000000u);
L_18019903d:;
  rax = (u32)(M32((rbx + 0x858)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_18019905b;
  { u8 a_ = (u8)r15, b_ = (u8)r15; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180199051;
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019905b;
L_180199051:;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1du) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  M32((rbx + 0x858)) = (u32)((u32)rax);
L_18019905b:;
  rdi = (u32)((u32)0x15u);
  r11 = (rbx + 0xc);
  r10 = (u32)((u32)0x1u);
  rsi = (u32)((rdi - 0x11));
L_180199071:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180199090;
  rcx = (u32)(M32((rbx + 0x850)));
  rax = (u32)((u32)r10);
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = _rotl(a_, c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180199090;
  rax = (u32)(~(u32)rax);
  rax = (u32)((u32)rax & (u32)rcx);
  M32((rbx + 0x850)) = (u32)((u32)rax);
L_180199090:;
  { u8 a_ = M8((r11 - 0x4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180199111;
  rax = (u32)(M32((r11)));
  rcx = (u32)((u16)rax);
  rdx = (u32)((u32)rax);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180199111;
  rdx = (u32)(M32((r11 + 0x4)));
  rcx = (u32)((u16)rdx);
  r8 = (u32)((u32)rdx);
  rdx = (u32)((u32)rcx);
  { u64 a_ = r8; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 a_ = rdx; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r9 = (rdx + r8 * 8);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r9 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180199111;
  { u32 a_ = (u32)rdi, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180199111;
  rax = (u32)(M32((rbx + 0x850)));
  rcx = (u32)((u32)r10);
  { u32 a_ = (u32)rcx; u8 c_ = 21; u32 r_ = _rotl(a_, c_); rcx = (u32)(r_); }
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180199111;
  rax = (u32)((u32)rax | (u32)rcx);
  M32((rbx + 0x850)) = (u32)((u32)rax);
L_180199111:;
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)r10; u8 c_ = 1; u32 r_ = _rotl(a_, c_); r10 = (u32)(r_); }
  r11 = r11 + (u64)0xcull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_180199071;
  rcx = M64((rbx + 0x838));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180199289;
  rsi = (u32)(M32((rcx + 0x10)));
  rdx = (u32)((u32)0x1u);
  rsi = rsi + rcx;
  M64((rsp + 0x60)) = (u64)(r12);
  rcx = (u64)ext::DAT_180b6a9b0;
  M64((rsp + 0x68)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1804af670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_180b6a9b0;
  rbp = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804af670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b321c0;
  r15 = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180437770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u64)ext::DAT_180b321c0;
  r12 = (r12 & ~0xffull) | (u8)((u8)(zf));
  { u64 v_ = LIFT_CALL(ext::FUN_180437770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u8)rax);
  { u32 a_ = M32((rsi + 0x14)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18019927f;
  r11 = (u32)((u32)0xffffu);
L_1801991a0:;
  rdx = (u32)(M32((rsi + r14 * 4 + 0x20)));
  r8 = (u32)((u32)0x1u);
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  r9 = (u32)((u32)0x1u);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdi = (u32)(M16((rdx + rsi + 0x20)));
  r10 = (u32)(M16((rdx + rsi + 0x22)));
  rcx = (u32)((u32)rdi);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); r8 = (u32)(r_); }
  rcx = (u32)((u32)r10);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)r9; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); r9 = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180199237;
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801991e6;
  { u8 a_ = M8((rdx + rsi + 0x24)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180199237;
L_1801991e6:;
  { u8 a_ = (u8)r15, b_ = (u8)r15; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801991f2;
  { u8 a_ = M8((rdx + rsi + 0x24)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180199237;
L_1801991f2:;
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801991fe;
  { u8 a_ = M8((rdx + rsi + 0x24)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180199237;
L_1801991fe:;
  { u8 a_ = (u8)r13, b_ = (u8)r13; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019920a;
  { u8 a_ = M8((rdx + rsi + 0x24)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180199237;
L_18019920a:;
  { u32 a_ = M32((rbx + 0x850)), b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180199237;
  { u16 a_ = (u16)r10, b_ = (u16)r11; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019922b;
  { u32 a_ = M32((rbx + 0x854)), b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180199237;
  { u32 a_ = M32((rbx + 0x858)), b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180199237;
L_18019922b:;
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801992e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18019926c;
L_180199237:;
  rax = (u32)(M32((rbx + 0x85c)));
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180199272;
  r8 = (u32)(~(u32)r8);
  rdx = (u32)((rdi + 0x2200));
  r8 = (u32)((u32)r8 & (u32)rax);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rbx + 0x85c)) = (u32)((u32)r8);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_18018edf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x2200));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180193a50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18019926c:;
  r11 = (u32)((u32)0xffffu);
L_180199272:;
  r14 = (u32)((u32)r14 + 1);
  { u32 a_ = (u32)r14, b_ = M32((rsi + 0x14)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801991a0;
L_18019927f:;
  r12 = M64((rsp + 0x60));
  r13 = M64((rsp + 0x68));
L_180199289:;
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x30ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180198f40)

// FUNCTION: MAIN 0x1801992e0
extern "C" __declspec(safebuffers) void FUN_1801992e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xb0ull;
  rbx = (u32)((u32)rdx);
  r8 = (u32)((u32)0x1u);
  rdx = rcx;
  rcx = (u32)((u32)rbx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)r8; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); r8 = (u32)(r_); }
  rax = (u32)(M32((rdx + 0x85c)));
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801993db;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  rax = (u32)((u32)rax | (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm3 = xmm1;
  M64((rsp + 0xc0)) = (u64)(rdi);
  xmm2 = xmm1;
  M32((rdx + 0x85c)) = (u32)((u32)rax);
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
  M32((rsp + 0x78)) = (u32)(M32((rsp + 0x78)) | (u32)0x50u);
  rax = (u32)((rbx + 0x2200));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x30);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rdx = (u32)((u32)rbx);
  M32((rsp + 0xa0)) = (u32)((u32)rdi);
  rcx = (u32)((rdi + 0x3));
  M8((rsp + 0xa4)) = (u8)((u8)rdi);
  M16((rsp + 0xa6)) = (u16)((u16)rdi);
  M64((rsp + 0xa8)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0xc0));
L_1801993db:;
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801992e0)

// FUNCTION: MAIN 0x1801993f0
extern "C" __declspec(safebuffers) void FUN_1801993f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r9 = rcx;
  { u32 a_ = (u32)rdx, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18019942f;
  rdx = (u32)((u32)rdx & (u32)0x1fu);
  rax = (u32)((u32)0x1u);
  rcx = (u32)((u8)rdx);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rcx = (u32)(M32((r9 + 0x850)));
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180199420;
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18019942f;
  rcx = (u32)((u32)rcx | (u32)rax);
  M32((r9 + 0x850)) = (u32)((u32)rcx);
  LIFT_RET
L_180199420:;
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019942f;
  rax = (u32)(~(u32)rax);
  rax = (u32)((u32)rax & (u32)rcx);
  M32((r9 + 0x850)) = (u32)((u32)rax);
L_18019942f:;
  LIFT_RET
}
LIFT_STUB(FUN_1801993f0)

// FUNCTION: MAIN 0x180199790
extern "C" __declspec(safebuffers) void FUN_180199790_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  { u32 a_ = M32((rcx + 0x18)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rsi = r8;
  rdi = (s64)(s32)(u32)rdx;
  rbx = rcx;
  M32((rcx)) = (u32)((u32)rdi);
  if (!zf) goto L_180199887;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x30)) = (u64)(rbp);
  rdx = (u64)ext::DAT_18067211c;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x1u);
  M64((rbx + 0x10)) = (u64)(rax);
  rdx = (u64)ext::DAT_18067211c;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u64)ext::DAT_180672104;
  M64((rbx + 0x8)) = (u64)(rax);
  rdx = rbp;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019986f;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r8 = (u32)((u32)rcx);
L_180199810:;
  rdx = (u32)(M8((rax + r8)));
  r8 = r8 + 1;
  { u8 a_ = (u8)rdx, b_ = M8((r8 + rbp - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019986f;
  { u64 a_ = r8, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180199810;
  { u32 a_ = (u32)rdi, b_ = (u32)0x46eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18019986f;
  r8 = (u64)ext::DAT_18099ffd0;
  { u64 a_ = M64((r8 + rdi * 8 + 0x200)), b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019986f;
  M64((r8 + rdi * 8 + 0x200)) = (u64)(r9);
  rax = (u32)(M32((rax + 0x4)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019986f;
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180199865;
L_180199851:;
  rdx = (u32)((u32)rcx);
  rax = (u32)(M32((r9 + rdx * 4 + 0x10)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180199865;
  { u64 a_ = rax, b_ = r9; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rax = r_; }
  if (zf) goto L_180199865;
  M64((r8 + rdx * 8)) = (u64)(rax);
L_180199865:;
  rax = (u32)(M32((r9 + 0x4)));
  rcx = (u32)((u32)rcx + 1);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180199851;
L_18019986f:;
  M32((rbx + 0x18)) = (u32)(M32((rbx + 0x18)) + 1);
  rbp = M64((rsp + 0x30));
  rbx = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180199887:;
  M32((rcx + 0x18)) = (u32)(M32((rcx + 0x18)) + 1);
  rbx = M64((rsp + 0x38));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180199790)

// FUNCTION: MAIN 0x1801999d0
extern "C" __declspec(safebuffers) void FUN_1801999d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  M32((rcx + 0x18)) = (u32)(M32((rcx + 0x18)) - 1);
  rdi = rcx;
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801999ef;
  { u32 a_ = M32((rcx + 0x18)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801999ef;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801999ef:;
  rax = (s64)(s32)M32((rcx));
  M64((rsp + 0x38)) = (u64)(rbx);
  M64((rsp + 0x40)) = (u64)(rsi);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = (u32)rax, b_ = (u32)0x46eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180199a4e;
  r10 = (u64)ext::DAT_18099ffd0;
  r9 = (r10 + rax * 8);
  rdx = M64((r9 + 0x200));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180199a4e;
  rax = (u32)(M32((rdx + 0x4)));
  rcx = (u32)((u32)rsi);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180199a47;
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180199a3e;
L_180199a29:;
  r8 = (u32)((u32)rcx);
  rax = (u32)(M32((rdx + r8 * 4 + 0x10)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180199a3e;
  { u64 a_ = rax, b_ = rdx; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rax = r_; }
  if (zf) goto L_180199a3e;
  M64((r10 + r8 * 8)) = (u64)(rsi);
L_180199a3e:;
  rax = (u32)(M32((rdx + 0x4)));
  rcx = (u32)((u32)rcx + 1);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180199a29;
L_180199a47:;
  M64((r9 + 0x200)) = (u64)(rsi);
L_180199a4e:;
  rbx = (u32)(M32((rdi)));
  rcx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18018e080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180193b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x38));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  M32((rdi)) = (u32)((u32)0x5u);
  M64((rdi + 0x8)) = (u64)(rsi);
  M64((rdi + 0x10)) = (u64)(rsi);
  M32((rdi + 0x18)) = (u32)((u32)rsi);
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801999d0)

// FUNCTION: MAIN 0x180199a90
extern "C" __declspec(safebuffers) void FUN_180199a90_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = rcx;
  { u32 a_ = (u32)rdx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180199ac9;
  rax = (u32)((u32)rax ^ (u32)rax);
L_180199ab0:;
  { u32 a_ = M32((rcx)), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180199add;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0x20ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180199ab0;
L_180199abf:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180199ac9:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rcx = M64((rsp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
L_180199add:;
  rcx = (u32)((u32)rax);
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  { u64 a_ = rcx, b_ = r9; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rcx = r_; }
  if (zf) goto L_180199abf;
  rdx = (u32)((u8)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801999d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_180199a90)

// FUNCTION: MAIN 0x180199b70
extern "C" __declspec(safebuffers) void FUN_180199b70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x50)) = (u64)(rax);
  rdi = rcx;
  rsi = (u64)ext::DAT_180678000;
  rbx = (u32)((u32)0x20u);
  rbp = (u64)ext::DAT_180678008;
L_180199bb0:;
  rdx = (u32)(M32((rdi)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180199bd0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rbx);
  rcx = (u32)((u32)0x180u);
  { u64 v_ = LIFT_CALL(ext::FUN_180197f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180199c02;
L_180199bd0:;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0x18)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (rsp + 0x40);
  rdx = (u32)((u32)rbx);
  M64((rsp + 0x28)) = (u64)(rax);
  rcx = (u32)((u32)0x180u);
  M64((rsp + 0x20)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_180197f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180199c02:;
  rbx = (u32)((u32)rbx + (u32)0x8u);
  rdi = rdi + (u64)0x20ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0x220u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180199bb0;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rcx = M64((rsp + 0x50));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x60);
  rbx = M64((r11 + 0x18));
  rbp = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180199b70)

// FUNCTION: MAIN 0x180199c80
extern "C" __declspec(safebuffers) void FUN_180199c80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180199e4b;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rsi = (u32)((u32)rcx);
  rbx = r8;
  rcx = (u64)ext::DAT_180b65ed0;
  rdi = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18048bc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180199d2e;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180199cf1;
  { u32 a_ = (u32)rax, b_ = (u32)0x39u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180199d38;
  { u32 a_ = (u32)rsi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180199d38;
  { u32 a_ = (u32)rdi, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180199e3c;
  xmm0 = _mm_load_ss(MF((rbx + 0x18)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180678024)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180199e3c;
  M32((rbx + 0x18)) = (u32)((u32)0x41100000u);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180199cf1:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180199d38;
  { u32 a_ = (u32)rdi, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
L_180199cf9:;
  if (!zf) goto L_180199e3c;
  xmm0 = _mm_load_ss(MF((rbx + 0x18)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067802c)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180199e3c;
  if (!zf) goto L_180199e3c;
  M32((rbx + 0x18)) = (u32)((u32)0x442b0000u);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180199d2e:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180199d38;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_180199cf9;
L_180199d38:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180199ddf;
  { u32 a_ = (u32)rsi, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180199d7c;
  { u32 a_ = (u32)rsi, b_ = (u32)0x7fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180199e3c;
  { u32 a_ = (u32)rdi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180199e3c;
  { u8 a_ = M8((rbx + 0x133)), b_ = (u8)0x14u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180199e3c;
  M32((rbx + 0x2c)) = (u32)((u32)0x3e800000u);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180199d7c:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x27u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180199da5;
  { u8 a_ = M8((rbx + 0x12e)), b_ = (u8)0x13u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180199e3c;
  M32((rbx + 0x40)) = (u32)((u32)0x3f800000u);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180199da5:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x64u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180199e3c;
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180199e3c;
  rax = (u32)(M8((rbx + 0x12e)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x24u);
  { u8 a_ = (u8)rax, b_ = (u8)0xfbu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180199e3c;
  M32((rbx + 0x7c)) = (u32)((u32)0xc19ee000u);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180199ddf:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180199def;
  rax = (u32)((rdi - 0x81));
  { u32 a_ = (u32)rax, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180199e3c;
L_180199def:;
  { u8 a_ = M8((rbx + 0x133)), b_ = (u8)0x12u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180199e3c;
  xmm0 = _mm_load_ss(MF((rbx + 0x18)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067802c)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180199e08;
  if (zf) goto L_180199e13;
L_180199e08:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675aec)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180199e1a;
  if (!zf) goto L_180199e1a;
L_180199e13:;
  M32((rbx + 0x18)) = (u32)((u32)0x44070000u);
L_180199e1a:;
  xmm0 = _mm_load_ss(MF((rbx + 0x1c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180678028)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180199e2a;
  if (zf) goto L_180199e35;
L_180199e2a:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ae4)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180199e3c;
  if (!zf) goto L_180199e3c;
L_180199e35:;
  M32((rbx + 0x1c)) = (u32)((u32)0x43ec0000u);
L_180199e3c:;
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x38));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
L_180199e4b:;
  LIFT_RET
}
LIFT_STUB(FUN_180199c80)

// FUNCTION: MAIN 0x180199eb0
extern "C" __declspec(safebuffers) void FUN_180199eb0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (rcx + 0x38);
  { u32 a_ = (u32)rdx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180199eea;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = r8;
L_180199ed1:;
  { u32 a_ = M32((rcx)), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180199efe;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0x20ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180199ed1;
L_180199ee0:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180199eea:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rcx = M64((rsp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
L_180199efe:;
  rcx = (u32)((u32)rax);
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  { u64 a_ = rcx, b_ = r8; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rcx = r_; }
  if (zf) goto L_180199ee0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801999d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_180199eb0)

// FUNCTION: MAIN 0x180199f30
extern "C" __declspec(safebuffers) void FUN_180199f30_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (rcx + 0x38);
  { u32 a_ = (u32)rdx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180199f6a;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = r8;
L_180199f51:;
  { u32 a_ = M32((rcx)), b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180199f7e;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0x20ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x40u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180199f51;
L_180199f60:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180199f6a:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rcx = M64((rsp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
L_180199f7e:;
  rcx = (u32)((u32)rax);
  { u64 a_ = rcx; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  { u64 a_ = rcx, b_ = r8; u64 r_ = (u64)(a_ + b_); zf = r_ == 0; rcx = r_; }
  if (zf) goto L_180199f60;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801999d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_180199f30)

// FUNCTION: MAIN 0x18019a000
extern "C" __declspec(safebuffers) void FUN_18019a000_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)((rcx - 0xb00));
  { u32 a_ = (u32)rax, b_ = (u32)0xffu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019a014;
  rax = (u32)((rcx - 0x9e8));
  LIFT_RET
L_18019a014:;
  rax = (u32)((rcx - 0x100));
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019a026;
  rax = (u32)((rcx - 0xf9));
  LIFT_RET
L_18019a026:;
  rax = (u32)((rcx - 0x200));
  { u32 a_ = (u32)rax, b_ = (u32)0xffu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019a090;
  { u32 a_ = (u32)rcx, b_ = (u32)0x205u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019a041;
L_18019a03b:;
  rax = (u32)((u32)0x70u);
  LIFT_RET
L_18019a041:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x219u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019a03b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x21au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019a03b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x21bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019a03b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x21cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019a03b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x21du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019a03b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x21eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019a03b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x21fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019a03b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x27eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019a03b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x27fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019a03b;
  rax = (u32)((rcx - 0x1a8));
  LIFT_RET
L_18019a090:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x31fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019a09e;
  rax = (u32)((u32)0x3f8u);
  LIFT_RET
L_18019a09e:;
  rax = (u32)((rcx - 0x500));
  { u32 a_ = (u32)rax, b_ = (u32)0xffu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019a0b2;
  rax = (u32)((rcx - 0x188));
  LIFT_RET
L_18019a0b2:;
  rax = (u32)((rcx - 0x600));
  { u32 a_ = (u32)rax, b_ = (u32)0x3eu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019a0c4;
  rax = (u32)((rcx - 0x5f8));
  LIFT_RET
L_18019a0c4:;
  rax = (u32)((rcx - 0x800));
  { u32 a_ = (u32)rax, b_ = (u32)0xffu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019a0d8;
  rax = (u32)((rcx - 0x5e8));
  LIFT_RET
L_18019a0d8:;
  rax = (u32)((rcx - 0xfa0));
  { u32 a_ = (u32)rax, b_ = (u32)0x5fu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019a0ea;
  rax = (u32)((rcx - 0xc88));
  LIFT_RET
L_18019a0ea:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x308u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019a0f8;
  rax = (u32)((u32)0x406u);
  LIFT_RET
L_18019a0f8:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x309u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019a106;
  rax = (u32)((u32)0x420u);
  LIFT_RET
L_18019a106:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x306u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0x5u);
  rdx = (u32)((u32)0x422u);
  rax = (u32)(zf ? (u32)rdx : (u32)rax);
  LIFT_RET
}
LIFT_STUB(FUN_18019a000)

// FUNCTION: MAIN 0x18019a280
extern "C" __declspec(safebuffers) void FUN_18019a280_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u32 a_ = (u32)rdx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18019a351;
  { u32 a_ = (u32)rdx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019a342;
  r8 = ((u64)&__ImageBase);
  rax = (s64)(s32)(u32)rdx;
  rax = (u32)(M32((r8 + rax * 4 + 0x19a994 + ((u64)ext::DAT_18019a994 - (u64)&__ImageBase - 0x19a994))));
  rax = rax + r8;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x19a2a9: goto L_18019a2a9; case 0x19a2c0: goto L_18019a2c0; case 0x19a2d7: goto L_18019a2d7; case 0x19a2ee: goto L_18019a2ee; case 0x19a2fc: goto L_18019a2fc; case 0x19a314: goto L_18019a314; case 0x19a32a: goto L_18019a32a; default: LIFT_TRAP(); return; }
L_18019a2a9:;
  xmm0 = DP(_mm_load_sd(MD((u64)ext::DAT_1806777e8)));
  _mm_store_sd(MD((rcx)), PD(xmm0));
  rax = (u32)(M8((u64)ext::DAT_1806777f0));
  M8((rcx + 0x8)) = (u8)((u8)rax);
  LIFT_RET
L_18019a2c0:;
  xmm0 = DP(_mm_load_sd(MD((u64)ext::DAT_1806777f8)));
  _mm_store_sd(MD((rcx)), PD(xmm0));
  rax = (u32)(M8((u64)ext::DAT_180677800));
  M8((rcx + 0x8)) = (u8)((u8)rax);
  LIFT_RET
L_18019a2d7:;
  xmm0 = DP(_mm_load_sd(MD((u64)ext::DAT_180677808)));
  _mm_store_sd(MD((rcx)), PD(xmm0));
  rax = (u32)(M8((u64)ext::DAT_180677810));
  M8((rcx + 0x8)) = (u8)((u8)rax);
  LIFT_RET
L_18019a2ee:;
  rax = (u64)0x5453535f464645ull;
  M64((rcx)) = (u64)(rax);
  LIFT_RET
L_18019a2fc:;
  xmm0 = DP(_mm_load_sd(MD((u64)ext::DAT_180677818)));
  _mm_store_sd(MD((rcx)), PD(xmm0));
  rax = (u32)(M16((u64)ext::DAT_180677820));
  M16((rcx + 0x8)) = (u16)((u16)rax);
  LIFT_RET
L_18019a314:;
  xmm0 = DP(_mm_load_sd(MD((u64)ext::DAT_180677828)));
  _mm_store_sd(MD((rcx)), PD(xmm0));
  rax = (u32)(M32((u64)ext::DAT_180677830));
  M32((rcx + 0x8)) = (u32)((u32)rax);
  LIFT_RET
L_18019a32a:;
  xmm0 = DP(_mm_load_sd(MD((u64)ext::DAT_180677838)));
  _mm_store_sd(MD((rcx)), PD(xmm0));
  rax = (u32)(M16((u64)ext::DAT_180677840));
  M16((rcx + 0x8)) = (u16)((u16)rax);
  LIFT_RET
L_18019a342:;
  r8 = (u32)((u32)rdx);
  rdx = (u64)ext::DAT_180677848;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a351:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18019a366;
  r8 = (u32)((rdx - 0x7));
  rdx = (u64)ext::DAT_180677858;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a366:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x48u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18019a37b;
  r8 = (u32)((rdx - 0x8));
  rdx = (u64)ext::DAT_180677868;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a37b:;
  if (!zf) goto L_18019a389;
  rdx = (u64)ext::DAT_180677878;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a389:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x58u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18019a39e;
  r8 = (u32)((rdx - 0x48));
  rdx = (u64)ext::DAT_180677888;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a39e:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x118u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18019a3b6;
  r8 = (u32)((rdx - 0x58));
  rdx = (u64)ext::DAT_180677898;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a3b6:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x218u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18019a3d1;
  r8 = (u32)((rdx - 0x118));
  rdx = (u64)ext::DAT_1806778a8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a3d1:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x317u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18019a3ec;
  r8 = (u32)((rdx - 0x218));
  rdx = (u64)ext::DAT_1806778b8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a3ec:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x3f7u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18019a407;
  r8 = (u32)((rdx - 0x378));
  rdx = (u64)ext::DAT_1806778c8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a407:;
  rax = (u32)((rdx - 0x3f8));
  { u32 a_ = (u32)rax, b_ = (u32)0x75u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019a984;
  rax = (u64)(s64)(s32)rax;
  r8 = ((u64)&__ImageBase);
  rax = (u32)(M32((r8 + rax * 4 + 0x19a9b0 + ((u64)ext::DAT_18019a9b0 - (u64)&__ImageBase - 0x19a9b0))));
  rax = rax + r8;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x19a42c: goto L_18019a42c; case 0x19a438: goto L_18019a438; case 0x19a444: goto L_18019a444; case 0x19a450: goto L_18019a450; case 0x19a45c: goto L_18019a45c; case 0x19a468: goto L_18019a468; case 0x19a474: goto L_18019a474; case 0x19a480: goto L_18019a480; case 0x19a48c: goto L_18019a48c; case 0x19a498: goto L_18019a498; case 0x19a4a4: goto L_18019a4a4; case 0x19a4b0: goto L_18019a4b0; case 0x19a4bc: goto L_18019a4bc; case 0x19a4c8: goto L_18019a4c8; case 0x19a4d4: goto L_18019a4d4; case 0x19a4e0: goto L_18019a4e0; case 0x19a4ec: goto L_18019a4ec; case 0x19a4f8: goto L_18019a4f8; case 0x19a504: goto L_18019a504; case 0x19a510: goto L_18019a510; case 0x19a51c: goto L_18019a51c; case 0x19a528: goto L_18019a528; case 0x19a534: goto L_18019a534; case 0x19a540: goto L_18019a540; case 0x19a54c: goto L_18019a54c; case 0x19a558: goto L_18019a558; case 0x19a564: goto L_18019a564; case 0x19a570: goto L_18019a570; case 0x19a57c: goto L_18019a57c; case 0x19a588: goto L_18019a588; case 0x19a594: goto L_18019a594; case 0x19a5a0: goto L_18019a5a0; case 0x19a5ac: goto L_18019a5ac; case 0x19a5b8: goto L_18019a5b8; case 0x19a5c4: goto L_18019a5c4; case 0x19a5d0: goto L_18019a5d0; case 0x19a5dc: goto L_18019a5dc; case 0x19a5e8: goto L_18019a5e8; case 0x19a5f4: goto L_18019a5f4; case 0x19a600: goto L_18019a600; case 0x19a60c: goto L_18019a60c; case 0x19a618: goto L_18019a618; case 0x19a624: goto L_18019a624; case 0x19a630: goto L_18019a630; case 0x19a63c: goto L_18019a63c; case 0x19a648: goto L_18019a648; case 0x19a654: goto L_18019a654; case 0x19a660: goto L_18019a660; case 0x19a66c: goto L_18019a66c; case 0x19a678: goto L_18019a678; case 0x19a684: goto L_18019a684; case 0x19a690: goto L_18019a690; case 0x19a69c: goto L_18019a69c; case 0x19a6a8: goto L_18019a6a8; case 0x19a6b4: goto L_18019a6b4; case 0x19a6c0: goto L_18019a6c0; case 0x19a6cc: goto L_18019a6cc; case 0x19a6d8: goto L_18019a6d8; case 0x19a6e4: goto L_18019a6e4; case 0x19a6f0: goto L_18019a6f0; case 0x19a6fc: goto L_18019a6fc; case 0x19a708: goto L_18019a708; case 0x19a714: goto L_18019a714; case 0x19a720: goto L_18019a720; case 0x19a72c: goto L_18019a72c; case 0x19a738: goto L_18019a738; case 0x19a744: goto L_18019a744; case 0x19a750: goto L_18019a750; case 0x19a75c: goto L_18019a75c; case 0x19a768: goto L_18019a768; case 0x19a774: goto L_18019a774; case 0x19a780: goto L_18019a780; case 0x19a78c: goto L_18019a78c; case 0x19a798: goto L_18019a798; case 0x19a7a4: goto L_18019a7a4; case 0x19a7b0: goto L_18019a7b0; case 0x19a7bc: goto L_18019a7bc; case 0x19a7c8: goto L_18019a7c8; case 0x19a7d4: goto L_18019a7d4; case 0x19a7e0: goto L_18019a7e0; case 0x19a7ec: goto L_18019a7ec; case 0x19a7f8: goto L_18019a7f8; case 0x19a804: goto L_18019a804; case 0x19a810: goto L_18019a810; case 0x19a81c: goto L_18019a81c; case 0x19a828: goto L_18019a828; case 0x19a834: goto L_18019a834; case 0x19a840: goto L_18019a840; case 0x19a84c: goto L_18019a84c; case 0x19a858: goto L_18019a858; case 0x19a864: goto L_18019a864; case 0x19a870: goto L_18019a870; case 0x19a87c: goto L_18019a87c; case 0x19a888: goto L_18019a888; case 0x19a894: goto L_18019a894; case 0x19a8a0: goto L_18019a8a0; case 0x19a8ac: goto L_18019a8ac; case 0x19a8b8: goto L_18019a8b8; case 0x19a8c4: goto L_18019a8c4; case 0x19a8d0: goto L_18019a8d0; case 0x19a8dc: goto L_18019a8dc; case 0x19a8e8: goto L_18019a8e8; case 0x19a8f4: goto L_18019a8f4; case 0x19a900: goto L_18019a900; case 0x19a90c: goto L_18019a90c; case 0x19a918: goto L_18019a918; case 0x19a924: goto L_18019a924; case 0x19a930: goto L_18019a930; case 0x19a93c: goto L_18019a93c; case 0x19a948: goto L_18019a948; case 0x19a954: goto L_18019a954; case 0x19a960: goto L_18019a960; case 0x19a96c: goto L_18019a96c; case 0x19a978: goto L_18019a978; case 0x19a984: goto L_18019a984; default: LIFT_TRAP(); return; }
L_18019a42c:;
  rdx = (u64)ext::DAT_1806778d8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a438:;
  rdx = (u64)ext::DAT_1806778e8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a444:;
  rdx = (u64)ext::DAT_1806778f8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a450:;
  rdx = (u64)ext::DAT_180677908;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a45c:;
  rdx = (u64)ext::DAT_180677918;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a468:;
  rdx = (u64)ext::DAT_180677928;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a474:;
  rdx = (u64)ext::DAT_180677938;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a480:;
  rdx = (u64)ext::DAT_180677948;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a48c:;
  rdx = (u64)ext::DAT_180677958;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a498:;
  rdx = (u64)ext::DAT_180677968;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a4a4:;
  rdx = (u64)ext::DAT_180677978;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a4b0:;
  rdx = (u64)ext::DAT_180677988;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a4bc:;
  rdx = (u64)ext::DAT_180677998;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a4c8:;
  rdx = (u64)ext::DAT_1806779a8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a4d4:;
  rdx = (u64)ext::DAT_1806779b8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a4e0:;
  rdx = (u64)ext::DAT_1806779c8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a4ec:;
  rdx = (u64)ext::DAT_1806779d8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a4f8:;
  rdx = (u64)ext::DAT_1806779e8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a504:;
  rdx = (u64)ext::DAT_1806779f8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a510:;
  rdx = (u64)ext::DAT_180677a08;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a51c:;
  rdx = (u64)ext::DAT_180677a18;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a528:;
  rdx = (u64)ext::DAT_180677a28;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a534:;
  rdx = (u64)ext::DAT_180677a38;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a540:;
  rdx = (u64)ext::DAT_180677a48;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a54c:;
  rdx = (u64)ext::DAT_180677a58;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a558:;
  rdx = (u64)ext::DAT_180677a68;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a564:;
  rdx = (u64)ext::DAT_180677a78;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a570:;
  rdx = (u64)ext::DAT_180677a88;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a57c:;
  rdx = (u64)ext::DAT_180677a98;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a588:;
  rdx = (u64)ext::DAT_180677aa8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a594:;
  rdx = (u64)ext::DAT_180677ab8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a5a0:;
  rdx = (u64)ext::DAT_180677ac8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a5ac:;
  rdx = (u64)ext::DAT_180677ad8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a5b8:;
  rdx = (u64)ext::DAT_180677ae8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a5c4:;
  rdx = (u64)ext::DAT_180677af8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a5d0:;
  rdx = (u64)ext::DAT_180677b08;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a5dc:;
  rdx = (u64)ext::DAT_180677b18;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a5e8:;
  rdx = (u64)ext::DAT_180677b28;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a5f4:;
  rdx = (u64)ext::DAT_180677b38;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a600:;
  rdx = (u64)ext::DAT_180677b48;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a60c:;
  rdx = (u64)ext::DAT_180677b58;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a618:;
  rdx = (u64)ext::DAT_180677b68;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a624:;
  rdx = (u64)ext::DAT_180677b78;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a630:;
  rdx = (u64)ext::DAT_180677b88;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a63c:;
  rdx = (u64)ext::DAT_180677b98;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a648:;
  rdx = (u64)ext::DAT_180677ba8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a654:;
  rdx = (u64)ext::DAT_180677bb8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a660:;
  rdx = (u64)ext::DAT_180677bc8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a66c:;
  rdx = (u64)ext::DAT_180677bd8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a678:;
  rdx = (u64)ext::DAT_180677be8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a684:;
  rdx = (u64)ext::DAT_180677bf8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a690:;
  rdx = (u64)ext::DAT_180677c08;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a69c:;
  rdx = (u64)ext::DAT_180677c18;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a6a8:;
  rdx = (u64)ext::DAT_180677c28;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a6b4:;
  rdx = (u64)ext::DAT_180677c38;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a6c0:;
  rdx = (u64)ext::DAT_180677c48;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a6cc:;
  rdx = (u64)ext::DAT_180677c58;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a6d8:;
  rdx = (u64)ext::DAT_180677c68;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a6e4:;
  rdx = (u64)ext::DAT_180677c78;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a6f0:;
  rdx = (u64)ext::DAT_180677c88;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a6fc:;
  rdx = (u64)ext::DAT_180677c98;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a708:;
  rdx = (u64)ext::DAT_180677ca8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a714:;
  rdx = (u64)ext::DAT_180677cb8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a720:;
  rdx = (u64)ext::DAT_180677cc8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a72c:;
  rdx = (u64)ext::DAT_180677cd8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a738:;
  rdx = (u64)ext::DAT_180677ce8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a744:;
  rdx = (u64)ext::DAT_180677cf8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a750:;
  rdx = (u64)ext::DAT_180677d08;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a75c:;
  rdx = (u64)ext::DAT_180677d18;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a768:;
  rdx = (u64)ext::DAT_180677d28;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a774:;
  rdx = (u64)ext::DAT_180677d38;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a780:;
  rdx = (u64)ext::DAT_180677d48;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a78c:;
  rdx = (u64)ext::DAT_180677d58;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a798:;
  rdx = (u64)ext::DAT_180677d68;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a7a4:;
  rdx = (u64)ext::DAT_180677d78;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a7b0:;
  rdx = (u64)ext::DAT_180677d88;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a7bc:;
  rdx = (u64)ext::DAT_180677d98;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a7c8:;
  rdx = (u64)ext::DAT_180677da8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a7d4:;
  rdx = (u64)ext::DAT_180677db8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a7e0:;
  rdx = (u64)ext::DAT_180677dc8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a7ec:;
  rdx = (u64)ext::DAT_180677dd8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a7f8:;
  rdx = (u64)ext::DAT_180677de8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a804:;
  rdx = (u64)ext::DAT_180677df8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a810:;
  rdx = (u64)ext::DAT_180677e08;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a81c:;
  rdx = (u64)ext::DAT_180677e18;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a828:;
  rdx = (u64)ext::DAT_180677e28;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a834:;
  rdx = (u64)ext::DAT_180677e38;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a840:;
  rdx = (u64)ext::DAT_180677e48;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a84c:;
  rdx = (u64)ext::DAT_180677e58;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a858:;
  rdx = (u64)ext::DAT_180677e68;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a864:;
  rdx = (u64)ext::DAT_180677e78;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a870:;
  rdx = (u64)ext::DAT_180677e88;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a87c:;
  rdx = (u64)ext::DAT_180677e98;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a888:;
  rdx = (u64)ext::DAT_180677ea8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a894:;
  rdx = (u64)ext::DAT_180677eb8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a8a0:;
  rdx = (u64)ext::DAT_180677ec8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a8ac:;
  rdx = (u64)ext::DAT_180677ed8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a8b8:;
  rdx = (u64)ext::DAT_180677ee8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a8c4:;
  rdx = (u64)ext::DAT_180677ef8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a8d0:;
  rdx = (u64)ext::DAT_180677f08;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a8dc:;
  rdx = (u64)ext::DAT_180677f18;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a8e8:;
  rdx = (u64)ext::DAT_180677f28;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a8f4:;
  rdx = (u64)ext::DAT_180677f38;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a900:;
  rdx = (u64)ext::DAT_180677f48;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a90c:;
  rdx = (u64)ext::DAT_180677f58;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a918:;
  rdx = (u64)ext::DAT_180677f68;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a924:;
  rdx = (u64)ext::DAT_180677f78;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a930:;
  rdx = (u64)ext::DAT_180677f88;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a93c:;
  rdx = (u64)ext::DAT_180677f98;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a948:;
  rdx = (u64)ext::DAT_180677fa8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a954:;
  rdx = (u64)ext::DAT_180677fb8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a960:;
  rdx = (u64)ext::DAT_180677fc8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a96c:;
  rdx = (u64)ext::DAT_180677fd8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a978:;
  rdx = (u64)ext::DAT_180677fe8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18019a984:;
  r8 = (u32)((u32)rdx);
  rdx = (u64)ext::DAT_180677ff8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18019a280)

// FUNCTION: MAIN 0x18019ad00
extern "C" __declspec(safebuffers) void FUN_18019ad00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rsi = (s64)(s32)(u32)rcx;
  rbp = r8;
  rcx = (u64)ext::DAT_180b65ed0;
  rdi = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18048bc00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M16((u64)ext::DAT_180b6b240));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r9 = (u32)((u32)rax);
  rbx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx, b_ = (u32)0x301u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019b469;
  if (zf) goto L_18019b44b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x10du; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019af53;
  if (zf) goto L_18019aee9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18019ae7a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18019b1de;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18019ae45;
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18019adc2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rax, b_ = (u32)0x39u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019adac;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rbx = (u32)((u32)rdi);
  goto L_18019bedf;
L_18019adac:;
  rbx = (u32)((u32)0x1u);
  { u32 a_ = (u32)rdi, b_ = (u32)0x1fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rbx = (u32)((rdi - 0x1d));
  goto L_18019bedf;
L_18019adc2:;
  rbx = (u32)((u32)0x1u);
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019ae03;
  { u32 a_ = (u32)r9, b_ = (u32)0x1du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rsi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b89c;
  { u32 a_ = (u32)rsi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b311;
  { u32 a_ = (u32)rsi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rax = (u32)((rdi - 0x2c));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18019bedf;
  rbx = (u32)((rsi - 0x1));
  goto L_18019bedf;
L_18019ae03:;
  { u32 a_ = (u32)rsi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b0b7;
  { u32 a_ = (u32)rsi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b311;
  { u32 a_ = (u32)rsi, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019aedf;
  { u32 a_ = (u32)rsi, b_ = (u32)0x7cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x12u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019aedf;
  rax = (u32)((u32)0x41020u);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)rdi) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18019bedf;
  rbx = (u32)((rsi - 0x7a));
  goto L_18019bedf;
L_18019ae45:;
  rbx = (u32)((u32)0x1u);
  { u32 a_ = (u32)r9, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rsi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019afc3;
  { u32 a_ = (u32)rdi, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019afc3;
  { u8 a_ = M8((rbp + 0x133)), b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019afc3;
  rbx = (u32)((rsi - 0x4));
  goto L_18019bedf;
L_18019ae7a:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019ae8f;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)((u32)0x2u);
  rbx = (u32)(!zf ? (u32)rdx : (u32)rbx);
  goto L_18019bedf;
L_18019ae8f:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019aeb3;
  { u32 a_ = (u32)rdi, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019bedf;
  rax = (u32)((u32)0x801au);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)rdi) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18019bedf;
  rbx = (u32)((rsi - 0x4));
  goto L_18019bedf;
L_18019aeb3:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019aed2;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rbx = (u32)((rsi + 0x1));
  goto L_18019bedf;
L_18019aed2:;
  { u8 a_ = M8((rbp + 0x133)), b_ = (u8)0x16u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
L_18019aedf:;
  rbx = (u32)((u32)0x2u);
  goto L_18019bedf;
L_18019aee9:;
  rbx = (u32)((u32)0x1u);
  { u32 a_ = (u32)rsi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019af15;
  { u32 a_ = (u32)rdi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rdx = (u32)((rbx + 0x1c));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801984d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0x1d));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801984d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18019bedf;
L_18019af15:;
  { u32 a_ = (u32)rsi, b_ = (u32)0xbdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019af3d;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1au; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019af2c;
  rax = (u32)((u32)0x4300820u);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)rdi) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18019aedf;
L_18019af2c:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rbx = (u32)((rdi - 0x17));
  goto L_18019bedf;
L_18019af3d:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x17fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rbx = (u32)((u32)0x2u);
  goto L_18019bedf;
L_18019af53:;
  rcx = (u32)((u32)rcx - (u32)0x111u);
  { u32 a_ = (u32)rcx, b_ = (u32)0xfau; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019bedf;
  rax = (s64)(s32)(u32)rcx;
  r8 = ((u64)&__ImageBase);
  rax = (u32)(M8((r8 + rax + 0x19bf24 + ((u64)ext::DAT_18019bf24 - (u64)&__ImageBase - 0x19bf24))));
  rcx = (u32)(M32((r8 + rax * 4 + 0x19bef8 + ((u64)ext::DAT_18019bef8 - (u64)&__ImageBase - 0x19bef8))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x19af85: goto L_18019af85; case 0x19afca: goto L_18019afca; case 0x19b1ab: goto L_18019b1ab; case 0x19b1de: goto L_18019b1de; case 0x19b1e8: goto L_18019b1e8; case 0x19b20d: goto L_18019b20d; case 0x19b251: goto L_18019b251; case 0x19b292: goto L_18019b292; case 0x19b2ab: goto L_18019b2ab; case 0x19b3bb: goto L_18019b3bb; case 0x19bedf: goto L_18019bedf; default: LIFT_TRAP(); return; }
L_18019af85:;
  rbx = (u32)((u32)0x1u);
  { u32 a_ = (u32)rsi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019afa7;
  { u32 a_ = (u32)rdi, b_ = (u32)0x2au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u8 a_ = M8((rbp + 0x133)), b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((rdi - 0x28));
  rbx = (u32)((u32)rdx);
  goto L_18019bedc;
L_18019afa7:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)((u32)rdx);
  rbx = (rbx & ~0xffull) | (u8)((u8)(zf));
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
L_18019afc3:;
  rbx = (u32)((u32)rdx);
  goto L_18019bedf;
L_18019afca:;
  rbx = (u32)((u32)0x1u);
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019b11b;
  { u32 a_ = (u32)r9, b_ = (u32)0x4bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r9 = (u32)(r_); }
  if (zf) goto L_18019b0c8;
  { u32 a_ = (u32)r9, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r9 = (u32)(r_); }
  if (zf) goto L_18019b052;
  { u32 a_ = (u32)r9, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r9 = (u32)(r_); }
  if (zf) goto L_18019b038;
  { u32 a_ = (u32)r9, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rsi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rax = (u32)((rdi - 0x24));
  { u32 a_ = (u32)rax, b_ = (u32)0x29u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019b01a;
  rcx = (u64)0x20000000803ull;
  { u64 a_ = rcx; u8 n_ = (u8)(rax) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18019b01a;
  rbx = (u32)((u32)r9);
L_18019b01a:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x17u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019bedf;
  rax = (u32)((u32)0x924920u);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)rdi) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18019bedf;
  rbx = (u32)((u32)rdx);
  goto L_18019bedf;
L_18019b038:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rbx = (u32)((rsi - 0x4));
  goto L_18019bedf;
L_18019b052:;
  { u32 a_ = (u32)rsi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b19a;
  { u32 a_ = (u32)rsi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b0af;
  { u32 a_ = (u32)rsi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b088;
  { u32 a_ = (u32)rsi, b_ = (u32)0xbbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rax = (u32)((rdi - 0x14));
L_18019b073:;
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffdu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
L_18019b078:;
  if (!zf) goto L_18019bedf;
  rbx = (u32)((u32)0x2u);
  goto L_18019bedf;
L_18019b088:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x2au; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019bedf;
  rcx = (u64)0x4d000000140ull;
  { u64 a_ = rcx; u8 n_ = (u8)(rdi) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18019bedf;
  rbx = (u32)((u32)0x2u);
  goto L_18019bedf;
L_18019b0af:;
  { u32 a_ = (u32)rdi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019aedf;
L_18019b0b7:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rbx = (u32)((rdi - 0x4));
  goto L_18019bedf;
L_18019b0c8:;
  { u32 a_ = (u32)rsi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b10a;
  { u32 a_ = (u32)rsi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b0fb;
  { u32 a_ = (u32)rsi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rcx = (u32)((rsi - 0x1));
  { u32 a_ = (u32)rdi, b_ = (u32)0x13u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019b0ee;
  rax = (u32)((u32)0xa6000u);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)rdi) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18019b0ee;
  rbx = (u32)((u32)rcx);
L_18019b0ee:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)(!zf ? (u32)rbx : (u32)rcx);
L_18019b0f4:;
  rbx = (u32)((u32)rcx);
  goto L_18019bedf;
L_18019b0fb:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)((u32)rdx);
  rbx = (rbx & ~0xffull) | (u8)((u8)(zf));
  rbx = (u32)((u32)rbx + 1);
  goto L_18019bedf;
L_18019b10a:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rbx = (u32)((rdi - 0x6));
  goto L_18019bedf;
L_18019b11b:;
  { u32 a_ = (u32)rsi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b190;
  { u32 a_ = (u32)rsi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b17b;
  { u32 a_ = (u32)rsi, b_ = (u32)0xbeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rcx = (u32)((u32)0x2u);
  rax = (u32)((rdi - 0x19));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)((rdi - 0x14));
  rbx = (u32)((cf | zf) ? (u32)rcx : (u32)rbx);
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffdu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((rdi - 0x27));
  rbx = (u32)(zf ? (u32)rcx : (u32)rbx);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rbx = (u32)((cf | zf) ? (u32)rcx : (u32)rbx);
  { u32 a_ = (u32)rdi, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019b15e;
  rax = (u32)((rdi - 0x12));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019b160;
L_18019b15e:;
  rbx = (u32)((u32)rcx);
L_18019b160:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)rcx);
  rax = (u32)(!zf ? (u32)rbx : (u32)rax);
  { u32 a_ = (u32)rdi, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)((u32)rcx);
  rax = (u32)(zf ? (u32)rcx : (u32)rax);
  { u32 a_ = (u32)rdi, b_ = (u32)0x2au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)(!zf ? (u32)rax : (u32)rbx);
  goto L_18019bedf;
L_18019b17b:;
  rax = (u32)((rdi - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019bedf;
  rbx = (u32)((u32)0x2u);
  goto L_18019bedf;
L_18019b190:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)((u32)rdx);
  rbx = (rbx & ~0xffull) | (u8)((u8)(zf));
  rbx = (u32)((u32)rbx + 1);
L_18019b19a:;
  { u32 a_ = (u32)rdi, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rbx = (u32)((rdi - 0xb));
  goto L_18019bedf;
L_18019b1ab:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b1d0;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x59u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (rbx & ~0xffull) | (u8)((u8)(zf));
  { u32 a_ = (u32)rdi, b_ = (u32)0x5au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rbx = (u32)((rsi + 0x1));
  goto L_18019bedf;
L_18019b1d0:;
  { u32 a_ = (u32)rdi, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019b1de;
  { u32 a_ = (u32)rdi, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
L_18019b1de:;
  rbx = (u32)((u32)0x1u);
  goto L_18019bedf;
L_18019b1e8:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x143u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019b1fc;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1c9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
L_18019b1fc:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x15u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rbx = (u32)((rdi - 0x13));
  goto L_18019bedf;
L_18019b20d:;
  rbx = (u32)((u32)0x1u);
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019afc3;
  { u32 a_ = (u32)r9, b_ = (u32)0x44u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r9 = (u32)(r_); }
  if (zf) goto L_18019afc3;
  { u32 a_ = (u32)r9, b_ = (u32)0x60u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rsi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019aedf;
  { u32 a_ = (u32)rsi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x16u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rbx = (u32)((rsi - 0x4));
  goto L_18019bedf;
L_18019b251:;
  rbx = (u32)((u32)0x1u);
  { u32 a_ = (u32)r9, b_ = (u32)0x5bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rsi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019b279;
  rax = (u32)((rdi - 0x1a));
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019bedf;
  rbx = (u32)((rsi - 0x4));
  goto L_18019bedf;
L_18019b279:;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rbx = (u32)((rsi + 0x2));
  goto L_18019bedf;
L_18019b292:;
  rax = (u32)((r9 - 0x45));
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffdu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rbx = (u32)((u32)0x1u);
  goto L_18019bedf;
L_18019b2ab:;
  rbx = (u32)((u32)0x1u);
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019b2f2;
  { u32 a_ = (u32)r9, b_ = (u32)0x5eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r9 = (u32)(r_); }
  if (zf) goto L_18019b2e1;
  { u32 a_ = (u32)r9, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rsi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b2ea;
  { u32 a_ = (u32)rsi, b_ = (u32)0x123u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
L_18019b2d4:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)((u32)rdx);
  rbx = (rbx & ~0xffull) | (u8)((u8)(!zf));
  goto L_18019bedf;
L_18019b2e1:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
L_18019b2ea:;
  rax = (u32)((rdi - 0x3));
  goto L_18019b073;
L_18019b2f2:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x5du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b3a2;
  { u32 a_ = (u32)rsi, b_ = (u32)0x5cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b320;
  { u32 a_ = (u32)rsi, b_ = (u32)0x6bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b2d4;
  { u32 a_ = (u32)rsi, b_ = (u32)0x150u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
L_18019b30b:;
  if (!zf) goto L_18019bedf;
L_18019b311:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)((u32)rdx);
  rbx = (rbx & ~0xffull) | (u8)((u8)(zf));
  rbx = (u32)((u32)rbx + 1);
  goto L_18019bedf;
L_18019b320:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r8 = (u32)((u32)rdx);
  rcx = (u32)((u32)0x2u);
  r8 = (r8 & ~0xffull) | (u8)((u8)(zf));
  r8 = (u32)((u32)r8 + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019b344;
  rax = (u32)((rdi - 0xc));
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18019b344;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019b347;
L_18019b344:;
  r8 = (u32)((u32)rcx);
L_18019b347:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)(!zf ? (u32)r8 : (u32)rdx);
  { u32 a_ = (u32)rdi, b_ = (u32)0x16u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019b360;
  { u8 a_ = M8((rbp + 0x133)), b_ = (u8)0x1au; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019b366;
  rdx = (u32)((u32)rcx);
  goto L_18019b366;
L_18019b360:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x17u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)(zf ? (u32)rcx : (u32)rdx);
L_18019b366:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019b37a;
  { u32 a_ = (u32)rdi, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r8 = (u32)((u32)rcx);
  r8 = (u32)(!zf ? (u32)rdx : (u32)r8);
  { u32 a_ = (u32)rdi, b_ = (u32)0x1du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019b37d;
L_18019b37a:;
  r8 = (u32)((u32)rcx);
L_18019b37d:;
  rax = (u32)((rdi - 0x2d));
  rbx = (u32)((u32)rcx);
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffbu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r8 = (u32)(zf ? (u32)rcx : (u32)r8);
  { u32 a_ = (u32)rdi, b_ = (u32)0x2eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)(!zf ? (u32)r8 : (u32)rbx);
  { u32 a_ = (u32)rdi, b_ = (u32)0x34u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rbx = (u32)((u32)rcx);
  goto L_18019bedf;
L_18019b3a2:;
  { u32 a_ = (u32)rdi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019aedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x29u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rbx = (u32)((rdi - 0x27));
  goto L_18019bedf;
L_18019b3bb:;
  rbx = (u32)((u32)0x1u);
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019b416;
  { u32 a_ = (u32)r9, b_ = (u32)0x55u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rsi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b3f6;
  { u32 a_ = (u32)rsi, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b3e0;
  { u32 a_ = (u32)rsi, b_ = (u32)0x405u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18019b436;
L_18019b3e0:;
  rax = (u32)((rdi - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019bedf;
  rbx = (u32)((u32)0x2u);
  goto L_18019bedf;
L_18019b3f6:;
  rax = (u32)((rdi - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18019aedf;
  rax = (u32)((rdi - 0x4));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019bedf;
  rbx = (u32)((u32)0x2u);
  goto L_18019bedf;
L_18019b416:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b459;
  { u32 a_ = (u32)rsi, b_ = (u32)0xd1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019aedf;
  { u32 a_ = (u32)rsi, b_ = (u32)0x327u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019aedf;
  { u32 a_ = (u32)rsi, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
L_18019b436:;
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)((u32)rdx);
  rbx = (rbx & ~0xffull) | (u8)((u8)(zf));
  rbx = (u32)((u32)rbx + 1);
  goto L_18019bedf;
L_18019b44b:;
  rbx = (u32)((u32)0x1u);
L_18019b450:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
L_18019b459:;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rbx = (u32)((rdi + 0x2));
  goto L_18019bedf;
L_18019b469:;
  { u32 a_ = (u32)rcx, b_ = (u32)0xf02u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019be2c;
  if (zf) goto L_18019be08;
  rcx = (u32)((u32)rcx - (u32)0x303u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019bedf;
  r8 = ((u64)&__ImageBase);
  rax = (s64)(s32)(u32)rcx;
  rax = (u32)(M32((r8 + rax * 4 + 0x19c020 + ((u64)ext::DAT_18019c020 - (u64)&__ImageBase - 0x19c020))));
  rax = rax + r8;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x19b4a1: goto L_18019b4a1; case 0x19b512: goto L_18019b512; case 0x19b58b: goto L_18019b58b; case 0x19b708: goto L_18019b708; case 0x19b730: goto L_18019b730; case 0x19b7d0: goto L_18019b7d0; case 0x19b8c6: goto L_18019b8c6; case 0x19b9fe: goto L_18019b9fe; case 0x19bd9d: goto L_18019bd9d; case 0x19bedf: goto L_18019bedf; default: LIFT_TRAP(); return; }
L_18019b4a1:;
  rbx = (u32)((u32)0x1u);
  { u32 a_ = (u32)rsi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b4e9;
  { u32 a_ = (u32)rsi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b4d7;
  { u32 a_ = (u32)rsi, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b4c8;
  { u32 a_ = (u32)rsi, b_ = (u32)0x2dfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019aedf;
  { u32 a_ = (u32)rsi, b_ = (u32)0x22u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18019b078;
L_18019b4c8:;
  { u32 a_ = (u32)rdi, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)((u32)rdx);
  rbx = (rbx & ~0xffull) | (u8)((u8)(zf));
  rbx = (u32)((u32)rbx + 1);
  goto L_18019bedf;
L_18019b4d7:;
  rbx = (u32)((u32)rdx);
  rax = (u32)((rdi - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rbx = (rbx & ~0xffull) | (u8)((u8)(!(cf | zf)));
  rbx = (u32)((u32)rbx + 1);
  goto L_18019bedf;
L_18019b4e9:;
  { u32 a_ = (u32)rdi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019aedf;
  rax = (u32)((rdi - 0x3));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18019aedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0xc2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rbx = (u32)((u32)0x2u);
  goto L_18019bedf;
L_18019b512:;
  rbx = (u32)((u32)0x1u);
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019b577;
  rax = (u32)((r9 - 0x99));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019bedf;
  { u32 a_ = (u32)rsi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b55b;
  { u32 a_ = (u32)rsi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019aedf;
  { u32 a_ = (u32)rsi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019bedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x22u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019bedf;
  rbx = (u32)((rsi - 0x1));
  goto L_18019bedf;
L_18019b55b:;
  { u32 a_ = (u32)rdi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019afc3;
  rax = (u32)((rdi - 0x2));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18019aedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18019b078;
L_18019b577:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019aedf;
  { u32 a_ = (u32)rsi, b_ = (u32)0x85u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18019b078;
L_18019b58b:;
  rbx = (u32)((u32)0x1u);
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019b67b;
  { u32 a_ = (u32)r9, b_ = (u32)0x92u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r9 = (u32)(r_); }
  if (zf) goto L_18019b646;
  { u32 a_ = (u32)r9, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r9 = (u32)(r_); }
  if (zf) goto L_18019b618;
  { u32 a_ = (u32)r9, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r9 = (u32)(r_); }
  if (zf) goto L_18019b5e2;
  { u32 a_ = (u32)r9, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rsi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b5da;
  { u32 a_ = (u32)rsi, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rax = (u32)((rdi - 0x15));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019bedf;
  rbx = (u32)((rsi - 0x3));
  goto L_18019bedf;
L_18019b5da:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x15u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18019b078;
L_18019b5e2:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x17u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019b5fe;
  rax = (u32)((u32)0x924900u);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)rdi) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18019afc3;
L_18019b5fe:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x23u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)((u32)rdx);
  rbx = (rbx & ~0xffull) | (u8)((u8)(zf));
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0x1au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rbx = (u32)((u32)rdx);
  goto L_18019bedf;
L_18019b618:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x22u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019bedf;
  rcx = (u64)0x400005000ull;
  { u64 a_ = rcx; u8 n_ = (u8)(rdi) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18019bedf;
  rbx = (u32)((rsi - 0x4));
  goto L_18019bedf;
L_18019b646:;
  { u32 a_ = (u32)rsi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b673;
  { u32 a_ = (u32)rsi, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rax = (u32)((rdi - 0xb));
  rcx = (u32)((rsi - 0x3));
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffcu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18019b666;
  { u32 a_ = (u32)rdi, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)(!zf ? (u32)rcx : (u32)rbx);
L_18019b666:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)(!zf ? (u32)rbx : (u32)rcx);
  rbx = (u32)((u32)rcx);
  goto L_18019bedf;
L_18019b673:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18019b078;
L_18019b67b:;
  { u32 a_ = (u32)rsi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b6f7;
L_18019b67f:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b3e0;
  { u32 a_ = (u32)rsi, b_ = (u32)0xbeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rcx = (u32)((u32)0x2u);
  { u32 a_ = (u32)rdi, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019b6ab;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (rdx & ~0xffull) | (u8)((u8)(zf));
  rdx = (u32)((u32)rdx + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0x16u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019b6ad;
L_18019b6ab:;
  rdx = (u32)((u32)rcx);
L_18019b6ad:;
  rax = (u32)((rdi - 0x27));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rdx = (u32)((cf | zf) ? (u32)rcx : (u32)rdx);
  { u32 a_ = (u32)rdi, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019b6c1;
  rax = (u32)((rdi - 0x12));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019b6c3;
L_18019b6c1:;
  rdx = (u32)((u32)rcx);
L_18019b6c3:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x3cu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019b6da;
  r8 = (u64)0x1000000000020008ull;
  { u64 a_ = r8; u8 n_ = (u8)(rdi) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18019b6da;
  rdx = (u32)((u32)rcx);
L_18019b6da:;
  rax = (u32)((rdi - 0x9));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (u32)((rdi - 0x29));
  rdx = (u32)((cf | zf) ? (u32)rcx : (u32)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rbx = (u32)((u32)rcx);
  rdx = (u32)((cf | zf) ? (u32)rcx : (u32)rdx);
  { u32 a_ = (u32)rdi, b_ = (u32)0x2cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)(!zf ? (u32)rdx : (u32)rbx);
  goto L_18019bedf;
L_18019b6f7:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rbx = (u32)((rdi - 0x1));
  goto L_18019bedf;
L_18019b708:;
  rbx = (u32)((u32)0x1u);
  { u32 a_ = (u32)rsi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (!zf) goto L_18019b67f;
  { u32 a_ = (u32)rdi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)((u32)rdx);
  rbx = (rbx & ~0xffull) | (u8)((u8)(zf));
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rbx = (u32)((rsi + 0x2));
  goto L_18019bedf;
L_18019b730:;
  rbx = (u32)((u32)0x1u);
  { u32 a_ = (u32)rsi, b_ = (u32)0x5du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b3a2;
  { u32 a_ = (u32)rsi, b_ = (u32)0x5cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b74e;
  { u32 a_ = (u32)rsi, b_ = (u32)0x1bbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18019b30b;
L_18019b74e:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r8 = (u32)((u32)rdx);
  rcx = (u32)((u32)0x2u);
  r8 = (r8 & ~0xffull) | (u8)((u8)(zf));
  r8 = (u32)((u32)r8 + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019b772;
  rax = (u32)((rdi - 0xc));
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18019b772;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019b775;
L_18019b772:;
  r8 = (u32)((u32)rcx);
L_18019b775:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)(!zf ? (u32)r8 : (u32)rdx);
  { u32 a_ = (u32)rdi, b_ = (u32)0x16u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019b78e;
  { u8 a_ = M8((rbp + 0x133)), b_ = (u8)0x1au; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019b794;
  rdx = (u32)((u32)rcx);
  goto L_18019b794;
L_18019b78e:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x17u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)(zf ? (u32)rcx : (u32)rdx);
L_18019b794:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019b7a8;
  { u32 a_ = (u32)rdi, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r8 = (u32)((u32)rcx);
  r8 = (u32)(!zf ? (u32)rdx : (u32)r8);
  { u32 a_ = (u32)rdi, b_ = (u32)0x1du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019b7ab;
L_18019b7a8:;
  r8 = (u32)((u32)rcx);
L_18019b7ab:;
  rax = (u32)((rdi - 0x2d));
  rbx = (u32)((u32)rcx);
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffbu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r8 = (u32)(zf ? (u32)rcx : (u32)r8);
  { u32 a_ = (u32)rdi, b_ = (u32)0x2eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)(!zf ? (u32)r8 : (u32)rbx);
  { u32 a_ = (u32)rdi, b_ = (u32)0x34u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rbx = (u32)((u32)rcx);
  goto L_18019bedf;
L_18019b7d0:;
  rbx = (u32)((u32)0x1u);
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rsi, b_ = (u32)0x11cu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18019b8a4;
  if (zf) goto L_18019b893;
  { u32 a_ = (u32)rsi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b847;
  { u32 a_ = (u32)rsi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b826;
L_18019b7f9:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x3cu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019b81b;
  rcx = (u64)0x1800066020021200ull;
  { u64 a_ = rcx; u8 n_ = (u8)(rdi) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18019aedf;
L_18019b81b:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x81u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18019b078;
L_18019b826:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019bedf;
  rax = (u32)((u32)0x10007du);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)rdi) & 31; cf = (u8)((a_ >> n_) & 1); }
L_18019b837:;
  if (!cf) goto L_18019bedf;
  rbx = (u32)((u32)0x2u);
  goto L_18019bedf;
L_18019b847:;
  rcx = (u32)((u32)0x2u);
  { u32 a_ = (u32)rdi, b_ = (u32)0xc2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019b85e;
  rax = (u32)((rdi - 0xc7));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019b860;
L_18019b85e:;
  rbx = (u32)((u32)rcx);
L_18019b860:;
  rax = (u32)((rdi - 0xc4));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18019b876;
  { u32 a_ = (u32)rdi, b_ = (u32)0xc9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
L_18019b876:;
  { u8 a_ = M8((rbp + 0x133)), b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019b0f4;
  { u8 a_ = M8((rbp + 0x12e)), b_ = (u8)0x49u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)(zf ? (u32)rbx : (u32)rcx);
  rbx = (u32)((u32)rcx);
  goto L_18019bedf;
L_18019b893:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019aedf;
L_18019b89c:;
  { u32 a_ = (u32)rdi, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18019b078;
L_18019b8a4:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x3fdu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b8b4;
  { u32 a_ = (u32)rsi, b_ = (u32)0x22u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18019b30b;
L_18019b8b4:;
  { u32 a_ = (u32)rdi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rbx = (u32)((u32)0x2u);
  goto L_18019bedf;
L_18019b8c6:;
  rbx = (u32)((u32)0x1u);
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019b997;
  { u32 a_ = (u32)r9, b_ = (u32)0x69u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019b98c;
  { u32 a_ = (u32)rsi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b960;
  { u32 a_ = (u32)rsi, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b909;
  { u32 a_ = (u32)rsi, b_ = (u32)0x3f8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rdi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)((u32)rdx);
  rbx = (rbx & ~0xffull) | (u8)((u8)(zf));
  rbx = (u32)((u32)rbx + 1);
  goto L_18019bedf;
L_18019b909:;
  rcx = (u32)((u32)0x2u);
  { u32 a_ = (u32)rdi, b_ = (u32)0x2eu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019b925;
  rdx = (u64)0x440a00403400ull;
  { u64 a_ = rdx; u8 n_ = (u8)(rdi) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18019b925;
  rbx = (u32)((u32)rcx);
L_18019b925:;
  { u32 a_ = (u32)rdi, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019b93e;
L_18019b92a:;
  { u8 a_ = M8((rbp + 0x133)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019bedf;
  rbx = (u32)((u32)rcx);
  goto L_18019bedf;
L_18019b93e:;
  { u32 a_ = (u32)rdi, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019b92a;
  { u32 a_ = (u32)rdi, b_ = (u32)0x2fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u8 a_ = M8((rbp + 0x12e)), b_ = (u8)0x6bu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rbx = (u32)((u32)rcx);
  goto L_18019bedf;
L_18019b960:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)((u32)rdx);
  rbx = (rbx & ~0xffull) | (u8)((u8)(zf));
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u8 a_ = M8((rbp + 0x133)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019aedf;
  { u8 a_ = M8((rbp + 0x12e)), b_ = (u8)0x6bu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  goto L_18019b078;
L_18019b98c:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x8eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18019b078;
L_18019b997:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x11cu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18019b9c6;
  if (zf) goto L_18019b893;
  { u32 a_ = (u32)rsi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b847;
  { u32 a_ = (u32)rsi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (!zf) goto L_18019b7f9;
  { u32 a_ = (u32)rdi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019bedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  goto L_18019b837;
L_18019b9c6:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x3feu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b8b4;
  { u32 a_ = (u32)rsi, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b9ef;
  { u32 a_ = (u32)rsi, b_ = (u32)0x5fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
L_18019b9e0:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)((u32)rdx);
  rbx = (rbx & ~0xffull) | (u8)((u8)(zf));
  rbx = (u32)((u32)rbx + 1);
  goto L_18019bedf;
L_18019b9ef:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)((u32)rdx);
  rbx = (rbx & ~0xffull) | (u8)((u8)(zf));
  rbx = (u32)((u32)rbx + 1);
  goto L_18019bedf;
L_18019b9fe:;
  rbx = (u32)((u32)0x1u);
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019bb55;
  { u32 a_ = (u32)r9, b_ = (u32)0xa8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r9 = (u32)(r_); }
  if (zf) goto L_18019bafd;
  { u32 a_ = (u32)r9, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r9 = (u32)(r_); }
  if (zf) goto L_18019baa8;
  { u32 a_ = (u32)r9, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r9 = (u32)(r_); }
  if (zf) goto L_18019ba97;
  { u32 a_ = (u32)r9, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rsi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019ba83;
  { u32 a_ = (u32)rsi, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019ba56;
  { u32 a_ = (u32)rsi, b_ = (u32)0xd7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)((u32)rdx);
  rbx = (rbx & ~0xffull) | (u8)((u8)(zf));
  rbx = (u32)((u32)rbx + 1);
  goto L_18019bedf;
L_18019ba56:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x27u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019ba6f;
  rcx = (u64)0xe0339c00f0ull;
  { u64 a_ = rcx; u8 n_ = (u8)(rdi) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18019aedf;
L_18019ba6f:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u8 a_ = M8((rbp + 0x133)), b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  goto L_18019b078;
L_18019ba83:;
  rax = (u32)((rdi - 0x2));
  { u32 a_ = (u32)rax, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18019aedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x2bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18019b078;
L_18019ba97:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18019b078;
L_18019baa8:;
  { u32 a_ = (u32)rsi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019baf5;
  { u32 a_ = (u32)rsi, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019bace;
  { u32 a_ = (u32)rsi, b_ = (u32)0xdbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019aedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18019b078;
L_18019bace:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1bu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019bae1;
  rax = (u32)((u32)0xb01000eu);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)rdi) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18019aedf;
L_18019bae1:;
  { u32 a_ = (u32)rdi, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  M8((u64)ext::DAT_1809cf525) = (u8)((u8)rdx);
  goto L_18019bedf;
L_18019baf5:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x25u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18019b078;
L_18019bafd:;
  { u32 a_ = (u32)rsi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019bb2e;
  { u32 a_ = (u32)rsi, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rax = (u32)((rdi - 0xa));
  { u32 a_ = (u32)rax, b_ = (u32)0x3du; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019bb26;
  rcx = (u64)0x220000000000021full;
  { u64 a_ = rcx; u8 n_ = (u8)(rax) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18019aedf;
L_18019bb26:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x4fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18019b078;
L_18019bb2e:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x2eu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019bedf;
  rcx = (u64)0x400402000000ull;
  { u64 a_ = rcx; u8 n_ = (u8)(rdi) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18019bedf;
  rbx = (u32)((u32)0x2u);
  goto L_18019bedf;
L_18019bb55:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x274u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_18019bd82;
  if (zf) goto L_18019bd7a;
  { u32 a_ = (u32)rsi, b_ = (u32)0xe1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019bedf;
  rax = (u32)(M8((r8 + rsi + 0x19c094 + ((u64)ext::DAT_18019c094 - (u64)&__ImageBase - 0x19c094))));
  rcx = (u32)(M32((r8 + rax * 4 + 0x19c068 + ((u64)ext::DAT_18019c068 - (u64)&__ImageBase - 0x19c068))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x19bb89: goto L_18019bb89; case 0x19bba1: goto L_18019bba1; case 0x19bbca: goto L_18019bbca; case 0x19bbd7: goto L_18019bbd7; case 0x19bbed: goto L_18019bbed; case 0x19bbfc: goto L_18019bbfc; case 0x19bc1f: goto L_18019bc1f; case 0x19bc43: goto L_18019bc43; case 0x19bcb2: goto L_18019bcb2; case 0x19bcf7: goto L_18019bcf7; case 0x19bedf: goto L_18019bedf; default: LIFT_TRAP(); return; }
L_18019bb89:;
  rax = (u32)((rdi - 0xd5));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019bedf;
  rbx = (u32)((u32)0x2u);
  goto L_18019bedf;
L_18019bba1:;
  rcx = (u32)((u32)0x2u);
  { u32 a_ = (u32)rdi, b_ = (u32)0x2du; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019bbbd;
  rdx = (u64)0x220022400000ull;
  { u64 a_ = rdx; u8 n_ = (u8)(rdi) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18019bbbd;
  rbx = (u32)((u32)rcx);
L_18019bbbd:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)(!zf ? (u32)rbx : (u32)rcx);
  rbx = (u32)((u32)rcx);
  goto L_18019bedf;
L_18019bbca:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)((u32)rdx);
  rbx = (rbx & ~0xffull) | (u8)((u8)(!zf));
  goto L_18019bedf;
L_18019bbd7:;
  rax = (u32)((rdi - 0x2));
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019bedf;
  rbx = (u32)((u32)0x2u);
  goto L_18019bedf;
L_18019bbed:;
  { u32 a_ = (u32)rdi, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)((u32)rdx);
  rbx = (rbx & ~0xffull) | (u8)((u8)(zf));
  rbx = (u32)((u32)rbx + 1);
  goto L_18019bedf;
L_18019bbfc:;
  rax = (u32)((rdi - 0x7));
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffbu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019aedf;
  rax = (u32)((rdi - 0xe));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019bedf;
  rbx = (u32)((u32)0x2u);
  goto L_18019bedf;
L_18019bc1f:;
  { u32 a_ = (u32)rdi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019aedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019aedf;
  rax = (u32)((rdi - 0x3));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18019aedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x22u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18019b078;
L_18019bc43:;
  rax = (u32)((rdi - 0x4));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18019aedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1cu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019bc61;
  rax = (u32)((u32)0x100b0000u);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)rdi) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18019aedf;
L_18019bc61:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x33u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019bc7a;
  rcx = (u64)0xa000000100008ull;
  { u64 a_ = rcx; u8 n_ = (u8)(rdi) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18019aedf;
L_18019bc7a:;
  { u32 a_ = (u32)rdi, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019bc8d;
  rax = (u32)((u32)0xc140u);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)rdi) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_18019aedf;
L_18019bc8d:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x2cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019aedf;
  rax = (u32)((rdi - 0x2e));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18019aedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x15u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019aedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x29u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18019b078;
L_18019bcb2:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019aedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019aedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019aedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019aedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x13u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019bedf;
  rax = (u32)((u32)0xd4600u);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u32)rdi) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18019bedf;
  rbx = (u32)((u32)0x2u);
  goto L_18019bedf;
L_18019bcf7:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x12u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019aedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019aedf;
  rax = (u32)((rdi - 0x4));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18019aedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x11u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019aedf;
  rax = (u32)((rdi - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18019aedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019aedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019aedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019aedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x15u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019aedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019aedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x13u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019aedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019aedf;
  rax = (u32)((rdi - 0x7));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18019aedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18019b078;
L_18019bd7a:;
  rax = (u32)((rdi - 0x2));
  goto L_18019b073;
L_18019bd82:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x437u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rdi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rbx = (u32)((u32)rdx);
  goto L_18019bedf;
L_18019bd9d:;
  rbx = (u32)((u32)0x1u);
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019bde3;
  rax = (u32)((r9 - 0x9b));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019bedf;
  { u32 a_ = (u32)rsi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019bdc2;
  { u32 a_ = (u32)rsi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18019b078;
L_18019bdc2:;
  rax = (u32)((rdi - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffcu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019bedf;
  rbx = (u32)((u32)0x2u);
  goto L_18019bedf;
L_18019bde3:;
  { u32 a_ = (u32)rsi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b8b4;
  { u32 a_ = (u32)rsi, b_ = (u32)0x6bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019bdf9;
  { u32 a_ = (u32)rsi, b_ = (u32)0x17u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  goto L_18019b078;
L_18019bdf9:;
  { u32 a_ = (u32)rdi, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)((u32)rdx);
  rbx = (rbx & ~0xffull) | (u8)((u8)(zf));
  rbx = (u32)((u32)rbx + 1);
  goto L_18019bedf;
L_18019be08:;
  { u32 a_ = (u32)r9, b_ = (u32)0x3cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rsi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rbx = (u32)((rsi - 0x4));
  goto L_18019bedf;
L_18019be2c:;
  { u32 a_ = (u32)rcx, b_ = (u32)0xf06u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18019becc;
  { u32 a_ = (u32)rcx, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18019b44b;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18019beb8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18019be5c;
  { u32 a_ = (u32)rcx, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rbx = (u32)((rcx - 0xd));
  goto L_18019bedf;
L_18019be5c:;
  rbx = (u32)((u32)0x1u);
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019b450;
  { u32 a_ = (u32)r9, b_ = (u32)0xb1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rsi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b9e0;
  { u32 a_ = (u32)rsi, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019be9b;
  { u32 a_ = (u32)rsi, b_ = (u32)0x3f8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rsi = (u32)(r_); }
  if (zf) goto L_18019b9e0;
  { u32 a_ = (u32)rsi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rdi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)((u32)rdx);
  rbx = (rbx & ~0xffull) | (u8)((u8)(zf));
  rbx = (u32)((u32)rbx + 1);
  goto L_18019bedf;
L_18019be9b:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x2u);
  rbx = (u32)((u32)rcx);
  rdx = (rdx & ~0xffull) | (u8)((u8)(zf));
  rdx = (u32)((u32)rdx + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)(zf ? (u32)rcx : (u32)rdx);
  { u32 a_ = (u32)rdi, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)(!zf ? (u32)rdx : (u32)rbx);
  goto L_18019bedf;
L_18019beb8:;
  rbx = (u32)((u32)0x1u);
  { u32 a_ = (u32)rsi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  { u32 a_ = (u32)rdi, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rbx = (u32)((rsi - 0x1));
  goto L_18019bedf;
L_18019becc:;
  rbx = (u32)((u32)0x1u);
  { u32 a_ = (u32)rsi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019bedf;
  rcx = (u32)((u32)0x2u);
  { u32 a_ = (u32)rdi, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
L_18019bedc:;
  rbx = (u32)(zf ? (u32)rcx : (u32)rbx);
L_18019bedf:;
  rbp = M64((rsp + 0x38));
  rax = (u32)((u32)rbx);
  rbx = M64((rsp + 0x30));
  rsi = M64((rsp + 0x40));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18019ad00)

// FUNCTION: MAIN 0x18019c220
extern "C" __declspec(safebuffers) void FUN_18019c220_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x50ull;
  rbp = (rcx + 0x600);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r14 = (u32)((u32)0x3e8u);
  rbx = rbp;
  rdi = (u32)((u32)r14);
  rsi = rcx;
L_18019c260:;
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rsp + 0x30);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x10ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_18019c260;
  rcx = (rsi + 0x10);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = rcx;
  rdx = (u32)((rdi + 0x20));
L_18019c2a0:;
  M64((rax - 0x10)) = (u64)(r8);
  M64((rax - 0x8)) = (u64)(r8);
  M32((rax)) = (u32)((u32)r8);
  M32((rax + 0x10)) = (u32)((u32)r8);
  M64((rax + 0x8)) = (u64)(r8);
  rax = (rax + 0x28);
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_18019c2a0;
  rax = (rsi + 0x500);
  rdx = (u32)((u32)0x4u);
L_18019c2d0:;
  M64((rax)) = (u64)(r8);
  M64((rax + 0x8)) = (u64)(r8);
  M64((rax + 0x10)) = (u64)(r8);
  rax = (rax + 0x40);
  M64((rax - 0x28)) = (u64)(r8);
  M64((rax - 0x20)) = (u64)(r8);
  M64((rax - 0x18)) = (u64)(r8);
  M64((rax - 0x10)) = (u64)(r8);
  M64((rax - 0x8)) = (u64)(r8);
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_18019c2d0;
  rax = (u32)((u32)r8);
L_18019c300:;
  { u8 a_ = M8((rcx)), b_ = (u8)r8; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019c315;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0x28ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18019c300;
  rcx = r8;
  goto L_18019c321;
L_18019c315:;
  rcx = (rax + rax * 4);
  rcx = (rsi + rcx * 8);
  M8((rcx + 0x10)) = (u8)((u8)0x1u);
L_18019c321:;
  rbx = M64((rsp + 0x60));
  rax = (rsi + 0x4480);
  rdi = M64((rsp + 0x78));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  M64((rcx + 0x18)) = (u64)(rbp);
  rbp = M64((rsp + 0x68));
  M16((rcx + 0x20)) = (u16)((u16)r14);
  M64((rax)) = (u64)(r8);
  M64((rax + 0x8)) = (u64)(r8);
  M32((rax + 0x10)) = (u32)((u32)r8);
  M32((rax + 0x20)) = (u32)((u32)r8);
  M64((rax + 0x18)) = (u64)(r8);
  M64((rsi + 0x4488)) = (u64)(rcx);
  rsi = M64((rsp + 0x70));
  M64((rcx)) = (u64)(rax);
  rsp = rsp + (u64)0x50ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18019c220)

// FUNCTION: MAIN 0x18019c380
extern "C" __declspec(safebuffers) void FUN_18019c380_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r14 = 0, r15 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x20ull;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M64((rsp + 0x40)) = (u64)(rdi);
  rbx = (u32)((u32)r14);
  rsi = (rcx + 0x500);
  rbp = rcx;
  r15 = (u32)((u32)0x384u);
L_18019c3b0:;
  rdx = M64((rsi));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019c424;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 26; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18019c3c9;
  M16((rdx + 0x22)) = (u16)(M16((rdx + 0x22)) + F6LN30());   // F6: effect bank cache 900-frame (30s) eviction timer
L_18019c3c9:;
  rax = M64((rsi));
  { u16 a_ = M16((rax + 0x22)), b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019c424;
  { u32 a_ = (u32)rbx, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18019c424;
  rax = (s64)(s32)(u32)rbx;
  rdi = (rax * 8);
  rdi = rdi + rbp;
  rax = M64((rdi + 0x500));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019c3f6;
  M16((rax + 0x12)) = (u16)(M16((rax + 0x12)) + 1);
L_18019c3f6:;
  rax = M64((rdi + 0x500));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019c424;
  M16((rax + 0x12)) = (u16)(M16((rax + 0x12)) - 1);
  rax = (u32)((s32)(s16)M16((rax + 0x12)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18019c424;
  rdx = M64((rdi + 0x500));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_180199660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x500)) = (u64)(r14);
L_18019c424:;
  rbx = (u32)((u32)rbx + 1);
  rsi = rsi + (u64)0x8ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18019c3b0;
  rdi = M64((rsp + 0x40));
  rbx = M64((rsp + 0x48));
  rbp = M64((rsp + 0x50));
  rsp = rsp + (u64)0x20ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18019c380)

// FUNCTION: MAIN 0x18019c620
extern "C" __declspec(safebuffers) void FUN_18019c620_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x1f);
  rsp = rsp - (u64)0xb0ull;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r14 = (u32)((u32)rcx);
  xmm3 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm2 = xmm1;
  rcx = (rbp - 0x61);
  rbx = (u32)((u32)r9);
  rdi = r8;
  rsi = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x51);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x41);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rbp - 0x1);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  _mm_storeu_ps(MF((rbp - 0x31)), xmm0);
  M64((rbp - 0x21)) = (u64)((u64)0x3f800000ull);
  M32((rbp - 0x19)) = (u32)((u32)r15);
  M32((rbp - 0x15)) = (u32)((u32)0xff0000ffu);
  M64((rbp - 0x11)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x5f)));
  r9 = (rbp - 0x61);
  xmm1 = _mm_load_ss(MF((rbp + 0x67)));
  r8 = rdi;
  rax = (u32)(M32((rbp + 0x7f)));
  rdx = (u32)((u32)rsi);
  _mm_store_ss(MF((rbp - 0x41)), xmm0);
  rcx = (u32)((u32)r14);
  xmm0 = _mm_load_ss(MF((rbp + 0x6f)));
  _mm_store_ss(MF((rbp - 0x3d)), xmm1);
  xmm1 = _mm_load_ss(MF((rbp + 0x77)));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  _mm_store_ss(MF((rbp - 0x39)), xmm0);
  _mm_store_ss(MF((rbp - 0x21)), xmm1);
  M32((rbp + 0xf)) = (u32)((u32)r15);
  M8((rbp + 0x13)) = (u8)((u8)r15);
  M16((rbp + 0x15)) = (u16)((u16)r15);
  M64((rbp + 0x17)) = (u64)(r15);
  M8((rbp - 0x15)) = (u8)((u8)rbx);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xb0);
  rbx = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  rdi = M64((r11 + 0x30));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18019c620)

// FUNCTION: MAIN 0x18019c730
extern "C" __declspec(safebuffers) void FUN_18019c730_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0xb0ull;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbp = (u32)((u32)rcx);
  xmm3 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm2 = xmm1;
  rcx = (rsp + 0x30);
  rbx = r9;
  rdi = r8;
  rsi = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rsp + 0x90);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm0);
  M64((rsp + 0x70)) = (u64)((u64)0x3f800000ull);
  M32((rsp + 0x78)) = (u32)((u32)r14);
  M32((rsp + 0x7c)) = (u32)((u32)0xff0000ffu);
  M64((rsp + 0x80)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  M32((rsp + 0xa0)) = (u32)((u32)r14);
  rcx = (rsp + 0x50);
  M8((rsp + 0xa4)) = (u8)((u8)r14);
  M16((rsp + 0xa6)) = (u16)((u16)r14);
  M64((rsp + 0xa8)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0xe0)));
  r9 = (rsp + 0x30);
  rax = (u32)(M32((rsp + 0xe8)));
  r8 = rdi;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rdx = (u32)((u32)rsi);
  rcx = (u32)((u32)rbp);
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xb0);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18019c730)

// FUNCTION: MAIN 0x18019cc60
extern "C" __declspec(safebuffers) void FUN_18019cc60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  rdi = rcx;
  rbx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)((u32)0x106u);
  r8 = (u32)((rcx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm2 = xmm1;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rsp + 0x90);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm0);
  M64((rsp + 0x70)) = (u64)((u64)0x3f800000ull);
  M32((rsp + 0x78)) = (u32)((u32)rsi);
  M32((rsp + 0x7c)) = (u32)((u32)0xff0000ffu);
  M64((rsp + 0x80)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rdi;
  M16((rsp + 0xa0)) = (u16)((u16)rsi);
  rcx = (rsp + 0x50);
  M8((rsp + 0xa4)) = (u8)((u8)rsi);
  M16((rsp + 0xa6)) = (u16)((u16)rsi);
  M64((rsp + 0xa8)) = (u64)(rsi);
  M16((rsp + 0xa2)) = (u16)((u16)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x30);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)0x106u);
  rdx = (u32)((u32)0xddu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xb0);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18019cc60)

// FUNCTION: MAIN 0x18019cf20
extern "C" __declspec(safebuffers) void FUN_18019cf20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xb0ull;
  rdx = (u32)((u32)0x2u);
  rbx = (u32)((u32)rcx);
  rcx = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801986d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((rbx + 0x1));
  rdx = (u32)((u32)0x6u);
  rcx = (u64)ext::DAT_180799b50;
  { u64 v_ = LIFT_CALL(ext::FUN_18019a120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019d01c;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm2 = xmm1;
  M64((rsp + 0xc0)) = (u64)(rdi);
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
  M32((rsp + 0x78)) = (u32)(M32((rsp + 0x78)) | (u32)0xeu);
  r9 = (rsp + 0x30);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rdx = (u32)((rbx + 0x1));
  M32((rsp + 0xa0)) = (u32)((u32)rdi);
  rcx = (u32)((rdi + 0x6));
  M8((rsp + 0xa4)) = (u8)((u8)rdi);
  M16((rsp + 0xa6)) = (u16)((u16)rdi);
  M64((rsp + 0xa8)) = (u64)(rdi);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0xc0));
L_18019d01c:;
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18019cf20)

// FUNCTION: MAIN 0x18019d0f0
extern "C" __declspec(safebuffers) void FUN_18019d0f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[656];
  u64 rsp = (u64)frame + 408;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x130ull;
  rbx = (u32)((u32)rcx);
  r14 = r9;
  rcx = (u64)ext::DAT_180799b50;
  rsi = (u32)((u32)r8);
  rbp = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019d2ed;
  M64((rsp + 0x158)) = (u64)(r15);
  rdx = (u64)ext::DAT_180678030;
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rcx = (u32)((u32)r15);
L_18019d140:;
  rax = (u32)(M8((r10 + rcx)));
  rcx = rcx + 1;
  { u8 a_ = (u8)rax, b_ = M8((rdx + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019d303;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019d140;
  M64((rsp + 0x150)) = (u64)(rdi);
  rdi = rbx * (u64)0x2f0ull;
  rdi = rdi + r10;
  rcx = (u32)(M8((rdi + 0x143)));
  { u64 v_ = LIFT_CALL(ext::FUN_18018e7e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019d301;
  rcx = (rsp + 0xb0);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsp + 0x178));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019d1a9;
  rcx = (rsp + 0xb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801933d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18019d1a9:;
  rax = (u32)(M8((rsp + 0xf8)));
  rcx = (u32)((u32)r15);
  rax = (rax & ~0xffull) | (u8)(~(u8)rax);
  M32((rsp + 0x70)) = (u32)((u32)rcx);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019d1e0;
L_18019d1c0:;
  rdx = (u32)((u32)rcx);
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1du) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rsp + 0x70)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019d1f8;
  rcx = (u32)(M32((rsp + 0x70)));
  goto L_18019d1c0;
L_18019d1e0:;
  rdx = (u32)((u32)rcx);
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1du) & 31; rdx = (u32)(a_ & ~((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rsp + 0x70)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019d1f8;
  rcx = (u32)(M32((rsp + 0x70)));
  goto L_18019d1e0;
L_18019d1f8:;
  rdx = M64((rsp + 0x170));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019d213;
  rcx = (rsp + 0xd0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18019d213:;
  rax = (u32)(M32((rsp + 0x70)));
  r9 = (rsp + 0xb0);
  M16((rsp + 0x60)) = (u16)((u16)r15);
  r8 = (rdi + 0x10);
  M32((rsp + 0x58)) = (u32)((u32)r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x50)) = (u32)((u32)rax);
  rcx = rbx;
  rax = (u32)(M32((rsp + 0xf8)));
  M32((rsp + 0x48)) = (u32)((u32)rbp);
  M32((rsp + 0x40)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0x180)));
  M32((rsp + 0x38)) = (u32)((u32)rax);
  M64((rsp + 0x30)) = (u64)(r14);
  M64((rsp + 0x28)) = (u64)(r14);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180195ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x90);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (rsp + 0xd0);
  rdx = (rsp + 0xa0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x80);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rsp + 0xb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18019d2da;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18019d2da:;
  rax = rbx;
L_18019d2dd:;
  rdi = M64((rsp + 0x150));
L_18019d2e5:;
  r15 = M64((rsp + 0x158));
L_18019d2ed:;
  rbx = M64((rsp + 0x160));
  rsp = rsp + (u64)0x130ull;
  r14 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18019d301:;
  goto L_18019d2dd;
L_18019d303:;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_18019d2e5;
}
LIFT_STUB(FUN_18019d0f0)

// FUNCTION: MAIN 0x18019d5f0
extern "C" __declspec(safebuffers) void FUN_18019d5f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xc0ull;
  rdi = (u32)((u32)r8);
  rsi = (u32)((u32)rdx);
  rbp = rcx;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18019d614;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0xc0ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18019d614:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rsp + 0xf0)) = (u64)(r14);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r14 = r14 | (u64)0xffffffffffffffffull;
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r9 = (u32)((u32)r14);
  r8 = (u32)((u32)0xf0u);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18019d654;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_18019d6c6;
L_18019d654:;
  M64((rsp + 0xe0)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbp;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x90)) = (u64)(rbx);
  rbx = M64((rsp + 0xe0));
  M32((rsp + 0x84)) = (u32)((u32)rsi);
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18019d69e;
  rdx = (u32)((u32)0xf4u);
  goto L_18019d6a8;
L_18019d69e:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019d6c4;
  rdx = (u32)((u32)0xf3u);
L_18019d6a8:;
  M64((rsp + 0x28)) = (u64)(r14);
  r9 = (rsp + 0x40);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)0x105u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18019d6c4:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_18019d6c6:;
  r14 = M64((rsp + 0xf0));
  rsp = rsp + (u64)0xc0ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18019d5f0)

// FUNCTION: MAIN 0x18019da10
extern "C" __declspec(safebuffers) void FUN_18019da10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0xb0ull;
  { u8 a_ = M8((rcx + 0x1155)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rsi = (u32)((u32)r9);
  rdi = r8;
  r14 = (u32)((u32)rdx);
  rbx = rcx;
  if (zf) goto L_18019dad7;
  M64((rax + 0x8)) = (u64)(rbp);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0x1155)));
  rdx = (u32)((u32)r14);
  rbp = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180199fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)rbp);
  r14 = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019dacf;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18019daa5;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xc4)));
  r9 = (rsp + 0x30);
  M32((rsp + 0x78)) = (u32)(M32((rsp + 0x78)) | (u32)0x10u);
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
  goto L_18019dab5;
L_18019daa5:;
  rax = (u32)(M32((rbx + 0xc4)));
  r9 = rdi;
  M32((rdi + 0x48)) = (u32)(M32((rdi + 0x48)) | (u32)0x10u);
  M32((rdi + 0x40)) = (u32)((u32)rax);
L_18019dab5:;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  rdx = (u32)((u32)r14);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rcx = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18019dacf:;
  rbp = M64((rsp + 0xc0));
L_18019dad7:;
  r11 = (rsp + 0xb0);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18019da10)

// FUNCTION: MAIN 0x18019dc70
extern "C" __declspec(safebuffers) void FUN_18019dc70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbp = (u32)((u32)0xau);
  { u32 a_ = (u32)rdx, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r8 = (u32)((u32)rbp);
  rax = (u32)((u32)0xcccccccdu);
  r8 = (u32)(!cf ? (u32)rdx : (u32)r8);
  rbx = rcx;
  { u64 p_ = (u64)(u32)rax * (u64)(u32)r8; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  xmm3 = xmm1;
  xmm2 = xmm1;
  rcx = (rsp + 0x30);
  rdi = (u32)((u32)rdx);
  { u32 a_ = (u32)rdi; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rdi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rsp + 0x90);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm0);
  M64((rsp + 0x70)) = (u64)((u64)0x3f800000ull);
  M32((rsp + 0x78)) = (u32)((u32)rsi);
  M32((rsp + 0x7c)) = (u32)((u32)0xff0000ffu);
  M64((rsp + 0x80)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  M32((rsp + 0xa0)) = (u32)((u32)0xa0000u);
  rcx = (rsp + 0x50);
  M8((rsp + 0xa4)) = (u8)((u8)rsi);
  M16((rsp + 0xa6)) = (u16)((u16)rsi);
  M64((rsp + 0xa8)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rsi);
L_18019dd46:;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019dd78;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x30);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0xfeu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdi = (u32)((u32)rdi - 1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18019dd46;
L_18019dd78:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x64u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18019ddb8;
L_18019dd80:;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x30);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0x100u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdi = (u32)((u32)rdi + (u32)0xffffff9cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = (u32)0x64u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019de4e;
  { u32 a_ = (u32)rdi, b_ = (u32)0x64u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18019dd80;
L_18019ddb8:;
  { u32 a_ = (u32)rdi, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18019ddf3;
L_18019ddc0:;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x30);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0xffu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdi = (u32)((u32)rdi + (u32)0xfffffff6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = (u32)0x64u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019de4e;
  { u32 a_ = (u32)rdi, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18019ddc0;
L_18019ddf3:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18019de33;
L_18019de00:;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x30);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((u32)0xfeu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdi = (u32)((u32)rdi - 1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = (u32)0x64u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019de4e;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18019de00;
L_18019de33:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_18019de35:;
  r11 = (rsp + 0xb0);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18019de4e:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_18019de35;
}
LIFT_STUB(FUN_18019dc70)

// FUNCTION: MAIN 0x18019e810
extern "C" __declspec(safebuffers) void FUN_18019e810_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[864];
  u64 rsp = (u64)frame + 616;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rax - 0x118);
  rsp = rsp - (u64)0x200ull;
  _mm_storeu_ps(MF((rax - 0x58)), xmm9);
  _mm_storeu_ps(MF((rax - 0x68)), xmm10);
  _mm_storeu_ps(MF((rax - 0x78)), xmm11);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x90)) = (u64)(rax);
  { u8 a_ = M8((rcx + 0x153)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdi = r9;
  rsi = M64((rbp + 0x140));
  xmm10 = xmm2;
  xmm11 = xmm1;
  M32((rsp + 0x34)) = (u32)((u32)0x0u);
  rbx = rcx;
  M32((rsp + 0x30)) = (u32)((u32)0x0u);
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  if (!zf) goto L_18019ea30;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  rcx = (u32)((u32)0x800u);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067807c)));
  rax = (u32)(M32((u64)ext::DAT_1807a8a18));
  xmm1 = _mm_load_ss(MF((rsp + 0x74)));
  rdx = (u32)((s32)rax >> 31);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067807c)));
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  xmm2 = _mm_load_ss(MF((rbp - 0x6c)));
  rcx = (u32)((u32)rcx - (u32)rax);
  _mm_store_ss(MF((rsp + 0x60)), xmm0);
  _mm_store_ss(MF((rsp + 0x74)), xmm1);
  xmm1 = _mm_load_ss(MF((rbp - 0x70)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((u64)ext::DAT_1809c8bbc)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp - 0x70)), xmm1);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180678078));
  _mm_store_ss(MF((rbp - 0x68)), xmm0);
  _mm_store_ss(MF((rbp - 0x6c)), xmm2);
L_18019e906:;
  rcx = (u32)(M32((rbx + 0x150)));
  rax = (u32)((u32)rcx);
  _mm_storeu_ps(MF((rsp + 0x1f0)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0x1e0)), xmm7);
  xmm7 = _mm_load_ss(MF((rbx + 0x254)));
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  _mm_storeu_ps(MF((rsp + 0x1d0)), xmm8);
  xmm8 = _mm_load_ss(MF((rbx + 0x250)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019e953;
  xmm0 = xmm6;
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  xmm8 = xmm0;
L_18019e953:;
  { u32 a_ = (u32)rcx; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019e965;
  xmm0 = xmm6;
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  xmm7 = xmm0;
L_18019e965:;
  xmm1 = _mm_load_ss(MF((rbx + 0x24c)));
  rcx = (rbp - 0x60);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm3 = xmm9;
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x60)));
  r8 = (rbp + 0x70);
  xmm1 = xmm0;
  M32((rbp + 0x78)) = (u32)((u32)0x0u);
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  rdx = (rsp + 0x60);
  M32((rbp + 0x7c)) = (u32)((u32)0x3f800000u);
  rcx = (rbp + 0x80);
  xmm8 = _mm_sub_ss(xmm8, xmm6);
  xmm8 = _mm_mul_ss(xmm8, xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x5c)));
  xmm8 = _mm_sub_ss(xmm8, xmm1);
  xmm8 = _mm_mul_ss(xmm8, xmm11);
  xmm8 = _mm_add_ss(xmm8, xmm1);
  xmm1 = xmm0;
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm7 = _mm_sub_ss(xmm7, xmm6);
  _mm_store_ss(MF((rbp + 0x70)), xmm8);
  xmm7 = _mm_mul_ss(xmm7, xmm0);
  xmm7 = _mm_sub_ss(xmm7, xmm1);
  xmm7 = _mm_mul_ss(xmm7, xmm10);
  xmm7 = _mm_add_ss(xmm7, xmm1);
  _mm_store_ss(MF((rbp + 0x74)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x8c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  xmm8 = _mm_loadu_ps(MF((rsp + 0x1d0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x1e0)));
  if (cf) goto L_18019ebe6;
  M32((rsi)) = (u32)((u32)0x3f800000u);
  goto L_18019ebee;
L_18019ea30:;
  rdx = (u64)ext::DAT_180b662e0;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x150)));
  rax = (u32)((u32)rcx);
  rax = (u32)((u32)rax & (u32)0xe0000000u);
  { u32 a_ = (u32)rax, b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019eaba;
  rdx = (u64)ext::DAT_180b66320;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rbp - 0x10);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c7c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18019ea9d:;
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x50);
  rdx = (rsp + 0x60);
  goto L_18019eb6b;
L_18019eaba:;
  { u32 a_ = (u32)rcx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019eb3d;
  rdx = (u64)ext::DAT_180b66320;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rbp - 0x10);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c7c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b66390;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (r9 & ~0xffull) | (u8)((u8)0x4u);
  M32((rsp + 0x54)) = (u32)((u32)0x0u);
  r8 = (rsp + 0x50);
  rdx = (rbp + 0x30);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18019ea9d;
L_18019eb3d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b661e0;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x30);
  rdx = (rbp - 0x10);
L_18019eb6b:;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x278)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18019eba4;
  if (!zf) goto L_18019eba4;
  rdx = (rsp + 0x34);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_18018ffe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019e906;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_18019ecad;
L_18019eba4:;
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x278)));
  rax = (rsp + 0x30);
  r9 = (rsp + 0x34);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_18018fc60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019e906;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_18019ecad;
L_18019ebe6:;
  xmm6 = _mm_div_ss(xmm6, xmm0);
  _mm_store_ss(MF((rsi)), xmm6);
L_18019ebee:;
  xmm2 = _mm_load_ss(MF((rsi)));
  rdx = (rbp + 0x80);
  rcx = (rbp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  rdx = (rbp + 0x80);
  xmm2 = xmm6;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x2e0)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((rbx + 0x278)));
  if (!zf) goto L_18019ec62;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18019ec55;
  if (zf) goto L_18019ec9f;
L_18019ec55:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsp + 0x30)))));
  M32((rdi + 0x8)) = (u32)(M32((rdi + 0x8)) + (u32)rax);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_18019eca5;
L_18019ec62:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18019ec6a;
  if (zf) goto L_18019ec7b;
L_18019ec6a:;
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M32((rdi + 0x8)) = (u32)(M32((rdi + 0x8)) + (u32)rax);
L_18019ec7b:;
  { u32 a_ = M32((rdi + 0x8)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18019eca3;
  rax = (u32)(M32((rdi)));
  rcx = (u32)(M32((rdi + 0x4)));
  rax = (u32)((u32)rax + (u32)0xffffff60u);
  { u32 a_ = (u32)rax, b_ = (u32)0xfec0u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019eca3;
  rax = (u32)((rcx - 0xa0));
  { u32 a_ = (u32)rax, b_ = (u32)0xfec0u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18019eca3;
L_18019ec9f:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_18019eca5;
L_18019eca3:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_18019eca5:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x1f0)));
L_18019ecad:;
  rcx = M64((rbp + 0x90));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x200);
  rbx = M64((r11 + 0x28));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18019e810)

// FUNCTION: MAIN 0x18019ece0
extern "C" __declspec(safebuffers) void FUN_18019ece0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[896];
  u64 rsp = (u64)frame + 648;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x138);
  rsp = rsp - (u64)0x210ull;
  M64((rsp + 0x70)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rdi);
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  _mm_storeu_ps(MF((rax - 0x78)), xmm10);
  _mm_storeu_ps(MF((rax - 0x88)), xmm11);
  _mm_storeu_ps(MF((rax - 0x98)), xmm12);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x90)) = (u64)(rax);
  rsi = rcx;
  rcx = (u32)(M32((rcx + 0x150)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x800400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18019f667;
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x4c)) = (u32)((u32)rax);
  { u32 a_ = (u32)rcx; u8 c_ = 24; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019ef2f;
  rdx = (u64)ext::DAT_180b662e0;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsi + 0x150)));
  rax = (u32)((u32)rcx);
  rax = (u32)((u32)rax & (u32)0xe0000000u);
  { u32 a_ = (u32)rax, b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019ee01;
  rdx = (u64)ext::DAT_180b66320;
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x80);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x80);
  rdx = (rbp);
  rcx = (rbp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c7c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18019ede3:;
  rdx = (rbp + 0x80);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x40);
  rdx = (rbp - 0x80);
  goto L_18019eebc;
L_18019ee01:;
  { u32 a_ = (u32)rcx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019ee8e;
  rdx = (u64)ext::DAT_180b66320;
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x80);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x80);
  rdx = (rbp);
  rcx = (rbp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c7c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b66390;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x64)) = (u32)((u32)0x0u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x4u);
  r8 = (rsp + 0x60);
  rdx = (rbp + 0x40);
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18019ede3;
L_18019ee8e:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b661e0;
  rcx = (rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x40);
  rdx = (rbp);
L_18019eebc:;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x54)) = (u32)((u32)0x0u);
  xmm0 = _mm_load_ss(MF((rsi + 0x278)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18019eeed;
  if (!zf) goto L_18019eeed;
  rdx = (rsp + 0x4c);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_18018ffe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18019ef23;
L_18019eeed:;
  rdx = (rbp + 0x80);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0x54);
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = (rsp + 0x4c);
  xmm2 = _mm_load_ss(MF((rsi + 0x278)));
  rdx = (rbp + 0x80);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_18018fc60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18019ef23:;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18019f667;
  rax = (u32)(M32((rsp + 0x4c)));
L_18019ef2f:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)(M8((rsi + 0x275)));
  rdx = (u32)(M8((rsi + 0x274)));
  rcx = (u32)((rdx + r8));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18019ef74;
  rdx = (u32)((u32)rdx + (u32)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18019f667;
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18019ef74;
  rax = (u32)((u32)rax - (u32)rdx);
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  rax = (u32)((r8 + r8));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm7 = _mm_div_ss(xmm7, xmm0);
L_18019ef74:;
  rax = (u32)(M8((rsi + 0x276)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019efa3;
  rdx = (u32)((u8)rax);
  rax = (u32)(M8((rsi + 0x277)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm7 = _mm_mul_ss(xmm7, xmm1);
L_18019efa3:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801915d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019efc4;
  rcx = M64((rsi + 0x158));
  rax = (u32)(M32((rcx + 0x18)));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019efc4;
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((rcx + 0x8))));
L_18019efc4:;
  rdi = M64((rsi + 0x148));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019f667;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019f667;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671100), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019f667;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671100), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671110), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671100), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671108), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)rax);
  r10 = (u32)(M8((rsi + 0x26f)));
  rax = (u32)((u32)rbx);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)r10; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  r8 = (u32)((u32)rax);
  rcx = (u32)(M8((rsi + 0x270)));
  rax = (u32)((u32)r9);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm9 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  xmm9 = _mm_cvtepi32_ps(PI(xmm9));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm9 = _mm_div_ss(xmm9, xmm0);
  xmm10 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm10 = _mm_cvtepi32_ps(PI(xmm10));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)r9));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm10 = _mm_div_ss(xmm10, xmm0);
  rax = (u32)((s32)(s8)M8((rsi + 0x26e)));
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)r10; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm11 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm11 = _mm_cvtepi32_ps(PI(xmm11));
  xmm11 = _mm_mul_ss(xmm11, xmm9);
  xmm12 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm12 = _mm_cvtepi32_ps(PI(xmm12));
  xmm12 = _mm_mul_ss(xmm12, xmm10);
  rcx = (u32)(M32((rsi + 0x150)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019f0b0;
  xmm11 = _mm_add_ss(xmm11, xmm9);
  xmm9 = _mm_xor_ps(xmm9, xmm0);
L_18019f0b0:;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019f0c2;
  xmm12 = _mm_add_ss(xmm12, xmm10);
  xmm10 = _mm_xor_ps(xmm10, xmm0);
L_18019f0c2:;
  xmm2 = _mm_loadu_ps(MF((rsi + 0x1c4)));
  _mm_storeu_ps(MF((rbp + 0x80)), xmm2);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e84));
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm4 = _mm_load_ss(MF((rbp + 0x84)));
  xmm4 = _mm_mul_ss(xmm4, xmm0);
  xmm3 = _mm_load_ss(MF((rbp + 0x88)));
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  xmm1 = _mm_load_ss(MF((rbp + 0x8c)));
  xmm1 = _mm_mul_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18019f108;
  xmm2 = xmm6;
L_18019f108:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18019f110;
  xmm4 = xmm6;
L_18019f110:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18019f118;
  xmm3 = xmm6;
L_18019f118:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18019f120;
  xmm1 = xmm6;
L_18019f120:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675c40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18019f130;
  xmm2 = xmm0;
L_18019f130:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18019f138;
  xmm4 = xmm0;
L_18019f138:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18019f140;
  xmm3 = xmm0;
L_18019f140:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18019f148;
  xmm1 = xmm0;
L_18019f148:;
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  rdi = (u64)_mm_cvttss_si64(xmm2);
  r14 = (u64)_mm_cvttss_si64(xmm4);
  r15 = (u64)_mm_cvttss_si64(xmm3);
  rbx = (u64)_mm_cvttss_si64(xmm1);
  M64((rsp + 0x60)) = (u64)(rbx);
  r13 = (r13 & ~0xffull) | (u8)((u8)r13 ^ (u8)r13);
  M8((rsp + 0x40)) = (u8)((u8)r13);
  rax = (u32)(M32((rsi + 0x2dc)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019f1a6;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019f186;
  r13 = (u32)((u8)rbx);
  M8((rsp + 0x40)) = (u8)((u8)rbx);
  goto L_18019f1a6;
L_18019f186:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019f194;
  r13 = (u32)((u8)rbx);
  { u8 a_ = (u8)r13; u8 c_ = 1; u8 r_ = (u8)(a_ >> c_); r13 = (r13 & ~0xffull) | (u8)(r_); }
  goto L_18019f1a1;
L_18019f194:;
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019f1a6;
  r13 = (u32)((u8)rbx);
  { u8 a_ = (u8)r13; u8 c_ = 2; u8 r_ = (u8)(a_ >> c_); r13 = (r13 & ~0xffull) | (u8)(r_); }
L_18019f1a1:;
  M8((rsp + 0x40)) = (u8)((u8)r13);
L_18019f1a6:;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18019f1bd;
  { u8 a_ = M8((rsi + 0x111)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0x7u);
  if (!zf) goto L_18019f1c2;
L_18019f1bd:;
  rax = (u32)((u32)0x8u);
L_18019f1c2:;
  { u32 a_ = (u32)rcx; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx & (u8)0x1u);
  rcx = (u32)((u8)rcx);
  { u16 a_ = (u16)rcx; u8 c_ = 5; u16 r_ = (u16)(a_ << c_); rcx = (rcx & ~0xffffull) | (u16)(r_); }
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)0xfu);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx | (u16)rax);
  rax = (u32)(M16((rsp + 0x48)));
  rdx = (u32)((u32)0xffd0u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rdx);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx | (u16)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx | (u16)0x10u);
  M16((rsp + 0x48)) = (u16)((u16)rcx);
  rax = (u32)((u32)0x5u);
  M16((rsp + 0x4a)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x4c);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018fbb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = (u32)((u32)rax);
  M32((rsp + 0x54)) = (u32)((u32)rax);
  rax = (rsp + 0x44);
  M64((rbp + 0x80)) = (u64)(rax);
  M32((rsp + 0x44)) = (u32)((u32)0x0u);
  rdx = (rsp + 0x50);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180192000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsp + 0x44)));
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  rcx = M64((rsi + 0x148));
  M64((rsp + 0x20)) = (u64)(rcx);
  r9 = (u32)(M32((rax)));
  r8 = (u32)(M32((u64)ext::DAT_180af7578));
  rdx = (u32)(M32((rsp + 0x48)));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)r15);
  { u32 a_ = (u32)rcx; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  rax = (u32)((u8)r14);
  rcx = (u32)((u32)rcx | (u32)rax);
  { u32 a_ = (u32)rcx; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  rax = (u32)((u8)rdi);
  rcx = (u32)((u32)rcx | (u32)rax);
  M32((rsp + 0x48)) = (u32)((u32)rcx);
  M8((u64)ext::DAT_1809a6b10) = (u8)((u8)0x0u);
  rcx = (u64)ext::DAT_1809a6a20;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_1809a6a48) = (u32)((u32)0x0u);
  rcx = (u32)(M32((rsi + 0x2d8)));
  rax = (u32)((rcx - 0x1));
  { u8 a_ = M8((rsi + 0x2e0)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019f430;
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M32((rsp + 0x44)) = (u32)((u32)r15);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019f5d9;
L_18019f2c0:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019f411;
L_18019f2d0:;
  r14 = (u32)((u32)r15);
  r12 = (u32)((r15 + 0x2));
  { u32 a_ = (u32)r15, b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18019f403;
  rax = (u32)((u32)rdi);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  xmm8 = _mm_cvtsi64_ss(xmm8, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  r15 = M64((rsp + 0x60));
L_18019f2f0:;
  { u32 a_ = M32((rsi + 0x2dc)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019f339;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019f337;
  rcx = (u32)(M32((rsi + 0x2d8)));
  rax = (u32)((rcx - 0x1));
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019f337;
  { u32 a_ = (u32)r14, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019f337;
  { u32 a_ = (u32)r14, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019f337;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019f331;
  rax = (u32)((rcx - 0x2));
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019f331;
  { u32 a_ = (u32)r14, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019f331;
  { u32 a_ = (u32)r14, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019f331;
  rbx = (u32)((u8)r15);
  goto L_18019f339;
L_18019f331:;
  rbx = (u32)((u8)r13);
  goto L_18019f339;
L_18019f337:;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
L_18019f339:;
  rax = (u32)(M32((rsi + 0x2d8)));
  rax = (u32)((u32)rax - 1);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm1 = xmm8;
  xmm1 = _mm_div_ss(xmm1, xmm0);
  rax = (u32)((u32)r14);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm2 = _mm_cvtsi64_ss(xmm2, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm7 = xmm1;
  xmm7 = _mm_mul_ss(xmm7, xmm9);
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((rsi + 0x2c0))));
  xmm7 = _mm_add_ss(xmm7, xmm11);
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rsi + 0x2c8))));
  xmm6 = xmm2;
  xmm6 = _mm_mul_ss(xmm6, xmm10);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rsi + 0x2c4))));
  xmm6 = _mm_add_ss(xmm6, xmm12);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rsi + 0x2cc))));
  rax = (rsp + 0x50);
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = (rbp + 0x80);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18019e810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rbx);
  { u32 a_ = (u32)rax; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax | M32((rsp + 0x48)));
  r8 = (u32)(M32((rbp + 0x88)));
  { u32 a_ = (u32)r8; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); r8 = (u32)(r_); }
  M32((rsp + 0x30)) = (u32)((u32)rax);
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = xmm7;
  rdx = (u32)(M32((rbp + 0x84)));
  rcx = (u32)(M32((rbp + 0x80)));
  { u64 v_ = LIFT_CALL(ext::FUN_18019f6c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)r14 + 1);
  { u32 a_ = (u32)r14, b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18019f2f0;
  r15 = (u32)(M32((rsp + 0x44)));
L_18019f403:;
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = M32((rsi + 0x2d8)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18019f2d0;
L_18019f411:;
  r15 = (u32)((u32)r15 + 1);
  M32((rsp + 0x44)) = (u32)((u32)r15);
  rcx = (u32)(M32((rsi + 0x2d8)));
  rax = (u32)((rcx - 0x1));
  { u32 a_ = (u32)r15, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18019f2c0;
  goto L_18019f5d4;
L_18019f430:;
  r13 = (u32)((u32)r13 ^ (u32)r13);
  M32((rsp + 0x50)) = (u32)((u32)r13);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019f5d9;
L_18019f440:;
  r15 = (u32)((u32)0x2u);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019f5ba;
L_18019f460:;
  rdi = (u32)((u32)r13);
  r12 = (u32)((r13 + 0x2));
  { u32 a_ = (u32)r13, b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18019f5aa;
  rax = (u32)((u32)r14);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  xmm8 = _mm_cvtsi64_ss(xmm8, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  r13 = (u32)(M8((rsp + 0x40)));
L_18019f482:;
  { u32 a_ = M32((rsi + 0x2dc)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019f4cc;
  { u32 a_ = (u32)r14, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019f4ca;
  rcx = (u32)(M32((rsi + 0x2d8)));
  rax = (u32)((rcx - 0x1));
  { u32 a_ = (u32)r14, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019f4ca;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019f4ca;
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019f4ca;
  { u32 a_ = (u32)r14, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019f4c4;
  rax = (u32)((rcx - 0x2));
  { u32 a_ = (u32)r14, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019f4c4;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019f4c4;
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18019f4c4;
  rbx = (u32)(M8((rsp + 0x60)));
  goto L_18019f4cc;
L_18019f4c4:;
  rbx = (u32)((u8)r13);
  goto L_18019f4cc;
L_18019f4ca:;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
L_18019f4cc:;
  rax = (u32)(M32((rsi + 0x2d8)));
  rax = (u32)((u32)rax - 1);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm1 = xmm8;
  xmm1 = _mm_div_ss(xmm1, xmm0);
  rax = (u32)((u32)rdi);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm2 = _mm_cvtsi64_ss(xmm2, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm6 = xmm1;
  xmm6 = _mm_mul_ss(xmm6, xmm9);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rsi + 0x2c0))));
  xmm6 = _mm_add_ss(xmm6, xmm11);
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rsi + 0x2c8))));
  xmm7 = xmm2;
  xmm7 = _mm_mul_ss(xmm7, xmm10);
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((rsi + 0x2c4))));
  xmm7 = _mm_add_ss(xmm7, xmm12);
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rsi + 0x2cc))));
  rax = (rsp + 0x44);
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = (rbp + 0x80);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18019e810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18019f54d;
  r15 = (u32)((u32)r15 | (u32)0x1u);
L_18019f54d:;
  { u8 a_ = (u8)r15, b_ = (u8)0x7u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019f558;
  { u64 v_ = LIFT_CALL(ext::FUN_18019f820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18019f558:;
  rax = (u32)((u8)rbx);
  { u32 a_ = (u32)rax; u8 c_ = 24; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax | M32((rsp + 0x48)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)(M32((rbp + 0x88)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = xmm6;
  { u32 a_ = (u32)r8; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); r8 = (u32)(r_); }
  rdx = (u32)(M32((rbp + 0x84)));
  rcx = (u32)(M32((rbp + 0x80)));
  { u64 v_ = LIFT_CALL(ext::FUN_18019f6c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r15 + (u32)r15);
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)r12; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18019f482;
  r13 = (u32)(M32((rsp + 0x50)));
L_18019f5aa:;
  r14 = (u32)((u32)r14 + 1);
  { u32 a_ = (u32)r14, b_ = M32((rsi + 0x2d8)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18019f460;
L_18019f5ba:;
  r13 = (u32)((u32)r13 + 1);
  M32((rsp + 0x50)) = (u32)((u32)r13);
  rcx = (u32)(M32((rsi + 0x2d8)));
  rax = (u32)((rcx - 0x1));
  { u32 a_ = (u32)r13, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18019f440;
L_18019f5d4:;
  r12 = (u32)(M32((rsp + 0x54)));
L_18019f5d9:;
  rax = (u32)(M8((u64)ext::DAT_1809a6b10));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18019f62d;
  rcx = (u32)((u8)rax);
  rax = (u64)ext::DAT_1809a6af0;
  M64((rsp + 0x38)) = (u64)(rax);
  rax = (u64)ext::DAT_1809a6ad0;
  M64((rsp + 0x30)) = (u64)(rax);
  rax = (u64)ext::DAT_1809a6a50;
  M64((rsp + 0x28)) = (u64)(rax);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  r9 = (u64)ext::DAT_1809a6ab0;
  r8 = (u64)ext::DAT_1809a6a90;
  rdx = (u64)ext::DAT_1809a6a70;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18019f62d:;
  rdx = (u32)((u32)0x5u);
  r8 = (u32)((rdx - 0x2));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  rdx = rax;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180192b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((rsp + 0x4c)));
  r8 = (u32)((u32)r12);
  rdx = rbx;
  rcx = (u64)ext::DAT_1809cf240;
  if (F6LStep() != 1.0f) F6EspInsert(rsi, rcx, rdx, (int)(u32)r8, (int)(u32)r9);   // F6: exact depth, no flicker
  else { u64 v_ = LIFT_CALL(ext::FUN_1803e54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18019f667:;
  rcx = M64((rbp + 0x90));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x210);
  rbx = M64((r11 + 0x38));
  rsi = M64((r11 + 0x40));
  rdi = M64((r11 + 0x48));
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
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18019ece0)

// FUNCTION: MAIN 0x18019f6c0
extern "C" __declspec(safebuffers) void FUN_18019f6c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  r10 = (u32)(M8((u64)ext::DAT_1809a6b10));
  r11 = (u64)ext::DAT_1809a6a70;
  xmm0 = _mm_load_ss(MF((rsp + 0x78)));
  rbx = (u64)ext::DAT_1809a6a50;
  rax = (u32)(M32((rsp + 0x80)));
  _mm_store_ss(MF((u64)ext::DAT_1809a6a4c), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x70)));
  M32((r11 + r10 * 4)) = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_1809a6ad0;
  _mm_store_ss(MF((rcx + r10 * 4)), xmm3);
  M32((r11 + r10 * 4 + 0x20)) = (u32)((u32)rdx);
  _mm_store_ss(MF((rcx + r10 * 4 + 0x20)), xmm0);
  M32((rbx + r10 * 4)) = (u32)((u32)rax);
  M32((r11 + r10 * 4 + 0x40)) = (u32)((u32)r8);
  r10 = (r10 & ~0xffull) | (u8)((u8)r10 + 1);
  M8((u64)ext::DAT_1809a6b10) = (u8)((u8)r10);
  { u8 a_ = (u8)r10, b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18019f811;
  rax = (u64)ext::DAT_1809a6af0;
  rdx = r11;
  M64((rsp + 0x38)) = (u64)(rax);
  r9 = (u64)ext::DAT_1809a6ab0;
  M64((rsp + 0x30)) = (u64)(rcx);
  r8 = (u64)ext::DAT_1809a6a90;
  M64((rsp + 0x28)) = (u64)(rbx);
  rcx = (u32)((u32)0x8u);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_1809a6a68));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809a6ae8));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809a6b08));
  M32((u64)ext::DAT_1809a6a50) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_1809a6a88));
  M32((u64)ext::DAT_1809a6a70) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_1809a6aa8));
  M32((u64)ext::DAT_1809a6a90) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_1809a6ac8));
  M32((u64)ext::DAT_1809a6ab0) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_1809a6a6c));
  M32((u64)ext::DAT_1809a6a54) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_1809a6a8c));
  M32((u64)ext::DAT_1809a6a74) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_1809a6aac));
  _mm_store_ss(MF((u64)ext::DAT_1809a6ad0), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809a6aec));
  _mm_store_ss(MF((u64)ext::DAT_1809a6af0), xmm1);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809a6b0c));
  M32((u64)ext::DAT_1809a6a94) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_1809a6acc));
  M32((u64)ext::DAT_1809a6ab4) = (u32)((u32)rax);
  _mm_store_ss(MF((u64)ext::DAT_1809a6ad4), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_1809a6af4), xmm1);
  M8((u64)ext::DAT_1809a6b10) = (u8)((u8)0x2u);
L_18019f811:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18019f6c0)

// FUNCTION: MAIN 0x18019f820
extern "C" __declspec(safebuffers) void FUN_18019f820_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  rax = (u32)(M8((u64)ext::DAT_1809a6b10));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18019f88f;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = ((u64)&__ImageBase);
  rax = (u32)((u8)rax);
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  rax = (u32)(M32((r9 + rcx * 4 + 0x9a6a50 + ((u64)ext::DAT_1809a6a50 - (u64)&__ImageBase - 0x9a6a50))));
  xmm1 = _mm_load_ss(MF((r9 + rcx * 4 + 0x9a6af0 + ((u64)ext::DAT_1809a6af0 - (u64)&__ImageBase - 0x9a6af0))));
  xmm3 = _mm_load_ss(MF((r9 + rcx * 4 + 0x9a6ad0 + ((u64)ext::DAT_1809a6ad0 - (u64)&__ImageBase - 0x9a6ad0))));
  r8 = (u32)(M32((r9 + rcx * 4 + 0x9a6ab0 + ((u64)ext::DAT_1809a6ab0 - (u64)&__ImageBase - 0x9a6ab0))));
  rdx = (u32)(M32((r9 + rcx * 4 + 0x9a6a90 + ((u64)ext::DAT_1809a6a90 - (u64)&__ImageBase - 0x9a6a90))));
  rcx = (u32)(M32((r9 + rcx * 4 + 0x9a6a70 + ((u64)ext::DAT_1809a6a70 - (u64)&__ImageBase - 0x9a6a70))));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18019f6c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18019f88f:;
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_18019f820)

// FUNCTION: MAIN 0x18019f8a0
extern "C" __declspec(safebuffers) void FUN_18019f8a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18019f9b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x138));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  M8((rbx + 0x2e0)) = (u8)((u8)rax);
  M64((rbx + 0x2c8)) = (u64)((u64)0x0ull);
  xmm0 = _mm_load_ss(MF((rdx + 0x13c)));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rbx + 0x2d0)), xmm0);
  xmm0 = _mm_load_ss(MF((rdx + 0x140)));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rbx + 0x2d4)), xmm0);
  rax = (u32)((s32)(s8)M8((rdx + 0x18c)));
  rax = (u32)((u32)rax + (u32)0x2u);
  M32((rbx + 0x2d8)) = (u32)((u32)rax);
  rax = (u32)((s32)(s8)M8((rdx + 0x18d)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rbx + 0x2c0)), xmm0);
  rax = (u32)((s32)(s8)M8((rdx + 0x18e)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  _mm_store_ss(MF((rbx + 0x2c4)), xmm0);
  rax = (u32)(M8((rdx + 0x18f)));
  M32((rbx + 0x2dc)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18019f980;
  r8 = (u32)((u32)rax);
  rdx = (u64)ext::DAT_180678060;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  M32((rbx + 0x2dc)) = (u32)((u32)0x0u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18019f980:;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019f99b;
  rax = (u32)(M32((rbx + 0x2d8)));
  rcx = (u32)((u32)0x3u);
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u32)(zf ? (u32)rcx : (u32)rax);
  M32((rbx + 0x2d8)) = (u32)((u32)rax);
L_18019f99b:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18019f8a0)

// FUNCTION: MAIN 0x18019fe10
extern "C" __declspec(safebuffers) void FUN_18019fe10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xa0ull;
  rax = M64((rcx + 0x138));
  rbx = rcx;
  rcx = (u32)(M8((rax + 0x18d)));
  M8((rbx + 0x273)) = (u8)((u8)rcx);
  { u8 a_ = (u8)rcx, b_ = (u8)0x78u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((!zf & (sf == of))) goto L_18019fe39;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18019fe40;
L_18019fe39:;
  M8((rbx + 0x273)) = (u8)((u8)0x10u);
L_18019fe40:;
  r8 = (u32)((s32)(s8)M8((rbx + 0x273)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18019fff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18019fe5d;
  rsp = rsp + (u64)0xa0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18019fe5d:;
  M64((rsp + 0xb0)) = (u64)(rbp);
  rdx = (rsp + 0x20);
  rcx = rbx;
  M64((rsp + 0xc0)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rdi = (u32)((u32)rbp);
  { u8 a_ = M8((rbx + 0x273)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_18019ff85;
  M64((rsp + 0xb8)) = (u64)(rsi);
  rsi = (u32)((u32)rbp);
  _mm_storeu_ps(MF((rsp + 0x90)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  _mm_storeu_ps(MF((rsp + 0x80)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
L_18019fec0:;
  rcx = (s64)(s32)(u32)rdi;
  rdx = (rsp + 0x20);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + M64((rbx + 0x2d0));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x150)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18019feed;
  xmm1 = xmm6;
  goto L_18019fef0;
L_18019feed:;
  xmm1 = xmm7;
L_18019fef0:;
  { u32 a_ = (u32)rcx; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18019fefd;
  xmm0 = xmm6;
  goto L_18019ff00;
L_18019fefd:;
  xmm0 = xmm7;
L_18019ff00:;
  rax = M64((rbx + 0x2e0));
  M32((rsi + rax)) = (u32)((u32)rbp);
  rax = M64((rbx + 0x2e0));
  _mm_store_ss(MF((rax + rsi + 0x8)), xmm1);
  rax = (u32)((s32)(s8)M8((rbx + 0x273)));
  rax = (u32)((u32)rax - 1);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  rdi = (u32)((u32)rdi + 1);
  xmm1 = _mm_mul_ss(xmm1, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((rbx + 0x2e0));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x2e8))));
  _mm_store_ss(MF((rax + rsi + 0xc)), xmm1);
  rax = M64((rbx + 0x2e0));
  _mm_store_ss(MF((rax + rsi + 0x4)), xmm1);
  rsi = rsi + (u64)0x10ull;
  rax = (u32)((s32)(s8)M8((rbx + 0x273)));
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18019fec0;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
  rsi = M64((rsp + 0xb8));
L_18019ff85:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x138));
  rdi = M64((rsp + 0xc0));
  rbp = M64((rsp + 0xb0));
  rcx = (u32)(M8((rax + 0x18c)));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)rcx + 1);
  M32((rbx + 0x2f8)) = (u32)((u32)rcx);
  rsp = rsp + (u64)0xa0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18019fe10)
