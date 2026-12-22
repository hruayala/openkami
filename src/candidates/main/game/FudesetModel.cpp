// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/FudesetModel.cpp. Not built.

// NONMATCHING: stores the constant 7 as an immediate; the original reuses the loop-count register.
// CANDIDATE: MAIN 0x180167ae0
Unk_180167AE0::Unk_180167AE0()
{
    m2214 = 7;
    cMatrix::Identity(*(cMatrix*)m_C40);
}

// CANDIDATE: MAIN 0x180167cb0
Unk_180167CB0::Unk_180167CB0()
{
}

// NONMATCHING: loop setup and operand scheduling.
// CANDIDATE: MAIN 0x180168000
extern "C" unsigned long long FUN_180168000(void*, float* pt)
{
    bool a = false;
    bool b = false;
    if (g_unk_180888DCC + 1 <= (int)g_unk_180888E0C) {
        long long i = g_unk_180888DCC + 1;
        float* f = (float*)(g_unk_1808035A4 + i * 0xB0);
        do {
            if (0.0f > (f[0x2c] - pt[0]) * (f[1] - pt[1]) - (f[0x2d] - pt[1]) * (f[0] - pt[0])) {
                if (a)
                    return 0;
                b = true;
            } else {
                if (b)
                    return 0;
                a = true;
            }
            i++;
            f += 0x2c;
        } while (i <= g_unk_180888E0C);
    }
    return 1;
}

// NONMATCHING: original builds a temp cVec and copies; ours elides.
// CANDIDATE: MAIN 0x180169e30
cVec Fudeset::vecAt(int idx)
{
    SELF_P;
    if (idx < 0) {
        int n = AT(int, 0xDE0);
        if (n > 0)
            idx = n - 1;
        else
            return cVec(0.0f, 0.0f, 100000.0f, 1.0f);
    }
    return *(cVec*)(p + (idx + 0xDF) * 16);
}

// NONMATCHING: register choice before tail call.
// CANDIDATE: MAIN 0x180169fb0
extern "C" void* FUN_180169fb0(unsigned char* p, int k)
{
    void* o;
    if (k == 0)
        o = AT(void*, 0x1EB8);
    else if (k == 1)
        o = AT(void*, 0x1EC0);
    else if (k == 2)
        o = AT(void*, 0x1EC8);
    else
        return NULL;
    if (o != NULL)
        return FUN_180166f70(o);
    return o;
}

// NONMATCHING: index scaling (lea vs scaled addressing).
// CANDIDATE: MAIN 0x180169400
extern "C" int FUN_180169400(void*, int* out, int idx)
{
    if (idx >= g_unk_180888C58)
        return 1;
    out[0] = *(int*)(g_unk_180888C50 + 0x2FC + (long long)idx * 4);
    out[1] = *(int*)(g_unk_180888C50 + 0x37C + (long long)idx * 4);
    return 0;
}

// NONMATCHING: switch compare order (sub chain).
// CANDIDATE: MAIN 0x180169f00
extern "C" int FUN_180169f00(unsigned char* p, int k)
{
    int a;
    unsigned char* d;
    if (k == 0) {
        a = AT(int, 0x1EA8);
        d = AT(unsigned char*, 0x1EB8);
    } else if (k == 1) {
        a = AT(int, 0x1EAC);
        d = AT(unsigned char*, 0x1EC0);
    } else {
        return 8;
    }
    if (a != 9) {
        if (a == 1)
            return 0;
        if (a == 6)
            return 2;
        if (a == 7)
            return 4;
        if (a == 8)
            return 3;
    }
    if (d == NULL)
        return 8;
    unsigned int f = *(unsigned int*)(d + 0x14);
    if ((f >> 30) & 1)
        return 0;
    if ((int)f < 0)
        return 1;
    if ((f >> 25) & 1)
        return 2;
    if ((f >> 16) & 1)
        return 3;
    if ((f >> 17) & 1)
        return 4;
    if ((f >> 14) & 1)
        return 5;
    if ((f >> 13) & 1)
        return 6;
    return 8 - ((f & 0x1000000) != 0);
}

