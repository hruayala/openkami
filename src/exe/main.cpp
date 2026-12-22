// OpenKami.exe: the launcher. Creates the window, loads flower_kernel.dll and main.dll (delay-loaded) and drives the
// game through flower_startup / flower_tick / flower_shutdown. The original also started an online store's client
// library here (startup check, crash dumps, controller init); OpenKami has none.
#include <windows.h>
#include <imm.h>
#include <delayimp.h>
#include <eh.h>
#include <string.h>

#include "hx/GameContentsManager.h"
#include "hx/Region.h"
#include "m2/PCGraphicsSettings.h"
#include "m2/RespectControl.h"
#include "m2/System.h"
#include "m2/SystemConfig.h"
#include "m2/WindowControl.h"

// COM smart pointer (original name/namespace unknown). Only its destructor and vector deleting
// destructor survive in the launcher (0x1400016c0, 0x1400016e0): RealMain releases an array of them
// that is always null in the PC build, so the code is optimised away but the COMDATs are emitted.
template <class T>
class ComPtr {
public:
    ComPtr() : m_ptr(NULL) {}
    // FUNCTION: EXE 0x1400016c0
    ~ComPtr()
    {
        T* ptr = m_ptr;
        if (ptr) {
            m_ptr = NULL;
            ptr->Release();
        }
    }

private:
    T* m_ptr;
};

// FUNCTION: EXE 0x1400016e0 ComPtr<IUnknown>::`vector deleting destructor'

#define IDI_FLOWER 101
#define IDS_TITLE 102
#define IDS_TITLE_JAPANESE 103

// GLOBAL: EXE 0x14000e000
const wchar_t* g_szWindowClass = L"FLOWER-WCN-D7F1EF0C-80A0-4235-992B-9418AFD11C52";
// GLOBAL: EXE 0x14000e438
wchar_t g_szTitleBuffer[16];
// GLOBAL: EXE 0x14000e008
const wchar_t* g_szTitle = g_szTitleBuffer;
// GLOBAL: EXE 0x14000e010
bool g_cursorVisible = true;
// GLOBAL: EXE 0x14000e460
HCURSOR g_hCursor;

bool UpdateMessage(void* param);
LRESULT CALLBACK WndProc(HWND hWnd, UINT message, WPARAM wParam, LPARAM lParam);

// The game language: OPENKAMI_LANGUAGE (japanese / english / french / german), default english (the kernel reads
// the same setting).
static bool IsJapanese()
{
    char language[32];
    DWORD n = GetEnvironmentVariableA("OPENKAMI_LANGUAGE", language, sizeof(language));
    return n != 0 && n < sizeof(language) && _stricmp(language, "japanese") == 0;
}

// FUNCTION: EXE 0x1400017a0
void Alert(const char* caption, const char* text)
{
    MessageBoxA(NULL, text, caption, MB_OK);
}

// Single-instance guard. Returns NULL if another instance owns the mutex.
// FUNCTION: EXE 0x1400017c0
static HANDLE CreateInstanceMutex()
{
    SECURITY_DESCRIPTOR sd;
    InitializeSecurityDescriptor(&sd, SECURITY_DESCRIPTOR_REVISION);
    SetSecurityDescriptorDacl(&sd, TRUE, NULL, FALSE);

    SECURITY_ATTRIBUTES sa;
    sa.nLength = sizeof(sa);
    sa.lpSecurityDescriptor = &sd;
    sa.bInheritHandle = TRUE;

    HANDLE hMutex = CreateMutexW(&sa, FALSE, L"FLOWER-MSMN-FB9CEA0D-5AEC-4BEE-87A2-E6C8054DC80F");
    if (hMutex != NULL && GetLastError() == ERROR_SUCCESS)
        return hMutex;
    return NULL;
}

// Confines the cursor to the window centre and hides it.
// FUNCTION: EXE 0x140001c90
void LockCursor(HWND hWnd)
{
    RECT rect;
    GetWindowRect(hWnd, &rect);
    LONG x = (rect.left + rect.right) / 2;
    LONG y = (rect.top + rect.bottom) / 2;
    rect.left = x;
    rect.top = y;
    rect.right = x + 1;
    rect.bottom = y + 1;
    ClipCursor(&rect);
    if (g_cursorVisible) {
        g_cursorVisible = false;
        ShowCursor(FALSE);
    }
}

// The structured-exception translator around RealMain: reports the exception (the original had a crash dump
// written by the store's library), then RealMain's catch ends the game with -1.
// FUNCTION: EXE 0x140001d40
void MiniDumpFunction(unsigned int nExceptionCode, EXCEPTION_POINTERS* pException)
{
    (void)nExceptionCode;
    (void)pException;
    OutputDebugStringA("OpenKami: unhandled exception, the game stops\n");
}

// Unused leftover of the sample application the launcher grew from (including its "+connect" copy-paste bug).
// FUNCTION: EXE 0x140001d90
void ParseCommandLine(const char* pchCmdLine, const char** ppchServerAddress, const char** ppchLobbyID)
{
    const char* pchConnectParam = "+connect";
    const char* pchConnect = strstr(pchCmdLine, pchConnectParam);
    *ppchServerAddress = NULL;
    if (pchConnect && strlen(pchCmdLine) > (size_t)(pchConnect - pchCmdLine) + strlen(pchConnectParam) + 1)
        *ppchServerAddress = pchCmdLine + (pchConnect - pchCmdLine) + strlen(pchConnectParam) + 1;

    const char* pchConnectLobbyParam = "+connect_lobby";
    const char* pchConnectLobby = strstr(pchCmdLine, pchConnectParam);
    *ppchLobbyID = NULL;
    if (pchConnectLobby && strlen(pchCmdLine) > (size_t)(pchConnectLobby - pchCmdLine) + strlen(pchConnectLobbyParam) + 1)
        *ppchLobbyID = pchCmdLine + (pchConnectLobby - pchCmdLine) + strlen(pchConnectLobbyParam) + 1;
}

// FUNCTION: EXE 0x140001e70
static int RealMain(LPWSTR lpCmdLine, HINSTANCE hInstance, int nCmdShow)
{
    ComPtr<IUnknown>* unused = NULL;
    delete[] unused;
    int result = 0;
    WNDCLASSEXW wcex;
    hx::GameContentsManager contentsManager;
    bool dllsLoaded = false;
    timeBeginPeriod(1);

    do {
        if (FAILED(__HrLoadAllImportsForDll("flower_kernel.dll"))) {
            result = 2;
            break;
        }
        if (FAILED(__HrLoadAllImportsForDll("main.dll"))) {
            result = 2;
            break;
        }
        dllsLoaded = true;

        if (IsJapanese())
            LoadStringW(hInstance, IDS_TITLE_JAPANESE, g_szTitleBuffer, 16);
        else
            LoadStringW(hInstance, IDS_TITLE, g_szTitleBuffer, 16);
        g_hCursor = LoadCursorW(NULL, IDC_ARROW);

        wcex.cbSize = sizeof(WNDCLASSEXW);
        wcex.style = CS_HREDRAW | CS_VREDRAW;
        wcex.lpfnWndProc = WndProc;
        wcex.cbClsExtra = 0;
        wcex.cbWndExtra = 0;
        wcex.hInstance = hInstance;
        wcex.hIcon = LoadIconW(hInstance, MAKEINTRESOURCEW(IDI_FLOWER));
        wcex.hIconSm = LoadIconW(hInstance, MAKEINTRESOURCEW(IDI_FLOWER));
        wcex.hCursor = g_hCursor;
        wcex.hbrBackground = (HBRUSH)(COLOR_WINDOW + 1);
        wcex.lpszMenuName = NULL;
        wcex.lpszClassName = g_szWindowClass;
        RegisterClassExW(&wcex);

        HWND hWnd = CreateWindowExW(0, g_szWindowClass, g_szTitle, WS_SYSMENU | WS_MINIMIZEBOX,
                                    CW_USEDEFAULT, CW_USEDEFAULT, CW_USEDEFAULT, CW_USEDEFAULT,
                                    NULL, NULL, hInstance, NULL);

        m2::WINDOW_TYPE windowType = m2::SystemConfig::getSingletonInstance()->GetWindowType();
        m2::RESOLUTION_ID windowSize = m2::SystemConfig::getSingletonInstance()->GetWindowSize();
        const hx::Size& resolution = m2::getResolution(windowSize);
        bool respectMode = m2::SystemConfig::getSingletonInstance()->GetRespectMode();
        float refreshRate = m2::SystemConfig::getSingletonInstance()->GetRefleshRate();
        m2::AA_MODE aaMode = m2::SystemConfig::getSingletonInstance()->GetAAMode();
        float renderScale = m2::SystemConfig::getSingletonInstance()->GetRenderScale();

        MemSystemInitialize(0);
        HIMC hImc = ImmAssociateContext(hWnd, NULL);
        m2::input::ControllerManager::getSingletonInstance()->SetHWND(hWnd);
        m2::render::SetHwnd(hWnd);

        if (!contentsManager.initialize()) {
            result = 3;
        } else {
            hx::Region region;
            if (!region.initialize(contentsManager.hasExtraContent())) {
                result = 4;
            } else {
                region.setFreeSizeHDDKB(0x7FFFFFFF);
                if (flower_startup(false)) {
                    hx::Size pos = m2::SystemConfig::getSingletonInstance()->GetWindowPos();
                    if (pos.w < 0)
                        pos.w = 0;
                    if (pos.h < 0)
                        pos.h = 0;
                    if (pos.w > GetSystemMetrics(SM_CXVIRTUALSCREEN) || pos.h > GetSystemMetrics(SM_CYVIRTUALSCREEN)) {
                        RECT rect;
                        if (GetWindowRect(hWnd, &rect)) {
                            pos.w = rect.left;
                            pos.h = rect.top;
                        }
                    }
                    m2::WindowControl::getSingletonInstance()->moveWindow(hWnd, pos.w, pos.h, resolution.w, resolution.h);
                    m2::WindowControl::getSingletonInstance()->requestRefleshRate(refreshRate);
                    m2::WindowControl::getSingletonInstance()->requestWindowType(windowType, true);
                    m2::WindowControl::getSingletonInstance()->requestResolution(windowSize);
                    m2::WindowControl::getSingletonInstance()->requestAAMode(aaMode);
                    m2::M2Render_()->getDevice()->SetRenderScale(renderScale);

                    MSG msg;
                    flower_set_update_message_function(UpdateMessage, &msg);
                    if (UpdateMessage(&msg)) {
                        while (flower_tick() && msg.message != WM_QUIT) {
                        }
                    }
                }
                flower_shutdown();
            }
        }
        if (hImc)
            ImmAssociateContext(hWnd, hImc);
    } while (false);

    contentsManager.finalize();
    if (dllsLoaded)
        m2::input::ControllerManager::getSingletonInstance()->Finalize();
    return result;
}

// FUNCTION: EXE 0x1400025f0
void UnlockCursor()
{
    ClipCursor(NULL);
    if (!g_cursorVisible) {
        g_cursorVisible = true;
        ShowCursor(TRUE);
    }
}

// Pumps window messages; installed as main.dll's message callback. Returns false on WM_QUIT.
// FUNCTION: EXE 0x140002630
bool UpdateMessage(void* param)
{
    MSG* msg = (MSG*)param;
    do {
        bool busy = m2::WindowControl::getSingletonInstance()->update();
        busy |= m2::RespectControl::getSingletonInstance()->update();
        m2::PCGraphicsSettings::getSingletonInstance()->Update();
        if (PeekMessageW(msg, NULL, 0, 0, PM_REMOVE)) {
            do {
                TranslateMessage(msg);
                DispatchMessageW(msg);
            } while (PeekMessageW(msg, NULL, 0, 0, PM_REMOVE));
        } else if (!busy) {
            break;
        }
    } while (msg->message != WM_QUIT);
    return msg->message != WM_QUIT;
}

// Inclusive point-in-rectangle test (unlike PtInRect, right/bottom count as inside).
static inline bool IsPointInRect(const RECT& rect, const POINT& pt)
{
    return rect.left <= pt.x && pt.x <= rect.right && rect.top <= pt.y && pt.y <= rect.bottom;
}

// FUNCTION: EXE 0x140002710
LRESULT CALLBACK WndProc(HWND hWnd, UINT message, WPARAM wParam, LPARAM lParam)
{
    switch (message) {
    case WM_CLOSE:
        PostMessageW(hWnd, WM_DESTROY, 0, 0);
        break;
    case WM_DESTROY:
        UnlockCursor();
        if (!m2::WindowControl::getSingletonInstance()->isFullScreen() && !m2::WindowControl::getSingletonInstance()->isBorderless())
            m2::SystemConfig::getSingletonInstance()->SetWindowPos(hWnd);
        PostQuitMessage(0);
        return 0;
    case WM_SIZE: {
        WORD width = LOWORD(lParam);
        WORD height = HIWORD(lParam);
        if (width != 0 && height != 0) {
            m2::WindowControl::getSingletonInstance()->resizeBackBuffers(width, height, false);
            return 0;
        }
        break;
    }
    case WM_ACTIVATE:
        if (LOWORD(wParam) == WA_INACTIVE) {
            UnlockCursor();
        } else {
            POINT pt;
            RECT windowRect;
            GetCursorPos(&pt);
            GetWindowRect(hWnd, &windowRect);
            if (IsPointInRect(windowRect, pt)) {
                RECT clientRect;
                ScreenToClient(hWnd, &pt);
                GetClientRect(hWnd, &clientRect);
                if (!IsPointInRect(clientRect, pt))
                    break;
            }
            LockCursor(hWnd);
        }
        break;
    case WM_SETCURSOR:
        if (LOWORD(lParam) == HTCLIENT) {
            SetCursor(g_hCursor);
            return TRUE;
        }
        break;
    case WM_LBUTTONDOWN: {
        POINT pt;
        RECT clientRect;
        GetCursorPos(&pt);
        ScreenToClient(hWnd, &pt);
        GetClientRect(hWnd, &clientRect);
        if (IsPointInRect(clientRect, pt))
            LockCursor(hWnd);
        break;
    }
    case WM_DWMNCRENDERINGCHANGED: {
        m2::render::Device* device = m2::M2Render_()->getDevice();
        if (device) {
            m2::render::SwapChain* swapChain = device->getSwapChain();
            if (swapChain) {
                m2::WindowControl* windowControl = m2::WindowControl::getSingletonInstance();
                if (!swapChain->isFullScreen() && !windowControl->isBorderless()) {
                    windowControl->requestWindowType((m2::WINDOW_TYPE)0, false);
                    windowControl->save();
                }
            }
        }
        break;
    }
    }
    return DefWindowProcW(hWnd, message, wParam, lParam);
}

// FUNCTION: EXE 0x140002a70
int APIENTRY wWinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPWSTR lpCmdLine, int nCmdShow)
{
    HANDLE hMutex = CreateInstanceMutex();
    if (hMutex == NULL) {
        HWND hWnd = FindWindowW(g_szWindowClass, NULL);
        if (hWnd != NULL) {
            if (IsIconic(hWnd))
                OpenIcon(hWnd);
            BringWindowToTop(hWnd);
            FLASHWINFO fwi;
            fwi.cbSize = sizeof(fwi);
            fwi.hwnd = hWnd;
            fwi.dwFlags = FLASHW_ALL | FLASHW_TIMERNOFG;
            fwi.uCount = 0;
            fwi.dwTimeout = 0;
            FlashWindowEx(&fwi);
        }
        return 0;
    }

    int result;
    if (IsDebuggerPresent()) {
        // Don't mask exceptions while debugging.
        result = RealMain(lpCmdLine, hInstance, nCmdShow);
    } else {
        _set_se_translator(MiniDumpFunction);
        try {
            result = RealMain(lpCmdLine, hInstance, nCmdShow);
        } catch (...) {
            result = -1;
        }
    }
    ReleaseMutex(hMutex);
    CloseHandle(hMutex);
    return result;
}
