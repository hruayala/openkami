// SPDX-License-Identifier: GPL-3.0-or-later
// OpenKami on Linux: user-data folder, openkami.ini and the first-run game-data import. Not original code (no
// addresses). The Linux side of src/exe/Importer.cpp, with the same rules:
//
// A release folder ships `openkami` with the ranges that come from the original main.dll zeroed and `openkami.patch` (where
// those ranges are in the player's own main.dll; tools/linux_patch.py, the same OKPATCH1 format as main.patch). At
// start-up:
//   1. the user-data folder: <exe dir>/user when portable.txt is next to the executable and that folder is
//      writable, else $XDG_DATA_HOME/openkami (~/.local/share/openkami); the kernel picks the same folder
//      (src/kernel/m2/UserData.cpp) for saves and settings;
//   2. the Okami HD folder: --game (this run), OPENKAMI_GAME_DIR, game_dir= in <user data>/openkami.ini, data_pc next
//      to the executable (dev layout); else the import: a bounded search of the usual install folders (folder names
//      are never matched against a store: any folder holding main.dll and data_pc is checked), then ask;
//   3. check it: data_pc with config/flower.cip, and a main.dll whose patched ranges have the expected SHA-256;
//   4. optionally copy data_pc + main.dll into <user data>/game (hard links on the same file system), so the
//      original can be uninstalled; game_dir=game is then stored relative to the user-data folder;
//   5. complete the main image: the patch ranges are copied from main.dll into the executable's own (writable)
//      original-data segment, after checking that the result is bit for bit the build that was packaged.
// Questions go to the terminal when there is one, else to SDL message boxes; a folder picker uses zenity or kdialog
// when installed. With neither a terminal nor a picker, the player writes the folder into openkami.ini (game_dir=) and
// chooses "Search again" (AskViaIniFile). OPENKAMI_TEST_ANSWERS answers the message boxes in tests.
//
//   openkami --import <Okami HD folder> [--copy]   non-interactive: check, (copy,) remember; exit 0/1
//                                                 (log: <user data>/logs/import.log)
#include "launcher/linux_import.h"

#include <stdarg.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include <ok_seam.h>
#include <SDL3/SDL_messagebox.h>

extern "C" {
OK_LIBC int open(const char* path, int oflag, ...);
OK_LIBC int close(int fd);
OK_LIBC int64_t read(int fd, void* buf, size_t count);
OK_LIBC int64_t write(int fd, const void* buf, size_t count);
OK_LIBC int access(const char* path, int mode);
OK_LIBC int mkdir(const char* path, uint32_t mode);
OK_LIBC int rmdir(const char* path);
OK_LIBC int unlink(const char* path);
OK_LIBC int rename(const char* oldpath, const char* newpath);
OK_LIBC int link(const char* oldpath, const char* newpath);
OK_LIBC int64_t readlink(const char* path, char* buf, size_t bufsiz);
OK_LIBC void* opendir(const char* name);
OK_LIBC void* readdir(void* dirp);
OK_LIBC int closedir(void* dirp);
OK_LIBC int isatty(int fd);
OK_LIBC FILE* popen(const char* command, const char* type);
OK_LIBC int pclose(FILE* stream);
OK_LIBC char* fgets(char* s, int size, FILE* stream);
OK_LIBC char* realpath(const char* path, char* resolved);
OK_LIBC int fork(void);
OK_LIBC int pipe(int fds[2]);
OK_LIBC int waitpid(int pid, int* status, int options);
OK_LIBC void _exit(int code);
OK_LIBC uint64_t getauxval(uint64_t type);
OK_LIBC int mprotect(void* addr, size_t len, int prot);
OK_LIBC int setenv(const char* name, const char* value, int overwrite);
// struct stat / struct statvfs of x86-64 glibc, into raw buffers (the game world's long is 32-bit)
OK_LIBC int ok_imp_stat(const char* path, void* buf) __asm__("stat");
OK_LIBC int ok_imp_lstat(const char* path, void* buf) __asm__("lstat");
OK_LIBC int ok_imp_statvfs(const char* path, void* buf) __asm__("statvfs");
char* getenv(const char* name);  // the game world's runtime (msrt)
}

namespace openkami {
namespace linuxhost {
namespace {

const char kPatchMagic[8] = {'O', 'K', 'P', 'A', 'T', 'C', 'H', '1'};
const char kPatchName[] = "openkami.patch";
const int kOpenRead = 0, kOpenWrite = 1, kOpenCreate = 0100, kOpenTrunc = 01000, kOpenCloexec = 02000000;

char g_root[kPath];
char g_ini[kPath];
char g_log[kPath];
char g_exeDir[kPath];
bool g_portable = false;
bool g_quiet = false;     // --import: no questions
bool g_terminal = false;  // questions on the terminal (stdin is one)
bool g_boxFailed = false; // a message box could not be shown (no terminal): the start ends with exit code 1

// ---- small helpers ---------------------------------------------------------------------------------------------

struct StatInfo {
    uint64_t dev;
    uint32_t mode;
    int64_t size;
};

bool StatPath(const char* p, StatInfo* s, bool follow = true)
{
    alignas(16) unsigned char buf[256];
    if ((follow ? ok_imp_stat(p, buf) : ok_imp_lstat(p, buf)) != 0)
        return false;
    memcpy(&s->dev, buf + 0, 8);
    memcpy(&s->mode, buf + 24, 4);
    memcpy(&s->size, buf + 48, 8);
    return true;
}

const uint32_t kTypeMask = 0170000, kTypeDir = 0040000, kTypeFile = 0100000, kTypeLink = 0120000;

bool IsDir(const char* p)
{
    StatInfo s;
    return StatPath(p, &s) && (s.mode & kTypeMask) == kTypeDir;
}

bool IsFile(const char* p)
{
    StatInfo s;
    return StatPath(p, &s) && (s.mode & kTypeMask) == kTypeFile;
}

void Join(char* out, const char* dir, const char* name)
{
    snprintf(out, kPath, "%s/%s", dir, name);
}

void TrimSlash(char* p)
{
    size_t n = strlen(p);
    while (n > 1 && p[n - 1] == '/')
        p[--n] = 0;
}

bool MakeDir(const char* p)
{
    return mkdir(p, 0755) == 0 || IsDir(p);
}

bool CanWrite(const char* dir)
{
    char probe[kPath];
    Join(probe, dir, ".openkami_write_test");
    int fd = open(probe, kOpenWrite | kOpenCreate | kOpenTrunc | kOpenCloexec, 0644);
    if (fd < 0)
        return false;
    bool ok = write(fd, "ok", 2) == 2;
    close(fd);
    unlink(probe);
    return ok;
}

void Log(const char* fmt, ...)
{
    char line[4096];
    va_list ap;
    va_start(ap, fmt);
    vsnprintf(line, sizeof(line), fmt, ap);
    va_end(ap);
    fprintf(stderr, "OpenKami: %s\n", line);
    if (!g_log[0])
        return;
    if (FILE* f = fopen(g_log, "ab")) {
        fwrite(line, 1, strlen(line), f);
        fwrite("\n", 1, 1, f);
        fclose(f);
    }
}

struct Buffer {
    unsigned char* data = nullptr;
    size_t size = 0;
    ~Buffer() { free(data); }
};

bool ReadAll(const char* path, Buffer& b)
{
    StatInfo s;
    if (!StatPath(path, &s) || (s.mode & kTypeMask) != kTypeFile || s.size <= 0 || s.size >= (1LL << 31))
        return false;
    int fd = open(path, kOpenRead | kOpenCloexec);
    if (fd < 0)
        return false;
    b.size = (size_t)s.size;
    b.data = (unsigned char*)malloc(b.size);
    bool ok = b.data != nullptr;
    size_t done = 0;
    while (ok && done < b.size) {
        int64_t got = read(fd, b.data + done, b.size - done);
        ok = got > 0;
        if (ok)
            done += (size_t)got;
    }
    close(fd);
    return ok;
}

bool WriteAllAtomic(const char* path, const void* data, size_t size)
{
    char tmp[kPath + 8];
    snprintf(tmp, sizeof(tmp), "%s.tmp", path);
    int fd = open(tmp, kOpenWrite | kOpenCreate | kOpenTrunc | kOpenCloexec, 0644);
    if (fd < 0)
        return false;
    size_t done = 0;
    bool ok = true;
    while (ok && done < size) {
        int64_t w = write(fd, (const char*)data + done, size - done);
        ok = w > 0;
        if (ok)
            done += (size_t)w;
    }
    ok = close(fd) == 0 && ok;
    if (ok)
        ok = rename(tmp, path) == 0;
    if (!ok)
        unlink(tmp);
    return ok;
}

// SHA-256 (FIPS 180-4).
struct Sha256 {
    uint32_t h[8];
    unsigned char block[64];
    uint64_t length = 0;
    size_t fill = 0;

    Sha256()
    {
        static const uint32_t init[8] = {0x6a09e667, 0xbb67ae85, 0x3c6ef372, 0xa54ff53a,
                                         0x510e527f, 0x9b05688c, 0x1f83d9ab, 0x5be0cd19};
        memcpy(h, init, sizeof(h));
    }
    static uint32_t Rotr(uint32_t x, int n) { return (x >> n) | (x << (32 - n)); }
    void Compress(const unsigned char* p)
    {
        static const uint32_t k[64] = {
            0x428a2f98, 0x71374491, 0xb5c0fbcf, 0xe9b5dba5, 0x3956c25b, 0x59f111f1, 0x923f82a4, 0xab1c5ed5,
            0xd807aa98, 0x12835b01, 0x243185be, 0x550c7dc3, 0x72be5d74, 0x80deb1fe, 0x9bdc06a7, 0xc19bf174,
            0xe49b69c1, 0xefbe4786, 0x0fc19dc6, 0x240ca1cc, 0x2de92c6f, 0x4a7484aa, 0x5cb0a9dc, 0x76f988da,
            0x983e5152, 0xa831c66d, 0xb00327c8, 0xbf597fc7, 0xc6e00bf3, 0xd5a79147, 0x06ca6351, 0x14292967,
            0x27b70a85, 0x2e1b2138, 0x4d2c6dfc, 0x53380d13, 0x650a7354, 0x766a0abb, 0x81c2c92e, 0x92722c85,
            0xa2bfe8a1, 0xa81a664b, 0xc24b8b70, 0xc76c51a3, 0xd192e819, 0xd6990624, 0xf40e3585, 0x106aa070,
            0x19a4c116, 0x1e376c08, 0x2748774c, 0x34b0bcb5, 0x391c0cb3, 0x4ed8aa4a, 0x5b9cca4f, 0x682e6ff3,
            0x748f82ee, 0x78a5636f, 0x84c87814, 0x8cc70208, 0x90befffa, 0xa4506ceb, 0xbef9a3f7, 0xc67178f2};
        uint32_t w[64];
        for (int i = 0; i < 16; i++)
            w[i] = (uint32_t)p[i * 4] << 24 | (uint32_t)p[i * 4 + 1] << 16 | (uint32_t)p[i * 4 + 2] << 8 | p[i * 4 + 3];
        for (int i = 16; i < 64; i++) {
            uint32_t s0 = Rotr(w[i - 15], 7) ^ Rotr(w[i - 15], 18) ^ (w[i - 15] >> 3);
            uint32_t s1 = Rotr(w[i - 2], 17) ^ Rotr(w[i - 2], 19) ^ (w[i - 2] >> 10);
            w[i] = w[i - 16] + s0 + w[i - 7] + s1;
        }
        uint32_t a = h[0], b = h[1], c = h[2], d = h[3], e = h[4], f = h[5], g = h[6], hh = h[7];
        for (int i = 0; i < 64; i++) {
            uint32_t t1 = hh + (Rotr(e, 6) ^ Rotr(e, 11) ^ Rotr(e, 25)) + ((e & f) ^ (~e & g)) + k[i] + w[i];
            uint32_t t2 = (Rotr(a, 2) ^ Rotr(a, 13) ^ Rotr(a, 22)) + ((a & b) ^ (a & c) ^ (b & c));
            hh = g;
            g = f;
            f = e;
            e = d + t1;
            d = c;
            c = b;
            b = a;
            a = t1 + t2;
        }
        h[0] += a; h[1] += b; h[2] += c; h[3] += d; h[4] += e; h[5] += f; h[6] += g; h[7] += hh;
    }
    void Add(const void* data, size_t n)
    {
        const unsigned char* p = (const unsigned char*)data;
        length += n;
        while (n) {
            if (fill == 0 && n >= 64) {
                Compress(p);
                p += 64;
                n -= 64;
                continue;
            }
            size_t take = 64 - fill < n ? 64 - fill : n;
            memcpy(block + fill, p, take);
            fill += take;
            p += take;
            n -= take;
            if (fill == 64) {
                Compress(block);
                fill = 0;
            }
        }
    }
    void Finish(unsigned char out[32])
    {
        uint64_t bits = length * 8;
        unsigned char pad = 0x80;
        Add(&pad, 1);
        unsigned char zero = 0;
        while (fill != 56)
            Add(&zero, 1);
        unsigned char len[8];
        for (int i = 0; i < 8; i++)
            len[i] = (unsigned char)(bits >> (56 - 8 * i));
        Add(len, 8);
        for (int i = 0; i < 8; i++) {
            out[i * 4] = (unsigned char)(h[i] >> 24);
            out[i * 4 + 1] = (unsigned char)(h[i] >> 16);
            out[i * 4 + 2] = (unsigned char)(h[i] >> 8);
            out[i * 4 + 3] = (unsigned char)h[i];
        }
    }
};

// ---- user-data folder and openkami.ini -------------------------------------------------------------------------

void ResolveRoot()
{
    char marker[kPath], user[kPath];
    Join(marker, g_exeDir, "portable.txt");
    Join(user, g_exeDir, "user");
    const char* why = "no portable.txt next to the executable";
    if (IsFile(marker)) {
        if (MakeDir(user) && CanWrite(user)) {
            snprintf(g_root, kPath, "%s", user);
            g_portable = true;
        } else {
            why = "portable.txt found but the user folder next to it cannot be created or written";
        }
    }
    if (!g_portable) {
        // the kernel's rule (src/kernel/m2/UserData.cpp): CSIDL_APPDATA is $XDG_DATA_HOME on Linux
        const char* xdg = getenv("XDG_DATA_HOME");
        const char* home = getenv("HOME");
        char base[kPath];
        if (xdg && xdg[0])
            snprintf(base, kPath, "%s", xdg);
        else if (home && home[0])
            snprintf(base, kPath, "%s/.local/share", home);
        else
            snprintf(base, kPath, "/tmp");
        TrimSlash(base);
        if (!IsDir(base) && home && home[0]) {  // ~/.local/share may not exist yet on a fresh account
            char local[kPath];
            snprintf(local, kPath, "%s/.local", home);
            MakeDir(local);
            MakeDir(base);
        }
        snprintf(g_root, kPath, "%s/openkami", base);
        MakeDir(g_root);
    }
    Join(g_ini, g_root, "openkami.ini");
    char logs[kPath];
    Join(logs, g_root, "logs");
    MakeDir(logs);
    fprintf(stderr, "OpenKami: user data in %s (%s)\n", g_root, g_portable ? "portable" : why);
}

// A game_dir line of openkami.ini, as players edit it: "game_dir=<v>", also with blanks around the key and the '=' and
// the value in double or single quotes (a byte order mark before the key, on the file's first line, is skipped). True for
// such a line; the value (blanks and quotes trimmed, maybe empty) goes to value.
bool GameDirLine(const char* line, size_t len, char* value, size_t size)
{
    size_t i = len >= 3 && memcmp(line, "\xEF\xBB\xBF", 3) == 0 ? 3 : 0;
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
    while (e > i && (line[e - 1] == ' ' || line[e - 1] == '\t' || line[e - 1] == '\r' || line[e - 1] == '\n'))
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

// The last game_dir line with a value wins (an empty "game_dir=" never hides a folder written above it); an absolute
// value starts with '/' ('~' is the home folder), anything else is inside the user-data folder.
bool LoadGameDir(char* out)
{
    out[0] = 0;
    FILE* f = fopen(g_ini, "rb");
    if (!f)
        return false;
    char line[2048], value[kPath];
    while (fgets(line, sizeof(line), f)) {
        if (!GameDirLine(line, strlen(line), value, sizeof(value)) || !value[0])
            continue;
        if (value[0] == '/' || (value[0] == '~' && (value[1] == '/' || !value[1])))
            snprintf(out, kPath, "%s", value);
        else
            snprintf(out, kPath, "%s/%s", g_root, value);
    }
    fclose(f);
    return out[0] != 0;
}

bool HasGameDirLine()
{
    FILE* f = fopen(g_ini, "rb");
    if (!f)
        return false;
    char line[2048], value[kPath];
    bool have = false;
    while (!have && fgets(line, sizeof(line), f))
        have = GameDirLine(line, strlen(line), value, sizeof(value));
    fclose(f);
    return have;
}

// Replaces the first game_dir line (or adds one), drops any further game_dir lines and keeps every other line:
// openkami.ini is shared with OpenKami's own settings. A file that cannot be read or does not fit stays as it is: it is
// never written back shortened.
bool SaveGameDir(const char* dir)
{
    size_t rl = strlen(g_root);
    const char* value = dir;
    if (strncmp(dir, g_root, rl) == 0 && dir[rl] == '/' && dir[rl + 1])
        value = dir + rl + 1;  // inside the user-data folder: stored relative, so a portable folder can move
    static char out[65536];
    size_t n = 0;
    Buffer old;
    StatInfo have;
    if (StatPath(g_ini, &have) && have.size > 0) {
        if (!ReadAll(g_ini, old) || old.size >= sizeof(out) - 2 * kPath)
            return false;
        bool replaced = false;
        const char* p = (const char*)old.data;
        const char* end = p + old.size;
        while (p < end) {
            const char* eol = p;
            while (eol < end && *eol != '\n')
                eol++;
            size_t len = (size_t)(eol - p);
            if (len && p[len - 1] == '\r')
                len--;
            if (n + len + kPath + 16 > sizeof(out))
                return false;
            char v[kPath];
            if (GameDirLine(p, len, v, sizeof(v))) {
                if (!replaced)
                    n += (size_t)snprintf(out + n, sizeof(out) - n, "game_dir=%s\n", value);
                replaced = true;
            } else {
                memcpy(out + n, p, len);
                n += len;
                out[n++] = '\n';
            }
            p = eol + 1;
        }
        if (!replaced)
            n += (size_t)snprintf(out + n, sizeof(out) - n, "game_dir=%s\n", value);
    } else {
        int k = snprintf(out, sizeof(out),
                         "# OpenKami settings. The first-run importer writes game_dir; the rest can be edited.\n"
                         "# game_dir: your Okami HD folder, or \"game\" for OpenKami's own copy of the game data.\n"
                         "# Delete the line to choose again (and to copy or stop copying).\n"
                         "game_dir=%s\n"
                         "# fps: the game's logic rate. 60 = smooth (OpenKami), 30 = the original game's rate.\n"
                         "fps=60\n",
                         value);
        if (k <= 0)
            return false;
        n = (size_t)k;
    }
    return n > 0 && WriteAllAtomic(g_ini, out, n);
}

// ---- questions: terminal, or SDL message boxes (zenity / kdialog for the folder picker) --------------------------

enum Kind { kInfo, kWarning, kError };

bool ReadLine(char* out, size_t size)
{
    size_t n = 0;
    char c;
    bool any = false;
    for (;;) {
        int64_t r = read(0, &c, 1);
        if (r <= 0)
            break;
        any = true;
        if (c == '\n')
            break;
        if (n + 1 < size)
            out[n++] = c;
    }
    while (n && (out[n - 1] == '\r' || out[n - 1] == ' ' || out[n - 1] == '\t'))
        n--;
    out[n] = 0;
    return any;
}

// OPENKAMI_TEST_ANSWERS="<i>,<i>,...": the message-box questions take these answers in order instead of showing a box
// (the last button once they run out), so the no-terminal first run can be tested headless (tools/testbox.py package).
int TestAnswer(int count)
{
    static const char* next = nullptr;
    static bool init = false;
    if (!init) {
        init = true;
        next = getenv("OPENKAMI_TEST_ANSWERS");
    }
    if (!next)
        return -2;
    int r = count - 1;
    if (*next >= '0' && *next <= '9') {
        r = *next - '0';
        next++;
        if (*next == ',')
            next++;
    }
    return r < count ? r : count - 1;
}

// One SDL message box in a child process of its own: SDL keeps state between message boxes shown before SDL_Init
// (its X11 dialog toolkit, used when zenity cannot be run, showed the first box of a start and then nothing: the
// player's test, 2026-12-09), and a box that crashes or hangs must not take the start with it. SDL_FORK_MESSAGEBOX
// does the same inside SDL for X11, but it is off in SDL 3.4. Returns the button id, -1 when the box was closed
// without a button, -2 when no box could be shown (error text in error).
int ShowBox(const SDL_MessageBoxData& box, char* error, size_t errorSize)
{
    error[0] = 0;
    int fds[2] = {-1, -1};
    int pid = -1;
    if (pipe(fds) == 0) {
        pid = fork();
        if (pid < 0) {
            close(fds[0]);
            close(fds[1]);
        }
    }
    if (pid < 0) {
        int id = -1;  // no child: in this process
        if (SDL_ShowMessageBox(&box, &id))
            return id;
        snprintf(error, errorSize, "%s", SDL_GetError());
        return -2;
    }
    if (pid == 0) {
        close(fds[0]);
        int id = -1;
        int result[2] = {SDL_ShowMessageBox(&box, &id) ? 1 : 0, id};
        write(fds[1], result, sizeof(result));
        if (!result[0]) {
            const char* e = SDL_GetError();
            write(fds[1], e, strlen(e));
        }
        close(fds[1]);
        _exit(0);  // no exit functions: they belong to the parent
    }
    close(fds[1]);
    int result[2] = {0, -1};
    size_t got = 0;
    while (got < sizeof(result)) {
        int64_t r = read(fds[0], (char*)result + got, sizeof(result) - got);
        if (r <= 0)
            break;
        got += (size_t)r;
    }
    size_t e = 0;
    while (got == sizeof(result) && !result[0] && e + 1 < errorSize) {
        int64_t r = read(fds[0], error + e, errorSize - 1 - e);
        if (r <= 0)
            break;
        e += (size_t)r;
    }
    error[e] = 0;
    close(fds[0]);
    int status = 0;
    for (int k = 0; k < 100 && waitpid(pid, &status, 0) < 0; k++) {
    }
    if (got != sizeof(result)) {
        snprintf(error, errorSize, "the message box process ended without an answer (status %d)", status);
        return -2;
    }
    if (!result[0]) {
        if (!error[0])
            snprintf(error, errorSize, "unknown error");
        return -2;
    }
    return result[1];
}

// Shows text with up to three choices; returns the index of the chosen one, the last one on Escape / end of input,
// -1 when no question can be asked (--import).
int Ask(Kind kind, const char* text, const char* b0, const char* b1 = nullptr, const char* b2 = nullptr)
{
    Log("%s: %s", kind == kError ? "error" : (kind == kWarning ? "warning" : "note"), text);
    if (g_quiet)
        return -1;
    const char* labels[3] = {b0, b1, b2};
    int count = b2 ? 3 : (b1 ? 2 : 1);
    if (!g_terminal) {
        int t = TestAnswer(count);
        if (t >= 0) {
            Log("test answer: [%s%s%s%s%s] -> %s", b0, b1 ? " | " : "", b1 ? b1 : "", b2 ? " | " : "", b2 ? b2 : "",
                labels[t]);
            return t;
        }
    }
    if (g_terminal) {
        for (;;) {
            fprintf(stderr, "\n");
            for (int i = 0; i < count; i++)
                fprintf(stderr, "  [%d] %s%s\n", i + 1, labels[i], i == 0 && count > 1 ? " (Enter)" : "");
            fprintf(stderr, "Choice: ");
            fflush(stderr);
            char line[64];
            if (!ReadLine(line, sizeof(line)))
                return count - 1;
            if (!line[0])
                return 0;
            if (line[0] >= '1' && line[0] < '1' + count && !line[1])
                return line[0] - '1';
            if ((line[0] == 'q' || line[0] == 'Q') && !line[1])
                return count - 1;
        }
    }
    SDL_MessageBoxButtonData buttons[3];
    for (int i = 0; i < count; i++) {
        buttons[i].flags = (i == 0 ? SDL_MESSAGEBOX_BUTTON_RETURNKEY_DEFAULT : 0) |
                           (i == count - 1 ? SDL_MESSAGEBOX_BUTTON_ESCAPEKEY_DEFAULT : 0);
        buttons[i].buttonID = i;
        buttons[i].text = labels[i];
    }
    SDL_MessageBoxData box = {};
    box.flags = (kind == kError ? SDL_MESSAGEBOX_ERROR : (kind == kWarning ? SDL_MESSAGEBOX_WARNING : SDL_MESSAGEBOX_INFORMATION)) |
                SDL_MESSAGEBOX_BUTTONS_LEFT_TO_RIGHT;
    box.title = "OpenKami";
    box.message = text;
    box.numbuttons = count;
    box.buttons = buttons;
    char error[512];
    int id = ShowBox(box, error, sizeof(error));
    if (id == -2) {
        g_boxFailed = true;
        Log("no message box (%s); quitting", error);
        return count - 1;
    }
    Log("answer: %s", id >= 0 && id < count ? labels[id] : "(closed)");
    return id >= 0 && id < count ? id : count - 1;
}

bool InPath(const char* tool)
{
    const char* path = getenv("PATH");
    if (!path || !path[0])
        path = "/usr/local/bin:/usr/bin:/bin";
    char dir[kPath], full[kPath];
    while (*path) {
        size_t n = 0;
        while (path[n] && path[n] != ':')
            n++;
        if (n && n < sizeof(dir)) {
            memcpy(dir, path, n);
            dir[n] = 0;
            Join(full, dir, tool);
            if (access(full, 1) == 0)
                return true;
        }
        path += n;
        if (*path == ':')
            path++;
    }
    return false;
}

// 'text' with every ' escaped, for a single-quoted shell word.
void ShellQuote(char* out, size_t size, const char* text)
{
    size_t n = 0;
    if (n + 1 < size)
        out[n++] = '\'';
    for (const char* p = text; *p && n + 5 < size; p++) {
        if (*p == '\'') {
            memcpy(out + n, "'\\''", 4);
            n += 4;
        } else {
            out[n++] = *p;
        }
    }
    if (n + 1 < size)
        out[n++] = '\'';
    out[n] = 0;
}

void ExpandHome(char* p)
{
    const char* home = getenv("HOME");
    if (p[0] == '~' && (p[1] == '/' || !p[1]) && home && home[0]) {
        char t[kPath];
        snprintf(t, kPath, "%s%s", home, p + 1);
        snprintf(p, kPath, "%s", t);
    }
}

// The player names a folder: typed on the terminal, or a zenity / kdialog folder picker. kPickerFailed when there is
// no picker or it did not run (an exit code other than OK / Cancel: no display, a broken installation); the picker's
// own messages go to import.log.
enum PickResult { kPicked, kCancelled, kPickerFailed };

PickResult PickFolder(char* out, const char* start)
{
    out[0] = 0;
    if (g_quiet)
        return kPickerFailed;
    if (g_terminal) {
        fprintf(stderr, "\nType the path of your Okami HD folder (the one with main.dll and data_pc), or an empty "
                        "line to go back:\n> ");
        fflush(stderr);
        if (!ReadLine(out, kPath) || !out[0])
            return kCancelled;
        ExpandHome(out);
        return kPicked;
    }
    char cmd[4 * kPath], q[2 * kPath], errq[2 * kPath];
    char from[kPath];
    snprintf(from, kPath, "%s/", start && start[0] ? start : (getenv("HOME") ? getenv("HOME") : "/"));
    ShellQuote(q, sizeof(q), from);
    if (g_log[0])
        ShellQuote(errq, sizeof(errq), g_log);
    else
        snprintf(errq, sizeof(errq), "/dev/null");
    const char* tool = InPath("zenity") ? "zenity" : (InPath("kdialog") ? "kdialog" : nullptr);
    if (!tool) {
        Log("folder picker: neither zenity nor kdialog is installed");
        return kPickerFailed;
    }
    if (tool[0] == 'z')
        snprintf(cmd, sizeof(cmd), "zenity --file-selection --directory --title='Choose your Okami HD folder "
                                   "(the one with main.dll and data_pc)' --filename=%s 2>>%s </dev/null", q, errq);
    else
        snprintf(cmd, sizeof(cmd), "kdialog --title 'Choose your Okami HD folder' --getexistingdirectory %s "
                                   "2>>%s </dev/null", q, errq);
    Log("folder picker: %s (DISPLAY=%s WAYLAND_DISPLAY=%s)", tool, getenv("DISPLAY") ? getenv("DISPLAY") : "",
        getenv("WAYLAND_DISPLAY") ? getenv("WAYLAND_DISPLAY") : "");
    FILE* p = popen(cmd, "r");
    if (!p) {
        Log("folder picker: %s could not be started", tool);
        return kPickerFailed;
    }
    if (!fgets(out, kPath, p))
        out[0] = 0;
    char rest[256];
    while (fgets(rest, sizeof(rest), p)) {  // read to the end: the picker must not block on a full pipe
    }
    int status = pclose(p);
    size_t n = strlen(out);
    while (n && (out[n - 1] == '\n' || out[n - 1] == '\r'))
        out[--n] = 0;
    // a wait status: exit code in bits 8-15, a signal in bits 0-6; the shell reports "not found" as 127
    int code = (status & 0x7f) ? -1 : ((status >> 8) & 0xff);
    Log("folder picker: %s exit code %d, %s", tool, code, out[0] ? out : "no folder");
    if (code == 0 && out[0])
        return kPicked;
    out[0] = 0;
    return code == 0 || code == 1 ? kCancelled : kPickerFailed;
}

// ---- the patch (main image from the player's main.dll) ----------------------------------------------------------

struct PatchHeader {
    char magic[8];
    uint32_t count;
    uint32_t total;
    unsigned char finalSha[32];
    unsigned char sourceSha[32];
};
struct PatchEntry {
    uint32_t dst;  // file offset in the finished executable
    uint32_t rva;  // RVA in the player's main.dll
    uint32_t len;
};
static_assert(sizeof(PatchHeader) == 80 && sizeof(PatchEntry) == 12, "OKPATCH1 layout");

bool HavePatch()
{
    char p[kPath];
    Join(p, g_exeDir, kPatchName);
    return IsFile(p);
}

bool LoadPatch(Buffer& p, const PatchHeader** hdr, const PatchEntry** entries)
{
    char path[kPath];
    Join(path, g_exeDir, kPatchName);
    if (!ReadAll(path, p) || p.size < sizeof(PatchHeader))
        return false;
    *hdr = (const PatchHeader*)p.data;
    if (memcmp((*hdr)->magic, kPatchMagic, 8) != 0 ||
        p.size != sizeof(PatchHeader) + (size_t)(*hdr)->count * sizeof(PatchEntry))
        return false;
    *entries = (const PatchEntry*)(p.data + sizeof(PatchHeader));
    return true;
}

// Copies `len` bytes at `rva` of a PE file image (sections' raw data; zero beyond it).
bool ReadRva(const Buffer& pe, uint64_t rva, uint32_t len, unsigned char* out)
{
    if (pe.size < 0x40)
        return false;
    uint32_t peOff;
    memcpy(&peOff, pe.data + 0x3C, 4);
    if ((size_t)peOff + 24 > pe.size || memcmp(pe.data + peOff, "PE\0\0", 4) != 0)
        return false;
    uint16_t nsec, opt;
    memcpy(&nsec, pe.data + peOff + 6, 2);
    memcpy(&opt, pe.data + peOff + 20, 2);
    size_t sec = (size_t)peOff + 24 + opt;
    if (sec + (size_t)nsec * 40 > pe.size)
        return false;
    for (unsigned i = 0; i < nsec; i++, sec += 40) {
        uint32_t vsize, va, rsize, rptr;
        memcpy(&vsize, pe.data + sec + 8, 4);
        memcpy(&va, pe.data + sec + 12, 4);
        memcpy(&rsize, pe.data + sec + 16, 4);
        memcpy(&rptr, pe.data + sec + 20, 4);
        uint32_t span = vsize > rsize ? vsize : rsize;
        if (rva < va || rva >= (uint64_t)va + span)
            continue;
        uint32_t off = (uint32_t)(rva - va);
        uint32_t avail = off < rsize ? rsize - off : 0;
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

// Checks that `dir` holds Okami HD; in a release, that its main.dll has the expected bytes.
CheckResult CheckGameDir(const char* dir)
{
    char p[kPath], q[kPath];
    if (!IsDir(dir))
        return kNoFolder;
    Join(p, dir, "data_pc");
    Join(q, p, "config/flower.cip");
    if (!IsDir(p) || !IsFile(q))
        return kNoData;
    if (!HavePatch())
        return kOk;  // dev build: the image is complete, main.dll is not read
    Join(p, dir, "main.dll");
    if (!IsFile(p))
        return kNoMainDll;
    Buffer patch;
    const PatchHeader* hdr;
    const PatchEntry* e;
    if (!LoadPatch(patch, &hdr, &e))
        return kReadError;
    Buffer user;
    if (!ReadAll(p, user))
        return kReadError;
    Sha256 h;
    unsigned char tmp[4096];
    for (uint32_t i = 0; i < hdr->count; i++) {
        for (uint32_t done = 0; done < e[i].len;) {
            uint32_t n = e[i].len - done < sizeof(tmp) ? e[i].len - done : (uint32_t)sizeof(tmp);
            if (!ReadRva(user, (uint64_t)e[i].rva + done, n, tmp))
                return kWrongVersion;
            h.Add(tmp, n);
            done += n;
        }
    }
    unsigned char sha[32];
    h.Finish(sha);
    return memcmp(sha, hdr->sourceSha, 32) == 0 ? kOk : kWrongVersion;
}

void Describe(CheckResult r, const char* dir, char* text, size_t size)
{
    switch (r) {
    case kNoFolder:
        snprintf(text, size, "The folder %s does not exist.", dir);
        break;
    case kNoData:
    case kNoMainDll:
        snprintf(text, size,
                 "%s does not look like an Okami HD folder: it has no %s.\n\n"
                 "Choose the folder that holds main.dll and the data_pc folder. Your game launcher's \"browse local "
                 "files\" (or similar) opens it.",
                 dir, r == kNoData ? "data_pc folder (with config/flower.cip)" : "main.dll");
        break;
    case kWrongVersion:
        snprintf(text, size,
                 "The game in %s is a different version of Okami HD than this OpenKami release supports.\n\n"
                 "OpenKami needs the current version of Okami HD for PC. Update the game in your launcher (or let it "
                 "verify / repair the game files) and try again.",
                 dir);
        break;
    default:
        snprintf(text, size, "OpenKami could not read the files in %s.", dir);
        break;
    }
}

// Completes the main image: the patch ranges come from the player's main.dll. The executable file with those
// ranges filled in must hash to the packaged build (finalSha); then the same bytes are written into the running
// image's original-data segment (file offset -> address through the program headers).
bool ApplyPatch(const char* gameDir, char* why, size_t whySize)
{
    Buffer patch, exe, src;
    const PatchHeader* hdr;
    const PatchEntry* e;
    char user[kPath];
    Join(user, gameDir, "main.dll");
    if (!LoadPatch(patch, &hdr, &e) || !ReadAll("/proc/self/exe", exe) || !ReadAll(user, src)) {
        snprintf(why, whySize, "OpenKami could not read its own files (openkami, %s) or %s.", kPatchName, user);
        return false;
    }
    for (uint32_t i = 0; i < hdr->count; i++) {
        if ((size_t)e[i].dst + e[i].len > exe.size || !ReadRva(src, e[i].rva, e[i].len, exe.data + e[i].dst)) {
            snprintf(why, whySize, "%s does not match this OpenKami release.", user);
            return false;
        }
    }
    Sha256 h;
    h.Add(exe.data, exe.size);
    unsigned char sha[32];
    h.Finish(sha);
    if (memcmp(sha, hdr->finalSha, 32) != 0) {
        snprintf(why, whySize, "The finished game image did not come out right. The OpenKami download may be damaged: "
                               "download it again and unpack it into a new folder.");
        return false;
    }
    struct Phdr {
        uint32_t type, flags;
        uint64_t offset, vaddr, paddr, filesz, memsz, align;
    };
    const uint64_t kAtPhdr = 3, kAtPhnum = 5;
    const Phdr* ph = (const Phdr*)(uintptr_t)getauxval(kAtPhdr);
    uint64_t phnum = getauxval(kAtPhnum);
    if (!ph || !phnum) {
        snprintf(why, whySize, "OpenKami could not find its own program headers.");
        return false;
    }
    uint64_t bias = 0;
    for (uint64_t i = 0; i < phnum; i++) {
        if (ph[i].type == 6)  // PT_PHDR
            bias = (uint64_t)(uintptr_t)ph - ph[i].vaddr;
    }
    for (uint32_t i = 0; i < hdr->count; i++) {
        const Phdr* seg = nullptr;
        for (uint64_t k = 0; k < phnum && !seg; k++) {
            if (ph[k].type == 1 && e[i].dst >= ph[k].offset && e[i].dst + (uint64_t)e[i].len <= ph[k].offset + ph[k].filesz)
                seg = &ph[k];  // PT_LOAD
        }
        if (!seg || !(seg->flags & 2)) {  // PF_W: the original's segment is writable until SealCode
            snprintf(why, whySize, "The OpenKami executable has an unexpected layout (patch range %u).", i);
            return false;
        }
        memcpy((void*)(uintptr_t)(bias + seg->vaddr + (e[i].dst - seg->offset)), exe.data + e[i].dst, e[i].len);
    }
    Log("main image completed: %u ranges, %u bytes from %s", hdr->count, hdr->total, user);
    return true;
}

// ---- finding the game: a bounded folder search ------------------------------------------------------------------
// No store's layout is known here (as on Windows: no store names in the product). The usual places that hold
// installed games are searched a few levels deep for any folder with main.dll and data_pc/config/flower.cip, which
// then has to pass CheckGameDir: the per-user data folder (where game launchers keep their libraries), the data
// folders of sandboxed (Flatpak) applications, the home folder, and mounted drives. Symbolic links are not followed.

struct Search {
    int budget;
    bool found;
    char dir[kPath];
};

struct DirEnt {
    uint64_t ino;
    int64_t off;
    uint16_t reclen;
    uint8_t type;
    char name[256];
};

void Scan(const char* dir, int depth, Search& s)
{
    if (s.found || --s.budget < 0)
        return;
    char a[kPath], b[kPath];
    Join(a, dir, "main.dll");
    Join(b, dir, "data_pc/config/flower.cip");
    if (access(a, 0) == 0 && access(b, 0) == 0) {
        CheckResult r = CheckGameDir(dir);
        Log("found a game folder: %s (%s)", dir, r == kOk ? "ok" : "check failed");
        if (r == kOk) {
            snprintf(s.dir, kPath, "%s", dir);
            s.found = true;
            return;
        }
    }
    if (depth <= 0)
        return;
    void* d = opendir(dir);
    if (!d)
        return;
    while (!s.found) {
        const DirEnt* ent = (const DirEnt*)readdir(d);
        if (!ent)
            break;
        if (ent->name[0] == '.')  // hidden folders (and . ..): the roots below name the hidden ones to search
            continue;
        const uint8_t kDtDir = 4, kDtUnknown = 0;
        if (ent->type != kDtDir && ent->type != kDtUnknown)
            continue;  // files and symbolic links
        char sub[kPath];
        Join(sub, dir, ent->name);
        StatInfo st;
        if (ent->type == kDtUnknown && (!StatPath(sub, &st, false) || (st.mode & kTypeMask) != kTypeDir))
            continue;
        Scan(sub, depth - 1, s);
    }
    closedir(d);
}

bool AutoDetect(char* out)
{
    Search s = {};
    const char* home = getenv("HOME");
    const char* xdg = getenv("XDG_DATA_HOME");
    const char* user = getenv("USER");
    char p[kPath];
    struct Root {
        char path[kPath];
        int depth;
    };
    static Root roots[64];
    int n = 0;
    auto add = [&](const char* path, int depth) {
        if (n < 64 && path[0] && IsDir(path)) {
            snprintf(roots[n].path, kPath, "%s", path);
            roots[n++].depth = depth;
        }
    };
    if (xdg && xdg[0])
        add(xdg, 4);
    if (home && home[0]) {
        snprintf(p, kPath, "%s/.local/share", home);
        add(p, 4);
        // sandboxed applications keep their own data folders: ~/.var/app/<app>/.local/share and .../data
        snprintf(p, kPath, "%s/.var/app", home);
        if (void* d = opendir(p)) {
            while (const DirEnt* ent = (const DirEnt*)readdir(d)) {
                if (ent->name[0] == '.')
                    continue;
                char app[kPath];
                snprintf(app, kPath, "%s/%s/.local/share", p, ent->name);
                add(app, 4);
                snprintf(app, kPath, "%s/%s/data", p, ent->name);
                add(app, 4);
            }
            closedir(d);
        }
        add(home, 4);
    }
    if (user && user[0]) {
        snprintf(p, kPath, "/run/media/%s", user);
        add(p, 5);
        snprintf(p, kPath, "/media/%s", user);
        add(p, 5);
    }
    add("/media", 5);
    add("/mnt", 5);
    for (int i = 0; i < n && !s.found; i++) {
        s.budget = 40000;
        Scan(roots[i].path, roots[i].depth, s);
    }
    if (s.found)
        snprintf(out, kPath, "%s", s.dir);
    return s.found;
}

// Accepts the game folder itself or its data_pc subfolder; makes the path absolute.
void Normalize(char* dir)
{
    ExpandHome(dir);
    TrimSlash(dir);
    size_t n = strlen(dir);
    if (n > 8 && strcmp(dir + n - 8, "/data_pc") == 0)
        dir[n - 8] = 0;
    else if (strcmp(dir, "data_pc") == 0)
        snprintf(dir, kPath, ".");
    char full[4096];
    if (realpath(dir, full) && strlen(full) < (size_t)kPath)
        snprintf(dir, kPath, "%s", full);
}

bool SameDir(const char* a, const char* b)
{
    char fa[4096], fb[4096];
    if (!realpath(a, fa) || !realpath(b, fb))
        return false;
    return strcmp(fa, fb) == 0;
}

// ---- optional copy of the game data into OpenKami's own folder -------------------------------------------------
// As on Windows: data_pc and main.dll (the only files the game and this importer read) go into "<dst>.partial",
// which is then renamed to <dst>; an error removes the partial copy. On the same file system it makes hard links
// (instant, no extra space while the original is installed; after an uninstall the copy keeps the data).

struct FileItem {
    char* rel;
    int64_t size;
    bool dir;
};

struct FileList {
    FileItem* items = nullptr;
    unsigned count = 0, cap = 0;
    int64_t total = 0;
    ~FileList()
    {
        for (unsigned i = 0; i < count; i++)
            free(items[i].rel);
        free(items);
    }
    bool Add(const char* rel, int64_t size, bool dir)
    {
        if (count == cap) {
            unsigned n = cap ? cap * 2 : 1024;
            FileItem* p = (FileItem*)realloc(items, n * sizeof(FileItem));
            if (!p)
                return false;
            items = p;
            cap = n;
        }
        size_t len = strlen(rel) + 1;
        items[count].rel = (char*)malloc(len);
        if (!items[count].rel)
            return false;
        memcpy(items[count].rel, rel, len);
        items[count].size = size;
        items[count].dir = dir;
        count++;
        if (!dir)
            total += size;
        return true;
    }
};

// Lists base/rel recursively (directories before their contents; symbolic links inside are followed as their
// targets, so a copy holds real files).
bool ListTree(const char* base, const char* rel, FileList& out)
{
    char dir[kPath];
    Join(dir, base, rel);
    void* d = opendir(dir);
    if (!d)
        return false;
    bool ok = true;
    while (ok) {
        const DirEnt* ent = (const DirEnt*)readdir(d);
        if (!ent)
            break;
        if (strcmp(ent->name, ".") == 0 || strcmp(ent->name, "..") == 0)
            continue;
        char r[kPath], full[kPath];
        Join(r, rel, ent->name);
        Join(full, base, r);
        StatInfo st;
        if (!StatPath(full, &st)) {
            ok = false;
            break;
        }
        bool isDir = (st.mode & kTypeMask) == kTypeDir;
        if (!isDir && (st.mode & kTypeMask) != kTypeFile)
            continue;
        ok = out.Add(r, isDir ? 0 : st.size, isDir) && (!isDir || ListTree(base, r, out));
    }
    closedir(d);
    return ok;
}

// Removes a folder OpenKami made (a partial or old copy). Symbolic links are removed, never followed.
void RemoveTree(const char* dir)
{
    StatInfo st;
    if (!StatPath(dir, &st, false))
        return;
    if ((st.mode & kTypeMask) != kTypeDir) {
        unlink(dir);
        return;
    }
    if (void* d = opendir(dir)) {
        while (const DirEnt* ent = (const DirEnt*)readdir(d)) {
            if (strcmp(ent->name, ".") == 0 || strcmp(ent->name, "..") == 0)
                continue;
            char sub[kPath];
            Join(sub, dir, ent->name);
            RemoveTree(sub);
        }
        closedir(d);
    }
    rmdir(dir);
}

void CopyDest(char* out)
{
    Join(out, g_root, "game");  // portable: <exe>/user/game; else $XDG_DATA_HOME/openkami/game (not roamed on Linux)
}

bool UseLinks(const char* src, const char* dstParent)
{
    const char* no = getenv("OPENKAMI_IMPORT_NO_LINKS");
    if (no && no[0])
        return false;
    char dll[kPath];
    Join(dll, src, "main.dll");
    StatInfo a, b;
    return StatPath(dll, &a) && StatPath(dstParent, &b) && a.dev == b.dev;
}

bool CopyFile(const char* s, const char* d, char* why, size_t whySize)
{
    int in = open(s, kOpenRead | kOpenCloexec);
    if (in < 0) {
        snprintf(why, whySize, "OpenKami could not open %s.", s);
        return false;
    }
    int out = open(d, kOpenWrite | kOpenCreate | kOpenTrunc | kOpenCloexec, 0644);
    if (out < 0) {
        close(in);
        snprintf(why, whySize, "OpenKami could not create %s.", d);
        return false;
    }
    static unsigned char buf[1 << 20];
    bool ok = true;
    for (;;) {
        int64_t got = read(in, buf, sizeof(buf));
        if (got == 0)
            break;
        if (got < 0) {
            ok = false;
            snprintf(why, whySize, "OpenKami could not read %s.", s);
            break;
        }
        for (int64_t done = 0; ok && done < got;) {
            int64_t w = write(out, buf + done, (size_t)(got - done));
            if (w <= 0) {
                ok = false;
                snprintf(why, whySize, "OpenKami could not write %s (is the drive full?).", d);
            } else {
                done += w;
            }
        }
        if (!ok)
            break;
    }
    close(in);
    if (close(out) != 0 && ok) {
        ok = false;
        snprintf(why, whySize, "OpenKami could not write %s (is the drive full?).", d);
    }
    return ok;
}

bool RunCopy(const char* src, const char* dst, const FileList& list, bool link, char* why, size_t whySize)
{
    char partial[kPath + 16], old[kPath + 16];
    snprintf(partial, sizeof(partial), "%s.partial", dst);
    snprintf(old, sizeof(old), "%s.old", dst);
    RemoveTree(partial);
    Log("copy %s -> %s (%.2f GB, %u entries, %s)", src, dst, list.total / 1073741824.0, list.count,
        link ? "hard links" : "copy");
    bool ok = mkdir(partial, 0755) == 0;
    if (!ok)
        snprintf(why, whySize, "OpenKami could not create %s.", partial);
    int64_t base = 0;
    int logged = 0;
    for (unsigned i = 0; ok && i < list.count; i++) {
        const FileItem& f = list.items[i];
        char s[kPath], d[kPath];
        Join(s, src, f.rel);
        Join(d, partial, f.rel);
        if (f.dir) {
            if (mkdir(d, 0755) != 0) {
                ok = false;
                snprintf(why, whySize, "OpenKami could not create %s.", d);
            }
            continue;
        }
        bool done = false;
        if (link) {
            done = ::link(s, d) == 0;
            if (!done) {
                Log("hard link failed for %s: copying instead", s);
                link = false;
            }
        }
        if (!done)
            ok = CopyFile(s, d, why, whySize);
        StatInfo st;
        if (ok && (!StatPath(d, &st) || st.size != f.size)) {
            ok = false;
            snprintf(why, whySize, "The copy of %s came out with the wrong size.", s);
        }
        base += f.size;
        int tenth = list.total ? (int)(base * 10 / list.total) : 10;
        if (tenth > logged) {
            logged = tenth;
            fprintf(stderr, "OpenKami: copy: %d%%\n", tenth * 10);
        }
    }
    if (!ok) {
        RemoveTree(partial);
    } else {
        // swap the finished copy into place (an older copy goes away only after the new one is there)
        RemoveTree(old);
        ok = (!IsDir(dst) || rename(dst, old) == 0) && rename(partial, dst) == 0;
        if (!ok) {
            snprintf(why, whySize, "OpenKami could not rename %s to %s.", partial, dst);
            RemoveTree(partial);
        }
        RemoveTree(old);
    }
    Log(ok ? "copy done: %s" : "copy FAILED: %s", ok ? dst : why);
    return ok;
}

bool ListGameFiles(const char* src, FileList& list)
{
    char dll[kPath];
    Join(dll, src, "main.dll");
    StatInfo st;
    return StatPath(dll, &st) && list.Add("main.dll", st.size, false) && list.Add("data_pc", 0, true) &&
           ListTree(src, "data_pc", list);
}

int64_t FreeBytes(const char* dir)
{
    alignas(16) unsigned char buf[128];
    if (ok_imp_statvfs(dir, buf) != 0)
        return -1;
    uint64_t frsize, avail;
    memcpy(&frsize, buf + 8, 8);
    memcpy(&avail, buf + 32, 8);
    return (int64_t)(frsize * avail);
}

// Copies the checked game folder into OpenKami's own folder; gameDir becomes the copy.
bool CopyGame(char* gameDir, char* why, size_t whySize)
{
    char dst[kPath];
    CopyDest(dst);
    if (SameDir(gameDir, dst))
        return true;
    FileList list;
    if (!ListGameFiles(gameDir, list)) {
        snprintf(why, whySize, "OpenKami could not list the files in %s.", gameDir);
        return false;
    }
    bool link = UseLinks(gameDir, g_root);
    int64_t freeBytes = FreeBytes(g_root);
    if (!link && freeBytes >= 0 && freeBytes < list.total + (512LL << 20)) {
        snprintf(why, whySize, "There is not enough free space for the copy: it needs %.1f GB, %.1f GB are free.",
                 list.total / 1073741824.0 + 0.5, freeBytes / 1073741824.0);
        return false;
    }
    if (!RunCopy(gameDir, dst, list, link, why, whySize))
        return false;
    snprintf(gameDir, kPath, "%s", dst);
    return true;
}

// Asks how to use a checked game folder: in place (default) or copied. False when the player quits.
bool OfferCopy(char* gameDir)
{
    char dst[kPath], text[4096], why[2048];
    CopyDest(dst);
    if (SameDir(gameDir, dst))
        return true;
    FileList list;
    if (!ListGameFiles(gameDir, list)) {
        Log("could not list %s; using it in place", gameDir);
        return true;
    }
    bool link = UseLinks(gameDir, g_root);
    int64_t freeBytes = FreeBytes(g_root);
    char space[256] = "";
    if (!link)
        snprintf(space, sizeof(space), " Free space there: %.1f GB.", freeBytes / 1073741824.0);
    snprintf(text, sizeof(text),
             "How should OpenKami use the game files in\n%s?\n\n"
             "Use in place (recommended): nothing is copied. Keep Okami HD installed; OpenKami reads it where it is.\n\n"
             "Copy into OpenKami: copies the game data (%.1f GB) to\n%s\nso that OpenKami keeps working after you "
             "uninstall or move Okami HD.%s",
             gameDir, list.total / 1073741824.0, dst, space);
    for (;;) {
        int r = Ask(kInfo, text, "Use in place", "Copy into OpenKami", "Quit");
        if (r == 0)
            return true;
        if (r != 1)
            return false;
        if (CopyGame(gameDir, why, sizeof(why))) {
            Ask(kInfo, "The game data is copied. OpenKami now uses its own copy: you can uninstall or move Okami HD "
                       "if you like.", "Start");
            return true;
        }
        char msg[4096];
        snprintf(msg, sizeof(msg), "%s\n\nNothing was changed; your Okami HD folder is untouched.", why);
        if (Ask(kError, msg, "Back", "Quit") != 0)
            return false;
    }
}

bool HavePicker()
{
    return InPath("zenity") || InPath("kdialog");
}

// openkami.ini gets an empty game_dir= line (when it has none) for the player to fill in.
void AddGameDirLine()
{
    if (HasGameDirLine())
        return;
    if (!SaveGameDir(""))
        Log("could not write %s", g_ini);
}

// Without a terminal and without a folder picker (no zenity / kdialog), a message box cannot take a typed path: the
// player writes the folder into openkami.ini (or runs --import from a terminal) and chooses "Search again", which
// reads openkami.ini and searches the usual places again. "Open the folder" shows openkami.ini's folder in the file
// manager (xdg-open). True with a checked folder in gameDir; false when the player quits.
bool AskViaIniFile(char* gameDir, const char* missing)
{
    AddGameDirLine();
    const bool opener = InPath("xdg-open");
    char exe[kPath], head[4096], text[8192];
    Join(exe, g_exeDir, "openkami");
    snprintf(head, sizeof(head), "%sOpenKami did not find your Okami HD folder (the one with main.dll and the data_pc "
                                 "folder).\n\n", missing ? missing : "");
    for (;;) {
        snprintf(text, sizeof(text),
                 "%sTo tell OpenKami where it is:\n"
                 "1. Open this file in a text editor:\n%s\n"
                 "2. Write the folder after game_dir= on its own line, for example\n"
                 "game_dir=/home/you/Games/Okami HD\n"
                 "3. Save the file and choose \"Search again\".\n\n"
                 "Or from a terminal (it asks for the folder):\n\"%s\"\n"
                 "or: \"%s\" --import \"<your Okami HD folder>\"\n\n"
                 "Your game launcher's \"browse local files\" (or similar) opens the Okami HD folder. With zenity or "
                 "kdialog installed, OpenKami shows a folder picker here instead.",
                 head, g_ini, exe, exe);
        int r = opener ? Ask(kInfo, text, "Search again", "Open the folder", "Quit")
                       : Ask(kInfo, text, "Search again", "Quit");
        if (opener && r == 1) {
            char cmd[3 * kPath], q[2 * kPath];
            ShellQuote(q, sizeof(q), g_root);
            snprintf(cmd, sizeof(cmd), "xdg-open %s >/dev/null 2>&1 &", q);
            if (FILE* p = popen(cmd, "r"))
                pclose(p);
            continue;
        }
        if (r != 0)
            return false;
        char dir[kPath];
        if (LoadGameDir(dir)) {
            Normalize(dir);
            CheckResult c = CheckGameDir(dir);
            if (c == kOk) {
                snprintf(gameDir, kPath, "%s", dir);
                return true;
            }
            Describe(c, dir, head, sizeof(head) - 2);
            strncat(head, "\n\n", sizeof(head) - strlen(head) - 1);
            continue;
        }
        if (AutoDetect(dir)) {
            snprintf(text, sizeof(text), "Found Okami HD in:\n%s\n\nUse this copy?", dir);
            int u = Ask(kInfo, text, "Use this copy", "Back", "Quit");
            if (u == 0) {
                snprintf(gameDir, kPath, "%s", dir);
                return true;
            }
            if (u != 1)
                return false;
        }
        snprintf(head, sizeof(head), "There is no folder after game_dir= in openkami.ini yet.\n\n");
    }
}

// Runs the questions until a good folder is chosen (true) or the player quits (false).
bool Interactive(char* gameDir, const char* missing)
{
    char text[4096], found[kPath];
    found[0] = 0;
    // without a terminal, a folder can only be chosen with a picker; else openkami.ini takes it
    const bool viaIni = !g_terminal && !HavePicker();
    if (g_terminal)
        fprintf(stderr, "OpenKami: looking for Okami HD ...\n");
    if (AutoDetect(found)) {
        snprintf(text, sizeof(text),
                 "%sOpenKami plays with the game files of your own copy of Okami HD (PC).\n\n"
                 "Found Okami HD in:\n%s\n\nUse this copy?",
                 missing ? missing : "", found);
        int r = Ask(kInfo, text, "Use this copy", viaIni ? "Another folder..." : "Choose another folder...", "Quit");
        if (r == 0) {
            snprintf(gameDir, kPath, "%s", found);
            return true;
        }
        if (r != 1)
            return false;
        if (viaIni)
            return AskViaIniFile(gameDir, nullptr);
    } else if (viaIni) {
        return AskViaIniFile(gameDir, missing);
    } else {
        snprintf(text, sizeof(text),
                 "%sOpenKami plays with the game files of your own copy of Okami HD (PC).\n\n"
                 "Choose your Okami HD folder: the one with main.dll and the data_pc folder. Your game launcher's "
                 "\"browse local files\" (or similar) opens it.",
                 missing ? missing : "");
        if (Ask(kInfo, text, "Choose folder...", "Quit") != 0)
            return false;
    }
    for (;;) {
        char dir[kPath];
        PickResult pick = PickFolder(dir, found[0] ? found : nullptr);
        if (pick == kPickerFailed) {
            if (g_terminal || g_quiet)
                return false;
            // the picker did not run: openkami.ini takes the folder instead
            return AskViaIniFile(gameDir, "The folder picker did not open (details in logs/import.log).\n\n");
        }
        if (pick == kCancelled) {
            if (Ask(kWarning, "No folder was chosen. OpenKami cannot start without your Okami HD files.",
                    "Choose folder...", "Quit") != 0)
                return false;
            continue;
        }
        Normalize(dir);
        CheckResult r = CheckGameDir(dir);
        if (r == kOk) {
            snprintf(gameDir, kPath, "%s", dir);
            return true;
        }
        Describe(r, dir, text, sizeof(text));
        if (Ask(kError, text, "Choose again...", "Quit") != 0)
            return false;
    }
}

void ExeDir(char* out)
{
    char buf[kPath];
    int64_t n = readlink("/proc/self/exe", buf, sizeof(buf) - 1);
    if (n <= 0) {
        snprintf(out, kPath, ".");
        return;
    }
    buf[n] = 0;
    char* slash = strrchr(buf, '/');
    if (slash == buf)
        slash[1] = 0;
    else if (slash)
        *slash = 0;
    snprintf(out, kPath, "%s", buf);
}

}  // namespace

int Prepare(const StartOptions& opt, StartPaths* out)
{
    ExeDir(g_exeDir);
    ResolveRoot();
    const bool release = HavePatch();
    g_terminal = isatty(0) != 0;
    snprintf(out->exe_dir, kPath, "%s", g_exeDir);
    snprintf(out->root, kPath, "%s", g_root);
    out->portable = g_portable;
    out->release = release;
    out->game_dir[0] = 0;
    // the kernel's reports (resources.txt, exit_hang.txt) go to <user data>/logs unless the caller chose a folder
    char logs[kPath];
    Join(logs, g_root, "logs");
    setenv("OPENKAMI_LOG_DIR", logs, 0);

    char why[4096];
    if (opt.import_dir) {
        g_quiet = true;
        Join(g_log, logs, "import.log");
        char dir[kPath];
        snprintf(dir, kPath, "%s", opt.import_dir);
        Normalize(dir);
        CheckResult r = CheckGameDir(dir);
        if (r != kOk) {
            Describe(r, dir, why, sizeof(why));
            Log("import FAILED: %s", why);
            return 1;
        }
        if (opt.copy && !CopyGame(dir, why, sizeof(why))) {
            Log("import FAILED: %s", why);
            return 1;
        }
        if (!SaveGameDir(dir)) {
            Log("import FAILED: cannot write %s", g_ini);
            return 1;
        }
        Log("IMPORT OK: game_dir=%s", dir);
        return 0;
    }

    // --game / OPENKAMI_GAME_DIR / --set-game name a folder explicitly: an error there is reported, not asked about
    const char* env = getenv("OPENKAMI_GAME_DIR");
    const char* explicitDir = opt.set_game ? opt.set_game : (opt.game_dir ? opt.game_dir : (env && env[0] ? env : nullptr));
    char game[kPath];
    char missing[4096];
    missing[0] = 0;
    bool haveDir = false;
    if (explicitDir) {
        snprintf(game, kPath, "%s", explicitDir);
        Normalize(game);
        CheckResult r = CheckGameDir(game);
        if (r != kOk) {
            Describe(r, game, why, sizeof(why));
            fprintf(stderr, "OpenKami: %s\n", why);
            if (!opt.smoke || r != kNoData)
                return 1;
            game[0] = 0;  // --smoke without game data: the kernel-only smoke
        }
        if (opt.set_game && !SaveGameDir(game)) {
            fprintf(stderr, "OpenKami: cannot write %s\n", g_ini);
            return 1;
        }
        haveDir = game[0] != 0;
        if (!haveDir)
            goto done;
    } else if (LoadGameDir(game)) {
        Normalize(game);
        CheckResult r = CheckGameDir(game);
        if (r == kOk) {
            haveDir = true;
        } else {
            Log("saved folder failed its check (%d): %s", (int)r, game);
            if (r == kNoFolder) {
                snprintf(missing, sizeof(missing), "The Okami HD folder OpenKami used is not there anymore:\n%s\n\n", game);
            } else {
                Describe(r, game, missing, sizeof(missing) - 2);
                strncat(missing, "\n\n", sizeof(missing) - strlen(missing) - 1);
            }
        }
    } else {
        char dev[kPath];
        Join(dev, g_exeDir, "data_pc");
        if (IsDir(dev) && CheckGameDir(g_exeDir) == kOk) {
            snprintf(game, kPath, "%s", g_exeDir);  // data_pc next to the executable
            haveDir = true;
        } else if (!release) {
            if (!opt.smoke)
                fprintf(stderr, "OpenKami: no game folder: pass --game <Okami HD folder>, or --import it once\n");
            goto done;  // dev build: leave it to the game (and to --smoke)
        }
    }
    if (!haveDir) {
        if (opt.smoke) {
            fprintf(stderr, "OpenKami: --smoke: no game folder\n");
            goto done;
        }
        Join(g_log, logs, "import.log");
        if (!g_terminal) {
            // started without a terminal (a desktop file manager or menu): message boxes
            if (!getenv("DISPLAY") && !getenv("WAYLAND_DISPLAY")) {
                AddGameDirLine();
                fprintf(stderr, "OpenKami: no Okami HD folder chosen yet: run openkami --import <your Okami HD folder>, "
                                "or write it after game_dir= in %s\n", g_ini);
                return 1;
            }
        }
        Log("first run: %s, DISPLAY=%s, WAYLAND_DISPLAY=%s, XDG_SESSION_TYPE=%s, folder picker: %s",
            g_terminal ? "terminal" : "no terminal", getenv("DISPLAY") ? getenv("DISPLAY") : "",
            getenv("WAYLAND_DISPLAY") ? getenv("WAYLAND_DISPLAY") : "",
            getenv("XDG_SESSION_TYPE") ? getenv("XDG_SESSION_TYPE") : "",
            InPath("zenity") ? "zenity" : (InPath("kdialog") ? "kdialog" : "none"));
        if (!Interactive(game, missing[0] ? missing : nullptr) || !OfferCopy(game)) {
            if (!g_boxFailed)
                return 0;  // the player quit
            // nothing could be shown: say so where it can be seen
            char hint[2 * kPath];
            snprintf(hint, sizeof(hint), "OpenKami could not show its questions. Run it from a terminal, or write your "
                                         "Okami HD folder after game_dir= in %s", g_ini);
            AddGameDirLine();
            Log("%s", hint);
            if (InPath("notify-send")) {
                char cmd[3 * kPath], q[2 * kPath + 8];
                ShellQuote(q, sizeof(q), hint);
                snprintf(cmd, sizeof(cmd), "notify-send OpenKami %s >/dev/null 2>&1 </dev/null", q);
                if (FILE* p = popen(cmd, "r"))
                    pclose(p);
            }
            return 1;
        }
        if (!SaveGameDir(game))
            Log("could not save %s", g_ini);
        else
            Log("game_dir saved in %s", g_ini);
    }
    if (release && !ApplyPatch(game, why, sizeof(why))) {
        Join(g_log, logs, "import.log");
        Ask(kError, why, "Quit");
        return 1;
    }
    snprintf(out->game_dir, kPath, "%s", game);
done:
    if (release && !out->game_dir[0]) {
        fprintf(stderr, "OpenKami: this release needs your Okami HD folder to run (even for --smoke)\n");
        return 1;
    }
    return -1;
}

#if defined(OPENKAMI_MSABI_ELF)
extern "C" char __ImageBase[];    // the first page of the original's code (tools/s3extract.py --format elf)
extern "C" char __s3_code_end[];  // the first page of its data

bool SealCode()
{
    const int kProtRead = 1, kProtExec = 4;
    if (mprotect(__ImageBase, (size_t)(__s3_code_end - __ImageBase), kProtRead | kProtExec) == 0)
        return true;
    Notice("The system did not allow OpenKami to prepare the game's code in memory. A security setting of this system "
           "(SELinux, for example) may forbid it.");
    return false;
}
#endif

void Notice(const char* text)
{
    fprintf(stderr, "OpenKami: %s\n", text);
    if (isatty(0) || (!getenv("DISPLAY") && !getenv("WAYLAND_DISPLAY")))
        return;
    SDL_MessageBoxButtonData button = {SDL_MESSAGEBOX_BUTTON_RETURNKEY_DEFAULT | SDL_MESSAGEBOX_BUTTON_ESCAPEKEY_DEFAULT,
                                       0, "OK"};
    SDL_MessageBoxData box = {};
    box.flags = SDL_MESSAGEBOX_ERROR;
    box.title = "OpenKami";
    box.message = text;
    box.numbuttons = 1;
    box.buttons = &button;
    char error[512];
    if (TestAnswer(1) >= 0)
        return;  // tests: the text is on stderr
    if (ShowBox(box, error, sizeof(error)) == -2)
        fprintf(stderr, "OpenKami: no message box (%s)\n", error);
}

// ---- desktop entry: --install-desktop / --uninstall-desktop ----------------------------------------------------

namespace {

const int kIconSizes[] = {16, 32, 48, 64, 128, 256};
const char kDesktopMarker[] = "X-OpenKami-Folder=";

// $XDG_DATA_HOME, else ~/.local/share (false without either)
bool DataHome(char* out)
{
    const char* xdg = getenv("XDG_DATA_HOME");
    const char* home = getenv("HOME");
    if (xdg && xdg[0] == '/')
        snprintf(out, kPath, "%s", xdg);
    else if (home && home[0])
        snprintf(out, kPath, "%s/.local/share", home);
    else
        return false;
    TrimSlash(out);
    return true;
}

bool MakeDirs(const char* path)
{
    char p[kPath];
    snprintf(p, kPath, "%s", path);
    for (char* s = p + 1; *s; s++) {
        if (*s == '/') {
            *s = 0;
            MakeDir(p);
            *s = '/';
        }
    }
    return MakeDir(p);
}

// A desktop-entry string value: backslash, newline, tab and return escaped.
void DesktopString(char* out, size_t size, const char* text)
{
    size_t n = 0;
    for (const char* p = text; *p && n + 3 < size; p++) {
        if (*p == '\\' || *p == '\n' || *p == '\t' || *p == '\r') {
            out[n++] = '\\';
            out[n++] = *p == '\\' ? '\\' : (*p == '\n' ? 'n' : (*p == '\t' ? 't' : 'r'));
        } else {
            out[n++] = *p;
        }
    }
    out[n] = 0;
}

// One Exec= argument (Desktop Entry Specification, "The Exec key"): in double quotes, with " ` $ \ escaped by a
// backslash and % doubled; the value is then a string, whose own escaping doubles every backslash.
void DesktopExecArg(char* out, size_t size, const char* arg)
{
    char quoted[2 * kPath + 4];
    size_t n = 0;
    quoted[n++] = '"';
    for (const char* p = arg; *p && n + 4 < sizeof(quoted); p++) {
        if (*p == '"' || *p == '`' || *p == '$' || *p == '\\')
            quoted[n++] = '\\';
        else if (*p == '%')
            quoted[n++] = '%';
        quoted[n++] = *p;
    }
    quoted[n++] = '"';
    quoted[n] = 0;
    DesktopString(out, size, quoted);
}

bool IsOurEntry(const char* path)
{
    Buffer b;
    if (!ReadAll(path, b))
        return false;
    const size_t m = sizeof(kDesktopMarker) - 1;
    for (size_t i = 0; i + m <= b.size; i++)
        if (memcmp(b.data + i, kDesktopMarker, m) == 0)
            return true;
    return false;
}

// Removes the menu icons of earlier installs (openkami-<8 hex digits>.png in `dir`), except the file `keep` (or none).
// Returns how many.
int RemoveMenuIcons(const char* dir, const char* keep)
{
    void* d = opendir(dir);
    if (!d)
        return 0;
    int removed = 0;
    while (const DirEnt* e = (const DirEnt*)readdir(d)) {
        const char* name = e->name;
        bool ours = strlen(name) == 21 && memcmp(name, "openkami-", 9) == 0 && strcmp(name + 17, ".png") == 0;
        for (int i = 9; ours && i < 17; i++)
            ours = (name[i] >= '0' && name[i] <= '9') || (name[i] >= 'a' && name[i] <= 'f');
        if (!ours || (keep && strcmp(name, keep) == 0))
            continue;
        char path[kPath];
        Join(path, dir, name);
        if (unlink(path) == 0)
            removed++;
    }
    closedir(d);
    return removed;
}

}  // namespace

int DesktopEntry(bool install)
{
    ExeDir(g_exeDir);
    char share[kPath], apps[kPath], entry[kPath], icon[kPath], exe[kPath];
    if (!DataHome(share)) {
        fprintf(stderr, "OpenKami: neither XDG_DATA_HOME nor HOME is set\n");
        return 1;
    }
    Join(apps, share, "applications");
    Join(entry, apps, "openkami.desktop");
    Join(exe, g_exeDir, "openkami");
    if (!install) {
        int removed = 0;
        if (IsOurEntry(entry) && unlink(entry) == 0) {
            printf("OpenKami: removed %s\n", entry);
            removed++;
        }
        for (int size : kIconSizes) {
            snprintf(icon, kPath, "%s/icons/hicolor/%dx%d/apps/openkami.png", share, size, size);
            if (unlink(icon) == 0) {
                printf("OpenKami: removed %s\n", icon);
                removed++;
            }
        }
        snprintf(icon, kPath, "%s/icons/hicolor/256x256/apps", share);
        removed += RemoveMenuIcons(icon, NULL);
        if (!removed)
            printf("OpenKami: no applications-menu entry to remove in %s\n", apps);
        return 0;
    }
    if (strchr(exe, '\n') || strchr(exe, '\r')) {
        fprintf(stderr, "OpenKami: the program folder's name has a line break; move it to a plain folder name\n");
        return 1;
    }
    int icons = 0;
    char menuIcon[kPath] = "";
    for (int size : kIconSizes) {
        char src[kPath], dir[kPath];
        snprintf(src, kPath, "%s/icons/openkami-%d.png", g_exeDir, size);
        snprintf(dir, kPath, "%s/icons/hicolor/%dx%d/apps", share, size, size);
        Buffer b;
        if (!ReadAll(src, b))
            continue;
        Join(icon, dir, "openkami.png");
        if (!MakeDirs(dir) || !WriteAllAtomic(icon, b.data, b.size)) {
            fprintf(stderr, "OpenKami: cannot write %s\n", icon);
            return 1;
        }
        icons++;
        if (size == 256) {
            unsigned hash = 2166136261u;  // FNV-1a of the picture
            for (size_t i = 0; i < b.size; i++)
                hash = (hash ^ b.data[i]) * 16777619u;
            char name[32];
            snprintf(name, sizeof(name), "openkami-%08x.png", hash);
            Join(menuIcon, dir, name);
            if (!WriteAllAtomic(menuIcon, b.data, b.size))
                menuIcon[0] = 0;
            else
                RemoveMenuIcons(dir, name);
        }
    }
    // Icon=: a copy of the 256 px file whose name holds a checksum of the picture: GNOME keeps the picture of a path in
    // memory until the next login, so a new picture needs a new name (play-test 2026-12-13).
    // By absolute path: a theme name needs the desktop to watch a new icons folder, which
    // GNOME does not before the next login when ~/.local/share/icons did not exist; a path works at once, and it
    // is rewritten with the entry whenever the folder moves (--install-desktop again).
    char iconValue[2 * kPath];
    if (menuIcon[0])
        DesktopString(iconValue, sizeof(iconValue), menuIcon);
    else
        snprintf(iconValue, sizeof(iconValue), "openkami");
    char execArg[6 * kPath], tryExec[2 * kPath], folder[2 * kPath];
    DesktopExecArg(execArg, sizeof(execArg), exe);
    DesktopString(tryExec, sizeof(tryExec), exe);
    DesktopString(folder, sizeof(folder), g_exeDir);
    static char text[16 * kPath];
    int n = snprintf(text, sizeof(text),
                     "[Desktop Entry]\n"
                     "Type=Application\n"
                     "Version=1.5\n"
                     "Name=OpenKami\n"
                     "GenericName=Game\n"
                     "Comment=Okami HD, played with the game files of your own copy\n"
                     "Exec=%s\n"
                     "TryExec=%s\n"
                     "Icon=%s\n"
                     "StartupWMClass=openkami\n"
                     "Terminal=false\n"
                     "Categories=Game;AdventureGame;\n"
                     "Keywords=Okami;game;\n"
                     "%s%s\n",
                     execArg, tryExec, iconValue, kDesktopMarker, folder);
    if (n <= 0 || (size_t)n >= sizeof(text) || !MakeDirs(apps) || !WriteAllAtomic(entry, text, (size_t)n)) {
        fprintf(stderr, "OpenKami: cannot write %s\n", entry);
        return 1;
    }
    printf("OpenKami: added to the applications menu: %s (starts %s; %d icon sizes in %s/icons/hicolor)\n"
           "Moving or deleting this folder removes the entry from the menu; run --uninstall-desktop to delete it.\n",
           entry, exe, icons, share);
    return 0;
}

}  // namespace linuxhost
}  // namespace openkami
