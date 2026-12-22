@echo off
rem SPDX-License-Identifier: GPL-3.0-or-later
rem Runs a command with the game's toolchain generation (MSVC 19.00 / VS2015 Update 3, x64) on PATH.
rem Usage: tools\msvc140.cmd cl /c foo.cpp
rem
rem Default: VS2015 Update 3 RTM toolchain (cl/link 19.00.24210) extracted from the VS2015 U3 ISO into
rem .tools\msvc-24210. Its static CRT objects (24123) and cvtres (24210) are the exact ones in the game.
rem The game itself used the KB3165756 hotfix compiler/linker (24215.1).
rem Set OPENKAMI_VC to use another v140 VC folder, e.g. the VS2022 "v140" component (19.00.24247.2):
rem   set OPENKAMI_VC=C:\Program Files (x86)\Microsoft Visual Studio 14.0\VC
rem UCRT headers/libs: SDK 10.0.10240 (VS2015 era). Windows headers/libs: SDK 10.0.19041.
setlocal
set "TOOLS=%~dp0..\.tools"
if defined OPENKAMI_TOOLS set "TOOLS=%OPENKAMI_TOOLS%"
set "VC=%TOOLS%\msvc-24210\x\Program Files\Microsoft Visual Studio 14.0\VC"
if defined OPENKAMI_VC set "VC=%OPENKAMI_VC%"
set "SDK=C:\Program Files (x86)\Windows Kits\10"
set "UCRTV=10.0.10240.0"
set "WINV=10.0.19041.0"
set "PATH=%VC%\bin\amd64;%SDK%\bin\%WINV%\x64;%PATH%"
set "INCLUDE=%VC%\include;%SDK%\Include\%UCRTV%\ucrt;%SDK%\Include\%WINV%\shared;%SDK%\Include\%WINV%\um;%SDK%\Include\%WINV%\winrt"
set "LIB=%VC%\lib\amd64;%SDK%\Lib\%UCRTV%\ucrt\x64;%SDK%\Lib\%WINV%\um\x64"
%*
exit /b %ERRORLEVEL%
