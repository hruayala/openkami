# SPDX-License-Identifier: GPL-3.0-or-later
# Start a build of the game in its own folder (build\run), wait, take a screenshot and close it again.
#
#   powershell -ExecutionPolicy Bypass -File tools\runtest.ps1 -Kernel p4gpu11 -Main build\s3\clang\main.dll [-Seconds 30]
#   powershell -ExecutionPolicy Bypass -File tools\runtest.ps1 -Kernel p4gpu11 -Main build\s3\clang\main.dll -Interactive
#
# The game takes over the screen while it runs. build\run holds copies of the programs and a junction data_pc ->
# okami\data_pc (no game data is copied). Remove the junction with `cmd /c rmdir build\run\data_pc`, never with
# Remove-Item -Recurse, which would follow it into your game files.
#
# -Main PATH     required: the main.dll to run, started with our OpenKami.exe (build\out).
# -Kernel        p4gpu11: the portable kernel (build\port\p4\gpu11, with SDL3.dll), the one you play;
#                p4d3d11: the same on Direct3D 11; ours: the comparison build (build\out)
# -KernelPath    p4gpu11 only: another flower_kernel.dll, with its SDL3.dll beside it
# -Interactive   for playing: no time limit and no keys. Every F12 press saves a screenshot to build\run\shots.
# -Seconds       how long to wait before the keys and the screenshot (default 30)
# -Keys          keys to press after that, separated by commas, one second apart: ENTER ESC SPACE BACKSPACE TAB UP DOWN
#                LEFT RIGHT F1 F2, or WAIT for a pause. Sent only while the game window is in front. F1 skips dialogue.
# -KeyHoldMs     how long each key stays down (default 200)
# -ShotAfterMs   wait between the last key and the screenshot (default 5000)
# -Shots         p4gpu11 only: frame numbers to save, for example "300,600,900"
# -Driver        p4gpu11 only: vulkan or direct3d12 (default: SDL decides)
# -AAMode N      change the anti-aliasing setting for this run
# -Loader        start the game through OpenKami's own program loader (build it with tools\peloader_test.py)
# -Coverage, -Watch, -State, -CovArgs   need the project's internal tracer (build\coverage\covtrace.exe), which is not
#                part of the public repository
#
# Screenshots: build\run\shot_<kernel>.png (whole window) and shot_<kernel>_client.png. Log: build\run\gpu11.log.
param(
    [ValidateSet("ours", "p4d3d11", "p4gpu11")] [string]$Kernel = "ours",
    [int]$Seconds = 30,
    [string]$Keys = "",
    [int]$KeyHoldMs = 200,
    [int]$AAMode = -1,
    [string]$Shots = "",
    [string]$Driver = "",
    [switch]$Interactive,
    [string]$Coverage = "",
    [string]$State = "",
    [string]$Watch = "",
    [string]$Main = "",
    [string]$KernelPath = "",   # p4gpu11 only: use this flower_kernel.dll (and the SDL3.dll beside it) instead of build\port\p4\gpu11
    [int]$ShotAfterMs = 5000,  # screenshot delay after the last key (short: catch a brief effect)
    [string]$CovArgs = "",   # extra covtrace options (e.g. "--calls 250 --snap-first-ms 30000")
    [switch]$Loader          # start through our PE loader (build\peloader\host\pel_boot.exe) instead of the OS loader
)
$ErrorActionPreference = "Stop"
$root = Split-Path -Parent $PSScriptRoot
$run = Join-Path $root "build\run"
New-Item -ItemType Directory -Force $run | Out-Null
if ($Main -eq "") { throw "-Main <main.dll> is required (this script runs OpenKami's own build)" }
$exeName = "OpenKami.exe"
$gameExe = Join-Path $run $exeName
Copy-Item (Join-Path $root "build\out\OpenKami.exe") $run -Force
"OpenKami.exe: ours (build\out)"
Copy-Item (Resolve-Path $Main) (Join-Path $run "main.dll") -Force; "main.dll: $Main"
# Portable mode as in the release zip: saves and settings in build\run\user (the first start copies the older
# %APPDATA%\OKAMI HD and %APPDATA%\OpenKami\saves\<id> once).
$portable = Join-Path $run "portable.txt"
if (-not (Test-Path $portable)) { [IO.File]::WriteAllText($portable, "OpenKami portable mode: user data in the user folder next to OpenKami.exe.`n") }
if (-not (Test-Path (Join-Path $run "data_pc"))) {
    cmd /c mklink /J (Join-Path $run "data_pc") (Join-Path $root "okami\data_pc") | Out-Null
}
$src = switch ($Kernel) {
    "ours" { Join-Path $root "build\out\flower_kernel.dll" }
    "p4d3d11" { Join-Path $root "build\port\p4\d3d11\flower_kernel.dll" }
    "p4gpu11" { Join-Path $root "build\port\p4\gpu11\flower_kernel.dll" }
}
if ($KernelPath -ne "" -and $Kernel -eq "p4gpu11") { $src = (Resolve-Path $KernelPath).Path; "flower_kernel.dll: $src" }
Copy-Item $src (Join-Path $run "flower_kernel.dll") -Force
$sdl = Join-Path $run "SDL3.dll"
if ($Kernel -eq "p4gpu11") {
    Copy-Item (Join-Path (Split-Path -Parent $src) "SDL3.dll") $sdl -Force
} elseif (Test-Path $sdl) {
    Remove-Item $sdl
}
$cnf = Join-Path $run "userdata\okami_cnf.ini"
$cnfSaved = $null
if ($AAMode -ge 0 -and (Test-Path $cnf)) {
    $cnfSaved = [IO.File]::ReadAllText($cnf)
    [IO.File]::WriteAllText($cnf, ($cnfSaved -replace "(?m)^AAMode=\d+", "AAMode=$AAMode"))
}
foreach ($v in "GPU11_LOG", "GPU11_SCREENSHOT", "GPU11_DRIVER") { Remove-Item "Env:$v" -ErrorAction SilentlyContinue }
if ($Kernel -eq "p4gpu11") {
    $log = Join-Path $run "gpu11.log"
    if (Test-Path $log) { Remove-Item $log }
    $env:GPU11_LOG = $log
    Get-ChildItem $run -Filter "shot_p4gpu11_*.png" | Remove-Item
    if ($Shots) { $env:GPU11_SCREENSHOT = (Join-Path $run "shot_p4gpu11.png") + "," + $Shots }
    if ($Driver) { $env:GPU11_DRIVER = $Driver }
}

Add-Type -AssemblyName System.Drawing, System.Windows.Forms
Add-Type -Path (Join-Path $PSScriptRoot "keyinput.cs")
Add-Type @"
using System;
using System.Runtime.InteropServices;
public static class W {
    [StructLayout(LayoutKind.Sequential)] public struct RECT { public int L, T, R, B; }
    [DllImport("user32.dll")] public static extern bool GetWindowRect(IntPtr h, out RECT r);
    [DllImport("user32.dll")] public static extern bool GetClientRect(IntPtr h, out RECT r);
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern IntPtr GetForegroundWindow();
    [DllImport("user32.dll")] public static extern short GetAsyncKeyState(int vk);
    [DllImport("user32.dll")] public static extern bool PrintWindow(IntPtr h, IntPtr hdc, uint flags);
    [DllImport("user32.dll")] public static extern bool IsHungAppWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern bool SetProcessDPIAware();
}
"@
# Real pixel sizes for the screenshots: a DPI-unaware script sees a scaled-down client rect and PrintWindow crops.
[W]::SetProcessDPIAware() | Out-Null

function Save-PrintWindow([IntPtr]$h, [int]$w, [int]$hgt, [uint32]$flags, [string]$path) {
    $bmp = New-Object System.Drawing.Bitmap $w, $hgt
    $g = [System.Drawing.Graphics]::FromImage($bmp)
    $hdc = $g.GetHdc()
    $ok = [W]::PrintWindow($h, $hdc, $flags)
    $g.ReleaseHdc($hdc)
    $bmp.Save($path, [System.Drawing.Imaging.ImageFormat]::Png)
    "screenshot: $path (PrintWindow $ok)"
}

if ($Loader -and ($Coverage -or $Watch)) { throw "-Loader cannot be combined with -Coverage or -Watch" }
$tracer = $null
try {
    if ($Coverage -or $Watch) {
        $cov = [IO.Path]::GetFullPath($(if ($Coverage) { $Coverage } else { $Watch }))
        $exe = Join-Path $root "build\coverage\covtrace.exe"
        if (-not (Test-Path $exe)) { throw "missing ${exe}: the tracer is not part of the public repository" }
        $pidFile = Join-Path $run "covtrace.pid"
        if (Test-Path $pidFile) { Remove-Item $pidFile }
        $mod = if ($Coverage) { "main.dll" } else { "no-such-module.dll" }  # -Watch: nothing armed
        $targs = @("--out", "`"$cov`"", "--module", $mod, "--pid-file", "`"$pidFile`"")
        $leaves = Join-Path $root "build\coverage\main_leaf_starts.txt"
        if ($Coverage -and (Test-Path $leaves)) { $targs += @("--extra", "`"$leaves`"") }
        # Jump tables inside .pdata ranges must never get an int3 (boot crash at 0x6013cc without this).
        $skip = Join-Path $root "build\coverage\main_skip.txt"
        if ($Coverage) {
            if (-not (Test-Path $skip)) { throw "missing ${skip}: it comes with the tracer" }
            $targs += @("--skip", "`"$skip`"")
        }
        if ($State) {
            if (-not $Coverage) { throw "-State needs -Coverage" }
            New-Item -ItemType Directory -Force $State | Out-Null
            $targs += @("--state", "`"$([IO.Path]::GetFullPath($State))`"")
        }
        if ($CovArgs) { $targs += $CovArgs.Split(" ") }
        $targs += @("--", "`"$gameExe`"")
        $tracer = Start-Process -FilePath $exe -ArgumentList $targs -WorkingDirectory $run -NoNewWindow -PassThru
        $null = $tracer.Handle  # cache the handle, or ExitCode stays empty (PowerShell 5.1)
        for ($i = 0; $i -lt 100 -and -not (Test-Path $pidFile); $i++) { Start-Sleep -Milliseconds 100 }
        if (-not (Test-Path $pidFile)) { throw "covtrace did not start the game" }
        $p = Get-Process -Id ([int](Get-Content $pidFile))
        "$(if ($Coverage) { "coverage" } else { "watch" }): $cov (game pid $($p.Id))"
    } elseif ($Loader) {
        # our program loader maps flower_kernel.dll, main.dll and the exe (port/src/peloader/pel_boot.cpp); log and
        # shim hit counts in build\run\peloader.log and peloader_shims.txt; a crash prints its stack there as module+RVA.
        $boot = Join-Path $root "build\peloader\host\pel_boot.exe"
        if (-not (Test-Path $boot)) { throw "missing $boot (python -I tools/peloader_test.py)" }
        $p = Start-Process -FilePath $boot -ArgumentList @("--game", "`"$run`"", "--exe", $exeName) -WorkingDirectory $run -PassThru
        $null = $p.Handle  # cache the handle, or ExitCode stays empty (PowerShell 5.1)
        "loader: $boot (log build\run\peloader.log)"
    } else {
        $p = Start-Process -FilePath $gameExe -WorkingDirectory $run -PassThru
        $null = $p.Handle  # cache the handle, or ExitCode stays empty (PowerShell 5.1)
    }
    if ($Interactive) {
        # screenshots of every session are kept: build\run\shots\play_<kernel>_<start time>_<n>.png
        $shots = Join-Path $run "shots"; New-Item -ItemType Directory -Force $shots | Out-Null
        $stamp = Get-Date -Format "yyyyMMdd-HHmmss"
        # every F12 is also a time mark (seconds since the game started): build\run\marks.txt, or for coverage runs
        # <hit file>.marks.txt (so that a later run cannot overwrite it)
        $marks = if ($Coverage) { [IO.Path]::GetFullPath($Coverage) + ".marks.txt" } else { Join-Path $run "marks.txt" }
        Set-Content -Path $marks -Value "# F12 marks: n seconds_since_game_start" -Encoding ascii
        "interactive: play; F12 = screenshot; close the game to finish"
        $n = 0; $was = $false
        while (-not $p.HasExited) {
            Start-Sleep -Milliseconds 50
            $down = ([W]::GetAsyncKeyState(0x7B) -band 0x8000) -ne 0
            $p.Refresh()
            $h = $p.MainWindowHandle
            if ($down -and -not $was -and $h -ne [IntPtr]::Zero -and [W]::GetForegroundWindow() -eq $h) {
                $c = New-Object W+RECT
                [W]::GetClientRect($h, [ref]$c) | Out-Null
                if ($c.R -gt 0 -and $c.B -gt 0) {
                    $n++
                    Save-PrintWindow $h $c.R $c.B 3 (Join-Path $shots "play_${Kernel}_${stamp}_$n.png")
                    $at = [math]::Round(((Get-Date) - $p.StartTime).TotalSeconds, 1)
                    "  at $at s"
                    Add-Content -Path $marks -Value "$n $at" -Encoding ascii
                }
            }
            $was = $down
        }
        if ($tracer) {
            $tracer.WaitForExit()
            "exit code $($tracer.ExitCode) (via covtrace), $n screenshots; coverage: $cov"
        } else {
            # ExitCode/ExitTime can be unavailable after a crash (PowerShell 5.1): report what is known.
            $code = try { "0x{0:X8}" -f [uint32]([int64]$p.ExitCode -band 0xFFFFFFFF) } catch { "unknown" }
            $secs = try { [int](($p.ExitTime - $p.StartTime).TotalSeconds) } catch { "?" }
            "exit code $code after $secs s, $n screenshots"
            if ($code -ne "0x00000000") {
                "crashed: newest dump in $env:LOCALAPPDATA\CrashDumps (python -I tools/dumpstack.py <file.dmp>)"
            }
        }
        exit 0
    }
    $deadline = (Get-Date).AddSeconds($Seconds)
    while ((Get-Date) -lt $deadline -and -not $p.HasExited) { Start-Sleep -Milliseconds 500; $p.Refresh() }
    if ($p.HasExited) {
        "EXITED early: code $($p.ExitCode)"
        exit 1
    }
    $p.Refresh()
    "alive: title='$($p.MainWindowTitle)' workingset=$([int]($p.WorkingSet64 / 1MB)) MB"
    $h = $p.MainWindowHandle
    if ($h -ne [IntPtr]::Zero) {
        if ($Keys) {
            [W]::SetForegroundWindow($h) | Out-Null
            Start-Sleep -Milliseconds 500
            $klist = $Keys -split ","
            for ($ki = 0; $ki -lt $klist.Count; $ki++) {
                $key = $klist[$ki]
                if ([W]::GetForegroundWindow() -ne $h) { "keys: game window is not in the foreground; '$key' and later keys not sent"; break }
                [KeyInput]::Press($key, $KeyHoldMs)
                "key: $($key.Trim()) held $KeyHoldMs ms at $([int]((Get-Date) - $p.StartTime).TotalSeconds) s"
                if ($ki -lt $klist.Count - 1) { Start-Sleep -Seconds 1 }
            }
            Start-Sleep -Milliseconds $ShotAfterMs
        }
        # a hung window (no message processing for 5 s) would block PrintWindow forever: report it and kill
        if ([W]::IsHungAppWindow($h)) { "HUNG: window not responding; killing"; $p.Kill(); $p.WaitForExit(15000) | Out-Null; return }
        # PW_RENDERFULLCONTENT (2): captures the window itself even when other windows cover it; | PW_CLIENTONLY (1).
        $r = New-Object W+RECT
        [W]::GetWindowRect($h, [ref]$r) | Out-Null
        if ($r.R - $r.L -gt 0 -and $r.B - $r.T -gt 0) {
            Save-PrintWindow $h ($r.R - $r.L) ($r.B - $r.T) 2 (Join-Path $run "shot_$Kernel.png")
        }
        $c = New-Object W+RECT
        [W]::GetClientRect($h, [ref]$c) | Out-Null
        if ($c.R -gt 0 -and $c.B -gt 0) {
            Save-PrintWindow $h $c.R $c.B 3 (Join-Path $run "shot_${Kernel}_client.png")
        }
    }
    $p.CloseMainWindow() | Out-Null
    if (-not $p.WaitForExit(15000)) { "did not exit after WM_CLOSE; killing"; $p.Kill() } else { "exit code $($p.ExitCode)" }
    if ($tracer) { $tracer.WaitForExit(); "coverage: $cov" }
} finally {
    if ($cnfSaved -ne $null) { [IO.File]::WriteAllText($cnf, $cnfSaved) }
    foreach ($v in "GPU11_LOG", "GPU11_SCREENSHOT", "GPU11_DRIVER") { Remove-Item "Env:$v" -ErrorAction SilentlyContinue }
}
