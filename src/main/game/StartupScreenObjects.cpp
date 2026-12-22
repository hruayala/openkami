// Startup registration of the adjacent subscreen objects.
namespace ext {
int FUN_18065c400(void (*)());
extern unsigned char DAT_180b1cc20[];
void FUN_1804035b0(void*);
void FUN_18066ebd0();
extern unsigned char DAT_180b1e100[];
void FUN_180149b60(void*);
void FUN_18066ec90();
extern unsigned char DAT_180b1eba0[];
void FUN_1804123f0(void*);
void FUN_18066eca0();
extern unsigned char DAT_180b1f510[];
void FUN_180418200(void*);
void FUN_18066ece0();
extern unsigned char DAT_180b1f240[];
void FUN_1804124e0(void*);
void FUN_18066ecf0();
}

// FUNCTION: MAIN 0x18012cfc0
extern "C" void FUN_18012cfc0()
{
    ext::FUN_1804035b0(ext::DAT_180b1cc20);
    ext::FUN_18065c400(ext::FUN_18066ebd0);
}

// FUNCTION: MAIN 0x18012cfe0
extern "C" void FUN_18012cfe0()
{
    ext::FUN_180149b60(ext::DAT_180b1e100);
    ext::FUN_18065c400(ext::FUN_18066ec90);
}

// FUNCTION: MAIN 0x18012d000
extern "C" void FUN_18012d000()
{
    ext::FUN_1804123f0(ext::DAT_180b1eba0);
    ext::FUN_18065c400(ext::FUN_18066eca0);
}

// FUNCTION: MAIN 0x18012d020
extern "C" void FUN_18012d020()
{
    ext::FUN_180418200(ext::DAT_180b1f510);
    ext::FUN_18065c400(ext::FUN_18066ece0);
}

// FUNCTION: MAIN 0x18012d040
extern "C" void FUN_18012d040()
{
    ext::FUN_1804124e0(ext::DAT_180b1f240);
    ext::FUN_18065c400(ext::FUN_18066ecf0);
}
