// OpenKami's user-data folder: portable mode (next to the executable) or the standard per-user folder, plus the
// one-time copy of older folders. No addresses: not original code. Linked after the original objects
// (config/modules.json), so their layout is unchanged.
#include <windows.h>
#include <shlobj.h>
#include <stdio.h>
#include <string.h>

#include "m2/UserData.h"

namespace m2 {
namespace userdata {
namespace {

const char kPortableMarker[] = "portable.txt";
const char kMigratedMarker[] = "migrated.txt";
const char kLegacyFolder[] = "OKAMI HD";     // the original's folder under APPDATA
const char kInterimFolder[] = "OpenKami";    // the interim layer: <APPDATA>/OpenKami/saves/<numeric id>/
const int kMaxDepth = 8;

void forward_slashes(char* p)
{
    for (; *p != '\0'; p++) {
        if (*p == '\\')
            *p = '/';
    }
}

void trim_trailing_slash(char* p)
{
    size_t n = strlen(p);
    while (n > 1 && (p[n - 1] == '/' || p[n - 1] == '\\'))
        p[--n] = '\0';
}

bool is_file(const char* path)
{
    DWORD a = GetFileAttributesA(path);
    return a != INVALID_FILE_ATTRIBUTES && !(a & FILE_ATTRIBUTE_DIRECTORY);
}

bool is_dir(const char* path)
{
    DWORD a = GetFileAttributesA(path);
    return a != INVALID_FILE_ATTRIBUTES && (a & FILE_ATTRIBUTE_DIRECTORY);
}

bool make_dir(const char* path)
{
    return CreateDirectoryA(path, NULL) || is_dir(path);
}

// Creates a probe file in dir and removes it again (only the probe is ever deleted).
bool can_write(const char* dir)
{
    char probe[MAX_PATH];
    if (snprintf(probe, sizeof(probe), "%s/.openkami_write_test", dir) >= (int)sizeof(probe))
        return false;
    HANDLE h = CreateFileA(probe, GENERIC_WRITE, 0, NULL, CREATE_ALWAYS, FILE_ATTRIBUTE_TEMPORARY, NULL);
    if (h == INVALID_HANDLE_VALUE)
        return false;
    DWORD written = 0;
    const BOOL ok = WriteFile(h, "ok", 2, &written, NULL) && written == 2;
    CloseHandle(h);
    DeleteFileA(probe);
    return ok != FALSE;
}

bool is_number(const char* s)
{
    if (*s == '\0')
        return false;
    for (; *s != '\0'; s++) {
        if (*s < '0' || *s > '9')
            return false;
    }
    return true;
}

// Copies one file unless the target exists. Returns 1 when copied.
int copy_new(const char* from, const char* to)
{
    if (GetFileAttributesA(to) != INVALID_FILE_ATTRIBUTES)
        return 0;
    return CopyFileA(from, to, TRUE) ? 1 : 0;
}

// Copies the tree under from into to (created as needed), skipping every target that exists.
int copy_tree(const char* from, const char* to, int depth)
{
    if (depth > kMaxDepth || !is_dir(from))
        return 0;
    char pattern[MAX_PATH];
    if (snprintf(pattern, sizeof(pattern), "%s/*", from) >= (int)sizeof(pattern))
        return 0;
    WIN32_FIND_DATAA fd;
    HANDLE h = FindFirstFileA(pattern, &fd);
    if (h == INVALID_HANDLE_VALUE)
        return 0;
    int copied = 0;
    bool made = false;
    do {
        if (strcmp(fd.cFileName, ".") == 0 || strcmp(fd.cFileName, "..") == 0)
            continue;
        char src[MAX_PATH], dst[MAX_PATH];
        if (snprintf(src, sizeof(src), "%s/%s", from, fd.cFileName) >= (int)sizeof(src) ||
            snprintf(dst, sizeof(dst), "%s/%s", to, fd.cFileName) >= (int)sizeof(dst))
            continue;
        if (!made)
            made = make_dir(to);
        if (!made)
            break;
        if (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)
            copied += copy_tree(src, dst, depth + 1);
        else
            copied += copy_new(src, dst);
    } while (FindNextFileA(h, &fd));
    FindClose(h);
    return copied;
}

// The interim layer's saves: <appData>/OpenKami/saves/<numeric id>/<file> -> <root>/saves/OKAMI/<file>.
int copy_interim_saves(const char* root, const char* appData)
{
    char base[MAX_PATH], pattern[MAX_PATH];
    if (snprintf(base, sizeof(base), "%s/%s/saves", appData, kInterimFolder) >= (int)sizeof(base) ||
        snprintf(pattern, sizeof(pattern), "%s/*", base) >= (int)sizeof(pattern))
        return 0;
    char saves[MAX_PATH], target[MAX_PATH];
    snprintf(saves, sizeof(saves), "%s/saves", root);
    snprintf(target, sizeof(target), "%s/saves/OKAMI", root);  // the game's save directory name
    WIN32_FIND_DATAA fd;
    HANDLE h = FindFirstFileA(pattern, &fd);
    if (h == INVALID_HANDLE_VALUE)
        return 0;
    int copied = 0;
    do {
        if (!(fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) || !is_number(fd.cFileName))
            continue;
        char from[MAX_PATH], files[MAX_PATH];
        if (snprintf(from, sizeof(from), "%s/%s", base, fd.cFileName) >= (int)sizeof(from) ||
            snprintf(files, sizeof(files), "%s/*", from) >= (int)sizeof(files))
            continue;
        WIN32_FIND_DATAA f;
        HANDLE fh = FindFirstFileA(files, &f);
        if (fh == INVALID_HANDLE_VALUE)
            continue;
        do {
            if (f.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)
                continue;
            char src[MAX_PATH], dst[MAX_PATH];
            if (snprintf(src, sizeof(src), "%s/%s", from, f.cFileName) >= (int)sizeof(src) ||
                snprintf(dst, sizeof(dst), "%s/%s", target, f.cFileName) >= (int)sizeof(dst))
                continue;
            if (make_dir(saves) && make_dir(target))
                copied += copy_new(src, dst);
        } while (FindNextFileA(fh, &f));
        FindClose(fh);
    } while (FindNextFileA(h, &fd));
    FindClose(h);
    return copied;
}

void log_line(const char* text)
{
    OutputDebugStringA(text);
    fputs(text, stderr);
}

} // namespace

RootKind SelectRoot(char* root, size_t rootSize, const char* exeDir, const char* appData, char* why, size_t whySize)
{
    char marker[MAX_PATH], user[MAX_PATH];
    const bool fits = exeDir != NULL && exeDir[0] != '\0' &&
                      snprintf(marker, sizeof(marker), "%s/%s", exeDir, kPortableMarker) < (int)sizeof(marker) &&
                      snprintf(user, sizeof(user), "%s/user", exeDir) < (int)sizeof(user);
    if (fits && is_file(marker)) {
        forward_slashes(user);
        if (make_dir(user) && can_write(user) && strlen(user) < rootSize) {
            strcpy_s(root, rootSize, user);
            snprintf(why, whySize, "portable: %s found and the folder is writable", kPortableMarker);
            return kPortable;
        }
        snprintf(why, whySize, "standard: %s found but %s cannot be created or written", kPortableMarker, user);
    } else {
        snprintf(why, whySize, "standard: no %s next to the executable", kPortableMarker);
    }
    // Under the Linux loader CSIDL_APPDATA is $XDG_DATA_HOME, a POSIX path: lower-case folder name there.
    const bool posix = appData[0] == '/';
    snprintf(root, rootSize, "%s/%s", appData, posix ? "openkami" : "OpenKami");
    forward_slashes(root);
    make_dir(root);
    return kStandard;
}

int Migrate(const char* root, const char* appData)
{
    char marker[MAX_PATH];
    if (snprintf(marker, sizeof(marker), "%s/%s", root, kMigratedMarker) >= (int)sizeof(marker))
        return -1;
    if (GetFileAttributesA(marker) != INVALID_FILE_ATTRIBUTES)
        return -1;
    char legacy[MAX_PATH];
    snprintf(legacy, sizeof(legacy), "%s/%s", appData, kLegacyFolder);
    forward_slashes(legacy);
    const int fromLegacy = copy_tree(legacy, root, 0);
    const int fromInterim = copy_interim_saves(root, appData);
    if (FILE* f = fopen(marker, "w")) {  // last: an interrupted copy runs again (and skips what it already copied)
        fprintf(f,
                "OpenKami copied older user data into this folder once (copies only; existing files were kept).\n"
                "From %s: %d file(s). From %s/%s/saves/<id>: %d file(s).\n"
                "Delete this file to copy again; files that exist here are never overwritten.\n",
                legacy, fromLegacy, appData, kInterimFolder, fromInterim);
        fclose(f);
    }
    return fromLegacy + fromInterim;
}

void ResolveRoot(char* root, size_t rootSize)
{
    char exeDir[MAX_PATH];
    const DWORD n = GetModuleFileNameA(NULL, exeDir, MAX_PATH);
    if (n == 0 || n >= MAX_PATH) {
        exeDir[0] = '\0';
    } else {
        char* cut = NULL;
        for (char* p = exeDir; *p != '\0'; p++) {
            if (*p == '\\' || *p == '/')
                cut = p;
        }
        if (cut != NULL)
            *cut = '\0';
        else
            exeDir[0] = '\0';
    }
    char appData[MAX_PATH];
    if (!SHGetSpecialFolderPathA(NULL, appData, CSIDL_APPDATA, TRUE))
        strcpy_s(appData, sizeof(appData), ".");
    trim_trailing_slash(appData);
    char why[MAX_PATH + 128];
    SelectRoot(root, rootSize, exeDir, appData, why, sizeof(why));
    const int copied = Migrate(root, appData);
    char line[2 * MAX_PATH + 256];
    if (copied >= 0)
        snprintf(line, sizeof(line), "OpenKami: user data in %s (%s); copied %d file(s) from older folders\n", root,
                 why, copied);
    else
        snprintf(line, sizeof(line), "OpenKami: user data in %s (%s)\n", root, why);
    log_line(line);
}

} // namespace userdata
} // namespace m2
