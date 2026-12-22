# SPDX-License-Identifier: GPL-3.0-or-later
# Dot-source in PowerShell before working:  . .\env.ps1
# Everything downloaded lives in .tools\ and .venv\ — delete those two folders to remove it all.
$root = $PSScriptRoot
$env:OPENKAMI_ROOT        = $root
$env:JAVA_HOME            = "$root\.tools\jdk"
$env:GHIDRA_INSTALL_DIR   = "$root\ghidra"
$env:UV_PYTHON_INSTALL_DIR = "$root\.tools\python"
$env:UV_CACHE_DIR         = "$root\.tools\uv-cache"
$env:UV_TOOL_DIR          = "$root\.tools\uv-tools"
$env:UV_PROJECT_ENVIRONMENT = "$root\.venv"
$env:UV_PYTHON_INSTALL_BIN = "0"
$env:UV_PYTHON_INSTALL_REGISTRY = "0"
# To use another "v140" compiler folder for tools\msvc140.cmd, set $env:OPENKAMI_VC.
$env:PATH = "$root\.venv\Scripts;$root\.tools\bin;$root\.tools\cmake\bin;$root\.tools\jdk\bin;$env:PATH"
Write-Host "OpenKami environment loaded ($root)"
