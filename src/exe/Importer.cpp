// SPDX-License-Identifier: GPL-3.0-or-later
// OpenKami first-run importer. Not original code (no addresses): runs from a static initializer before wWinMain,
// so the launcher's original functions stay unchanged.
//
// A release folder ships main.base.dll (main.dll with every original byte zeroed) and main.patch (where those
// bytes come from in the user's own main.dll; tools/main_patch.py). At start-up, when they are present:
//   1. find the user's Okami HD folder: the saved choice (openkami.ini), else the installed-programs list, else ask
//      (SDL3 message box + SDL_ShowOpenFolderDialog);
//   2. check it: data_pc with config/flower.cip, and a main.dll whose patched bytes hash to the expected value
//      (only those bytes are read: the game's exe and other DLLs are never looked at, so every copy of the same
//      game version works alike);
//   3. ask how to use it: in place (default; the working directory becomes that folder), or copied into OpenKami's
//      own folder (data_pc + main.dll into <user data>/game, or %LOCALAPPDATA%\OpenKami\game when not portable;
//      hard links on the same drive), so the original can be uninstalled;
//   4. write main.dll next to OpenKami.exe (or into the user-data folder when the program folder is read-only)
//      and remember the folder (relative to the user-data folder when it is inside it).
// Later starts check the saved folder still exists and offer to choose again when it does not.
// Dev runs (no main.patch next to the exe) are unchanged, except that a saved folder is used when the working
// directory has no data_pc.
//
// OpenKami.exe --import "<Okami HD folder>" [--copy]   non-interactive: check, (copy,) write main.dll and
//                                               openkami.ini, exit 0/1 (log: <user-data folder>/logs/import.log)
#include <windows.h>
#include <bcrypt.h>
#include <commctrl.h>
#include <shellapi.h>
#include <shlobj.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <wchar.h>

#pragma comment(lib, "bcrypt.lib")
#pragma comment(lib, "shell32.lib")
#pragma comment(lib, "ole32.lib")

namespace {

const int kPath = 1024;
const char kPatchMagic[8] = {'O', 'K', 'P', 'A', 'T', 'C', 'H', '1'};

wchar_t g_exeDir[kPath];
wchar_t g_root[kPath];       // user-data folder (same rule as the kernel's m2::userdata)
wchar_t g_ini[kPath];
wchar_t g_log[kPath];
bool g_quiet = false;        // --import: no dialogs
bool g_portable = false;     // user data in <exe>\user (portable.txt)
char g_fps[16] = "60";       // openkami.ini fps=: the game logic rate (OPENKAMI_FPS; 30 = the original)

// ---- small helpers ---------------------------------------------------------------------------------------------

bool IsDir(const wchar_t* p)
{
    DWORD a = GetFileAttributesW(p);
    return a != INVALID_FILE_ATTRIBUTES && (a & FILE_ATTRIBUTE_DIRECTORY);
}

bool IsFile(const wchar_t* p)
{
    DWORD a = GetFileAttributesW(p);
    return a != INVALID_FILE_ATTRIBUTES && !(a & FILE_ATTRIBUTE_DIRECTORY);
}

void Join(wchar_t* out, const wchar_t* dir, const wchar_t* name)
{
    _snwprintf_s(out, kPath, _TRUNCATE, L"%s\\%s", dir, name);
}

void TrimSlash(wchar_t* p)
{
    size_t n = wcslen(p);
    while (n > 3 && (p[n - 1] == L'\\' || p[n - 1] == L'/'))
        p[--n] = 0;
    for (wchar_t* q = p; *q; q++) {
        if (*q == L'/')
            *q = L'\\';
    }
}

bool CanWrite(const wchar_t* dir)
{
    wchar_t probe[kPath];
    Join(probe, dir, L".openkami_write_test");
    HANDLE h = CreateFileW(probe, GENERIC_WRITE, 0, NULL, CREATE_ALWAYS, FILE_ATTRIBUTE_TEMPORARY, NULL);
    if (h == INVALID_HANDLE_VALUE)
        return false;
    DWORD w = 0;
    BOOL ok = WriteFile(h, "ok", 2, &w, NULL);
    CloseHandle(h);
    DeleteFileW(probe);
    return ok && w == 2;
}

void ToUtf8(const wchar_t* w, char* out, int size)
{
    if (!WideCharToMultiByte(CP_UTF8, 0, w, -1, out, size, NULL, NULL))
        out[0] = 0;
}

void ToWide(const char* s, wchar_t* out, int size)
{
    if (!MultiByteToWideChar(CP_UTF8, 0, s, -1, out, size))
        out[0] = 0;
}

void Log(const char* fmt, ...)
{
    char line[2048];
    va_list ap;
    va_start(ap, fmt);
    _vsnprintf_s(line, sizeof(line), _TRUNCATE, fmt, ap);
    va_end(ap);
    OutputDebugStringA("OpenKami importer: ");
    OutputDebugStringA(line);
    OutputDebugStringA("\n");
    if (!g_log[0])
        return;
    HANDLE h = CreateFileW(g_log, FILE_APPEND_DATA, FILE_SHARE_READ, NULL, OPEN_ALWAYS, 0, NULL);
    if (h == INVALID_HANDLE_VALUE)
        return;
    DWORD w;
    WriteFile(h, line, (DWORD)strlen(line), &w, NULL);
    WriteFile(h, "\r\n", 2, &w, NULL);
    CloseHandle(h);
}

struct Buffer {
    unsigned char* data;
    size_t size;
    Buffer() : data(NULL), size(0) {}
    ~Buffer() { if (data) VirtualFree(data, 0, MEM_RELEASE); }
};

bool ReadAll(const wchar_t* path, Buffer& b)
{
    HANDLE h = CreateFileW(path, GENERIC_READ, FILE_SHARE_READ, NULL, OPEN_EXISTING, FILE_FLAG_SEQUENTIAL_SCAN, NULL);
    if (h == INVALID_HANDLE_VALUE)
        return false;
    LARGE_INTEGER sz;
    bool ok = GetFileSizeEx(h, &sz) && sz.QuadPart > 0 && sz.QuadPart < (1LL << 30);
    if (ok) {
        b.size = (size_t)sz.QuadPart;
        b.data = (unsigned char*)VirtualAlloc(NULL, b.size, MEM_COMMIT | MEM_RESERVE, PAGE_READWRITE);
        ok = b.data != NULL;
        size_t done = 0;
        while (ok && done < b.size) {
            DWORD chunk = (DWORD)((b.size - done) > (1u << 24) ? (1u << 24) : (b.size - done));
            DWORD got = 0;
            ok = ReadFile(h, b.data + done, chunk, &got, NULL) && got == chunk;
            done += got;
        }
    }
    CloseHandle(h);
    return ok;
}

bool WriteAllAtomic(const wchar_t* path, const void* data, size_t size)
{
    wchar_t tmp[kPath];
    _snwprintf_s(tmp, kPath, _TRUNCATE, L"%s.tmp", path);
    HANDLE h = CreateFileW(tmp, GENERIC_WRITE, 0, NULL, CREATE_ALWAYS, 0, NULL);
    if (h == INVALID_HANDLE_VALUE)
        return false;
    size_t done = 0;
    bool ok = true;
    while (ok && done < size) {
        DWORD chunk = (DWORD)((size - done) > (1u << 24) ? (1u << 24) : (size - done));
        DWORD w = 0;
        ok = WriteFile(h, (const char*)data + done, chunk, &w, NULL) && w == chunk;
        done += w;
    }
    ok = FlushFileBuffers(h) && ok;
    CloseHandle(h);
    if (ok)
        ok = MoveFileExW(tmp, path, MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH) != FALSE;
    if (!ok)
        DeleteFileW(tmp);
    return ok;
}

struct Sha256 {
    BCRYPT_ALG_HANDLE alg;
    BCRYPT_HASH_HANDLE hash;
    bool ok;
    Sha256() : alg(NULL), hash(NULL), ok(false)
    {
        ok = BCryptOpenAlgorithmProvider(&alg, BCRYPT_SHA256_ALGORITHM, NULL, 0) == 0 &&
             BCryptCreateHash(alg, &hash, NULL, 0, NULL, 0, 0) == 0;
    }
    ~Sha256()
    {
        if (hash)
            BCryptDestroyHash(hash);
        if (alg)
            BCryptCloseAlgorithmProvider(alg, 0);
    }
    void Add(const void* p, size_t n)
    {
        while (ok && n) {
            ULONG c = (ULONG)(n > 0x40000000 ? 0x40000000 : n);
            ok = BCryptHashData(hash, (PUCHAR)p, c, 0) == 0;
            p = (const char*)p + c;
            n -= c;
        }
    }
    bool Finish(unsigned char out[32]) { return ok && BCryptFinishHash(hash, out, 32, 0) == 0; }
};

// ---- user-data folder and settings -----------------------------------------------------------------------------

void ResolveRoot()
{
    wchar_t marker[kPath], user[kPath];
    Join(marker, g_exeDir, L"portable.txt");
    Join(user, g_exeDir, L"user");
    if (IsFile(marker) && (CreateDirectoryW(user, NULL) || IsDir(user)) && CanWrite(user)) {
        wcscpy_s(g_root, user);
        g_portable = true;
    } else {
        PWSTR appData = NULL;
        if (SUCCEEDED(SHGetKnownFolderPath(FOLDERID_RoamingAppData, 0, NULL, &appData))) {
            _snwprintf_s(g_root, kPath, _TRUNCATE, L"%s\\OpenKami", appData);
            CoTaskMemFree(appData);
            CreateDirectoryW(g_root, NULL);
        } else {
            wcscpy_s(g_root, g_exeDir);
        }
    }
    Join(g_ini, g_root, L"openkami.ini");
    wchar_t logs[kPath];
    Join(logs, g_root, L"logs");
    CreateDirectoryW(logs, NULL);
    Join(g_log, logs, L"import.log");
}

// A game_dir line of openkami.ini as players edit it: "game_dir=<v>", also with blanks around the key and the '=' and
// the value in double or single quotes (the same rule as port/src/launcher/linux_import.cpp). True for such a line; the
// value (blanks and quotes trimmed, maybe empty) goes to value.
bool GameDirLine(const char* line, size_t len, char* value, size_t size)
{
    size_t i = 0;
    while (i < len && (line[i] == ' ' || line[i] == '\t'))
        i++;
    if (len - i < 8 || strncmp(line + i, "game_dir", 8) != 0)
        return false;
    i += 8;
    while (i < len && (line[i] == ' ' || line[i] == '\t'))
        i++;
    if (i >= len || line[i] != '=')
        return false;
    i++;
    while (i < len && (line[i] == ' ' || line[i] == '\t'))
        i++;
    size_t e = len;
    while (e > i && (line[e - 1] == ' ' || line[e - 1] == '\t' || line[e - 1] == '\r'))
        e--;
    if (e - i >= 2 && (line[i] == '"' || line[i] == '\'') && line[e - 1] == line[i]) {
        i++;
        e--;
    }
    size_t n = e - i < size - 1 ? e - i : size - 1;
    memcpy(value, line + i, n);
    value[n] = 0;
    return true;
}

// Some editors start a UTF-8 file with a byte order mark.
size_t BomSize(const unsigned char* data, size_t size)
{
    return size >= 3 && data[0] == 0xEF && data[1] == 0xBB && data[2] == 0xBF ? 3 : 0;
}

// The last game_dir line with a value wins (an empty "game_dir=" never hides a folder written above it).
bool LoadGameDir(wchar_t* out)
{
    out[0] = 0;
    Buffer b;
    if (!ReadAll(g_ini, b))
        return false;
    static char text[65536];
    const size_t bom = BomSize(b.data, b.size);
    size_t n = b.size - bom < sizeof(text) - 1 ? b.size - bom : sizeof(text) - 1;
    memcpy(text, b.data + bom, n);
    text[n] = 0;
    static char value[kPath * 3];
    for (char* line = text; line && *line;) {
        char* next = strpbrk(line, "\r\n");
        if (next)
            *next++ = 0;
        if (GameDirLine(line, strlen(line), value, sizeof(value)) && value[0])
            ToWide(value, out, kPath);
        if (strncmp(line, "fps=", 4) == 0)
            strncpy_s(g_fps, line + 4, _TRUNCATE);
        while (next && (*next == '\r' || *next == '\n'))
            next++;
        line = next;
    }
    // a relative game_dir (OpenKami's own copy, "game") is inside the user-data folder: it moves with it
    bool absolute = (out[0] && out[1] == L':') || (out[0] == L'\\' && out[1] == L'\\');
    if (out[0] && !absolute) {
        wchar_t rel[kPath];
        wcscpy_s(rel, out);
        Join(out, g_root, rel);
    }
    return out[0] != 0;
}

bool SaveGameDir(const wchar_t* dir)
{
    char u[kPath * 3], text[kPath * 3 + 512];
    size_t rootLen = wcslen(g_root);
    if (_wcsnicmp(dir, g_root, rootLen) == 0 && dir[rootLen] == L'\\')
        dir += rootLen + 1;  // inside the user-data folder: stored relative
    ToUtf8(dir, u, sizeof(u));
    // openkami.ini is shared with OpenKami's own settings (the in-game settings page writes its keys there): an
    // existing file keeps every line, only game_dir= is replaced (or added). A file that cannot be read or does not
    // fit stays as it is: it is never written back shortened.
    static char out[65536];
    size_t n = 0;
    Buffer old;
    WIN32_FILE_ATTRIBUTE_DATA have;
    const bool exists = GetFileAttributesExW(g_ini, GetFileExInfoStandard, &have) && (have.nFileSizeLow || have.nFileSizeHigh);
    if (exists) {
        if (!ReadAll(g_ini, old) || old.size >= sizeof(out) - sizeof(text))
            return false;
        bool replaced = false;
        const char* p = (const char*)old.data;
        const char* end = p + old.size;
        p += BomSize(old.data, old.size);
        char was[8];
        while (p < end) {
            const char* eol = p;
            while (eol < end && *eol != '\n')
                eol++;
            size_t len = (size_t)(eol - p);
            if (len && p[len - 1] == '\r')
                len--;
            if (n + len + 2 + sizeof(u) + 16 > sizeof(out))
                return false;
            if (GameDirLine(p, len, was, sizeof(was))) {
                n += (size_t)_snprintf_s(out + n, sizeof(out) - n, _TRUNCATE, "game_dir=%s\r\n", u);
                replaced = true;
            } else {
                memcpy(out + n, p, len);
                n += len;
                out[n++] = '\r';
                out[n++] = '\n';
            }
            p = eol + 1;
        }
        if (!replaced)
            n += (size_t)_snprintf_s(out + n, sizeof(out) - n, _TRUNCATE, "game_dir=%s\r\n", u);
    } else {
        int k = _snprintf_s(text, sizeof(text), _TRUNCATE,
                            "# OpenKami settings. The first-run importer writes game_dir; the rest can be edited.\r\n"
                            "# game_dir: your Okami HD folder, or \"game\" for OpenKami's own copy of the game data.\r\n"
                            "# Delete the line to choose again (and to copy or stop copying).\r\n"
                            "game_dir=%s\r\n"
                            "# fps: the game's logic rate. 60 = smooth (OpenKami), 30 = the original game's rate.\r\n"
                            "fps=%s\r\n", u, g_fps);
        if (k <= 0)
            return false;
        memcpy(out, text, (size_t)k);
        n = (size_t)k;
    }
    return n > 0 && WriteAllAtomic(g_ini, out, n);
}

// ---- SDL3 dialogs (SDL3.dll ships next to the exe; loaded here only for the dialogs) ---------------------------

struct SdlButton {
    unsigned flags;
    int id;
    const char* text;
};
struct SdlMessageBox {
    unsigned flags;
    void* window;
    const char* title;
    const char* message;
    int numbuttons;
    const SdlButton* buttons;
    const void* colors;
};
typedef void (*SdlDialogCb)(void* user, const char* const* files, int filter);
typedef bool (*PfnShowMessageBox)(const SdlMessageBox*, int*);
typedef void (*PfnShowOpenFolderDialog)(SdlDialogCb, void*, void*, const char*, bool);

const unsigned kBoxError = 0x10, kBoxWarning = 0x20, kBoxInfo = 0x40, kBoxLeftToRight = 0x80;
const unsigned kButtonReturn = 1, kButtonEscape = 2;

PfnShowMessageBox g_showMessageBox;
PfnShowOpenFolderDialog g_showFolder;

bool LoadSdl()
{
    if (g_showMessageBox && g_showFolder)
        return true;
    wchar_t p[kPath];
    Join(p, g_exeDir, L"SDL3.dll");
    HMODULE m = LoadLibraryW(p);
    if (!m)
        m = LoadLibraryW(L"SDL3.dll");
    if (!m)
        return false;
    g_showMessageBox = (PfnShowMessageBox)GetProcAddress(m, "SDL_ShowMessageBox");
    g_showFolder = (PfnShowOpenFolderDialog)GetProcAddress(m, "SDL_ShowOpenFolderDialog");
    return g_showMessageBox && g_showFolder;
}

// Shows a message with up to three buttons (left to right); returns the index of the chosen button, or the
// last index on Escape / close.
int Ask(unsigned kind, const wchar_t* text, const char* b0, const char* b1 = NULL, const char* b2 = NULL)
{
    char msg[8192];
    ToUtf8(text, msg, sizeof(msg));
    Log("dialog: %s", msg);
    if (g_quiet)
        return -1;
    const char* labels[3] = {b0, b1, b2};
    int count = b2 ? 3 : (b1 ? 2 : 1);
    if (LoadSdl()) {
        SdlButton buttons[3];
        for (int i = 0; i < count; i++) {
            buttons[i].flags = (i == 0 ? kButtonReturn : 0) | (i == count - 1 ? kButtonEscape : 0);
            buttons[i].id = i;
            buttons[i].text = labels[i];
        }
        SdlMessageBox box = {kind | kBoxLeftToRight, NULL, "OpenKami", msg, count, buttons, NULL};
        int id = -1;
        if (g_showMessageBox(&box, &id))
            return id < 0 ? count - 1 : id;
        Log("SDL_ShowMessageBox failed; using MessageBox");
    }
    // without SDL3: OK / OK-Cancel / Yes-No-Cancel stand for the buttons in order
    UINT type = count == 1 ? MB_OK : (count == 2 ? MB_OKCANCEL : MB_YESNOCANCEL);
    type |= kind == kBoxError ? MB_ICONERROR : (kind == kBoxWarning ? MB_ICONWARNING : MB_ICONINFORMATION);
    int r = MessageBoxW(NULL, text, L"OpenKami", type);
    if (count == 3)
        return r == IDYES ? 0 : (r == IDNO ? 1 : 2);
    return (r == IDOK || r == IDYES) ? 0 : count - 1;
}

struct FolderPick {
    volatile LONG done;
    wchar_t path[kPath];
};

void OnFolder(void* user, const char* const* files, int)
{
    FolderPick* f = (FolderPick*)user;
    f->path[0] = 0;
    if (files && files[0])
        ToWide(files[0], f->path, kPath);
    InterlockedExchange(&f->done, 1);
}

bool PickFolder(wchar_t* out, const wchar_t* start)
{
    if (g_quiet)
        return false;
    if (!LoadSdl()) {
        // without SDL3: the shell's folder browser
        CoInitializeEx(NULL, COINIT_APARTMENTTHREADED);
        BROWSEINFOW bi = {};
        bi.lpszTitle = L"Choose your Okami HD folder (the one with main.dll and data_pc)";
        bi.ulFlags = BIF_RETURNONLYFSDIRS | BIF_NEWDIALOGSTYLE;
        PIDLIST_ABSOLUTE id = SHBrowseForFolderW(&bi);
        bool ok = id != NULL && SHGetPathFromIDListW(id, out);
        if (id)
            CoTaskMemFree(id);
        if (ok)
            TrimSlash(out);
        return ok;
    }
    static FolderPick pick;
    pick.done = 0;
    char startU[kPath * 3];
    ToUtf8(start ? start : L"", startU, sizeof(startU));
    g_showFolder(OnFolder, &pick, NULL, startU[0] ? startU : NULL, false);
    while (!pick.done) {
        MSG msg;
        while (PeekMessageW(&msg, NULL, 0, 0, PM_REMOVE)) {
            TranslateMessage(&msg);
            DispatchMessageW(&msg);
        }
        Sleep(15);
    }
    if (!pick.path[0])
        return false;
    wcscpy_s(out, kPath, pick.path);
    TrimSlash(out);
    return true;
}

// ---- main.dll from the user's copy -----------------------------------------------------------------------------

struct PatchHeader {
    char magic[8];
    unsigned count;
    unsigned total;
    unsigned char finalSha[32];
    unsigned char sourceSha[32];
};
struct PatchEntry {
    unsigned dst;
    unsigned rva;
    unsigned len;
};

bool HavePatch(wchar_t* base, wchar_t* patch)
{
    Join(base, g_exeDir, L"main.base.dll");
    Join(patch, g_exeDir, L"main.patch");
    return IsFile(base) && IsFile(patch);
}

bool LoadPatch(Buffer& p, const PatchHeader** hdr, const PatchEntry** entries)
{
    wchar_t base[kPath], patch[kPath];
    if (!HavePatch(base, patch) || !ReadAll(patch, p) || p.size < sizeof(PatchHeader))
        return false;
    *hdr = (const PatchHeader*)p.data;
    if (memcmp((*hdr)->magic, kPatchMagic, 8) != 0 || p.size != sizeof(PatchHeader) + (size_t)(*hdr)->count * sizeof(PatchEntry))
        return false;
    *entries = (const PatchEntry*)(p.data + sizeof(PatchHeader));
    return true;
}

// Copies `len` bytes at `rva` of a PE file image (sections' raw data; zero beyond it).
bool ReadRva(const Buffer& pe, unsigned long long rva, unsigned len, unsigned char* out)
{
    if (pe.size < 0x40)
        return false;
    unsigned peOff = *(const unsigned*)(pe.data + 0x3C);
    if ((size_t)peOff + 24 > pe.size || memcmp(pe.data + peOff, "PE\0\0", 4) != 0)
        return false;
    unsigned nsec = *(const unsigned short*)(pe.data + peOff + 6);
    unsigned opt = *(const unsigned short*)(pe.data + peOff + 20);
    const unsigned char* sec = pe.data + peOff + 24 + opt;
    if ((size_t)(sec - pe.data) + nsec * 40 > pe.size)
        return false;
    for (unsigned i = 0; i < nsec; i++, sec += 40) {
        unsigned vsize = *(const unsigned*)(sec + 8), va = *(const unsigned*)(sec + 12);
        unsigned rsize = *(const unsigned*)(sec + 16), rptr = *(const unsigned*)(sec + 20);
        unsigned span = vsize > rsize ? vsize : rsize;
        if (rva < va || rva >= (unsigned long long)va + span)
            continue;
        unsigned off = (unsigned)(rva - va);
        unsigned avail = off < rsize ? rsize - off : 0;
        if (avail > len)
            avail = len;
        if (avail && (size_t)rptr + off + avail > pe.size)
            return false;
        memcpy(out, pe.data + rptr + off, avail);
        memset(out + avail, 0, len - avail);
        return true;
    }
    return false;
}

enum CheckResult { kOk, kNoFolder, kNoData, kNoMainDll, kWrongVersion, kReadError };

// Checks that `dir` holds Okami HD; with a patch, that its main.dll has the expected bytes.
CheckResult CheckGameDir(const wchar_t* dir)
{
    wchar_t p[kPath], q[kPath];
    if (!IsDir(dir))
        return kNoFolder;
    Join(p, dir, L"data_pc");
    Join(q, p, L"config\\flower.cip");
    if (!IsDir(p) || !IsFile(q))
        return kNoData;
    Join(p, dir, L"main.dll");
    if (!IsFile(p))
        return kNoMainDll;
    Buffer patch;
    const PatchHeader* hdr;
    const PatchEntry* e;
    if (!LoadPatch(patch, &hdr, &e))
        return kOk;  // dev layout: nothing to verify
    Buffer user;
    if (!ReadAll(p, user))
        return kReadError;
    Sha256 h;
    unsigned char tmp[4096];
    for (unsigned i = 0; i < hdr->count; i++) {
        for (unsigned done = 0; done < e[i].len;) {
            unsigned n = e[i].len - done < sizeof(tmp) ? e[i].len - done : (unsigned)sizeof(tmp);
            if (!ReadRva(user, (unsigned long long)e[i].rva + done, n, tmp))
                return kWrongVersion;
            h.Add(tmp, n);
            done += n;
        }
    }
    unsigned char sha[32];
    if (!h.Finish(sha))
        return kReadError;
    return memcmp(sha, hdr->sourceSha, 32) == 0 ? kOk : kWrongVersion;
}

wchar_t g_mainDll[kPath];   // where main.dll is (or will be) written

void ChooseMainDllPath()
{
    if (CanWrite(g_exeDir))
        Join(g_mainDll, g_exeDir, L"main.dll");
    else
        Join(g_mainDll, g_root, L"main.dll");
}

// True when g_mainDll is the finished main.dll for this release.
bool MainDllCurrent()
{
    Buffer patch, dll;
    const PatchHeader* hdr;
    const PatchEntry* e;
    if (!LoadPatch(patch, &hdr, &e) || !ReadAll(g_mainDll, dll))
        return false;
    Sha256 h;
    h.Add(dll.data, dll.size);
    unsigned char sha[32];
    return h.Finish(sha) && memcmp(sha, hdr->finalSha, 32) == 0;
}

bool BuildMainDll(const wchar_t* gameDir, wchar_t* why, size_t whySize)
{
    wchar_t base[kPath], patchPath[kPath], user[kPath];
    HavePatch(base, patchPath);
    Join(user, gameDir, L"main.dll");
    Buffer patch, dll, src;
    const PatchHeader* hdr;
    const PatchEntry* e;
    if (!LoadPatch(patch, &hdr, &e) || !ReadAll(base, dll) || !ReadAll(user, src)) {
        _snwprintf_s(why, whySize, _TRUNCATE, L"OpenKami could not read its own files (main.base.dll, main.patch) "
                     L"or %s.", user);
        return false;
    }
    for (unsigned i = 0; i < hdr->count; i++) {
        if ((size_t)e[i].dst + e[i].len > dll.size || !ReadRva(src, e[i].rva, e[i].len, dll.data + e[i].dst)) {
            _snwprintf_s(why, whySize, _TRUNCATE, L"%s does not match this OpenKami release.", user);
            return false;
        }
    }
    Sha256 h;
    h.Add(dll.data, dll.size);
    unsigned char sha[32];
    if (!h.Finish(sha) || memcmp(sha, hdr->finalSha, 32) != 0) {
        _snwprintf_s(why, whySize, _TRUNCATE, L"The finished main.dll did not come out right. The OpenKami download "
                     L"may be damaged: download it again and unzip it into a new folder.");
        return false;
    }
    if (!WriteAllAtomic(g_mainDll, dll.data, dll.size)) {
        _snwprintf_s(why, whySize, _TRUNCATE, L"OpenKami could not write %s.", g_mainDll);
        return false;
    }
    Log("main.dll written: %ls (%u ranges from %ls)", g_mainDll, hdr->count, user);
    return true;
}

// ---- finding the game ------------------------------------------------------------------------------------------

// Installed programs (the Windows uninstall registry, written by any installer or launcher): every entry whose
// display name contains "okami" and whose install folder passes CheckGameDir. Store-neutral on purpose (no store's
// library layout is known here, and the product names no store platform).
bool ScanUninstall(HKEY root, const wchar_t* path, REGSAM view, wchar_t* out)
{
    HKEY key;
    if (RegOpenKeyExW(root, path, 0, KEY_READ | view, &key) != ERROR_SUCCESS)
        return false;
    bool found = false;
    wchar_t sub[256];
    for (DWORD i = 0; !found; i++) {
        DWORD len = 256;
        if (RegEnumKeyExW(key, i, sub, &len, NULL, NULL, NULL, NULL) != ERROR_SUCCESS)
            break;
        HKEY app;
        if (RegOpenKeyExW(key, sub, 0, KEY_READ | view, &app) != ERROR_SUCCESS)
            continue;
        wchar_t name[512], dir[kPath];
        DWORD size = sizeof(name);
        if (RegQueryValueExW(app, L"DisplayName", NULL, NULL, (LPBYTE)name, &size) == ERROR_SUCCESS) {
            name[511] = 0;
            _wcslwr_s(name);
            size = sizeof(dir) - sizeof(wchar_t);
            DWORD type = 0;
            if (wcsstr(name, L"okami") != NULL &&
                RegQueryValueExW(app, L"InstallLocation", NULL, &type, (LPBYTE)dir, &size) == ERROR_SUCCESS &&
                type == REG_SZ) {
                dir[size / sizeof(wchar_t)] = 0;
                TrimSlash(dir);
                if (dir[0] && CheckGameDir(dir) == kOk) {
                    wcscpy_s(out, kPath, dir);
                    found = true;
                }
            }
        }
        RegCloseKey(app);
    }
    RegCloseKey(key);
    return found;
}

bool AutoDetect(wchar_t* out)
{
    out[0] = 0;  // nothing found: the folder dialog must not get leftover stack memory as its start folder
    const wchar_t* path = L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Uninstall";
    return ScanUninstall(HKEY_LOCAL_MACHINE, path, KEY_WOW64_64KEY, out) ||
           ScanUninstall(HKEY_LOCAL_MACHINE, path, KEY_WOW64_32KEY, out) ||
           ScanUninstall(HKEY_CURRENT_USER, path, 0, out);
}

void Describe(CheckResult r, const wchar_t* dir, wchar_t* text, size_t size)
{
    switch (r) {
    case kNoFolder:
        _snwprintf_s(text, size, _TRUNCATE, L"The folder %s does not exist.", dir);
        break;
    case kNoData:
    case kNoMainDll:
        _snwprintf_s(text, size, _TRUNCATE,
                     L"%s does not look like an Okami HD folder: it has no %s.\n\n"
                     L"Choose the folder that holds main.dll and the data_pc folder. Your game launcher's \"browse local "
                     L"files\" (or similar) opens it.",
                     dir, r == kNoData ? L"data_pc folder (with config\\flower.cip)" : L"main.dll");
        break;
    case kWrongVersion:
        _snwprintf_s(text, size, _TRUNCATE,
                     L"The game in %s is a different version of Okami HD than this OpenKami release supports.\n\n"
                     L"OpenKami needs the current version of Okami HD for PC. Update the game in your launcher (or let it "
                     L"verify / repair the game files) and try again.",
                     dir);
        break;
    default:
        _snwprintf_s(text, size, _TRUNCATE, L"OpenKami could not read the files in %s.", dir);
        break;
    }
}

// Accepts the game folder itself or its data_pc subfolder.
void Normalize(wchar_t* dir)
{
    TrimSlash(dir);
    size_t n = wcslen(dir);
    if (n > 8 && _wcsicmp(dir + n - 8, L"\\data_pc") == 0)
        dir[n - 8] = 0;
}

bool SameDir(const wchar_t* a, const wchar_t* b)
{
    wchar_t fa[kPath], fb[kPath];
    if (!GetFullPathNameW(a, kPath, fa, NULL) || !GetFullPathNameW(b, kPath, fb, NULL))
        return false;
    TrimSlash(fa);
    TrimSlash(fb);
    return _wcsicmp(fa, fb) == 0;
}

// ---- optional copy of the game data into OpenKami's own folder -------------------------------------------------
// For players who want to uninstall or move the original, and the model for platforms where the game is not
// installed at all (Android: the copy is the only mode). Copies data_pc and main.dll (the only files the game and
// this importer read) into "<dst>.partial", then renames it to <dst>; Cancel or an error removes the partial copy.
// On the same drive it makes hard links instead (instant, no extra space while the original is installed; after an
// uninstall the copy keeps the data).

struct FileItem {
    wchar_t* rel;
    LONGLONG size;
    bool dir;
};

struct FileList {
    FileItem* items;
    unsigned count, cap;
    LONGLONG total;
    FileList() : items(NULL), count(0), cap(0), total(0) {}
    ~FileList()
    {
        for (unsigned i = 0; i < count; i++)
            free(items[i].rel);
        free(items);
    }
    bool Add(const wchar_t* rel, LONGLONG size, bool dir)
    {
        if (count == cap) {
            unsigned n = cap ? cap * 2 : 1024;
            FileItem* p = (FileItem*)realloc(items, n * sizeof(FileItem));
            if (!p)
                return false;
            items = p;
            cap = n;
        }
        items[count].rel = _wcsdup(rel);
        if (!items[count].rel)
            return false;
        items[count].size = size;
        items[count].dir = dir;
        count++;
        if (!dir)
            total += size;
        return true;
    }
};

// Lists base\rel recursively (directories before their contents).
bool ListTree(const wchar_t* base, const wchar_t* rel, FileList& out)
{
    wchar_t pattern[kPath];
    _snwprintf_s(pattern, kPath, _TRUNCATE, L"%s\\%s\\*", base, rel);
    WIN32_FIND_DATAW fd;
    HANDLE h = FindFirstFileExW(pattern, FindExInfoBasic, &fd, FindExSearchNameMatch, NULL, 0);
    if (h == INVALID_HANDLE_VALUE)
        return false;
    bool ok = true;
    do {
        if (wcscmp(fd.cFileName, L".") == 0 || wcscmp(fd.cFileName, L"..") == 0)
            continue;
        wchar_t r[kPath];
        _snwprintf_s(r, kPath, _TRUNCATE, L"%s\\%s", rel, fd.cFileName);
        bool dir = (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) != 0;
        LONGLONG size = ((LONGLONG)fd.nFileSizeHigh << 32) | fd.nFileSizeLow;
        ok = out.Add(r, dir ? 0 : size, dir) && (!dir || ListTree(base, r, out));
    } while (ok && FindNextFileW(h, &fd));
    FindClose(h);
    return ok;
}

void RemoveTree(const wchar_t* dir)
{
    if (!IsDir(dir))
        return;
    wchar_t from[kPath + 2];
    memset(from, 0, sizeof(from));  // SHFileOperation wants a double-NUL-terminated list
    wcscpy_s(from, kPath, dir);
    SHFILEOPSTRUCTW op = {};
    op.wFunc = FO_DELETE;
    op.pFrom = from;
    op.fFlags = FOF_NO_UI;
    SHFileOperationW(&op);
}

// Where OpenKami's copy goes: <exe>\user\game when portable, else %LOCALAPPDATA%\OpenKami\game (local, not the
// roaming profile: it is gigabytes).
void CopyDest(wchar_t* out)
{
    if (g_portable) {
        Join(out, g_root, L"game");
        return;
    }
    PWSTR local = NULL;
    if (SUCCEEDED(SHGetKnownFolderPath(FOLDERID_LocalAppData, 0, NULL, &local))) {
        wchar_t base[kPath];
        _snwprintf_s(base, kPath, _TRUNCATE, L"%s\\OpenKami", local);
        CoTaskMemFree(local);
        CreateDirectoryW(base, NULL);
        Join(out, base, L"game");
    } else {
        Join(out, g_root, L"game");
    }
}

// Hard links when the copy is on the source's drive (OPENKAMI_IMPORT_NO_LINKS=1 forces a real copy).
bool UseLinks(const wchar_t* src, const wchar_t* dst)
{
    if (GetEnvironmentVariableW(L"OPENKAMI_IMPORT_NO_LINKS", NULL, 0) != 0)
        return false;
    wchar_t parent[kPath], va[kPath], vb[kPath];
    wcscpy_s(parent, dst);
    wchar_t* cut = wcsrchr(parent, L'\\');
    if (cut)
        *cut = 0;
    return GetVolumePathNameW(src, va, kPath) && GetVolumePathNameW(parent, vb, kPath) && _wcsicmp(va, vb) == 0;
}

struct CopyJob {
    const FileList* list;
    const wchar_t* src;
    wchar_t dst[kPath];
    bool link;
    BOOL cancel;
    volatile LONGLONG base;      // bytes of finished files
    volatile LONGLONG fileDone;  // bytes of the current file
    volatile LONG finished;
    bool ok;
    wchar_t why[1024];
};

DWORD CALLBACK CopyProgress(LARGE_INTEGER, LARGE_INTEGER transferred, LARGE_INTEGER, LARGE_INTEGER, DWORD, DWORD,
                            HANDLE, HANDLE, LPVOID user)
{
    CopyJob* j = (CopyJob*)user;
    InterlockedExchange64(&j->fileDone, transferred.QuadPart);
    return j->cancel ? PROGRESS_CANCEL : PROGRESS_CONTINUE;
}

void CopyAll(CopyJob* j)
{
    j->ok = CreateDirectoryW(j->dst, NULL) || GetLastError() == ERROR_ALREADY_EXISTS;
    if (!j->ok)
        _snwprintf_s(j->why, 1024, _TRUNCATE, L"OpenKami could not create %s.", j->dst);
    int logged = 0;
    for (unsigned i = 0; j->ok && i < j->list->count; i++) {
        const FileItem& f = j->list->items[i];
        wchar_t s[kPath], d[kPath];
        Join(s, j->src, f.rel);
        Join(d, j->dst, f.rel);
        if (j->cancel) {
            j->ok = false;
            wcscpy_s(j->why, L"The copy was cancelled.");
        } else if (f.dir) {
            if (!CreateDirectoryW(d, NULL) && GetLastError() != ERROR_ALREADY_EXISTS) {
                j->ok = false;
                _snwprintf_s(j->why, 1024, _TRUNCATE, L"OpenKami could not create %s.", d);
            }
        } else {
            InterlockedExchange64(&j->fileDone, 0);
            bool done = false;
            if (j->link) {
                done = CreateHardLinkW(d, s, NULL) != FALSE;
                if (!done) {
                    Log("hard link failed (%lu): copying instead", GetLastError());
                    j->link = false;
                }
            }
            if (!done && !CopyFileExW(s, d, CopyProgress, j, &j->cancel, 0)) {
                DWORD e = GetLastError();
                j->ok = false;
                if (e == ERROR_REQUEST_ABORTED || j->cancel)
                    wcscpy_s(j->why, L"The copy was cancelled.");
                else if (e == ERROR_DISK_FULL || e == ERROR_HANDLE_DISK_FULL)
                    _snwprintf_s(j->why, 1024, _TRUNCATE, L"The drive of %s is full.", j->dst);
                else
                    _snwprintf_s(j->why, 1024, _TRUNCATE, L"OpenKami could not copy %s (error %lu).", s, e);
            }
            WIN32_FILE_ATTRIBUTE_DATA a;
            if (j->ok && (!GetFileAttributesExW(d, GetFileExInfoStandard, &a) ||
                          (((LONGLONG)a.nFileSizeHigh << 32) | a.nFileSizeLow) != f.size)) {
                j->ok = false;
                _snwprintf_s(j->why, 1024, _TRUNCATE, L"The copy of %s came out with the wrong size.", s);
            }
            InterlockedExchange64(&j->fileDone, 0);
            InterlockedExchange64(&j->base, j->base + f.size);
            int tenth = j->list->total ? (int)(j->base * 10 / j->list->total) : 10;
            if (g_quiet && tenth > logged) {
                logged = tenth;
                Log("copy: %d%%", tenth * 10);
            }
        }
    }
    InterlockedExchange(&j->finished, 1);
}

DWORD WINAPI CopyThread(LPVOID p)
{
    CopyAll((CopyJob*)p);
    return 0;
}

struct CopyUi {
    CopyJob* job;
    bool closing;
};

HRESULT CALLBACK CopyDialogCb(HWND hwnd, UINT msg, WPARAM, LPARAM, LONG_PTR ref)
{
    CopyUi* ui = (CopyUi*)ref;
    CopyJob* j = ui->job;
    if (msg == TDN_CREATED) {
        SendMessageW(hwnd, TDM_SET_PROGRESS_BAR_RANGE, 0, MAKELPARAM(0, 1000));
    } else if (msg == TDN_TIMER) {
        if (j->finished) {
            ui->closing = true;
            SendMessageW(hwnd, TDM_CLICK_BUTTON, IDCANCEL, 0);
            return S_OK;
        }
        LONGLONG done = j->base + j->fileDone, total = j->list->total;
        SendMessageW(hwnd, TDM_SET_PROGRESS_BAR_POS, total ? (WPARAM)(done * 1000 / total) : 0, 0);
        if (!j->cancel) {
            wchar_t t[256];
            _snwprintf_s(t, 256, _TRUNCATE, L"%.1f of %.1f GB", done / 1073741824.0, total / 1073741824.0);
            SendMessageW(hwnd, TDM_UPDATE_ELEMENT_TEXT, TDE_CONTENT, (LPARAM)t);
        }
    } else if (msg == TDN_BUTTON_CLICKED && !ui->closing) {
        j->cancel = TRUE;  // the copy thread stops and the timer closes the dialog
        SendMessageW(hwnd, TDM_UPDATE_ELEMENT_TEXT, TDE_CONTENT, (LPARAM)L"Cancelling...");
        return S_FALSE;
    }
    return S_OK;
}

typedef HRESULT(WINAPI* PfnTaskDialogIndirect)(const TASKDIALOGCONFIG*, int*, int*, BOOL*);

// Copies src's game data into dst; on success dst holds data_pc and main.dll.
bool RunCopy(const wchar_t* src, const wchar_t* dst, const FileList& list, bool link, wchar_t* why, size_t whySize)
{
    CopyJob* j = (CopyJob*)calloc(1, sizeof(CopyJob));
    if (!j) {
        wcscpy_s(why, whySize, L"Out of memory.");
        return false;
    }
    j->list = &list;
    j->src = src;
    j->link = link;
    _snwprintf_s(j->dst, kPath, _TRUNCATE, L"%s.partial", dst);
    RemoveTree(j->dst);
    Log("copy %ls -> %ls (%.2f GB, %u entries, %s)", src, dst, list.total / 1073741824.0, list.count,
        link ? "hard links" : "copy");
    if (g_quiet) {
        CopyAll(j);
    } else {
        HANDLE t = CreateThread(NULL, 0, CopyThread, j, 0, NULL);
        if (!t) {
            CopyAll(j);
        } else {
            HMODULE cc = LoadLibraryW(L"comctl32.dll");  // version 6 through the exe's manifest
            PfnTaskDialogIndirect td = cc ? (PfnTaskDialogIndirect)GetProcAddress(cc, "TaskDialogIndirect") : NULL;
            CopyUi ui = {j, false};
            TASKDIALOGCONFIG c = {};
            c.cbSize = sizeof(c);
            c.dwFlags = TDF_SHOW_PROGRESS_BAR | TDF_CALLBACK_TIMER | TDF_ALLOW_DIALOG_CANCELLATION;
            c.dwCommonButtons = TDCBF_CANCEL_BUTTON;
            c.pszWindowTitle = L"OpenKami";
            c.pszMainInstruction = L"Copying the Okami HD game data";
            c.pszContent = L"Starting...";
            c.pfCallback = CopyDialogCb;
            c.lpCallbackData = (LONG_PTR)&ui;
            if (!td || FAILED(td(&c, NULL, NULL, NULL)))
                Log("no progress dialog; copying without one");
            WaitForSingleObject(t, INFINITE);
            CloseHandle(t);
        }
    }
    bool ok = j->ok;
    if (!ok) {
        wcscpy_s(why, whySize, j->why);
        RemoveTree(j->dst);
    } else {
        // swap the finished copy into place (an older copy goes away only after the new one is there)
        wchar_t old[kPath];
        _snwprintf_s(old, kPath, _TRUNCATE, L"%s.old", dst);
        RemoveTree(old);
        ok = (!IsDir(dst) || MoveFileExW(dst, old, 0)) && MoveFileExW(j->dst, dst, 0);
        if (!ok) {
            _snwprintf_s(why, whySize, _TRUNCATE, L"OpenKami could not rename %s to %s.", j->dst, dst);
            RemoveTree(j->dst);
        }
        RemoveTree(old);
    }
    Log(ok ? "copy done: %ls" : "copy FAILED: %ls", ok ? dst : why);
    free(j);
    return ok;
}

bool ListGameFiles(const wchar_t* src, FileList& list)
{
    wchar_t dll[kPath];
    Join(dll, src, L"main.dll");
    WIN32_FILE_ATTRIBUTE_DATA a;
    return GetFileAttributesExW(dll, GetFileExInfoStandard, &a) &&
           list.Add(L"main.dll", ((LONGLONG)a.nFileSizeHigh << 32) | a.nFileSizeLow, false) &&
           list.Add(L"data_pc", 0, true) && ListTree(src, L"data_pc", list);
}

// Asks how to use a checked game folder: in place (default) or copied. Returns false when the player quits;
// gameDir becomes the copy when one was made.
bool OfferCopy(wchar_t* gameDir)
{
    wchar_t dst[kPath], text[4096], why[1024];
    CopyDest(dst);
    if (SameDir(gameDir, dst))
        return true;
    FileList list;
    if (!ListGameFiles(gameDir, list)) {
        Log("could not list %ls; using it in place", gameDir);
        return true;
    }
    wchar_t parent[kPath];
    wcscpy_s(parent, dst);
    wchar_t* cut = wcsrchr(parent, L'\\');
    if (cut)
        *cut = 0;
    bool link = UseLinks(gameDir, dst);
    ULARGE_INTEGER freeBytes = {};
    GetDiskFreeSpaceExW(parent, &freeBytes, NULL, NULL);
    double gb = list.total / 1073741824.0, freeGb = freeBytes.QuadPart / 1073741824.0;
    wchar_t space[256] = L"";
    if (!link)
        _snwprintf_s(space, 256, _TRUNCATE, L" Free space there: %.1f GB.", freeGb);
    _snwprintf_s(text, 4096, _TRUNCATE,
                 L"How should OpenKami use the game files in\n%s?\n\n"
                 L"Use in place (recommended): nothing is copied. Keep Okami HD installed; OpenKami reads it where it "
                 L"is.\n\n"
                 L"Copy into OpenKami: copies the game data (%.1f GB) to\n%s\nso that OpenKami keeps working after you "
                 L"uninstall or move Okami HD.%s",
                 gameDir, gb, dst, space);
    for (;;) {
        int r = Ask(kBoxInfo, text, "Use in place", "Copy into OpenKami", "Quit");
        if (r == 0)
            return true;
        if (r != 1)
            return false;
        if (!link && (LONGLONG)freeBytes.QuadPart < list.total + (512LL << 20)) {
            _snwprintf_s(why, 1024, _TRUNCATE, L"There is not enough free space for the copy: it needs %.1f GB, "
                         L"%.1f GB are free.", gb + 0.5, freeGb);
        } else if (RunCopy(gameDir, dst, list, link, why, 1024)) {
            Ask(kBoxInfo, L"The game data is copied. OpenKami now uses its own copy: you can uninstall or move "
                          L"Okami HD if you like.", "Start");
            wcscpy_s(gameDir, kPath, dst);
            return true;
        }
        wchar_t msg[2048];
        _snwprintf_s(msg, 2048, _TRUNCATE, L"%s\n\nNothing was changed; your Okami HD folder is untouched.", why);
        if (Ask(kBoxError, msg, "Back", "Quit") != 0)
            return false;
    }
}

// Runs the dialogs until a good folder is chosen (true) or the player quits (false).
bool Interactive(wchar_t* gameDir, const wchar_t* missing)
{
    wchar_t text[4096], found[kPath];
    if (AutoDetect(found)) {
        _snwprintf_s(text, 4096, _TRUNCATE,
                     L"%sOpenKami plays with the game files of your own copy of Okami HD (PC).\n\n"
                     L"Found Okami HD in:\n%s\n\nUse this copy?",
                     missing ? missing : L"", found);
        int r = Ask(kBoxInfo, text, "Use this copy", "Choose another folder...", "Quit");
        if (r == 0) {
            wcscpy_s(gameDir, kPath, found);
            return true;
        }
        if (r != 1)
            return false;
    } else {
        _snwprintf_s(text, 4096, _TRUNCATE,
                     L"%sOpenKami plays with the game files of your own copy of Okami HD (PC).\n\n"
                     L"Choose your Okami HD folder: the one with main.dll and the "
                     L"data_pc folder. Your game launcher's \"browse local files\" (or similar) opens it.",
                     missing ? missing : L"");
        if (Ask(kBoxInfo, text, "Choose folder...", "Quit") != 0)
            return false;
    }
    for (;;) {
        wchar_t dir[kPath];
        if (!PickFolder(dir, found[0] ? found : NULL)) {
            if (Ask(kBoxWarning, L"No folder was chosen. OpenKami cannot start without your Okami HD files.",
                    "Choose folder...", "Quit") != 0)
                return false;
            continue;
        }
        Normalize(dir);
        if (SameDir(dir, g_exeDir)) {
            Ask(kBoxError, L"OpenKami is in the Okami HD folder itself. Unzip OpenKami into a folder of its own "
                           L"(for example Documents\\OpenKami), then start it from there.", "Quit");
            return false;
        }
        CheckResult r = CheckGameDir(dir);
        if (r == kOk) {
            wcscpy_s(gameDir, kPath, dir);
            return true;
        }
        Describe(r, dir, text, 4096);
        if (Ask(kBoxError, text, "Choose again...", "Quit") != 0)
            return false;
    }
}

wchar_t g_gameDir[kPath];

// ---- one importer at a time ------------------------------------------------------------------------------------
// The importer runs before wWinMain takes the single-instance mutex (src/exe/main.cpp), so two quick starts could copy
// the game data or write main.dll and openkami.ini at the same time. Its own mutex covers Run() only: it is released
// before the game starts, so a later start still reaches wWinMain, which shows the running window.
const wchar_t kImporterMutex[] = L"OpenKami-Importer-6E0B1C0E-8B0F-4E5B-9B43-2D1B8A7C51F0";
const wchar_t kGameMutex[] = L"FLOWER-MSMN-FB9CEA0D-5AEC-4BEE-87A2-E6C8054DC80F";  // CreateInstanceMutex, main.cpp

struct ImporterLock {
    HANDLE mutex;
    bool owned;
    ImporterLock() : mutex(NULL), owned(false) {}
    // False only when another importer still holds the mutex after waitMs. An owner that died (WAIT_ABANDONED) or a
    // mutex that cannot be created or waited for never stops the start.
    bool Take(DWORD waitMs)
    {
        mutex = CreateMutexW(NULL, FALSE, kImporterMutex);
        if (!mutex)
            return true;
        DWORD r = WaitForSingleObject(mutex, waitMs);
        owned = r == WAIT_OBJECT_0 || r == WAIT_ABANDONED;
        return r != WAIT_TIMEOUT;
    }
    ~ImporterLock()
    {
        if (owned)
            ReleaseMutex(mutex);
        if (mutex)
            CloseHandle(mutex);
    }
};

// True when the game is running (it has main.dll loaded: nothing can be imported or updated now). The handle stays open
// on purpose: the mutex then exists until this process ends, so wWinMain sees the running game and only shows its window.
bool GameRunning()
{
    return OpenMutexW(SYNCHRONIZE, FALSE, kGameMutex) != NULL || GetLastError() == ERROR_ACCESS_DENIED;
}

// Returns -1 to go on into the game, else the process exit code.
int Run()
{
    GetModuleFileNameW(NULL, g_exeDir, kPath);
    wchar_t* slash = wcsrchr(g_exeDir, L'\\');
    if (slash)
        *slash = 0;
    int argc = 0;
    LPWSTR* argv = CommandLineToArgvW(GetCommandLineW(), &argc);
    const wchar_t* importDir = NULL;
    bool copy = false;
    for (int i = 1; argv && i < argc; i++) {
        if (wcscmp(argv[i], L"--import") == 0 && i + 1 < argc)
            importDir = argv[i + 1];
        if (wcscmp(argv[i], L"--copy") == 0)
            copy = true;
    }
    wchar_t base[kPath], patch[kPath];
    const bool release = HavePatch(base, patch);
    if (!release && !importDir) {
        // dev layout: a data_pc in the working directory wins; else use a saved folder if there is one
        if (IsDir(L"data_pc"))
            return -1;
    }
    ImporterLock lock;
    if (!lock.Take(importDir ? 60000 : 5000)) {
        // another start is importing (its dialog is open, or it copies): show that one and leave
        OutputDebugStringA("OpenKami importer: another OpenKami is importing; leaving\n");
        if (!importDir) {
            HWND dialog = FindWindowW(L"#32770", L"OpenKami");
            if (dialog)
                SetForegroundWindow(dialog);
        }
        return importDir ? 1 : 0;
    }
    ResolveRoot();
    ChooseMainDllPath();
    // the kernel's reports (resources.txt, exit_hang.txt) go to <user data>/logs unless the caller chose a folder
    if (GetEnvironmentVariableW(L"OPENKAMI_LOG_DIR", NULL, 0) == 0) {
        wchar_t logs[kPath];
        Join(logs, g_root, L"logs");
        _wputenv_s(L"OPENKAMI_LOG_DIR", logs);
    }

    if (importDir) {
        g_quiet = true;
        wchar_t dir[kPath], why[2048];
        LoadGameDir(dir);  // keeps a saved fps= setting

        wcscpy_s(dir, importDir);
        Normalize(dir);
        CheckResult r = CheckGameDir(dir);
        if (r != kOk) {
            Describe(r, dir, why, 2048);
            Log("import FAILED: %ls", why);
            return 1;
        }
        if (copy) {
            wchar_t dst[kPath];
            CopyDest(dst);
            FileList list;
            if (!SameDir(dir, dst)) {
                if (!ListGameFiles(dir, list)) {
                    Log("import FAILED: cannot list %ls", dir);
                    return 1;
                }
                if (!RunCopy(dir, dst, list, UseLinks(dir, dst), why, 2048)) {
                    Log("import FAILED: %ls", why);
                    return 1;
                }
                wcscpy_s(dir, dst);
            }
        }
        if (release && !BuildMainDll(dir, why, 2048)) {
            Log("import FAILED: %ls", why);
            return 1;
        }
        if (!SaveGameDir(dir)) {
            Log("import FAILED: cannot write %ls", g_ini);
            return 1;
        }
        Log("IMPORT OK: game_dir=%ls", dir);
        return 0;
    }

    wchar_t missing[2048];
    missing[0] = 0;
    bool haveDir = LoadGameDir(g_gameDir);
    if (haveDir) {
        Normalize(g_gameDir);
        CheckResult r = CheckGameDir(g_gameDir);
        if (r != kOk) {
            Log("saved folder failed its check (%d): %ls", (int)r, g_gameDir);
            if (r == kNoFolder)
                _snwprintf_s(missing, 2048, _TRUNCATE, L"The Okami HD folder OpenKami used is not there anymore:\n"
                             L"%s\n\n", g_gameDir);
            else
            {
                Describe(r, g_gameDir, missing, 2048);
                wcscat_s(missing, L"\n\n");
            }
            haveDir = false;
        }
    } else if (!release) {
        return -1;  // dev layout without data_pc and without a saved folder: leave it to the game
    }
    if (!haveDir) {
        if (GameRunning())
            return -1;
        if (!Interactive(g_gameDir, missing[0] ? missing : NULL) || !OfferCopy(g_gameDir))
            return 0;
        if (!SaveGameDir(g_gameDir))
            Log("could not save %ls", g_ini);
    }
    if (release && !MainDllCurrent()) {
        if (GameRunning())
            return -1;
        wchar_t why[2048];
        if (!BuildMainDll(g_gameDir, why, 2048)) {
            Ask(kBoxError, why, "Quit");
            return 1;
        }
    }
    if (!SetCurrentDirectoryW(g_gameDir)) {
        Ask(kBoxError, L"OpenKami could not open the Okami HD folder.", "Quit");
        return 1;
    }
    Log("game_dir=%ls main.dll=%ls", g_gameDir, release ? g_mainDll : L"(dev)");
    // main.dll outside the program folder: load it by its path now, so the delay-load of "main.dll" finds it.
    if (release && !SameDir(g_exeDir, g_root) && wcsncmp(g_mainDll, g_root, wcslen(g_root)) == 0) {
        if (!LoadLibraryW(g_mainDll)) {
            Ask(kBoxError, L"OpenKami could not load main.dll.", "Quit");
            return 1;
        }
    }
    return -1;
}

struct ImporterAtStartup {
    ImporterAtStartup()
    {
        int code = Run();
        if (code >= 0)
            ExitProcess((UINT)code);
    }
};

}  // namespace

#pragma warning(disable : 4073)
#pragma init_seg(lib)
static ImporterAtStartup s_importer;
