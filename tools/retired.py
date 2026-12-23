# SPDX-License-Identifier: GPL-3.0-or-later
"""Remove what earlier versions of the build generated and the build no longer uses.

    python -I tools/retired.py

Versions up to 1.0.1 generated src/main/lifted_cri and src/main/lifted_crt. The links take every object file they find, so
what is left of these folders (sources and objects) has to go first. tools/build.py, tools/clangbuild.py and
tools/linuxgame.py run this for you. Without such leftovers it does nothing.
"""
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
FOLDERS = ("lifted_cri", "lifted_crt")          # of src/main
GENERATED = (".cpp", ".obj", ".o", ".d")


def remove():
    build = ROOT / "build"
    for name in FOLDERS:
        for folder in (ROOT / "src" / "main" / name, build / "obj" / "main" / name,
                       build / "clang" / "MAIN" / "obj" / name, *build.glob(f"*/obj/main/{name}")):
            if not folder.is_dir():
                continue
            for p in folder.iterdir():
                if p.suffix in GENERATED:
                    p.unlink()
            left = any(folder.iterdir())
            if not left:
                folder.rmdir()
            print(f"retired: removed {'the generated files of ' if left else ''}{folder.relative_to(ROOT).as_posix()}")


if __name__ == "__main__":
    remove()
