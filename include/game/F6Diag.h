// F6 play-test diagnostic (clang build only, off unless the environment variable is set): the effect spawn log.
// OPENKAMI_F6_SPAWNLOG=<file> appends one line per effect spawn (FUN_1801989f0): the frame number AC20, the effect
// id, the spawn kind and the owner object's vftable as an image offset (the original RVA: data keeps its RVAs),
// all in hex, tab-separated. Shows which owner re-creates which effect how often (60 Hz overlaps, 2026-11-19).
// main.dll may only import what the original imports, so kernel32 is reached through GetProcAddress
// (as in include/game/FrameRate.h).
#pragma once
#if defined(__clang__) && !defined(__linux__)
#include <windows.h>

extern "C" char __ImageBase;   // as the lifted files declare it (tools/s3anchor.py)
namespace ext { extern u8 DAT_180b6ac20[]; }

static inline void F6DiagHex(char *&p, unsigned long long v)
{
    char tmp[16];
    int n = 0;
    do {
        tmp[n++] = "0123456789abcdef"[v & 15];
        v >>= 4;
    } while (v != 0 && n < 16);
    while (n > 0)
        *p++ = tmp[--n];
}

static inline void F6SpawnLog(unsigned long long kind, unsigned long long id, unsigned long long owner)
{
    static int s_state = -1;   // -1 unread, 0 off, 1 on
    static HANDLE s_file = INVALID_HANDLE_VALUE;
    typedef BOOL(WINAPI * WriteFileF)(HANDLE, LPCVOID, DWORD, LPDWORD, LPOVERLAPPED);
    static WriteFileF s_write = NULL;
    if (s_state < 0) {
        s_state = 0;
        typedef DWORD(WINAPI * GetEnvA)(LPCSTR, LPSTR, DWORD);
        typedef HANDLE(WINAPI * CreateFileAF)(LPCSTR, DWORD, DWORD, LPSECURITY_ATTRIBUTES, DWORD, DWORD, HANDLE);
        HMODULE k32 = GetModuleHandleW(L"kernel32.dll");
        if (k32 == NULL)
            return;
        GetEnvA get = (GetEnvA)(void *)GetProcAddress(k32, "GetEnvironmentVariableA");
        CreateFileAF create = (CreateFileAF)(void *)GetProcAddress(k32, "CreateFileA");
        s_write = (WriteFileF)(void *)GetProcAddress(k32, "WriteFile");
        char path[260];
        if (get == NULL || create == NULL || s_write == NULL || get("OPENKAMI_F6_SPAWNLOG", path, sizeof(path)) == 0)
            return;
        // GENERIC_WRITE + seek to the end: the PE loader's portable CreateFile knows only GENERIC_READ/WRITE
        s_file = create(path, GENERIC_WRITE, FILE_SHARE_READ, NULL, OPEN_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
        typedef DWORD(WINAPI * SetFilePointerF)(HANDLE, LONG, PLONG, DWORD);
        SetFilePointerF seek = (SetFilePointerF)(void *)GetProcAddress(k32, "SetFilePointer");
        if (s_file != INVALID_HANDLE_VALUE && seek != NULL)
            seek(s_file, 0, NULL, FILE_END);
        if (s_file != INVALID_HANDLE_VALUE)
            s_state = 1;
    }
    if (s_state != 1)
        return;
    // owner: an object pointer (its first qword is its vftable) or 0; small or misaligned values are not read
    unsigned long long vt = 0;
    const unsigned long long base = (unsigned long long)&__ImageBase;
    if (owner >= 0x100000 && owner < 0x7fff00000000ull && (owner & 7) == 0) {
        vt = *(const unsigned long long *)owner;
        vt = (vt > base && vt < base + 0x2000000) ? vt - base : 0;
    }
    char line[96];
    char *p = line;
    F6DiagHex(p, *(volatile unsigned int *)ext::DAT_180b6ac20);
    *p++ = '\t';
    F6DiagHex(p, id & 0xffffffff);
    *p++ = '\t';
    F6DiagHex(p, kind & 0xffffffff);
    *p++ = '\t';
    F6DiagHex(p, vt);
    *p++ = '\n';
    DWORD written = 0;
    s_write(s_file, line, (DWORD)(p - line), &written, NULL);
}
#else
static inline void F6SpawnLog(unsigned long long, unsigned long long, unsigned long long) {}
#endif
