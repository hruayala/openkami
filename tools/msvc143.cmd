@echo off
rem SPDX-License-Identifier: GPL-3.0-or-later
rem Runs a command with the modern toolchain (VS 2022 Build Tools, MSVC v143, x64) on PATH.
rem Used for the portable code in port/ (the matching build keeps using tools\msvc140.cmd).
rem Usage: tools\msvc143.cmd cmake --preset default
setlocal
set "VCVARS=C:\Program Files (x86)\Microsoft Visual Studio\2022\BuildTools\VC\Auxiliary\Build\vcvarsall.bat"
if defined OPENKAMI_VCVARS set "VCVARS=%OPENKAMI_VCVARS%"
call "%VCVARS%" x64 >nul || exit /b 1
set "TOOLS=%~dp0..\.tools"
if defined OPENKAMI_TOOLS set "TOOLS=%OPENKAMI_TOOLS%"
set "PATH=%TOOLS%\bin;%TOOLS%\cmake\bin;%TOOLS%\dxc\bin\x64;%PATH%"
%*
exit /b %ERRORLEVEL%
