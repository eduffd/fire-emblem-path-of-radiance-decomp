"""Objcopy path resolution fixtures: the Windows .exe suffix cannot be dropped.

Issue #189: rename_symbol resolved build/binutils/powerpc-eabi-objcopy on
every platform, but the Windows binutils download writes
powerpc-eabi-objcopy.exe, so the GFEP01 and GFEJ01 RENAME steps failed with
"rename_symbol: missing ...\\build\\binutils\\powerpc-eabi-objcopy".

Cases:

  windows  objcopy_path(root, windows=True) ends in powerpc-eabi-objcopy.exe
  posix    objcopy_path(root, windows=False) is extensionless
  live     objcopy_path(REPO) on this host names an existing file

Usage: python3 -m tools.fe9.rename_symbol_fixtures
"""
import io
import sys
import time
from pathlib import Path

if __package__ is None or not __package__:
    sys.path.insert(0, str(Path(__file__).resolve().parents[3]))

from tools.fe9 import cli
from tools.fe9.rename_symbol import objcopy_path

REPO = Path(__file__).resolve().parents[2]


def _windows_case() -> tuple[bool, str]:
    got = objcopy_path(Path("repo"), windows=True)
    want = Path("repo") / "build" / "binutils" / "powerpc-eabi-objcopy.exe"
    if got != want:
        return False, f"RED  windows: expected {want}, got {got}"
    return True, "ok   windows: resolution ends in powerpc-eabi-objcopy.exe"


def _posix_case() -> tuple[bool, str]:
    got = objcopy_path(Path("repo"), windows=False)
    want = Path("repo") / "build" / "binutils" / "powerpc-eabi-objcopy"
    if got != want:
        return False, f"RED  posix: expected {want}, got {got}"
    return True, "ok   posix: resolution is extensionless"


def _live_case() -> tuple[bool, str]:
    if not (REPO / "build" / "binutils").is_dir():
        return True, ("skip live: build/binutils is not provisioned "
                      "on this checkout")
    got = objcopy_path(REPO)
    if not got.is_file():
        return False, f"RED  live: {got} is not an existing file"
    return True, f"ok   live: {got} exists on this host"


def run() -> int:
    ts = time.strftime("%Y%m%d-%H%M%S")
    ev = REPO / ".verify" / f"rename-symbol-fixtures-{ts}"
    ev.mkdir(parents=True, exist_ok=True)
    ok = True
    lines = []

    def say(msg: str) -> None:
        lines.append(msg)
        print(msg)

    for case in (_windows_case, _posix_case, _live_case):
        good, text = case()
        ok = ok and good
        say(text)
    verdict = ("rename-symbol-fixtures GREEN" if ok
               else "rename-symbol-fixtures RED")
    say(verdict)
    io.open(ev / "summary.txt", "w", encoding="utf-8",
            newline="").write("\n".join(lines) + "\n")
    print(f"rename-symbol-fixtures evidence: {ev.relative_to(REPO).as_posix()}")
    return 0 if ok else 1


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    cli.parser("rename_symbol_fixtures", __doc__.splitlines()[0]).parse_args(argv)
    return run()


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
