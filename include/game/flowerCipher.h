// flowerCipher: the asset cipher of main.dll.
// Blowfish in the style of Jim Conger's public-domain CBlowFish class (1996), with the P-array and S-boxes as
// member arrays, a NUL-terminated password (at most 56 bytes) and errors reported on std::cerr.
// Blocks are two little-endian 32-bit words (the union below is the "DCBA" Intel byte order).
// TODO(names): the member names are ours.
#pragma once

class flowerCipher {
public:
    flowerCipher(const char* password);
    ~flowerCipher();

    bool encrypt(void* data, unsigned int size);
    bool decrypt(void* data, unsigned int size);

private:
    union aword {
        unsigned int dword;
        unsigned char byte[4];
        struct {
            unsigned int byte3 : 8;
            unsigned int byte2 : 8;
            unsigned int byte1 : 8;
            unsigned int byte0 : 8;
        } w;
    };

    void encipher(unsigned int* xl, unsigned int* xr);
    void decipher(unsigned int* xl, unsigned int* xr);
    void initialize(const char* password);
    void setKey(const char* key);

    unsigned int m_PArray[18];      // +0x00
    unsigned int m_SBoxes[4][256];  // +0x48
};
