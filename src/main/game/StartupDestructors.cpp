// SPDX-License-Identifier: GPL-3.0-or-later
// What the startup hooks register with atexit: the ends of four global objects of the game.
typedef unsigned char u8;
typedef unsigned long long u64;
typedef long long s64;

namespace ext {
extern u8 DAT_1807e6af0[];   // room for a small object inside its holder
extern u64* DAT_1807e6b28;   // the object of that holder: in the room above, or on the heap
extern u8 DAT_1809c1668[];   // vector (begin, end, end of storage), 16-byte elements
extern u8 DAT_180b1cbf0[];   // vector, 8-byte elements
extern u8 DAT_180b1c7e0[];   // cTaskManager
extern u8 DAT_180b1c808[];   // its mutex
extern u8 DAT_1806af5e0[];   // its vtable
extern u8 DAT_180b74788[];
extern u8 DAT_180b746b0[];   // cGalleryEmaki
void FUN_1801c9af0(void*);
void FUN_1801c9ae0(void*, u64, u64);
void FUN_1801ca7e0(void*, u64, u64);
void FUN_1803f1e50(void*);
void FUN_1803f1e40(void*, u64, u64);
void FUN_1803f2950(void*, u64, u64);
void FUN_1801630e0(void*);
void FUN_18015fcc0(void*);
void FUN_180603640(void*);
}

// FUNCTION: MAIN 0x18066e4e0
extern "C" void FUN_18066e4e0()
{
    u64* object = ext::DAT_1807e6b28;
    if (object) {
        // slot 4: destroy; the flag tells whether the memory is the heap's
        (*(void (**)(u64*, bool))(*object + 0x20))(object, object != (u64*)ext::DAT_1807e6af0);
        ext::DAT_1807e6b28 = 0;
    }
}

// FUNCTION: MAIN 0x18066e910
extern "C" void FUN_18066e910()
{
    u64* v = (u64*)ext::DAT_1809c1668;
    if (v[0]) {
        ext::FUN_1801c9af0(v);
        ext::FUN_1801c9ae0(v, v[0], v[1]);
        ext::FUN_1801ca7e0(v, v[0], (s64)(v[2] - v[0]) >> 4);
        v[0] = 0;
        v[1] = 0;
        v[2] = 0;
    }
}

// FUNCTION: MAIN 0x18066eb40
extern "C" void FUN_18066eb40()
{
    u64* v = (u64*)ext::DAT_180b1cbf0;
    if (v[0]) {
        ext::FUN_1803f1e50(v);
        ext::FUN_1803f1e40(v, v[0], v[1]);
        ext::FUN_1803f2950(v, v[0], (s64)(v[2] - v[0]) >> 3);
        v[2] = 0;
        v[0] = 0;
        v[1] = 0;
    }
    *(u64*)ext::DAT_180b1c7e0 = (u64)ext::DAT_1806af5e0;
    ext::FUN_1801630e0(ext::DAT_180b1c808);
}

// FUNCTION: MAIN 0x18066f3d0
extern "C" void FUN_18066f3d0()
{
    ext::FUN_18015fcc0(ext::DAT_180b74788);
    ext::FUN_180603640(ext::DAT_180b746b0);
}
