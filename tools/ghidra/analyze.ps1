# SPDX-License-Identifier: GPL-3.0-or-later
# Headless Ghidra import + auto-analysis of one reference binary into ghidra_projects/<name>.
# Usage: tools\ghidra\analyze.ps1 main.dll   (file name inside orig/)
param([Parameter(Mandatory)][string]$Binary, [string]$MaxMem = "8G")
$ErrorActionPreference = "Stop"
$root = Resolve-Path "$PSScriptRoot\..\.."
. "$root\env.ps1" | Out-Null
$name = [IO.Path]::GetFileNameWithoutExtension($Binary)
$proj = "$root\ghidra_projects\$name"
New-Item -ItemType Directory -Force $proj | Out-Null
$env:GHIDRA_HEADLESS_MAXMEM = $MaxMem
& "$root\ghidra\support\analyzeHeadless.bat" $proj $name `
    -import "$root\orig\$Binary" -overwrite `
    -log "$proj\analyze.log" -scriptlog "$proj\script.log"
exit $LASTEXITCODE
