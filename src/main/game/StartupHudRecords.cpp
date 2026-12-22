// Startup construction and destruction registration of the adjacent HUD records.
namespace ext {
extern unsigned char DAT_180b20488[];
extern unsigned char DAT_1807a9820[];
extern unsigned char DAT_1807a9958[];
extern unsigned char DAT_1807a9988[];
void FUN_1801b23e0(void*);
int FUN_18065c400(void (*)());
void FUN_18066ee40();
void FUN_18066ee60();
void FUN_18066ee70();
}

// FUNCTION: MAIN 0x18012d450
extern "C" void FUN_18012d450()
{
    ext::FUN_1801b23e0(ext::DAT_180b20488);
}

extern "C" void FUN_18012d460();

// FUNCTION: MAIN 0x18012d4b0
extern "C" void FUN_18012d4b0()
{
    ext::FUN_18065c400(ext::FUN_18066ee60);
}

// FUNCTION: MAIN 0x18012d4c0
extern "C" void FUN_18012d4c0()
{
    ext::FUN_18065c400(ext::FUN_18066ee70);
}

// NONMATCHING: original retains an EH state slot and padding after member construction.
// FUNCTION: MAIN 0x18012d460
extern "C" void FUN_18012d460()
{
    ext::FUN_1801b23e0(ext::DAT_1807a9820);
    ext::FUN_1801b23e0(ext::DAT_1807a9958);
    ext::FUN_1801b23e0(ext::DAT_1807a9988);
    ext::FUN_18065c400(ext::FUN_18066ee40);
}
