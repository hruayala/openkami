// Constructors with an EH vector member.
#include "auto/d2auto.h"

namespace ext {
extern u8 DAT_1806b4010[];
extern u8 DAT_1806879d0[];
extern u8 DAT_1806b5338[];
extern u8 DAT_1806b5640[];
extern u8 DAT_1806b5748[];
void FUN_180166eb0();
void FUN_180166ed0();
void FUN_1802067a0();
void FUN_18020e2f0();
void FUN_18020e490();
void FUN_180278b60();
void FUN_180495da0();
void FUN_18065bdb8();
}

extern "C" u8* FUN_1804e3c90(u8* this_);

extern "C" u8* FUN_18033fee0(u8* this_);

extern "C" u8* FUN_1804a1080(u8* this_);

// FUNCTION: MAIN 0x18033fee0
extern "C" u8* FUN_18033fee0(u8* this_)
{
    ((void(*)(u8*))ext::FUN_1802067a0)(this_);
    *(u8**)this_ = (u8*)ext::DAT_1806879d0;
    ((void(*)(void*, int, int, void*, void*))ext::FUN_18065bdb8)(this_ + 0x11b0, 0x68, 2, (void*)ext::FUN_180166eb0, (void*)ext::FUN_180166ed0);
    ((void(*)(u8*))ext::FUN_18020e2f0)(this_ + 0x1280);
    return this_;
}

// FUNCTION: MAIN 0x1804a1080
extern "C" u8* FUN_1804a1080(u8* this_)
{
    ((void(*)(u8*))ext::FUN_18020e490)(this_);
    *(u8**)this_ = (u8*)ext::DAT_1806b4010;
    ((void(*)(u8*))ext::FUN_180166eb0)(this_ + 0x1098);
    ((void(*)(void*, int, int, void*, void*))ext::FUN_18065bdb8)(this_ + 0x1100, 0x68, 4, (void*)ext::FUN_180166eb0, (void*)ext::FUN_180166ed0);
    *(u64*)(this_ + 0x1088) = 0;
    *(u64*)(this_ + 0x1090) = 0;
    return this_;
}

// FUNCTION: MAIN 0x1804e3c90
extern "C" u8* FUN_1804e3c90(u8* this_)
{
    ((void(*)(u8*))ext::FUN_18020e490)(this_);
    *(u8**)this_ = (u8*)ext::DAT_1806b5338;
    ((void(*)(void*, int, int, void*, void*))ext::FUN_18065bdb8)(this_ + 0x1080, 0xc0, 4, (void*)ext::FUN_180278b60, (void*)ext::FUN_180495da0);
    *(u64*)(this_ + 0x1070) = 0;
    return this_;
}
