# SPDX-License-Identifier: GPL-3.0-or-later
# Source in Git Bash (Windows) or a Linux shell before working:  source ./env.sh
# Everything downloaded lives in .tools/ and .venv/ — delete those two folders to remove it all.
OPENKAMI_ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd -W 2>/dev/null || pwd)"
export OPENKAMI_ROOT
export JAVA_HOME="$OPENKAMI_ROOT/.tools/jdk"
export GHIDRA_INSTALL_DIR="$OPENKAMI_ROOT/ghidra"
export UV_PYTHON_INSTALL_DIR="$OPENKAMI_ROOT/.tools/python"
export UV_CACHE_DIR="$OPENKAMI_ROOT/.tools/uv-cache"
export UV_TOOL_DIR="$OPENKAMI_ROOT/.tools/uv-tools"
export UV_PROJECT_ENVIRONMENT="$OPENKAMI_ROOT/.venv"
export UV_PYTHON_INSTALL_BIN=0
export UV_PYTHON_INSTALL_REGISTRY=0
# To use another "v140" compiler folder for tools/msvc140.cmd, set OPENKAMI_VC (Windows builds only).
_r="$(cygpath -u "$OPENKAMI_ROOT" 2>/dev/null || echo "$OPENKAMI_ROOT")"
# The project's Python environment: .venv/Scripts on Windows, .venv/bin on Linux.
export PATH="$_r/.venv/Scripts:$_r/.venv/bin:$_r/.tools/bin:$_r/.tools/cmake/bin:$_r/.tools/jdk/bin:$PATH"
unset _r
