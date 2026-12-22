// Display scale/offset initialization and the following startup registrations.
namespace ext {
extern int DAT_1807a8a18;
extern int DAT_1807a8a20;
extern float DAT_1807a8a00;
extern float DAT_1809c8bc8;
extern float DAT_1809c8bcc;
extern float DAT_1809c8bc4;
extern int DAT_1809c8bbc;
extern float DAT_1809c8bc0;
extern float DAT_1809ced48;
extern unsigned char DAT_1809ced00[];
extern unsigned char DAT_1809cf240[];
extern void* (*DAT_180670960)(void*);
void FUN_1803e41f0(void*);
int FUN_18065c400(void (*)());
void FUN_18066eab0();
void FUN_18066eac0();
void FUN_18066ead0();
}

// FUNCTION: MAIN 0x18012cbc0
extern "C" void FUN_18012cbc0()
{
    ext::DAT_1809c8bc8 = (float)ext::DAT_1807a8a18 / 640.0f;
}

// FUNCTION: MAIN 0x18012cbe0
extern "C" void FUN_18012cbe0()
{
    ext::DAT_1809c8bcc = ((float)ext::DAT_1807a8a18 / 640.0f) / ext::DAT_1809c8bc4;
}

// FUNCTION: MAIN 0x18012cc10
extern "C" void FUN_18012cc10()
{
    ext::DAT_1809c8bc4 = (float)ext::DAT_1807a8a20 / 480.0f;
}

// FUNCTION: MAIN 0x18012cc30
extern "C" void FUN_18012cc30()
{
    ext::DAT_1809c8bbc = 2048 - ext::DAT_1807a8a20 / 2;
}

// FUNCTION: MAIN 0x18012cc50
extern "C" void FUN_18012cc50()
{
    ext::DAT_1809c8bc0 = 2048.0f - ext::DAT_1807a8a00 * 0.5f;
}

// FUNCTION: MAIN 0x18012cc80
extern "C" void FUN_18012cc80()
{
    ext::FUN_18065c400(ext::FUN_18066eab0);
}

// FUNCTION: MAIN 0x18012ccc0
extern "C" void FUN_18012ccc0()
{
    ext::DAT_180670960(ext::DAT_1809ced00);
    ext::FUN_18065c400(ext::FUN_18066eac0);
}

// FUNCTION: MAIN 0x18012ccf0
extern "C" void FUN_18012ccf0()
{
    ext::DAT_1809ced48 = 65535.0f;
}

// FUNCTION: MAIN 0x18012cd10
extern "C" void FUN_18012cd10()
{
    ext::FUN_1803e41f0(ext::DAT_1809cf240);
    ext::FUN_18065c400(ext::FUN_18066ead0);
}
