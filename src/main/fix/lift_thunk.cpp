// lift_icall (include/auto/lift.h): the register-file call thunk of lifted code, as machine code (assembled once
// with ml64 from the listing below; 96 bytes, no relocations). An executable section of its own.
//   push rbp; push rbx; push rsi; push rdi; mov rbp,rsp; mov rbx,rdx; mov r11,rcx
//   lea rax,[r9*8+28h]; and rax,-16; sub rsp,rax; sub rsp,8      ; 32 home bytes + n slots, rsp 16-aligned
//   mov rsi,r8; lea rdi,[rsp+20h]; mov rcx,r9; rep movsq          ; outgoing stack arguments
//   mov rcx,[rbx]; mov rdx,[rbx+8]; mov r8,[rbx+10h]; mov r9,[rbx+18h]
//   movups xmm0..3,[rbx+20h..50h]; mov rax,[rbx+60h]; call r11; movups [rbx+60h],xmm0
//   mov rsp,rbp; pop rdi; pop rsi; pop rbx; pop rbp; ret
#if defined(OPENKAMI_MSABI_ELF) && defined(__ELF__)
// Linux game image: src/main keeps main.dll's Win64 ABI in ELF objects, so the lifted
// bodies are Win64 functions and both thunks are the Windows ones above in GNU syntax: lift_enter calls
// body(rcx = &regs, rdx = caller's stack arguments) with a 32-byte home area.
__asm__(
    ".section .text.lift,\"ax\",@progbits\n"
    ".p2align 4\n"
    ".globl lift_icall\n"
    "lift_icall:\n"
    "  pushq %rbp\n"
    "  pushq %rbx\n"
    "  pushq %rsi\n"
    "  pushq %rdi\n"
    "  movq  %rsp, %rbp\n"
    "  movq  %rdx, %rbx\n"
    "  movq  %rcx, %r11\n"
    "  leaq  40(,%r9,8), %rax\n"
    "  andq  $-16, %rax\n"
    "  subq  %rax, %rsp\n"
    "  subq  $8, %rsp\n"
    "  movq  %r8, %rsi\n"
    "  leaq  32(%rsp), %rdi\n"
    "  movq  %r9, %rcx\n"
    "  rep movsq\n"
    "  movq  0(%rbx), %rcx\n"
    "  movq  8(%rbx), %rdx\n"
    "  movq  16(%rbx), %r8\n"
    "  movq  24(%rbx), %r9\n"
    "  movups 32(%rbx), %xmm0\n"
    "  movups 48(%rbx), %xmm1\n"
    "  movups 64(%rbx), %xmm2\n"
    "  movups 80(%rbx), %xmm3\n"
    "  movq  96(%rbx), %rax\n"
    "  callq *%r11\n"
    "  movups %xmm0, 96(%rbx)\n"
    "  movq  %rbp, %rsp\n"
    "  popq  %rdi\n"
    "  popq  %rsi\n"
    "  popq  %rbx\n"
    "  popq  %rbp\n"
    "  retq\n"
    ".p2align 4\n"
    ".globl lift_enter\n"
    "lift_enter:\n"
    "  pushq %rbp\n"
    "  movq  %rsp, %rbp\n"
    "  subq  $0xa0, %rsp\n"
    "  movq  %rcx, 0x20(%rsp)\n"
    "  movq  %rdx, 0x28(%rsp)\n"
    "  movq  %r8,  0x30(%rsp)\n"
    "  movq  %r9,  0x38(%rsp)\n"
    "  movups %xmm0, 0x40(%rsp)\n"
    "  movups %xmm1, 0x50(%rsp)\n"
    "  movups %xmm2, 0x60(%rsp)\n"
    "  movups %xmm3, 0x70(%rsp)\n"
    "  movq  %rax, 0x90(%rsp)\n"
    "  movq  %r10, 0x98(%rsp)\n"
    "  leaq  0x20(%rsp), %rcx\n"
    "  leaq  0x30(%rbp), %rdx\n"
    "  callq *%r11\n"
    "  movq  0x98(%rsp), %r10\n"
    "  movq  0x20(%rsp), %rax\n"
    "  movups 0x80(%rsp), %xmm0\n"
    "  movq  %rbp, %rsp\n"
    "  popq  %rbp\n"
    "  retq\n"
    ".previous\n"
);
#elif defined(__linux__) && defined(__ELF__)
// Stage N3 (native Linux ELF):
// - lift_icall: ms_abi entry (rcx=target, rdx=LiftRegs*, r8=stk, r9=n) invoking ms_abi target.
// - lift_enter: ms_abi entry (from 24-byte LIFT_STUB with r11=FUN_*_lbody) saving ms_abi callee-saved
//   rdi/rsi/xmm6..xmm15 and calling Linux SysV FUN_*_lbody(rdi=&LiftRegs, rsi=caller_stack_args), so all
//   ~5,000 lifted bodies compile natively as Linux SysV functions with zero source changes.
__asm__(
    ".section .text.lift,\"ax\",@progbits\n"
    ".p2align 4\n"
    ".globl lift_icall\n"
    "lift_icall:\n"
    "  pushq %rbp\n"
    "  pushq %rbx\n"
    "  pushq %rsi\n"
    "  pushq %rdi\n"
    "  movq  %rsp, %rbp\n"
    "  movq  %rdx, %rbx\n"
    "  movq  %rcx, %r11\n"
    "  leaq  40(,%r9,8), %rax\n"
    "  andq  $-16, %rax\n"
    "  subq  %rax, %rsp\n"
    "  subq  $8, %rsp\n"
    "  movq  %r8, %rsi\n"
    "  leaq  32(%rsp), %rdi\n"
    "  movq  %r9, %rcx\n"
    "  rep movsq\n"
    "  movq  0(%rbx), %rcx\n"
    "  movq  8(%rbx), %rdx\n"
    "  movq  16(%rbx), %r8\n"
    "  movq  24(%rbx), %r9\n"
    "  movups 32(%rbx), %xmm0\n"
    "  movups 48(%rbx), %xmm1\n"
    "  movups 64(%rbx), %xmm2\n"
    "  movups 80(%rbx), %xmm3\n"
    "  movq  96(%rbx), %rax\n"
    "  callq *%r11\n"
    "  movups %xmm0, 96(%rbx)\n"
    "  movq  %rbp, %rsp\n"
    "  popq  %rdi\n"
    "  popq  %rsi\n"
    "  popq  %rbx\n"
    "  popq  %rbp\n"
    "  retq\n"
    ".p2align 4\n"
    ".globl lift_enter\n"
    "lift_enter:\n"
    "  pushq %rbp\n"
    "  movq  %rsp, %rbp\n"
    "  subq  $0x160, %rsp\n"
    "  movq  %rdi, 0x00(%rsp)\n"
    "  movq  %rsi, 0x08(%rsp)\n"
    "  movups %xmm6,  0x20(%rsp)\n"
    "  movups %xmm7,  0x30(%rsp)\n"
    "  movups %xmm8,  0x40(%rsp)\n"
    "  movups %xmm9,  0x50(%rsp)\n"
    "  movups %xmm10, 0x60(%rsp)\n"
    "  movups %xmm11, 0x70(%rsp)\n"
    "  movups %xmm12, 0x80(%rsp)\n"
    "  movups %xmm13, 0x90(%rsp)\n"
    "  movups %xmm14, 0xa0(%rsp)\n"
    "  movups %xmm15, 0xb0(%rsp)\n"
    "  movq  %rcx, 0xc0(%rsp)\n"
    "  movq  %rdx, 0xc8(%rsp)\n"
    "  movq  %r8,  0xd0(%rsp)\n"
    "  movq  %r9,  0xd8(%rsp)\n"
    "  movups %xmm0, 0xe0(%rsp)\n"
    "  movups %xmm1, 0xf0(%rsp)\n"
    "  movups %xmm2, 0x100(%rsp)\n"
    "  movups %xmm3, 0x110(%rsp)\n"
    "  movq  %rax, 0x130(%rsp)\n"
    "  movq  %r10, 0x138(%rsp)\n"
    "  leaq  0xc0(%rsp), %rdi\n"
    "  leaq  0x30(%rbp), %rsi\n"
    "  callq *%r11\n"
    "  movq  0x138(%rsp), %r10\n"
    "  movq  0xc0(%rsp), %rax\n"
    "  movups 0x120(%rsp), %xmm0\n"
    "  movups 0x20(%rsp), %xmm6\n"
    "  movups 0x30(%rsp), %xmm7\n"
    "  movups 0x40(%rsp), %xmm8\n"
    "  movups 0x50(%rsp), %xmm9\n"
    "  movups 0x60(%rsp), %xmm10\n"
    "  movups 0x70(%rsp), %xmm11\n"
    "  movups 0x80(%rsp), %xmm12\n"
    "  movups 0x90(%rsp), %xmm13\n"
    "  movups 0xa0(%rsp), %xmm14\n"
    "  movups 0xb0(%rsp), %xmm15\n"
    "  movq  0x00(%rsp), %rdi\n"
    "  movq  0x08(%rsp), %rsi\n"
    "  movq  %rbp, %rsp\n"
    "  popq  %rbp\n"
    "  retq\n"
    ".previous\n"
);
#else
#pragma section(".text$lift", read, execute)
extern "C" __declspec(allocate(".text$lift")) const unsigned char lift_icall[] = { 0x55, 0x53, 0x56, 0x57, 0x48, 0x8b, 0xec, 0x48, 0x8b, 0xda, 0x4c, 0x8b, 0xd9, 0x4a, 0x8d, 0x04, 0xcd, 0x28, 0x00, 0x00, 0x00, 0x48, 0x83, 0xe0, 0xf0, 0x48, 0x2b, 0xe0, 0x48, 0x83, 0xec, 0x08, 0x49, 0x8b, 0xf0, 0x48, 0x8d, 0x7c, 0x24, 0x20, 0x49, 0x8b, 0xc9, 0xf3, 0x48, 0xa5, 0x48, 0x8b, 0x0b, 0x48, 0x8b, 0x53, 0x08, 0x4c, 0x8b, 0x43, 0x10, 0x4c, 0x8b, 0x4b, 0x18, 0x0f, 0x10, 0x43, 0x20, 0x0f, 0x10, 0x4b, 0x30, 0x0f, 0x10, 0x53, 0x40, 0x0f, 0x10, 0x5b, 0x50, 0x48, 0x8b, 0x43, 0x60, 0x41, 0xff, 0xd3, 0x0f, 0x11, 0x43, 0x60, 0x48, 0x8b, 0xe5, 0x5f, 0x5e, 0x5b, 0x5d, 0xc3 };

// lift_enter: the entry of every lifted function (2026-11-12). Its 24-byte stub (LIFT_STUB, include/auto/lift.h) does
// mov r11, <body>; jmp [lift_enter]. lift_enter saves rcx, rdx, r8, r9, xmm0-3 and rax (LiftRegs.a) in a LiftRegs,
// calls body(&regs, caller's stack arguments), and returns regs.g[0] in rax and regs.ret in xmm0: the lifted body
// receives the caller's whole argument-register file and rax and sets both return registers, so no signature is
// guessed. rax is kept since 2026-11-17 (the stub used rax for the body: leaf functions that never write rax returned
// 0 where the original returns the caller's rax, which callers read: boot crash in CRI FUN_18007810c).
// r10 is kept across the body (2026-11-17, LiftRegs.r10s): original code still in the build may read a volatile
// register after a call whose original callee never wrote it; tools/regcontract.py --kept finds one such site, the
// CRI mixer FUN_1800366b0 reading r10 (the channel layout) after FUN_180036878 (audio panning scrambled). r11 is the
// stub's scratch and cannot be kept; regcontract.py --kept reports any read of it (none).
//   push rbp; mov rbp,rsp; sub rsp,0A0h; mov [rsp+20h..38h],rcx/rdx/r8/r9; movups [rsp+40h..70h],xmm0..3
//   mov [rsp+90h],rax; mov [rsp+98h],r10; lea rcx,[rsp+20h]; lea rdx,[rbp+30h]; call r11; mov r10,[rsp+98h]
//   mov rax,[rsp+20h]; movups xmm0,[rsp+80h]; mov rsp,rbp; pop rbp; ret
extern "C" __declspec(allocate(".text$lift")) const unsigned char lift_enter[] = { 0x55, 0x48, 0x8b, 0xec, 0x48, 0x81, 0xec, 0xa0, 0x00, 0x00, 0x00, 0x48, 0x89, 0x4c, 0x24, 0x20, 0x48, 0x89, 0x54, 0x24, 0x28, 0x4c, 0x89, 0x44, 0x24, 0x30, 0x4c, 0x89, 0x4c, 0x24, 0x38, 0x0f, 0x11, 0x44, 0x24, 0x40, 0x0f, 0x11, 0x4c, 0x24, 0x50, 0x0f, 0x11, 0x54, 0x24, 0x60, 0x0f, 0x11, 0x5c, 0x24, 0x70, 0x48, 0x89, 0x84, 0x24, 0x90, 0x00, 0x00, 0x00, 0x4c, 0x89, 0x94, 0x24, 0x98, 0x00, 0x00, 0x00, 0x48, 0x8d, 0x4c, 0x24, 0x20, 0x48, 0x8d, 0x55, 0x30, 0x41, 0xff, 0xd3, 0x4c, 0x8b, 0x94, 0x24, 0x98, 0x00, 0x00, 0x00, 0x48, 0x8b, 0x44, 0x24, 0x20, 0x0f, 0x10, 0x84, 0x24, 0x80, 0x00, 0x00, 0x00, 0x48, 0x8b, 0xe5, 0x5d, 0xc3 };
#endif
