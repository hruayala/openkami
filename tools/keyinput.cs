// Held key presses for the game tests (tools/runtest.ps1).
// The kernel reads the keyboard with DirectInput GetDeviceState once per frame (ControllerManagerPC.cpp,
// DIKeyboardDevice::Update), so a key must stay down across at least one poll: SendKeys taps (down and up within
// ~1 ms) are usually missed. Press() sends a scancode key-down through SendInput, waits holdMs, then sends key-up.
using System;
using System.Runtime.InteropServices;
using System.Threading;

public static class KeyInput {
    [StructLayout(LayoutKind.Explicit, Size = 40)]
    struct INPUT {
        [FieldOffset(0)] public uint type;      // INPUT_KEYBOARD = 1
        [FieldOffset(8)] public ushort wVk;
        [FieldOffset(10)] public ushort wScan;
        [FieldOffset(12)] public uint dwFlags;
        [FieldOffset(16)] public uint time;
        [FieldOffset(24)] public IntPtr dwExtraInfo;
    }
    const uint KEYEVENTF_EXTENDEDKEY = 0x1, KEYEVENTF_KEYUP = 0x2, KEYEVENTF_SCANCODE = 0x8;

    [DllImport("user32.dll", SetLastError = true)] static extern uint SendInput(uint n, INPUT[] inputs, int size);
    [DllImport("user32.dll")] public static extern short GetAsyncKeyState(int vk);

    // Set 1 scancodes (DIK_* values); extended keys are marked with 0xE000.
    public static int Scan(string name) {
        switch (name.Trim().Trim('{', '}').ToUpperInvariant()) {
            case "ENTER": case "RETURN": return 0x1C;
            case "ESC": case "ESCAPE": return 0x01;
            case "SPACE": return 0x39;
            case "BACKSPACE": return 0x0E;
            case "TAB": return 0x0F;
            case "UP": return 0xE048;
            case "DOWN": return 0xE050;
            case "LEFT": return 0xE04B;
            case "RIGHT": return 0xE04D;
            case "F1": return 0x3B;   // the game: skips dialogue and most cutscenes (3 presses into gameplay)
            case "F2": return 0x3C;
            case "WAIT": return -1;   // no key: only the 1 s pause between keys
            default: throw new ArgumentException("unknown key '" + name + "' (ENTER ESC SPACE BACKSPACE TAB UP DOWN LEFT RIGHT F1 F2 WAIT)");
        }
    }

    static void Send(int scan, bool up) {
        var i = new INPUT[1];
        i[0].type = 1;
        i[0].wScan = (ushort)(scan & 0xFF);
        i[0].dwFlags = KEYEVENTF_SCANCODE | (up ? KEYEVENTF_KEYUP : 0) | ((scan & 0xE000) != 0 ? KEYEVENTF_EXTENDEDKEY : 0);
        if (SendInput(1, i, Marshal.SizeOf(typeof(INPUT))) != 1)
            throw new InvalidOperationException("SendInput failed: " + Marshal.GetLastWin32Error());
    }

    public static void Press(string name, int holdMs) {
        int scan = Scan(name);
        if (scan < 0) { Thread.Sleep(holdMs); return; }
        Send(scan, false);
        Thread.Sleep(holdMs);
        Send(scan, true);
    }
}
