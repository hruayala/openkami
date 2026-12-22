// Constructors (base ctor, vtable store, one member ctor) mislabelled by Ghidra FID.
#include "auto/d2auto.h"

namespace ext {
extern u8 DAT_1806ada30[];
extern u8 DAT_1806adae0[];
extern u8 DAT_1806adde0[];
extern u8 DAT_1806adee8[];
extern u8 DAT_1806ae460[];
extern u8 DAT_1806aea38[];
extern u8 DAT_1806aebe8[];
extern u8 DAT_1806aec98[];
void FUN_180166eb0();
void FUN_18020e2f0();
void FUN_180339f50();
void FUN_18037e850();
}

extern "C" u8* FUN_180386840(u8* this_);

extern "C" u8* FUN_180387f50(u8* this_);

extern "C" u8* FUN_18038b020(u8* this_);

extern "C" u8* FUN_18038bc50(u8* this_);

extern "C" u8* FUN_1803925f0(u8* this_);

extern "C" u8* FUN_18039f8b0(u8* this_);

extern "C" u8* FUN_1803a1320(u8* this_);

extern "C" u8* FUN_1803a20b0(u8* this_);

// FUNCTION: MAIN 0x180386840
extern "C" u8* FUN_180386840(u8* this_)
{
    ((void(*)(u8*))ext::FUN_18037e850)(this_);
    *(u8**)this_ = (u8*)ext::DAT_1806ada30;
    ((void(*)(u8*))ext::FUN_18020e2f0)(this_ + 0x1090);
    ((void(*)(u8*))ext::FUN_180166eb0)(this_ + 0x10a8);
    return this_;
}

// FUNCTION: MAIN 0x180387f50
extern "C" u8* FUN_180387f50(u8* this_)
{
    ((void(*)(u8*))ext::FUN_18037e850)(this_);
    *(u8**)this_ = (u8*)ext::DAT_1806adae0;
    ((void(*)(u8*))ext::FUN_18020e2f0)(this_ + 0x1098);
    ((void(*)(u8*))ext::FUN_180166eb0)(this_ + 0x10b0);
    return this_;
}

// FUNCTION: MAIN 0x18038b020
extern "C" u8* FUN_18038b020(u8* this_)
{
    ((void(*)(u8*))ext::FUN_18037e850)(this_);
    *(u8**)this_ = (u8*)ext::DAT_1806adde0;
    ((void(*)(u8*))ext::FUN_18020e2f0)(this_ + 0x1098);
    ((void(*)(u8*))ext::FUN_180166eb0)(this_ + 0x10b0);
    return this_;
}

// FUNCTION: MAIN 0x18038bc50
extern "C" u8* FUN_18038bc50(u8* this_)
{
    ((void(*)(u8*))ext::FUN_18037e850)(this_);
    *(u8**)this_ = (u8*)ext::DAT_1806adee8;
    ((void(*)(u8*))ext::FUN_18020e2f0)(this_ + 0x1090);
    ((void(*)(u8*))ext::FUN_180166eb0)(this_ + 0x10a8);
    return this_;
}

// FUNCTION: MAIN 0x1803925f0
extern "C" u8* FUN_1803925f0(u8* this_)
{
    ((void(*)(u8*))ext::FUN_180339f50)(this_);
    *(u8**)this_ = (u8*)ext::DAT_1806ae460;
    ((void(*)(u8*))ext::FUN_180339f50)(this_ + 0x1190);
    ((void(*)(u8*))ext::FUN_180166eb0)(this_ + 0x2310);
    return this_;
}

// FUNCTION: MAIN 0x18039f8b0
extern "C" u8* FUN_18039f8b0(u8* this_)
{
    ((void(*)(u8*))ext::FUN_18037e850)(this_);
    *(u8**)this_ = (u8*)ext::DAT_1806aea38;
    ((void(*)(u8*))ext::FUN_18020e2f0)(this_ + 0x1088);
    ((void(*)(u8*))ext::FUN_180166eb0)(this_ + 0x10a0);
    return this_;
}

// FUNCTION: MAIN 0x1803a1320
extern "C" u8* FUN_1803a1320(u8* this_)
{
    ((void(*)(u8*))ext::FUN_18037e850)(this_);
    *(u8**)this_ = (u8*)ext::DAT_1806aebe8;
    ((void(*)(u8*))ext::FUN_18020e2f0)(this_ + 0x1088);
    ((void(*)(u8*))ext::FUN_180166eb0)(this_ + 0x10a0);
    return this_;
}

// FUNCTION: MAIN 0x1803a20b0
extern "C" u8* FUN_1803a20b0(u8* this_)
{
    ((void(*)(u8*))ext::FUN_18037e850)(this_);
    *(u8**)this_ = (u8*)ext::DAT_1806aec98;
    ((void(*)(u8*))ext::FUN_18020e2f0)(this_ + 0x1088);
    ((void(*)(u8*))ext::FUN_180166eb0)(this_ + 0x10a0);
    return this_;
}
