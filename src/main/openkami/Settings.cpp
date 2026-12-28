// SPDX-License-Identifier: GPL-3.0-or-later
// OpenKami user settings (<user data>/openkami.ini). OpenKami's own code, no original addresses.
// Uses fixed-size buffers only (main.dll imports no C heap).
#include "openkami/Settings.h"
#include "m2/Platform.h"

#include <stdio.h>
#include <string.h>

#if defined(__linux__)
#include <stdlib.h>
#include <unistd.h>
#if defined(OPENKAMI_MSABI_ELF)
#include <ok_seam.h>
extern "C" OK_LIBC int usleep(unsigned int usec);  // the game image: glibc's, at the System V seam
extern "C" bool ok_host_window_focused(void);        // src/linux/kernel/game_entry.cpp (SDL keyboard focus)
#endif
#else
#include <windows.h>
#endif

namespace openkami {

int g_openkamiActiveFps = 0;
int g_openkamiPauseInBg = 0;
int g_openkamiPendingFps = 0;
int g_openkamiHooksEnabled = 0;
int g_openkamiSkipIntro = 0;
int g_openkamiCheatBrush = 0;
int g_openkamiCheatInk = 0;
int g_openkamiCheatNoDamage = 0;
int g_openkamiCheatStrong = 0;

namespace {

constexpr size_t kIniBufSize = 16384;
constexpr size_t kPathBufSize = 512;

bool g_loaded = false;
bool g_useTestEnv = false;
char g_iniPath[kPathBufSize];

SettingsData g_cfg;
int g_activeFps = 60;

bool g_haveStage = false;
unsigned short g_prevStage = 0;
bool g_stageChanged = false;  // the map changed since the frame-rate change was staged (kept until a clean frame)

bool g_fpsOverridden = false;
char g_fpsEnvRaw[32];

bool g_rendererOverridden = false;
char g_rendererEnvRaw[32];

// The Cheats page's switches: openkami.ini key and value, all written and read the same way.
struct CheatKey {
    const char* key;
    bool SettingsData::*value;
};
const CheatKey kCheatKeys[] = {
    { "cheat_all_brush", &SettingsData::cheatAllBrush },
    { "cheat_unlimited_ink", &SettingsData::cheatInk },
    { "cheat_no_damage", &SettingsData::cheatNoDamage },
    { "cheat_strong_attacks", &SettingsData::cheatStrong },
};
constexpr int kCheatKeyCount = (int)(sizeof(kCheatKeys) / sizeof(kCheatKeys[0]));

bool g_forceSkipIntro = false;   // OPENKAMI_UI_SELFTEST=skipintro (session only)

void SyncFastFlags()
{
    g_openkamiActiveFps = (g_activeFps == 60) ? kMagicFps60 : 30;
    g_openkamiPauseInBg = g_cfg.pauseInBackground ? kMagicPauseInBg : 0;
    g_openkamiPendingFps = (!g_fpsOverridden && g_activeFps != g_cfg.fps) ? kMagicPendingFps : 0;
    g_openkamiHooksEnabled = kMagicHooksOn;
    g_openkamiSkipIntro = (g_cfg.skipIntro || g_forceSkipIntro) ? kMagicSkipIntro : 0;
    g_openkamiCheatBrush = g_cfg.cheatAllBrush ? kMagicCheatBrush : 0;
    g_openkamiCheatInk = g_cfg.cheatInk ? kMagicCheatInk : 0;
    g_openkamiCheatNoDamage = g_cfg.cheatNoDamage ? kMagicCheatNoDamage : 0;
    g_openkamiCheatStrong = g_cfg.cheatStrong ? kMagicCheatStrong : 0;
}

// A new configured rate starts waiting for its boundary from scratch (OnFrameBoundary).
void StageFps(int fps)
{
    fps = (fps == 30) ? 30 : 60;
    if (fps == g_cfg.fps)
        return;
    g_cfg.fps = fps;
    g_haveStage = false;
    g_stageChanged = false;
}

char ToLowerAscii(char c)
{
    return (c >= 'A' && c <= 'Z') ? (char)(c + ('a' - 'A')) : c;
}

bool StrEqI(const char* a, size_t aLen, const char* b)
{
    size_t i = 0;
    for (; i < aLen && b[i] != '\0'; ++i) {
        if (ToLowerAscii(a[i]) != ToLowerAscii(b[i]))
            return false;
    }
    return i == aLen && b[i] == '\0';
}

bool StrEqIStr(const char* a, const char* b)
{
    return StrEqI(a, strlen(a), b);
}

const char* FindChar(const char* s, size_t len, char c)
{
    for (size_t i = 0; i < len; ++i) {
        if (s[i] == c)
            return s + i;
    }
    return nullptr;
}

void TrimSpan(const char* s, size_t len, const char** outPtr, size_t* outLen)
{
    size_t lo = 0;
    while (lo < len && (s[lo] == ' ' || s[lo] == '\t' || s[lo] == '\r' || s[lo] == '\n'))
        ++lo;
    size_t hi = len;
    while (hi > lo && (s[hi - 1] == ' ' || s[hi - 1] == '\t' || s[hi - 1] == '\r' || s[hi - 1] == '\n'))
        --hi;
    *outPtr = s + lo;
    *outLen = hi - lo;
}

bool ParseBoolValue(const char* v, size_t len, bool* out)
{
    if (StrEqI(v, len, "on") || StrEqI(v, len, "1") || StrEqI(v, len, "true") || StrEqI(v, len, "yes")) {
        *out = true;
        return true;
    }
    if (StrEqI(v, len, "off") || StrEqI(v, len, "0") || StrEqI(v, len, "false") || StrEqI(v, len, "no")) {
        *out = false;
        return true;
    }
    return false;
}

bool ParseFpsValue(const char* v, size_t len, int* out)
{
    if (StrEqI(v, len, "60") || StrEqI(v, len, "vsync")) {
        *out = 60;
        return true;
    }
    if (StrEqI(v, len, "30")) {
        *out = 30;
        return true;
    }
    return false;
}

bool ParseRendererValue(const char* v, size_t len, RendererKind* out)
{
    if (StrEqI(v, len, "auto") || StrEqI(v, len, "default")) {
        *out = kRendererAuto;
        return true;
    }
    if (StrEqI(v, len, "direct3d12") || StrEqI(v, len, "d3d12")) {
        *out = kRendererDirect3D12;
        return true;
    }
    if (StrEqI(v, len, "vulkan")) {
        *out = kRendererVulkan;
        return true;
    }
    return false;
}

bool ReadEnvVar(const char* name, char* out, size_t outCap)
{
    if (outCap == 0)
        return false;
    out[0] = '\0';
#if defined(__linux__)
    const char* v = getenv(name);
    if (v == nullptr || v[0] == '\0')
        return false;
    snprintf(out, outCap, "%s", v);
    return true;
#else
    typedef DWORD(WINAPI* GetEnvAFn)(LPCSTR, LPSTR, DWORD);
    HMODULE k32 = GetModuleHandleW(L"kernel32.dll");
    GetEnvAFn fn = k32 != NULL ? (GetEnvAFn)(void*)GetProcAddress(k32, "GetEnvironmentVariableA") : NULL;
    if (fn == NULL)
        return false;
    DWORD n = fn(name, out, (DWORD)outCap);
    if (n == 0 || n >= outCap) {
        out[0] = '\0';
        return false;
    }
    return true;
#endif
}

bool AtomicRename(const char* tmpPath, const char* dstPath)
{
#if defined(__linux__)
    if (rename(tmpPath, dstPath) == 0)
        return true;
    unlink(tmpPath);
    return false;
#else
    typedef BOOL(WINAPI* MoveFileExAFn)(LPCSTR, LPCSTR, DWORD);
    typedef BOOL(WINAPI* DeleteFileAFn)(LPCSTR);
    HMODULE k32 = GetModuleHandleW(L"kernel32.dll");
    MoveFileExAFn moveFn = k32 != NULL ? (MoveFileExAFn)(void*)GetProcAddress(k32, "MoveFileExA") : NULL;
    DeleteFileAFn delFn = k32 != NULL ? (DeleteFileAFn)(void*)GetProcAddress(k32, "DeleteFileA") : NULL;
    if (moveFn != NULL) {
        if (moveFn(tmpPath, dstPath, MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH) != FALSE)
            return true;
        if (delFn != NULL)
            delFn(tmpPath);
        return false;
    }
    if (delFn != NULL)
        delFn(tmpPath);
    return false;
#endif
}

bool FileExists(const char* path)
{
#if defined(__linux__)
    return access(path, 0) == 0;
#else
    return GetFileAttributesA(path) != INVALID_FILE_ATTRIBUTES;
#endif
}

void RemoveTempFile(const char* tmpPath)
{
#if defined(__linux__)
    unlink(tmpPath);
#else
    typedef BOOL(WINAPI* DeleteFileAFn)(LPCSTR);
    HMODULE k32 = GetModuleHandleW(L"kernel32.dll");
    DeleteFileAFn delFn = k32 != NULL ? (DeleteFileAFn)(void*)GetProcAddress(k32, "DeleteFileA") : NULL;
    if (delFn != NULL)
        delFn(tmpPath);
#endif
}

bool AppendBytes(char* out, size_t outCap, size_t* pos, const char* data, size_t len)
{
    if (*pos + len >= outCap)
        return false;
    if (len > 0)
        memcpy(out + *pos, data, len);
    *pos += len;
    out[*pos] = '\0';
    return true;
}

bool AppendKeyValue(char* out, size_t outCap, size_t* pos, const char* key, const char* val)
{
    char line[128];
    int n = snprintf(line, sizeof(line), "%s=%s\n", key, val);
    if (n <= 0 || (size_t)n >= sizeof(line))
        return false;
    return AppendBytes(out, outCap, pos, line, (size_t)n);
}

void ApplyEnvOverrides(const char* fakeFps, const char* fakeDriver)
{
    g_fpsOverridden = false;
    g_fpsEnvRaw[0] = '\0';
    g_rendererOverridden = false;
    g_rendererEnvRaw[0] = '\0';

    bool haveFps = false;
    if (g_useTestEnv) {
        if (fakeFps != nullptr && fakeFps[0] != '\0') {
            snprintf(g_fpsEnvRaw, sizeof(g_fpsEnvRaw), "%s", fakeFps);
            haveFps = true;
        }
    } else {
        haveFps = ReadEnvVar("OPENKAMI_FPS", g_fpsEnvRaw, sizeof(g_fpsEnvRaw));
    }
    if (haveFps) {
        g_fpsOverridden = true;
        int parsed = 30; // matches FrameRate.h: any non-60/non-vsync OPENKAMI_FPS runs at 30 Hz
        if (StrEqIStr(g_fpsEnvRaw, "60") || StrEqIStr(g_fpsEnvRaw, "vsync"))
            parsed = 60;
        g_cfg.fps = parsed;
    }

    bool haveDriver = false;
    if (g_useTestEnv) {
        if (fakeDriver != nullptr && fakeDriver[0] != '\0') {
            snprintf(g_rendererEnvRaw, sizeof(g_rendererEnvRaw), "%s", fakeDriver);
            haveDriver = true;
        }
    } else {
        haveDriver = ReadEnvVar("SDL_GPU_DRIVER", g_rendererEnvRaw, sizeof(g_rendererEnvRaw));
        if (!haveDriver)
            haveDriver = ReadEnvVar("GPU11_DRIVER", g_rendererEnvRaw, sizeof(g_rendererEnvRaw));
    }
    if (haveDriver) {
        g_rendererOverridden = true;
        RendererKind r = kRendererAuto;
        if (ParseRendererValue(g_rendererEnvRaw, strlen(g_rendererEnvRaw), &r))
            g_cfg.renderer = r;
    }
}

void ResolveDefaultIniPath()
{
    if (g_iniPath[0] != '\0')
        return;
    const char* root = m2::GetLocalUserDataRootDirectory();
    if (root != nullptr && root[0] != '\0') {
#if !defined(__linux__)
        CreateDirectoryA(root, NULL);
#endif
        snprintf(g_iniPath, sizeof(g_iniPath), "%s/openkami.ini", root);
    } else {
        snprintf(g_iniPath, sizeof(g_iniPath), "openkami.ini");
    }
}

} // namespace

void DefaultSettings(SettingsData* out)
{
    if (out == nullptr)
        return;
    out->fps = 60;
    out->vsync = true;
    out->pauseInBackground = false;
    out->renderer = kRendererAuto;
    out->skipIntro = false;
    out->fxaa = false;
    for (const CheatKey& c : kCheatKeys)
        out->*c.value = false;
}

const char* RendererToIni(RendererKind r)
{
    switch (r) {
    case kRendererDirect3D12: return "direct3d12";
    case kRendererVulkan:     return "vulkan";
    default:                  return "auto";
    }
}

const char* RendererToLabel(RendererKind r)
{
    switch (r) {
    case kRendererDirect3D12: return "Direct3D 12";
    case kRendererVulkan:     return "Vulkan";
    default:                  return "Auto";
    }
}

void ParseIniText(const char* text, size_t len, SettingsData* out)
{
    if (out == nullptr)
        return;
    DefaultSettings(out);
    if (text == nullptr || len == 0)
        return;

    size_t i = 0;
    // Skip UTF-8 BOM if present.
    if (len >= 3 && (unsigned char)text[0] == 0xEF && (unsigned char)text[1] == 0xBB && (unsigned char)text[2] == 0xBF)
        i = 3;

    while (i < len) {
        size_t lineStart = i;
        while (i < len && text[i] != '\n')
            ++i;
        size_t lineEnd = i;
        if (i < len && text[i] == '\n')
            ++i;

        const char* trimmed = nullptr;
        size_t trimmedLen = 0;
        TrimSpan(text + lineStart, lineEnd - lineStart, &trimmed, &trimmedLen);
        if (trimmedLen == 0 || trimmed[0] == '#' || trimmed[0] == ';')
            continue;

        const char* eq = FindChar(trimmed, trimmedLen, '=');
        if (eq == nullptr)
            continue;

        const char* key = nullptr;
        size_t keyLen = 0;
        TrimSpan(trimmed, (size_t)(eq - trimmed), &key, &keyLen);

        const char* val = nullptr;
        size_t valLen = 0;
        TrimSpan(eq + 1, trimmedLen - (size_t)(eq - trimmed) - 1, &val, &valLen);

        if (StrEqI(key, keyLen, "fps")) {
            int fps = 60;
            if (ParseFpsValue(val, valLen, &fps))
                out->fps = fps;
        } else if (StrEqI(key, keyLen, "vsync")) {
            bool b = true;
            if (ParseBoolValue(val, valLen, &b))
                out->vsync = b;
        } else if (StrEqI(key, keyLen, "pause_in_background")) {
            bool b = false;
            if (ParseBoolValue(val, valLen, &b))
                out->pauseInBackground = b;
        } else if (StrEqI(key, keyLen, "renderer")) {
            RendererKind r = kRendererAuto;
            if (ParseRendererValue(val, valLen, &r))
                out->renderer = r;
        } else if (StrEqI(key, keyLen, "skip_intro")) {
            bool b = false;
            if (ParseBoolValue(val, valLen, &b))
                out->skipIntro = b;
        } else {
            for (const CheatKey& c : kCheatKeys) {
                bool b = false;
                if (StrEqI(key, keyLen, c.key) && ParseBoolValue(val, valLen, &b))
                    out->*c.value = b;
            }
        }
        // fast_menus= (2026-12-10 test builds; removed for 1.0) is ignored here and dropped on save (FormatIniText).
    }
}

size_t FormatIniText(const char* existing, size_t existingLen, const SettingsData& data,
                     char* out, size_t outCap)
{
    return FormatIniTextFor(existing, existingLen, data, out, outCap, kPlatformHasRenderer);
}

size_t FormatIniTextFor(const char* existing, size_t existingLen, const SettingsData& data,
                        char* out, size_t outCap, bool ownRenderer)
{
    if (out == nullptr || outCap == 0)
        return 0;
    out[0] = '\0';
    size_t pos = 0;
    bool fits = true;  // false once anything did not fit: the text is then not returned at all

    bool wroteFps = false;
    bool wroteVsync = false;
    bool wrotePause = false;
    bool wroteRenderer = false;
    bool wroteSkipIntro = false;
    bool wroteCheat[kCheatKeyCount] = {};

    char fpsBuf[16];
    snprintf(fpsBuf, sizeof(fpsBuf), "%d", data.fps == 30 ? 30 : 60);
    const char* vsyncVal = data.vsync ? "on" : "off";
    const char* pauseVal = data.pauseInBackground ? "on" : "off";
    const char* rendererVal = RendererToIni(data.renderer);
    const char* skipIntroVal = data.skipIntro ? "on" : "off";

    if (existing != nullptr && existingLen > 0) {
        size_t i = 0;
        if (existingLen >= 3 && (unsigned char)existing[0] == 0xEF &&
            (unsigned char)existing[1] == 0xBB && (unsigned char)existing[2] == 0xBF)
            i = 3;

        while (i < existingLen) {
            size_t lineStart = i;
            while (i < existingLen && existing[i] != '\n')
                ++i;
            size_t lineEnd = i;
            if (i < existingLen && existing[i] == '\n')
                ++i;

            // Strip trailing '\r' so output is consistent LF.
            size_t rawLen = lineEnd - lineStart;
            if (rawLen > 0 && existing[lineStart + rawLen - 1] == '\r')
                --rawLen;

            const char* trimmed = nullptr;
            size_t trimmedLen = 0;
            TrimSpan(existing + lineStart, rawLen, &trimmed, &trimmedLen);

            bool replaced = false;
            if (trimmedLen > 0 && trimmed[0] != '#' && trimmed[0] != ';') {
                const char* eq = FindChar(trimmed, trimmedLen, '=');
                if (eq != nullptr) {
                    const char* key = nullptr;
                    size_t keyLen = 0;
                    TrimSpan(trimmed, (size_t)(eq - trimmed), &key, &keyLen);

                    if (StrEqI(key, keyLen, "fps")) {
                        if (!wroteFps) {
                            fits = AppendKeyValue(out, outCap, &pos, "fps", fpsBuf) && fits;
                            wroteFps = true;
                        }
                        replaced = true;
                    } else if (StrEqI(key, keyLen, "vsync")) {
                        if (!wroteVsync) {
                            fits = AppendKeyValue(out, outCap, &pos, "vsync", vsyncVal) && fits;
                            wroteVsync = true;
                        }
                        replaced = true;
                    } else if (StrEqI(key, keyLen, "pause_in_background")) {
                        if (!wrotePause) {
                            fits = AppendKeyValue(out, outCap, &pos, "pause_in_background", pauseVal) && fits;
                            wrotePause = true;
                        }
                        replaced = true;
                    } else if (ownRenderer && StrEqI(key, keyLen, "renderer")) {
                        if (!wroteRenderer) {
                            fits = AppendKeyValue(out, outCap, &pos, "renderer", rendererVal) && fits;
                            wroteRenderer = true;
                        }
                        replaced = true;
                    } else if (StrEqI(key, keyLen, "skip_intro")) {
                        if (!wroteSkipIntro) {
                            fits = AppendKeyValue(out, outCap, &pos, "skip_intro", skipIntroVal) && fits;
                            wroteSkipIntro = true;
                        }
                        replaced = true;
                    } else if (StrEqI(key, keyLen, "fast_menus")) {
                        replaced = true;   // a removed option (test builds of 2026-12-10): dropped
                    } else {
                        for (int c = 0; c < kCheatKeyCount; ++c) {
                            if (!StrEqI(key, keyLen, kCheatKeys[c].key))
                                continue;
                            if (!wroteCheat[c])
                                fits = AppendKeyValue(out, outCap, &pos, kCheatKeys[c].key,
                                                      data.*kCheatKeys[c].value ? "on" : "off") && fits;
                            wroteCheat[c] = true;
                            replaced = true;
                        }
                    }
                }
            }

            if (!replaced) {
                fits = AppendBytes(out, outCap, &pos, existing + lineStart, rawLen) && fits;
                fits = AppendBytes(out, outCap, &pos, "\n", 1) && fits;
            }
        }
    }

    if (!wroteFps)
        fits = AppendKeyValue(out, outCap, &pos, "fps", fpsBuf) && fits;
    if (!wrotePause)
        fits = AppendKeyValue(out, outCap, &pos, "pause_in_background", pauseVal) && fits;
    if (ownRenderer && !wroteRenderer)
        fits = AppendKeyValue(out, outCap, &pos, "renderer", rendererVal) && fits;
    if (!wroteSkipIntro)
        fits = AppendKeyValue(out, outCap, &pos, "skip_intro", skipIntroVal) && fits;
    for (int c = 0; c < kCheatKeyCount; ++c) {   // a switch that was never on adds no line
        if (!wroteCheat[c] && data.*kCheatKeys[c].value)
            fits = AppendKeyValue(out, outCap, &pos, kCheatKeys[c].key, "on") && fits;
    }
    // Only write vsync= if it was already present in the file (VSync is owned by the game's PC options).
    (void)wroteVsync;

    if (!fits) {
        out[0] = '\0';
        return 0;
    }
    return pos;
}

bool LoadIniFile(const char* path, SettingsData* out)
{
    DefaultSettings(out);
    if (path == nullptr || path[0] == '\0')
        return false;
    FILE* f = fopen(path, "rb");
    if (f == nullptr)
        return false;
    char buf[kIniBufSize];
    size_t n = fread(buf, 1, sizeof(buf) - 1, f);
    char more;
    if (n == sizeof(buf) - 1 && fread(&more, 1, 1, f) == 1) {
        // A longer file: what fits is used, without its last line, which may be cut.
        while (n > 0 && buf[n - 1] != '\n')
            --n;
    }
    fclose(f);
    buf[n] = '\0';
    ParseIniText(buf, n, out);
    return true;
}

// openkami.ini also holds the importer's game_dir and lines players add. A file that cannot be read whole or does not fit
// is left as it is and the save fails: it is never written back shortened.
bool SaveIniFileAtomic(const char* path, const SettingsData& data)
{
    if (path == nullptr || path[0] == '\0')
        return false;

    char existing[kIniBufSize];
    size_t existingLen = 0;
    if (FILE* in = fopen(path, "rb")) {
        fseek(in, 0, SEEK_END);
        const long size = ftell(in);
        fseek(in, 0, SEEK_SET);
        const bool whole = size >= 0 && (size_t)size < sizeof(existing) &&
                           (existingLen = fread(existing, 1, sizeof(existing) - 1, in)) == (size_t)size;
        fclose(in);
        if (!whole)
            return false;
    } else if (FileExists(path)) {
        return false;
    }
    existing[existingLen] = '\0';

    char formatted[kIniBufSize];
    size_t outLen = FormatIniText(existing, existingLen, data, formatted, sizeof(formatted));
    if (outLen == 0)
        return false;

    char tmpPath[kPathBufSize + 8];
    snprintf(tmpPath, sizeof(tmpPath), "%s.tmp", path);
    FILE* out = fopen(tmpPath, "wb");
    if (out == nullptr)
        return false;
    bool ok = fwrite(formatted, 1, outLen, out) == outLen;
    if (fclose(out) != 0)
        ok = false;
    if (!ok) {
        RemoveTempFile(tmpPath);
        return false;
    }
    return AtomicRename(tmpPath, path);
}

void EnsureSettingsLoaded()
{
    if (g_loaded)
        return;
    g_loaded = true;
    ResolveDefaultIniPath();
    LoadIniFile(g_iniPath, &g_cfg);
    ApplyEnvOverrides(nullptr, nullptr);
    char selfTest[32];
    if (ReadEnvVar("OPENKAMI_UI_SELFTEST", selfTest, sizeof(selfTest))) {
        // quittitle: both on (the 2026-12-11 play-test's settings)
        g_forceSkipIntro = strncmp(selfTest, "quittitle", 9) == 0 || strncmp(selfTest, "skipintro", 9) == 0;
    }
    g_activeFps = g_cfg.fps;
    SyncFastFlags();
}

bool IsOwnMediaChosen(const char* key, const char* envName)
{
    char value[32];
    if (ReadEnvVar(envName, value, sizeof(value)))
        return strcmp(value, "cri") != 0;
    EnsureSettingsLoaded();
    FILE* f = fopen(g_iniPath, "rb");
    if (f == nullptr)
        return true;
    char buf[kIniBufSize];
    buf[fread(buf, 1, sizeof(buf) - 1, f)] = '\0';
    fclose(f);
    const size_t keyLen = strlen(key);
    bool own = true;
    for (const char* line = buf; line != nullptr && *line != '\0';) {
        const char* p = line;
        while (*p == ' ' || *p == '\t')
            ++p;
        if (strncmp(p, key, keyLen) == 0) {
            p += keyLen;
            while (*p == ' ' || *p == '\t')
                ++p;
            if (*p == '=') {
                ++p;
                while (*p == ' ' || *p == '\t')
                    ++p;
                own = !(strncmp(p, "cri", 3) == 0 && (p[3] == '\0' || p[3] == '\r' || p[3] == '\n' || p[3] == ' '));
            }
        }
        line = strchr(line, '\n');
        if (line != nullptr)
            ++line;
    }
    return own;
}

void SetSettingsTestForce(bool skipIntro)
{
    EnsureSettingsLoaded();
    g_forceSkipIntro = skipIntro;
    SyncFastFlags();
}

int GetActiveFps()
{
    EnsureSettingsLoaded();
    return g_activeFps;
}

int GetConfiguredFps()
{
    EnsureSettingsLoaded();
    return g_cfg.fps;
}

bool HasPendingFps()
{
    EnsureSettingsLoaded();
    return !g_fpsOverridden && g_activeFps != g_cfg.fps;
}

bool ApplyPendingFps(bool* switchedTo30)
{
    if (switchedTo30 != nullptr)
        *switchedTo30 = false;
    EnsureSettingsLoaded();
    if (g_fpsOverridden || g_activeFps == g_cfg.fps)
        return false;
    bool was60 = (g_activeFps == 60);
    g_activeFps = g_cfg.fps;
    SyncFastFlags();
    if (switchedTo30 != nullptr)
        *switchedTo30 = (was60 && g_activeFps == 30);
    return true;
}

bool GetVsync()
{
    EnsureSettingsLoaded();
    return g_cfg.vsync;
}

bool GetPauseInBackground()
{
    EnsureSettingsLoaded();
    return g_cfg.pauseInBackground;
}

RendererKind GetRenderer()
{
    EnsureSettingsLoaded();
    return g_cfg.renderer;
}

bool GetSkipIntro()
{
    EnsureSettingsLoaded();
    return g_cfg.skipIntro;
}

bool IsFpsOverridden()
{
    EnsureSettingsLoaded();
    return g_fpsOverridden;
}

const char* GetFpsOverrideRaw()
{
    EnsureSettingsLoaded();
    return g_fpsEnvRaw;
}

bool IsRendererOverridden()
{
    EnsureSettingsLoaded();
    return g_rendererOverridden;
}

const char* GetRendererOverrideRaw()
{
    EnsureSettingsLoaded();
    return g_rendererEnvRaw;
}

bool SaveSettings()
{
    EnsureSettingsLoaded();
    return SaveIniFileAtomic(g_iniPath, g_cfg);
}

bool SetFps(int fps)
{
    EnsureSettingsLoaded();
    if (g_fpsOverridden)
        return false;
    StageFps(fps);
    SyncFastFlags();
    return SaveSettings();
}

bool SetVsync(bool enabled)
{
    EnsureSettingsLoaded();
    g_cfg.vsync = enabled;
    return SaveSettings();
}

bool SetPauseInBackground(bool enabled)
{
    EnsureSettingsLoaded();
    g_cfg.pauseInBackground = enabled;
    SyncFastFlags();
    return SaveSettings();
}

bool SetSkipIntro(bool enabled)
{
    EnsureSettingsLoaded();
    g_cfg.skipIntro = enabled;
    SyncFastFlags();
    return SaveSettings();
}


bool SetRenderer(RendererKind renderer)
{
    EnsureSettingsLoaded();
    if (g_rendererOverridden)
        return false;
    g_cfg.renderer = renderer;
    return SaveSettings();
}

bool ResetSettingsToDefaults()
{
    EnsureSettingsLoaded();
    SettingsData def;
    DefaultSettings(&def);
    def.vsync = g_cfg.vsync;  // owned by the game's Display page
    return CommitSettings(def);
}

bool CommitSettings(const SettingsData& data)
{
    EnsureSettingsLoaded();
    // Saved first: when openkami.ini cannot be written nothing changes, and the caller still has the changes to offer.
    SettingsData next = g_cfg;
    if (!g_fpsOverridden)
        next.fps = (data.fps == 30) ? 30 : 60;
    next.vsync = data.vsync;
    next.pauseInBackground = data.pauseInBackground;
    next.skipIntro = data.skipIntro;
    for (const CheatKey& c : kCheatKeys)
        next.*c.value = data.*c.value;
    if (!g_rendererOverridden)
        next.renderer = data.renderer;
    if (!SaveIniFileAtomic(g_iniPath, next))
        return false;
    if (!g_fpsOverridden)
        StageFps(data.fps);
    g_cfg.vsync = data.vsync;
    g_cfg.pauseInBackground = data.pauseInBackground;
    g_cfg.skipIntro = data.skipIntro;
    for (const CheatKey& c : kCheatKeys)
        g_cfg.*c.value = data.*c.value;
    if (!g_rendererOverridden)
        g_cfg.renderer = data.renderer;
    SyncFastFlags();
    if (data.fxaa != GetGameFxaa())
        SetGameFxaa(data.fxaa);
    return true;
}

void GetSettings(SettingsData* out)
{
    EnsureSettingsLoaded();
    if (out == nullptr)
        return;
    *out = g_cfg;
    out->fxaa = GetGameFxaa();
}

void ResetSettingsForTest(const char* iniPath, const char* fakeEnvFps, const char* fakeEnvDriver)
{
    g_loaded = true;
    g_useTestEnv = true;
    g_forceSkipIntro = false;
    g_iniPath[0] = '\0';
    if (iniPath != nullptr)
        snprintf(g_iniPath, sizeof(g_iniPath), "%s", iniPath);
    LoadIniFile(g_iniPath, &g_cfg);
    ApplyEnvOverrides(fakeEnvFps, fakeEnvDriver);
    g_activeFps = g_cfg.fps;
    SyncFastFlags();
}

bool FpsApplyAllowed(bool pending, bool inTitle, bool stageChanged, bool menusOpen)
{
    // Clean frame (no Capcom AC45 save held: Options and sub-screens closed), then: title screen (no gameplay object
    // exists) or a map change since the change was staged (objects convert rate values once at spawn: never mid-area).
    return pending && !menusOpen && (inTitle || stageChanged);
}

bool OnFrameBoundary(bool inTitle, unsigned short stageId, bool menusOpen)
{
    EnsureSettingsLoaded();
    if (!HasPendingFps()) {
        g_haveStage = false;
        g_stageChanged = false;
        return false;
    }
    if (g_haveStage && stageId != g_prevStage)
        g_stageChanged = true;
    g_prevStage = stageId;
    g_haveStage = true;
    if (!FpsApplyAllowed(true, inTitle, g_stageChanged, menusOpen))
        return false;
    g_stageChanged = false;
    g_haveStage = false;
    return ApplyPendingFps(nullptr);
}

namespace {

bool IsGameWindowFocused()
{
#if defined(OPENKAMI_MSABI_ELF)
    return ok_host_window_focused();
#elif defined(__linux__)
    return true;
#else
    typedef HWND(WINAPI* GetFgFn)(void);
    typedef DWORD(WINAPI* GetWndPidFn)(HWND, LPDWORD);
    typedef DWORD(WINAPI* GetCurPidFn)(void);
    static GetFgFn s_getFg = NULL;
    static GetWndPidFn s_getWndPid = NULL;
    static GetCurPidFn s_getCurPid = NULL;
    static bool s_resolved = false;
    if (!s_resolved) {
        s_resolved = true;
        HMODULE u32 = GetModuleHandleW(L"user32.dll");
        HMODULE k32 = GetModuleHandleW(L"kernel32.dll");
        if (u32 != NULL) {
            s_getFg = (GetFgFn)(void*)GetProcAddress(u32, "GetForegroundWindow");
            s_getWndPid = (GetWndPidFn)(void*)GetProcAddress(u32, "GetWindowThreadProcessId");
        }
        if (k32 != NULL) {
            s_getCurPid = (GetCurPidFn)(void*)GetProcAddress(k32, "GetCurrentProcessId");
        }
    }
    if (s_getFg == NULL || s_getWndPid == NULL || s_getCurPid == NULL)
        return true;
    HWND fg = s_getFg();
    if (fg == NULL)
        return false;
    DWORD fgPid = 0;
    s_getWndPid(fg, &fgPid);
    return fgPid == s_getCurPid();
#endif
}

void SleepShortMs(unsigned int ms)
{
#if defined(__linux__)
    usleep(ms * 1000u);
#else
    typedef void(WINAPI* SleepFn)(DWORD);
    static SleepFn s_sleep = NULL;
    static bool s_resolved = false;
    if (!s_resolved) {
        s_resolved = true;
        HMODULE k32 = GetModuleHandleW(L"kernel32.dll");
        if (k32 != NULL)
            s_sleep = (SleepFn)(void*)GetProcAddress(k32, "Sleep");
    }
    if (s_sleep != NULL)
        s_sleep(ms);
#endif
}

} // namespace

bool CheckBackgroundPause(unsigned long long msgCallbackAddr, unsigned long long msgCallbackArg)
{
    EnsureSettingsLoaded();
    if (!g_cfg.pauseInBackground)
        return true;
    typedef unsigned char (*MsgCbFn)(unsigned long long);
    MsgCbFn cb = (MsgCbFn)(void*)msgCallbackAddr;
    while (!IsGameWindowFocused()) {
        if (cb != nullptr && cb(msgCallbackArg) == 0)
            return false;
        SleepShortMs(16);
    }
    return true;
}

} // namespace openkami
