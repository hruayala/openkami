// flowerCipher: Blowfish for the game's data files (main.dll 0x18012e5b0..0x1801319d0).
// Structure follows Jim Conger's CBlowFish (public domain): unrolled ROUND macros on a byte-field union.
#include <cstring>
#include <iostream>

#include "game/flowerCipher.h"

#include "flowerCipherTables.inc"

#define S(x, i) (m_SBoxes[i][x.w.byte##i])
#define bf_F(x) (((S(x, 0) + S(x, 1)) ^ S(x, 2)) + S(x, 3))
#define ROUND(a, b, n) (a.dword ^= bf_F(b) ^ m_PArray[n])

// FUNCTION: MAIN 0x18012e5b0
void flowerCipher::setKey(const char* key)
{
    const size_t keybytes = strlen(key);
    if (keybytes == 0)
        return;
    // `temp` is also the left half for the subkey generation below (its address is taken), so the byte
    // fields are inserted into the previous value, as in the original.
    aword temp;
    unsigned int datar;
    unsigned int j = 0;
    for (unsigned int i = 0; i < 18; ++i) {
        temp.w.byte0 = key[j++ % keybytes];
        temp.w.byte1 = key[j++ % keybytes];
        temp.w.byte2 = key[j++ % keybytes];
        temp.w.byte3 = key[j++ % keybytes];
        m_PArray[i] ^= temp.dword;
    }
    datar = 0;
    temp.dword = 0;
    for (unsigned int i = 0; i < 18; i += 2) {
        encipher(&temp.dword, &datar);
        m_PArray[i] = temp.dword;
        m_PArray[i + 1] = datar;
    }
    for (unsigned int i = 0; i < 4; ++i) {
        for (unsigned int k = 0; k < 256; k += 2) {
            encipher(&temp.dword, &datar);
            m_SBoxes[i][k] = temp.dword;
            m_SBoxes[i][k + 1] = datar;
        }
    }
}

// FUNCTION: MAIN 0x18012e710
void flowerCipher::encipher(unsigned int* xl, unsigned int* xr)
{
    aword Xl, Xr;
    Xl.dword = *xl;
    Xr.dword = *xr;
    Xl.dword ^= m_PArray[0];
    ROUND(Xr, Xl, 1);
    ROUND(Xl, Xr, 2);
    ROUND(Xr, Xl, 3);
    ROUND(Xl, Xr, 4);
    ROUND(Xr, Xl, 5);
    ROUND(Xl, Xr, 6);
    ROUND(Xr, Xl, 7);
    ROUND(Xl, Xr, 8);
    ROUND(Xr, Xl, 9);
    ROUND(Xl, Xr, 10);
    ROUND(Xr, Xl, 11);
    ROUND(Xl, Xr, 12);
    ROUND(Xr, Xl, 13);
    ROUND(Xl, Xr, 14);
    ROUND(Xr, Xl, 15);
    ROUND(Xl, Xr, 16);
    Xr.dword ^= m_PArray[17];
    *xl = Xr.dword;
    *xr = Xl.dword;
}

// FUNCTION: MAIN 0x18012eb60
void flowerCipher::decipher(unsigned int* xl, unsigned int* xr)
{
    aword Xl, Xr;
    Xl.dword = *xl;
    Xr.dword = *xr;
    Xl.dword ^= m_PArray[17];
    ROUND(Xr, Xl, 16);
    ROUND(Xl, Xr, 15);
    ROUND(Xr, Xl, 14);
    ROUND(Xl, Xr, 13);
    ROUND(Xr, Xl, 12);
    ROUND(Xl, Xr, 11);
    ROUND(Xr, Xl, 10);
    ROUND(Xl, Xr, 9);
    ROUND(Xr, Xl, 8);
    ROUND(Xl, Xr, 7);
    ROUND(Xr, Xl, 6);
    ROUND(Xl, Xr, 5);
    ROUND(Xr, Xl, 4);
    ROUND(Xl, Xr, 3);
    ROUND(Xr, Xl, 2);
    ROUND(Xl, Xr, 1);
    Xr.dword ^= m_PArray[0];
    *xl = Xr.dword;
    *xr = Xl.dword;
}

// FUNCTION: MAIN 0x18012efb0
flowerCipher::flowerCipher(const char* password)
{
    initialize(password);
}

// FUNCTION: MAIN 0x18012efd0
flowerCipher::~flowerCipher()
{
}

// FUNCTION: MAIN 0x18012efe0
// The original has no /GS cookie here although the tables are local arrays: this code was evidently built
// without /GS (third-party file). __declspec(safebuffers) gives the same code without a per-file flag.
__declspec(safebuffers) void flowerCipher::initialize(const char* password)
{
    const unsigned int P[18] = FLOWERCIPHER_P_INIT;
    const unsigned int SB[4][256] = FLOWERCIPHER_S_INIT;
    for (int i = 0; i < 18; i++)
        m_PArray[i] = P[i];
    for (int i = 0; i < 4; i++)
        for (int k = 0; k < 256; k++)
            m_SBoxes[i][k] = SB[i][k];
    const size_t len = strlen(password);
    if (len > 56) {
        std::cerr << "flowerCipher: Password length should be 56 bytes or less.\n";
        return;
    }
    if (len != 0)
        setKey(password);
}

// FUNCTION: MAIN 0x1801318d0
bool flowerCipher::encrypt(void* data, unsigned int size)
{
    if (size % 8 != 0) {
        std::cerr << "flowerCipher: Blowfish requires the input to be a multiple of 8 bytes (64bits) to work.\n";
        return false;
    }
    unsigned int* p = static_cast<unsigned int*>(data);
    for (unsigned int i = 0; i < size / 8; i++) {
        encipher(p, p + 1);
        p += 2;
    }
    return true;
}

// FUNCTION: MAIN 0x180131950
bool flowerCipher::decrypt(void* data, unsigned int size)
{
    if (size % 8 != 0) {
        std::cerr << "flowerCipher: Blowfish requires the input to be a multiple of 8 bytes (64bits) to work.\n";
        return false;
    }
    unsigned int* p = static_cast<unsigned int*>(data);
    for (unsigned int i = 0; i < size / 8; i++) {
        decipher(p, p + 1);
        p += 2;
    }
    return true;
}

// STL copies emitted in this object (decorated names of our build).
// FUNCTION: MAIN 0x1801319d0 ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z
// FUNCTION: MAIN 0x180131ba0 ??Bsentry@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEBA_NXZ
// FUNCTION: MAIN 0x180131bb0 ??1sentry@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@XZ
// FUNCTION: MAIN 0x180131c00 ??0sentry@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@AEAV12@@Z
// FUNCTION: MAIN 0x180131c80 ??1_Sentry_base@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@XZ
// FUNCTION: MAIN 0x180131cb0 ??0_Sentry_base@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@AEAV12@@Z
