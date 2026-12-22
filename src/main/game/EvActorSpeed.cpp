// Signed actor speed steps.
__declspec(noinline) void FUN_180652a80(unsigned char*, int);

void FUN_180652a10(unsigned char* actor);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_180652a50(unsigned char* actor);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x180652a80
__declspec(noinline) void FUN_180652a80(unsigned char* actor, int step)
{
    unsigned int& a = *(unsigned int*)(actor + 0x107c);
    unsigned int& b = *(unsigned int*)(actor + 0x1078);
    unsigned int& c = *(unsigned int*)(actor + 0x1074);
    switch (step) {
    case -3: a = 0xbe4ccccd; b = 0xbe19999a; c = 0xbd8f5c29; return;
    case -2: a = 0xbd4ccccd; b = 0xbca3d70a; c = 0xbc23d70a; return;
    case -1: a = 0xbca3d70a; b = 0xbc23d70a; c = 0xbba3d70a; return;
    case 0: *(unsigned __int64*)(actor + 0x1078) = 0; c = 0; return;
    case 1: a = 0x3ca3d70a; b = 0x3c23d70a; c = 0x3ba3d70a; return;
    case 2: a = 0x3d4ccccd; b = 0x3ca3d70a; c = 0x3c23d70a; return;
    case 3: a = 0x3e4ccccd; b = 0x3e19999a; c = 0x3d8f5c29; return;
    }
}

// NONMATCHING: signed-byte clamp uses different registers and a register comparison.
// FUNCTION: MAIN 0x180652a50
void FUN_180652a50(unsigned char* actor)
{
    signed char& step = *(signed char*)(actor + 0x1070);
    ++step;
    signed char value = step;
    if (step > 3) value = 3;
    actor[0x1071] = 1;
    step = value;
    FUN_180652a80(actor, value);
}
