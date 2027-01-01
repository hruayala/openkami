#include "auto/lift.h"
#include "game/F6Lift.h"
#include "game/F6EspOrder.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1801a4110[]; extern u8 DAT_1801a5a80[]; extern u8 DAT_1801a6bcc[]; extern u8 DAT_1801a6bf0[]; extern u8 DAT_1801a8bf4[]; extern u8 DAT_1801a8c18[]; extern u8 DAT_1801acc78[]; extern u8 DAT_1801b0040[]; extern u8 DAT_1803d3770[]; extern u8 DAT_1803d3b50[]; extern u8 DAT_180670000[]; extern u8 DAT_180670098[]; extern u8 DAT_1806700a0[]; extern u8 DAT_1806700a8[]; extern u8 DAT_180670240[]; extern u8 DAT_180670248[]; extern u8 DAT_180670348[]; extern u8 DAT_1806704c0[]; extern u8 DAT_180670518[]; extern u8 DAT_180670610[]; extern u8 DAT_180670618[]; extern u8 DAT_180670620[]; extern u8 DAT_180670660[]; extern u8 DAT_180670668[]; extern u8 DAT_180670670[]; extern u8 DAT_180670680[]; extern u8 DAT_180670688[]; extern u8 DAT_1806706b8[]; extern u8 DAT_1806706c8[]; extern u8 DAT_1806706d0[]; extern u8 DAT_1806706d8[]; extern u8 DAT_1806706e0[]; extern u8 DAT_1806706e8[]; extern u8 DAT_1806706f0[]; extern u8 DAT_1806706f8[]; extern u8 DAT_180670700[]; extern u8 DAT_180670740[]; extern u8 DAT_180670748[]; extern u8 DAT_180670750[]; extern u8 DAT_180670758[]; extern u8 DAT_180670760[]; extern u8 DAT_180670768[]; extern u8 DAT_180670770[]; extern u8 DAT_180670778[]; extern u8 DAT_180670780[]; extern u8 DAT_180670788[]; extern u8 DAT_180670790[]; extern u8 DAT_180670798[]; extern u8 DAT_1806707a0[]; extern u8 DAT_1806707b8[]; extern u8 DAT_1806707d8[]; extern u8 DAT_1806707e0[]; extern u8 DAT_180670c58[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670d90[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670da8[]; extern u8 DAT_180670db0[]; extern u8 DAT_180670db8[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670dc8[]; extern u8 DAT_180670dd0[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180670e08[]; extern u8 DAT_180670fa8[]; extern u8 DAT_180670fb0[]; extern u8 DAT_180671010[]; extern u8 DAT_1806710a0[]; extern u8 DAT_1806710a8[]; extern u8 DAT_1806710c0[]; extern u8 DAT_1806710d8[]; extern u8 DAT_1806710e0[]; extern u8 DAT_1806710e8[]; extern u8 DAT_1806710f0[]; extern u8 DAT_1806710f8[]; extern u8 DAT_180671100[]; extern u8 DAT_180671108[]; extern u8 DAT_180671110[]; extern u8 DAT_180671130[]; extern u8 DAT_180671178[]; extern u8 DAT_180671180[]; extern u8 DAT_180671198[]; extern u8 DAT_1806711b8[]; extern u8 DAT_1806711d8[]; extern u8 DAT_1806711e0[]; extern u8 DAT_180671248[]; extern u8 DAT_1806712b0[]; extern u8 DAT_1806712b8[]; extern u8 DAT_180671350[]; extern u8 DAT_180671358[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671380[]; extern u8 DAT_180671388[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e30[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180671e80[]; extern u8 DAT_180671e84[]; extern u8 DAT_180672580[]; extern u8 DAT_180672598[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672950[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672c24[]; extern u8 DAT_180672c28[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674714[]; extern u8 DAT_1806747b0[]; extern u8 DAT_180674f60[]; extern u8 DAT_1806753ec[]; extern u8 DAT_180675410[]; extern u8 DAT_180675588[]; extern u8 DAT_1806757f0[]; extern u8 DAT_180675a24[]; extern u8 DAT_180675a8c[]; extern u8 DAT_180675ac0[]; extern u8 DAT_180675ae0[]; extern u8 DAT_180675b04[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675b44[]; extern u8 DAT_180675c40[]; extern u8 DAT_1806775c0[]; extern u8 DAT_1806775e4[]; extern u8 DAT_18067760c[]; extern u8 DAT_1806777c8[]; extern u8 DAT_180678030[]; extern u8 DAT_180678078[]; extern u8 DAT_180678080[]; extern u8 DAT_1806781e8[]; extern u8 DAT_180678300[]; extern u8 DAT_180678360[]; extern u8 DAT_180678378[]; extern u8 DAT_180678478[]; extern u8 DAT_180678498[]; extern u8 DAT_1806784b0[]; extern u8 DAT_1806784d8[]; extern u8 DAT_180678508[]; extern u8 DAT_18067851c[]; extern u8 DAT_180678520[]; extern u8 DAT_180678550[]; extern u8 DAT_180678570[]; extern u8 DAT_1806785a8[]; extern u8 DAT_1806785ac[]; extern u8 DAT_1806785d8[]; extern u8 DAT_1806785f8[]; extern u8 DAT_180678618[]; extern u8 DAT_180678630[]; extern u8 DAT_180678650[]; extern u8 DAT_180678670[]; extern u8 DAT_18067868c[]; extern u8 DAT_180678690[]; extern u8 DAT_1806786d0[]; extern u8 DAT_1806786e0[]; extern u8 DAT_180678720[]; extern u8 DAT_180678740[]; extern u8 DAT_180678760[]; extern u8 DAT_180678894[]; extern u8 DAT_180678898[]; extern u8 DAT_1806788d0[]; extern u8 DAT_180678988[]; extern u8 DAT_18067898c[]; extern u8 DAT_180678990[]; extern u8 DAT_180678998[]; extern u8 DAT_1806789c8[]; extern u8 DAT_1806789e8[]; extern u8 DAT_180678a08[]; extern u8 DAT_180678a58[]; extern u8 DAT_180678c90[]; extern u8 DAT_180678c98[]; extern u8 DAT_180678ca0[]; extern u8 DAT_180678cb8[]; extern u8 DAT_180678cbc[]; extern u8 DAT_1806af3b8[]; extern u8 DAT_180799b50[]; extern u8 DAT_18079a3b8[]; extern u8 DAT_18079a3c4[]; extern u8 DAT_18079a420[]; extern u8 DAT_18079a460[]; extern u8 DAT_18079a468[]; extern u8 DAT_18079a470[]; extern u8 DAT_18079a478[]; extern u8 DAT_18079a480[]; extern u8 DAT_18079a488[]; extern u8 DAT_18079a490[]; extern u8 DAT_18079a4a0[]; extern u8 DAT_18079a4a8[]; extern u8 DAT_1807a8a04[]; extern u8 DAT_1807a8a18[]; extern u8 DAT_1807a8a1c[]; extern u8 DAT_1807a8a20[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_18099ffd0[]; extern u8 DAT_1809a2540[]; extern u8 DAT_1809a6b14[]; extern u8 DAT_1809a6b18[]; extern u8 DAT_1809a6b1c[]; extern u8 DAT_1809a6b20[]; extern u8 DAT_1809a6b21[]; extern u8 DAT_1809a6b24[]; extern u8 DAT_1809a6b28[]; extern u8 DAT_1809a6b30[]; extern u8 DAT_1809a6b34[]; extern u8 DAT_1809a6b38[]; extern u8 DAT_1809a6b3c[]; extern u8 DAT_1809a6b50[]; extern u8 DAT_1809a6b51[]; extern u8 DAT_1809a6b54[]; extern u8 DAT_1809a6b58[]; extern u8 DAT_1809a6b60[]; extern u8 DAT_1809a6b80[]; extern u8 DAT_1809a6b88[]; extern u8 DAT_1809a6b90[]; extern u8 DAT_1809a6b98[]; extern u8 DAT_1809a6ba0[]; extern u8 DAT_1809a6ba8[]; extern u8 DAT_1809a6bb0[]; extern u8 DAT_1809a6bb8[]; extern u8 DAT_1809a6bc0[]; extern u8 DAT_1809a6bc8[]; extern u8 DAT_1809a7c40[]; extern u8 DAT_1809a87c0[]; extern u8 DAT_1809a9550[]; extern u8 DAT_1809c8bbc[]; extern u8 DAT_1809ce720[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180af7568[]; extern u8 DAT_180af756c[]; extern u8 DAT_180af7574[]; extern u8 DAT_180af7578[]; extern u8 DAT_180af7580[]; extern u8 DAT_180af7588[]; extern u8 DAT_180af758c[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b662e0[]; extern u8 DAT_180b66320[]; extern u8 DAT_180b66370[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b66390[]; extern u8 DAT_180b664c0[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6ac5c[]; extern u8 DAT_180b6ac7c[]; extern u8 DAT_180b6ac84[]; extern u8 DAT_180b6ac94[]; extern u8 DAT_180b6ac9c[]; extern u8 DAT_180b6acac[]; extern u8 DAT_180b6acb4[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_180086cc8(); void FUN_18008858c(); void FUN_180088ad4(); void FUN_180088bd8(); void FUN_180089ca4(); void FUN_180089dec(); void FUN_18008a230(); void FUN_18008af84(); void FUN_18012efb0(); void FUN_18012efd0(); void FUN_180131950(); void FUN_180134f50(); void FUN_18013f2e0(); void FUN_180140530(); void FUN_180140560(); void FUN_1801495e0(); void FUN_1801495f0(); void FUN_180151770(); void FUN_180152580(); void FUN_1801525a0(); void FUN_180152630(); void FUN_180167db0(); void FUN_180169c60(); void FUN_180169c70(); void FUN_180169ca0(); void FUN_18017df10(); void FUN_18018c310(); void FUN_18018c7c0(); void FUN_18018c830(); void FUN_18018c850(); void FUN_18018c8a0(); void FUN_18018c8b0(); void FUN_18018c8d0(); void FUN_18018c980(); void FUN_18018cfb0(); void FUN_18018d110(); void FUN_18018e7e0(); void FUN_18018fbb0(); void FUN_18018fc60(); void FUN_18018fe40(); void FUN_18018ffe0(); void FUN_1801900a0(); void FUN_1801902c0(); void FUN_1801915d0(); void FUN_180192000(); void FUN_180192680(); void FUN_180192830(); void FUN_180192f80(); void FUN_180195ec0(); void FUN_1801985a0(); void FUN_1801985c0(); void FUN_180198640(); void FUN_1801989f0(); void FUN_180199730(); void FUN_18019a120(); void FUN_18019a1f0(); void FUN_18019abf0(); void FUN_18019acb0(); void FUN_18019c370(); void FUN_18019c5c0(); void FUN_18019fc90(); void FUN_18019fff0(); void FUN_1801a02a0(); void FUN_1801a0bc0(); void FUN_1801a1810(); void FUN_1801a19e0(); void FUN_1801a19f0(); void FUN_1801a6210(); void FUN_1801a6f50(); void FUN_1801a73b0(); void FUN_1801a8250(); void FUN_1801aaf70(); void FUN_1801ad3f0(); void FUN_1801ad580(); void FUN_1801ae110(); void FUN_1801ae340(); void FUN_1801ae3c0(); void FUN_1801ae440(); void FUN_1801af0d0(); void FUN_1801af250(); void FUN_1801af560(); void FUN_1801afb40(); void FUN_1801b0ad0(); void FUN_1801b0c50(); void FUN_1801bb200(); void FUN_1801bb2b0(); void FUN_1801bc8e0(); void FUN_1801bcf20(); void FUN_1801bcfa0(); void FUN_1801bd160(); void FUN_1801bd1c0(); void FUN_1801bd250(); void FUN_1801bd5e0(); void FUN_1801bd6d0(); void FUN_1801bd6e0(); void FUN_1801be040(); void FUN_1801be060(); void FUN_1801be0b0(); void FUN_1801be100(); void FUN_1801be120(); void FUN_1801be190(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020d230(); void FUN_18020d4b0(); void FUN_18020d4e0(); void FUN_18020d770(); void FUN_18020df90(); void FUN_1802dbac0(); void FUN_180304c80(); void FUN_180359de0(); void FUN_18035a780(); void FUN_1803de580(); void FUN_1803e4b30(); void FUN_1803e54e0(); void FUN_1803e5590(); void FUN_1803e5e20(); void FUN_1803e7530(); void FUN_180424980(); void FUN_18044e470(); void FUN_18044e530(); void FUN_1804638b0(); void FUN_1804754e0(); void FUN_1804819b0(); void FUN_180486670(); void FUN_180496550(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_18065c8a0(); void FUN_18065d6e2(); void FUN_18065d6f4(); void FUN_18065d748(); void FUN_18065d74e(); void FUN_18065d78a(); }

// FUNCTION: MAIN 0x1801a0180
extern "C" __declspec(safebuffers) void FUN_1801a0180_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r14 = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x48)) = (u64)(rdi);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801a02a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((s32)(s8)M8((rbx + 0x273)));
  rdi = (u32)((u32)rdi - 1);
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801a01ed;
  M64((rsp + 0x40)) = (u64)(rsi);
  rax = (u32)((rdi - 0x1));
  M64((rsp + 0x50)) = (u64)(r14);
  rsi = (s64)(s32)(u32)rdi;
  { u64 a_ = rsi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rsi = r_; }
  r14 = (s64)(s32)(u32)rax;
  { u64 a_ = r14; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r14 = r_; }
L_1801a01c0:;
  rax = M64((rbx + 0x2d0));
  rdx = (r14 + rax);
  rcx = (rsi + rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi - 1);
  r14 = (r14 - 0x10);
  rsi = (rsi - 0x10);
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1801a01c0;
  r14 = M64((rsp + 0x50));
  rsi = M64((rsp + 0x40));
L_1801a01ed:;
  rdx = (rsp + 0x20);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x2d0));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x153)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdi = M64((rsp + 0x48));
  if (!zf) goto L_1801a0290;
  rax = (u32)(M16((rbx + 0x268)));
  rcx = (u32)((u32)0xc1u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067760c));
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a023b;
  { u16 a_ = M16((rbx + 0x26a)), b_ = (u16)0xau; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a024b;
L_1801a023b:;
  { u16 a_ = (u16)rax, b_ = (u16)0x6cu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a0253;
  { u16 a_ = M16((rbx + 0x26a)), b_ = (u16)0x6u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a0253;
L_1801a024b:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806781e8));
L_1801a0253:;
  rax = (u32)((s32)(s8)M8((rbx + 0x273)));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801a0290;
  rdx = (u32)((u32)rcx);
L_1801a0270:;
  rax = M64((rbx + 0x2d0));
  rdx = (rdx + 0x10);
  rcx = (u32)((u32)rcx + 1);
  _mm_store_ss(MF((rdx + rax - 0x8)), xmm0);
  rax = (u32)((s32)(s8)M8((rbx + 0x273)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a0270;
L_1801a0290:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a0180)

// FUNCTION: MAIN 0x1801a0310
extern "C" __declspec(safebuffers) void FUN_1801a0310_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[816];
  u64 rsp = (u64)frame + 568;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps();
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
  rbp = (rax - 0xe8);
  rsp = rsp - (u64)0x1c0ull;
  M64((rbp - 0x60)) = (u64)((u64)0xfffffffffffffffeull);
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
  _mm_storeu_ps(MF((rax - 0xa8)), xmm13);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x30)) = (u64)(rax);
  rsi = rcx;
  rcx = M64((rcx + 0x148));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a0b5d;
  { u32 a_ = M32((rsi + 0x2f8)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a03a9;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801a0bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801a0b5d;
L_1801a03a9:;
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = xmm13;
  rax = (u32)(M8((rsi + 0x276)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a03e1;
  rdx = (u32)((u8)rax);
  rax = (u32)(M8((rsi + 0x277)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = _mm_div_ss(xmm6, xmm0);
L_1801a03e1:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801915d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a0402;
  rcx = M64((rsi + 0x158));
  rax = (u32)(M32((rcx + 0x18)));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a0402;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rcx + 0x8))));
L_1801a0402:;
  xmm10 = _mm_loadu_ps(MF((rsi + 0x1c4)));
  _mm_storeu_ps(MF((rsp + 0x30)), xmm10);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e84));
  xmm10 = _mm_mul_ss(xmm10, xmm0);
  xmm12 = _mm_load_ss(MF((rsp + 0x34)));
  xmm12 = _mm_mul_ss(xmm12, xmm0);
  xmm11 = _mm_load_ss(MF((rsp + 0x38)));
  xmm11 = _mm_mul_ss(xmm11, xmm0);
  xmm9 = _mm_load_ss(MF((rsp + 0x3c)));
  xmm9 = _mm_mul_ss(xmm9, xmm0);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a044f;
  xmm10 = xmm8;
L_1801a044f:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm12)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a0459;
  xmm12 = xmm8;
L_1801a0459:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a0463;
  xmm11 = xmm8;
L_1801a0463:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a046d;
  xmm9 = xmm8;
L_1801a046d:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675c40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a047f;
  xmm10 = xmm0;
L_1801a047f:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a0489;
  xmm12 = xmm0;
L_1801a0489:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm11), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a0493;
  xmm11 = xmm0;
L_1801a0493:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a049d;
  xmm9 = xmm0;
L_1801a049d:;
  xmm9 = _mm_mul_ss(xmm9, xmm6);
  r13 = (u32)(M8((rsi + 0x153)));
  { u8 a_ = (u8)r13, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; r13 = (r13 & ~0xffull) | (u8)(r_); }
  rcx = (rbp - 0x20);
  if (zf) goto L_1801a04c3;
  rdx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801a0506;
L_1801a04c3:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_1807a8a18));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  r8 = (u32)((u32)0x800u);
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x10)), xmm0);
  rax = (u32)(M32((u64)ext::DAT_1807a8a20));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  r8 = (u32)((u32)r8 - (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x14)), xmm0);
L_1801a0506:;
  rdx = (rbp - 0x80);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b66380;
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rbp - 0x7c)));
  xmm7 = _mm_load_ss(MF((rbp - 0x80)));
  xmm7 = _mm_sub_ss(xmm7, xmm6);
  rax = (u32)((s32)(s8)M8((rsi + 0x273)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm7 = _mm_div_ss(xmm7, xmm0);
  { u8 a_ = M8((rsi + 0x2f4)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a0576;
  xmm0 = xmm7;
  xmm0 = _mm_add_ss(xmm0, xmm7);
  xmm7 = xmm0;
L_1801a0576:;
  { u8 a_ = (u8)r13, b_ = (u8)r13; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a058c;
  M64((rsp + 0x60)) = (u64)((u64)0x0ull);
  M32((rsp + 0x68)) = (u32)((u32)0x3f800000u);
L_1801a058c:;
  rdx = M64((rsi + 0x2d0));
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x278)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801a05ae;
  if (zf) goto L_1801a05f7;
L_1801a05ae:;
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x40);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  xmm2 = _mm_load_ss(MF((rsi + 0x278)));
  rdx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a05f7:;
  r8 = (rsp + 0x30);
  rdx = (rbp - 0x20);
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm13 = _mm_max_ss(xmm13, _mm_load_ss(MF((rbp + 0x2c))));
  rax = (u32)((u32)_mm_cvttss_si32(xmm13));
  rax = (u32)((u32)rax + (u32)0x32u);
  M32((rsp + 0x48)) = (u32)((u32)rax);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  { u8 a_ = M8((rsi + 0x2f4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a078f;
  rbx = M64((rsi + 0x148));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671100), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671110), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671100), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671108), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)rax);
  r10 = (u32)(M8((rsi + 0x26f)));
  rax = (u32)((u32)rdi);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)r10; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  r8 = (u32)((u32)rax);
  rcx = (u32)(M8((rsi + 0x270)));
  rax = (u32)((u32)r9);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)r9));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_div_ss(xmm2, xmm0);
  rax = (u32)((s32)(s8)M8((rsi + 0x26e)));
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)r10; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm3 = _mm_mul_ss(xmm3, xmm1);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm5 = xmm2;
  xmm5 = _mm_mul_ss(xmm5, _mm_load_ss(MF((rsi + 0x2ec))));
  rcx = (u32)(M32((rsi + 0x150)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a06ea;
  xmm3 = _mm_add_ss(xmm3, xmm1);
  xmm1 = _mm_xor_ps(xmm1, xmm4);
L_1801a06ea:;
  { u32 a_ = (u32)rcx; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a06f9;
  xmm0 = _mm_add_ss(xmm0, xmm2);
  xmm2 = _mm_xor_ps(xmm2, xmm4);
L_1801a06f9:;
  rdx = (u32)((u32)r14);
  { u8 a_ = M8((rsi + 0x273)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_1801a078f;
  xmm4 = xmm3;
  xmm4 = _mm_add_ss(xmm4, xmm1);
  xmm5 = _mm_add_ss(xmm5, xmm0);
  rcx = r14;
L_1801a0720:;
  rax = M64((rsi + 0x2e0));
  _mm_store_ss(MF((rcx + rax)), xmm3);
  rax = M64((rsi + 0x2e0));
  _mm_store_ss(MF((rcx + rax + 0x8)), xmm4);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  rax = (u32)((s32)(s8)M8((rsi + 0x273)));
  rax = (u32)((u32)rax - 1);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rsi + 0x2e8))));
  xmm1 = _mm_add_ss(xmm1, xmm5);
  rax = M64((rsi + 0x2e0));
  _mm_store_ss(MF((rcx + rax + 0xc)), xmm1);
  rax = M64((rsi + 0x2e0));
  _mm_store_ss(MF((rcx + rax + 0x4)), xmm1);
  rdx = (u32)((u32)rdx + 1);
  rcx = rcx + (u64)0x10ull;
  rax = (u32)((s32)(s8)M8((rsi + 0x273)));
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a0720;
L_1801a078f:;
  r15 = (u32)((u32)0x5u);
  { u8 a_ = M8((rsi + 0x271)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a07c8;
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rax = M64((rsi + 0x148));
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = (u32)(M32((u64)ext::DAT_180af7580));
  r8 = (u32)(M32((u64)ext::DAT_180af756c));
  rdx = (u32)(M32((u64)ext::DAT_180af7568));
  goto L_1801a0850;
L_1801a07c8:;
  rcx = (u32)(M32((rsi + 0x150)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)r14);
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rax = (u32)((u32)rax + (u32)0x7u);
  { u32 a_ = (u32)rcx; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx & (u8)0x1u);
  rdx = (u32)((u8)rcx);
  { u16 a_ = (u16)rdx; u8 c_ = 5; u16 r_ = (u16)(a_ << c_); rdx = (rdx & ~0xffffull) | (u16)(r_); }
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)0xfu);
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx | (u16)rax);
  rax = (u32)(M16((rsp + 0x40)));
  rcx = (u32)((u32)0xffd0u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx | (u16)rax);
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx | (u16)0x10u);
  M16((rsp + 0x40)) = (u16)((u16)rdx);
  M16((rsp + 0x42)) = (u16)((u16)r15);
  rax = (rsp + 0x44);
  M64((rsp + 0x30)) = (u64)(rax);
  M32((rsp + 0x44)) = (u32)((u32)r14);
  rdx = (rsp + 0x70);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180192000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsp + 0x44)));
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  rcx = M64((rsi + 0x148));
  M64((rsp + 0x20)) = (u64)(rcx);
  r9 = (u32)(M32((rax)));
  r8 = (u32)(M32((u64)ext::DAT_180af7578));
  rdx = (u32)(M32((rsp + 0x40)));
L_1801a0850:;
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm9);
  r12 = (u32)((u8)rax);
  { u32 a_ = (u32)r12; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); r12 = (u32)(r_); }
  rax = (u64)_mm_cvttss_si64(xmm11);
  rcx = (u32)((u8)rax);
  r12 = (u32)((u32)r12 | (u32)rcx);
  { u32 a_ = (u32)r12; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); r12 = (u32)(r_); }
  rax = (u64)_mm_cvttss_si64(xmm12);
  rcx = (u32)((u8)rax);
  r12 = (u32)((u32)r12 | (u32)rcx);
  { u32 a_ = (u32)r12; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); r12 = (u32)(r_); }
  rax = (u64)_mm_cvttss_si64(xmm10);
  rcx = (u32)((u8)rax);
  r12 = (u32)((u32)r12 | (u32)rcx);
  rbx = (u32)((s32)(s8)M8((rsi + 0x273)));
  rbx = (u32)((u32)rbx + (u32)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)r14);
  { u8 a_ = M8((rsi + 0x273)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_1801a0aef;
  r15 = r14;
  rbx = (rax + 0x10);
L_1801a08d0:;
  r14 = (s64)(s32)(u32)rdi;
  { u64 a_ = r14; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r14 = r_; }
  rdx = M64((rsi + 0x2d0));
  rdx = rdx + r14;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x2f4)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a0a15;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a0926;
  r8 = M64((rsi + 0x2d0));
  rcx = (r8 + 0x10);
  rdx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rbp - 0x7c)));
  goto L_1801a0982;
L_1801a0926:;
  rcx = M64((rsi + 0x2d0));
  rax = (u32)((rdi - 0x1));
  r8 = (s64)(s32)(u32)rax;
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r8 = r_; }
  r8 = r8 + rcx;
  rcx = rcx + r14;
  rdx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x2f4)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a097e;
  rax = (u32)((s32)(s8)M8((rsi + 0x273)));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a097e;
  xmm0 = xmm6;
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  xmm6 = xmm8;
  xmm6 = _mm_max_ss(xmm6, xmm0);
  goto L_1801a0982;
L_1801a097e:;
  xmm6 = _mm_add_ss(xmm6, xmm7);
L_1801a0982:;
  { u8 a_ = (u8)r13, b_ = (u8)r13; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a09a8;
  r8 = (rbp - 0x50);
  rdx = (rbp + 0x20);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a09a8:;
  r8 = (rbp - 0x70);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x50))));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x54))));
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x58))));
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
L_1801a0a15:;
  xmm0 = _mm_loadu_ps(MF((rsp + 0x30)));
  _mm_storeu_ps(MF((rbx - 0x10)), xmm0);
  M32((rbx - 0x4)) = (u32)((u32)r12);
  rax = M64((rsi + 0x2e0));
  rcx = (u32)(M32((r15 + rax)));
  M32((rbx)) = (u32)((u32)rcx);
  rax = M64((rsi + 0x2e0));
  rcx = (u32)(M32((r15 + rax + 0x4)));
  M32((rbx + 0x4)) = (u32)((u32)rcx);
  rcx = (rsp + 0x30);
  { u8 a_ = M8((rsi + 0x2f4)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a0a5e;
  rdx = M64((rsi + 0x2d8));
  rdx = rdx + r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801a0aa4;
L_1801a0a5e:;
  rdx = M64((rsi + 0x2d0));
  rdx = rdx + r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0x50))));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsp + 0x54))));
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0x58))));
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
L_1801a0aa4:;
  xmm0 = _mm_loadu_ps(MF((rsp + 0x30)));
  _mm_storeu_ps(MF((rbx + 0x10)), xmm0);
  M32((rbx + 0x1c)) = (u32)((u32)r12);
  rax = M64((rsi + 0x2e0));
  rcx = (u32)(M32((r15 + rax + 0x8)));
  M32((rbx + 0x20)) = (u32)((u32)rcx);
  rax = M64((rsi + 0x2e0));
  rcx = (u32)(M32((r15 + rax + 0xc)));
  M32((rbx + 0x24)) = (u32)((u32)rcx);
  rbx = rbx + (u64)0x40ull;
  rdi = (u32)((u32)rdi + 1);
  r15 = r15 + (u64)0x10ull;
  rax = (u32)((s32)(s8)M8((rsi + 0x273)));
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a08d0;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  r15 = (u32)((r14 + 0x5));
L_1801a0aef:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r15);
  rcx = (u64)ext::DAT_1809cf240;
  { u8 a_ = (u8)r13, b_ = (u8)r13; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r8 = (u32)((u32)0x4u);
  if (!zf) goto L_1801a0b16;
  r8 = (u32)((u32)r15);
L_1801a0b16:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u8 a_ = M8((rsi + 0x271)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a0b36;
  rax = (u64)ext::DAT_1803d3770;
  M64((rbx + 0x28)) = (u64)(rax);
  M64((rbx + 0x30)) = (u64)(r14);
L_1801a0b36:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x48);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018fbb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((rsp + 0x48)));
  r8 = (u32)((u32)rax);
  rdx = rbx;
  rcx = (u64)ext::DAT_1809cf240;
  if (F6LStep() != 1.0f) F6EspInsert(rsi, rcx, rdx, (int)(u32)r8, (int)(u32)r9);   // F6: exact depth, no flicker
  else { u64 v_ = LIFT_CALL(ext::FUN_1803e54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a0b5d:;
  rcx = M64((rbp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x1c0);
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
  xmm13 = _mm_loadu_ps(MF((r11 - 0x80)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a0310)

// FUNCTION: MAIN 0x1801a0bc0
extern "C" __declspec(safebuffers) void FUN_1801a0bc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[896];
  u64 rsp = (u64)frame + 648;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps();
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
  M64((rbp - 0x30)) = (u64)((u64)0xfffffffffffffffeull);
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
  _mm_storeu_ps(MF((rax - 0xa8)), xmm13);
  _mm_storeu_ps(MF((rax - 0xb8)), xmm14);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x70)) = (u64)(rax);
  rsi = rcx;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = xmm8;
  rax = (u32)(M8((rcx + 0x276)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a0c6e;
  rdx = (u32)((u8)rax);
  rax = (u32)(M8((rcx + 0x277)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = _mm_div_ss(xmm6, xmm0);
L_1801a0c6e:;
  rcx = M64((rsi + 0x158));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a0cc1;
  { u32 a_ = M32((rcx)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a0cba;
  rax = M64((rcx + 0x10));
  { u32 a_ = M32((rax)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a0cba;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a0cba;
  { u64 v_ = LIFT_CALL(ext::FUN_18019c370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a0cc1;
  rcx = M64((rsi + 0x158));
  rax = (u32)(M32((rcx + 0x18)));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a0cc1;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rcx + 0x8))));
  goto L_1801a0cc1;
L_1801a0cba:;
  M64((rsi + 0x158)) = (u64)(r14);
L_1801a0cc1:;
  rcx = (u32)(M32((rsi + 0x150)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r8 = (u32)((u32)r14);
  r8 = (r8 & ~0xffull) | (u8)((u8)(!zf));
  r8 = (u32)((u32)r8 + (u32)0x7u);
  { u32 a_ = (u32)rcx; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx & (u8)0x1u);
  rdx = (u32)((u8)rcx);
  { u16 a_ = (u16)rdx; u8 c_ = 5; u16 r_ = (u16)(a_ << c_); rdx = (rdx & ~0xffffull) | (u16)(r_); }
  rax = (u32)(M16((rsp + 0x40)));
  rcx = (u32)((u32)0xffd0u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx | (u16)rax);
  r8 = (r8 & ~0xffffull) | (u16)((u16)r8 & (u16)0xfu);
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx | (u16)r8);
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx | (u16)0x10u);
  M16((rsp + 0x40)) = (u16)((u16)rdx);
  r13 = (u32)((u32)0x5u);
  M16((rsp + 0x42)) = (u16)((u16)r13);
  rax = (rsp + 0x44);
  M64((rsp + 0x30)) = (u64)(rax);
  M32((rsp + 0x44)) = (u32)((u32)r14);
  rdx = (rbp - 0x60);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180192000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsp + 0x44)));
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  rcx = M64((rsi + 0x148));
  M64((rsp + 0x20)) = (u64)(rcx);
  r9 = (u32)(M32((rax)));
  r8 = (u32)(M32((u64)ext::DAT_180af7578));
  rdx = (u32)(M32((rsp + 0x40)));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm14 = _mm_loadu_ps(MF((rsi + 0x1c4)));
  _mm_storeu_ps(MF((rsp + 0x30)), xmm14);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e84));
  xmm14 = _mm_mul_ss(xmm14, xmm0);
  xmm13 = _mm_load_ss(MF((rsp + 0x34)));
  xmm13 = _mm_mul_ss(xmm13, xmm0);
  xmm12 = _mm_load_ss(MF((rsp + 0x38)));
  xmm12 = _mm_mul_ss(xmm12, xmm0);
  xmm7 = _mm_load_ss(MF((rsp + 0x3c)));
  xmm7 = _mm_mul_ss(xmm7, xmm0);
  xmm10 = _mm_xor_ps(xmm10, xmm10);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm14)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a0da9;
  xmm14 = xmm10;
L_1801a0da9:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm13)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a0db3;
  xmm13 = xmm10;
L_1801a0db3:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm12)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a0dbd;
  xmm12 = xmm10;
L_1801a0dbd:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a0dc7;
  xmm7 = xmm10;
L_1801a0dc7:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675c40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm14), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a0dd9;
  xmm14 = xmm0;
L_1801a0dd9:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm13), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a0de3;
  xmm13 = xmm0;
L_1801a0de3:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a0ded;
  xmm12 = xmm0;
L_1801a0ded:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a0df5;
  xmm7 = xmm0;
L_1801a0df5:;
  xmm7 = _mm_mul_ss(xmm7, xmm6);
  r12 = (u32)(M8((rsi + 0x153)));
  { u8 a_ = (u8)r12, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; r12 = (r12 & ~0xffull) | (u8)(r_); }
  rcx = (rbp - 0x10);
  if (zf) goto L_1801a0e1a;
  rdx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801a0e5d;
L_1801a0e1a:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_1807a8a18));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  r8 = (u32)((u32)0x800u);
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x20)), xmm0);
  rax = (u32)(M32((u64)ext::DAT_1807a8a20));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  r8 = (u32)((u32)r8 - (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbp + 0x24)), xmm0);
L_1801a0e5d:;
  rdx = (rbp - 0x50);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b66380;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rbp - 0x4c)));
  xmm9 = _mm_load_ss(MF((rbp - 0x50)));
  xmm9 = _mm_sub_ss(xmm9, xmm6);
  rax = (u32)((s32)(s8)M8((rsi + 0x273)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm9 = _mm_div_ss(xmm9, xmm0);
  { u8 a_ = M8((rsi + 0x2f4)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a0ed3;
  xmm0 = xmm9;
  xmm0 = _mm_add_ss(xmm0, xmm9);
  xmm9 = xmm0;
L_1801a0ed3:;
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a0ee9;
  M64((rsp + 0x60)) = (u64)((u64)0x0ull);
  M32((rsp + 0x68)) = (u32)((u32)0x3f800000u);
L_1801a0ee9:;
  rdx = M64((rsi + 0x2d0));
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0x278)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801a0f0b;
  if (zf) goto L_1801a0f53;
L_1801a0f0b:;
  r8 = (u64)ext::DAT_180b66380;
  rdx = (rbp - 0x70);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  xmm2 = _mm_load_ss(MF((rsi + 0x278)));
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a0f53:;
  r8 = (rsp + 0x30);
  rdx = (rbp - 0x10);
  rcx = (rbp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm8;
  xmm0 = _mm_max_ss(xmm0, _mm_load_ss(MF((rbp + 0x6c))));
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  rax = (u32)((u32)rax + (u32)0x32u);
  M32((rsp + 0x48)) = (u32)((u32)rax);
  { u8 a_ = M8((rsi + 0x2f4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a1107;
  rbx = M64((rsi + 0x148));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671100), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671110), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671100), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671108), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rax);
  r9 = (u32)(M8((rsi + 0x26f)));
  rax = (u32)((u32)rdi);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)r9; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  rcx = (u32)(M8((rsi + 0x270)));
  rax = (u32)((u32)r8);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_div_ss(xmm3, xmm0);
  rax = (u32)((s32)(s8)M8((rsi + 0x26e)));
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)r9; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm5 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm5 = _mm_cvtepi32_ps(PI(xmm5));
  xmm5 = _mm_mul_ss(xmm5, xmm1);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm4 = xmm3;
  xmm4 = _mm_mul_ss(xmm4, _mm_load_ss(MF((rsi + 0x2ec))));
  rcx = (u32)(M32((rsi + 0x150)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a1041;
  xmm5 = _mm_add_ss(xmm5, xmm1);
  xmm1 = _mm_xor_ps(xmm1, xmm2);
L_1801a1041:;
  { u32 a_ = (u32)rcx; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a1050;
  xmm0 = _mm_add_ss(xmm0, xmm3);
  xmm3 = _mm_xor_ps(xmm3, xmm2);
L_1801a1050:;
  rdx = (u32)((u32)r14);
  { u8 a_ = M8((rsi + 0x273)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_1801a1107;
  xmm4 = _mm_add_ss(xmm4, xmm0);
  xmm11 = xmm5;
  xmm11 = _mm_add_ss(xmm11, xmm1);
  rcx = r14;
L_1801a1070:;
  rax = M64((rsi + 0x2e0));
  _mm_store_ss(MF((rcx + rax)), xmm5);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm2 = _mm_mul_ss(xmm2, xmm3);
  rax = (u32)((s32)(s8)M8((rsi + 0x273)));
  rax = (u32)((u32)rax - 1);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = xmm2;
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rsi + 0x2e8))));
  xmm1 = _mm_add_ss(xmm1, xmm4);
  rax = M64((rsi + 0x2e0));
  _mm_store_ss(MF((rcx + rax + 0x4)), xmm1);
  rax = M64((rsi + 0x2e0));
  _mm_store_ss(MF((rcx + rax + 0x8)), xmm11);
  rax = (u32)((s32)(s8)M8((rsi + 0x273)));
  rax = (u32)((u32)rax - 1);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsi + 0x2e8))));
  xmm2 = _mm_add_ss(xmm2, xmm4);
  rax = M64((rsi + 0x2e0));
  _mm_store_ss(MF((rcx + rax + 0xc)), xmm2);
  rdx = (u32)((u32)rdx + 1);
  rcx = rcx + (u64)0x10ull;
  rax = (u32)((s32)(s8)M8((rsi + 0x273)));
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a1070;
L_1801a1107:;
  rax = (u64)_mm_cvttss_si64(xmm7);
  r15 = (u32)((u8)rax);
  { u32 a_ = (u32)r15; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); r15 = (u32)(r_); }
  rax = (u64)_mm_cvttss_si64(xmm12);
  rcx = (u32)((u8)rax);
  r15 = (u32)((u32)r15 | (u32)rcx);
  { u32 a_ = (u32)r15; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); r15 = (u32)(r_); }
  rax = (u64)_mm_cvttss_si64(xmm13);
  rcx = (u32)((u8)rax);
  r15 = (u32)((u32)r15 | (u32)rcx);
  { u32 a_ = (u32)r15; u8 c_ = 8; u32 r_ = (u32)(a_ << c_); r15 = (u32)(r_); }
  rax = (u64)_mm_cvttss_si64(xmm14);
  rcx = (u32)((u8)rax);
  r15 = (u32)((u32)r15 | (u32)rcx);
  rbx = (u32)((s32)(s8)M8((rsi + 0x273)));
  rbx = (u32)((u32)rbx + (u32)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x273)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_1801a15d4;
  rdi = r14;
  rbx = (rax + 0x10);
L_1801a1170:;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x2d0));
  rcx = (u32)(M32((rsi + 0x2f8)));
  rax = (u32)((u32)r14);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm7 = _mm_div_ss(xmm7, xmm0);
  rcx = (u64)ext::DAT_1809a7c40;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a11b5;
  rdx = r8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bb2b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801a11c9;
L_1801a11b5:;
  rdx = (u32)((rax - 0x1));
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + r8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bb2b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_add_ss(xmm7, xmm8);
L_1801a11c9:;
  xmm2 = xmm7;
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_1809a7c40;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bb200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x2f4)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a1489;
  { u32 a_ = (u32)r14, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a12cf;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x2d0));
  rcx = (u32)(M32((rsi + 0x2f8)));
  rax = (u32)((u32)0x1u);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = _mm_div_ss(xmm6, xmm0);
  rcx = (u64)ext::DAT_1809a7c40;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a1244;
  rdx = r8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bb2b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801a1258;
L_1801a1244:;
  rdx = (u32)((rax - 0x1));
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + r8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bb2b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_add_ss(xmm6, xmm8);
L_1801a1258:;
  xmm2 = xmm6;
  rdx = (rsp + 0x70);
  rcx = (u64)ext::DAT_1809a7c40;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bb200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rsi + 0x2f8))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = xmm10;
  xmm6 = _mm_div_ss(xmm6, xmm0);
  rdx = M64((rsi + 0x2d0));
  rcx = (u64)ext::DAT_1809a7c40;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bb2b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x70);
  rcx = (u64)ext::DAT_1809a7c40;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bb200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x70);
  rdx = (rbp + 0x30);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rbp - 0x4c)));
  goto L_1801a13f6;
L_1801a12cf:;
  rcx = (rbp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x2d0));
  rcx = (u32)(M32((rsi + 0x2f8)));
  rax = (u32)((u32)r14);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm7 = _mm_div_ss(xmm7, xmm0);
  rcx = (u64)ext::DAT_1809a7c40;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a131d;
  rdx = r8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bb2b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801a1331;
L_1801a131d:;
  rdx = (u32)((rax - 0x1));
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + r8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bb2b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_add_ss(xmm7, xmm8);
L_1801a1331:;
  xmm2 = xmm7;
  rdx = (rbp + 0x60);
  rcx = (u64)ext::DAT_1809a7c40;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bb200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((r14 - 0x1));
  r8 = M64((rsi + 0x2d0));
  rcx = (u32)(M32((rsi + 0x2f8)));
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm7 = _mm_div_ss(xmm7, xmm0);
  rcx = (u64)ext::DAT_1809a7c40;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a137f;
  rdx = r8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bb2b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801a1393;
L_1801a137f:;
  rdx = (u32)((rax - 0x1));
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + r8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bb2b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_add_ss(xmm7, xmm8);
L_1801a1393:;
  xmm2 = xmm7;
  rdx = (rbp - 0x80);
  rcx = (u64)ext::DAT_1809a7c40;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bb200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x80);
  rdx = (rbp + 0x40);
  rcx = (rbp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x2f4)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a13f1;
  rax = (u32)((s32)(s8)M8((rsi + 0x273)));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  { u32 a_ = (u32)r14, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a13f1;
  xmm0 = xmm6;
  xmm0 = _mm_sub_ss(xmm0, xmm9);
  xmm6 = xmm10;
  xmm6 = _mm_max_ss(xmm6, xmm0);
  goto L_1801a13f6;
L_1801a13f1:;
  xmm6 = _mm_add_ss(xmm6, xmm9);
L_1801a13f6:;
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a141c;
  r8 = (rbp - 0x20);
  rdx = (rbp + 0x50);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a141c:;
  r8 = (rbp - 0x40);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x50))));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x54))));
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x58))));
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
L_1801a1489:;
  xmm0 = _mm_loadu_ps(MF((rsp + 0x30)));
  _mm_storeu_ps(MF((rbx - 0x10)), xmm0);
  M32((rbx - 0x4)) = (u32)((u32)r15);
  rax = M64((rsi + 0x2e0));
  rcx = (u32)(M32((rdi + rax)));
  M32((rbx)) = (u32)((u32)rcx);
  rax = M64((rsi + 0x2e0));
  rcx = (u32)(M32((rdi + rax + 0x4)));
  M32((rbx + 0x4)) = (u32)((u32)rcx);
  rcx = (u32)(M32((rsi + 0x2f8)));
  rax = (u32)((u32)r14);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rdx = (u32)((s32)rax >> 31);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  xmm7 = _mm_div_ss(xmm7, xmm0);
  rcx = (u64)ext::DAT_1809a7c40;
  { u8 a_ = M8((rsi + 0x2f4)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a151d;
  r8 = M64((rsi + 0x2d8));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a14f3;
  rdx = r8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bb2b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801a1507;
L_1801a14f3:;
  rdx = (u32)((rax - 0x1));
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + r8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bb2b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_add_ss(xmm7, xmm8);
L_1801a1507:;
  xmm2 = xmm7;
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_1809a7c40;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bb200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801a1590;
L_1801a151d:;
  r8 = M64((rsi + 0x2d0));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a1532;
  rdx = r8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bb2b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801a1546;
L_1801a1532:;
  rdx = (u32)((rax - 0x1));
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + r8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bb2b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_add_ss(xmm7, xmm8);
L_1801a1546:;
  xmm2 = xmm7;
  rdx = (rsp + 0x30);
  rcx = (u64)ext::DAT_1809a7c40;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bb200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0x50))));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsp + 0x54))));
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
  xmm0 = _mm_load_ss(MF((rsp + 0x38)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsp + 0x58))));
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
L_1801a1590:;
  xmm0 = _mm_loadu_ps(MF((rsp + 0x30)));
  _mm_storeu_ps(MF((rbx + 0x10)), xmm0);
  M32((rbx + 0x1c)) = (u32)((u32)r15);
  rax = M64((rsi + 0x2e0));
  rcx = (u32)(M32((rdi + rax + 0x8)));
  M32((rbx + 0x20)) = (u32)((u32)rcx);
  rax = M64((rsi + 0x2e0));
  rcx = (u32)(M32((rdi + rax + 0xc)));
  M32((rbx + 0x24)) = (u32)((u32)rcx);
  rbx = rbx + (u64)0x40ull;
  r14 = (u32)((u32)r14 + 1);
  rdi = rdi + (u64)0x10ull;
  rax = (u32)((s32)(s8)M8((rsi + 0x273)));
  { u32 a_ = (u32)r14, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a1170;
L_1801a15d4:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)r13);
  rcx = (u64)ext::DAT_1809cf240;
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r8 = (u32)((u32)0x4u);
  if (!zf) goto L_1801a15fb;
  r8 = (u32)((u32)r13);
L_1801a15fb:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x48);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018fbb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M32((rsp + 0x48)));
  r8 = (u32)((u32)rax);
  rdx = rbx;
  rcx = (u64)ext::DAT_1809cf240;
  if (F6LStep() != 1.0f) F6EspInsert(rsi, rcx, rdx, (int)(u32)r8, (int)(u32)r9);   // F6: exact depth, no flicker
  else { u64 v_ = LIFT_CALL(ext::FUN_1803e54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x70));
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
  xmm13 = _mm_loadu_ps(MF((r11 - 0x80)));
  xmm14 = _mm_loadu_ps(MF((r11 - 0x90)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a0bc0)

// FUNCTION: MAIN 0x1801a1820
extern "C" __declspec(safebuffers) void FUN_1801a1820_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xd0ull;
  rdi = rcx;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x330));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a18a9;
  rdx = (u32)(M8((rdi + 0x31b)));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x340);
  r8 = (rsp + 0x70);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  goto L_1801a18b0;
L_1801a18a9:;
  rdx = (rdi + 0x340);
L_1801a18b0:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0x273)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rsi = (u32)((u32)rbp);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_1801a19c2;
  M64((rsp + 0xe0)) = (u64)(rbx);
  M64((rsp + 0xe8)) = (u64)(r14);
  r14 = (u32)((u32)rbp);
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm6);
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (u32)((s32)(s8)(u8)rax);
L_1801a1900:;
  rax = (u32)((rcx - 0x1));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rsi));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rdx = (rsp + 0x40);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rcx = (rsp + 0x20);
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm2 = xmm7;
  xmm6 = _mm_div_ss(xmm6, xmm0);
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x30);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = (rsp + 0x60);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (s64)(s32)(u32)rsi;
  rdx = rax;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + M64((rdi + 0x2d0));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x300));
  rsi = (u32)((u32)rsi + 1);
  M32((rax + r14 + 0x8)) = (u32)((u32)rbp);
  rax = M64((rdi + 0x300));
  M32((rax + r14 + 0x4)) = (u32)((u32)rbp);
  rax = M64((rdi + 0x300));
  M32((r14 + rax)) = (u32)((u32)rbp);
  r14 = r14 + (u64)0x10ull;
  rcx = (u32)((s32)(s8)M8((rdi + 0x273)));
  { u32 a_ = (u32)rsi, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a1900;
  xmm7 = _mm_loadu_ps(MF((rsp + 0xb0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xc0)));
  r14 = M64((rsp + 0xe8));
  rbx = M64((rsp + 0xe0));
L_1801a19c2:;
  r11 = (rsp + 0xd0);
  rbp = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a1820)

// FUNCTION: MAIN 0x1801a19f0
extern "C" __declspec(safebuffers) void FUN_1801a19f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rdi = rdx;
  rbx = (u32)((u32)rcx);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  xmm6 = xmm2;
  if (!(cf | zf)) goto L_1801a1a1c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a1a27;
L_1801a1a1c:;
  xmm0 = _mm_max_ss(xmm0, xmm2);
  xmm6 = xmm1;
  xmm6 = _mm_min_ss(xmm6, xmm0);
L_1801a1a27:;
  { u8 a_ = (u8)r9, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a1a3f;
  rdx = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_1809a2540;
  { u64 v_ = LIFT_CALL(ext::FUN_180198640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_mul_ss(xmm6, xmm0);
L_1801a1a3f:;
  rdx = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_1809a2540;
  { u64 v_ = LIFT_CALL(ext::FUN_1801985a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = (u64)ext::DAT_1809a2540;
  rax = (u32)((u32)rax - 1);
  r8 = (u32)((u32)rbx);
  rdx = rdi;
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775e4)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  r9 = (u64)_mm_cvttss_si64(xmm0);
  rbx = M64((rsp + 0x40));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801985c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801a19f0)

// FUNCTION: MAIN 0x1801a1b60
extern "C" __declspec(safebuffers) void FUN_1801a1b60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[608];
  u64 rsp = (u64)frame + 360;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rsp - 0x47);
  rsp = rsp - (u64)0x100ull;
  rax = (u32)(M8((rdx + 0x4f)));
  rsi = rdx;
  M8((rcx + 0x311)) = (u8)((u8)rax);
  rdi = rcx;
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a1b9a;
  M8((rcx + 0x312)) = (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_1809a2540;
  rdx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180199730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a1b9a:;
  rax = M64((rdi + 0x138));
  rcx = (u32)(M8((rax + 0x18d)));
  M8((rdi + 0x273)) = (u8)((u8)rcx);
  { u8 a_ = (u8)rcx, b_ = (u8)0x78u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((!zf & (sf == of))) goto L_1801a1bb7;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a1bbe;
L_1801a1bb7:;
  M8((rdi + 0x273)) = (u8)((u8)0x10u);
L_1801a1bbe:;
  r8 = (u32)((s32)(s8)M8((rdi + 0x273)));
  rdx = rsi;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18019fff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a1be2;
L_1801a1bd5:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x100ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1801a1be2:;
  rcx = (s64)(s8)M8((rdi + 0x273));
  r8 = (u64)ext::DAT_1809a9550;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rdx = (u32)((u32)0x10u);
  rcx = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x300)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a1bd5;
  M64((rsp + 0x120)) = (u64)(rbx);
  M64((rsp + 0x130)) = (u64)(r15);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rbx = (u32)((u32)r15);
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u8 a_ = M8((rdi + 0x273)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_1801a1c71;
L_1801a1c40:;
  rcx = (s64)(s32)(u32)rbx;
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = rcx + M64((rdi + 0x300));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rdi + 0x273)));
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a1c40;
L_1801a1c71:;
  rax = M64((rsi + 0x50));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a1c8d;
  M64((rdi + 0x330)) = (u64)(rax);
  rax = (u32)(M8((rsi + 0x4e)));
  M8((rdi + 0x31b)) = (u8)((u8)rax);
  goto L_1801a1ca4;
L_1801a1c8d:;
  { u8 a_ = M8((rdi + 0x311)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a1cb5;
  M64((rdi + 0x330)) = (u64)(r15);
  M8((rdi + 0x31b)) = (u8)((u8)0xffu);
L_1801a1ca4:;
  rdx = (rsi + 0x60);
  rcx = (rdi + 0x340);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a1cb5:;
  r8 = M64((rdi + 0x138));
  rax = (u32)(M8((r8 + 0x18c)));
  M8((rdi + 0x30c)) = (u8)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1801a1cdd;
  { u8 a_ = 0, b_ = (u8)rax; u8 r_ = (u8)(0 - b_); rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rdi + 0x30d)) = (u8)((u8)0x1u);
  M8((rdi + 0x30c)) = (u8)((u8)rax);
L_1801a1cdd:;
  rdx = (u32)(M8((r8 + 0x18e)));
  M16((rdi + 0x30e)) = (u16)((u16)rdx);
  rax = (u32)((s32)(s8)M8((r8 + 0x18f)));
  rcx = (u32)((rax + rax * 4));
  rcx = (u32)((u32)rcx + (u32)rcx);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rdi + 0x314)), xmm0);
  xmm0 = xmm8;
  r9 = (u32)(M8((r8 + 0x190)));
  M8((rdi + 0x31a)) = (u8)((u8)r9);
  rax = (u32)((s32)(s8)M8((r8 + 0x196)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax + 1);
  rcx = (u32)((u16)rax);
  rax = (u32)((u32)rdx);
  rax = (u32)((u32)rax * (u32)rcx);
  M16((rdi + 0x30e)) = (u16)((u16)rax);
  rax = (u32)(M8((r8 + 0x197)));
  M8((rdi + 0x318)) = (u8)((u8)rax);
  rax = (u32)(M32((r8 + 0x13c)));
  M32((rdi + 0x31c)) = (u32)((u32)rax);
  rax = (u32)(M32((r8 + 0x140)));
  M32((rdi + 0x320)) = (u32)((u32)rax);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((r8 + 0x144))));
  _mm_store_ss(MF((rdi + 0x324)), xmm0);
  xmm1 = _mm_load_ss(MF((r8 + 0x148)));
  xmm1 = _mm_add_ss(xmm1, xmm8);
  _mm_store_ss(MF((rdi + 0x2e8)), xmm1);
  rax = (u32)(M32((r8 + 0x14c)));
  M32((rdi + 0x328)) = (u32)((u32)rax);
  rax = (u32)(M32((r8 + 0x150)));
  M32((rdi + 0x32c)) = (u32)((u32)rax);
  { u8 a_ = (u8)r9, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801a1db7;
  r8 = (u32)((u8)r9);
  rdx = (u64)ext::DAT_180678300;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a1db7:;
  rax = (u32)(M8((rdi + 0x311)));
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a1de2;
  rdx = (u32)((u8)rax);
  rcx = (u64)ext::DAT_1809a2540;
  { u64 v_ = LIFT_CALL(ext::FUN_1801985a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rdi + 0x273)));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801a1de2;
  M8((rdi + 0x273)) = (u8)((u8)rax);
L_1801a1de2:;
  { u8 a_ = M8((rdi + 0x273)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a1df2;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_1801a2079;
L_1801a1df2:;
  rcx = (rbp - 0x79);
  M64((rsp + 0x128)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = rdi;
  { u64 a_ = M64((rdi + 0x140)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a1e50;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0x140));
  rcx = (rbp - 0x29);
  rdx = rdx + (u64)0x50ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x79);
  rdx = (rbp - 0x29);
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801a1e62;
L_1801a1e50:;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a1e62:;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x330));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a1eb7;
  rdx = (u32)(M8((rdi + 0x31b)));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x29);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x340);
  r8 = (rbp - 0x29);
  rdx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  goto L_1801a1ec7;
L_1801a1eb7:;
  { u8 a_ = M8((rdi + 0x311)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a1eeb;
  rdx = (rdi + 0x340);
L_1801a1ec7:;
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a1eeb:;
  r14 = (u32)((u32)r15);
  { u8 a_ = M8((rdi + 0x273)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_1801a2067;
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm7);
  rsi = r15;
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm6);
L_1801a1f10:;
  rcx = M64((rdi + 0x300));
  rax = (u32)(M32((rdi + 0x328)));
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)r14));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  M32((rsi + rcx + 0x4)) = (u32)((u32)rax);
  rcx = (u32)(M8((rdi + 0x311)));
  rax = (u32)((s32)(s8)M8((rdi + 0x273)));
  { u8 a_ = (u8)rcx, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a1f6f;
  { u8 a_ = M8((rdi + 0x31a)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm2 = xmm7;
  rdx = (s64)(s32)(u32)r14;
  r9 = (r9 & ~0xffull) | (u8)((u8)(!zf));
  rcx = (u32)((u8)rcx);
  rax = (u32)((u32)rax - 1);
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + M64((rdi + 0x2d0));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_div_ss(xmm2, xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801a19f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801a1fd1;
L_1801a1f6f:;
  rax = (u32)((u32)rax - 1);
  rdx = (rsp + 0x30);
  xmm6 = xmm7;
  rcx = (rbp - 0x69);
  xmm2 = xmm8;
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = _mm_div_ss(xmm6, xmm0);
  xmm2 = _mm_sub_ss(xmm2, xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x49);
  rcx = (rbp - 0x59);
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = (rbp - 0x39);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (s64)(s32)(u32)r14;
  rdx = rax;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + M64((rdi + 0x2d0));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a1fd1:;
  rax = M64((rdi + 0x2e0));
  xmm1 = xmm7;
  r14 = (u32)((u32)r14 + 1);
  M32((rsi + rax)) = (u32)((u32)r15);
  rax = (u32)((s32)(s8)M8((rdi + 0x273)));
  rax = (u32)((u32)rax - 1);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((rdi + 0x2e0));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0x2e8))));
  _mm_store_ss(MF((rsi + rax + 0x4)), xmm1);
  rax = M64((rdi + 0x2e0));
  M32((rsi + rax + 0x8)) = (u32)((u32)0x3f800000u);
  rax = (u32)((s32)(s8)M8((rdi + 0x273)));
  rax = (u32)((u32)rax - 1);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((rdi + 0x2e0));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm7 = _mm_div_ss(xmm7, xmm0);
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((rdi + 0x2e8))));
  _mm_store_ss(MF((rsi + rax + 0xc)), xmm7);
  rsi = rsi + (u64)0x10ull;
  rax = (u32)((s32)(s8)M8((rdi + 0x273)));
  { u32 a_ = (u32)r14, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a1f10;
  xmm7 = _mm_loadu_ps(MF((rsp + 0xe0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xf0)));
L_1801a2067:;
  { u8 a_ = M8((rdi + 0x273)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  r14 = M64((rsp + 0x128));
  rax = (rax & ~0xffull) | (u8)((u8)((!zf & (sf == of))));
L_1801a2079:;
  r15 = M64((rsp + 0x130));
  rbx = M64((rsp + 0x120));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xd0)));
  rsp = rsp + (u64)0x100ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a1b60)

// FUNCTION: MAIN 0x1801a20a0
extern "C" __declspec(safebuffers) void FUN_1801a20a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rbp = (rsp - 0x4f);
  rsp = rsp - (u64)0xe8ull;
  rax = M64((rcx + 0x330));
  rsi = rcx;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a20df;
  { u32 a_ = M32((rax)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a20cf;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801a20df;
L_1801a20cf:;
  rax = M64((rcx));
  rsp = rsp + (u64)0xe8ull;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801a20df:;
  rax = (u32)(M16((rcx + 0x30e)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a2108;
  rcx = (u32)((s32)(s16)M16((rcx + 0x264)));
  rax = (u32)((u16)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a20ff;
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a2108;
L_1801a20ff:;
  { u8 a_ = M8((rsi + 0x310)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a2110;
L_1801a2108:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801a02a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a2110:;
  rcx = (u32)((s32)(s8)M8((rsi + 0x30c)));
  rax = (u32)(M32((rsi + 0x308)));
  M64((rsp + 0x108)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm6);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801a21e6;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax + 1);
  { u8 a_ = M8((rsi + 0x30d)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  M32((rsi + 0x308)) = (u32)((u32)rax);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  if (!zf) goto L_1801a2163;
  xmm1 = xmm6;
L_1801a2163:;
  { u8 a_ = M8((rsi + 0x311)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a268c;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm6 = _mm_min_ss(xmm6, xmm1);
  { u8 a_ = M8((rsi + 0x273)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_1801a268c;
L_1801a2190:;
  { u8 a_ = M8((rsi + 0x31a)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((s32)(s8)M8((rsi + 0x273)));
  rcx = (u32)(M8((rsi + 0x311)));
  r9 = (r9 & ~0xffull) | (u8)((u8)(!zf));
  rax = (u32)((u32)rax - 1);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  rdx = (s64)(s32)(u32)rdi;
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + M64((rsi + 0x2d0));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801a19f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rsi + 0x273)));
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a2190;
  goto L_1801a268c;
L_1801a21e6:;
  { u8 a_ = M8((rsi + 0x312)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M64((rsp + 0xe0)) = (u64)(r13);
  M64((rsp + 0xd8)) = (u64)(r14);
  M64((rsp + 0xd0)) = (u64)(r15);
  if (!zf) goto L_1801a2221;
  rdx = (u32)(M8((rsi + 0x311)));
  rcx = (u64)ext::DAT_1809a2540;
  M8((rsi + 0x312)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c5c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a2221:;
  rax = (u32)((s32)(s8)M8((rsi + 0x273)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rax = (u32)((u32)rax - 1);
  M64((rsp + 0x100)) = (u64)(rbx);
  r14 = (u32)((u32)rdi);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801a22a1;
L_1801a2240:;
  rax = M64((rsi + 0x2d0));
  rdx = (rbp - 0x79);
  rbx = (s64)(s32)(u32)r14;
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  r14 = (u32)((u32)r14 + 1);
  rcx = (s64)(s32)(u32)r14;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + rax;
  r8 = (rbx + rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x320)));
  rdx = (rbp - 0x79);
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x300));
  rdx = (rbp - 0x79);
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rsi + 0x273)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)r14, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a2240;
L_1801a22a1:;
  rcx = (u32)((s32)(s8)M8((rsi + 0x273)));
  rcx = (u32)((u32)rcx - 1);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a2321;
  rbx = (s64)(s32)(u32)rcx;
  rax = (u32)((rcx - 0x1));
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  r14 = (s64)(s32)(u32)rax;
  { u64 a_ = r14; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r14 = r_; }
  r15 = (u32)((u32)rcx);
L_1801a22d0:;
  rax = M64((rsi + 0x2d0));
  rdx = (rbp - 0x79);
  r8 = (rax + rbx);
  rcx = (rax + r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x320)));
  rdx = (rbp - 0x79);
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x300));
  rdx = (rbp - 0x79);
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0xfffffffffffffff0ull;
  r14 = (r14 - 0x10);
  { u64 a_ = r15, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r15 = r_; }
  if (!zf) goto L_1801a22d0;
L_1801a2321:;
  r13 = (u32)((u32)0x1u);
  r15 = (u32)((u32)r13);
  r14 = (u32)((r13 + 0xf));
  { u8 a_ = M8((rsi + 0x273)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_1801a2413;
  M64((rsp + 0x110)) = (u64)(r12);
  r12 = (u32)((u32)r14);
L_1801a2350:;
  rax = M64((rsi + 0x300));
  xmm0 = _mm_load_ss(MF((rsi + 0x31c)));
  rbx = (s64)(s32)(u32)r15;
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + r12 + 0x4))));
  _mm_store_ss(MF((rax + r12 + 0x4)), xmm0);
  rcx = M64((rsi + 0x300));
  xmm2 = _mm_load_ss(MF((rsi + 0x324)));
  rcx = rcx + rbx;
  rdx = rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0x300));
  rcx = M64((rsi + 0x2d0));
  rdx = rdx + rbx;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0x2d0));
  rax = (u32)((r15 - 0x1));
  rcx = (s64)(s32)(u32)rax;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + rdx;
  r8 = (rbx + rdx);
  rdx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0x32c)));
  rdx = (rbp - 0x69);
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x2d0));
  rdx = rax;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rsi + 0x273)));
  r15 = (u32)((u32)r15 + 1);
  r12 = r12 + r14;
  { u32 a_ = (u32)r15, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a2350;
  r12 = M64((rsp + 0x110));
L_1801a2413:;
  rax = (u32)((s32)(s8)M8((rsi + 0x273)));
  rcx = M64((rsi + 0x2d0));
  rax = (u32)((u32)rax - 1);
  rdx = (s64)(s32)(u32)rax;
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsi + 0x314)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r15 = M64((rsp + 0xd0));
  if ((cf | zf)) goto L_1801a25b2;
  rax = (u32)((s32)(s8)M8((rsi + 0x273)));
  rdx = (rbp - 0x69);
  xmm0 = _mm_div_ss(xmm0, xmm1);
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm7);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((u32)rax - 1);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm7 = xmm8;
  xmm7 = _mm_sub_ss(xmm7, xmm0);
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  rcx = (u64)_mm_cvttss_si64(xmm0);
  xmm0 = xmm8;
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  xmm0 = _mm_div_ss(xmm0, xmm1);
  rcx = (u32)((!zf & (sf == of)) ? (u32)rax : (u32)rcx);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rdi = (u32)(!sf ? (u32)rcx : (u32)rdi);
  rcx = M64((rsi + 0x2d0));
  r8 = (rcx + 0x10);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm7 = _mm_sub_ss(xmm7, xmm0);
  xmm8 = _mm_sub_ss(xmm8, xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a24));
  rdx = (rbp - 0x79);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801a2532;
  rax = (u32)((rdi - 0x1));
  rbx = (u32)((u32)rax);
  r13 = (u32)((rax + 0x1));
L_1801a24f0:;
  xmm2 = xmm6;
  rdx = (rbp - 0x69);
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x2d0));
  rdx = (rbp - 0x59);
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x2d0));
  rdx = rax;
  rcx = rcx + r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = r14 + (u64)0x10ull;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_1801a24f0;
L_1801a2532:;
  rax = (u32)((s32)(s8)M8((rsi + 0x273)));
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a25a1;
  rax = (u32)((r13 - 0x1));
  rcx = (s64)(s32)(u32)r13;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rdx = (rbp - 0x59);
  rcx = rcx + M64((rsi + 0x2d0));
  xmm2 = xmm7;
  rdi = (s64)(s32)(u32)rax;
  { u64 a_ = rdi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x2d0));
  rdx = (rbp - 0x69);
  rcx = rcx + rdi;
  xmm2 = xmm8;
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = (rbp - 0x49);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x2d0));
  rdx = rax;
  rcx = rcx + rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a25a1:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0xb0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xa0)));
L_1801a25b2:;
  { u8 a_ = M8((rsi + 0x318)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r14 = M64((rsp + 0xd8));
  r13 = M64((rsp + 0xe0));
  rbx = M64((rsp + 0x100));
  if (zf) goto L_1801a268c;
  xmm0 = _mm_load_ss(MF((rsi + 0x31c)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801a25e9;
  if (zf) goto L_1801a2624;
L_1801a25e9:;
  xmm0 = _mm_load_ss(MF((rsi + 0x320)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801a25f8;
  if (zf) goto L_1801a2624;
L_1801a25f8:;
  rdx = (rbp - 0x49);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rax = (u32)((s32)(s8)M8((rsi + 0x273)));
  rax = (u32)((u32)rax - 1);
  rcx = (s64)(s32)(u32)rax;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + M64((rsi + 0x2d0));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a2624:;
  rcx = M64((rsi + 0x330));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a2661;
  rdx = (u32)(M8((rsi + 0x31b)));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x39);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x340);
  r8 = (rbp - 0x39);
  rdx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801a267b;
L_1801a2661:;
  { u8 a_ = M8((rsi + 0x311)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a268c;
  rdx = (rsi + 0x340);
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a267b:;
  rcx = M64((rsi + 0x2d0));
  rdx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a268c:;
  rdi = M64((rsp + 0x108));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xc0)));
  rsp = rsp + (u64)0xe8ull;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a20a0)

// FUNCTION: MAIN 0x1801a2770
extern "C" __declspec(safebuffers) void FUN_1801a2770_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)(M8((rdx + 0x4f)));
  rbx = rcx;
  M8((rcx + 0x2e2)) = (u8)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a279d;
  M8((rcx + 0x2e3)) = (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_1809a2540;
  rdx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180199730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a279d:;
  rcx = M64((rbx + 0x138));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rax = (u32)(M32((rcx + 0x13c)));
  M32((rbx + 0x2d8)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0x140)));
  xmm1 = _mm_load_ss(MF((rbx + 0x2d8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  M32((rbx + 0x2dc)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0x144)));
  M32((rbx + 0x2d4)) = (u32)((u32)rax);
  if (pf) goto L_1801a27da;
  if (zf) goto L_1801a27ee;
L_1801a27da:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_div_ss(xmm0, xmm1);
  _mm_store_ss(MF((rbx + 0x2d8)), xmm0);
L_1801a27ee:;
  xmm0 = _mm_load_ss(MF((rbx + 0x2dc)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  _mm_store_ss(MF((rbx + 0x2dc)), xmm0);
  rax = (u32)((s32)(s8)M8((rcx + 0x18c)));
  M32((rbx + 0x2d0)) = (u32)((u32)rax);
  rax = (u32)(M8((rcx + 0x18d)));
  M8((rbx + 0x2e0)) = (u8)((u8)rax);
  rcx = (u32)(M8((rcx + 0x18e)));
  M8((rbx + 0x2e1)) = (u8)((u8)rcx);
  rax = M64((rbx + 0x138));
  rcx = (u32)(M8((rax + 0x16c)));
  M32((rbx + 0x2c0)) = (u32)((u32)rcx);
  rax = M64((rbx + 0x138));
  rcx = (u32)(M8((rax + 0x170)));
  M32((rbx + 0x2c4)) = (u32)((u32)rcx);
  rax = M64((rbx + 0x138));
  rcx = (u32)(M8((rax + 0x174)));
  M32((rbx + 0x2c8)) = (u32)((u32)rcx);
  rax = M64((rbx + 0x138));
  rcx = (u32)(M8((rax + 0x178)));
  M32((rbx + 0x2cc)) = (u32)((u32)rcx);
  { u8 a_ = M8((rbx + 0x2e0)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a28a4;
  r8 = (u32)(M32((rbx + 0x2c0)));
  rdx = (u64)ext::DAT_180678360;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801a28a4:;
  rax = (u32)(M8((rbx + 0x2e1)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801a28ca;
  r8 = (u32)((u8)rax);
  rdx = (u64)ext::DAT_180678378;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801a28ca:;
  { u8 a_ = M8((rbx + 0x2e2)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  M8((rbx + 0x2e4)) = (u8)((u8)rax);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a2770)

// FUNCTION: MAIN 0x1801a28f0
extern "C" __declspec(safebuffers) void FUN_1801a28f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x57);
  rsp = rsp - (u64)0xf0ull;
  { u8 a_ = M8((rcx + 0x2e4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_1801a2925;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x108));
  rsp = rsp + (u64)0xf0ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1801a2925:;
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm6);
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_180192830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  if (F6LStep() == 0.5f && F6CN30() == 0 && !F6EspObjOneFrame(rbx) && !(M32((rbx + 0x2d0)) == 0 && F6Esp12ChildOneFrame(rbx))) goto L_1801a2b41;   // F6: advance esp12 path & spawn child effects once per 30 Hz frame (only bypass for 1-frame parent or every-frame all-1-frame child EST; periodic > 0 never double-spawns)
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x2d4)));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm1 = _mm_load_ss(MF((rbx + 0x2d8)));
  xmm6 = xmm3;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = xmm7;
  xmm0 = _mm_min_ss(xmm0, xmm2);
  xmm6 = _mm_max_ss(xmm6, xmm0);
  xmm0 = xmm1;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0x2dc))));
  xmm0 = _mm_add_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (F6LStep() != 0.5f || F6CN30() != 0 || F6EspObjOneFrame(rbx)) {
    _mm_store_ss(MF((rbx + 0x2d4)), xmm0);
    _mm_store_ss(MF((rbx + 0x2d8)), xmm1);
  }
  if (!(cf | zf)) goto L_1801a2996;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a29d6;
L_1801a2996:;
  rcx = (u32)(M8((rbx + 0x2e0)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a29cd;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801a29b5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801a29b5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801a29b5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a29d6;
L_1801a29b5:;
  r8 = (u32)(M32((rbx + 0x2c0)));
  rdx = (u64)ext::DAT_180678360;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801a29d6;
L_1801a29cd:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a29d6:;
  rcx = (u32)(M8((rbx + 0x2e2)));
  rdx = (rbp + 0x17);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1801a19f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x2d0)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a2a0a;
  rax = (u32)((s32)(s16)M16((rbx + 0x264)));
  rcx = (u32)((u32)rcx + 1);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a2b41;
L_1801a2a0a:;
  rdx = (rbp + 0x27);
  M64((rsp + 0x100)) = (u64)(rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm7;
  rcx = (rbp - 0x69);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rbp - 0x9);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  _mm_storeu_ps(MF((rbp - 0x39)), xmm0);
  M64((rbp - 0x29)) = (u64)((u64)0x3f800000ull);
  M32((rbp - 0x21)) = (u32)((u32)rdi);
  M32((rbp - 0x1d)) = (u32)((u32)0xff0000ffu);
  M64((rbp - 0x19)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x17);
  M32((rbp + 0x7)) = (u32)((u32)rdi);
  rcx = (rbp - 0x49);
  M8((rbp + 0xb)) = (u8)((u8)rdi);
  M16((rbp + 0xd)) = (u16)((u16)rdi);
  M64((rbp + 0xf)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0x27)));
  rax = (u32)(M32((rbx + 0x114)));
  rdi = M64((rsp + 0x100));
  _mm_store_ss(MF((rbp - 0x29)), xmm0);
  xmm0 = _mm_loadu_ps(MF((rbx + 0x1c4)));
  M32((rbp - 0x21)) = (u32)((u32)rax);
  rax = (u32)(M8((rbx + 0x2e1)));
  _mm_storeu_ps(MF((rbp - 0x39)), xmm0);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a2ae9;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a2adb;
  rcx = (u32)(M8((rbx + 0x2e2)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801a1810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1801a2ae9;
L_1801a2adb:;
  rdx = (u32)(M32((rbx + 0x2cc)));
  rcx = (u32)(M32((rbx + 0x2c8)));
  goto L_1801a2b1d;
L_1801a2ae9:;
  rcx = (u32)(M32((rbx + 0x2c0)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a2b17;
  { u32 a_ = M32((rbx + 0x2c4)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a2b41;
  rax = (u32)(M8((rbx + 0x2c4)));
  rdx = (u32)(M16((rbx + 0x26a)));
  rcx = (u32)((s32)(s16)M16((rbx + 0x268)));
  M8((rbp + 0xb)) = (u8)((u8)rax);
  goto L_1801a2b1f;
L_1801a2b17:;
  rdx = (u32)(M32((rbx + 0x2c4)));
L_1801a2b1d:;
  rdx = (u32)((u32)rdx + 1);
L_1801a2b1f:;
  rax = M64((rbx + 0x118));
  r9 = (rbp - 0x69);
  M64((rsp + 0x28)) = (u64)(rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u32)(M32((rbx + 0x120)));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a2b41:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xe0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xd0)));
  rbx = M64((rsp + 0x108));
  rsp = rsp + (u64)0xf0ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a28f0)

// FUNCTION: MAIN 0x1801a2cd0
extern "C" __declspec(safebuffers) void FUN_1801a2cd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xe0ull;
  rax = (u32)(M8((rdx + 0x4f)));
  rdi = rdx;
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm6);
  rbx = rcx;
  M8((rcx + 0x31e)) = (u8)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a2d14;
  M8((rcx + 0x31f)) = (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_1809a2540;
  rdx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180199730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a2d14:;
  rcx = M64((rbx + 0x138));
  rax = (u32)(M8((rcx + 0x18c)));
  M8((rbx + 0x30c)) = (u8)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1801a2d3b;
  { u8 a_ = 0, b_ = (u8)rax; u8 r_ = (u8)(0 - b_); rax = (rax & ~0xffull) | (u8)(r_); }
  M8((rbx + 0x30d)) = (u8)((u8)0x1u);
  M8((rbx + 0x30c)) = (u8)((u8)rax);
L_1801a2d3b:;
  rax = (u32)(M8((rcx + 0x18d)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M8((rbx + 0x273)) = (u8)((u8)rax);
  rax = (u32)(M8((rcx + 0x18e)));
  M8((rbx + 0x30f)) = (u8)((u8)rax);
  M32((rbx + 0x310)) = (u32)((u32)rbp);
  rax = (u32)((s32)(s8)M8((rcx + 0x18f)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775e4)));
  _mm_store_ss(MF((rbx + 0x314)), xmm0);
  rax = (u32)((s32)(s8)M8((rcx + 0x190)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a24)));
  _mm_store_ss(MF((rbx + 0x318)), xmm1);
  rax = (u32)(M8((rcx + 0x196)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a2dc4;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a2db1;
  M32((rbx + 0x2f4)) = (u32)(M32((rbx + 0x2f4)) | (u32)0x2u);
  goto L_1801a2dc4;
L_1801a2db1:;
  r8 = (u32)((s32)(s8)(u8)rax);
  rdx = (u64)ext::DAT_180678478;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a2dc4:;
  rcx = M64((rbx + 0x138));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = xmm6;
  rax = (u32)(M8((rcx + 0x197)));
  M8((rbx + 0x31c)) = (u8)((u8)rax);
  rax = (u32)(M32((rcx + 0x13c)));
  M32((rbx + 0x320)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0x140)));
  M32((rbx + 0x324)) = (u32)((u32)rax);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rcx + 0x144))));
  rax = (u32)(M8((rbx + 0x273)));
  _mm_store_ss(MF((rbx + 0x328)), xmm0);
  xmm1 = _mm_load_ss(MF((rcx + 0x148)));
  xmm1 = _mm_add_ss(xmm1, xmm6);
  _mm_store_ss(MF((rbx + 0x2e8)), xmm1);
  xmm0 = _mm_load_ss(MF((rcx + 0x14c)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  _mm_store_ss(MF((rbx + 0x2f0)), xmm0);
  { u8 a_ = (u8)rax, b_ = (u8)0x78u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((!zf & (sf == of))) goto L_1801a2e46;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a2e4d;
L_1801a2e46:;
  M8((rbx + 0x273)) = (u8)((u8)0x10u);
L_1801a2e4d:;
  rcx = (u32)(M8((rbx + 0x31e)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801a19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rbx + 0x273)));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801a2e6a;
  M8((rbx + 0x273)) = (u8)((u8)rax);
L_1801a2e6a:;
  rax = (u32)(M8((rbx + 0x273)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a2e7c;
L_1801a2e75:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_1801a309e;
L_1801a2e7c:;
  r8 = (u32)((s32)(s8)(u8)rax);
  rdx = rdi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18019fff0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a2e75;
  rcx = (s64)(s8)M8((rbx + 0x273));
  r8 = (u64)ext::DAT_1809a9550;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rdx = (u32)((u32)0x10u);
  rcx = (u32)((u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x300)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a2e75;
  rdi = (u32)((u32)rbp);
  M64((rsp + 0xf0)) = (u64)(rsi);
  { u8 a_ = M8((rbx + 0x273)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_1801a2f00;
L_1801a2ed0:;
  rcx = (s64)(s32)(u32)rdi;
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = rcx + M64((rbx + 0x300));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rbx + 0x273)));
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a2ed0;
L_1801a2f00:;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = rbx;
  { u64 a_ = M64((rbx + 0x140)), b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a2f5c;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x140));
  rcx = (rsp + 0x50);
  rdx = rdx + (u64)0x50ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x30);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801a2f6f;
L_1801a2f5c:;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a2f6f:;
  rsi = (u32)((u32)rbp);
  { u8 a_ = M8((rbx + 0x273)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_1801a3040;
  rdi = rbp;
L_1801a2f81:;
  rax = (u32)((s32)(s8)M8((rbx + 0x273)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u32)(M8((rbx + 0x31e)));
  rax = (u32)((u32)rax - 1);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rsi));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  rdx = (s64)(s32)(u32)rsi;
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + M64((rbx + 0x2d0));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = xmm6;
  xmm2 = _mm_div_ss(xmm2, xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801a19f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x2e0));
  rdi = (rdi + 0x10);
  xmm1 = xmm6;
  rsi = (u32)((u32)rsi + 1);
  M32((rdi + rax - 0x10)) = (u32)((u32)rbp);
  rax = (u32)((s32)(s8)M8((rbx + 0x273)));
  rax = (u32)((u32)rax - 1);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((rbx + 0x2e0));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x2e8))));
  _mm_store_ss(MF((rdi + rax - 0xc)), xmm1);
  rax = M64((rbx + 0x2e0));
  M32((rdi + rax - 0x8)) = (u32)((u32)0x3f800000u);
  rax = (u32)((s32)(s8)M8((rbx + 0x273)));
  rax = (u32)((u32)rax - 1);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = M64((rbx + 0x2e0));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = _mm_div_ss(xmm6, xmm0);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + 0x2e8))));
  _mm_store_ss(MF((rdi + rax - 0x4)), xmm6);
  rax = (u32)((s32)(s8)M8((rbx + 0x273)));
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a2f81;
L_1801a3040:;
  rax = (u32)((s32)(s8)M8((rbx + 0x273)));
  rcx = rbx;
  rax = (u32)((u32)rax - 1);
  rdx = (s64)(s32)(u32)rax;
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + M64((rbx + 0x2d0));
  { u64 v_ = LIFT_CALL(ext::FUN_18018cfb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0xf0));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_1801a309e:;
  r11 = (rsp + 0xe0);
  rbx = M64((r11 + 0x18));
  rbp = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a2cd0)

// FUNCTION: MAIN 0x1801a30c0
extern "C" __declspec(safebuffers) void FUN_1801a30c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rax = (u32)(M8((rcx + 0x30f)));
  rdi = rcx;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a30f1;
  rcx = (u32)((s32)(s16)M16((rcx + 0x264)));
  rax = (u32)((u8)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a30e8;
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a30f1;
L_1801a30e8:;
  { u8 a_ = M8((rdi + 0x30e)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a30f9;
L_1801a30f1:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801a02a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a30f9:;
  rcx = (u32)((s32)(s8)M8((rdi + 0x30c)));
  rax = (u32)(M32((rdi + 0x308)));
  M64((rsp + 0x70)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801a31b9;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax + 1);
  { u8 a_ = M8((rdi + 0x30d)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  M32((rdi + 0x308)) = (u32)((u32)rax);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  if (!zf) goto L_1801a3146;
  xmm1 = xmm6;
L_1801a3146:;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm6 = _mm_min_ss(xmm6, xmm1);
  { u8 a_ = M8((rdi + 0x273)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_1801a33f7;
L_1801a3160:;
  rax = (u32)((s32)(s8)M8((rdi + 0x273)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u32)(M8((rdi + 0x31e)));
  rax = (u32)((u32)rax - 1);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rsi));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  rdx = (s64)(s32)(u32)rsi;
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + M64((rdi + 0x2d0));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801a19f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rdi + 0x273)));
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a3160;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsi = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801a31b9:;
  xmm1 = _mm_load_ss(MF((rdi + 0x314)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rsp + 0x60)) = (u64)(rbx);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  if (pf) goto L_1801a31db;
  if (zf) goto L_1801a326d;
L_1801a31db:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm6 = xmm1;
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rdi + 0x310))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rdi + 0x318))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi + 0x310)), xmm6);
  _mm_store_ss(MF((rdi + 0x314)), xmm1);
  if ((cf | zf)) goto L_1801a3407;
  rbx = (u32)((u32)rsi);
  { u8 a_ = M8((rdi + 0x273)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_1801a326d;
  xmm7 = _mm_sub_ss(xmm7, xmm6);
L_1801a3220:;
  rax = (u32)((s32)(s8)M8((rdi + 0x273)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u32)(M8((rdi + 0x31e)));
  rax = (u32)((u32)rax - 1);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rbx));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  rdx = (s64)(s32)(u32)rbx;
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + M64((rdi + 0x2d0));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, xmm7);
  xmm2 = _mm_add_ss(xmm2, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801a19f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rdi + 0x273)));
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a3220;
L_1801a326d:;
  rax = (u32)((s32)(s8)M8((rdi + 0x273)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801a32e3;
L_1801a3280:;
  rax = M64((rdi + 0x2d0));
  rdx = (rsp + 0x20);
  rbx = (s64)(s32)(u32)rsi;
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rsi = (u32)((u32)rsi + 1);
  rcx = (s64)(s32)(u32)rsi;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + rax;
  r8 = (rbx + rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x324)));
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x300));
  rdx = (rsp + 0x20);
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rdi + 0x273)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a3280;
L_1801a32e3:;
  rcx = (u32)((s32)(s8)M8((rdi + 0x273)));
  rcx = (u32)((u32)rcx - 1);
  M64((rsp + 0x68)) = (u64)(rbp);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a3365;
  rbx = (s64)(s32)(u32)rcx;
  rax = (u32)((rcx - 0x1));
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rsi = (s64)(s32)(u32)rax;
  { u64 a_ = rsi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rsi = r_; }
  rbp = (u32)((u32)rcx);
L_1801a3310:;
  rax = M64((rdi + 0x2d0));
  rdx = (rsp + 0x20);
  r8 = (rbx + rax);
  rcx = (rsi + rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x324)));
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x300));
  rdx = (rsp + 0x20);
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0xfffffffffffffff0ull;
  rsi = (rsi - 0x10);
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_1801a3310;
L_1801a3365:;
  rsi = (u32)((u32)0x1u);
  { u8 a_ = M8((rdi + 0x273)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_1801a33e8;
  rbp = (u32)((u32)0x10u);
L_1801a3380:;
  rax = M64((rdi + 0x300));
  rbx = (s64)(s32)(u32)rsi;
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  xmm0 = _mm_load_ss(MF((rax + rbp + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x320))));
  _mm_store_ss(MF((rax + rbp + 0x4)), xmm0);
  rcx = M64((rdi + 0x300));
  xmm2 = _mm_load_ss(MF((rdi + 0x328)));
  rcx = rcx + rbx;
  rdx = rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0x300));
  rcx = M64((rdi + 0x2d0));
  rdx = rdx + rbx;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rdi + 0x273)));
  rsi = (u32)((u32)rsi + 1);
  rbp = rbp + (u64)0x10ull;
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a3380;
L_1801a33e8:;
  rbp = M64((rsp + 0x68));
L_1801a33ed:;
  rbx = M64((rsp + 0x60));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
L_1801a33f7:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsi = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801a3407:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801a33ed;
}
LIFT_STUB(FUN_1801a30c0)

// FUNCTION: MAIN 0x1801a3430
extern "C" __declspec(safebuffers) void FUN_1801a3430_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = M64((rcx + 0x138));
  rbx = rcx;
  rax = (u32)((s32)(s8)M8((rdx + 0x18c)));
  M32((rcx + 0x2d0)) = (u32)((u32)rax);
  rax = (u32)(M8((rdx + 0x18e)));
  M8((rcx + 0x2d7)) = (u8)((u8)rax);
  rax = (u32)(M8((rdx + 0x197)));
  M8((rcx + 0x2d6)) = (u8)((u8)rax);
  M8((rcx + 0x2d4)) = (u8)((u8)0x0u);
  rax = (u32)(M8((rdx + 0x16c)));
  M32((rcx + 0x2c0)) = (u32)((u32)rax);
  rax = M64((rcx + 0x138));
  rcx = (u32)(M8((rax + 0x170)));
  M32((rbx + 0x2c4)) = (u32)((u32)rcx);
  rax = M64((rbx + 0x138));
  rcx = (u32)(M8((rax + 0x174)));
  M32((rbx + 0x2c8)) = (u32)((u32)rcx);
  rax = M64((rbx + 0x138));
  rcx = (u32)(M8((rax + 0x178)));
  M32((rbx + 0x2cc)) = (u32)((u32)rcx);
  rax = (u32)(M8((rbx + 0x2d6)));
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801a34d5;
  r8 = (u32)((u8)rax);
  rdx = (u64)ext::DAT_180678498;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a34d5:;
  rax = (u32)(M8((rbx + 0x2d6)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x2u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  if (!(cf | zf)) goto L_1801a34ea;
  M8((rbx + 0x2d5)) = (u8)((u8)rax);
L_1801a34ea:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a3430)

// FUNCTION: MAIN 0x1801a34f0
extern "C" __declspec(safebuffers) void FUN_1801a34f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x57);
  rsp = rsp - (u64)0xd0ull;
  M16((rcx + 0x2d8)) = (u16)(M16((rcx + 0x2d8)) + 1);
  rbx = rcx;
  rax = (u32)(M8((rcx + 0x2d7)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a35dd;
  rcx = (u32)((s32)(s16)M16((rcx + 0x264)));
  rax = (u32)((u8)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a3533;
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a35dd;
L_1801a3533:;
  { u8 a_ = M8((rbx + 0x2d4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a35dd;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x58)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018fe40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x68)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x174)));
  rcx = rbx;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x164))));
  rax = M64((rbx));
  _mm_store_ss(MF((rbx + 0x164)), xmm0);
  { u64 v_ = LIFT_CALL(M64((rax + 0x78)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x2d0)), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1801a35e5;
  rdx = (rbp - 0x49);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x49);
  rdx = (rbp + 0x47);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804754e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x45)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_load_ss(MF((rbp - 0x49)));
  r8 = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18017df10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a35e5;
  M8((rbx + 0x2d4)) = (u8)((u8)0x1u);
  goto L_1801a35e5;
L_1801a35dd:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180192830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a35e5:;
  rax = (u32)((s32)(s16)M16((rbx + 0x264)));
  { u32 a_ = (u32)rax, b_ = M32((rbx + 0x2d0)); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a370d;
  rdx = (rbp - 0x49);
  M64((rsp + 0xe0)) = (u64)(rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x39);
  xmm3 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm2 = xmm1;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rbp + 0x27);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  _mm_storeu_ps(MF((rbp - 0x9)), xmm0);
  M64((rbp + 0x7)) = (u64)((u64)0x3f800000ull);
  M32((rbp + 0xf)) = (u32)((u32)rdi);
  M32((rbp + 0x13)) = (u32)((u32)0xff0000ffu);
  M64((rbp + 0x17)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x47);
  M32((rbp + 0x37)) = (u32)((u32)rdi);
  rcx = rbx;
  M8((rbp + 0x3b)) = (u8)((u8)rdi);
  M16((rbp + 0x3d)) = (u16)((u16)rdi);
  M64((rbp + 0x3f)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x2d5)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((rbp - 0x49)));
  rax = (u32)(M32((rbx + 0x114)));
  rdi = M64((rsp + 0xe0));
  _mm_store_ss(MF((rbp + 0x7)), xmm0);
  M32((rbp + 0xf)) = (u32)((u32)rax);
  if (zf) goto L_1801a36d1;
  rcx = (u32)(M32((rbx + 0x2c8)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a36c9;
  { u32 a_ = M32((rbx + 0x2cc)), b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a370d;
L_1801a36c9:;
  rdx = (u32)(M32((rbx + 0x2cc)));
  goto L_1801a36e9;
L_1801a36d1:;
  rcx = (u32)(M32((rbx + 0x2c0)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a36e3;
  { u32 a_ = M32((rbx + 0x2c4)), b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a370d;
L_1801a36e3:;
  rdx = (u32)(M32((rbx + 0x2c4)));
L_1801a36e9:;
  rax = M64((rbx + 0x118));
  r9 = (rbp - 0x39);
  M64((rsp + 0x28)) = (u64)(rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u32)(M32((rbx + 0x120)));
  rdx = (u32)((u32)rdx + 1);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  if (F6LStep() != 0.5f || F6CN30() != 0 || F6EspObjOneFrame(rbx))   // F6: esp14 age-match spawn fires once per 30 Hz frame (multi-frame parent's s9_age only ticks on 30 Hz, so never fire twice on consecutive 60 Hz ticks)
    { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a370d:;
  rbx = M64((rsp + 0xe8));
  rsp = rsp + (u64)0xd0ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a34f0)

// FUNCTION: MAIN 0x1801a3760
extern "C" __declspec(safebuffers) void FUN_1801a3760_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rdx = (rsp + 0x40);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x30);
  rdx = (rsp + 0x20);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804754e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x28)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a3817;
L_1801a37b0:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a37b0;
  rdx = (rsp + 0x20);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180192f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a37f0:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a37f0;
  rdx = (rsp + 0x40);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a3817:;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a3760)

// FUNCTION: MAIN 0x1801a38b0
extern "C" __declspec(safebuffers) void FUN_1801a38b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x20);
  rsp = rsp - (u64)0x120ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0x2ce)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a38e8;
  rax = (u32)(M16((rbx + 0x260)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((u8)rcx);
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)r8; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a3b08;
L_1801a38e8:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm3 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm2 = xmm1;
  M64((rsp + 0x130)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rbp - 0x60);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm0);
  M64((rbp - 0x80)) = (u64)((u64)0x3f800000ull);
  M32((rbp - 0x78)) = (u32)((u32)rdi);
  M32((rbp - 0x74)) = (u32)((u32)0xff0000ffu);
  M64((rbp - 0x70)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x2c8)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = rbx;
  M32((rbp - 0x50)) = (u32)((u32)rdi);
  M8((rbp - 0x4c)) = (u8)((u8)rdi);
  M16((rbp - 0x4a)) = (u16)((u16)rdi);
  M64((rbp - 0x48)) = (u64)(rdi);
  if (!zf) goto L_1801a39b5;
  xmm0 = _mm_loadu_ps(MF((rbx + 0x1c4)));
  rdx = (rsp + 0x30);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x30);
  rdx = (rbp - 0x30);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804754e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x68)), xmm0);
  goto L_1801a3a3e;
L_1801a39b5:;
  rdx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x2cf)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_loadu_ps(MF((rbx + 0x1c4)));
  _mm_storeu_ps(MF((rsp + 0x70)), xmm0);
  if (!zf) goto L_1801a39fd;
  M64((rsp + 0x28)) = (u64)(rdi);
  rcx = (rsp + 0x60);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a39fd:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rbp - 0x20);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bc8e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a3a3e:;
  rax = (u32)(M32((rbx + 0x114)));
  rcx = M64((rbx + 0x158));
  rdi = M64((rsp + 0x130));
  M32((rbp - 0x78)) = (u32)((u32)rax);
  rax = (u32)(M16((rbx + 0x2cc)));
  M16((rbp - 0x50)) = (u16)((u16)rax);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a3a88;
  { u64 v_ = LIFT_CALL(ext::FUN_18019c370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a3a88;
  rcx = M64((rbx + 0x158));
  rax = M64((rcx + 0x10));
  M64((rbp - 0x48)) = (u64)(rcx);
  M64((rcx + 0x10)) = (u64)(rax);
  M32((rcx)) = (u32)((u32)0xcdcdcdcdu);
L_1801a3a88:;
  rdx = (rbp - 0x40);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x2d0)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a3aaf;
  xmm0 = _mm_load_ss(MF((rbp - 0x40)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x2d4))));
  _mm_store_ss(MF((rbp - 0x80)), xmm0);
L_1801a3aaf:;
  rcx = (u32)(M32((rbx + 0x2c0)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a3add;
  { u32 a_ = M32((rbx + 0x2c4)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a3b08;
  rax = (u32)(M8((rbx + 0x2c4)));
  rdx = (u32)(M16((rbx + 0x26a)));
  rcx = (u32)((s32)(s16)M16((rbx + 0x268)));
  M8((rbp - 0x4c)) = (u8)((u8)rax);
  goto L_1801a3ae5;
L_1801a3add:;
  rdx = (u32)(M32((rbx + 0x2c4)));
  rdx = (u32)((u32)rdx + 1);
L_1801a3ae5:;
  rax = M64((rbx + 0x118));
  r9 = (rsp + 0x40);
  M64((rsp + 0x28)) = (u64)(rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u32)(M32((rbx + 0x120)));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  if (F6LStep() != 0.5f || F6CN30() != 0 || M8((rbx + 0x2ce)) == 0 || F6EspObjOneFrame(rbx) || (M8((rbx + 0x2ce)) == 1 && F6EstAllOneFrame((u32)rcx, (int)rdx)))   // F6: esp16 periodic spawns once per 30 Hz frame (one-shot, 1-frame parent, or period==1 all-1-frame child EST unchanged; period>=2 never double-spawns)
    { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a3b08:;
  { u8 a_ = M8((rbx + 0x2ce)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a3b1a;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a3b1a:;
  rcx = rbx;
  rbx = M64((rsp + 0x138));
  rsp = rsp + (u64)0x120ull;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180192830, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801a38b0)

// FUNCTION: MAIN 0x1801a3ca0
extern "C" __declspec(safebuffers) void FUN_1801a3ca0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rbp = (r11 - 0x5f);
  rsp = rsp - (u64)0x98ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a40e6;
  M64((r11 + 0x8)) = (u64)(rsi);
  rdx = (rbp + 0x17);
  M64((r11 + 0x20)) = (u64)(r14);
  M64((r11 - 0x18)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180192830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac20));
  r14 = (u32)((u32)0x2u);
  { u32 a_ = M32((u64)ext::DAT_1809a6b1c), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a3d2d;
  M32((u64)ext::DAT_1809a6b1c) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_1809a6b14));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_1801a3d07;
  rax = (u32)((u32)rax - 1);
L_1801a3d07:;
  { u32 a_ = (u32)rax, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rax = (u32)((!zf & (sf == of)) ? (u32)r14 : (u32)rax);
  M32((u64)ext::DAT_1809a6b14) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_1809a6b18));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_1801a3d20;
  rax = (u32)((u32)rax - 1);
L_1801a3d20:;
  { u32 a_ = (u32)rax, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rax = (u32)((!zf & (sf == of)) ? (u32)r14 : (u32)rax);
  M32((u64)ext::DAT_1809a6b18) = (u32)((u32)rax);
L_1801a3d2d:;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  r15 = (u32)((u32)r15 | (u32)0xffffffffu);
  { u16 a_ = M16((rbx + 0x2c2)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a3e54;
  { u8 a_ = M8((rbx + 0x2d4)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a3e54;
  { u32 a_ = M32((rbx + 0x2d8)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801a3e47;
  rdx = (rbp - 0x9);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x5)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rbp + 0x1b))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a3e54;
  rdx = (rbp - 0x9);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(ext::FUN_1804638b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0xb)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x2c4))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbp - 0x5))))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801a3e54;
  xmm0 = _mm_load_ss(MF((rbx + 0x2c8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x164))));
  xmm1 = _mm_load_ss(MF((rbx + 0x2cc)));
  _mm_store_ss(MF((rbx + 0x164)), xmm0);
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x160))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x168))));
  _mm_store_ss(MF((rbx + 0x160)), xmm0);
  _mm_store_ss(MF((rbx + 0x168)), xmm1);
  { u32 a_ = M32((rbx + 0x2d8)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a3e3f;
  { u32 a_ = M32((u64)ext::DAT_1809a6b18), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1801a3e3f;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x92u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_1809a6b18) = (u32)((u32)r14);
L_1801a3e3f:;
  M32((rbx + 0x2d8)) = (u32)(M32((rbx + 0x2d8)) + 1);
  goto L_1801a3e54;
L_1801a3e47:;
  M64((rbx + 0x160)) = (u64)(rsi);
  M32((rbx + 0x168)) = (u32)((u32)rsi);
L_1801a3e54:;
  { u8 a_ = M8((rbx + 0x2dc)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0x2du);
  rcx = (u32)((u32)0x5au);
  rcx = (u32)(zf ? (u32)rax : (u32)rcx);
  rax = (u32)((s32)(s16)M16((rbx + 0x264)));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1801a3e81;
  { u16 a_ = M16((rbx + 0x266)), b_ = (u16)0xffffu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a40ce;
L_1801a3e81:;
  M64((rsp + 0xc0)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a40c6;
  rcx = (rbp - 0x9);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp + 0x27);
  xmm3 = _mm_load_ss(MF((rdi + 0x88)));
  xmm2 = _mm_load_ss(MF((rdi + 0x84)));
  xmm1 = _mm_load_ss(MF((rdi + 0x80)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x7);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x7);
  rdx = (rbp + 0x27);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670700), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  { u16 a_ = M16((rbx + 0x2c2)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a3f1a;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ac0));
  goto L_1801a3f22;
L_1801a3f1a:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
L_1801a3f22:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a3fc9;
  { u32 a_ = M32((u64)ext::DAT_1809a6b14), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1801a3f6b;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x93u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_1809a6b14) = (u32)((u32)r14);
L_1801a3f6b:;
  r8 = (u32)(M16((rbx + 0x2c0)));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a3fad;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801a3fa6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a3f9f;
  rdx = (u64)ext::DAT_1806784b0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801a4012;
L_1801a3f9f:;
  rdx = (u32)((u32)0x3e8u);
  goto L_1801a3fb2;
L_1801a3fa6:;
  rdx = (u32)((u32)0x64u);
  goto L_1801a3fb2;
L_1801a3fad:;
  rdx = (u32)((u32)0xau);
L_1801a3fb2:;
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801a4012;
L_1801a3fc9:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1801a3fea;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_180424980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a4012;
L_1801a3fea:;
  M8((rbx + 0x2d4)) = (u8)((u8)0x1u);
  M64((rbx + 0x160)) = (u64)(rsi);
  M32((rbx + 0x168)) = (u32)((u32)rsi);
  M32((rbx + 0x2c8)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x2cc)) = (u32)((u32)0x3f800000u);
L_1801a4012:;
  { u8 a_ = M8((rbx + 0x2d4)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a40be;
  { u8 a_ = M8((u64)ext::DAT_180b6ac45), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a4030;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
L_1801a4030:;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806784d8)));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rbx + 0x2d0))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f60)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x2d0)), xmm6);
  if ((cf | zf)) goto L_1801a405b;
  M32((rbx + 0x2d0)) = (u32)((u32)0x41000000u);
L_1801a405b:;
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x2d0)));
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x9)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x160))));
  xmm1 = _mm_load_ss(MF((rbp - 0x5)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0x164))));
  _mm_store_ss(MF((rbx + 0x160)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x1)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x168))));
  _mm_store_ss(MF((rbx + 0x164)), xmm1);
  _mm_store_ss(MF((rbx + 0x168)), xmm0);
L_1801a40be:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
L_1801a40c6:;
  rdi = M64((rsp + 0xc0));
L_1801a40ce:;
  r14 = M64((rsp + 0xc8));
  rsi = M64((rsp + 0xb0));
  r15 = M64((rsp + 0x90));
L_1801a40e6:;
  rsp = rsp + (u64)0x98ull;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a3ca0)

// FUNCTION: MAIN 0x1801a40f0
extern "C" __declspec(safebuffers) void FUN_1801a40f0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) { u64 v_ = LIFT_CALL(ext::FUN_180192f80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  LIFT_RET
}
LIFT_STUB(FUN_1801a40f0)

// FUNCTION: MAIN 0x1801a44f0
extern "C" __declspec(safebuffers) void FUN_1801a44f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[1632];
  u64 rsp = (u64)frame + 1384;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x418);
  rsp = rsp - (u64)0x4f0ull;
  M64((rbp - 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rdi);
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  _mm_storeu_ps(MF((rax - 0x68)), xmm9);
  _mm_storeu_ps(MF((rax - 0x78)), xmm10);
  _mm_storeu_ps(MF((rax - 0x88)), xmm11);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x380)) = (u64)(rax);
  rbx = rcx;
  rax = (u32)(M32((rcx + 0x150)));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a5514;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M32((rsp + 0x3c)) = (u32)((u32)r14);
  rdi = (u32)((r14 + 0x4));
  rsi = (rbp + 0x150);
L_1801a4575:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi + (u64)0x10ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_1801a4575;
  rdi = (u32)((u32)0x4u);
  rsi = (rbp + 0x340);
L_1801a4594:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi + (u64)0x10ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_1801a4594;
  M32((rsp + 0x40)) = (u32)((u32)r14);
  rdx = (rbp + 0x150);
  rcx = rbx;
  { u8 a_ = M8((rbx + 0x153)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a45cf;
  { u64 v_ = LIFT_CALL(ext::FUN_1801900a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x1u);
  M32((rsp + 0x3c)) = (u32)((u32)rax);
  goto L_1801a45ec;
L_1801a45cf:;
  r9 = (rbp + 0x340);
  r8 = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801902c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x3c)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_1801a5514;
L_1801a45ec:;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm7 = xmm8;
  r8 = (u32)(M8((rbx + 0x275)));
  rdx = (u32)(M8((rbx + 0x274)));
  rcx = (u32)((rdx + r8));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801a4636;
  rdx = (u32)((u32)rdx + (u32)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a5514;
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801a4636;
  rax = (u32)((u32)rax - (u32)rdx);
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  rax = (u32)((r8 + r8));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm7 = _mm_div_ss(xmm7, xmm0);
L_1801a4636:;
  rax = (u32)(M8((rbx + 0x276)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a4665;
  rdx = (u32)((u8)rax);
  rax = (u32)(M8((rbx + 0x277)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm7 = _mm_mul_ss(xmm7, xmm1);
L_1801a4665:;
  rcx = M64((rbx + 0x158));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a46b5;
  { u32 a_ = M32((rcx)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a46ae;
  rax = M64((rcx + 0x10));
  { u32 a_ = M32((rax)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a46ae;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a46ae;
  { u64 v_ = LIFT_CALL(ext::FUN_18019c370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a46b5;
  rcx = M64((rbx + 0x158));
  rax = (u32)(M32((rcx + 0x18)));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a46b5;
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((rcx + 0x8))));
  goto L_1801a46b5;
L_1801a46ae:;
  M64((rbx + 0x158)) = (u64)(r14);
L_1801a46b5:;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x150)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 24; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a4764;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c7c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_1807a8a18));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rcx = (u32)((u32)0x800u);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_load_ss(MF((rbp - 0x50)));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbp - 0x50)), xmm1);
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((u64)ext::DAT_1809c8bbc)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_load_ss(MF((rbp - 0x4c)));
  xmm2 = _mm_add_ss(xmm2, xmm0);
  _mm_store_ss(MF((rbp - 0x4c)), xmm2);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x50);
  rdx = (rbp - 0x80);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670670), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067760c));
  _mm_store_ss(MF((rsp + 0x58)), xmm0);
  goto L_1801a48d3;
L_1801a4764:;
  rax = (u32)((u32)rcx);
  rax = (u32)((u32)rax & (u32)0xe0000000u);
  { u32 a_ = (u32)rax, b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a47de;
  rdx = (u64)ext::DAT_180b662e0;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (u64)ext::DAT_180b66320;
  rcx = (rbp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670670), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c7c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x50);
L_1801a47c7:;
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x30);
  rdx = (rbp - 0x80);
  goto L_1801a487f;
L_1801a47de:;
  { u32 a_ = (u32)rcx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a486d;
  rdx = (u64)ext::DAT_180b662e0;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (u64)ext::DAT_180b66320;
  rcx = (rbp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670670), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c7c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b66390;
  rcx = (rbp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp + 0x54)) = (u32)((u32)r14);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x4u);
  r8 = (rbp + 0x50);
  rdx = (rbp + 0x10);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x60);
  goto L_1801a47c7;
L_1801a486d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (u64)ext::DAT_180b661e0;
L_1801a487f:;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp + 0x50);
  rdx = (rbp - 0x80);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670670), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x5c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a48d3;
  xmm2 = xmm8;
  xmm2 = _mm_div_ss(xmm2, xmm0);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a48d3:;
  xmm2 = _mm_loadu_ps(MF((rbx + 0x1c4)));
  _mm_storeu_ps(MF((rbp + 0x50)), xmm2);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e84));
  xmm2 = _mm_mul_ss(xmm2, xmm0);
  xmm4 = _mm_load_ss(MF((rbp + 0x54)));
  xmm4 = _mm_mul_ss(xmm4, xmm0);
  xmm3 = _mm_load_ss(MF((rbp + 0x58)));
  xmm3 = _mm_mul_ss(xmm3, xmm0);
  xmm1 = _mm_load_ss(MF((rbp + 0x5c)));
  xmm1 = _mm_mul_ss(xmm1, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a490d;
  xmm2 = xmm6;
L_1801a490d:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a4915;
  xmm4 = xmm6;
L_1801a4915:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a491d;
  xmm3 = xmm6;
L_1801a491d:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a4925;
  xmm1 = xmm6;
L_1801a4925:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675c40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a4935;
  xmm2 = xmm0;
L_1801a4935:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a493d;
  xmm4 = xmm0;
L_1801a493d:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a4945;
  xmm3 = xmm0;
L_1801a4945:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a494d;
  xmm1 = xmm0;
L_1801a494d:;
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  rsi = (u64)_mm_cvttss_si64(xmm2);
  r14 = (u64)_mm_cvttss_si64(xmm4);
  r15 = (u64)_mm_cvttss_si64(xmm3);
  rax = (u64)_mm_cvttss_si64(xmm1);
  M64((rsp + 0x60)) = (u64)(rax);
  rax = (u32)(M8((rbx + 0x2f1)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806757f0)));
  r12 = (u64)_mm_cvttss_si64(xmm0);
  rdi = (u32)((u32)0x6u);
  r13 = (rbp + 0x90);
L_1801a4995:;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = r13 + (u64)0x20ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_1801a4995;
  { u8 a_ = M8((rbx + 0x2f0)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a49b8;
  rax = M64((rsp + 0x60));
  goto L_1801a49d6;
L_1801a49b8:;
  rax = (u32)(M8((rbx + 0x2f1)));
  { u8 a_ = M8((rbx + 0x2f3)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a49d6;
  M16((rsp + 0x30)) = (u16)((u16)0x0u);
  M8((rsp + 0x32)) = (u8)((u8)0x0u);
  goto L_1801a49e5;
L_1801a49d6:;
  M8((rsp + 0x30)) = (u8)((u8)rsi);
  M8((rsp + 0x31)) = (u8)((u8)r14);
  M8((rsp + 0x32)) = (u8)((u8)r15);
L_1801a49e5:;
  M8((rsp + 0x33)) = (u8)((u8)rax);
  rax = (u32)(M32((rsp + 0x30)));
  M32((rbp + 0x70)) = (u32)((u32)rax);
  { u32 a_ = M32((rsp + 0x40)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a4c79;
  rax = (u32)(M8((rbx + 0x2f2)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801a4a34;
  r8 = (u32)((u32)0x200u);
  r9 = (u32)((u32)0x2a8u);
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r8 = (u32)(!zf ? (u32)r9 : (u32)r8);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e08)));
  goto L_1801a4a44;
L_1801a4a34:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac94));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b6acac));
L_1801a4a44:;
  xmm5 = _mm_load_ss(MF((u64)ext::DAT_180675b04));
  xmm4 = xmm5;
  xmm4 = _mm_sub_ss(xmm4, xmm0);
  xmm5 = _mm_sub_ss(xmm5, _mm_load_ss(MF((u64)ext::DAT_180b6ac9c)));
  xmm3 = xmm8;
  xmm3 = _mm_div_ss(xmm3, xmm1);
  xmm8 = _mm_div_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180b6acb4)));
  xmm2 = _mm_load_ss(MF((rbx + 0x2e4)));
  xmm0 = _mm_load_ss(MF((rbp + 0x150)));
  xmm0 = _mm_sub_ss(xmm0, xmm4);
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rbp + 0x60)), xmm0);
  xmm1 = _mm_load_ss(MF((rbp + 0x160)));
  xmm1 = _mm_sub_ss(xmm1, xmm4);
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  _mm_store_ss(MF((rbp + 0x64)), xmm1);
  xmm0 = _mm_load_ss(MF((rbp + 0x170)));
  xmm0 = _mm_sub_ss(xmm0, xmm4);
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rbp + 0x68)), xmm0);
  xmm1 = _mm_load_ss(MF((rbp + 0x180)));
  xmm1 = _mm_sub_ss(xmm1, xmm4);
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  _mm_store_ss(MF((rbp + 0x6c)), xmm1);
  xmm0 = _mm_load_ss(MF((rbp + 0x154)));
  xmm0 = _mm_sub_ss(xmm0, xmm5);
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rbp + 0x50)), xmm0);
  xmm1 = _mm_load_ss(MF((rbp + 0x164)));
  xmm1 = _mm_sub_ss(xmm1, xmm5);
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rbp + 0x54)), xmm1);
  xmm0 = _mm_load_ss(MF((rbp + 0x174)));
  xmm0 = _mm_sub_ss(xmm0, xmm5);
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  _mm_store_ss(MF((rbp + 0x58)), xmm0);
  xmm1 = _mm_load_ss(MF((rbp + 0x184)));
  xmm1 = _mm_sub_ss(xmm1, xmm5);
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  _mm_store_ss(MF((rbp + 0x5c)), xmm1);
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  xmm0 = _mm_sub_ss(xmm0, xmm4);
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x2c8))));
  _mm_store_ss(MF((rbp + 0xa0)), xmm0);
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  xmm1 = _mm_sub_ss(xmm1, xmm5);
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0x2cc))));
  _mm_store_ss(MF((rbp + 0xa4)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  r8 = (rsp + 0x70);
  rcx = (rbp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670670), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u32)r13 ^ (u32)r13);
  rdi = (u64)ext::DAT_180678508;
L_1801a4bc0:;
  r13 = (u32)((u32)r13 + 1);
  rcx = (u32)(M32((rdi)));
  r8 = (u32)((u32)r13);
  { u64 a_ = r8; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); r8 = r_; }
  rax = (u32)(M32((rbp + rcx * 4 + 0x60)));
  M32((rbp + r8 + 0xa0)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp + rcx * 4 + 0x50)));
  M32((rbp + r8 + 0xa4)) = (u32)((u32)rax);
  { u8 a_ = M8((rbx + 0x2f0)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a4c27;
  { u8 a_ = M8((rbx + 0x2f3)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a4c0d;
  M16((rsp + 0x30)) = (u16)((u16)0x0u);
  M8((rsp + 0x32)) = (u8)((u8)0x0u);
  M8((rsp + 0x33)) = (u8)((u8)r12);
  rax = (u32)(M32((rsp + 0x30)));
  goto L_1801a4c43;
L_1801a4c0d:;
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  M8((rsp + 0x39)) = (u8)((u8)r14);
  M8((rsp + 0x3a)) = (u8)((u8)r15);
  M8((rsp + 0x3b)) = (u8)((u8)r12);
  rax = (u32)(M32((rsp + 0x38)));
  goto L_1801a4c43;
L_1801a4c27:;
  M8((rsp + 0x34)) = (u8)((u8)rsi);
  M8((rsp + 0x35)) = (u8)((u8)r14);
  M8((rsp + 0x36)) = (u8)((u8)r15);
  rax = M64((rsp + 0x60));
  M8((rsp + 0x37)) = (u8)((u8)rax);
  rax = (u32)(M32((rsp + 0x34)));
L_1801a4c43:;
  M32((rbp + r13 * 4 + 0x70)) = (u32)((u32)rax);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rdx = (rbp + 0x340);
  rdx = rdx + rcx;
  rcx = (rbp + 0x90);
  rcx = rcx + r8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x4ull;
  { u32 a_ = (u32)r13, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801a4bc0;
  goto L_1801a5259;
L_1801a4c79:;
  rax = (u32)(M32((u64)ext::DAT_1807a8a18));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  r8 = (u32)((u32)0x800u);
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm5 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm5 = _mm_cvtepi32_ps(PI(xmm5));
  rax = (u32)(M32((u64)ext::DAT_1807a8a20));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm4 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm4 = _mm_cvtepi32_ps(PI(xmm4));
  xmm3 = xmm8;
  xmm3 = _mm_div_ss(xmm3, _mm_load_ss(MF((u64)ext::DAT_1807a8a1c)));
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((u64)ext::DAT_1807a8a04)));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm8 = _mm_div_ss(xmm8, xmm0);
  xmm2 = _mm_load_ss(MF((rbx + 0x2e4)));
  xmm0 = _mm_load_ss(MF((rbp + 0x150)));
  xmm0 = _mm_sub_ss(xmm0, xmm5);
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rbp + 0x60)), xmm0);
  xmm1 = _mm_load_ss(MF((rbp + 0x160)));
  xmm1 = _mm_sub_ss(xmm1, xmm5);
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  _mm_store_ss(MF((rbp + 0x64)), xmm1);
  xmm0 = _mm_load_ss(MF((rbp + 0x170)));
  xmm0 = _mm_sub_ss(xmm0, xmm5);
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rbp + 0x68)), xmm0);
  xmm1 = _mm_load_ss(MF((rbp + 0x180)));
  xmm1 = _mm_sub_ss(xmm1, xmm5);
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  _mm_store_ss(MF((rbp + 0x6c)), xmm1);
  xmm0 = _mm_load_ss(MF((rbp + 0x154)));
  xmm0 = _mm_sub_ss(xmm0, xmm4);
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rbp + 0x50)), xmm0);
  xmm1 = _mm_load_ss(MF((rbp + 0x164)));
  xmm1 = _mm_sub_ss(xmm1, xmm4);
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm1 = _mm_add_ss(xmm1, xmm2);
  _mm_store_ss(MF((rbp + 0x54)), xmm1);
  xmm0 = _mm_load_ss(MF((rbp + 0x174)));
  xmm0 = _mm_sub_ss(xmm0, xmm4);
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  _mm_store_ss(MF((rbp + 0x58)), xmm0);
  xmm1 = _mm_load_ss(MF((rbp + 0x184)));
  xmm1 = _mm_sub_ss(xmm1, xmm4);
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  _mm_store_ss(MF((rbp + 0x5c)), xmm1);
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  xmm0 = _mm_sub_ss(xmm0, xmm5);
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x2c8))));
  _mm_store_ss(MF((rbp + 0xa0)), xmm0);
  xmm1 = _mm_load_ss(MF((rsp + 0x54)));
  xmm1 = _mm_sub_ss(xmm1, xmm4);
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0x2cc))));
  _mm_store_ss(MF((rbp + 0xa4)), xmm1);
  rdx = (rsp + 0x50);
  rcx = (rbp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u32)r13 ^ (u32)r13);
  rdi = (u64)ext::DAT_180678508;
L_1801a4e00:;
  r13 = (u32)((u32)r13 + 1);
  rcx = (u32)(M32((rdi)));
  r8 = (u32)((u32)r13);
  { u64 a_ = r8; u8 c_ = 5; u64 r_ = (u64)(a_ << c_); r8 = r_; }
  rax = (u32)(M32((rbp + rcx * 4 + 0x60)));
  M32((rbp + r8 + 0xa0)) = (u32)((u32)rax);
  rax = (u32)(M32((rbp + rcx * 4 + 0x50)));
  M32((rbp + r8 + 0xa4)) = (u32)((u32)rax);
  { u8 a_ = M8((rbx + 0x2f0)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a4e67;
  { u8 a_ = M8((rbx + 0x2f3)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a4e4d;
  M16((rsp + 0x34)) = (u16)((u16)0x0u);
  M8((rsp + 0x36)) = (u8)((u8)0x0u);
  M8((rsp + 0x37)) = (u8)((u8)r12);
  rax = (u32)(M32((rsp + 0x34)));
  goto L_1801a4e83;
L_1801a4e4d:;
  M8((rsp + 0x38)) = (u8)((u8)rsi);
  M8((rsp + 0x39)) = (u8)((u8)r14);
  M8((rsp + 0x3a)) = (u8)((u8)r15);
  M8((rsp + 0x3b)) = (u8)((u8)r12);
  rax = (u32)(M32((rsp + 0x38)));
  goto L_1801a4e83;
L_1801a4e67:;
  M8((rsp + 0x30)) = (u8)((u8)rsi);
  M8((rsp + 0x31)) = (u8)((u8)r14);
  M8((rsp + 0x32)) = (u8)((u8)r15);
  rax = M64((rsp + 0x60));
  M8((rsp + 0x33)) = (u8)((u8)rax);
  rax = (u32)(M32((rsp + 0x30)));
L_1801a4e83:;
  M32((rbp + r13 * 4 + 0x70)) = (u32)((u32)rax);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rdx = (rbp + 0x150);
  rdx = rdx + rcx;
  rcx = (rbp + 0x90);
  rcx = rcx + r8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + (u64)0x4ull;
  { u32 a_ = (u32)r13, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801a4e00;
  r10 = (u32)(M8((rbx + 0x2f2)));
  rax = (u32)((r10 - 0x1));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b6acac));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180b6ac7c));
  r8 = (u32)((u32)0x200u);
  r9 = (u32)((u32)0x2a8u);
  r11 = (u32)(M8((u64)ext::DAT_180b6ac5c));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801a4f0b;
  rcx = (u32)((u32)r8);
  { u8 a_ = (u8)r11, b_ = (u8)r11; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)(!zf ? (u32)r9 : (u32)rcx);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)0x800u);
  rax = (u32)((u32)rax - (u32)rcx);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  goto L_1801a4f11;
L_1801a4f0b:;
  xmm1 = xmm2;
  xmm6 = xmm3;
L_1801a4f11:;
  rax = (u32)(M32((u64)ext::DAT_1807a8a18));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)0x800u);
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm4 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm4 = _mm_cvtepi32_ps(PI(xmm4));
  xmm0 = _mm_load_ss(MF((rbp + 0x90)));
  xmm0 = _mm_sub_ss(xmm0, xmm4);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm5 = _mm_load_ss(MF((u64)ext::DAT_18067851c));
  xmm0 = _mm_mul_ss(xmm0, xmm5);
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbp + 0x90)), xmm0);
  xmm6 = IP(_mm_cvtsi32_si128((int)M32((u64)ext::DAT_1809c8bbc)));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm1 = _mm_load_ss(MF((rbp + 0x94)));
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180b6acb4));
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675ae0));
  xmm1 = _mm_div_ss(xmm1, xmm8);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180b6ac84));
  xmm1 = _mm_add_ss(xmm1, xmm9);
  _mm_store_ss(MF((rbp + 0x94)), xmm1);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180678520));
  xmm0 = _mm_load_ss(MF((rbp + 0xa4)));
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  _mm_store_ss(MF((rbp + 0xa4)), xmm0);
  rax = (u32)((r10 - 0x1));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801a4fe3;
  rcx = (u32)((u32)r8);
  { u8 a_ = (u8)r11, b_ = (u8)r11; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)(!zf ? (u32)r9 : (u32)rcx);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  rax = (u32)((u32)rax - (u32)rcx);
  xmm11 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm11 = _mm_cvtepi32_ps(PI(xmm11));
  goto L_1801a4fea;
L_1801a4fe3:;
  xmm1 = xmm2;
  xmm11 = xmm3;
L_1801a4fea:;
  xmm0 = _mm_load_ss(MF((rbp + 0xb0)));
  xmm0 = _mm_sub_ss(xmm0, xmm4);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm5);
  xmm0 = _mm_add_ss(xmm0, xmm11);
  _mm_store_ss(MF((rbp + 0xb0)), xmm0);
  xmm1 = _mm_load_ss(MF((rbp + 0xb4)));
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm1 = _mm_div_ss(xmm1, xmm8);
  xmm1 = _mm_add_ss(xmm1, xmm9);
  _mm_store_ss(MF((rbp + 0xb4)), xmm1);
  xmm0 = _mm_load_ss(MF((rbp + 0xc4)));
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  _mm_store_ss(MF((rbp + 0xc4)), xmm0);
  rax = (u32)((r10 - 0x1));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801a506c;
  rcx = (u32)((u32)r8);
  { u8 a_ = (u8)r11, b_ = (u8)r11; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)(!zf ? (u32)r9 : (u32)rcx);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  rax = (u32)((u32)rax - (u32)rcx);
  xmm11 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm11 = _mm_cvtepi32_ps(PI(xmm11));
  goto L_1801a5073;
L_1801a506c:;
  xmm1 = xmm2;
  xmm11 = xmm3;
L_1801a5073:;
  xmm0 = _mm_load_ss(MF((rbp + 0xd0)));
  xmm0 = _mm_sub_ss(xmm0, xmm4);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm5);
  xmm0 = _mm_add_ss(xmm0, xmm11);
  _mm_store_ss(MF((rbp + 0xd0)), xmm0);
  xmm1 = _mm_load_ss(MF((rbp + 0xd4)));
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm1 = _mm_div_ss(xmm1, xmm8);
  xmm1 = _mm_add_ss(xmm1, xmm9);
  _mm_store_ss(MF((rbp + 0xd4)), xmm1);
  xmm0 = _mm_load_ss(MF((rbp + 0xe4)));
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  _mm_store_ss(MF((rbp + 0xe4)), xmm0);
  rax = (u32)((r10 - 0x1));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801a50f5;
  rcx = (u32)((u32)r8);
  { u8 a_ = (u8)r11, b_ = (u8)r11; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)(!zf ? (u32)r9 : (u32)rcx);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  rax = (u32)((u32)rax - (u32)rcx);
  xmm11 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm11 = _mm_cvtepi32_ps(PI(xmm11));
  goto L_1801a50fc;
L_1801a50f5:;
  xmm1 = xmm2;
  xmm11 = xmm3;
L_1801a50fc:;
  xmm0 = _mm_load_ss(MF((rbp + 0xf0)));
  xmm0 = _mm_sub_ss(xmm0, xmm4);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm5);
  xmm0 = _mm_add_ss(xmm0, xmm11);
  _mm_store_ss(MF((rbp + 0xf0)), xmm0);
  xmm1 = _mm_load_ss(MF((rbp + 0xf4)));
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm1 = _mm_div_ss(xmm1, xmm8);
  xmm1 = _mm_add_ss(xmm1, xmm9);
  _mm_store_ss(MF((rbp + 0xf4)), xmm1);
  xmm0 = _mm_load_ss(MF((rbp + 0x104)));
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  _mm_store_ss(MF((rbp + 0x104)), xmm0);
  rax = (u32)((r10 - 0x1));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801a517e;
  rcx = (u32)((u32)r8);
  { u8 a_ = (u8)r11, b_ = (u8)r11; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)(!zf ? (u32)r9 : (u32)rcx);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  { u32 a_ = (u32)rcx; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  rax = (u32)((u32)rax - (u32)rcx);
  xmm11 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm11 = _mm_cvtepi32_ps(PI(xmm11));
  goto L_1801a5185;
L_1801a517e:;
  xmm1 = xmm2;
  xmm11 = xmm3;
L_1801a5185:;
  xmm0 = _mm_load_ss(MF((rbp + 0x110)));
  xmm0 = _mm_sub_ss(xmm0, xmm4);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm5);
  xmm0 = _mm_add_ss(xmm0, xmm11);
  _mm_store_ss(MF((rbp + 0x110)), xmm0);
  xmm1 = _mm_load_ss(MF((rbp + 0x114)));
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm1 = _mm_div_ss(xmm1, xmm8);
  xmm1 = _mm_add_ss(xmm1, xmm9);
  _mm_store_ss(MF((rbp + 0x114)), xmm1);
  xmm0 = _mm_load_ss(MF((rbp + 0x124)));
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  _mm_store_ss(MF((rbp + 0x124)), xmm0);
  r10 = (r10 & ~0xffull) | (u8)((u8)r10 - 1);
  { u8 a_ = (u8)r10, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801a5202;
  { u8 a_ = (u8)r11, b_ = (u8)r11; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r8 = (u32)(!zf ? (u32)r9 : (u32)r8);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)r8));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  { u32 a_ = (u32)r8; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  rdx = (u32)((u32)rdx - (u32)r8);
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
L_1801a5202:;
  xmm0 = _mm_load_ss(MF((rbp + 0x130)));
  xmm0 = _mm_sub_ss(xmm0, xmm4);
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  xmm0 = _mm_mul_ss(xmm0, xmm5);
  xmm0 = _mm_add_ss(xmm0, xmm3);
  _mm_store_ss(MF((rbp + 0x130)), xmm0);
  xmm1 = _mm_load_ss(MF((rbp + 0x134)));
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm1 = _mm_div_ss(xmm1, xmm8);
  xmm1 = _mm_add_ss(xmm1, xmm9);
  _mm_store_ss(MF((rbp + 0x134)), xmm1);
  xmm0 = _mm_load_ss(MF((rbp + 0x144)));
  xmm0 = _mm_mul_ss(xmm0, xmm10);
  _mm_store_ss(MF((rbp + 0x144)), xmm0);
L_1801a5259:;
  rdi = M64((u64)ext::DAT_1809ce720);
  rax = (u32)(M32((rbx + 0x150)));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  rcx = (u32)((u8)rax);
  { u16 a_ = (u16)rcx; u8 c_ = 5; u16 r_ = (u16)(a_ << c_); rcx = (rcx & ~0xffffull) | (u16)(r_); }
  rax = (u32)(M16((rsp + 0x34)));
  rdx = (u32)((u32)0xffd7u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rdx);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx | (u16)rax);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx | (u16)0x17u);
  M16((rsp + 0x34)) = (u16)((u16)rcx);
  rax = (u32)((u32)0xau);
  M16((rsp + 0x36)) = (u16)((u16)rax);
  { u8 a_ = M8((rbx + 0x2f2)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a52a5;
  M8((rbx + 0x111)) = (u8)((u8)0x6u);
L_1801a52a5:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x3c);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018fbb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (u32)((u32)rax);
  rax = (rsp + 0x38);
  M64((rsp + 0x60)) = (u64)(rax);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M32((rsp + 0x38)) = (u32)((u32)r15);
  rdx = (rsp + 0x30);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180192000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsp + 0x38)));
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  M64((rsp + 0x20)) = (u64)(rdi);
  r9 = (u32)(M32((rax)));
  r8 = (u32)(M32((u64)ext::DAT_180af7578));
  rdx = (u32)(M32((rsp + 0x34)));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((r15 + 0xc));
  rsi = (rbp + 0x1c0);
L_1801a5310:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi + (u64)0x20ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_1801a5310;
  xmm3 = _mm_loadu_ps(MF((rbp + 0x90)));
  _mm_storeu_ps(MF((rbp + 0x1c0)), xmm3);
  xmm2 = _mm_loadu_ps(MF((rbp + 0xa0)));
  _mm_storeu_ps(MF((rbp + 0x1d0)), xmm2);
  rcx = (u32)(M32((rbp + 0x70)));
  M32((rbp + 0x190)) = (u32)((u32)rcx);
  xmm0 = _mm_loadu_ps(MF((rbp + 0xb0)));
  _mm_storeu_ps(MF((rbp + 0x1e0)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rbp + 0xc0)));
  _mm_storeu_ps(MF((rbp + 0x1f0)), xmm1);
  rax = (u32)(M32((rbp + 0x74)));
  M32((rbp + 0x194)) = (u32)((u32)rax);
  xmm1 = _mm_loadu_ps(MF((rbp + 0xd0)));
  _mm_storeu_ps(MF((rbp + 0x200)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rbp + 0xe0)));
  _mm_storeu_ps(MF((rbp + 0x210)), xmm0);
  rax = (u32)(M32((rbp + 0x78)));
  M32((rbp + 0x198)) = (u32)((u32)rax);
  _mm_storeu_ps(MF((rbp + 0x220)), xmm3);
  _mm_storeu_ps(MF((rbp + 0x230)), xmm2);
  M32((rbp + 0x19c)) = (u32)((u32)rcx);
  _mm_storeu_ps(MF((rbp + 0x240)), xmm1);
  _mm_storeu_ps(MF((rbp + 0x250)), xmm0);
  M32((rbp + 0x1a0)) = (u32)((u32)rax);
  xmm1 = _mm_loadu_ps(MF((rbp + 0xf0)));
  _mm_storeu_ps(MF((rbp + 0x260)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rbp + 0x100)));
  _mm_storeu_ps(MF((rbp + 0x270)), xmm0);
  rax = (u32)(M32((rbp + 0x7c)));
  M32((rbp + 0x1a4)) = (u32)((u32)rax);
  _mm_storeu_ps(MF((rbp + 0x280)), xmm3);
  _mm_storeu_ps(MF((rbp + 0x290)), xmm2);
  M32((rbp + 0x1a8)) = (u32)((u32)rcx);
  _mm_storeu_ps(MF((rbp + 0x2a0)), xmm1);
  _mm_storeu_ps(MF((rbp + 0x2b0)), xmm0);
  M32((rbp + 0x1ac)) = (u32)((u32)rax);
  xmm1 = _mm_loadu_ps(MF((rbp + 0x110)));
  _mm_storeu_ps(MF((rbp + 0x2c0)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rbp + 0x120)));
  _mm_storeu_ps(MF((rbp + 0x2d0)), xmm0);
  rax = (u32)(M32((rbp + 0x80)));
  M32((rbp + 0x1b0)) = (u32)((u32)rax);
  _mm_storeu_ps(MF((rbp + 0x2e0)), xmm3);
  _mm_storeu_ps(MF((rbp + 0x2f0)), xmm2);
  M32((rbp + 0x1b4)) = (u32)((u32)rcx);
  _mm_storeu_ps(MF((rbp + 0x300)), xmm1);
  _mm_storeu_ps(MF((rbp + 0x310)), xmm0);
  M32((rbp + 0x1b8)) = (u32)((u32)rax);
  xmm0 = _mm_loadu_ps(MF((rbp + 0x130)));
  _mm_storeu_ps(MF((rbp + 0x320)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rbp + 0x140)));
  _mm_storeu_ps(MF((rbp + 0x330)), xmm1);
  rax = (u32)(M32((rbp + 0x84)));
  M32((rbp + 0x1bc)) = (u32)((u32)rax);
  r9 = (rbp + 0x190);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rbp + 0x1c0);
  rcx = (u32)((rdi + 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rsp + 0x40)));
  r8 = (u32)((u32)r8 + (u32)0x3u);
  rdx = (u32)((rdi + 0x4));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x5c)) = (u32)((u32)0x1u);
  rcx = (u32)(M8((rbx + 0x2f2)));
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx - 1);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801a54d0;
  rcx = (u64)ext::DAT_1801a4110;
  M64((rax + 0x28)) = (u64)(rcx);
L_1801a54d0:;
  rcx = (u32)(M8((rbx + 0x271)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a54e9;
  rcx = (u64)ext::DAT_1803d3770;
  M64((rax + 0x28)) = (u64)(rcx);
  goto L_1801a54f9;
L_1801a54e9:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a54fd;
  rdx = (u64)ext::DAT_1803d3b50;
  M64((rax + 0x28)) = (u64)(rdx);
L_1801a54f9:;
  M64((rax + 0x30)) = (u64)(r15);
L_1801a54fd:;
  r9 = (u32)(M32((rsp + 0x3c)));
  r8 = (u32)((u32)r14);
  rdx = rax;
  rcx = (u64)ext::DAT_1809cf240;
  if (F6LStep() != 1.0f) F6EspInsert(rbx, rcx, rdx, (int)(u32)r8, (int)(u32)r9);   // F6: exact depth, no flicker
  else { u64 v_ = LIFT_CALL(ext::FUN_1803e54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a5514:;
  rcx = M64((rbp + 0x380));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x4f0);
  rbx = M64((r11 + 0x38));
  rsi = M64((r11 + 0x40));
  rdi = M64((r11 + 0x48));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm11 = _mm_loadu_ps(MF((r11 - 0x60)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a44f0)

// FUNCTION: MAIN 0x1801a55e0
extern "C" __declspec(safebuffers) void FUN_1801a55e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0xa0ull;
  M64((rax - 0x68)) = (u64)((u64)0xfffffffffffffffeull);
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  M8((u64)ext::DAT_1809a6b20) = (u8)((u8)0x0u);
  M8((u64)ext::DAT_1809a6b21) = (u8)((u8)0x0u);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809a6b30));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801a5847;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801a5847;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809a6b34));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801a5847;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801a5847;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809a6b38));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801a5847;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801a5847;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_1809a6b28) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((r14 + 0x4));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671110), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671108), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm3 = _mm_cvtepi32_ps(PI(xmm3));
  M32((rdi + 0x40)) = (u32)((u32)0xbf800000u);
  M32((rdi)) = (u32)((u32)0xbf800000u);
  xmm0 = xmm6;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806785a8)));
  xmm0 = _mm_div_ss(xmm0, xmm6);
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  _mm_store_ss(MF((rdi + 0x60)), xmm0);
  _mm_store_ss(MF((rdi + 0x20)), xmm0);
  M32((rdi + 0x24)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x4)) = (u32)((u32)0x3f800000u);
  xmm1 = xmm3;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806785a8)));
  xmm1 = _mm_div_ss(xmm1, xmm3);
  xmm0 = xmm7;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rdi + 0x64)), xmm0);
  _mm_store_ss(MF((rdi + 0x44)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809a6b38));
  _mm_store_ss(MF((rdi + 0x68)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809a6b38));
  _mm_store_ss(MF((rdi + 0x48)), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809a6b38));
  _mm_store_ss(MF((rdi + 0x28)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809a6b38));
  _mm_store_ss(MF((rdi + 0x8)), xmm1);
  M32((rdi + 0x6c)) = (u32)((u32)r14);
  M32((rdi + 0x4c)) = (u32)((u32)r14);
  M32((rdi + 0x2c)) = (u32)((u32)r14);
  M32((rdi + 0xc)) = (u32)((u32)r14);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809a6b30));
  _mm_store_ss(MF((rdi + 0x70)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809a6b30));
  _mm_store_ss(MF((rdi + 0x30)), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809a6b30));
  _mm_store_ss(MF((rdi + 0x50)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809a6b30));
  _mm_store_ss(MF((rdi + 0x10)), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809a6b34));
  _mm_store_ss(MF((rdi + 0x74)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809a6b34));
  _mm_store_ss(MF((rdi + 0x54)), xmm1);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809a6b34));
  _mm_store_ss(MF((rdi + 0x34)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809a6b34));
  _mm_store_ss(MF((rdi + 0x14)), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x28)) = (u32)((u32)r14);
  rax = M64((u64)ext::DAT_18079a3b8);
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = (u32)(M32((u64)ext::DAT_180af7580));
  r8 = (u32)(M32((u64)ext::DAT_180af756c));
  rdx = (u32)(M32((u64)ext::DAT_180af7568));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r14 + 0x5));
  r8 = (u32)((r14 + 0x3));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1801a5a80;
  M64((rax + 0x28)) = (u64)(rdx);
  M64((rax + 0x30)) = (u64)(r14);
  r9 = (u32)((r14 + 0xa));
  r8 = (u32)((r14 + 0x5));
  rdx = rax;
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a5847:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x9u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = rax;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671110), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rax);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671108), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670758), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  M32((rsp + 0x50)) = (u32)((u32)r14);
  M64((rsp + 0x48)) = (u64)(r14);
  M32((rsp + 0x40)) = (u32)((u32)0x1u);
  M32((rsp + 0x38)) = (u32)((u32)r14);
  M32((rsp + 0x30)) = (u32)((u32)0x1u);
  M32((rsp + 0x28)) = (u32)((u32)0x3u);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = (u32)((u32)0x1u);
  r8 = (u32)((u32)rdi);
  rdx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670798), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  rcx = rbp;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670768), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rax));
  rdx = (rsp + 0xe0);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((r8 + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670790), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  rdi = M64((rax));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670760), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  r8 = M64((rsp + 0xe0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rdi + 0x178)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0xe0));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a594a;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0xe0)) = (u64)(r14);
L_1801a594a:;
  M64((rsp + 0x68)) = (u64)(r14);
  M64((rsp + 0x70)) = (u64)(r14);
  rax = (rsp + 0xd0);
  M64((rsp + 0xe8)) = (u64)(rax);
  M32((rsp + 0xd0)) = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rax = (rsp + 0x68);
  M64((rsp + 0x30)) = (u64)(rax);
  rax = (u32)(M32((rsp + 0xd0)));
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rsi;
  rdx = (rsp + 0xd8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670778), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x68));
  rbx = (u32)(M32((rax)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670780), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a5a0e;
  rax = (u64)0xefefefefefefefefull;
  { u64 a_ = rsi, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a5a0e;
  { u32 a_ = M32((rsi)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a5a0e;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670748), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a5a0e:;
  rax = (u32)((u32)0x102u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a5a20;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a5a4e;
L_1801a5a20:;
  M8((u64)ext::DAT_1809a6b21) = (u8)((u8)0x1u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809a6b24));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067292c)));
  _mm_store_ss(MF((u64)ext::DAT_1809a6b24), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a5a4e;
  M32((u64)ext::DAT_1809a6b24) = (u32)((u32)0x3f800000u);
L_1801a5a4e:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  _mm_store_ss(MF((u64)ext::DAT_1809a6b38), xmm0);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x80)));
  rsp = rsp + (u64)0xa0ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a55e0)

// FUNCTION: MAIN 0x1801a5be0
extern "C" __declspec(safebuffers) void FUN_1801a5be0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rax = M64((rcx + 0x138));
  rbx = rcx;
  rdx = (u32)(M8((rax + 0x16c)));
  M32((rcx + 0x2c0)) = (u32)((u32)rdx);
  r8 = (u32)(M8((rax + 0x170)));
  M32((rcx + 0x2c4)) = (u32)((u32)r8);
  r8 = (u32)((u32)r8 + 1);
  rcx = (u64)ext::DAT_180799b50;
  { u64 v_ = LIFT_CALL(ext::FUN_18019a120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a5c2f;
  rdx = (u64)ext::DAT_180678550;
  goto L_1801a5cdf;
L_1801a5c2f:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r8 = (u64)ext::DAT_180678030;
L_1801a5c40:;
  rax = (u32)(M8((rdx + rcx)));
  rcx = rcx + 1;
  { u8 a_ = (u8)rax, b_ = M8((r8 + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a5cd8;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a5c40;
  M64((rsp + 0x60)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M8((u64)ext::DAT_1809a6b21) = (u8)((u8)0x0u);
  M32((u64)ext::DAT_1809a6b24) = (u32)((u32)0x0u);
  M8((u64)ext::DAT_1809a6b20) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x9u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670740), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm6;
  rcx = (rsp + 0x30);
  xmm1 = xmm6;
  rdi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670750), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670770), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = rdi;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670788), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rdi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801a5cd8:;
  rdx = (u64)ext::DAT_180678570;
L_1801a5cdf:;
  r9 = (u32)(M32((rbx + 0x2c4)));
  rcx = rbx;
  r8 = (u32)(M32((rbx + 0x2c0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18018c310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a5be0)

// FUNCTION: MAIN 0x1801a5d00
extern "C" __declspec(safebuffers) void FUN_1801a5d00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[784];
  u64 rsp = (u64)frame + 536;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rsp - 0xb0);
  rsp = rsp - (u64)0x1b0ull;
  rdi = rcx;
  M8((u64)ext::DAT_1809a6b20) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180192830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rdi + 0x2c4)));
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)(M32((rdi + 0x2c0)));
  r8 = (u32)((u32)r8 + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_18019a120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a5d70;
  r9 = (u32)(M32((rdi + 0x2c4)));
  rdx = (u64)ext::DAT_180678550;
  r8 = (u32)(M32((rdi + 0x2c0)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x1b0ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1801a5d70:;
  M64((rsp + 0x1e0)) = (u64)(r12);
  rdx = (u64)ext::DAT_180678030;
  r12 = (u32)((u32)r12 ^ (u32)r12);
  rcx = (u32)((u32)r12);
L_1801a5d90:;
  rax = (u32)(M8((r14 + rcx)));
  rcx = rcx + 1;
  { u8 a_ = (u8)rax, b_ = M8((rdx + rcx - 0x1)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a6173;
  { u64 a_ = rcx, b_ = (u64)0x4ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a5d90;
  M64((rsp + 0x1a0)) = (u64)(r15);
  rdx = (rbp - 0x70);
  r15 = (u32)(M32((r14 + 0x4)));
  rcx = rdi;
  _mm_storeu_ps(MF((rsp + 0x190)), xmm6);
  r14 = r14 + (u64)0x10ull;
  _mm_storeu_ps(MF((rsp + 0x180)), xmm7);
  _mm_storeu_ps(MF((rsp + 0x170)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672c28));
  rcx = (rbp - 0x50);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672c24));
  xmm3 = xmm8;
  xmm1 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm8;
  rcx = (rsp + 0x70);
  xmm1 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e4b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  rdx = (rax + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x70);
  rdx = (rbp - 0x10);
  rcx = (u64)ext::DAT_1809a6b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670670), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (u64)ext::DAT_1809a6b30;
  xmm2 = _mm_div_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1809a6b3c)));
  rcx = (u64)ext::DAT_1809a6b30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  r8 = (rbp - 0x70);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809a6b30));
  rdx = (u64)ext::DAT_180b661e0;
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  rcx = (rsp + 0x70);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((u64)ext::DAT_1809a6b30), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809a6b34));
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((u64)ext::DAT_1809a6b34), xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_div_ss(xmm6, _mm_load_ss(MF((rsp + 0x7c))));
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x70);
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670c58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x70)));
  r8 = (rsp + 0x70);
  rax = (u32)(M32((u64)ext::DAT_1807a8a18));
  rdx = (u32)((s32)rax >> 31);
  rax = (u32)((u32)rax - (u32)rdx);
  rdx = (rbp - 0x40);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax - (u32)0x800u);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x74)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675b44)));
  _mm_store_ss(MF((rsp + 0x70)), xmm1);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_1806af3b8)));
  _mm_store_ss(MF((rsp + 0x74)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x7c)));
  _mm_store_ss(MF((rsp + 0x78)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809a6b38));
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((u64)ext::DAT_1809a6b38), xmm0);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_1809a6b21), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x190)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1809a6b24));
  if (!zf) goto L_1801a5f98;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806785ac)));
  _mm_store_ss(MF((u64)ext::DAT_1809a6b24), xmm0);
L_1801a5f98:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm8 = _mm_loadu_ps(MF((rsp + 0x170)));
  if ((cf | zf)) goto L_1801a5fb3;
  M32((u64)ext::DAT_1809a6b24) = (u32)((u32)r12);
  goto L_1801a614f;
L_1801a5fb3:;
  rax = (u32)((u32)0x14u);
  M64((rsp + 0x1d8)) = (u64)(rsi);
  { u32 a_ = (u32)r15, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rsi = (u32)((u32)r12);
  r15 = (u32)((!zf & (sf == of)) ? (u32)rax : (u32)r15);
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801a6147;
  M64((rsp + 0x1d0)) = (u64)(rbx);
  M64((rsp + 0x1a8)) = (u64)(r13);
  r13 = (u32)((rax - 0x13));
L_1801a5ff0:;
  rcx = (u32)(M8((r14 + 0x133)));
  { u64 v_ = LIFT_CALL(ext::FUN_18018e7e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a6125;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((rdi + 0x1c4)));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1809a6b24));
  _mm_storeu_ps(MF((rbp + 0x20)), xmm0);
  _mm_store_ss(MF((rbp + 0x2c)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)M16((rdi + 0x268)));
  r9 = (rbp - 0x10);
  rdx = (u32)(M16((rdi + 0x26a)));
  r8 = r14;
  M16((rsp + 0x60)) = (u16)((u16)r12);
  M32((rsp + 0x58)) = (u32)((u32)rax);
  M32((rsp + 0x50)) = (u32)((u32)r12);
  M32((rsp + 0x48)) = (u32)((u32)rcx);
  rcx = rbx;
  M32((rdi + 0x25c)) = (u32)((u32)rax);
  rax = (u32)(M32((rdi + 0x114)));
  M32((rsp + 0x40)) = (u32)((u32)rax);
  rax = (u32)(M32((rdi + 0x120)));
  M32((rsp + 0x38)) = (u32)((u32)rax);
  rax = M64((rdi + 0x118));
  M64((rsp + 0x30)) = (u64)(r12);
  M64((rsp + 0x28)) = (u64)(rax);
  M32((rsp + 0x20)) = (u32)((u32)rdx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180195ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rdx = (rbp - 0x10);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a60ac;
  rax = M64((rbx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x38)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801a6125;
L_1801a60ac:;
  rdx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a60ce;
  rdx = (rbp - 0x80);
  rcx = (rbp - 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  goto L_1801a6115;
L_1801a60ce:;
  xmm2 = _mm_load_ss(MF((rbp - 0x80)));
  rdx = (rbp - 0x30);
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((rbp - 0x60))));
  xmm1 = xmm7;
  rcx = (rbp - 0x40);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rbp - 0x60))));
  xmm2 = _mm_div_ss(xmm2, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rbp - 0x20);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x80);
L_1801a6115:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x266)) = (u16)((u16)r13);
L_1801a6125:;
  r14 = r14 + (u64)0x2f0ull;
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a5ff0;
  r13 = M64((rsp + 0x1a8));
  rbx = M64((rsp + 0x1d0));
L_1801a6147:;
  rsi = M64((rsp + 0x1d8));
L_1801a614f:;
  r15 = M64((rsp + 0x1a0));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x180)));
L_1801a615f:;
  r12 = M64((rsp + 0x1e0));
  rsp = rsp + (u64)0x1b0ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1801a6173:;
  r9 = (u32)(M32((rdi + 0x2c4)));
  rdx = (u64)ext::DAT_180678570;
  r8 = (u32)(M32((rdi + 0x2c0)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801a615f;
}
LIFT_STUB(FUN_1801a5d00)

// FUNCTION: MAIN 0x1801a6210
extern "C" __declspec(safebuffers) void FUN_1801a6210_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xb0ull;
  rdx = (u32)(M32((rcx + 0x2c8)));
  rax = (r11 + 0x10);
  rbx = rcx;
  M64((rsp + 0x20)) = (u64)(rax);
  rcx = (u64)ext::DAT_18099ffd0;
  r9 = (r11 + 0x20);
  r8 = (r11 + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_18019abf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a6266;
  r8 = (u32)(M32((rbx + 0x2c8)));
  rdx = (u64)ext::DAT_1806785d8;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801a6266:;
  rdx = (u32)((u32)0xffffu);
  rcx = (u32)((u32)0x700u);
  { u64 v_ = LIFT_CALL(ext::FUN_180359de0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x2c0)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a629b;
  rdx = (u64)ext::DAT_1806785f8;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801a629b:;
  rax = (u32)(M32((rbx + 0x2f0)));
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801a62da;
  rdx = (u64)ext::DAT_180678618;
L_1801a62ad:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x2c0));
  M8((rax + 0x1079)) = (u8)((u8)0x1u);
  rcx = M64((rbx + 0x2c0));
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801a62da:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a6315;
  rax = M64((rbx + 0x138));
  rcx = (u64)ext::DAT_180799b50;
  r8 = (u32)(M32((rbx + 0x2f4)));
  rdx = (u32)((s32)(s16)M16((rax + 0x28c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18019a1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0xc8)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a631d;
  rdx = (u64)ext::DAT_180678630;
  goto L_1801a62ad;
L_1801a6315:;
  rax = M64((rsp + 0xc8));
L_1801a631d:;
  rdx = M64((rsp + 0xd0));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((rbx + 0x2c0));
  r8 = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a6347;
  rdx = (u64)ext::DAT_180678650;
  goto L_1801a62ad;
L_1801a6347:;
  rax = (u32)((u32)0x120u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a636e;
  rcx = M64((rbx + 0x2c0));
  rax = (rsp + 0xc0);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a636e:;
  { u8 a_ = M8((rbx + 0x2fc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a6412;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x114)));
  rcx = M64((rbx + 0x158));
  xmm0 = _mm_load_ss(MF((rbx + 0x310)));
  M32((rsp + 0x78)) = (u32)((u32)rax);
  rax = (u32)(M8((rbx + 0x2fc)));
  M8((rsp + 0xa4)) = (u8)((u8)rax);
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a63dd;
  { u64 v_ = LIFT_CALL(ext::FUN_18019c370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a63dd;
  rcx = M64((rbx + 0x158));
  rax = M64((rcx + 0x10));
  M64((rsp + 0xa8)) = (u64)(rcx);
  M64((rcx + 0x10)) = (u64)(rax);
  M32((rcx)) = (u32)((u32)0xcdcdcdcdu);
L_1801a63dd:;
  rax = M64((rbx + 0x118));
  r9 = (rsp + 0x30);
  rdx = (u32)(M16((rbx + 0x26a)));
  rcx = (u32)((s32)(s16)M16((rbx + 0x268)));
  r8 = M64((rbx + 0x2c0));
  M64((rsp + 0x28)) = (u64)(rax);
  rax = (u32)(M32((rbx + 0x120)));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a6412:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a6210)

// FUNCTION: MAIN 0x1801a65e0
extern "C" __declspec(safebuffers) void FUN_1801a65e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xa0ull;
  rax = (u32)(M32((rdx + 0x40)));
  rbx = rcx;
  rdx = M64((rcx + 0x138));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
  M32((rcx + 0x310)) = (u32)((u32)rax);
  rax = (u32)(M8((rdx + 0x12e)));
  M32((rcx + 0x2c8)) = (u32)((u32)rax);
  rax = (u32)((s32)(s8)M8((rdx + 0x18c)));
  M32((rcx + 0x2f0)) = (u32)((u32)rax);
  rax = (u32)(M8((rdx + 0x18d)));
  M32((rcx + 0x2f4)) = (u32)((u32)rax);
  rax = (u32)((s32)(s8)M8((rdx + 0x18e)));
  M32((rcx + 0x2cc)) = (u32)((u32)rax);
  rax = (u32)(M8((rdx + 0x18f)));
  M8((rcx + 0x2fc)) = (u8)((u8)rax);
  rax = (u32)((s32)(s8)M8((rdx + 0x190)));
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rcx + 0x300)), xmm0);
  rax = (u32)((s32)(s8)M8((rdx + 0x191)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rcx + 0x304)), xmm0);
  rax = (u32)((s32)(s8)M8((rdx + 0x192)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806777c8)));
  _mm_store_ss(MF((rcx + 0x308)), xmm0);
  rax = (u32)((s32)(s8)M8((rdx + 0x193)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067868c)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  _mm_store_ss(MF((rcx + 0x30c)), xmm0);
  xmm0 = _mm_load_ss(MF((rdx + 0x13c)));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rcx + 0x2d0)), xmm0);
  xmm0 = _mm_load_ss(MF((rdx + 0x140)));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rcx + 0x2d8)), xmm0);
  xmm1 = _mm_load_ss(MF((rdx + 0x144)));
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  _mm_store_ss(MF((rcx + 0x2e0)), xmm1);
  xmm0 = _mm_load_ss(MF((rdx + 0x148)));
  xmm0 = _mm_mul_ss(xmm0, xmm2);
  _mm_store_ss(MF((rcx + 0x2d4)), xmm0);
  xmm1 = _mm_load_ss(MF((rdx + 0x14c)));
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  _mm_store_ss(MF((rcx + 0x2dc)), xmm1);
  xmm0 = _mm_load_ss(MF((rdx + 0x150)));
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  _mm_store_ss(MF((rcx + 0x2e4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801a6210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a6772;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0xa0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801a6772:;
L_1801a6780:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a6780;
  rcx = M64((rbx + 0x2c0));
  rax = (u32)(M32((rbx + 0x1c4)));
  M64((rsp + 0x90)) = (u64)(rsi);
  M32((rcx + 0xd20)) = (u32)((u32)rax);
  rcx = M64((rbx + 0x2c0));
  rax = (u32)(M32((rbx + 0x1c8)));
  M32((rcx + 0xd24)) = (u32)((u32)rax);
  rcx = M64((rbx + 0x2c0));
  rax = (u32)(M32((rbx + 0x1cc)));
  M32((rcx + 0xd28)) = (u32)((u32)rax);
  rcx = M64((rbx + 0x2c0));
  rax = (u32)(M32((rbx + 0x1d0)));
  M32((rcx + 0xd2c)) = (u32)((u32)rax);
  r9 = (u32)(M8((rbx + 0x271)));
  { u32 a_ = (u32)r9, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801a6b96;
  rsi = ((u64)&__ImageBase);
  rax = (u32)(M32((rsi + r9 * 4 + 0x1a6bcc + ((u64)ext::DAT_1801a6bcc - (u64)&__ImageBase - 0x1a6bcc))));
  rax = rax + rsi;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x1a6814: goto L_1801a6814; case 0x1a681f: goto L_1801a681f; case 0x1a682a: goto L_1801a682a; case 0x1a683f: goto L_1801a683f; case 0x1a6854: goto L_1801a6854; case 0x1a6869: goto L_1801a6869; case 0x1a687b: goto L_1801a687b; case 0x1a688d: goto L_1801a688d; case 0x1a689f: goto L_1801a689f; default: LIFT_TRAP(); return; }
L_1801a6814:;
  rdx = (u32)(M32((u64)ext::DAT_180af7588));
  goto L_1801a68af;
L_1801a681f:;
  rdx = (u32)(M32((u64)ext::DAT_180af758c));
  goto L_1801a68af;
L_1801a682a:;
  rdx = (u32)(M32((rsp + 0xb8)));
  rdx = (u32)((u32)rdx & (u32)0xfffff88cu);
  rdx = (u32)((u32)rdx | (u32)0x8cu);
  goto L_1801a68af;
L_1801a683f:;
  rdx = (u32)(M32((rsp + 0xc0)));
  rdx = (u32)((u32)rdx & (u32)0xfffff8c5u);
  rdx = (u32)((u32)rdx | (u32)0xc5u);
  goto L_1801a68af;
L_1801a6854:;
  rdx = (u32)(M32((rsp + 0xc8)));
  rdx = (u32)((u32)rdx & (u32)0xfffff889u);
  rdx = (u32)((u32)rdx | (u32)0x89u);
  goto L_1801a68af;
L_1801a6869:;
  rdx = (u32)(M32((rsp + 0x40)));
  rdx = (u32)((u32)rdx & (u32)0xfffff88bu);
  rdx = (u32)((u32)rdx | (u32)0x8bu);
  goto L_1801a68af;
L_1801a687b:;
  rdx = (u32)(M32((rsp + 0x44)));
  rdx = (u32)((u32)rdx & (u32)0xfffffa09u);
  rdx = (u32)((u32)rdx | (u32)0x209u);
  goto L_1801a68af;
L_1801a688d:;
  rdx = (u32)(M32((rsp + 0x48)));
  rdx = (u32)((u32)rdx & (u32)0xfffff8a4u);
  rdx = (u32)((u32)rdx | (u32)0xa4u);
  goto L_1801a68af;
L_1801a689f:;
  rdx = (u32)(M32((rsp + 0x4c)));
  rdx = (u32)((u32)rdx & (u32)0xfffffa0bu);
  rdx = (u32)((u32)rdx | (u32)0x20bu);
L_1801a68af:;
  rcx = M64((rbx + 0x2c0));
  M64((rsp + 0x98)) = (u64)(rbp);
  M64((rsp + 0x88)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x150)));
  rdi = (u32)((u32)0x5u);
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a6930;
  rax = (u32)(M16((rsp + 0xb0)));
  rcx = (u32)((u32)0xffd7u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M16((rsp + 0xb2)) = (u16)((u16)rdi);
  rcx = M64((rbx + 0x2c0));
  rax = (rax & ~0xffffull) | (u16)((u16)rax | (u16)0x17u);
  M16((rsp + 0xb0)) = (u16)((u16)rax);
  rax = (u32)(M32((u64)ext::DAT_180af7574));
  M32((rsp + 0xb8)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0xb0)));
  M32((rsp + 0xbc)) = (u32)((u32)rax);
  rdx = M64((rsp + 0xb8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020df90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a6930:;
  rcx = (u32)(M32((rbx + 0x150)));
  r8 = (u32)((u32)0x2u);
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rcx; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a6976;
  rax = M64((rbx + 0x2c0));
  M32((rax + 0xd84)) = (u32)((u32)0x3u);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a696c;
  rcx = (u32)((u32)0x1u);
  M16((rax + 0xd70)) = (u16)((u16)rcx);
  goto L_1801a6993;
L_1801a696c:;
  M16((rax + 0xd70)) = (u16)((u16)r8);
  goto L_1801a6993;
L_1801a6976:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a6993;
  rax = M64((rbx + 0x2c0));
  M32((rax + 0xd84)) = (u32)((u32)0x3u);
  M16((rax + 0xd70)) = (u16)((u16)rdi);
L_1801a6993:;
  rax = M64((rbx + 0x138));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u8 a_ = M8((rax + 0xbe)), b_ = (u8)0xfcu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a6a1f;
  rax = (u32)((s32)(s8)M8((rbx + 0x111)));
  rdx = (u32)((u32)rbp);
  rax = (u32)((u32)rax + (u32)r8);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801a69f8;
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((rsi + rax * 4 + 0x1a6bf0 + ((u64)ext::DAT_1801a6bf0 - (u64)&__ImageBase - 0x1a6bf0))));
  rcx = rcx + rsi;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1a69c4: goto L_1801a69c4; case 0x1a69cb: goto L_1801a69cb; case 0x1a69d2: goto L_1801a69d2; case 0x1a69d9: goto L_1801a69d9; case 0x1a69e0: goto L_1801a69e0; case 0x1a69e4: goto L_1801a69e4; case 0x1a69ee: goto L_1801a69ee; case 0x1a69f3: goto L_1801a69f3; case 0x1a69f8: goto L_1801a69f8; default: LIFT_TRAP(); return; }
L_1801a69c4:;
  rdx = (u32)((u32)0x9u);
  goto L_1801a69f8;
L_1801a69cb:;
  rdx = (u32)((u32)0x8u);
  goto L_1801a69f8;
L_1801a69d2:;
  rdx = (u32)((u32)0x7u);
  goto L_1801a69f8;
L_1801a69d9:;
  rdx = (u32)((u32)0x6u);
  goto L_1801a69f8;
L_1801a69e0:;
  rdx = (u32)((u32)rdi);
  goto L_1801a69f8;
L_1801a69e4:;
  rdi = (u32)((u32)0x7u);
  rdx = (u32)((rdi + 0x9));
  goto L_1801a69f8;
L_1801a69ee:;
  rdi = (u32)((u32)0x7u);
L_1801a69f3:;
  rdx = (u32)((u32)0x4u);
L_1801a69f8:;
  rax = M64((rbx + 0x2c0));
  M32((rax + 0xd84)) = (u32)((u32)rdi);
  M16((rax + 0xd70)) = (u16)((u16)rdx);
  { u32 a_ = (u32)rdi, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a6a1f;
  rax = M64((rbx + 0x2c0));
  M32((rax + 0xd8c)) = (u32)((u32)r8);
L_1801a6a1f:;
  rax = M64((rbx + 0x2c0));
  rcx = (u32)((u32)0x800u);
  rdi = (u32)((u32)rbp);
  M16((rax + 0xd72)) = (u16)((u16)rcx);
  rax = M64((rbx + 0x2c0));
  { u8 a_ = M8((rax + 0xd75)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801a6a8e;
L_1801a6a50:;
  rcx = M64((rbx + 0x2c0));
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdi);
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x800000u);
  rcx = M64((rbx + 0x2c0));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi + 1);
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x2000u);
  rax = M64((rbx + 0x2c0));
  rcx = (u32)(M8((rax + 0xd75)));
  { u32 a_ = (u32)rdi, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a6a50;
L_1801a6a8e:;
  r8 = (u32)(M32((rbx + 0x2cc)));
  rdi = M64((rsp + 0x88));
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a6b18;
  rdx = (u32)(M32((rbx + 0x2c8)));
  r9 = (rsp + 0x50);
  r8 = (u32)((u32)r8 - 1);
  rcx = (u64)ext::DAT_18099ffd0;
  { u64 v_ = LIFT_CALL(ext::FUN_18019acb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a6acf;
  rdx = (u64)ext::DAT_180678670;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a6acf:;
  rcx = M64((rbx + 0x2c0));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rax = M64((rsp + 0x50));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  M64((rcx + 0x1070)) = (u64)(rax);
  rcx = M64((rbx + 0x2c0));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = M64((rcx + 0x1070));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x2c0));
  { u64 v_ = LIFT_CALL(ext::FUN_18018d110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a6b18:;
  xmm0 = _mm_load_ss(MF((rbx + 0x300)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  rbp = M64((rsp + 0x98));
  if (pf) goto L_1801a6b5c;
  if (!zf) goto L_1801a6b5c;
  xmm0 = _mm_load_ss(MF((rbx + 0x304)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801a6b5c;
  if (!zf) goto L_1801a6b5c;
  xmm0 = _mm_load_ss(MF((rbx + 0x308)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801a6b5c;
  if (!zf) goto L_1801a6b5c;
  xmm0 = _mm_load_ss(MF((rbx + 0x30c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801a6b5c;
  if (zf) goto L_1801a6b6f;
L_1801a6b5c:;
  rcx = M64((rbx + 0x2c0));
  { u64 v_ = LIFT_CALL(ext::FUN_18020d230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x2fd)) = (u8)((u8)0x1u);
L_1801a6b6f:;
  rax = M64((rbx + 0x2c0));
  M64((rax + 0x1080)) = (u64)(rbx);
  rcx = M64((rbx + 0x2c0));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x40)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801a6f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_1801a6baf;
L_1801a6b96:;
  r8 = (u32)(M8((rbx + 0x112)));
  rdx = (u64)ext::DAT_1806775c0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_1801a6baf:;
  rsi = M64((rsp + 0x90));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0xa0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a65e0)

// FUNCTION: MAIN 0x1801a6c60
extern "C" __declspec(safebuffers) void FUN_1801a6c60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rbx = rcx;
  rcx = M64((rcx + 0x2c0));
  { u64 v_ = LIFT_CALL(ext::FUN_18018d110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180192830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a6f2b;
  rax = (u32)(M32((rbx + 0x1c4)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = M64((rbx + 0x2c0));
  M64((rsp + 0x40)) = (u64)(rdi);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  M32((rdx + 0xd20)) = (u32)((u32)rax);
  rcx = M64((rbx + 0x2c0));
  rax = (u32)(M32((rbx + 0x1c8)));
  M32((rcx + 0xd24)) = (u32)((u32)rax);
  rcx = M64((rbx + 0x2c0));
  rax = (u32)(M32((rbx + 0x1cc)));
  M32((rcx + 0xd28)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x1d0)));
  rcx = M64((rbx + 0x2c0));
  M32((rcx + 0xd2c)) = (u32)((u32)rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a6d13;
  rax = M64((rbx + 0x138));
  rcx = (u32)(M32((rax + 0x4)));
  { u32 a_ = (u32)rcx; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a6d13;
  rax = M64((rbx + 0x2c0));
  M32((rax + 0xd2c)) = (u32)((u32)r8);
L_1801a6d13:;
  rax = (u32)(M8((rbx + 0x276)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a6d46;
  rdx = (u32)((u8)rax);
  rax = (u32)(M8((rbx + 0x277)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm6 = _mm_div_ss(xmm6, xmm0);
L_1801a6d46:;
  rcx = M64((rbx + 0x158));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a6d96;
  { u32 a_ = M32((rcx)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a6d8f;
  rax = M64((rcx + 0x10));
  { u32 a_ = M32((rax)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a6d8f;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)r8; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a6d8f;
  { u64 v_ = LIFT_CALL(ext::FUN_18019c370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a6d96;
  rcx = M64((rbx + 0x158));
  rax = (u32)(M32((rcx + 0x18)));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a6d96;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rcx + 0x8))));
  goto L_1801a6d96;
L_1801a6d8f:;
  M64((rbx + 0x158)) = (u64)(r8);
L_1801a6d96:;
  rax = M64((rbx + 0x2c0));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rax + 0xd2c))));
  _mm_store_ss(MF((rax + 0xd2c)), xmm6);
  rcx = M64((rbx + 0x2c0));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x2d0)));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rdi = rax;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x60))));
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  xmm1 = _mm_load_ss(MF((rbx + 0x2d4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rax + 0x64))));
  _mm_store_ss(MF((rax + 0x64)), xmm1);
  xmm0 = _mm_load_ss(MF((rbx + 0x2e0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801a6df4;
  if (zf) goto L_1801a6e30;
L_1801a6df4:;
  xmm0 = _mm_load_ss(MF((rbx + 0x2e8)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x2d8))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x60))));
  _mm_store_ss(MF((rdi + 0x60)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x2e8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x2e0))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x2e8)), xmm0);
L_1801a6e30:;
  xmm0 = _mm_load_ss(MF((rbx + 0x2e4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801a6e3f;
  if (zf) goto L_1801a6e7b;
L_1801a6e3f:;
  xmm0 = _mm_load_ss(MF((rbx + 0x2ec)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x2dc))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x64))));
  _mm_store_ss(MF((rdi + 0x64)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x2ec)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x2e4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x2ec)), xmm0);
L_1801a6e7b:;
  xmm1 = _mm_load_ss(MF((rdi + 0x60)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a6e96;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0x60)), xmm1);
L_1801a6e96:;
  xmm1 = _mm_load_ss(MF((rdi + 0x60)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180678080));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a6eb1;
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0x60)), xmm1);
L_1801a6eb1:;
  xmm1 = _mm_load_ss(MF((rdi + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a6ec4;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0x64)), xmm1);
L_1801a6ec4:;
  xmm1 = _mm_load_ss(MF((rdi + 0x64)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a6ed7;
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0x64)), xmm1);
L_1801a6ed7:;
  { u8 a_ = M8((rbx + 0x2fd)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = M64((rsp + 0x40));
  if (!zf) goto L_1801a6f20;
  xmm0 = _mm_load_ss(MF((rbx + 0x308)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801a6f03;
  if (!zf) goto L_1801a6f03;
  xmm0 = _mm_load_ss(MF((rbx + 0x30c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801a6f03;
  if (zf) goto L_1801a6f20;
L_1801a6f03:;
  xmm0 = _mm_load_ss(MF((rbx + 0x30c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x308))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x308)), xmm0);
L_1801a6f20:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
L_1801a6f25:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801a6f2b:;
  rax = M64((rbx + 0x2c0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a6f25;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a6c60)

// FUNCTION: MAIN 0x1801a6f50
extern "C" __declspec(safebuffers) void FUN_1801a6f50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[688];
  u64 rsp = (u64)frame + 440;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x160ull;
  rdi = rcx;
  rcx = M64((rcx + 0x2c0));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a7121;
  M64((rax + 0x10)) = (u64)(rbp);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rax + 0x18)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x2fd)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rsi = rax;
  if (!zf) goto L_1801a70ad;
  xmm0 = _mm_load_ss(MF((rdi + 0x308)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801a6fcd;
  if (!zf) goto L_1801a6fcd;
  xmm0 = _mm_load_ss(MF((rdi + 0x30c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801a6fcd;
  if (!zf) goto L_1801a6fcd;
  xmm2 = _mm_load_ss(MF((rdi + 0x304)));
  rcx = (rsp + 0x20);
  xmm1 = _mm_load_ss(MF((rdi + 0x300)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801a707e;
L_1801a6fcd:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  rcx = (rsp + 0xe0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806753ec));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd1c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x308)));
  rcx = (rsp + 0xa0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcf20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806753ec));
  rcx = (rsp + 0x60);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd1c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0xa0);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0xe0);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x304)));
  rcx = (rsp + 0x120);
  xmm1 = _mm_load_ss(MF((rdi + 0x300)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x20);
  rdx = (rsp + 0x120);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a707e:;
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  rdx = (rsp + 0x20);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rsi + 0x60))));
  xmm1 = _mm_load_ss(MF((rsp + 0x44)));
  rcx = rsi;
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsi + 0x64))));
  _mm_store_ss(MF((rsp + 0x44)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a70ad:;
  rax = M64((rdi + 0x2c0));
  rbp = (u32)(M8((rax + 0xd75)));
  { u32 a_ = (u32)rbp, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801a7111;
  M64((rsp + 0x170)) = (u64)(rbx);
  rbx = (u32)((u32)0x1u);
  { u32 a_ = (u32)rbp, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801a7109;
L_1801a70d1:;
  rcx = M64((rdi + 0x2c0));
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x2fd)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = rax;
  if (!zf) goto L_1801a70f7;
  rdx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801a7103;
L_1801a70f7:;
  rax = (u32)(M32((rsi + 0x60)));
  M32((rcx + 0x60)) = (u32)((u32)rax);
  rax = (u32)(M32((rsi + 0x64)));
  M32((rcx + 0x64)) = (u32)((u32)rax);
L_1801a7103:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801a70d1;
L_1801a7109:;
  rbx = M64((rsp + 0x170));
L_1801a7111:;
  rbp = M64((rsp + 0x178));
  rsi = M64((rsp + 0x180));
L_1801a7121:;
  rsp = rsp + (u64)0x160ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a6f50)

// FUNCTION: MAIN 0x1801a7130
extern "C" __declspec(safebuffers) void FUN_1801a7130_lbody(LiftRegs *io_, const u64 *q_)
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
  { u8 a_ = M8((rcx + 0x113)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdx = (rsp + 0x20);
  rbx = rcx;
  if (!zf) goto L_1801a714e;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801a7153;
L_1801a714e:;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a7153:;
  rdx = rax;
  rcx = (rbx + 0x2d0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x138));
  rax = (u32)(M8((rcx + 0x18c)));
  rax = (u32)((u32)rax + 1);
  M32((rbx + 0x2c0)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0x13c)));
  M32((rbx + 0x2e8)) = (u32)((u32)rax);
  rax = (u32)(M8((rcx + 0x18d)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a719e;
  M8((rbx + 0x2e0)) = (u8)((u8)rax);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801a719e:;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a71c2;
  rcx = (rbx + 0x25c);
  M8((rbx + 0x2e0)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd6e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x2e4)) = (u32)((u32)rax);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801a71c2:;
  r8 = (u32)((s32)(s8)(u8)rax);
  rdx = (u64)ext::DAT_180678690;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a7130)

// FUNCTION: MAIN 0x1801a71f0
extern "C" __declspec(safebuffers) void FUN_1801a71f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xd0ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rdx = (rsp + 0x50);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x2d0);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x2e0)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rax = (u32)(M32((rbx + 0x2e4)));
  xmm2 = xmm6;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  M32((rsp + 0xe0)) = (u32)((u32)rax);
  if (!zf) goto L_1801a7276;
  rcx = (rsp + 0xe0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm0;
  xmm2 = _mm_mul_ss(xmm2, xmm7);
  xmm2 = _mm_add_ss(xmm2, xmm6);
L_1801a7276:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x2c0)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm6 = _mm_div_ss(xmm6, xmm0);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a7378;
L_1801a72c0:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0xe0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x2e0)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x2e8))));
  _mm_store_ss(MF((rsp + 0xa4)), xmm0);
  if (!zf) goto L_1801a7316;
  rcx = (rsp + 0xe0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  goto L_1801a7320;
L_1801a7316:;
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  xmm1 = _mm_add_ss(xmm1, xmm6);
L_1801a7320:;
  xmm0 = xmm1;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x60);
  _mm_store_ss(MF((rsp + 0x34)), xmm0);
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x2d0);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180192f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = M32((rbx + 0x2c0)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801a72c0;
L_1801a7378:;
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xd0);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a71f0)

// FUNCTION: MAIN 0x1801a73b0
extern "C" __declspec(safebuffers) void FUN_1801a73b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[848];
  u64 rsp = (u64)frame + 600;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  u64 esp_ = 0;   // F6: the sprite (rbx is reused below)
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x108);
  rsp = rsp - (u64)0x1f0ull;
  M64((rsp + 0x70)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rdi);
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  _mm_storeu_ps(MF((rax - 0x48)), xmm8);
  _mm_storeu_ps(MF((rax - 0x58)), xmm9);
  _mm_storeu_ps(MF((rax - 0x68)), xmm10);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x90)) = (u64)(rax);
  rbx = rcx;
  rdi = (u32)((u32)0x4u);
  rsi = (rbp + 0x10);
L_1801a7410:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi + (u64)0x10ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_1801a7410;
  rdi = (u32)((u32)0x4u);
  rsi = (rbp + 0x50);
L_1801a7430:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi + (u64)0x10ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_1801a7430;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x34)) = (u32)((u32)r14);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x158));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a74f8;
  { u32 a_ = M32((rcx)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a74f1;
  rax = M64((rcx + 0x10));
  { u32 a_ = M32((rax)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a74f1;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a74f1;
  { u64 v_ = LIFT_CALL(ext::FUN_18019c370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a74f8;
  rax = M64((rbx + 0x158));
  { u8 a_ = M8((rax + 0x18)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a74f8;
  rdi = (rdi & ~0xffull) | (u8)((u8)0x1u);
  rdx = (rbp - 0x80);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x158));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801a74f8;
L_1801a74f1:;
  M64((rbx + 0x158)) = (u64)(r14);
L_1801a74f8:;
  rdx = (rbp + 0x10);
  rcx = rbx;
  { u8 a_ = M8((rbx + 0x153)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a750f;
  { u64 v_ = LIFT_CALL(ext::FUN_1801900a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801a751d;
L_1801a750f:;
  r9 = (rbp + 0x50);
  r8 = (rsp + 0x34);
  { u64 v_ = LIFT_CALL(ext::FUN_1801902c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a751d:;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rcx = (u32)((u32)rax);
  rax = (u32)((u32)0xf02u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a754f;
  { u16 a_ = M16((rbx + 0x268)), b_ = (u16)0x3u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a754f;
  rax = (u32)(M32((rsp + 0x34)));
  { u16 a_ = M16((rbx + 0x26a)), b_ = (u16)0x5u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rax = (u32)(zf ? (u32)r14 : (u32)rax);
  M32((rsp + 0x34)) = (u32)((u32)rax);
L_1801a754f:;
  { u8 a_ = (u8)rdi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a7566;
  rdx = (rsp + 0x40);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsp + 0x30)));
L_1801a7566:;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_1801a79a7;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)(M8((rbx + 0x275)));
  rdx = (u32)(M8((rbx + 0x274)));
  rax = (u32)((rdx + r8));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1801a75b3;
  rdx = (u32)((u32)rdx + (u32)rdx);
  { u32 a_ = (u32)rcx, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a79a7;
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801a75b3;
  rcx = (u32)((u32)rcx - (u32)rdx);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  rax = (u32)((r8 + r8));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = _mm_div_ss(xmm6, xmm0);
L_1801a75b3:;
  rax = (u32)(M8((rbx + 0x276)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a75e2;
  rdx = (u32)((u8)rax);
  rax = (u32)(M8((rbx + 0x277)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm6 = _mm_mul_ss(xmm6, xmm1);
L_1801a75e2:;
  rcx = M64((rbx + 0x158));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a7632;
  { u32 a_ = M32((rcx)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a762b;
  rax = M64((rcx + 0x10));
  { u32 a_ = M32((rax)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a762b;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a762b;
  { u64 v_ = LIFT_CALL(ext::FUN_18019c370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a7632;
  rcx = M64((rbx + 0x158));
  rax = (u32)(M32((rcx + 0x18)));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a7632;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rcx + 0x8))));
  goto L_1801a7632;
L_1801a762b:;
  M64((rbx + 0x158)) = (u64)(r14);
L_1801a7632:;
  rdi = M64((rbx + 0x148));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a79a7;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a79a7;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671100), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a79a7;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671100), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671110), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671100), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671108), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  r8 = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a76ad;
  { u8 a_ = M8((rbx + 0x111)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x7u);
  if (!zf) goto L_1801a76b2;
L_1801a76ad:;
  rdx = (u32)((u32)0x8u);
L_1801a76b2:;
  { u32 a_ = (u32)r8; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 & (u8)0x1u);
  rcx = (u32)((u8)r8);
  { u16 a_ = (u16)rcx; u8 c_ = 5; u16 r_ = (u16)(a_ << c_); rcx = (rcx & ~0xffffull) | (u16)(r_); }
  rax = (u32)(M16((rsp + 0x38)));
  r8 = (u32)((u32)0xffd0u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)r8);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx | (u16)rax);
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx & (u16)0xfu);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx | (u16)rdx);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx | (u16)0x10u);
  M16((rsp + 0x38)) = (u16)((u16)rcx);
  r15 = (u32)((u32)0x5u);
  M16((rsp + 0x3a)) = (u16)((u16)r15);
  rax = (rsp + 0x3c);
  M64((rsp + 0x40)) = (u64)(rax);
  M32((rsp + 0x3c)) = (u32)((u32)r14);
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180192000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsp + 0x3c)));
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  rcx = M64((rbx + 0x148));
  M64((rsp + 0x20)) = (u64)(rcx);
  r9 = (u32)(M32((rax)));
  r8 = (u32)(M32((u64)ext::DAT_180af7578));
  rdx = (u32)(M32((rsp + 0x38)));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rbx + 0x26f)));
  rax = (u32)((u32)rsi);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)r8; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm10 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm10 = _mm_cvtepi32_ps(PI(xmm10));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rsi));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm10 = _mm_div_ss(xmm10, xmm0);
  rcx = (u32)(M8((rbx + 0x270)));
  rax = (u32)((u32)rdi);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm9 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm9 = _mm_cvtepi32_ps(PI(xmm9));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm9 = _mm_div_ss(xmm9, xmm0);
  rax = (u32)((s32)(s8)M8((rbx + 0x26e)));
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)r8; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm8 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm8 = _mm_cvtepi32_ps(PI(xmm8));
  xmm8 = _mm_mul_ss(xmm8, xmm10);
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  xmm7 = _mm_mul_ss(xmm7, xmm9);
  rcx = (u32)(M32((rbx + 0x150)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a77c4;
  xmm8 = _mm_add_ss(xmm8, xmm10);
  xmm10 = _mm_xor_ps(xmm10, xmm0);
L_1801a77c4:;
  { u32 a_ = (u32)rcx; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a77d5;
  xmm7 = _mm_add_ss(xmm7, xmm9);
  xmm9 = _mm_xor_ps(xmm9, xmm0);
L_1801a77d5:;
  xmm2 = _mm_loadu_ps(MF((rbx + 0x1c4)));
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
  if ((cf | zf)) goto L_1801a7816;
  xmm2 = xmm0;
L_1801a7816:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a781e;
  xmm4 = xmm0;
L_1801a781e:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a7826;
  xmm3 = xmm0;
L_1801a7826:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a782e;
  xmm1 = xmm0;
L_1801a782e:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675c40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a783e;
  xmm2 = xmm0;
L_1801a783e:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a7846;
  xmm4 = xmm0;
L_1801a7846:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a784e;
  xmm3 = xmm0;
L_1801a784e:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a7856;
  xmm1 = xmm0;
L_1801a7856:;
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
  rdi = (u32)((u32)0x4u);
  rsi = (rbp - 0x70);
L_1801a78a0:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi + (u64)0x20ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_1801a78a0;
  rcx = (rbp - 0x70);
  { u32 a_ = M32((rsp + 0x34)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a78ec;
  rdx = (rbp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x60);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x70);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x80);
  goto L_1801a7916;
L_1801a78ec:;
  rdx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x20);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x30);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x40);
L_1801a7916:;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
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
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x30);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018fbb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  esp_ = rbx;
  rbx = (u32)((u32)rax);
  r8 = (u32)((u32)0x3u);
  rdx = (u32)((u32)r15);
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  r9 = (u32)(M32((rsp + 0x30)));
  r8 = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_1809cf240;
  if (F6LStep() != 1.0f) F6EspInsert(esp_, rcx, rdx, (int)(u32)r8, (int)(u32)r9);   // F6: exact depth, no flicker
  else { u64 v_ = LIFT_CALL(ext::FUN_1803e54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a79a7:;
  rcx = M64((rbp + 0x90));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x1f0);
  rbx = M64((r11 + 0x28));
  rsi = M64((r11 + 0x30));
  rdi = M64((r11 + 0x38));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a73b0)

// FUNCTION: MAIN 0x1801a7ae0
extern "C" __declspec(safebuffers) void FUN_1801a7ae0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xf0ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rdx = (rbp - 0x39);
  _mm_storeu_ps(MF((rax - 0x28)), xmm8);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((rbx + 0x2c8)));
  rdx = (u64)ext::DAT_180b66380;
  rax = (u32)(M32((rbx + 0x2c4)));
  rcx = (rbp - 0x59);
  xmm8 = _mm_mul_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  M32((rbp + 0x67)) = (u32)((u32)rax);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm9 = _mm_div_ss(xmm9, xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b66370;
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x59);
  rdx = (rbp - 0x69);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rbx + 0x2c8)));
  rdx = (rbp - 0x19);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x2cc)));
  rdx = (rbp - 0x9);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp + 0x7);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675588));
  rdx = (rbp + 0x17);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x69);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x69);
  rdx = (rbp - 0x49);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = M32((rbx + 0x2c0)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801a7ce0;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180678078));
L_1801a7c05:;
  rcx = (rbp + 0x67);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  rcx = (rbp + 0x67);
  _mm_store_ss(MF((rbp - 0x79)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  rcx = (rbp + 0x67);
  _mm_store_ss(MF((rbp - 0x75)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  rdx = (rbp - 0x39);
  rcx = (rbp - 0x79);
  _mm_store_ss(MF((rbp - 0x71)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x49);
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm9;
  rcx = (rbp - 0x79);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbp - 0x79)))));
  rdx = (rbp - 0x49);
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbp - 0x75)))));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rcx = (u32)((s32)(s16)(u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbp - 0x71)))));
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  _mm_store_ss(MF((rbp - 0x79)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rcx = (u32)((s32)(s16)(u16)rax);
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  _mm_store_ss(MF((rbp - 0x75)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (rbp - 0x79);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  _mm_store_ss(MF((rbp - 0x71)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x79);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801a73b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = M32((rbx + 0x2c0)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801a7c05;
L_1801a7ce0:;
  rdx = (rbp - 0x39);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xf0);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a7ae0)

// FUNCTION: MAIN 0x1801a7d10
extern "C" __declspec(safebuffers) void FUN_1801a7d10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xd0ull;
  rdx = (rsp + 0x30);
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm6);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x2d0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x138));
  rax = (u32)(M32((rcx + 0x13c)));
  M32((rdi + 0x2e0)) = (u32)((u32)rax);
  rax = M64((rdi + 0x140));
  rdx = (u32)((s32)(s8)M8((rcx + 0x18c)));
  M32((rdi + 0x2c0)) = (u32)((u32)rdx);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a7da7;
  rdx = (u64)ext::DAT_1806786d0;
  goto L_1801a7f61;
L_1801a7da7:;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_1801a7f5a;
  rax = (u32)(M8((rax + 0xd76)));
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801a7f5a;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a7ee2;
  rax = M64((rdi + 0x138));
  { u8 a_ = M8((rax + 0xbe)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a7ee2;
  M64((rsp + 0xe0)) = (u64)(rbx);
  rcx = (rsp + 0x30);
  M64((rsp + 0xe8)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x138));
  rcx = (u32)(M8((rax + 0xbe)));
  { u8 a_ = (u8)rcx, b_ = (u8)0xfeu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a7e1a;
  rsi = M64((rdi + 0x140));
  goto L_1801a7e2c;
L_1801a7e1a:;
  rdx = (u32)((s32)(s8)(u8)rcx);
  rcx = M64((rdi + 0x140));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
L_1801a7e2c:;
  rdx = (u32)(M32((rdi + 0x2c0)));
  rcx = M64((rdi + 0x140));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x50);
  rbx = rax;
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670688), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x50);
  rdx = (rsp + 0x80);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x140));
  rdx = (rdi + 0x2d0);
  xmm0 = xmm6;
  rcx = (rsp + 0x30);
  xmm1 = xmm6;
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((rax + 0xc0))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsp + 0x70))));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((rax + 0xc4))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rsp + 0x74))));
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
  xmm6 = _mm_div_ss(xmm6, _mm_load_ss(MF((rax + 0xc8))));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rsp + 0x78))));
  _mm_store_ss(MF((rsp + 0x38)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0xe8));
  rbx = M64((rsp + 0xe0));
L_1801a7ee2:;
  rcx = M64((rdi + 0x140));
  { u8 a_ = M8((rcx + 0xe30)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a7f12;
  rax = M64((rdi + 0x138));
  { u8 a_ = M8((rax + 0x12e)), b_ = (u8)0x58u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a7f56;
  { u64 v_ = LIFT_CALL(ext::FUN_180304c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x148)) = (u64)(rax);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_1801a7f6b;
L_1801a7f12:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x382u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a7f56;
  rcx = M64((rdi + 0x140));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x389u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1801a7f56;
  rax = M64((rdi + 0x138));
  { u8 a_ = M8((rax + 0x12e)), b_ = (u8)0x58u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a7f56;
  rcx = M64((rdi + 0x140));
  { u64 v_ = LIFT_CALL(ext::FUN_180486670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x148)) = (u64)(rax);
L_1801a7f56:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_1801a7f6b;
L_1801a7f5a:;
  rdx = (u64)ext::DAT_1806786e0;
L_1801a7f61:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_1801a7f6b:;
  rbp = M64((rsp + 0xf0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xc0)));
  rsp = rsp + (u64)0xd0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a7d10)

// FUNCTION: MAIN 0x1801a7f90
extern "C" __declspec(safebuffers) void FUN_1801a7f90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a7fc5;
  rax = M64((rdi + 0x138));
  { u8 a_ = M8((rax + 0xbe)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a7fc5;
  rdx = (rdi + 0x2d0);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a7fc5:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180192830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a8007;
  rax = M64((rdi + 0x138));
  { u8 a_ = M8((rax + 0xbe)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a8007;
  rdx = (rsp + 0x20);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x2d0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a8007:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a812d;
  rax = M64((rdi + 0x138));
  { u8 a_ = M8((rax + 0xbe)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a812d;
  M64((rsp + 0xc0)) = (u64)(rbx);
  rcx = (rsp + 0x20);
  M64((rsp + 0xc8)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x138));
  rcx = (u32)(M8((rax + 0xbe)));
  { u8 a_ = (u8)rcx, b_ = (u8)0xfeu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a8063;
  rsi = M64((rdi + 0x140));
  goto L_1801a8075;
L_1801a8063:;
  rdx = (u32)((s32)(s8)(u8)rcx);
  rcx = M64((rdi + 0x140));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
L_1801a8075:;
  rdx = (u32)(M32((rdi + 0x2c0)));
  rcx = M64((rdi + 0x140));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x50);
  rbx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670688), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x50);
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x140));
  rdx = (rdi + 0x2d0);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x20);
  xmm0 = xmm2;
  xmm1 = xmm2;
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((rax + 0xc0))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rsp + 0x60))));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((rax + 0xc4))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rsp + 0x64))));
  _mm_store_ss(MF((rsp + 0x24)), xmm1);
  xmm2 = _mm_div_ss(xmm2, _mm_load_ss(MF((rax + 0xc8))));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rsp + 0x68))));
  _mm_store_ss(MF((rsp + 0x28)), xmm2);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0xc8));
  rbx = M64((rsp + 0xc0));
L_1801a812d:;
  rsp = rsp + (u64)0xb0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a7f90)

// FUNCTION: MAIN 0x1801a8250
extern "C" __declspec(safebuffers) void FUN_1801a8250_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xb0ull;
  rdx = (u32)(M32((rcx + 0x2c8)));
  rax = (r11 + 0x8);
  rbx = rcx;
  M64((rsp + 0x20)) = (u64)(rax);
  rcx = (u64)ext::DAT_18099ffd0;
  r9 = (r11 + 0x18);
  r8 = (r11 + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_18019abf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a829f;
L_1801a8285:;
  rdx = (u64)ext::DAT_180678720;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801a829f:;
  rdx = (u32)((u32)0xffffu);
  rcx = (u32)((u32)0x700u);
  { u64 v_ = LIFT_CALL(ext::FUN_180359de0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x2c0)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a8285;
  r8 = M64((rsp + 0xc0));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = M64((rsp + 0xc8));
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a830d;
  rdx = (u64)ext::DAT_180678740;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x2c0));
  M8((rax + 0x1079)) = (u8)((u8)0x1u);
  rcx = M64((rbx + 0x2c0));
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801a830d:;
  { u8 a_ = M8((rbx + 0x2f4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a837b;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x114)));
  r9 = (rsp + 0x30);
  xmm0 = _mm_load_ss(MF((rbx + 0x2f8)));
  rdx = (u32)(M16((rbx + 0x26a)));
  rcx = (u32)((s32)(s16)M16((rbx + 0x268)));
  r8 = M64((rbx + 0x2c0));
  M32((rsp + 0x78)) = (u32)((u32)rax);
  rax = (u32)(M8((rbx + 0x2f4)));
  M8((rsp + 0xa4)) = (u8)((u8)rax);
  rax = M64((rbx + 0x118));
  M64((rsp + 0x28)) = (u64)(rax);
  rax = (u32)(M32((rbx + 0x120)));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a837b:;
  rax = (u32)((u32)0xb9u);
  { u16 a_ = M16((rbx + 0x268)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a83c3;
  { u16 a_ = M16((rbx + 0x26a)), b_ = (u16)0x11u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a83c3;
  rcx = M64((rbx + 0x2c0));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a83c3;
L_1801a83b0:;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x40000000u);
  rax = M64((rax + 0x5f8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a83b0;
L_1801a83c3:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a8250)

// FUNCTION: MAIN 0x1801a85c0
extern "C" __declspec(safebuffers) void FUN_1801a85c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xb0ull;
  rax = (u32)(M32((rdx + 0x40)));
  rbx = rcx;
  rdx = M64((rcx + 0x138));
  M32((rcx + 0x2f8)) = (u32)((u32)rax);
  rax = (u32)(M8((rdx + 0x12e)));
  M32((rcx + 0x2c8)) = (u32)((u32)rax);
  rax = (u32)((s32)(s8)M8((rdx + 0x18e)));
  M32((rcx + 0x2cc)) = (u32)((u32)rax);
  rax = (u32)(M8((rdx + 0x18f)));
  M8((rcx + 0x2f4)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801a8250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a8615;
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801a8615:;
L_1801a8620:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a8620;
  rdx = (rsp + 0x70);
  M64((rsp + 0xa0)) = (u64)(rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x2c0));
  rdx = rax;
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  rdx = (rsp + 0x60);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x68)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180140530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x2c0));
  rdx = (rsp + 0x60);
  rcx = rcx + (u64)0xc0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x80);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x2c0));
  rdx = rax;
  rcx = rcx + (u64)0xb0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x2c0));
  rax = (u32)(M32((rbx + 0x1c4)));
  M32((rcx + 0xd20)) = (u32)((u32)rax);
  rcx = M64((rbx + 0x2c0));
  rax = (u32)(M32((rbx + 0x1c8)));
  M32((rcx + 0xd24)) = (u32)((u32)rax);
  rcx = M64((rbx + 0x2c0));
  rax = (u32)(M32((rbx + 0x1cc)));
  M32((rcx + 0xd28)) = (u32)((u32)rax);
  rcx = M64((rbx + 0x2c0));
  rax = (u32)(M32((rbx + 0x1d0)));
  M32((rcx + 0xd2c)) = (u32)((u32)rax);
  r9 = (u32)(M8((rbx + 0x271)));
  { u32 a_ = (u32)r9, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801a8bc8;
  rsi = ((u64)&__ImageBase);
  rax = (u32)(M32((rsi + r9 * 4 + 0x1a8bf4 + ((u64)ext::DAT_1801a8bf4 - (u64)&__ImageBase - 0x1a8bf4))));
  rax = rax + rsi;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x1a873e: goto L_1801a873e; case 0x1a8749: goto L_1801a8749; case 0x1a8754: goto L_1801a8754; case 0x1a8769: goto L_1801a8769; case 0x1a877e: goto L_1801a877e; case 0x1a8793: goto L_1801a8793; case 0x1a87a5: goto L_1801a87a5; case 0x1a87b7: goto L_1801a87b7; case 0x1a87c9: goto L_1801a87c9; default: LIFT_TRAP(); return; }
L_1801a873e:;
  rdx = (u32)(M32((u64)ext::DAT_180af7588));
  goto L_1801a87d9;
L_1801a8749:;
  rdx = (u32)(M32((u64)ext::DAT_180af758c));
  goto L_1801a87d9;
L_1801a8754:;
  rdx = (u32)(M32((rsp + 0xc8)));
  rdx = (u32)((u32)rdx & (u32)0xfffff88cu);
  rdx = (u32)((u32)rdx | (u32)0x8cu);
  goto L_1801a87d9;
L_1801a8769:;
  rdx = (u32)(M32((rsp + 0xd0)));
  rdx = (u32)((u32)rdx & (u32)0xfffff8c1u);
  rdx = (u32)((u32)rdx | (u32)0xc1u);
  goto L_1801a87d9;
L_1801a877e:;
  rdx = (u32)(M32((rsp + 0xd8)));
  rdx = (u32)((u32)rdx & (u32)0xfffff889u);
  rdx = (u32)((u32)rdx | (u32)0x89u);
  goto L_1801a87d9;
L_1801a8793:;
  rdx = (u32)(M32((rsp + 0x40)));
  rdx = (u32)((u32)rdx & (u32)0xfffff88bu);
  rdx = (u32)((u32)rdx | (u32)0x8bu);
  goto L_1801a87d9;
L_1801a87a5:;
  rdx = (u32)(M32((rsp + 0x44)));
  rdx = (u32)((u32)rdx & (u32)0xfffffa09u);
  rdx = (u32)((u32)rdx | (u32)0x209u);
  goto L_1801a87d9;
L_1801a87b7:;
  rdx = (u32)(M32((rsp + 0x48)));
  rdx = (u32)((u32)rdx & (u32)0xfffff8a4u);
  rdx = (u32)((u32)rdx | (u32)0xa4u);
  goto L_1801a87d9;
L_1801a87c9:;
  rdx = (u32)(M32((rsp + 0x4c)));
  rdx = (u32)((u32)rdx & (u32)0xfffffa0bu);
  rdx = (u32)((u32)rdx | (u32)0x20bu);
L_1801a87d9:;
  rcx = M64((rbx + 0x2c0));
  M64((rsp + 0xa8)) = (u64)(rbp);
  M64((rsp + 0x98)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18020d4b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x150)));
  rdi = (u32)((u32)0x5u);
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a885a;
  rax = (u32)(M16((rsp + 0xc0)));
  rcx = (u32)((u32)0xffd7u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rcx);
  M16((rsp + 0xc2)) = (u16)((u16)rdi);
  rcx = M64((rbx + 0x2c0));
  rax = (rax & ~0xffffull) | (u16)((u16)rax | (u16)0x17u);
  M16((rsp + 0xc0)) = (u16)((u16)rax);
  rax = (u32)(M32((u64)ext::DAT_180af7574));
  M32((rsp + 0xc8)) = (u32)((u32)rax);
  rax = (u32)(M32((rsp + 0xc0)));
  M32((rsp + 0xcc)) = (u32)((u32)rax);
  rdx = M64((rsp + 0xc8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020df90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a885a:;
  rcx = (u32)(M32((rbx + 0x150)));
  r8 = (u32)((u32)0x2u);
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rcx; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a88a0;
  rax = M64((rbx + 0x2c0));
  M32((rax + 0xd84)) = (u32)((u32)0x3u);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a8896;
  rcx = (u32)((u32)0x1u);
  M16((rax + 0xd70)) = (u16)((u16)rcx);
  goto L_1801a88bd;
L_1801a8896:;
  M16((rax + 0xd70)) = (u16)((u16)r8);
  goto L_1801a88bd;
L_1801a88a0:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a88bd;
  rax = M64((rbx + 0x2c0));
  M32((rax + 0xd84)) = (u32)((u32)0x3u);
  M16((rax + 0xd70)) = (u16)((u16)rdi);
L_1801a88bd:;
  rax = M64((rbx + 0x138));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u8 a_ = M8((rax + 0xbe)), b_ = (u8)0xfcu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a8949;
  rax = (u32)((s32)(s8)M8((rbx + 0x111)));
  rdx = (u32)((u32)rbp);
  rax = (u32)((u32)rax + (u32)r8);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801a8922;
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((rsi + rax * 4 + 0x1a8c18 + ((u64)ext::DAT_1801a8c18 - (u64)&__ImageBase - 0x1a8c18))));
  rcx = rcx + rsi;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1a88ee: goto L_1801a88ee; case 0x1a88f5: goto L_1801a88f5; case 0x1a88fc: goto L_1801a88fc; case 0x1a8903: goto L_1801a8903; case 0x1a890a: goto L_1801a890a; case 0x1a890e: goto L_1801a890e; case 0x1a8918: goto L_1801a8918; case 0x1a891d: goto L_1801a891d; case 0x1a8922: goto L_1801a8922; default: LIFT_TRAP(); return; }
L_1801a88ee:;
  rdx = (u32)((u32)0x9u);
  goto L_1801a8922;
L_1801a88f5:;
  rdx = (u32)((u32)0x8u);
  goto L_1801a8922;
L_1801a88fc:;
  rdx = (u32)((u32)0x7u);
  goto L_1801a8922;
L_1801a8903:;
  rdx = (u32)((u32)0x6u);
  goto L_1801a8922;
L_1801a890a:;
  rdx = (u32)((u32)rdi);
  goto L_1801a8922;
L_1801a890e:;
  rdi = (u32)((u32)0x7u);
  rdx = (u32)((rdi + 0x9));
  goto L_1801a8922;
L_1801a8918:;
  rdi = (u32)((u32)0x7u);
L_1801a891d:;
  rdx = (u32)((u32)0x4u);
L_1801a8922:;
  rax = M64((rbx + 0x2c0));
  M32((rax + 0xd84)) = (u32)((u32)rdi);
  M16((rax + 0xd70)) = (u16)((u16)rdx);
  { u32 a_ = (u32)rdi, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a8949;
  rax = M64((rbx + 0x2c0));
  M32((rax + 0xd8c)) = (u32)((u32)r8);
L_1801a8949:;
  rax = M64((rbx + 0x2c0));
  rcx = (u32)((u32)0x800u);
  rdi = (u32)((u32)rbp);
  M16((rax + 0xd72)) = (u16)((u16)rcx);
  rax = M64((rbx + 0x2c0));
  { u8 a_ = M8((rax + 0xd75)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801a89ae;
L_1801a8970:;
  rcx = M64((rbx + 0x2c0));
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdi);
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x800000u);
  rcx = M64((rbx + 0x2c0));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi + 1);
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x2000u);
  rax = M64((rbx + 0x2c0));
  rcx = (u32)(M8((rax + 0xd75)));
  { u32 a_ = (u32)rdi, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a8970;
L_1801a89ae:;
  r8 = (u32)(M32((rbx + 0x2cc)));
  rdi = M64((rsp + 0x98));
  { u32 a_ = (u32)r8, b_ = (u32)r8; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a8a10;
  rdx = (u32)(M32((rbx + 0x2c8)));
  r9 = (rsp + 0x50);
  r8 = (u32)((u32)r8 - 1);
  rcx = (u64)ext::DAT_18099ffd0;
  { u64 v_ = LIFT_CALL(ext::FUN_18019acb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a89ef;
  rdx = (u64)ext::DAT_180678760;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a89ef:;
  rax = M64((rsp + 0x50));
  rcx = M64((rbx + 0x2c0));
  M64((rcx + 0x1070)) = (u64)(rax);
  rax = M64((rbx + 0x2c0));
  M8((rax + 0x1078)) = (u8)((u8)0x1u);
L_1801a8a10:;
  rax = M64((rbx + 0x2c0));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = M64((rax + 0x1070));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a8a3a;
  rax = (u32)(M16((rcx + 0x4)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm3 = _mm_div_ss(xmm3, xmm0);
L_1801a8a3a:;
  rax = M64((rbx + 0x138));
  rcx = (rbx + 0x25c);
  xmm0 = xmm3;
  xmm1 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rax + 0x13c))));
  _mm_store_ss(MF((rbx + 0x2d8)), xmm0);
  xmm0 = xmm3;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rax + 0x140))));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  _mm_store_ss(MF((rbx + 0x2dc)), xmm1);
  xmm1 = xmm3;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rax + 0x144))));
  _mm_store_ss(MF((rbx + 0x2e0)), xmm0);
  xmm0 = xmm3;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rax + 0x148))));
  _mm_store_ss(MF((rbx + 0x2e4)), xmm1);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rax + 0x14c))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  _mm_store_ss(MF((rbx + 0x2e8)), xmm0);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rax + 0x150))));
  _mm_store_ss(MF((rbx + 0x2ec)), xmm3);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0x2d8)));
  xmm3 = xmm0;
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rbx + 0x2ec))));
  rcx = M64((rbx + 0x2c0));
  xmm2 = _mm_load_ss(MF((rbx + 0x2e8)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0x2e4))));
  xmm3 = _mm_add_ss(xmm3, _mm_load_ss(MF((rbx + 0x2e0))));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rbx + 0x2dc))));
  rax = (u32)((u32)rbp);
  _mm_store_ss(MF((rbx + 0x2d8)), xmm1);
  _mm_store_ss(MF((rbx + 0x2f0)), xmm3);
  _mm_store_ss(MF((rbx + 0x2dc)), xmm2);
  rdx = M64((rcx + 0x1070));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a8b32;
  rax = (u32)(M16((rdx + 0x4)));
  rax = (u32)((u32)rax - 1);
L_1801a8b32:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)rax);
  xmm0 = _mm_mul_ss(xmm0, xmm3);
  if ((cf | zf)) goto L_1801a8b51;
  M32((rbx + 0x2f0)) = (u32)((u32)0x3f800000u);
L_1801a8b51:;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x2f0))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a8b63;
  M32((rbx + 0x2f0)) = (u32)((u32)rbp);
L_1801a8b63:;
  rdx = M64((rcx + 0x1070));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x2c0));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x2c0));
  M64((rax + 0x1088)) = (u64)(rbx);
  rcx = M64((rbx + 0x2c0));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x40)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((rsp + 0xa8));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsi = M64((rsp + 0xa0));
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801a8bc8:;
  r8 = (u32)(M8((rbx + 0x112)));
  rdx = (u64)ext::DAT_1806775c0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0xa0));
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a85c0)

// FUNCTION: MAIN 0x1801a8c80
extern "C" __declspec(safebuffers) void FUN_1801a8c80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  rbx = rcx;
  rcx = M64((rcx + 0x2c0));
  { u64 v_ = LIFT_CALL(ext::FUN_18018d110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180192830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a8eb0;
  xmm0 = _mm_load_ss(MF((rbx + 0x2d8)));
  xmm1 = xmm0;
  M64((rsp + 0x80)) = (u64)(rdi);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0x2f0))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x2dc))));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rdi);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x2f0)), xmm1);
  _mm_store_ss(MF((rbx + 0x2d8)), xmm0);
  if ((cf | zf)) goto L_1801a8d00;
  M32((rbx + 0x2f0)) = (u32)((u32)0x3f800000u);
L_1801a8d00:;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x2f0))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801a8d12;
  M32((rbx + 0x2f0)) = (u32)((u32)rdi);
L_1801a8d12:;
  rcx = M64((rbx + 0x2c0));
  rdx = M64((rcx + 0x1070));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a8d2b;
  rax = (u32)(M16((rdx + 0x4)));
  rax = (u32)((u32)rax - 1);
L_1801a8d2b:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rbx + 0x2f0))));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x2c0));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  rdx = (rsp + 0x40);
  rcx = rbx;
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180140530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x2c0));
  rdx = rax;
  rcx = rcx + (u64)0xb0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x2c0));
  rdx = (rsp + 0x40);
  rcx = rcx + (u64)0xc0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x2c0));
  rax = (u32)(M32((rbx + 0x1c4)));
  M32((rcx + 0xd20)) = (u32)((u32)rax);
  rcx = M64((rbx + 0x2c0));
  rax = (u32)(M32((rbx + 0x1c8)));
  M32((rcx + 0xd24)) = (u32)((u32)rax);
  rcx = M64((rbx + 0x2c0));
  rax = (u32)(M32((rbx + 0x1cc)));
  M32((rcx + 0xd28)) = (u32)((u32)rax);
  rax = (u32)(M32((rbx + 0x1d0)));
  rcx = M64((rbx + 0x2c0));
  M32((rcx + 0xd2c)) = (u32)((u32)rax);
  rax = (u32)(M8((rbx + 0x276)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a8e3d;
  rdx = (u32)((u8)rax);
  rax = (u32)(M8((rbx + 0x277)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  xmm6 = _mm_div_ss(xmm6, xmm0);
L_1801a8e3d:;
  rcx = M64((rbx + 0x158));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a8e8c;
  { u32 a_ = M32((rcx)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a8e85;
  rax = M64((rcx + 0x10));
  { u32 a_ = M32((rax)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a8e85;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a8e85;
  { u64 v_ = LIFT_CALL(ext::FUN_18019c370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a8e8c;
  rcx = M64((rbx + 0x158));
  rax = (u32)(M32((rcx + 0x18)));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a8e8c;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rcx + 0x8))));
  goto L_1801a8e8c;
L_1801a8e85:;
  M64((rbx + 0x158)) = (u64)(rdi);
L_1801a8e8c:;
  rax = M64((rbx + 0x2c0));
  rdi = M64((rsp + 0x80));
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rax + 0xd2c))));
  _mm_store_ss(MF((rax + 0xd2c)), xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
L_1801a8eb0:;
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a8c80)

// FUNCTION: MAIN 0x1801a91b0
extern "C" __declspec(safebuffers) void FUN_1801a91b0_lbody(LiftRegs *io_, const u64 *q_)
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
  rsi = M64((rbp + 0x140));
  rdx = (u64)ext::DAT_180b662e0;
  rbx = rcx;
  rdi = r9;
  rcx = (rsp + 0x70);
  xmm10 = xmm2;
  xmm11 = xmm1;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x150)));
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  rax = (u32)((u32)rcx);
  rax = (u32)((u32)rax & (u32)0xe0000000u);
  { u32 a_ = (u32)rax, b_ = (u32)0xe0000000u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a928b;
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
L_1801a926e:;
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670680), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x50);
  rdx = (rsp + 0x70);
  goto L_1801a933c;
L_1801a928b:;
  { u32 a_ = (u32)rcx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a930e;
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
  goto L_1801a926e;
L_1801a930e:;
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
L_1801a933c:;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671178), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x278)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; pf = c_ == 3; }
  M32((rsp + 0x30)) = (u32)((u32)0x0u);
  if (pf) goto L_1801a93a5;
  if (!zf) goto L_1801a93a5;
  rdx = (rsp + 0x34);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_18018ffe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a93dc;
L_1801a9372:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_1801a9374:;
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
L_1801a93a5:;
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x278)));
  rax = (rsp + 0x30);
  r9 = (rsp + 0x34);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_18018fc60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801a9372;
L_1801a93dc:;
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
  if (zf) goto L_1801a9429;
  xmm0 = xmm6;
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  xmm8 = xmm0;
L_1801a9429:;
  { u32 a_ = (u32)rcx; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a943b;
  xmm0 = xmm6;
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  xmm7 = xmm0;
L_1801a943b:;
  xmm1 = _mm_load_ss(MF((rbx + 0x24c)));
  rcx = (rsp + 0x60);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm3 = xmm9;
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x60)));
  r8 = (rbp + 0x70);
  xmm1 = xmm0;
  M32((rbp + 0x78)) = (u32)((u32)0x0u);
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  rdx = (rsp + 0x70);
  M32((rbp + 0x7c)) = (u32)((u32)0x3f800000u);
  rcx = (rbp + 0x80);
  xmm8 = _mm_sub_ss(xmm8, xmm6);
  xmm8 = _mm_mul_ss(xmm8, xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x64)));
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
  if (cf) goto L_1801a9502;
  M32((rsi)) = (u32)((u32)0x3f800000u);
  goto L_1801a950a;
L_1801a9502:;
  xmm6 = _mm_div_ss(xmm6, xmm0);
  _mm_store_ss(MF((rsi)), xmm6);
L_1801a950a:;
  xmm2 = _mm_load_ss(MF((rsi)));
  rdx = (rbp + 0x80);
  rcx = (rbp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a8c));
  rdx = (rbp + 0x80);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706c8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x278)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; pf = c_ == 3; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x1f0)));
  if (pf) goto L_1801a956d;
  if (zf) goto L_1801a9576;
L_1801a956d:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsp + 0x30)))));
  M32((rdi + 0x8)) = (u32)(M32((rdi + 0x8)) + (u32)rax);
L_1801a9576:;
  { u32 a_ = M32((rdi + 0x8)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a9372;
  rax = (u32)(M32((rdi)));
  rcx = (u32)(M32((rdi + 0x4)));
  rax = (u32)((u32)rax + (u32)0xffffff60u);
  { u32 a_ = (u32)rax, b_ = (u32)0xfec0u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801a9372;
  rax = (u32)((rcx - 0xa0));
  { u32 a_ = (u32)rax, b_ = (u32)0xfec0u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)((cf | zf)));
  goto L_1801a9374;
}
LIFT_STUB(FUN_1801a91b0)

// FUNCTION: MAIN 0x1801a97d0
extern "C" __declspec(safebuffers) void FUN_1801a97d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x57);
  rsp = rsp - (u64)0xf0ull;
  rax = (u32)(M16((rcx + 0x264)));
  rbx = rcx;
  { u16 a_ = M16((rcx + 0x2cc)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a9896;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x2d0));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a9855;
  rax = (u32)(M8((rcx + 0xd76)));
  rdx = (u32)(M8((rbx + 0x2cf)));
  { u8 a_ = (u8)rax, b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801a9855;
  { u8 a_ = (u8)rax, b_ = (u8)0xefu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a9855;
  rdx = (u32)((u8)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x7);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x2e0);
  r8 = (rbp + 0x7);
  rdx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  goto L_1801a985c;
L_1801a9855:;
  rdx = (rbx + 0x2e0);
L_1801a985c:;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x39);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x39);
  rdx = (rbp - 0x49);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x2c0)), xmm0);
L_1801a9896:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180192830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x2f0)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a998d;
  rcx = (u32)((s32)(s16)M16((rbx + 0x266)));
  rax = (u32)((s32)(s16)M16((rbx + 0x264)));
  rcx = (u32)((u32)rcx - (u32)0x2du);
  M64((rsp + 0x108)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a9902;
  rdx = (rbp - 0x29);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rax;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xf1u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a9902:;
  rcx = (u32)((s32)(s16)M16((rbx + 0x266)));
  rax = (u32)((s32)(s16)M16((rbx + 0x264)));
  rcx = (u32)((u32)rcx - (u32)0x3u);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a9985;
  { u8 a_ = M8((rbx + 0x2f0)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801a9985;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x118));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rcx);
  r8 = rax;
  rcx = (u32)(M32((rbx + 0x120)));
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  rdx = (u32)((r9 + 0x1d));
  rcx = (u32)((rdx - 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x29);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rax;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xf2u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a9985:;
  rdi = M64((rsp + 0x108));
L_1801a998d:;
  rax = (u32)(M16((rbx + 0x264)));
  { u16 a_ = M16((rbx + 0x2cc)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1801a9b6b;
  rcx = (rbp - 0x49);
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x2d0));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a9a05;
  rax = (u32)(M8((rcx + 0xd76)));
  rdx = (u32)(M8((rbx + 0x2cf)));
  { u8 a_ = (u8)rax, b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801a9a05;
  { u8 a_ = (u8)rax, b_ = (u8)0xefu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a9a05;
  rdx = (u32)((u8)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x7);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x2e0);
  r8 = (rbp + 0x7);
  rdx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  goto L_1801a9a0c;
L_1801a9a05:;
  rdx = (rbx + 0x2e0);
L_1801a9a0c:;
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x138));
  rcx = (u32)(M8((rax + 0x18c)));
  M16((rbx + 0x2cc)) = (u16)((u16)rcx);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x59);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x59);
  rdx = (rbp - 0x19);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s16)M16((rbx + 0x266)));
  r8 = (rbp - 0x49);
  rax = (u32)((s32)(s16)M16((rbx + 0x264)));
  rcx = (u32)((u32)rdx);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = (u32)((s32)(s16)M16((rbx + 0x2cc)));
  xmm1 = xmm6;
  rdx = (u32)((u32)rdx - (u32)rax);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (rbp - 0x59);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  rdx = (rbp - 0x39);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm6 = _mm_sub_ss(xmm6, xmm1);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + 0x2c0))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x19);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x2ce)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a9b28;
  rcx = (u32)((u8)rax);
  rax = (u32)((s32)(s16)M16((rbx + 0x264)));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801a9b28;
  rax = (u32)((u32)rax - (u32)rcx);
  rdx = (rbp - 0x19);
  rcx = (rbp - 0x39);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0x2c4))));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rbx + 0x2c8))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801a9b57;
L_1801a9b28:;
  xmm2 = xmm6;
  rdx = (rbp - 0x19);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a9b57:;
  rdx = (rbp - 0x59);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0xe0)));
L_1801a9b6b:;
  rbx = M64((rsp + 0x110));
  rsp = rsp + (u64)0xf0ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a97d0)

// FUNCTION: MAIN 0x1801a9bf0
extern "C" __declspec(safebuffers) void FUN_1801a9bf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180192830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x2c0)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801a9cee;
  rcx = (u64)ext::DAT_1808909c0;
  M64((rsp + 0x88)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180169c60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801a9ce6;
  rdx = (rsp + 0x20);
  M64((rsp + 0x80)) = (u64)(rbx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u32 a_ = (u32)rsi, b_ = (u32)rsi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801a9cde;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
L_1801a9c60:;
  rdx = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ca0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801a9c78;
  if (zf) goto L_1801a9cce;
L_1801a9c78:;
  r8 = (u32)((u32)rbx);
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (rsp + 0x20);
  rdx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  xmm6 = _mm_mul_ss(xmm6, xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e08), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1801a9cce;
  r8 = (u32)(M32((rdi + 0x2c0)));
  rcx = (u64)ext::DAT_1808909c0;
  r9 = (u32)((u32)0x1u);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180167db0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801a9cce:;
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801a9c60;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
L_1801a9cde:;
  rbx = M64((rsp + 0x80));
L_1801a9ce6:;
  rsi = M64((rsp + 0x88));
L_1801a9cee:;
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801a9bf0)

// FUNCTION: MAIN 0x1801aa210
extern "C" __declspec(safebuffers) void FUN_1801aa210_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[624];
  u64 rsp = (u64)frame + 376;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x28);
  rsp = rsp - (u64)0x120ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm8);
  _mm_storeu_ps(MF((rax - 0x38)), xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1801a02a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x328)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x338))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rdi + 0x338)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x140));
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  M32((rsp + 0x40)) = (u32)((u32)0x0u);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801aa29d;
  xmm0 = _mm_load_ss(MF((rax + 0xb4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x32c))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801aa2a5;
L_1801aa29d:;
  xmm0 = _mm_load_ss(MF((rdi + 0x32c)));
L_1801aa2a5:;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  rdx = (rsp + 0x40);
  xmm0 = _mm_load_ss(MF((rdi + 0x330)));
  rcx = (rbp - 0x50);
  M64((rsp + 0x130)) = (u64)(rbx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  M64((rsp + 0x138)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rdi + 0x338)));
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x324))));
  xmm1 = DP(_mm_cvtps_pd(xmm6));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm1 = DP(_mm_mul_sd(PD(xmm1), PD(DP(_mm_load_sd(MD((u64)ext::DAT_180678898))))));
  xmm0 = _mm_cvtpd_ps(PD(xmm1));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x324))));
  r8 = (rsp + 0x30);
  rdx = (rbp - 0x50);
  M32((rsp + 0x34)) = (u32)((u32)0x0u);
  rcx = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x300);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rbp - 0x50);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((rdi + 0x273)));
  rcx = (u32)((u32)rcx - 1);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801aa3e5;
  rbx = (s64)(s32)(u32)rcx;
  rax = (u32)((rcx - 0x1));
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rsi = (s64)(s32)(u32)rax;
  { u64 a_ = rsi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rsi = r_; }
  r14 = (u32)((u32)rcx);
L_1801aa390:;
  rax = M64((rdi + 0x2d0));
  rdx = (rsp + 0x20);
  r8 = (rbx + rax);
  rcx = (rsi + rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x31c)));
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x310));
  rdx = (rsp + 0x20);
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0xfffffffffffffff0ull;
  rsi = (rsi - 0x10);
  { u64 a_ = r14, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r14 = r_; }
  if (!zf) goto L_1801aa390;
L_1801aa3e5:;
  rax = (u32)((s32)(s8)M8((rdi + 0x273)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801aa540;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
L_1801aa400:;
  rax = M64((rdi + 0x2d0));
  rdx = (rsp + 0x20);
  rbx = (s64)(s32)(u32)rsi;
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rsi = (u32)((u32)rsi + 1);
  r14 = (s64)(s32)(u32)rsi;
  { u64 a_ = r14; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r14 = r_; }
  r8 = (rbx + rax);
  rcx = (r14 + rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x318)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801aa449;
  if (zf) goto L_1801aa502;
L_1801aa449:;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x318)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801aa502;
  xmm1 = _mm_div_ss(xmm1, xmm0);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x2d0));
  r8 = (rsp + 0x20);
  rcx = rcx + rbx;
  rdx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x2d0));
  rdx = rax;
  rcx = rcx + r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x2d0));
  rdx = (rbp - 0x70);
  r8 = (rbx + rax);
  rcx = (r14 + rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x31c)));
  rdx = (rbp - 0x60);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rsp + 0x70);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x310));
  rdx = rax;
  rcx = rcx + r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801aa502:;
  xmm2 = _mm_load_ss(MF((rdi + 0x31c)));
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x310));
  rdx = (rsp + 0x60);
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rdi + 0x273)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801aa400;
L_1801aa540:;
  xmm9 = _mm_loadu_ps(MF((rsp + 0xf0)));
  rsi = (u32)((u32)0x1u);
  r14 = M64((rsp + 0x138));
  { u8 a_ = M8((rdi + 0x273)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_1801aa60d;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180678894));
L_1801aa570:;
  rax = (u32)(M8((rdi + 0x334)));
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801aa5ab;
  xmm2 = xmm8;
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (s64)(s32)(u32)rsi;
  rdx = rax;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rcx = rcx + M64((rdi + 0x2d0));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_mul_ss(xmm8, xmm6);
L_1801aa5ab:;
  rcx = M64((rdi + 0x310));
  rdx = (rsp + 0x50);
  rbx = (s64)(s32)(u32)rsi;
  { u64 a_ = rbx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rbx = r_; }
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x310));
  xmm2 = _mm_load_ss(MF((rdi + 0x320)));
  rcx = rcx + rbx;
  rdx = rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dd0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0x310));
  rcx = M64((rdi + 0x2d0));
  rdx = rdx + rbx;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rdi + 0x273)));
  rsi = (u32)((u32)rsi + 1);
  { u32 a_ = (u32)rsi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801aa570;
L_1801aa60d:;
  rdx = (rsp + 0x70);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x2d0));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x130));
  r11 = (rsp + 0x120);
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801aa210)

// FUNCTION: MAIN 0x1801aa6f0
extern "C" __declspec(safebuffers) void FUN_1801aa6f0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806788d0;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18019fc90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801aa720;
  rdx = (u32)((u32)0x320u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801aa720:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801aa6f0)

// FUNCTION: MAIN 0x1801aa730
extern "C" __declspec(safebuffers) void FUN_1801aa730_lbody(LiftRegs *io_, const u64 *q_)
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
  rsi = rdx;
  rbx = r8;
  rdx = (rsp + 0x20);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rsi;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  rax = rsi;
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801aa730)

// FUNCTION: MAIN 0x1801aaa50
extern "C" __declspec(safebuffers) void FUN_1801aaa50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x80ull;
  M64((rax + 0x8)) = (u64)(rsi);
  rbx = rcx;
  M64((rax + 0x10)) = (u64)(rdi);
  M64((rax + 0x18)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1801a02a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x310)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1801aaaed;
  if (!zf) goto L_1801aaaed;
  rdi = (u32)((s32)(s8)M8((rbx + 0x273)));
  rdi = (u32)((u32)rdi - 1);
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801aabd8;
  rsi = (s64)(s32)(u32)rdi;
  rax = (u32)((rdi - 0x1));
  { u64 a_ = rsi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rsi = r_; }
  r14 = (s64)(s32)(u32)rax;
  { u64 a_ = r14; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r14 = r_; }
L_1801aaab0:;
  rax = M64((rbx + 0x2d0));
  rdx = (r14 + rax);
  rcx = (rsi + rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x2d8));
  rdx = (r14 + rax);
  rcx = (rsi + rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi - 1);
  r14 = (r14 - 0x10);
  rsi = (rsi - 0x10);
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1801aaab0;
  goto L_1801aabd8;
L_1801aaaed:;
  rdi = (u32)((s32)(s8)M8((rbx + 0x273)));
  rdi = (u32)((u32)rdi - 1);
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801aabd8;
  rsi = (s64)(s32)(u32)rdi;
  rax = (u32)((rdi - 0x1));
  { u64 a_ = rsi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rsi = r_; }
  r14 = (s64)(s32)(u32)rax;
  { u64 a_ = r14; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r14 = r_; }
L_1801aab10:;
  rax = M64((rbx + 0x2d0));
  rdx = (rsp + 0x40);
  r8 = (rsi + rax);
  rcx = (r14 + rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x310)));
  rdx = (rsp + 0x30);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x2d0));
  rdx = (rsp + 0x20);
  rcx = rcx + rsi;
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x2d0));
  rdx = rax;
  rcx = rcx + rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x2d8));
  rdx = (rsp + 0x50);
  r8 = (rsi + rax);
  rcx = (r14 + rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rbx + 0x310)));
  rdx = (rsp + 0x60);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x2d8));
  rdx = (rsp + 0x70);
  rcx = rcx + rsi;
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x2d8));
  rdx = rax;
  rcx = rcx + rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi - 1);
  r14 = (r14 - 0x10);
  rsi = rsi + (u64)0xfffffffffffffff0ull;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_1801aab10;
L_1801aabd8:;
  rdx = (rsp + 0x70);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x2d0));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbx + 0x300);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x20);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x2d8));
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x153)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r14 = M64((rsp + 0xa0));
  rdi = M64((rsp + 0x98));
  rsi = M64((rsp + 0x90));
  if (!zf) goto L_1801aacc1;
  rax = (u32)((s32)(s8)M8((rbx + 0x273)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1801aacc1;
  rcx = (u32)((u32)rdx);
L_1801aac90:;
  rax = M64((rbx + 0x2d0));
  rcx = (rcx + 0x10);
  rdx = (u32)((u32)rdx + 1);
  M32((rcx + rax - 0x8)) = (u32)((u32)0x477ff000u);
  rax = M64((rbx + 0x2d8));
  M32((rcx + rax - 0x8)) = (u32)((u32)0x477ff000u);
  rax = (u32)((s32)(s8)M8((rbx + 0x273)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801aac90;
L_1801aacc1:;
  rsp = rsp + (u64)0x80ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801aaa50)

// FUNCTION: MAIN 0x1801aaf70
extern "C" __declspec(safebuffers) void FUN_1801aaf70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[848];
  u64 rsp = (u64)frame + 600;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  u64 esp_ = 0;   // F6: the sprite (rbx is reused below)
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x108);
  rsp = rsp - (u64)0x1f0ull;
  M64((rsp + 0x70)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rdi);
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  _mm_storeu_ps(MF((rax - 0x48)), xmm8);
  _mm_storeu_ps(MF((rax - 0x58)), xmm9);
  _mm_storeu_ps(MF((rax - 0x68)), xmm10);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x90)) = (u64)(rax);
  rbx = rcx;
  rdi = (u32)((u32)0x4u);
  rsi = (rbp + 0x10);
L_1801aafd0:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi + (u64)0x10ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_1801aafd0;
  rdi = (u32)((u32)0x4u);
  rsi = (rbp + 0x50);
L_1801aaff0:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi + (u64)0x10ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_1801aaff0;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M32((rsp + 0x30)) = (u32)((u32)r14);
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x158));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ab0b8;
  { u32 a_ = M32((rcx)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ab0b1;
  rax = M64((rcx + 0x10));
  { u32 a_ = M32((rax)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ab0b1;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801ab0b1;
  { u64 v_ = LIFT_CALL(ext::FUN_18019c370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ab0b8;
  rax = M64((rbx + 0x158));
  { u8 a_ = M8((rax + 0x18)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ab0b8;
  rdi = (rdi & ~0xffull) | (u8)((u8)0x1u);
  rdx = (rbp - 0x80);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x158));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801ab0b8;
L_1801ab0b1:;
  M64((rbx + 0x158)) = (u64)(r14);
L_1801ab0b8:;
  rdx = (rbp + 0x10);
  rcx = rbx;
  { u8 a_ = M8((rbx + 0x153)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ab0cf;
  { u64 v_ = LIFT_CALL(ext::FUN_1801900a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801ab0dd;
L_1801ab0cf:;
  r9 = (rbp + 0x50);
  r8 = (rsp + 0x38);
  { u64 v_ = LIFT_CALL(ext::FUN_1801902c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801ab0dd:;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  { u8 a_ = (u8)rdi, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ab0f8;
  rdx = (rsp + 0x40);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
L_1801ab0f8:;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_1801ab53a;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (u32)(M8((rbx + 0x275)));
  rdx = (u32)(M8((rbx + 0x274)));
  rcx = (u32)((rdx + r8));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801ab145;
  rdx = (u32)((u32)rdx + (u32)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801ab53a;
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801ab145;
  rax = (u32)((u32)rax - (u32)rdx);
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = _mm_cvtepi32_ps(PI(xmm6));
  rax = (u32)((r8 + r8));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm6 = _mm_div_ss(xmm6, xmm0);
L_1801ab145:;
  rax = (u32)(M8((rbx + 0x276)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ab174;
  rdx = (u32)((u8)rax);
  rax = (u32)(M8((rbx + 0x277)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx - (u32)rax);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = _mm_div_ss(xmm1, xmm0);
  xmm6 = _mm_mul_ss(xmm6, xmm1);
L_1801ab174:;
  rcx = M64((rbx + 0x158));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ab1c4;
  { u32 a_ = M32((rcx)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ab1bd;
  rax = M64((rcx + 0x10));
  { u32 a_ = M32((rax)), b_ = (u32)0xefefefefu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ab1bd;
  { u32 a_ = M32((rax + 0xd40)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801ab1bd;
  { u64 v_ = LIFT_CALL(ext::FUN_18019c370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ab1c4;
  rcx = M64((rbx + 0x158));
  rax = (u32)(M32((rcx + 0x18)));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ab1c4;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rcx + 0x8))));
  goto L_1801ab1c4;
L_1801ab1bd:;
  M64((rbx + 0x158)) = (u64)(r14);
L_1801ab1c4:;
  rdi = M64((rbx + 0x148));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ab53a;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ab53a;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671100), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ab53a;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671100), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671110), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rax);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671100), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671108), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  r8 = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ab23f;
  { u8 a_ = M8((rbx + 0x111)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x7u);
  if (!zf) goto L_1801ab244;
L_1801ab23f:;
  rdx = (u32)((u32)0x8u);
L_1801ab244:;
  { u32 a_ = (u32)r8; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 & (u8)0x1u);
  rcx = (u32)((u8)r8);
  { u16 a_ = (u16)rcx; u8 c_ = 5; u16 r_ = (u16)(a_ << c_); rcx = (rcx & ~0xffffull) | (u16)(r_); }
  rax = (u32)(M16((rsp + 0x34)));
  r8 = (u32)((u32)0xffd0u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)r8);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx | (u16)rax);
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx & (u16)0xfu);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx | (u16)rdx);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx | (u16)0x10u);
  M16((rsp + 0x34)) = (u16)((u16)rcx);
  r15 = (u32)((u32)0x5u);
  M16((rsp + 0x36)) = (u16)((u16)r15);
  rax = (rsp + 0x3c);
  M64((rsp + 0x40)) = (u64)(rax);
  M32((rsp + 0x3c)) = (u32)((u32)r14);
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180192000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsp + 0x3c)));
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  rcx = M64((rbx + 0x148));
  M64((rsp + 0x20)) = (u64)(rcx);
  r9 = (u32)(M32((rax)));
  r8 = (u32)(M32((u64)ext::DAT_180af7578));
  rdx = (u32)(M32((rsp + 0x34)));
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M8((rbx + 0x26f)));
  rax = (u32)((u32)rsi);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)r8; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm10 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm10 = _mm_cvtepi32_ps(PI(xmm10));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rsi));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm10 = _mm_div_ss(xmm10, xmm0);
  rcx = (u32)(M8((rbx + 0x270)));
  rax = (u32)((u32)rdi);
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm9 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm9 = _mm_cvtepi32_ps(PI(xmm9));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rdi));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm9 = _mm_div_ss(xmm9, xmm0);
  rax = (u32)((s32)(s8)M8((rbx + 0x26e)));
  rdx = (u32)((s32)rax >> 31);
  { s64 n_ = (s64)(((u64)(u32)rdx << 32) | (u32)rax); s64 v_ = (s64)(s32)(u32)r8; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm8 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm8 = _mm_cvtepi32_ps(PI(xmm8));
  xmm8 = _mm_mul_ss(xmm8, xmm10);
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm7 = _mm_cvtepi32_ps(PI(xmm7));
  xmm7 = _mm_mul_ss(xmm7, xmm9);
  rcx = (u32)(M32((rbx + 0x150)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 28; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675410));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ab356;
  xmm8 = _mm_add_ss(xmm8, xmm10);
  xmm10 = _mm_xor_ps(xmm10, xmm0);
L_1801ab356:;
  { u32 a_ = (u32)rcx; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ab367;
  xmm7 = _mm_add_ss(xmm7, xmm9);
  xmm9 = _mm_xor_ps(xmm9, xmm0);
L_1801ab367:;
  xmm2 = _mm_loadu_ps(MF((rbx + 0x1c4)));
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
  if ((cf | zf)) goto L_1801ab3a8;
  xmm2 = xmm0;
L_1801ab3a8:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm4)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801ab3b0;
  xmm4 = xmm0;
L_1801ab3b0:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801ab3b8;
  xmm3 = xmm0;
L_1801ab3b8:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801ab3c0;
  xmm1 = xmm0;
L_1801ab3c0:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675c40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801ab3d0;
  xmm2 = xmm0;
L_1801ab3d0:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801ab3d8;
  xmm4 = xmm0;
L_1801ab3d8:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm3), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801ab3e0;
  xmm3 = xmm0;
L_1801ab3e0:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801ab3e8;
  xmm1 = xmm0;
L_1801ab3e8:;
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
  rdi = (u32)((u32)0x4u);
  rsi = (rbp - 0x70);
L_1801ab430:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi + (u64)0x20ull;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_1801ab430;
  rcx = (rbp - 0x70);
  { u32 a_ = M32((rsp + 0x38)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ab47c;
  rdx = (rbp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x60);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x70);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x80);
  goto L_1801ab4a6;
L_1801ab47c:;
  rdx = (rbp + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x20);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x30);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x40);
L_1801ab4a6:;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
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
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rsp + 0x30);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018fbb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  esp_ = rbx;
  rbx = (u32)((u32)rax);
  r8 = (u32)(M32((rsp + 0x38)));
  r8 = (u32)((u32)r8 + (u32)0x3u);
  rdx = (u32)((u32)r15);
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e5e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  r9 = (u32)(M32((rsp + 0x30)));
  r8 = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_1809cf240;
  if (F6LStep() != 1.0f) F6EspInsert(esp_, rcx, rdx, (int)(u32)r8, (int)(u32)r9);   // F6: exact depth, no flicker
  else { u64 v_ = LIFT_CALL(ext::FUN_1803e54e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801ab53a:;
  rcx = M64((rbp + 0x90));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x1f0);
  rbx = M64((r11 + 0x28));
  rsi = M64((r11 + 0x30));
  rdi = M64((r11 + 0x38));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801aaf70)

// FUNCTION: MAIN 0x1801ab6b0
extern "C" __declspec(safebuffers) void FUN_1801ab6b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[656];
  u64 rsp = (u64)frame + 408;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x48);
  rsp = rsp - (u64)0x140ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rdx = (rsp + 0x70);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  _mm_storeu_ps(MF((rax - 0x78)), xmm12);
  _mm_storeu_ps(MF((rax - 0x98)), xmm14);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((rbx + 0x2c8)));
  rdx = (u64)ext::DAT_180b66380;
  rax = (u32)(M32((rbx + 0x2c4)));
  rcx = (rsp + 0x50);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm12 = _mm_load_ss(MF((rbx + 0x1d0)));
  xmm14 = xmm9;
  xmm8 = _mm_mul_ss(xmm8, xmm7);
  M32((rbp + 0x50)) = (u32)((u32)rax);
  xmm14 = _mm_div_ss(xmm14, xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b66370;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rbx + 0x2c8)));
  rdx = (rsp + 0x60);
  xmm2 = _mm_load_ss(MF((rbx + 0x2cc)));
  rcx = (rsp + 0x40);
  xmm6 = _mm_mul_ss(xmm6, xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x60);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675588));
  rdx = (rbp - 0x70);
  rcx = rax;
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x70);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x2d0))));
  xmm10 = _mm_load_ss(MF((rbx + 0x2c8)));
  xmm10 = _mm_mul_ss(xmm10, xmm7);
  _mm_store_ss(MF((rsp + 0x34)), xmm0);
  xmm0 = xmm8;
  xmm10 = _mm_mul_ss(xmm10, _mm_load_ss(MF((rbx + 0x2cc))));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180678988)));
  xmm10 = _mm_mul_ss(xmm10, xmm6);
  xmm10 = _mm_add_ss(xmm10, xmm0);
  { u32 a_ = M32((rbx + 0x2c0)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801aba21;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180678078));
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm11);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_18067898c));
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm13);
  xmm13 = DP(_mm_load_sd(MD((u64)ext::DAT_180671e30)));
L_1801ab870:;
  rcx = (rbp + 0x50);
  _mm_store_ss(MF((rbx + 0x1d0)), xmm12);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  rcx = (rbp + 0x50);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  rcx = (rbp + 0x50);
  _mm_store_ss(MF((rsp + 0x24)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  rdx = (rsp + 0x70);
  rcx = (rsp + 0x20);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm14;
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsp + 0x24)))));
  xmm1 = _mm_load_ss(MF((rbx + 0x2d4)));
  rdx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsp + 0x20)))));
  rcx = (u32)((s32)(s16)(u16)rax);
  r8 = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsp + 0x28)))));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = DP(_mm_cvtepi32_pd(PI(xmm0)));
  xmm1 = _mm_mul_ss(xmm1, xmm11);
  xmm0 = _mm_and_ps(xmm0, xmm13);
  xmm2 = _mm_cvtpd_ps(PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801ab941;
  xmm2 = _mm_sub_ss(xmm2, xmm1);
  xmm0 = xmm11;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm1 = xmm9;
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rbx + 0x1d0))));
  _mm_store_ss(MF((rbx + 0x1d0)), xmm1);
L_1801ab941:;
  rax = (u32)((s32)(s16)(u16)rdx);
  rdx = (rsp + 0x30);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = (rsp + 0x20);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rax = (u32)((s32)(s16)(u16)r8);
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  _mm_store_ss(MF((rsp + 0x24)), xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm10;
  rdx = (rsp + 0x60);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + 0x2d8))));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1801ab9ec;
  xmm1 = xmm10;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  xmm2 = xmm9;
  xmm0 = _mm_div_ss(xmm0, xmm1);
  xmm2 = _mm_sub_ss(xmm2, xmm0);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0x1d0))));
  _mm_store_ss(MF((rbx + 0x1d0)), xmm2);
L_1801ab9ec:;
  rdx = (rsp + 0x20);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801aaf70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = M32((rbx + 0x2c0)); u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801ab870;
  xmm13 = _mm_loadu_ps(MF((rsp + 0xc0)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0xe0)));
L_1801aba21:;
  rdx = (rsp + 0x70);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0x140);
  _mm_store_ss(MF((rbx + 0x1d0)), xmm12);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  xmm12 = _mm_loadu_ps(MF((r11 - 0x70)));
  xmm14 = _mm_loadu_ps(MF((r11 - 0x90)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801ab6b0)

// FUNCTION: MAIN 0x1801abaa0
extern "C" __declspec(safebuffers) void FUN_1801abaa0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  M64((r11 + 0x18)) = (u64)(rbx);
  M64((r11 + 0x20)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0xc0ull;
  _mm_storeu_ps(MF((r11 - 0x28)), xmm7);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x98)) = (u64)(rax);
  rdx = (u32)((s32)(s16)M16((rcx + 0x2c0)));
  rbx = rcx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  r8 = (u32)((u32)0x3e8u);
  { u32 a_ = (u32)rdx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rax = (u32)((u32)rsi);
  rax = (rax & ~0xffull) | (u8)((u8)((sf == of)));
  rax = (u32)((u32)rax + 1);
  { u32 a_ = (u32)rdx, b_ = (u32)0x64u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  rcx = (u32)((rax + 0x1));
  rcx = (u32)((sf != of) ? (u32)rax : (u32)rcx);
  { u16 a_ = (u16)rdx, b_ = (u16)r8; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  rax = (u32)((rcx + 0x1));
  rax = (u32)((sf != of) ? (u32)rcx : (u32)rax);
  rcx = (u32)((u32)0x2710u);
  { u16 a_ = (u16)rdx, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  rcx = (u32)((u32)rdx);
  rbp = (u32)((rax + 0x1));
  rbp = (u32)((sf != of) ? (u32)rax : (u32)rbp);
  rax = (u32)((u32)0xd1b71759u);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rdx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx * (u32)0xffffd8f0u);
  M32((r11 - 0x38)) = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx + (u32)rax);
  rax = (u32)((u32)0x10624dd3u);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx * (u32)0xfffffc18u);
  M32((r11 - 0x3c)) = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx + (u32)rax);
  rax = (u32)((u32)0x51eb851fu);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx * (u32)0xffffff9cu);
  M32((r11 - 0x40)) = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx + (u32)rax);
  rax = (u32)((u32)0xcccccccdu);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  { u32 a_ = (u32)rdx; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  M32((r11 - 0x44)) = (u32)((u32)rdx);
  rax = (u32)((rdx + rdx * 4));
  rax = (u32)((u32)rax + (u32)rax);
  rdx = (r11 - 0x78);
  rcx = (u32)((u32)rcx - (u32)rax);
  M32((r11 - 0x48)) = (u32)((u32)rcx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x20);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804754e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = DP(_mm_load_sd(MD((u64)ext::DAT_180678998)));
  rcx = (u32)((rbp - 0x1));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_load_ss(MF((rax)));
  xmm1 = DP(_mm_cvtps_pd(xmm1));
  xmm0 = DP(_mm_cvtsi64_sd(PD(xmm0), (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rcx))));
  xmm1 = DP(_mm_mul_sd(PD(xmm1), PD(xmm7)));
  xmm1 = DP(_mm_mul_sd(PD(xmm1), PD(xmm0)));
  xmm0 = _mm_load_ss(MF((rsp + 0x20)));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm1 = DP(_mm_mul_sd(PD(xmm1), PD(DP(_mm_load_sd(MD((u64)ext::DAT_180678990))))));
  xmm1 = DP(_mm_add_sd(PD(xmm1), PD(xmm0)));
  xmm0 = _mm_cvtpd_ps(PD(xmm1));
  xmm1 = _mm_load_ss(MF((rsp + 0x28)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  if ((cf | zf)) goto L_1801abcfb;
  M64((rsp + 0xd8)) = (u64)(rdi);
  rdi = (rsp + 0x80);
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm6);
L_1801abc20:;
  rax = (u32)(M8((rdi)));
  M8((rbx + 0x26e)) = (u8)((u8)rax);
L_1801abc30:;
  rdx = (u32)(M32((rbx + 0x150)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801abc30;
  rdx = (rsp + 0x20);
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180192f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rsp + 0x20)));
  rdx = (rsp + 0x70);
  rcx = rbx;
  xmm6 = DP(_mm_cvtps_pd(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_18018c830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi + 1);
  rdi = rdi + (u64)0x4ull;
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = DP(_mm_mul_sd(PD(xmm0), PD(xmm7)));
  xmm6 = DP(_mm_sub_sd(PD(xmm6), PD(xmm0)));
  xmm0 = _mm_cvtpd_ps(PD(xmm6));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u32 a_ = (u32)rsi, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801abc20;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xb0)));
  rdi = M64((rsp + 0xd8));
L_1801abcd0:;
  r8 = (u32)(M32((rbx + 0x150)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x18u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x150)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801abcd0;
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801abcfb:;
  rcx = M64((rsp + 0x98));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0xc0);
  rbx = M64((r11 + 0x20));
  rbp = M64((r11 + 0x28));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801abaa0)

// FUNCTION: MAIN 0x1801abd90
extern "C" __declspec(safebuffers) void FUN_1801abd90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xb0ull;
  rdx = (u32)(M32((rcx + 0x2c8)));
  rax = (r11 + 0x8);
  rbx = rcx;
  M64((rsp + 0x20)) = (u64)(rax);
  rcx = (u64)ext::DAT_18099ffd0;
  r9 = (r11 + 0x18);
  r8 = (r11 + 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_18019abf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801abde6;
  r8 = (u32)(M32((rbx + 0x2c8)));
  rdx = (u64)ext::DAT_1806789c8;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801abde6:;
  rdx = (u32)((u32)0xffffu);
  rcx = (u32)((u32)0x700u);
  { u64 v_ = LIFT_CALL(ext::FUN_180359de0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x2c0)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801abe1b;
  rdx = (u64)ext::DAT_1806789e8;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801abe1b:;
  r8 = M64((rsp + 0xc0));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = M64((rsp + 0xc8));
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020d770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801abe6e;
  rdx = (u64)ext::DAT_180678a08;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x2c0));
  M8((rax + 0x1079)) = (u8)((u8)0x1u);
  rcx = M64((rbx + 0x2c0));
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801abe6e:;
  { u8 a_ = M8((rbx + 0x2cc)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801abedc;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x114)));
  r9 = (rsp + 0x30);
  xmm0 = _mm_load_ss(MF((rbx + 0x2d0)));
  rdx = (u32)(M16((rbx + 0x26a)));
  rcx = (u32)((s32)(s16)M16((rbx + 0x268)));
  r8 = M64((rbx + 0x2c0));
  M32((rsp + 0x78)) = (u32)((u32)rax);
  rax = (u32)(M8((rbx + 0x2cc)));
  M8((rsp + 0xa4)) = (u8)((u8)rax);
  rax = M64((rbx + 0x118));
  M64((rsp + 0x28)) = (u64)(rax);
  rax = (u32)(M32((rbx + 0x120)));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801abedc:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801abd90)

// FUNCTION: MAIN 0x1801ac250
extern "C" __declspec(safebuffers) void FUN_1801ac250_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x57);
  rsp = rsp - (u64)0xf0ull;
  rax = (u32)(M32((u64)ext::DAT_180b6ac20));
  rbx = rcx;
  { u32 a_ = M32((u64)ext::DAT_1809a6b54), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M64((rsp + 0x108)) = (u64)(rdi);
  if (zf) goto L_1801ac2a7;
  M32((u64)ext::DAT_1809a6b54) = (u32)((u32)rax);
  rax = (u32)(M8((u64)ext::DAT_1809a6b50));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801ac294;
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)0xffu);
  M8((u64)ext::DAT_1809a6b50) = (u8)((u8)rax);
L_1801ac294:;
  rax = (u32)(M8((u64)ext::DAT_1809a6b51));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801ac2a7;
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)0xffu);
  M8((u64)ext::DAT_1809a6b51) = (u8)((u8)rax);
L_1801ac2a7:;
  rdx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_1809a6b60;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((u64)ext::DAT_1809a6b58) = (u16)(M16((u64)ext::DAT_1809a6b58) + 1);
  rax = (u32)(M16((rbx + 0x264)));
  { u16 a_ = M16((rbx + 0x2e0)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ac366;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x2e8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ac325;
  rdx = (u32)(M8((rbx + 0x2e3)));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x7);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x2f0);
  r8 = (rbp + 0x7);
  rdx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  goto L_1801ac32c;
L_1801ac325:;
  rdx = (rbx + 0x2f0);
L_1801ac32c:;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x39);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x39);
  rdx = (rbp - 0x49);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x2d4)), xmm0);
L_1801ac366:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180192830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)M16((rbx + 0x266)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rax = (u32)((s32)(s16)M16((rbx + 0x264)));
  rcx = (u32)((u32)rcx - (u32)0x2du);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ac3cd;
  { u8 a_ = M8((u64)ext::DAT_1809a6b51), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ac3cd;
  rdx = (rbp - 0x29);
  M8((u64)ext::DAT_1809a6b51) = (u8)((u8)0x2du);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rax;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xf1u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801ac3cd:;
  rcx = (u32)((s32)(s16)M16((rbx + 0x266)));
  rax = (u32)((s32)(s16)M16((rbx + 0x264)));
  rcx = (u32)((u32)rcx - (u32)0x3u);
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ac457;
  { u8 a_ = M8((u64)ext::DAT_1809a6b50), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ac457;
  M8((u64)ext::DAT_1809a6b50) = (u8)((u8)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x118));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rcx);
  r8 = rax;
  rcx = (u32)(M32((rbx + 0x120)));
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  rdx = (u32)((r9 + 0x1d));
  rcx = (u32)((rdx - 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x29);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = rax;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0xf2u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801ac457:;
  rax = (u32)(M16((rbx + 0x264)));
  rdi = M64((rsp + 0x108));
  { u16 a_ = M16((rbx + 0x2e0)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_1801ac638;
  rcx = (rbp - 0x49);
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x2e8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ac4c5;
  rdx = (u32)(M8((rbx + 0x2e3)));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x7);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x2f0);
  r8 = (rbp + 0x7);
  rdx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671180), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  goto L_1801ac4cc;
L_1801ac4c5:;
  rdx = (rbx + 0x2f0);
L_1801ac4cc:;
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x138));
  rcx = (u32)(M8((rax + 0x18c)));
  M16((rbx + 0x2e0)) = (u16)((u16)rcx);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x39);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c850, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x39);
  rdx = (rbp - 0x19);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)M16((rbx + 0x2e0)));
  r8 = (rbp - 0x49);
  rax = (u32)((s32)(s16)M16((rbx + 0x266)));
  rdx = (rbp - 0x59);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rax = (u32)((u32)rax - (u32)rcx);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)((s32)(s16)M16((rbx + 0x264)));
  rax = (u32)((u32)rax - (u32)rcx);
  rcx = (rbp - 0x39);
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18079a3c4)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm0 = xmm6;
  xmm1 = _mm_div_ss(xmm1, xmm2);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm6 = _mm_sub_ss(xmm6, xmm0);
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((rbx + 0x2d4))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x19);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x2e2)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ac5f5;
  rcx = (u32)((u8)rax);
  rax = (u32)((s32)(s16)M16((rbx + 0x264)));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1801ac5f5;
  rax = (u32)((u32)rax - (u32)rcx);
  rdx = (rbp - 0x19);
  rcx = (rbp - 0x59);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0x2d8))));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rbx + 0x2dc))));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801ac624;
L_1801ac5f5:;
  xmm2 = xmm6;
  rdx = (rbp - 0x19);
  rcx = (rbp - 0x59);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x49);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801ac624:;
  rdx = (rbp - 0x39);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180140560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0xe0)));
L_1801ac638:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180192680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ac6ca;
  rdx = (rbp - 0x9);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x2c0));
  rdx = rax;
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x59);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x59)));
  rdx = (rbp - 0x59);
  rcx = rbx;
  _mm_store_ss(MF((rbp - 0x51)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_180140530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x9);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c8d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x2c0));
  rdx = rax;
  rcx = rcx + (u64)0xb0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x2c0));
  rdx = (rbp - 0x59);
  rcx = rcx + (u64)0xc0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801ac6dd;
L_1801ac6ca:;
  rax = M64((rbx + 0x2c0));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ac6dd;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
L_1801ac6dd:;
  { u8 a_ = M8((rbx + 0x301)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ac70e;
  rdx = (rbp - 0x29);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rbp - 0x29);
  rdx = (u32)((u32)0x8u);
  rcx = (u64)ext::DAT_180b661e0;
  M64((u64)ext::DAT_180b664c0) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804819b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801ac70e:;
  rbx = M64((rsp + 0x110));
  rsp = rsp + (u64)0xf0ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801ac250)

// FUNCTION: MAIN 0x1801aca80
extern "C" __declspec(safebuffers) void FUN_1801aca80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x60ull;
  M64((rbp - 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x78)) = (u64)(rbx);
  rax = M64((rcx + 0x138));
  rdx = (u32)(M8((rax + 0x18c)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801acc69;
  r8 = ((u64)&__ImageBase);
  rdx = (u32)(M32((r8 + rdx * 4 + 0x1acc78 + ((u64)ext::DAT_1801acc78 - (u64)&__ImageBase - 0x1acc78))));
  rdx = rdx + r8;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1acac1: goto L_1801acac1; case 0x1acae7: goto L_1801acae7; case 0x1acb0f: goto L_1801acb0f; case 0x1acb37: goto L_1801acb37; case 0x1acb61: goto L_1801acb61; case 0x1acb89: goto L_1801acb89; case 0x1acbb3: goto L_1801acbb3; case 0x1acbd8: goto L_1801acbd8; case 0x1acbfd: goto L_1801acbfd; case 0x1acc21: goto L_1801acc21; default: LIFT_TRAP(); return; }
L_1801acac1:;
  rdx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r8 = (u32)((rbx + 0x4f));
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_1801acc55;
L_1801acae7:;
  rdx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r8 = (u32)((u32)0xfau);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_1801acc55;
L_1801acb0f:;
  rdx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r8 = (u32)((u32)0xfbu);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_1801acc55;
L_1801acb37:;
  rax = (rbp + 0x10);
  M64((rbp + 0x20)) = (u64)(rax);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M32((rbp + 0x10)) = (u32)((u32)rbx);
  rdx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xd0u);
  goto L_1801acc46;
L_1801acb61:;
  rdx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r8 = (u32)((u32)0xdcu);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_1801acc55;
L_1801acb89:;
  rax = (rbp + 0x10);
  M64((rbp + 0x20)) = (u64)(rax);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M32((rbp + 0x10)) = (u32)((u32)rbx);
  rdx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xdcu);
  goto L_1801acc46;
L_1801acbb3:;
  rdx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r8 = (u32)((u32)0xf3u);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_1801acc55;
L_1801acbd8:;
  rdx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r8 = (u32)((u32)0xf4u);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  goto L_1801acc55;
L_1801acbfd:;
  rdx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r8 = (u32)((rbx + 0x5a));
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = rax;
  rdx = (u32)((rbx + 0x3));
  goto L_1801acc55;
L_1801acc21:;
  rax = (rbp + 0x10);
  M64((rbp + 0x20)) = (u64)(rax);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M32((rbp + 0x10)) = (u32)((u32)rbx);
  rdx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(ext::FUN_18018c980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xe0u);
L_1801acc46:;
  r9 = rax;
  rax = (u32)(M32((rbp + 0x10)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rdx = (u32)((u32)0x4u);
L_1801acc55:;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801acc69:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x60ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801aca80)

// FUNCTION: MAIN 0x1801acee0
extern "C" __declspec(safebuffers) void FUN_1801acee0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_180678a58;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18019fc90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801acf10;
  rdx = (u32)((u32)0x310u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801acf10:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801acee0)

// FUNCTION: MAIN 0x1801ad3f0
extern "C" __declspec(safebuffers) void FUN_1801ad3f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[784];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 64; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rdx);
  M64((rsp + 0x18)) = (u64)(r8);
  M64((rsp + 0x20)) = (u64)(r9);
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rbx = rdx;
  rsi = (rsp + 0x60);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x28)) = (u64)(rsi);
  r9 = rbx;
  r8 = (u32)((u32)0x100u);
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  rdx = rdi;
  rcx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670518), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rax = (u32)(sf ? (u32)rcx : (u32)rax);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801ad3f0)

// FUNCTION: MAIN 0x1801ad580
extern "C" __declspec(safebuffers) void FUN_1801ad580_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[1008];
  u64 rsp = (u64)frame + 760;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x180);
  rsp = rsp - (u64)0x280ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x160)) = (u64)(rax);
  { u64 a_ = M64((rcx)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  r13 = r9;
  rbx = (u32)((u8)r8);
  r14 = rdx;
  r15 = rcx;
  if (!zf) goto L_1801ad5c3;
  rax = (u32)((u32)rax ^ (u32)rax);
  goto L_1801add94;
L_1801ad5c3:;
  M64((rsp + 0x2c0)) = (u64)(rsi);
  rdx = (u64)ext::DAT_180672598;
  M64((rsp + 0x278)) = (u64)(rdi);
  rcx = r14;
  M64((rsp + 0x270)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d748, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = r12 | (u64)0xffffffffffffffffull;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ada1a;
  rdx = (u64)ext::DAT_180672580;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d748, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ada1a;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac48));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ad639;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801ad634;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801ad62f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ada1a;
  rsi = (rsi & ~0xffull) | (u8)((u8)0x67u);
  goto L_1801ad63c;
L_1801ad62f:;
  rsi = (rsi & ~0xffull) | (u8)((u8)0x66u);
  goto L_1801ad63c;
L_1801ad634:;
  rsi = (rsi & ~0xffull) | (u8)((u8)0x65u);
  goto L_1801ad63c;
L_1801ad639:;
  rsi = (rsi & ~0xffull) | (u8)((u8)0x6au);
L_1801ad63c:;
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ada1a;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_1809a6b80;
  r8 = r14;
  M64((u64)ext::DAT_1809a6b80) = (u64)(rax);
  M64((u64)ext::DAT_1809a6b88) = (u64)(rax);
  M64((u64)ext::DAT_1809a6b90) = (u64)(rax);
  rdx = (u32)((rax + 0x40));
  M64((u64)ext::DAT_1809a6b98) = (u64)(rax);
  M64((u64)ext::DAT_1809a6ba0) = (u64)(rax);
  M64((u64)ext::DAT_1809a6ba8) = (u64)(rax);
  M64((u64)ext::DAT_1809a6bb0) = (u64)(rax);
  M64((u64)ext::DAT_1809a6bb8) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670620), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((r14)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = (u64)ext::DAT_1809a6b80;
  rdi = r14;
  if (zf) goto L_1801ad6d6;
L_1801ad6a1:;
  rax = (u32)(M8((rdi)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2fu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ad6ad;
  M8((rbx)) = (u8)((u8)0x5cu);
  goto L_1801ad6cb;
L_1801ad6ad:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2eu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ad6c0;
  M8((rbx)) = (u8)((u8)0x5fu);
  M8((rbx + 0x1)) = (u8)((u8)rsi);
  rbx = rbx + (u64)0x2ull;
  M8((rbx)) = (u8)((u8)rax);
  goto L_1801ad6cb;
L_1801ad6c0:;
  rcx = (u32)((s32)(s8)(u8)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670618), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx)) = (u8)((u8)rax);
L_1801ad6cb:;
  rdi = rdi + 1;
  rbx = rbx + 1;
  { u8 a_ = M8((rdi)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ad6a1;
L_1801ad6d6:;
  M8((rbx)) = (u8)((u8)0x0u);
  rdx = (u64)ext::DAT_180678cb8;
  rdi = M64((r15));
  rcx = (u64)ext::DAT_1809a6b80;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670610), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbp + 0x20);
  r8 = (u32)((u32)0x100u);
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsp + 0x20);
  r8 = (u32)((u32)0x100u);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ada1a;
L_1801ad720:;
  rcx = (u32)(M8((rdi)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ad9fa;
L_1801ad730:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ad877;
  rdx = (u32)(M32((rdi + 0x3)));
  rcx = (rbp + 0x20);
  rdx = rdx + M64((r15 + 0x10));
  rcx = rcx - rdx;
L_1801ad750:;
  rax = (u32)(M8((rdx)));
  M8((rdx + rcx)) = (u8)((u8)rax);
  rdx = (rdx + 0x1);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ad750;
  rbx = (rbp + 0x20);
  { u8 a_ = M8((rbp + 0x20)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ad77b;
L_1801ad767:;
  rcx = (u32)((s32)(s8)M8((rbx)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670618), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx)) = (u8)((u8)rax);
  rbx = (rbx + 0x1);
  { u8 a_ = M8((rbx)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ad767;
L_1801ad77b:;
  rax = (rbp + 0x20);
  r8 = rsi;
  r8 = r8 - rax;
L_1801ad790:;
  rdx = (u32)(M8((rax)));
  rcx = (u32)(M8((rax + r8)));
  { u32 a_ = (u32)rdx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (!zf) goto L_1801ad7a3;
  rax = rax + 1;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ad790;
L_1801ad7a3:;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ad908;
  { u64 a_ = r13, b_ = r13; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801adbf0;
  r9 = (u32)(M32((rbp + 0x1d0)));
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801adbf0;
  r8 = (u32)(M32((rdi + 0x3)));
  rax = (rsp + 0x20);
  r8 = r8 + M64((r15 + 0x10));
  rcx = r12;
L_1801ad7d4:;
  { u8 a_ = M8((rax + rcx + 0x1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rcx + 0x1);
  if (!zf) goto L_1801ad7d4;
  rdx = r12;
L_1801ad7e2:;
  rdx = rdx + 1;
  { u8 a_ = M8((r8 + rdx)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ad7e2;
  rax = (u32)((rcx + 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801ad830;
  rax = (u32)((rdx + 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801ad830;
  rax = (u32)((rcx + 0x1));
  rax = (u32)((u32)rax + (u32)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801ad830;
  rcx = (rsp + 0x20);
  rcx = rcx - 1;
L_1801ad814:;
  { u8 a_ = M8((rcx + 0x1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rcx + 0x1);
  if (!zf) goto L_1801ad814;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_1801ad820:;
  rax = (u32)(M8((r8 + rdx)));
  M8((rcx + rdx)) = (u8)((u8)rax);
  rdx = (rdx + 0x1);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ad820;
L_1801ad830:;
  rax = (rsp + 0x20);
L_1801ad835:;
  r12 = r12 + 1;
  { u8 a_ = M8((rax + r12)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ad835;
  { u64 a_ = r12, b_ = r9; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1801adbf0;
  rax = (rsp + 0x20);
  r13 = r13 - rax;
  rdx = (rsp + 0x20);
L_1801ad860:;
  rcx = (u32)(M8((rdx)));
  M8((rdx + r13)) = (u8)((u8)rcx);
  rdx = (rdx + 0x1);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ad860;
  rax = rdi;
  goto L_1801add7c;
L_1801ad877:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ad908;
  rdx = (u32)(M32((rdi + 0x3)));
  rcx = (rbp + 0x20);
  rdx = rdx + M64((r15 + 0x10));
  rcx = rcx - rdx;
L_1801ad890:;
  rax = (u32)(M8((rdx)));
  M8((rdx + rcx)) = (u8)((u8)rax);
  rdx = (rdx + 0x1);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ad890;
  rbx = (rbp + 0x20);
  { u8 a_ = M8((rbp + 0x20)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ad8bb;
L_1801ad8a7:;
  rcx = (u32)((s32)(s8)M8((rbx)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670618), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx)) = (u8)((u8)rax);
  rbx = (rbx + 0x1);
  { u8 a_ = M8((rbx)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ad8a7;
L_1801ad8bb:;
  rax = (rbp + 0x20);
  r8 = rsi;
  r8 = r8 - rax;
L_1801ad8d0:;
  rdx = (u32)(M8((rax)));
  rcx = (u32)(M8((rax + r8)));
  { u32 a_ = (u32)rdx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (!zf) goto L_1801ad8e3;
  rax = rax + 1;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ad8d0;
L_1801ad8e3:;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ad91e;
  rax = (r15 + 0x20);
  r8 = rsi;
  r8 = r8 - rax;
L_1801ad8f1:;
  rdx = (u32)(M8((rax)));
  rcx = (u32)(M8((rax + r8)));
  { u32 a_ = (u32)rdx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (!zf) goto L_1801ad904;
  rax = rax + 1;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ad8f1;
L_1801ad904:;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ad91e;
L_1801ad908:;
  rcx = (u32)(M8((rdi + 0x10)));
  rdi = rdi + (u64)0x10ull;
  { u8 a_ = (u8)rcx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ad730;
  goto L_1801ad9fa;
L_1801ad91e:;
  { u64 a_ = r13, b_ = r13; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ad9f4;
  { u32 a_ = M32((rbp + 0x1d0)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ad9f4;
  r8 = (u32)(M32((rdi + 0x3)));
  rax = (rsp + 0x20);
  r8 = r8 + M64((r15 + 0x10));
  rcx = r12;
L_1801ad944:;
  { u8 a_ = M8((rax + rcx + 0x1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rcx + 0x1);
  if (!zf) goto L_1801ad944;
  rdx = r12;
L_1801ad952:;
  rdx = rdx + 1;
  { u8 a_ = M8((r8 + rdx)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ad952;
  rax = (u32)((rcx + 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801ad9a0;
  rax = (u32)((rdx + 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801ad9a0;
  rax = (u32)((rcx + 0x1));
  rax = (u32)((u32)rax + (u32)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801ad9a0;
  rcx = (rsp + 0x20);
  rcx = rcx - 1;
L_1801ad984:;
  { u8 a_ = M8((rcx + 0x1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rcx + 0x1);
  if (!zf) goto L_1801ad984;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_1801ad990:;
  rax = (u32)(M8((r8 + rdx)));
  M8((rcx + rdx)) = (u8)((u8)rax);
  rdx = (rdx + 0x1);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ad990;
L_1801ad9a0:;
  rax = (rsp + 0x20);
  rcx = r12;
L_1801ad9b0:;
  { u8 a_ = M8((rax + rcx + 0x1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rcx + 0x1);
  if (!zf) goto L_1801ad9b0;
  rax = (u32)((rcx + 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801ad9f4;
  rax = (u32)((rcx + 0x2));
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801ad9f4;
  rcx = (rsp + 0x20);
  rcx = rcx - 1;
L_1801ad9e0:;
  { u8 a_ = M8((rcx + 0x1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rcx + 0x1);
  if (!zf) goto L_1801ad9e0;
  rax = (u32)(M16((u64)ext::DAT_180678cbc));
  M16((rcx)) = (u16)((u16)rax);
L_1801ad9f4:;
  rdi = (u32)(M32((rdi + 0x9)));
  rdi = rdi + M64((r15));
L_1801ad9fa:;
  { u8 a_ = M8((rdi)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ada1a;
  rdx = (u64)ext::DAT_180678cb8;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670610), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ad720;
L_1801ada1a:;
  rcx = (rbp + 0x120);
  rcx = rcx - r14;
  rbx = (rbp + 0x120);
L_1801ada30:;
  rax = (u32)(M8((r14)));
  M8((r14 + rcx)) = (u8)((u8)rax);
  r14 = (r14 + 0x1);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ada30;
  { u8 a_ = M8((rbp + 0x120)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ada63;
L_1801ada48:;
  { u8 a_ = M8((rbx)), b_ = (u8)0x2fu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ada50;
  M8((rbx)) = (u8)((u8)0x5cu);
L_1801ada50:;
  rcx = (u32)((s32)(s8)M8((rbx)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670618), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx)) = (u8)((u8)rax);
  rbx = rbx + 1;
  { u8 a_ = M8((rbx)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ada48;
L_1801ada63:;
  rdi = M64((r15));
  rdx = (u64)ext::DAT_180678cb8;
  rcx = (rbp + 0x120);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670610), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbp + 0x20);
  r8 = (u32)((u32)0x100u);
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsp + 0x20);
  r8 = (u32)((u32)0x100u);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801add7a;
L_1801adab0:;
  rcx = (u32)(M8((rdi)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801add5a;
L_1801adac0:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801adbf8;
  rdx = (u32)(M32((rdi + 0x3)));
  rcx = (rbp + 0x20);
  rdx = rdx + M64((r15 + 0x10));
  rcx = rcx - rdx;
L_1801adae0:;
  rax = (u32)(M8((rdx)));
  M8((rdx + rcx)) = (u8)((u8)rax);
  rdx = (rdx + 0x1);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801adae0;
  rbx = (rbp + 0x20);
  { u8 a_ = M8((rbp + 0x20)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801adb0b;
L_1801adaf7:;
  rcx = (u32)((s32)(s8)M8((rbx)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670618), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx)) = (u8)((u8)rax);
  rbx = (rbx + 0x1);
  { u8 a_ = M8((rbx)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801adaf7;
L_1801adb0b:;
  rax = (rbp + 0x20);
  r8 = rsi;
  r8 = r8 - rax;
L_1801adb20:;
  rdx = (u32)(M8((rax)));
  rcx = (u32)(M8((rax + r8)));
  { u32 a_ = (u32)rdx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (!zf) goto L_1801adb33;
  rax = rax + 1;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801adb20;
L_1801adb33:;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801adc67;
  { u64 a_ = r13, b_ = r13; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801adbf0;
  r9 = (u32)(M32((rbp + 0x1d0)));
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801adbf0;
  r8 = (u32)(M32((rdi + 0x3)));
  rax = (rsp + 0x20);
  r8 = r8 + M64((r15 + 0x10));
  rcx = r12;
L_1801adb64:;
  { u8 a_ = M8((rax + rcx + 0x1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rcx + 0x1);
  if (!zf) goto L_1801adb64;
  rdx = r12;
L_1801adb72:;
  rdx = rdx + 1;
  { u8 a_ = M8((r8 + rdx)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801adb72;
  rax = (u32)((rcx + 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801adbc0;
  rax = (u32)((rdx + 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801adbc0;
  rax = (u32)((rcx + 0x1));
  rax = (u32)((u32)rax + (u32)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801adbc0;
  rcx = (rsp + 0x20);
  rcx = rcx - 1;
L_1801adba4:;
  { u8 a_ = M8((rcx + 0x1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rcx + 0x1);
  if (!zf) goto L_1801adba4;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_1801adbb0:;
  rax = (u32)(M8((r8 + rdx)));
  M8((rcx + rdx)) = (u8)((u8)rax);
  rdx = (rdx + 0x1);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801adbb0;
L_1801adbc0:;
  rax = (rsp + 0x20);
L_1801adbc5:;
  r12 = r12 + 1;
  { u8 a_ = M8((rax + r12)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801adbc5;
  { u64 a_ = r12, b_ = r9; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1801adbf0;
  rax = (rsp + 0x20);
  r13 = r13 - rax;
  rdx = (rsp + 0x20);
L_1801adbe1:;
  rcx = (u32)(M8((rdx)));
  M8((rdx + r13)) = (u8)((u8)rcx);
  rdx = (rdx + 0x1);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801adbe1;
L_1801adbf0:;
  rax = rdi;
  goto L_1801add7c;
L_1801adbf8:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801adc67;
  rdx = (u32)(M32((rdi + 0x3)));
  rcx = (rbp + 0x20);
  rdx = rdx + M64((r15 + 0x10));
  rcx = rcx - rdx;
L_1801adc10:;
  rax = (u32)(M8((rdx)));
  M8((rdx + rcx)) = (u8)((u8)rax);
  rdx = (rdx + 0x1);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801adc10;
  rbx = (rbp + 0x20);
  { u8 a_ = M8((rbp + 0x20)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801adc3b;
L_1801adc27:;
  rcx = (u32)((s32)(s8)M8((rbx)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670618), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx)) = (u8)((u8)rax);
  rbx = (rbx + 0x1);
  { u8 a_ = M8((rbx)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801adc27;
L_1801adc3b:;
  rax = (rbp + 0x20);
  r8 = rsi;
  r8 = r8 - rax;
L_1801adc50:;
  rdx = (u32)(M8((rax)));
  rcx = (u32)(M8((rax + r8)));
  { u32 a_ = (u32)rdx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (!zf) goto L_1801adc63;
  rax = rax + 1;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801adc50;
L_1801adc63:;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801adc7d;
L_1801adc67:;
  rcx = (u32)(M8((rdi + 0x10)));
  rdi = rdi + (u64)0x10ull;
  { u8 a_ = (u8)rcx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801adac0;
  goto L_1801add5a;
L_1801adc7d:;
  { u64 a_ = r13, b_ = r13; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801add54;
  { u32 a_ = M32((rbp + 0x1d0)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801add54;
  r8 = (u32)(M32((rdi + 0x3)));
  rax = (rsp + 0x20);
  r8 = r8 + M64((r15 + 0x10));
  rcx = r12;
L_1801adca3:;
  { u8 a_ = M8((rax + rcx + 0x1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rcx + 0x1);
  if (!zf) goto L_1801adca3;
  rdx = r12;
L_1801adcb1:;
  rdx = rdx + 1;
  { u8 a_ = M8((r8 + rdx)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801adcb1;
  rax = (u32)((rcx + 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801add00;
  rax = (u32)((rdx + 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801add00;
  rax = (u32)((rcx + 0x1));
  rax = (u32)((u32)rax + (u32)rdx);
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801add00;
  rcx = (rsp + 0x20);
  rcx = rcx - 1;
L_1801adce3:;
  { u8 a_ = M8((rcx + 0x1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rcx + 0x1);
  if (!zf) goto L_1801adce3;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
L_1801adcf0:;
  rax = (u32)(M8((r8 + rdx)));
  M8((rcx + rdx)) = (u8)((u8)rax);
  rdx = (rdx + 0x1);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801adcf0;
L_1801add00:;
  rax = (rsp + 0x20);
  rcx = r12;
L_1801add10:;
  { u8 a_ = M8((rax + rcx + 0x1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rcx + 0x1);
  if (!zf) goto L_1801add10;
  rax = (u32)((rcx + 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801add54;
  rax = (u32)((rcx + 0x2));
  { u32 a_ = (u32)rax, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801add54;
  rcx = (rsp + 0x20);
  rcx = rcx - 1;
L_1801add40:;
  { u8 a_ = M8((rcx + 0x1)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rcx + 0x1);
  if (!zf) goto L_1801add40;
  rax = (u32)(M16((u64)ext::DAT_180678cbc));
  M16((rcx)) = (u16)((u16)rax);
L_1801add54:;
  rdi = (u32)(M32((rdi + 0x9)));
  rdi = rdi + M64((r15));
L_1801add5a:;
  { u8 a_ = M8((rdi)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801add7a;
  rdx = (u64)ext::DAT_180678cb8;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670610), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801adab0;
L_1801add7a:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_1801add7c:;
  rdi = M64((rsp + 0x278));
  rsi = M64((rsp + 0x2c0));
  r12 = M64((rsp + 0x270));
L_1801add94:;
  rcx = M64((rbp + 0x160));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x280ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801ad580)

// FUNCTION: MAIN 0x1801addc0
extern "C" __declspec(safebuffers) void FUN_1801addc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[672];
  u64 rsp = (u64)frame + 424;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x150ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x140)) = (u64)(rax);
  r9 = M64((rsp + 0x180));
  rbx = r8;
  rdi = rdx;
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801addf9;
  M32((r8)) = (u32)((u32)0x0u);
L_1801addf9:;
  rax = (u32)(M32((rsp + 0x188)));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ad580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ade56;
  r8 = rdi;
  rdx = (u64)ext::DAT_180678ca0;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ad3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ade51;
  r8 = (rsp + 0x30);
  M64((rsp + 0x30)) = (u64)((u64)0x0ull);
  rdx = rdi;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180089ca4, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rax = (u32)((u32)rax + (u32)0x3fu);
  rax = (u32)((u32)rax & (u32)0xffffffc0u);
  M32((rbx)) = (u32)((u32)rax);
L_1801ade51:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  goto L_1801ade71;
L_1801ade56:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ade6d;
  rcx = (u32)(M16((rax + 0x7)));
  rax = (u32)(M16((rax + 0x1)));
  { u32 a_ = (u32)rcx; u8 c_ = 10; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx | (u32)rax);
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); rcx = (u32)(r_); }
  M32((rbx)) = (u32)((u32)rcx);
L_1801ade6d:;
  rax = (u32)(M32((r8 + 0x9)));
L_1801ade71:;
  rcx = M64((rsp + 0x140));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x178));
  rsp = rsp + (u64)0x150ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801addc0)

// FUNCTION: MAIN 0x1801adea0
extern "C" __declspec(safebuffers) void FUN_1801adea0_lbody(LiftRegs *io_, const u64 *q_)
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
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rbx = rdx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ad580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801adee6;
  r8 = (rsp + 0x50);
  M64((rsp + 0x50)) = (u64)(rax);
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180089ca4, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x50)));
  rax = (u32)((u32)rax + (u32)0x3fu);
  rax = (u32)((u32)rax & (u32)0xffffffc0u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801adee6:;
  rax = (u32)(M16((rax + 0x7)));
  rcx = (u32)(M16((rcx + 0x1)));
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax | (u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801adea0)

// FUNCTION: MAIN 0x1801adf70
extern "C" __declspec(safebuffers) void FUN_1801adf70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rax = (u32)((u32)rax ^ (u32)rax);
  rbx = (rcx + 0x20);
  M64((rbx + 0x8)) = (u64)(rax);
  rsi = rdx;
  M64((rbx + 0x10)) = (u64)(rax);
  rdi = rcx;
  M64((rbx + 0x18)) = (u64)(rax);
  rax = (u64)0x657361656c6552ull;
  M64((rbx)) = (u64)(rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801adfc4;
L_1801adfb0:;
  rcx = (u32)((s32)(s8)M8((rbx)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670618), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx)) = (u8)((u8)rax);
  rbx = (rbx + 0x1);
  { u8 a_ = M8((rbx)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801adfb0;
L_1801adfc4:;
  rax = (u32)(M32((rdi + 0xc)) * (u32)0x1au);
  r8 = (u64)ext::DAT_1809a87c0;
  rdx = (u32)((u32)0x10u);
  rcx = (u32)((u32)rax);
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax;
  M64((rdi + 0x10)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0xc)));
  rdx = (u32)((u32)0x10u);
  r8 = M64((rdi + 0x10));
  M64((rdi + 0x18)) = (u64)(r8);
  M32((rsp + 0x50)) = (u32)((u32)0x0u);
  rcx = (u32)((rax + rax * 4));
  rax = (u32)((rcx + rcx));
  rcx = (u32)((u32)0x100000u);
  rax = (u64)(s64)(s32)rax;
  rax = rax + r8;
  M64((rdi)) = (u64)(rax);
  r8 = M64((u64)ext::DAT_180671358);
  r8 = M64((r8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671388), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x40)) = (u32)((u32)0x0u);
  rcx = rax;
  r8 = (u32)((u32)0x100000u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0x40);
  r9 = rbx;
  r8 = (rsp + 0x50);
  M64((rsp + 0x20)) = (u64)(rax);
  rdx = rsi;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ae440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671380), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x48));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801adf70)

// FUNCTION: MAIN 0x1801ae230
extern "C" __declspec(safebuffers) void FUN_1801ae230_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ae240;
  rax = (u32)((u32)rax ^ (u32)rax);
L_1801ae23b:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801ae240:;
  rax = (u64)0x1fffffffffffffffull;
  { u64 a_ = rdx, b_ = rax; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801ae256;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670240), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1801ae256:;
  rcx = (rdx * 8);
  { u64 a_ = rcx, b_ = (u64)0x1000ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801ae29f;
  rax = (rcx + 0x27);
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801ae277;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670240), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1801ae277:;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ae28e;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1801ae28e:;
  rax = rax + (u64)0x27ull;
  rax = rax & (u64)0xffffffffffffffe0ull;
  M64((rax - 0x8)) = (u64)(rcx);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801ae29f:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ae23b;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
}
LIFT_STUB(FUN_1801ae230)

// FUNCTION: MAIN 0x1801ae2b0
extern "C" __declspec(safebuffers) void FUN_1801ae2b0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ae2c0;
  rax = (u32)((u32)rax ^ (u32)rax);
L_1801ae2bb:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801ae2c0:;
  rax = (u64)0x1fffffffffffffffull;
  { u64 a_ = rdx, b_ = rax; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801ae2d6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670240), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1801ae2d6:;
  rcx = (rdx * 8);
  { u64 a_ = rcx, b_ = (u64)0x1000ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801ae31f;
  rax = (rcx + 0x27);
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801ae2f7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670240), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1801ae2f7:;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ae30e;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1801ae30e:;
  rax = rax + (u64)0x27ull;
  rax = rax & (u64)0xffffffffffffffe0ull;
  M64((rax - 0x8)) = (u64)(rcx);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801ae31f:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801ae2bb;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
}
LIFT_STUB(FUN_1801ae2b0)

// FUNCTION: MAIN 0x1801ae340
extern "C" __declspec(safebuffers) void FUN_1801ae340_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)0x1fffffffffffffffull;
  { u64 a_ = r8, b_ = rax; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801ae35a;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1801ae35a:;
  rax = (r8 * 8);
  { u64 a_ = rax, b_ = (u64)0x1000ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801ae3a6;
  { u8 a_ = (u8)rdx, b_ = (u8)0x1fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ae376;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1801ae376:;
  rax = M64((rdx - 0x8));
  { u64 a_ = rax, b_ = rdx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801ae386;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1801ae386:;
  rdx = rdx - rax;
  { u64 a_ = rdx, b_ = (u64)0x8ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1801ae396;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1801ae396:;
  { u64 a_ = rdx, b_ = (u64)0x27ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801ae3a3;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1801ae3a3:;
  rdx = rax;
L_1801ae3a6:;
  rcx = rdx;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be0b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801ae340)

// FUNCTION: MAIN 0x1801ae3c0
extern "C" __declspec(safebuffers) void FUN_1801ae3c0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)0x1fffffffffffffffull;
  { u64 a_ = r8, b_ = rax; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801ae3da;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1801ae3da:;
  rax = (r8 * 8);
  { u64 a_ = rax, b_ = (u64)0x1000ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801ae426;
  { u8 a_ = (u8)rdx, b_ = (u8)0x1fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ae3f6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1801ae3f6:;
  rax = M64((rdx - 0x8));
  { u64 a_ = rax, b_ = rdx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801ae406;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1801ae406:;
  rdx = rdx - rax;
  { u64 a_ = rdx, b_ = (u64)0x8ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1801ae416;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1801ae416:;
  { u64 a_ = rdx, b_ = (u64)0x27ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801ae423;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1801ae423:;
  rdx = rax;
L_1801ae426:;
  rcx = rdx;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be0b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801ae3c0)

// FUNCTION: MAIN 0x1801ae440
extern "C" __declspec(safebuffers) void FUN_1801ae440_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[1904];
  u64 rsp = (u64)frame + 1656;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rsp - 0x508);
  rsp = rsp - (u64)0x608ull;
  M64((rbp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x4f0)) = (u64)(rax);
  M64((rbp - 0x50)) = (u64)(r9);
  rsi = r8;
  M64((rbp - 0x58)) = (u64)(r8);
  rbx = rdx;
  M64((rbp - 0x48)) = (u64)(rdx);
  rdi = rcx;
  M64((rsp + 0x48)) = (u64)(rcx);
  rax = M64((rbp + 0x550));
  M64((rbp - 0x40)) = (u64)(rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x34)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((u32)0x100u);
  rcx = (rbp + 0x1f0);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ae507;
  rax = rax | (u64)0xffffffffffffffffull;
L_1801ae4b5:;
  rax = rax + 1;
  { u8 a_ = M8((rbx + rax)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ae4b5;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ae507;
  { u64 v_ = LIFT_CALL(ext::FUN_180152630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801525a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((u64)ext::DAT_18079a460);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r9 = !zf ? M64((u64)ext::DAT_18079a468) : r9;
  M64((u64)ext::DAT_1809a6bc0) = (u64)(r9);
  M64((rsp + 0x20)) = (u64)(rbx);
  r8 = (u64)ext::DAT_180678c90;
  rdx = (u32)((u32)0x100u);
  rcx = (rbp + 0x1f0);
  { u64 v_ = LIFT_CALL(ext::FUN_180151770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801ae53e;
L_1801ae507:;
  { u64 v_ = LIFT_CALL(ext::FUN_180152630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801525a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_18079a460);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r8 = !zf ? M64((u64)ext::DAT_18079a468) : r8;
  M64((u64)ext::DAT_1809a6bc0) = (u64)(r8);
  rdx = (u32)((u32)0x100u);
  rcx = (rbp + 0x1f0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670620), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801ae53e:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_storeu_ps(MF((rsp + 0x78)), xmm0);
  rax = (u32)((u32)rax ^ (u32)rax);
  rbx = (u32)((u32)rax);
  M64((rbp - 0x70)) = (u64)(rax);
  M64((rbp - 0x78)) = (u64)(rax);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm0);
  M64((rsp + 0x58)) = (u64)(rax);
  M64((rsp + 0x70)) = (u64)(rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((u32)0x100u);
  rcx = (rbp + 0x2f0);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x1f0);
  rax = rax | (u64)0xffffffffffffffffull;
L_1801ae582:;
  rax = rax + 1;
  { u8 a_ = M8((rcx + rax)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ae582;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ae5bf;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  rax = (rbp + 0x1f0);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (u64)ext::DAT_180674714;
  rdx = (u32)((u32)0x100u);
  rcx = (rbp + 0x2f0);
  { u64 v_ = LIFT_CALL(ext::FUN_180151770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801ae5da;
L_1801ae5bf:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (u32)((u32)0x100u);
  rcx = (rbp + 0x2f0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670620), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801ae5da:;
  rax = (s64)(s32)M32((rsi));
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rax = rax + M64((rdi));
  M64((rsp + 0x50)) = (u64)(rax);
  M64((rbp - 0x68)) = (u64)(rax);
  rcx = (rbp + 0x2f0);
  rax = rax | (u64)0xffffffffffffffffull;
L_1801ae600:;
  rax = (rax + 0x1);
  { u8 a_ = M8((rcx + rax)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ae600;
  rcx = (rax + 0x2);
  { u64 a_ = rcx, b_ = (u64)0x100ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801ae61c;
L_1801ae617:;
  goto L_1801af0a3;
L_1801ae61c:;
  M16((rbp + rax + 0x2f0)) = (u16)((u16)0x2a2fu);
  M8((rbp + rcx + 0x2f0)) = (u8)((u8)0x0u);
  M8((rsp + 0x30)) = (u8)((u8)0x1u);
  rdx = (rbp + 0x30);
  rcx = (rbp + 0x2f0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670098), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x60)) = (u64)(rax);
  { u64 a_ = rax, b_ = (u64)0xffffffffffffffffull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ae617;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbp + 0x1f0)), b_ = (u8)0x2fu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ae69b;
  { u8 a_ = M8((rbp + 0x1f4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ae69b;
  { u8 a_ = M8((rbp + 0x1f1)), b_ = (u8)0x64u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ae69b;
  { u8 a_ = M8((rbp + 0x1f2)), b_ = (u8)0x6cu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ae69b;
  { u8 a_ = M8((rbp + 0x1f3)), b_ = (u8)0x6cu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ae69b;
  rdi = M64((rbp - 0x80));
  rsi = M64((rsp + 0x68));
  M64((rsp + 0x40)) = (u64)(rsi);
  goto L_1801aeaef;
L_1801ae69b:;
  rdi = M64((rbp - 0x80));
  rsi = M64((rsp + 0x68));
L_1801ae6a4:;
  M64((rsp + 0x40)) = (u64)(rsi);
L_1801ae6b0:;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rax);
  rdx = (rax + 0x140);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rsp + 0x38));
  rbx = (r9 + rax);
  { u8 a_ = M8((rsp + 0x30)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ae708;
  rdx = (rbp + 0x30);
  rcx = M64((rbp - 0x60));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806700a0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801aeaeb;
  r9 = M64((rsp + 0x38));
L_1801ae708:;
  M8((rsp + 0x30)) = (u8)((u8)0x0u);
  rcx = rbx;
  rax = (rbp + 0x30);
  r8 = (u32)((u32)0x2u);
L_1801ae720:;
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
  xmm0 = _mm_loadu_ps(MF((rax + 0x60)));
  _mm_storeu_ps(MF((rcx + 0x60)), xmm0);
  rcx = (rcx + 0x80);
  xmm1 = _mm_loadu_ps(MF((rax + 0x70)));
  _mm_storeu_ps(MF((rcx - 0x10)), xmm1);
  rax = (rax + 0x80);
  { u64 a_ = r8, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r8 = r_; }
  if (!zf) goto L_1801ae720;
  xmm0 = _mm_loadu_ps(MF((rax)));
  _mm_storeu_ps(MF((rcx)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax + 0x10)));
  _mm_storeu_ps(MF((rcx + 0x10)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rax + 0x20)));
  _mm_storeu_ps(MF((rcx + 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rax + 0x30)));
  _mm_storeu_ps(MF((rcx + 0x30)), xmm1);
  rdx = (r9 + 0x140);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671010), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ae979;
  { u8 a_ = M8((rbx + 0x2c)), b_ = (u8)0x2eu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ae811;
  { u8 a_ = M8((rbx + 0x30)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ae7d2;
  { u8 a_ = M8((rbx + 0x2d)), b_ = (u8)0x73u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ae7d2;
  { u8 a_ = M8((rbx + 0x2e)), b_ = (u8)0x76u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ae7d2;
  { u8 a_ = M8((rbx + 0x2f)), b_ = (u8)0x6eu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ae7f0;
L_1801ae7d2:;
  { u8 a_ = M8((rbx + 0x2c)), b_ = (u8)0x2eu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ae811;
  { u8 a_ = M8((rbx + 0x2d)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801ae7f0;
  { u8 a_ = M8((rbx + 0x2c)), b_ = (u8)0x2eu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ae811;
  { u8 a_ = M8((rbx + 0x2e)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ae811;
  { u8 a_ = M8((rbx + 0x2d)), b_ = (u8)0x2eu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ae811;
L_1801ae7f0:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = M64((rsp + 0x38));
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671010), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801ae6b0;
L_1801ae811:;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx - rax;
  M64((rsp + 0x38)) = (u64)(rbx);
  rax = (rsp + 0x38);
  rcx = M64((rsp + 0x78));
  { u64 a_ = rax, b_ = rdi; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1801ae8e9;
  rax = (rsp + 0x38);
  { u64 a_ = rcx, b_ = rax; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801ae8e9;
  rbx = (rsp + 0x38);
  rbx = rbx - rcx;
  { u64 a_ = rbx; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rbx = r_; }
  r9 = M64((rbp - 0x70));
  { u64 a_ = rdi, b_ = r9; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ae8d0;
  rax = r9;
  rax = rax - rdi;
  { u64 a_ = rax; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u64 a_ = rax, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1801ae8d0;
  rdi = rdi - rcx;
  { u64 a_ = rdi; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rdi = r_; }
  r8 = (u64)0x1fffffffffffffffull;
  rax = r8;
  rax = rax - rdi;
  { u64 a_ = rax, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801af06b;
  rdx = (rdi + 0x1);
  r9 = r9 - rcx;
  { u64 a_ = r9; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); r9 = r_; }
  rax = r9;
  { u64 a_ = rax; u8 c_ = 1; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = r8;
  rcx = rcx - rax;
  rax = rax + r9;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 a_ = rcx, b_ = r9; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  r8 = !cf ? rax : r8;
  { u64 a_ = r8, b_ = rdx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  rdx = !cf ? r8 : rdx;
  rcx = (rsp + 0x78);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ae110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbp - 0x78));
  M64((rbp - 0x70)) = (u64)(r8);
  rdi = M64((rbp - 0x80));
  rcx = M64((rsp + 0x78));
L_1801ae8d0:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ae8dc;
  rax = M64((rcx + rbx * 8));
  M64((rdi)) = (u64)(rax);
L_1801ae8dc:;
  rdi = rdi + (u64)0x8ull;
  M64((rbp - 0x80)) = (u64)(rdi);
  goto L_1801ae6b0;
L_1801ae8e9:;
  r9 = M64((rbp - 0x70));
  { u64 a_ = rdi, b_ = r9; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801ae964;
  rax = r9;
  rax = rax - rdi;
  { u64 a_ = rax; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u64 a_ = rax, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1801ae964;
  rdi = rdi - rcx;
  { u64 a_ = rdi; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rdi = r_; }
  r8 = (u64)0x1fffffffffffffffull;
  rax = r8;
  rax = rax - rdi;
  { u64 a_ = rax, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801af079;
  rdx = (rdi + 0x1);
  r9 = r9 - rcx;
  { u64 a_ = r9; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); r9 = r_; }
  rax = r9;
  { u64 a_ = rax; u8 c_ = 1; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = r8;
  rcx = rcx - rax;
  rax = rax + r9;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 a_ = rcx, b_ = r9; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  r8 = !cf ? rax : r8;
  { u64 a_ = r8, b_ = rdx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  rdx = !cf ? r8 : rdx;
  rcx = (rsp + 0x78);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ae110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbp - 0x78));
  M64((rbp - 0x70)) = (u64)(r8);
  rdi = M64((rbp - 0x80));
L_1801ae964:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801ae96c;
  M64((rdi)) = (u64)(rbx);
L_1801ae96c:;
  rdi = rdi + (u64)0x8ull;
  M64((rbp - 0x80)) = (u64)(rdi);
  goto L_1801ae6b0;
L_1801ae979:;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx - rax;
  M64((rsp + 0x40)) = (u64)(rbx);
  rax = (rsp + 0x40);
  rcx = M64((rsp + 0x60));
  { u64 a_ = rax, b_ = rsi; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1801aea56;
  rax = (rsp + 0x40);
  { u64 a_ = rcx, b_ = rax; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801aea56;
  rbx = (rsp + 0x40);
  rbx = rbx - rcx;
  { u64 a_ = rbx; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rbx = r_; }
  r9 = M64((rsp + 0x58));
  { u64 a_ = rsi, b_ = r9; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801aea3c;
  rax = r9;
  rax = rax - rsi;
  { u64 a_ = rax; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u64 a_ = rax, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1801aea3c;
  rsi = rsi - rcx;
  { u64 a_ = rsi; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rsi = r_; }
  r8 = (u64)0x1fffffffffffffffull;
  rax = r8;
  rax = rax - rsi;
  { u64 a_ = rax, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801af087;
  rdx = (rsi + 0x1);
  r9 = r9 - rcx;
  { u64 a_ = r9; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); r9 = r_; }
  rax = r9;
  { u64 a_ = rax; u8 c_ = 1; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = r8;
  rcx = rcx - rax;
  rax = rax + r9;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 a_ = rcx, b_ = r9; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  r8 = !cf ? rax : r8;
  { u64 a_ = r8, b_ = rdx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  rdx = !cf ? r8 : rdx;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ae110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x70));
  M64((rsp + 0x58)) = (u64)(rax);
  rsi = M64((rsp + 0x68));
  rcx = M64((rsp + 0x60));
L_1801aea3c:;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801aea48;
  rax = M64((rcx + rbx * 8));
  M64((rsi)) = (u64)(rax);
L_1801aea48:;
  rsi = rsi + (u64)0x8ull;
  M64((rsp + 0x68)) = (u64)(rsi);
  goto L_1801ae6a4;
L_1801aea56:;
  r9 = M64((rsp + 0x58));
  { u64 a_ = rsi, b_ = r9; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801aead5;
  rax = r9;
  rax = rax - rsi;
  { u64 a_ = rax; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u64 a_ = rax, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1801aead5;
  rsi = rsi - rcx;
  { u64 a_ = rsi; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rsi = r_; }
  r8 = (u64)0x1fffffffffffffffull;
  rax = r8;
  rax = rax - rsi;
  { u64 a_ = rax, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801af095;
  rdx = (rsi + 0x1);
  r9 = r9 - rcx;
  { u64 a_ = r9; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); r9 = r_; }
  rax = r9;
  { u64 a_ = rax; u8 c_ = 1; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = r8;
  rcx = rcx - rax;
  rax = rax + r9;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 a_ = rcx, b_ = r9; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  r8 = !cf ? rax : r8;
  { u64 a_ = r8, b_ = rdx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  rdx = !cf ? r8 : rdx;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ae110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x70));
  M64((rsp + 0x58)) = (u64)(rax);
  rsi = M64((rsp + 0x68));
L_1801aead5:;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801aeadd;
  M64((rsi)) = (u64)(rbx);
L_1801aeadd:;
  rsi = rsi + (u64)0x8ull;
  M64((rsp + 0x68)) = (u64)(rsi);
  goto L_1801ae6a4;
L_1801aeaeb:;
  rbx = M64((rbp - 0x70));
L_1801aeaef:;
  rcx = M64((rbp - 0x60));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670000), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  r8 = M64((rsp + 0x78));
  rcx = rcx - r8;
  { u64 a_ = rcx; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rcx = r_; }
  rdx = rsi;
  rdx = rdx - M64((rsp + 0x60));
  { u64 a_ = rdx; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rdx = r_; }
  { u32 a_ = (u32)rdx, b_ = (u32)rcx; u32 r_ = (u32)(a_ + b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (!zf) goto L_1801aeb71;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x60));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801aeb47;
  r8 = M64((rsp + 0x58));
  r8 = r8 - rcx;
  { u64 a_ = r8; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); r8 = r_; }
  rdx = rcx;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ae3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801aeb47:;
  rax = M64((rsp + 0x78));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801af0a3;
  rbx = rbx - rax;
  { u64 a_ = rbx; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rbx = r_; }
  r8 = rbx;
  rdx = rax;
  rcx = (rsp + 0x78);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ae3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801af0a3;
L_1801aeb71:;
  r9 = M64((rbp - 0x58));
  rcx = (s64)(s32)M32((r9));
  rax = (u32)((rcx + rdx));
  rdx = M64((rsp + 0x48));
  { u32 a_ = (u32)rax, b_ = M32((rdx + 0xc)); u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1801aebe2;
  M32((r9)) = (u32)((u32)rax);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x60));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801aebb7;
  r8 = M64((rsp + 0x58));
  r8 = r8 - rcx;
  { u64 a_ = r8; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); r8 = r_; }
  rdx = rcx;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ae3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801aebb7:;
  rax = M64((rsp + 0x78));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801aebd8;
  rbx = rbx - rax;
  { u64 a_ = rbx; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rbx = r_; }
  r8 = rbx;
  rdx = rax;
  rcx = (rsp + 0x78);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ae3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801aebd8:;
  rax = M64((rsp + 0x50));
  goto L_1801af0a5;
L_1801aebe2:;
  rax = rcx;
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  rax = rax + M64((rdx));
  M64((rbp + 0x18)) = (u64)(rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_storeu_ps(MF((rbp - 0x38)), xmm0);
  r10 = (u32)((u32)r10 ^ (u32)r10);
  rax = (u32)((u32)r10);
  M64((rbp - 0x60)) = (u64)(rax);
  M64((rbp - 0x28)) = (u64)(rax);
  rbx = r8;
  rcx = M64((rsp + 0x50));
  { u64 a_ = r8, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801aecc0;
L_1801aec20:;
  M8((rcx)) = (u8)((u8)0x1u);
  rax = (u32)(M32((rdx + 0x18)));
  rax = (u32)((u32)rax - M32((rdx + 0x10)));
  M32((rcx + 0x3)) = (u32)((u32)rax);
  M16((rcx + 0x1)) = (u16)((u16)r10);
  M16((rcx + 0x7)) = (u16)((u16)r10);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rax + M64((rbx));
  rdx = (rax + 0x2c);
  rsi = rsi | (u64)0xffffffffffffffffull;
L_1801aec50:;
  rsi = rsi + 1;
  { u8 a_ = M8((rdx + rsi)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801aec50;
  rsi = rsi + 1;
  r8 = (u32)((u32)rsi);
  rcx = M64((rsp + 0x48));
  rcx = M64((rcx + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6f4, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x48));
  M64((rax + 0x18)) = (u64)(M64((rax + 0x18)) + rsi);
  rdx = (rbp - 0x68);
  rcx = (rbp - 0x38);
  { u64 v_ = LIFT_CALL(ext::FUN_1801af250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x68));
  rcx = rcx + (u64)0x10ull;
  M64((rbp - 0x68)) = (u64)(rcx);
  r9 = M64((rbp - 0x58));
  M32((r9)) = (u32)(M32((r9)) + 1);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rdx = M64((rsp + 0x48));
  r10 = (u32)((u32)0x0u);
  if (!zf) goto L_1801aec20;
  M64((rsp + 0x50)) = (u64)(rcx);
  rax = M64((rbp - 0x28));
  M64((rbp - 0x60)) = (u64)(rax);
  rsi = M64((rsp + 0x40));
L_1801aecc0:;
  rbx = M64((rsp + 0x60));
  { u64 a_ = rbx, b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801aef5f;
  goto L_1801aecd5;
L_1801aecd0:;
  rdx = M64((rsp + 0x48));
L_1801aecd5:;
  M8((rcx)) = (u8)((u8)0x2u);
  rax = (u32)(M32((rdx + 0x18)));
  rax = (u32)((u32)rax - M32((rdx + 0x10)));
  M32((rcx + 0x3)) = (u32)((u32)rax);
  rax = (u32)(M32((rdx + 0x8)));
  M32((rcx + 0x9)) = (u32)((u32)rax);
  M32((rdx + 0x8)) = (u32)(M32((rdx + 0x8)) + 1);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rax + M64((rbx));
  M64((rbp - 0x68)) = (u64)(rax);
  rax = rax + (u64)0x2cull;
  M64((rbp + 0x10)) = (u64)(rax);
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = M64((rbp - 0x48));
  r8 = (u64)ext::DAT_180674714;
  rdx = (u32)((u32)0x80u);
  rcx = (rbp + 0x170);
  { u64 v_ = LIFT_CALL(ext::FUN_180151770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)0x1u);
  rdx = (u32)((u32)0x2eu);
  rcx = (rbp + 0x170);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801aed8d;
  { u8 a_ = M8((rax)), b_ = (u8)0x2eu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801aed8d;
  { u8 a_ = M8((rax + 0x5)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801aed69;
  { u8 a_ = M8((rax + 0x1)), b_ = (u8)0x61u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801aed69;
  { u8 a_ = M8((rax + 0x2)), b_ = (u8)0x66u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801aed69;
  { u8 a_ = M8((rax + 0x3)), b_ = (u8)0x73u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801aed69;
  { u8 a_ = M8((rax + 0x4)), b_ = (u8)0x32u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801aed81;
L_1801aed69:;
  { u8 a_ = M8((rax + 0x4)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801aed8d;
  { u8 a_ = M8((rax + 0x1)), b_ = (u8)0x75u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801aed8d;
  { u8 a_ = M8((rax + 0x2)), b_ = (u8)0x73u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801aed8d;
  { u8 a_ = M8((rax + 0x3)), b_ = (u8)0x6du; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801aed8d;
L_1801aed81:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  rcx = (u32)(M32((rsp + 0x34)));
  goto L_1801aedb3;
L_1801aed8d:;
  { u64 v_ = LIFT_CALL(ext::FUN_180152630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_180152580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsp + 0x34)));
  rcx = (u32)((u32)rcx | (u32)0x1u);
  M32((rsp + 0x34)) = (u32)((u32)rcx);
  { u32 a_ = M32((rax)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801aedb3;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  goto L_1801aedb5;
L_1801aedb3:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
L_1801aedb5:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801aedc1;
  rcx = (u32)((u32)rcx & (u32)0xfffffffeu);
  M32((rsp + 0x34)) = (u32)((u32)rcx);
L_1801aedc1:;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801aee1e;
  { u64 v_ = LIFT_CALL(ext::FUN_180152630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801525a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((u64)ext::DAT_18079a460);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r9 = !zf ? M64((u64)ext::DAT_18079a468) : r9;
  M64((u64)ext::DAT_1809a6bc0) = (u64)(r9);
  rax = (rbp + 0x170);
  M64((rsp + 0x20)) = (u64)(rax);
  r8 = (u64)ext::DAT_180678c90;
  rdx = (u32)((u32)0x100u);
  rcx = (rbp + 0x3f0);
  { u64 v_ = LIFT_CALL(ext::FUN_180151770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp + 0x3f0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801af0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  goto L_1801aee2f;
L_1801aee1e:;
  rax = M64((rbp - 0x68));
  rcx = (u32)(M32((rax + 0x1c)));
  { u64 a_ = rcx; u8 c_ = 32; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  rax = (u32)(M32((rax + 0x20)));
  rcx = rcx | rax;
L_1801aee2f:;
  rcx = rcx + (u64)0x3full;
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ >> c_); rcx = r_; }
  rax = (u64)0xffffffffffffffcull;
  rcx = rcx & rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u32)((u32)r8);
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801aee8d;
  { u8 a_ = M8((rdi)), b_ = (u8)0x2eu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801aee8d;
  { u8 a_ = M8((rdi + 0x5)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801aee71;
  { u8 a_ = M8((rdi + 0x1)), b_ = (u8)0x61u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801aee71;
  { u8 a_ = M8((rdi + 0x2)), b_ = (u8)0x66u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801aee71;
  { u8 a_ = M8((rdi + 0x3)), b_ = (u8)0x73u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801aee71;
  { u8 a_ = M8((rdi + 0x4)), b_ = (u8)0x32u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801aee88;
L_1801aee71:;
  { u8 a_ = M8((rdi + 0x4)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801aee8d;
  { u8 a_ = M8((rdi + 0x1)), b_ = (u8)0x75u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801aee8d;
  { u8 a_ = M8((rdi + 0x2)), b_ = (u8)0x73u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801aee8d;
  { u8 a_ = M8((rdi + 0x3)), b_ = (u8)0x6du; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801aee8d;
L_1801aee88:;
  rax = (u32)((u32)0x1u);
L_1801aee8d:;
  { u64 a_ = rcx, b_ = (u64)0x2000000ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801aeeab;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801aeeab;
  rdx = M64((rsp + 0x50));
  M16((rdx + 0x7)) = (u16)((u16)r8);
  M16((rdx + 0x1)) = (u16)((u16)r8);
  goto L_1801aeecf;
L_1801aeeab:;
  rax = rcx;
  { u64 a_ = rax; u8 c_ = 10; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (u32)((u32)0x3fffu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rdx);
  rdx = M64((rsp + 0x50));
  M16((rdx + 0x7)) = (u16)((u16)rax);
  rax = (u32)((u32)0x3ffu);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)rax);
  M16((rdx + 0x1)) = (u16)((u16)rcx);
L_1801aeecf:;
  rdi = rdi | (u64)0xffffffffffffffffull;
  rdx = M64((rbp + 0x10));
L_1801aeed7:;
  rdi = rdi + 1;
  { u8 a_ = M8((rdx + rdi)), b_ = (u8)r8; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801aeed7;
  rdi = rdi + 1;
  r8 = (u32)((u32)rdi);
  rcx = M64((rsp + 0x48));
  rcx = M64((rcx + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6f4, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x48));
  M64((rax + 0x18)) = (u64)(M64((rax + 0x18)) + rdi);
  rdi = M64((rbp - 0x40));
  rcx = (s64)(s32)M32((rdi));
  rcx = rcx + M64((rbp - 0x50));
  r8 = (rbp + 0x170);
  rdx = (u64)ext::DAT_180678c98;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (s64)(s32)M32((rdi));
  rcx = rdx;
  rcx = rcx + M64((rbp - 0x50));
  rax = rax | (u64)0xffffffffffffffffull;
L_1801aef30:;
  rax = rax + 1;
  { u8 a_ = M8((rcx + rax)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801aef30;
  rax = (u32)((u32)rax + (u32)rdx);
  M32((rdi)) = (u32)((u32)rax);
  rcx = M64((rsp + 0x50));
  rcx = rcx + (u64)0x10ull;
  M64((rsp + 0x50)) = (u64)(rcx);
  r9 = M64((rbp - 0x58));
  M32((r9)) = (u32)(M32((r9)) + 1);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801aecd0;
L_1801aef5f:;
  M8((rcx)) = (u8)((u8)0x3u);
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rcx + 0x3)) = (u32)((u32)rax);
  M32((rcx + 0x9)) = (u32)((u32)rax);
  M32((r9)) = (u32)(M32((r9)) + 1);
  rdi = M64((rbp - 0x38));
  rbx = rdi;
  rsi = M64((rbp - 0x30));
  { u64 a_ = rdi, b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801aeff7;
  rdi = M64((rsp + 0x48));
L_1801aef90:;
  rax = M64((rbx));
  r9 = (u32)(M32((rax + 0x3)));
  r9 = r9 + M64((rdi + 0x10));
  r8 = M64((rbp - 0x48));
  rdx = (u64)ext::DAT_180674714;
  rcx = (rbp + 0x170);
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x40));
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = M64((rbp - 0x50));
  r8 = M64((rbp - 0x58));
  rdx = (rbp + 0x170);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ae440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801aefe2;
  rax = rax - M64((rdi));
  rcx = M64((rbx));
  M32((rcx + 0x9)) = (u32)((u32)rax);
  goto L_1801aefea;
L_1801aefe2:;
  rax = M64((rbx));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rax + 0x9)) = (u32)((u32)rcx);
L_1801aefea:;
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801aef90;
  rdi = M64((rbp - 0x38));
L_1801aeff7:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801af014;
  r8 = M64((rbp - 0x60));
  r8 = r8 - rdi;
  { u64 a_ = r8; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); r8 = r_; }
  rdx = rdi;
  rcx = (rbp - 0x38);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ae340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801af014:;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806710f0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x60));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801af043;
  r8 = M64((rsp + 0x58));
  r8 = r8 - rcx;
  { u64 a_ = r8; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); r8 = r_; }
  rdx = rcx;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ae3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801af043:;
  rax = M64((rsp + 0x78));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801af065;
  r8 = M64((rbp - 0x70));
  r8 = r8 - rax;
  { u64 a_ = r8; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); r8 = r_; }
  rdx = rax;
  rcx = (rsp + 0x78);
  { u64 v_ = LIFT_CALL(ext::FUN_1801ae3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801af065:;
  rax = M64((rbp + 0x18));
  goto L_1801af0a5;
L_1801af06b:;
  rcx = (u64)ext::DAT_1806747b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1801af079:;
  rcx = (u64)ext::DAT_1806747b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1801af087:;
  rcx = (u64)ext::DAT_1806747b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1801af095:;
  rcx = (u64)ext::DAT_1806747b0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801af0a3:;
  rax = (u32)((u32)rax ^ (u32)rax);
L_1801af0a5:;
  rcx = M64((rbp + 0x4f0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x608ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801ae440)

// FUNCTION: MAIN 0x1801af0d0
extern "C" __declspec(safebuffers) void FUN_1801af0d0_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = (rsp + 0x68);
  { u64 v_ = LIFT_CALL(ext::FUN_180088ad4, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x68));
  rax = (rsp + 0x58);
  M64((rsp + 0x28)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18008858c, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsp + 0x58)));
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_18008a230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801af14c;
L_1801af120:;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801af17a;
  { u64 v_ = LIFT_CALL(ext::FUN_180086cc8, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806700a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsp + 0x58)));
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_18008a230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x60)));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801af120;
L_1801af14c:;
  rcx = M64((rsp + 0x68));
  r8 = (rsp + 0x30);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180089dec, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rsp + 0x58)));
  { u64 v_ = LIFT_CALL(ext::FUN_18008af84, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x68));
  { u64 v_ = LIFT_CALL(ext::FUN_180088bd8, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x30)));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1801af17a:;
  rcx = (u32)(M32((rsp + 0x58)));
  { u64 v_ = LIFT_CALL(ext::FUN_18008af84, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x68));
  { u64 v_ = LIFT_CALL(ext::FUN_180088bd8, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801af0d0)

// FUNCTION: MAIN 0x1801af1a0
extern "C" __declspec(safebuffers) void FUN_1801af1a0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180152630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801525a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  rax = M64((u64)ext::DAT_18079a460);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = !zf ? M64((u64)ext::DAT_18079a468) : rax;
  M64((u64)ext::DAT_1809a6bc0) = (u64)(rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1801af1a0)

// FUNCTION: MAIN 0x1801af1d0
extern "C" __declspec(safebuffers) void FUN_1801af1d0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_180152630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801525a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  rax = M64((u64)ext::DAT_18079a470);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = !zf ? M64((u64)ext::DAT_18079a478) : rax;
  M64((u64)ext::DAT_1809a6bc8) = (u64)(rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1801af1d0)

// FUNCTION: MAIN 0x1801af200
extern "C" __declspec(safebuffers) void FUN_1801af200_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712b0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801af239;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1801af22d;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801af239;
  rax = M64((u64)ext::DAT_18079a490);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801af22d:;
  rax = M64((u64)ext::DAT_18079a488);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801af239:;
  rax = M64((u64)ext::DAT_18079a480);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1801af200)

// FUNCTION: MAIN 0x1801af760
extern "C" __declspec(safebuffers) void FUN_1801af760_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, r8 = 0, r9 = 0, rdx = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x38ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_18079a420;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ad580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
}
LIFT_STUB(FUN_1801af760)

// FUNCTION: MAIN 0x1801af8d0
extern "C" __declspec(safebuffers) void FUN_1801af8d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[4608];
  u64 rsp = (u64)frame + 4360;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rax = (u32)((u32)0x10b0u);
  rsp = rsp - rax;
  M64((rsp + 0x48)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x10c8)) = (u64)(rbx);
  M64((rsp + 0x10d0)) = (u64)(rbp);
  M64((rsp + 0x10d8)) = (u64)(rsi);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x10a0)) = (u64)(rax);
  rdi = rcx;
  M32((rcx + 0x12f0)) = (u32)((u32)0xffffffffu);
  rax = (rcx + 0x1308);
  rdx = (rax + 0x180);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u64 a_ = rax, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801af958;
  rax = rax + (u64)0x10ull;
L_1801af940:;
  M64((rax - 0x10)) = (u64)(rbx);
  M64((rax - 0x8)) = (u64)(rbx);
  M64((rax)) = (u64)(rbx);
  rax = (rax + 0x18);
  rcx = (rax - 0x10);
  { u64 a_ = rcx, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801af940;
L_1801af958:;
  M32((rdi + 0x1488)) = (u32)((u32)rbx);
  { u64 a_ = M64((rdi + 0x12f8)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801afa02;
  { u64 a_ = M64((rdi + 0x1300)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801afa02;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x38));
  { u64 v_ = LIFT_CALL(ext::FUN_1801be040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x12f8)) = (u64)(rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1801be040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x40)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801af9a8;
  M64((rax)) = (u64)(rbx);
  goto L_1801af9ab;
L_1801af9a8:;
  rax = rbx;
L_1801af9ab:;
  M64((rdi + 0x1300)) = (u64)(rax);
  rsi = (u32)((u32)0x1u);
  rdx = (u32)((u32)rsi);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671198), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)0xfffffffeu);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  M32((rsp + 0x20)) = (u32)((u32)0x2000u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  rdx = (u64)ext::DAT_1801b0040;
  rcx = M64((rdi + 0x12f8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x12f8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711d8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801afa02:;
  rcx = M64((rdi + 0x12e8));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801afa1a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x12e8)) = (u64)(rbx);
L_1801afa1a:;
  M32((rsp + 0x40)) = (u32)((u32)rbx);
  rax = M64((u64)ext::DAT_180671358);
  rbp = rbx;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (rsp + 0x40);
  M64((rsp + 0x28)) = (u64)(rcx);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = M64((rax));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = M64((u64)ext::DAT_18079a4a8);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b0ad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801afa5f;
  rsi = (u32)((u32)rbx);
  goto L_1801afa73;
L_1801afa5f:;
  rbp = M64((rax + 0x28));
  { u64 a_ = M64((rdi)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801afa70;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b0c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801afa70:;
  rsi = (u32)(M32((rsi + 0x4)));
L_1801afa73:;
  rdx = (u32)((u32)rsi);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801afa97;
L_1801afa81:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801afb40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rsi);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801afa81;
L_1801afa97:;
  rdx = M64((u64)ext::DAT_18079a4a0);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_18012efb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x20u);
  rdx = rbp;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_180131950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = (rbx & ~0xffull) | (u8)((u8)(!zf));
  M32((rsp + 0x40)) = (u32)((u32)rbx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x21));
  { u64 v_ = LIFT_CALL(ext::FUN_1801be120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x12e8)) = (u64)(rax);
  xmm0 = _mm_loadu_ps(MF((rbp)));
  _mm_storeu_ps(MF((rax)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rbp + 0x10)));
  _mm_storeu_ps(MF((rax + 0x10)), xmm1);
  rax = M64((rdi + 0x12e8));
  M8((rax + 0x20)) = (u8)((u8)0x0u);
  { u64 a_ = rbp, b_ = rbp; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801afb03;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801afb03:;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_18012efd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x10a0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x10b0);
  rbx = M64((r11 + 0x18));
  rbp = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801af8d0)

// FUNCTION: MAIN 0x1801afd20
extern "C" __declspec(safebuffers) void FUN_1801afd20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, rdx = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = (u32)(M32((rsp + 0x70)));
  r11 = (u32)((u32)r9);
  r10 = (u32)(M32((rsp + 0x78)));
  rdi = rcx;
  M32((rsp + 0x70)) = (u32)((u32)rax);
  rcx = (rsp + 0x70);
  rax = M64((u64)ext::DAT_180671358);
  rsi = r8;
  r9 = M64((rax));
  rax = (u32)(M32((rsp + 0x80)));
  M32((rsp + 0x38)) = (u32)((u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)r10);
  M64((rsp + 0x28)) = (u64)(rcx);
  rcx = rdi;
  M64((r8)) = (u64)((u64)0x0ull);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)r11);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b0ad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801afd98;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801afd98:;
  rax = M64((rax + 0x28));
  M64((rsi)) = (u64)(rax);
  { u64 a_ = M64((rdi)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801afdad;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b0c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801afdad:;
  rax = (u32)(M32((rbx + 0x4)));
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801afd20)
