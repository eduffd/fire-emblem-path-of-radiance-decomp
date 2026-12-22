#!/usr/bin/env python3
"""Line-ending fixtures: the CRLF checkout and tracked-blob rule cannot regress.

Issue #190: .gitattributes held only the decisions merge driver. A fresh
Windows clone inherits core.autocrlf=true and checks Python and shell files
out CRLF; gate_lanes_check.py's byte-exact live match in gate.py fails on
the CRLF file. The fix pins text=auto eol=lf (with explicit Python/shell/
workflow/TOML/sha1/config-txt rules), keeps *.bat CRLF, and marks
.audit/** -text -eol so append-only audit blobs keep their existing line
endings.

Cases:

  fresh    a temp repo using the real .gitattributes cloned with
           core.autocrlf=true checks out Python, shell, workflow, TOML,
           config txt, and C files LF; .audit CRLF/mixed blobs, *.bat CRLF,
           binary bytes, and empty files stay exact; eol_check.scan is clean
  shapes   eol_check.scan flags i/crlf and i/mixed text paths and exempts
           .audit/, *.bat, binary (-text), and empty (none) paths
  live     the real tree has no tracked CRLF/mixed text path outside the
           exemptions

Usage: python3 -m tools.fe9.eol_fixtures
"""
import io
import shutil
import sys
import tempfile
import time
from pathlib import Path

if __package__ is None or not __package__:
    sys.path.insert(0, str(Path(__file__).resolve().parents[3]))

from tools.fe9 import cli, eol_check, proc

REPO = Path(__file__).resolve().parents[2]


def _git(root: Path, *args: str) -> str:
    r = proc.git(root, *args)
    if r.returncode != 0:
        raise AssertionError(
            f"git {' '.join(args)} failed ({r.returncode}): "
            f"{r.stderr.strip()[:200]}")
    return r.stdout


def _repo(root: Path) -> None:
    root.mkdir(parents=True, exist_ok=True)
    _git(root, "init", "-q")
    _git(root, "config", "user.email", "eol@example.invalid")
    _git(root, "config", "user.name", "eol fixture")
    _git(root, "config", "core.autocrlf", "false")


def _write(root: Path, rel: str, data: bytes) -> None:
    p = root / rel
    p.parent.mkdir(parents=True, exist_ok=True)
    p.write_bytes(data)


def _fresh_case(tmp: Path) -> tuple[bool, str]:
    src = tmp / "fresh-src"
    files = {
        "tools/gate.py": b"def gate():\n    return 1\n",
        "tools/run.sh": b"#!/bin/sh\necho ok\n",
        ".github/workflows/ci.yml": b"name: CI\non: [push]\n",
        "config/GFEE01/units.toml": b"schema = 1\n",
        "config/GFEE01/symbols.txt": b"80000000: fn\n",
        ".claude/skills/gate-lanes/scripts/gate_lanes_check.py":
            b"x = 1\n",
        "src/code.c": b"int f(void) { return 0; }\n",
        ".audit/crlf.tsv": b"a\t1\r\nb\t2\r\n",
        ".audit/mixed.txt": b"a\r\nb\n",
        "run.bat": b"@echo off\r\necho hi\r\n",
        "blob.dol": b"\x00\x01\r\n\xff\n",
        "empty.txt": b"",
    }
    try:
        _repo(src)
        (src / ".gitattributes").write_bytes(
            (REPO / ".gitattributes").read_bytes())
        for rel, data in files.items():
            _write(src, rel, data)
        _git(src, "add", "-A")
        _git(src, "commit", "-q", "-m", "fixture")
        dst = tmp / "fresh-clone"
        _git(tmp, "-c", "core.autocrlf=true", "clone", "-q",
             str(src), str(dst))
    except Exception as e:  # noqa: BLE001 - a fixture asserts by raising
        return False, f"RED  fresh: {type(e).__name__}: {e}"
    lf_paths = (
        "tools/gate.py",
        "tools/run.sh",
        ".github/workflows/ci.yml",
        "config/GFEE01/units.toml",
        "config/GFEE01/symbols.txt",
        ".claude/skills/gate-lanes/scripts/gate_lanes_check.py",
        "src/code.c",
    )
    crlf = [rel for rel in lf_paths if b"\r" in (dst / rel).read_bytes()]
    if crlf:
        return False, (f"RED  fresh: core.autocrlf=true clone checked out "
                       f"CRLF for {', '.join(crlf)}")
    for rel in (".audit/crlf.tsv", ".audit/mixed.txt", "blob.dol",
                "empty.txt"):
        if (dst / rel).read_bytes() != files[rel]:
            return False, (f"RED  fresh: exemption changed {rel}'s bytes "
                           "through the fresh clone")
    if (dst / "run.bat").read_bytes() != files["run.bat"]:
        return False, "RED  fresh: *.bat did not keep its CRLF checkout"
    bad, total, err = eol_check.scan(dst)
    if err:
        return False, f"RED  fresh: scan failed on clone: {err}"
    if bad:
        return False, (f"RED  fresh: scan flagged {bad[0][0]} "
                       f"({bad[0][1]}) in the fresh clone")
    return True, (f"ok   fresh: core.autocrlf=true clone checked out "
                  f"{len(lf_paths)} LF paths, kept .audit/mixed/bat/binary "
                  f"exact, scan clean over {total} eligible paths")


def _shapes_case(tmp: Path) -> tuple[bool, str]:
    root = tmp / "shapes"
    files = {
        "code_crlf.py": b"a = 1\r\nb = 2\r\n",
        "code_mixed.py": b"a = 1\r\nb = 2\n",
        "clean.py": b"a = 1\n",
        ".audit/crlf.tsv": b"a\r\nb\r\n",
        ".audit/mixed.txt": b"a\r\nb\n",
        "run.bat": b"@echo off\r\necho hi\r\n",
        "blob.bin": b"\x00\r\n\x01",
        "empty.txt": b"",
    }
    try:
        _repo(root)
        for rel, data in files.items():
            _write(root, rel, data)
        _git(root, "add", "-A")
        _git(root, "commit", "-q", "-m", "fixture")
    except Exception as e:  # noqa: BLE001 - a fixture asserts by raising
        return False, f"RED  shapes: {type(e).__name__}: {e}"
    bad, total, err = eol_check.scan(root)
    if err:
        return False, f"RED  shapes: scan failed: {err}"
    got = sorted(bad)
    want = [("code_crlf.py", "i/crlf"), ("code_mixed.py", "i/mixed")]
    if got != want:
        return False, f"RED  shapes: scan returned {got}, want {want}"
    if total != 3:
        return False, (f"RED  shapes: scan counted {total} eligible paths, "
                       "want 3 (two bad + one clean)")
    return True, ("ok   shapes: i/crlf and i/mixed flagged; .audit/, *.bat, "
                  "binary (-text), and empty (none) exempt")


def _live_case() -> tuple[bool, str]:
    bad, eligible, err = eol_check.scan(REPO)
    if err:
        return False, f"RED  live: eol_check.scan failed: {err}"
    if bad:
        p, eol = bad[0]
        return False, (f"RED  live: {len(bad)} tracked CRLF/mixed text "
                       f"path(s) outside exemptions; first {p} ({eol})\n"
                       f"    fix: git add --renormalize -- {p}")
    return True, (f"ok   live: {eligible} eligible tracked text path(s) use "
                  "LF; .audit/, *.bat, binary and empty paths exempt")


def run() -> int:
    ts = time.strftime("%Y%m%d-%H%M%S")
    ev = REPO / ".verify" / f"eol-fixtures-{ts}"
    ev.mkdir(parents=True, exist_ok=True)
    ok = True
    lines = []

    def say(msg: str) -> None:
        lines.append(msg)
        print(msg)

    tmp = Path(tempfile.mkdtemp(prefix="fe9-eol-fixtures-"))
    try:
        for case in (_fresh_case, _shapes_case):
            good, text = case(tmp)
            ok = ok and good
            say(text)
    finally:
        shutil.rmtree(tmp, ignore_errors=True)
    good, text = _live_case()
    ok = ok and good
    say(text)
    verdict = "eol-fixtures GREEN" if ok else "eol-fixtures RED"
    say(verdict)
    io.open(ev / "summary.txt", "w", encoding="utf-8",
            newline="").write("\n".join(lines) + "\n")
    print(f"eol-fixtures evidence: {ev.relative_to(REPO).as_posix()}")
    return 0 if ok else 1


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    cli.parser("eol_fixtures", __doc__.splitlines()[0]).parse_args(argv)
    return run()


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
