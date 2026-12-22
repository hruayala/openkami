// SPDX-License-Identifier: GPL-3.0-or-later
// Behaviour test of the portable file shims (pshim_file.cpp, roadmap L2 group 3) against the real Win32 API: one
// script runs in two fresh folders, once through Windows and once through the shims, and the traces (handles valid or
// not, return values, last errors, bytes read, sizes, positions, find scans, mapped bytes) must be equal. Built and
// run by tools/peloader_test.py in build/peloader/host. Exit code 0 = equal.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

#include <cstdio>
#include <cstring>
#include <string>
#include <vector>

#include "../pshim.h"

namespace {

int g_fail, g_checks;

struct Api {
    HANDLE(WINAPI* CreateFileA)(LPCSTR, DWORD, DWORD, LPSECURITY_ATTRIBUTES, DWORD, DWORD, HANDLE);
    HANDLE(WINAPI* CreateFileW)(LPCWSTR, DWORD, DWORD, LPSECURITY_ATTRIBUTES, DWORD, DWORD, HANDLE);
    BOOL(WINAPI* ReadFile)(HANDLE, LPVOID, DWORD, LPDWORD, LPOVERLAPPED);
    BOOL(WINAPI* WriteFile)(HANDLE, LPCVOID, DWORD, LPDWORD, LPOVERLAPPED);
    DWORD(WINAPI* SetFilePointer)(HANDLE, LONG, PLONG, DWORD);
    BOOL(WINAPI* SetFilePointerEx)(HANDLE, LARGE_INTEGER, PLARGE_INTEGER, DWORD);
    DWORD(WINAPI* GetFileSize)(HANDLE, LPDWORD);
    BOOL(WINAPI* GetFileSizeEx)(HANDLE, PLARGE_INTEGER);
    BOOL(WINAPI* SetEndOfFile)(HANDLE);
    BOOL(WINAPI* FlushFileBuffers)(HANDLE);
    BOOL(WINAPI* GetFileInformationByHandleEx)(HANDLE, FILE_INFO_BY_HANDLE_CLASS, LPVOID, DWORD);
    DWORD(WINAPI* GetFileAttributesA)(LPCSTR);
    DWORD(WINAPI* GetFileAttributesW)(LPCWSTR);
    BOOL(WINAPI* DeleteFileA)(LPCSTR);
    BOOL(WINAPI* MoveFileA)(LPCSTR, LPCSTR);
    BOOL(WINAPI* MoveFileExW)(LPCWSTR, LPCWSTR, DWORD);
    BOOL(WINAPI* CopyFileA)(LPCSTR, LPCSTR, BOOL);
    BOOL(WINAPI* CreateDirectoryA)(LPCSTR, LPSECURITY_ATTRIBUTES);
    BOOL(WINAPI* RemoveDirectoryA)(LPCSTR);
    BOOL(WINAPI* GetDiskFreeSpaceExA)(LPCSTR, PULARGE_INTEGER, PULARGE_INTEGER, PULARGE_INTEGER);
    HANDLE(WINAPI* FindFirstFileA)(LPCSTR, LPWIN32_FIND_DATAA);
    BOOL(WINAPI* FindNextFileA)(HANDLE, LPWIN32_FIND_DATAA);
    BOOL(WINAPI* FindClose)(HANDLE);
    HANDLE(WINAPI* CreateFileMappingA)(HANDLE, LPSECURITY_ATTRIBUTES, DWORD, DWORD, DWORD, LPCSTR);
    LPVOID(WINAPI* MapViewOfFile)(HANDLE, DWORD, DWORD, DWORD, SIZE_T);
    BOOL(WINAPI* UnmapViewOfFile)(LPCVOID);
    BOOL(WINAPI* CloseHandle)(HANDLE);
};
template <class F> F shim(const char* name) {
    for (auto group : {pel::pshim::file_entries, pel::pshim::sync_entries}) {
        size_t n = 0;
        const pel::pshim::Entry* e = group(&n);
        for (size_t i = 0; i < n; i++)
            if (strcmp(e[i].name, name) == 0) return reinterpret_cast<F>(e[i].fn);
    }
    printf("no shim %s\n", name);
    exit(2);
}
Api win_api() {
    return {CreateFileA, CreateFileW, ReadFile, WriteFile, SetFilePointer, SetFilePointerEx, GetFileSize, GetFileSizeEx,
            SetEndOfFile, FlushFileBuffers, GetFileInformationByHandleEx, GetFileAttributesA, GetFileAttributesW,
            DeleteFileA, MoveFileA, MoveFileExW, CopyFileA, CreateDirectoryA, RemoveDirectoryA, GetDiskFreeSpaceExA,
            FindFirstFileA, FindNextFileA, FindClose, CreateFileMappingA, MapViewOfFile, UnmapViewOfFile, CloseHandle};
}
#define S(name) a.name = shim<decltype(Api::name)>(#name)
Api our_api() {
    Api a;
    S(CreateFileA); S(CreateFileW); S(ReadFile); S(WriteFile); S(SetFilePointer); S(SetFilePointerEx); S(GetFileSize);
    S(GetFileSizeEx); S(SetEndOfFile); S(FlushFileBuffers); S(GetFileInformationByHandleEx); S(GetFileAttributesA);
    S(GetFileAttributesW); S(DeleteFileA); S(MoveFileA); S(MoveFileExW); S(CopyFileA); S(CreateDirectoryA);
    S(RemoveDirectoryA); S(GetDiskFreeSpaceExA); S(FindFirstFileA); S(FindNextFileA); S(FindClose);
    S(CreateFileMappingA); S(MapViewOfFile); S(UnmapViewOfFile); S(CloseHandle);
    return a;
}
#undef S

struct Trace {
    std::vector<std::string> lines;
    void add(const std::string& what, long long v) { lines.push_back(what + "=" + std::to_string(v)); }
    void err(const std::string& what) { add(what + " err", GetLastError()); }
};
bool valid(HANDLE h) { return h != INVALID_HANDLE_VALUE && h != nullptr; }
std::wstring W(const std::string& s) {
    int n = MultiByteToWideChar(CP_UTF8, 0, s.c_str(), -1, nullptr, 0);
    std::wstring w(n - 1, L'\0');
    MultiByteToWideChar(CP_UTF8, 0, s.c_str(), -1, &w[0], n);
    return w;
}
HANDLE make(const Api& a, const std::string& path, const char* text) {
    HANDLE h = a.CreateFileA(path.c_str(), GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    DWORD put;
    a.WriteFile(h, text, DWORD(strlen(text)), &put, nullptr);
    a.CloseHandle(h);
    return h;
}

Trace script(const Api& a, const std::string& root) {
    Trace t;
    auto P = [&](const char* rel) { return root + "\\" + rel; };
    SetLastError(0);
    t.add("mkdir root", a.CreateDirectoryA(root.c_str(), nullptr)), t.err("mkdir root");
    t.add("mkdir again", a.CreateDirectoryA(root.c_str(), nullptr)), t.err("mkdir again");
    t.add("mkdir deep", a.CreateDirectoryA(P("x\\y").c_str(), nullptr)), t.err("mkdir deep");

    // dispositions on a missing and on an existing file
    for (DWORD disp = 1; disp <= 5; disp++)
        for (int exists = 0; exists < 2; exists++) {
            std::string f = P(("disp" + std::to_string(disp)).c_str());
            if (exists) make(a, f, "abc");
            SetLastError(12345);
            HANDLE h = a.CreateFileA(f.c_str(), GENERIC_READ | GENERIC_WRITE, 0, nullptr, disp, 0, nullptr);
            std::string k = "create disp" + std::to_string(disp) + (exists ? " existing" : " missing");
            t.add(k, valid(h)), t.err(k);
            if (valid(h)) {
                DWORD hi = 7;
                t.add(k + " size", a.GetFileSize(h, &hi)), t.add(k + " size hi", hi);
                a.CloseHandle(h);
            }
            a.DeleteFileA(f.c_str());
        }

    // read, write, seek, truncate
    std::string f = P("data.bin");
    HANDLE h = a.CreateFileA(f.c_str(), GENERIC_READ | GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS, 0, nullptr);
    DWORD n = 0;
    t.add("write", a.WriteFile(h, "hello world", 11, &n, nullptr)), t.add("written", n);
    DWORD hi = 0;
    t.add("size", a.GetFileSize(h, &hi)), t.err("size");
    struct { LONG lo; bool usehi; LONG hi; DWORD method; } seeks[] = {
        {0, false, 0, FILE_BEGIN},  {-3, false, 0, FILE_END},   {2, false, 0, FILE_CURRENT}, {-100, false, 0, FILE_BEGIN},
        {-1, false, 0, FILE_CURRENT}, {20, false, 0, FILE_BEGIN}, {0, true, 1, FILE_BEGIN},    {-5, true, -1, FILE_END},
        {4, true, 0, FILE_BEGIN},   {0, false, 0, 7}};
    for (auto& s : seeks) {
        LONG h2 = s.hi;
        SetLastError(12345);
        DWORD r = a.SetFilePointer(h, s.lo, s.usehi ? &h2 : nullptr, s.method);
        std::string k = "seek " + std::to_string(s.lo) + "/" + std::to_string(s.hi) + "/" + std::to_string(s.method);
        t.add(k, r), t.err(k), t.add(k + " hi", h2);
    }
    a.SetFilePointer(h, 4, nullptr, FILE_BEGIN);
    char buf[64] = {};
    t.add("read", a.ReadFile(h, buf, 5, &n, nullptr)), t.add("read n", n), t.lines.push_back(std::string("read ") + buf);
    t.add("read eof", a.ReadFile(h, buf, 64, &n, nullptr)), t.add("read eof n", n);
    t.add("read again", a.ReadFile(h, buf, 64, &n, nullptr)), t.add("read again n", n);
    LARGE_INTEGER d, np;
    d.QuadPart = 6;
    t.add("seekex", a.SetFilePointerEx(h, d, &np, FILE_BEGIN)), t.add("seekex pos", np.QuadPart);
    t.add("truncate", a.SetEndOfFile(h));
    LARGE_INTEGER sz;
    t.add("sizeex", a.GetFileSizeEx(h, &sz)), t.add("sizeex v", sz.QuadPart);
    t.add("flush", a.FlushFileBuffers(h));
    FILE_STANDARD_INFO si;
    memset(&si, 0x5A, sizeof si);
    t.add("stdinfo", a.GetFileInformationByHandleEx(h, FileStandardInfo, &si, sizeof si));
    t.add("stdinfo eof", si.EndOfFile.QuadPart), t.add("stdinfo alloc", si.AllocationSize.QuadPart);
    t.add("stdinfo links", si.NumberOfLinks), t.add("stdinfo dir", si.Directory), t.add("stdinfo del", si.DeletePending);
    t.add("stdinfo short", a.GetFileInformationByHandleEx(h, FileStandardInfo, &si, 8)), t.err("stdinfo short");
    t.add("stdinfo class", a.GetFileInformationByHandleEx(h, FileBasicInfo, &si, sizeof si)), t.err("stdinfo class");
    // sharing: exclusive handle open, a second open fails
    HANDLE h2 = a.CreateFileA(f.c_str(), GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING, 0, nullptr);
    t.add("share", valid(h2)), t.err("share");
    t.add("close", a.CloseHandle(h));
    t.add("close twice", a.CloseHandle(h)), t.err("close twice");
    // access rights
    h = a.CreateFileA(f.c_str(), GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING, 0, nullptr);
    t.add("write ro", a.WriteFile(h, "x", 1, &n, nullptr)), t.err("write ro"), t.add("write ro n", n);
    a.CloseHandle(h);
    h = a.CreateFileA(f.c_str(), GENERIC_WRITE, 0, nullptr, OPEN_EXISTING, 0, nullptr);
    t.add("read wo", a.ReadFile(h, buf, 1, &n, nullptr)), t.err("read wo"), t.add("read wo n", n);
    a.CloseHandle(h);

    // attributes, move, copy, delete, directories
    t.add("attr file", a.GetFileAttributesA(f.c_str())), t.err("attr file");
    t.add("attr dir", a.GetFileAttributesA(root.c_str()));
    t.add("attr missing", a.GetFileAttributesA(P("nope").c_str())), t.err("attr missing");
    t.add("attr missing dir", a.GetFileAttributesA(P("nodir\\nope").c_str())), t.err("attr missing dir");
    t.add("attr w", a.GetFileAttributesW(W(f).c_str()));
    make(a, P("other.bin"), "other");
    t.add("move onto existing", a.MoveFileA(f.c_str(), P("other.bin").c_str())), t.err("move onto existing");
    t.add("move replace", a.MoveFileExW(W(f).c_str(), W(P("other.bin")).c_str(), MOVEFILE_REPLACE_EXISTING));
    t.add("move missing", a.MoveFileA(f.c_str(), P("z").c_str())), t.err("move missing");
    t.add("move new", a.MoveFileA(P("other.bin").c_str(), f.c_str()));
    make(a, P("copy.bin"), "copy");
    t.add("copy noclobber", a.CopyFileA(f.c_str(), P("copy.bin").c_str(), TRUE)), t.err("copy noclobber");
    t.add("copy over", a.CopyFileA(f.c_str(), P("copy.bin").c_str(), FALSE));
    t.add("copy missing", a.CopyFileA(P("nope").c_str(), P("c2").c_str(), FALSE)), t.err("copy missing");
    h = a.CreateFileA(P("copy.bin").c_str(), GENERIC_READ, 0, nullptr, OPEN_EXISTING, 0, nullptr);
    memset(buf, 0, sizeof buf);
    a.ReadFile(h, buf, 64, &n, nullptr), t.lines.push_back(std::string("copied ") + buf);
    a.CloseHandle(h);
    t.add("delete missing", a.DeleteFileA(P("nope").c_str())), t.err("delete missing");
    t.add("mkdir sub", a.CreateDirectoryA(P("sub").c_str(), nullptr));
    t.add("delete dir", a.DeleteFileA(P("sub").c_str())), t.err("delete dir");
    make(a, P("sub\\inner.txt"), "in");
    t.add("rmdir full", a.RemoveDirectoryA(P("sub").c_str())), t.err("rmdir full");
    t.add("rmdir missing", a.RemoveDirectoryA(P("nodir").c_str())), t.err("rmdir missing");
    t.add("bad name", valid(a.CreateFileA(P("a*b").c_str(), GENERIC_READ, 0, nullptr, OPEN_EXISTING, 0, nullptr)));
    t.err("bad name");
    ULARGE_INTEGER x1, x2, x3;
    t.add("disk", a.GetDiskFreeSpaceExA(root.c_str(), &x1, &x2, &x3));

    // find scans: patterns, order, data
    for (const char* name : {"a.txt", "B.TXT", "ab.dat", "abc.data", "_x", "Zed", "x.y.z", "noext", "a1", "A2", "!bang"})
        make(a, P(name), name);
    HANDLE wh = a.CreateFileW(W(P("\xC3\xBC\xE6\x96\x87.txt")).c_str(), GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS, 0,
                              nullptr);  // "ü文.txt": not all of it is in the ANSI code page
    a.CloseHandle(wh);
    // ("*.dat" is left out: with 8.3 short names enabled on the volume Windows also finds "abc.data" through
    // ABC~1.DAT, without them it does not; the shims follow the latter, see pshim_file.cpp)
    for (const char* pat : {"*", "*.*", "*.txt", "*.TXT", "a*", "?b*", "*.data", "nomatch*", "noext", "sub", "*1",
                            "sub\\*", "nodir\\*", "sub\\", "A?"}) {
        WIN32_FIND_DATAA fd;
        SetLastError(12345);
        HANDLE fh = a.FindFirstFileA(P(pat).c_str(), &fd);
        std::string k = std::string("find ") + pat;
        t.add(k, valid(fh)), t.err(k);
        for (int i = 0; valid(fh) && i < 100; i++) {
            bool dir = (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) != 0;
            t.lines.push_back(k + " -> " + fd.cFileName + " attr " + std::to_string(fd.dwFileAttributes) + " size " +
                              std::to_string(dir ? 0 : fd.nFileSizeLow) + "/" + std::to_string(fd.nFileSizeHigh));
            if (!a.FindNextFileA(fh, &fd)) {
                t.err(k + " end");
                break;
            }
        }
        if (valid(fh)) t.add(k + " close", a.FindClose(fh));
    }

    // read-only mapping
    h = a.CreateFileA(P("x.y.z").c_str(), GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING, 0, nullptr);
    HANDLE m = a.CreateFileMappingA(h, nullptr, PAGE_READONLY, 0, 0, nullptr);
    t.add("mapping", m != nullptr);
    const char* v = static_cast<const char*>(a.MapViewOfFile(m, FILE_MAP_READ, 0, 0, 0));
    t.add("view", v != nullptr);
    a.CloseHandle(m);
    a.CloseHandle(h);
    if (v) t.lines.push_back(std::string("view ") + std::string(v, 5));  // still mapped after both closes
    t.add("unmap", a.UnmapViewOfFile(v));
    t.add("unmap twice", a.UnmapViewOfFile(v)), t.err("unmap twice");
    make(a, P("empty"), "");
    h = a.CreateFileA(P("empty").c_str(), GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING, 0, nullptr);
    t.add("map empty", a.CreateFileMappingA(h, nullptr, PAGE_READONLY, 0, 0, nullptr) != nullptr), t.err("map empty");
    a.CloseHandle(h);
    return t;
}

void cleanup(const std::string& root) {
    std::string cmd = "rmdir /s /q \"" + root + "\" 2>nul";
    system(cmd.c_str());
}

}  // namespace

int main() {
    char cwd[MAX_PATH];
    GetCurrentDirectoryA(MAX_PATH, cwd);
    std::string rw = std::string(cwd) + "\\ft_win", ro = std::string(cwd) + "\\ft_ours";
    cleanup(rw), cleanup(ro);
    Trace w = script(win_api(), rw), o = script(our_api(), ro);
    size_t n = std::max(w.lines.size(), o.lines.size());
    for (size_t i = 0; i < n; i++) {
        g_checks++;
        std::string a = i < w.lines.size() ? w.lines[i] : "<end>", b = i < o.lines.size() ? o.lines[i] : "<end>";
        // the folder names differ between the runs; everything else must not
        if (a != b && g_fail++ < 40) printf("  MISMATCH line %zu: win '%s' ours '%s'\n", i, a.c_str(), b.c_str());
    }
    cleanup(rw), cleanup(ro);
    printf("PEL FILE TEST: %d checks, %d mismatches\n", g_checks, g_fail);
    return g_fail ? 1 : 0;
}
