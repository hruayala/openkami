// Startup defaults for packed rendering flags and their saved copies.
namespace ext {
extern unsigned int DAT_180af7574;
extern unsigned short DAT_1807a8bd8;
extern unsigned short DAT_1807a8bdc;
extern unsigned int DAT_180af7588;
extern unsigned int DAT_180af7584;
extern unsigned int DAT_180af7578;
extern unsigned int DAT_180af757c;
extern unsigned int DAT_180af756c;
extern unsigned int DAT_180af7580;
extern unsigned short DAT_180af7568;
extern unsigned short DAT_1807a8be4;
extern unsigned int DAT_180af7570;
extern unsigned short DAT_1807a8bd4;
extern unsigned short DAT_1807a8be0;
extern unsigned int DAT_180af7590;
extern unsigned int DAT_180af759c;
extern unsigned int DAT_180af7598;
extern unsigned int DAT_180af7594;
}

// FUNCTION: MAIN 0x18012cd50
extern "C" void FUN_18012cd50()
{
    ext::DAT_180af7574 = (ext::DAT_180af7574 & 0xfffff8ffu) | 0x800u;
    *(unsigned char*)&ext::DAT_180af7574 = 0;
}

// FUNCTION: MAIN 0x18012cd70
extern "C" void FUN_18012cd70()
{
    ext::DAT_1807a8bd8 = (ext::DAT_1807a8bd8 & 0xffc8u) | 8;
}

// FUNCTION: MAIN 0x18012cd90
extern "C" void FUN_18012cd90()
{
    ext::DAT_1807a8bdc = (ext::DAT_1807a8bdc & 0xffc8u) | 8;
}

// FUNCTION: MAIN 0x18012cdb0
extern "C" void FUN_18012cdb0()
{
    ext::DAT_180af7588 = (ext::DAT_180af7588 & 0xfffffaa1u) | 0x2a1u;
}

// FUNCTION: MAIN 0x18012cdd0
extern "C" void FUN_18012cdd0()
{
    ext::DAT_180af7584 = (ext::DAT_180af7584 & 0xfffff880u) | 0x80u;
}

// FUNCTION: MAIN 0x18012cdf0
extern "C" void FUN_18012cdf0()
{
    ext::DAT_180af7578 = (ext::DAT_180af7578 & 0xfffff5ffu) | 0x500u;
    *(unsigned char*)&ext::DAT_180af7578 = 1;
}

// FUNCTION: MAIN 0x18012ce10
extern "C" void FUN_18012ce10()
{
    ext::DAT_180af757c = (ext::DAT_180af757c & 0xfffff5ffu) | 0x500u;
    *(unsigned char*)&ext::DAT_180af757c = 3;
}

// FUNCTION: MAIN 0x18012ce30
extern "C" void FUN_18012ce30()
{
    ext::DAT_180af756c = ext::DAT_180af756c & 0xfffff0ffu;
    *(unsigned char*)&ext::DAT_180af756c = 0;
}

// FUNCTION: MAIN 0x18012ce50
extern "C" void FUN_18012ce50()
{
    ext::DAT_180af7580 = ext::DAT_180af7580 & 0xfffff800u;
}

// FUNCTION: MAIN 0x18012ce60
extern "C" void FUN_18012ce60()
{
    ext::DAT_180af7568 = ext::DAT_180af7568 & 0xffc0u;
}

// FUNCTION: MAIN 0x18012ce70
extern "C" void FUN_18012ce70()
{
    ext::DAT_1807a8be4 = (ext::DAT_1807a8be4 & 0xfff7u) | 0x37u;
}

// FUNCTION: MAIN 0x18012ce90
extern "C" void FUN_18012ce90()
{
    ext::DAT_180af7570 = (ext::DAT_180af7570 & 0xfffff1ffu) | 0x100u;
    *(unsigned char*)&ext::DAT_180af7570 = 0;
}

// FUNCTION: MAIN 0x18012ceb0
extern "C" void FUN_18012ceb0()
{
    ext::DAT_1807a8bd4 = (ext::DAT_1807a8bd4 & 0xffd1u) | 0x11u;
}

// FUNCTION: MAIN 0x18012ced0
extern "C" void FUN_18012ced0()
{
    ext::DAT_1807a8be0 = (ext::DAT_1807a8be0 & 0xfff8u) | 0x38u;
}

// FUNCTION: MAIN 0x18012cef0
extern "C" void FUN_18012cef0()
{
    ext::DAT_180af7590 = (ext::DAT_180af7590 & 0xfffff8a4u) | 0xa4u;
}

// FUNCTION: MAIN 0x18012cf10
extern "C" void FUN_18012cf10()
{
    ext::DAT_180af759c = ext::DAT_180af7588;
}

// FUNCTION: MAIN 0x18012cf20
extern "C" void FUN_18012cf20()
{
    ext::DAT_180af7598 = ext::DAT_180af7574;
}

// FUNCTION: MAIN 0x18012cf30
extern "C" void FUN_18012cf30()
{
    ext::DAT_180af7594 = *(unsigned int*)&ext::DAT_1807a8be4;
}
