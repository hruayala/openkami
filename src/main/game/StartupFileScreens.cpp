// Startup construction of the file subscreens, including intermediate base vtables.
namespace ext {
void FUN_180417ba0(void*);
void FUN_1801b23e0(void*);
int FUN_18065c400(void (*)());
extern void* DAT_180b200a0;
extern void* DAT_180b20100;
void FUN_18066ed20();
extern unsigned char DAT_1806b0a30[];
extern unsigned char DAT_1806b0aa0[];
extern unsigned char DAT_1806b0b50[];
extern unsigned char DAT_1806b0bc0[];
extern unsigned char DAT_180b20110[];
extern unsigned char DAT_180b201a0[];
extern unsigned char DAT_180b201d0[];
extern unsigned char DAT_180b20210[];
extern void* DAT_180b1f950;
extern void* DAT_180b1f9b0;
void FUN_18066ed40();
extern unsigned char DAT_1806b0dd0[];
extern unsigned char DAT_1806b0e08[];
extern unsigned char DAT_180b1f9c8[];
extern unsigned char DAT_180b1f9f8[];
extern unsigned char DAT_180b1fa60[];
extern void* DAT_180b1fee0;
extern void* DAT_180b1ff40;
void FUN_18066ed60();
extern unsigned char DAT_1806b0ac0[];
extern unsigned char DAT_1806b0b30[];
extern unsigned char DAT_180b1ff50[];
extern unsigned char DAT_180b1ffe0[];
extern unsigned char DAT_180b20010[];
extern unsigned char DAT_180b20050[];
extern void* DAT_180b1fe60;
extern void* DAT_180b1fec0;
void FUN_18066edc0();
extern unsigned char DAT_1806b09d8[];
extern unsigned char DAT_1806b0a10[];
extern void* DAT_180b1fce0;
extern void* DAT_180b1fd40;
void FUN_18066ede0();
extern unsigned char DAT_1806b0e28[];
extern unsigned char DAT_1806b0e80[];
extern unsigned char DAT_1806b0960[];
extern unsigned char DAT_1806b09b8[];
extern unsigned char DAT_180b1fd50[];
extern unsigned char DAT_180b1fd80[];
extern unsigned char DAT_180b1fdd0[];
extern unsigned char DAT_180b1fe20[];
extern void* DAT_180b1fb60;
extern void* DAT_180b1fbc0;
void FUN_18066ee00();
extern unsigned char DAT_1806b08e8[];
extern unsigned char DAT_1806b0940[];
extern unsigned char DAT_180b1fbd0[];
extern unsigned char DAT_180b1fc00[];
extern unsigned char DAT_180b1fc50[];
extern unsigned char DAT_180b1fca0[];
extern void* DAT_180b20260;
extern void* DAT_180b202c0;
void FUN_18066ee20();
extern unsigned char DAT_1806b0be0[];
extern unsigned char DAT_1806b0c50[];
extern unsigned char DAT_180b202d0[];
extern unsigned char DAT_180b20360[];
extern unsigned char DAT_180b20390[];
extern unsigned char DAT_180b203d0[];
extern unsigned char DAT_180b1f600[];
void FUN_1804182a0(void*);
void FUN_18066ed80();
}

extern "C" void FUN_18012d060();

extern "C" void FUN_18012d100();

extern "C" void FUN_18012d170();

// FUNCTION: MAIN 0x18012d210
extern "C" void FUN_18012d210()
{
    ext::FUN_1804182a0(ext::DAT_180b1f600);
    ext::FUN_18065c400(ext::FUN_18066ed80);
}

// FUNCTION: MAIN 0x18012d230
extern "C" void FUN_18012d230()
{
    ext::FUN_180417ba0(&ext::DAT_180b1fe60);
    ext::DAT_180b1fe60 = ext::DAT_1806b09d8;
    ext::DAT_180b1fec0 = ext::DAT_1806b0a10;
    ext::FUN_18065c400(ext::FUN_18066edc0);
}

extern "C" void FUN_18012d270();

extern "C" void FUN_18012d310();

extern "C" void FUN_18012d3b0();

// NONMATCHING: original retains an EH state slot and padding around member construction.
// FUNCTION: MAIN 0x18012d060
extern "C" void FUN_18012d060()
{
    ext::FUN_180417ba0(&ext::DAT_180b200a0);
    ext::DAT_180b200a0 = ext::DAT_1806b0a30;
    ext::DAT_180b20100 = ext::DAT_1806b0aa0;
    ext::FUN_1801b23e0(ext::DAT_180b20110);
    ext::FUN_1801b23e0(ext::DAT_180b201a0);
    ext::FUN_1801b23e0(ext::DAT_180b201d0);
    ext::FUN_1801b23e0(ext::DAT_180b20210);
    ext::DAT_180b200a0 = ext::DAT_1806b0b50;
    ext::DAT_180b20100 = ext::DAT_1806b0bc0;
    ext::FUN_18065c400(ext::FUN_18066ed20);
}

// NONMATCHING: original retains an EH state slot and padding around member construction.
// FUNCTION: MAIN 0x18012d100
extern "C" void FUN_18012d100()
{
    ext::FUN_180417ba0(&ext::DAT_180b1f950);
    ext::DAT_180b1f950 = ext::DAT_1806b0dd0;
    ext::DAT_180b1f9b0 = ext::DAT_1806b0e08;
    ext::FUN_1801b23e0(ext::DAT_180b1f9c8);
    ext::FUN_1801b23e0(ext::DAT_180b1f9f8);
    ext::FUN_1801b23e0(ext::DAT_180b1fa60);
    ext::FUN_18065c400(ext::FUN_18066ed40);
}

// NONMATCHING: original retains an EH state slot and padding around member construction.
// FUNCTION: MAIN 0x18012d170
extern "C" void FUN_18012d170()
{
    ext::FUN_180417ba0(&ext::DAT_180b1fee0);
    ext::DAT_180b1fee0 = ext::DAT_1806b0a30;
    ext::DAT_180b1ff40 = ext::DAT_1806b0aa0;
    ext::FUN_1801b23e0(ext::DAT_180b1ff50);
    ext::FUN_1801b23e0(ext::DAT_180b1ffe0);
    ext::FUN_1801b23e0(ext::DAT_180b20010);
    ext::FUN_1801b23e0(ext::DAT_180b20050);
    ext::DAT_180b1fee0 = ext::DAT_1806b0ac0;
    ext::DAT_180b1ff40 = ext::DAT_1806b0b30;
    ext::FUN_18065c400(ext::FUN_18066ed60);
}

// NONMATCHING: original retains an EH state slot and padding around member construction.
// FUNCTION: MAIN 0x18012d270
extern "C" void FUN_18012d270()
{
    ext::FUN_180417ba0(&ext::DAT_180b1fce0);
    ext::DAT_180b1fce0 = ext::DAT_1806b0e28;
    ext::DAT_180b1fd40 = ext::DAT_1806b0e80;
    ext::FUN_1801b23e0(ext::DAT_180b1fd50);
    ext::FUN_1801b23e0(ext::DAT_180b1fd80);
    ext::FUN_1801b23e0(ext::DAT_180b1fdd0);
    ext::FUN_1801b23e0(ext::DAT_180b1fe20);
    ext::DAT_180b1fce0 = ext::DAT_1806b0960;
    ext::DAT_180b1fd40 = ext::DAT_1806b09b8;
    ext::FUN_18065c400(ext::FUN_18066ede0);
}

// NONMATCHING: original retains an EH state slot and padding around member construction.
// FUNCTION: MAIN 0x18012d310
extern "C" void FUN_18012d310()
{
    ext::FUN_180417ba0(&ext::DAT_180b1fb60);
    ext::DAT_180b1fb60 = ext::DAT_1806b0e28;
    ext::DAT_180b1fbc0 = ext::DAT_1806b0e80;
    ext::FUN_1801b23e0(ext::DAT_180b1fbd0);
    ext::FUN_1801b23e0(ext::DAT_180b1fc00);
    ext::FUN_1801b23e0(ext::DAT_180b1fc50);
    ext::FUN_1801b23e0(ext::DAT_180b1fca0);
    ext::DAT_180b1fb60 = ext::DAT_1806b08e8;
    ext::DAT_180b1fbc0 = ext::DAT_1806b0940;
    ext::FUN_18065c400(ext::FUN_18066ee00);
}

// NONMATCHING: original retains an EH state slot and padding around member construction.
// FUNCTION: MAIN 0x18012d3b0
extern "C" void FUN_18012d3b0()
{
    ext::FUN_180417ba0(&ext::DAT_180b20260);
    ext::DAT_180b20260 = ext::DAT_1806b0a30;
    ext::DAT_180b202c0 = ext::DAT_1806b0aa0;
    ext::FUN_1801b23e0(ext::DAT_180b202d0);
    ext::FUN_1801b23e0(ext::DAT_180b20360);
    ext::FUN_1801b23e0(ext::DAT_180b20390);
    ext::FUN_1801b23e0(ext::DAT_180b203d0);
    ext::DAT_180b20260 = ext::DAT_1806b0be0;
    ext::DAT_180b202c0 = ext::DAT_1806b0c50;
    ext::FUN_18065c400(ext::FUN_18066ee20);
}
