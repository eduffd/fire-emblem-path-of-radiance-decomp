"""Text-IO encoding fixtures: the code-page class is impossible to re-add.

The class: a text-mode IO site without an explicit encoding decodes or
writes with the console code page. On the Windows host that is cp1252, and
the record shows what it costs: 281fcf4d and 60778b9e (hook-critical
modules), d7b5fce0 / PR #133 (stdio, after every wave box exported
PYTHONUTF8 as a workaround), 6aafe61f (subprocess captures: a cp1252-
undefined byte killed the reader thread and the guard raised AttributeError
instead of reporting its damage), 4d68839f (cite reads), 7415a79b (the
third instance PR #133 owns), and 0dab4699, where a crashed cite append
truncated DECISIONS.tsv to 0 rows. The sibling mechanism is newline
translation: 50223f9f rewrote all of configure.py for a 2-line edit
because a text-mode write turned every LF into CRLF.

The lint is the enforcement. scan_tree names every text-IO site in
tools/, .claude/skills/ and configure.py that lacks an explicit encoding
(writes also lack newline=""), with the file, the line, and the fix.

Cases:

  shapes    the lint flags each bad shape (read_text, write_text, open
            text read, open text write, subprocess text capture) and
            passes the good shapes (explicit encoding, binary mode)
  pin       runtime replay of d7b5fce0: a child under
            PYTHONIOENCODING=cp1252 that imports tools.fe9 prints a
            cp1252-undefined character and exits 0; the same child
            without the import fails, so the hostile env is real
  capture   runtime replay of 6aafe61f: byte 0x9d (cp1252-undefined)
            under the repo capture contract (encoding="utf-8",
            errors="replace") decodes to a replacement character, and
            the bare cp1252 decode of the same byte raises
  live      the real tree: scan_tree is clean, so the lane cannot ship
            while an unencoded site exists

Usage: python3 -m tools.fe9.encoding_fixtures
"""
import ast
import io
import os
import shutil
import subprocess
import sys
import tempfile
import time
from pathlib import Path

if __package__ is None or not __package__:
    sys.path.insert(0, str(Path(__file__).resolve().parents[3]))

from tools.fe9 import cli

REPO = Path(__file__).resolve().parents[2]

SCAN_DIRS = ("tools", ".claude/skills")
SCAN_FILES = ("configure.py",)
SUBPROC = ("run", "Popen", "check_output", "check_call")

BAD = '''from pathlib import Path
import subprocess


def reads(p):
    return Path(p).read_text()


def writes(p, s):
    Path(p).write_text(s)


def open_read(p):
    with open(p, "r") as f:
        return f.read()


def open_write(p, s):
    with open(p, "w") as f:
        f.write(s)


def capture(argv):
    return subprocess.run(argv, capture_output=True, text=True)
'''

GOOD = '''from pathlib import Path
import subprocess


def reads(p):
    return Path(p).read_text(encoding="utf-8")


def writes(p, s):
    Path(p).write_text(s, encoding="utf-8", newline="")


def open_read(p):
    with open(p, "r", encoding="utf-8") as f:
        return f.read()


def open_binary(p):
    with open(p, "rb") as f:
        return f.read()


def capture(argv):
    return subprocess.run(argv, capture_output=True, text=True,
                          encoding="utf-8", errors="replace")
'''


def _callee(node: ast.Call) -> str | None:
    f = node.func
    if isinstance(f, ast.Name):
        return f.id
    if isinstance(f, ast.Attribute):
        return f.attr
    return None


def _mode_of(node: ast.Call) -> str | None:
    if len(node.args) > 1 and isinstance(node.args[1], ast.Constant) \
            and isinstance(node.args[1].value, str):
        return node.args[1].value
    for kw in node.keywords:
        if kw.arg == "mode" and isinstance(kw.value, ast.Constant):
            return str(kw.value.value)
    return None


def _has(node: ast.Call, name: str) -> bool:
    return any(kw.arg == name for kw in node.keywords if kw.arg)


def _truthy(node: ast.Call, name: str) -> bool:
    for kw in node.keywords:
        if kw.arg == name and isinstance(kw.value, ast.Constant):
            return bool(kw.value.value)
    return False


def _error(rel: str, node: ast.Call, what: str, fix: str) -> str:
    return (f"RED  {rel}:{node.lineno}: {what} - text-mode IO without an "
            f"explicit encoding decodes or truncates with the console code "
            f"page (cp1252 on the Windows host; 0dab4699 lost "
            f"DECISIONS.tsv this way) - pass {fix}")


def _call_error(rel: str, node: ast.Call) -> str | None:
    """One RED for one unencoded text-IO call, or None when clean. The
    fix names exactly the keywords missing. An unknown open mode is a
    read: Python's default, and newline="" on a read would disable the
    universal-newline translation."""
    name = _callee(node)
    if name in ("read_text",):
        if _has(node, "encoding"):
            return None
        return _error(rel, node, "Path.read_text()", 'encoding="utf-8"')
    if name in ("write_text",):
        missing = []
        if not _has(node, "encoding"):
            missing.append('encoding="utf-8"')
        if not _has(node, "newline"):
            missing.append('newline=""')
        if not missing:
            return None
        return _error(rel, node, "Path.write_text()", ", ".join(missing))
    if name == "open":
        mode = _mode_of(node)
        if mode is not None and "b" in mode:
            return None
        is_write = mode is not None and any(c in mode for c in "wax+")
        missing = []
        if not _has(node, "encoding"):
            missing.append('encoding="utf-8"')
        if is_write and not _has(node, "newline"):
            missing.append('newline=""')
        if not missing:
            return None
        return _error(rel, node, "open() in text mode", ", ".join(missing))
    if name in SUBPROC:
        if _has(node, "encoding"):
            return None
        if not (_truthy(node, "text") or _truthy(node, "universal_newlines")):
            return None
        return _error(rel, node, "subprocess text capture",
                      'encoding="utf-8", errors="replace"')
    return None


def scan_tree(root: Path) -> list[str]:
    """Every unencoded text-IO site under root, each naming the fix."""
    bad: list[str] = []
    paths: list[Path] = []
    for d in SCAN_DIRS:
        paths += sorted((root / d).rglob("*.py"))
    paths += [root / f for f in SCAN_FILES if (root / f).exists()]
    for p in paths:
        try:
            src = io.open(p, encoding="utf-8", newline="").read()
            tree = ast.parse(src)
        except (OSError, SyntaxError):
            continue
        rel = p.relative_to(root).as_posix()
        for node in ast.walk(tree):
            if isinstance(node, ast.Call):
                err = _call_error(rel, node)
                if err:
                    bad.append(err)
    return bad


def _shapes_case(tmp: Path) -> tuple[bool, str]:
    tools = tmp / "tools"
    tools.mkdir(parents=True)
    io.open(tools / "bad.py", "w", encoding="utf-8", newline="").write(BAD)
    io.open(tools / "good.py", "w", encoding="utf-8", newline="").write(GOOD)
    errs = scan_tree(tmp)
    if len(errs) != 5:
        return False, (f"RED  shapes: the bad file produced {len(errs)} "
                       f"error(s), expected 5 (one per bad shape)")
    for e in errs:
        if "bad.py" not in e or "encoding=" not in e:
            return False, f"RED  shapes: error does not name file and fix: {e}"
    good_errs = [e for e in errs if "good.py" in e]
    if good_errs:
        return False, f"RED  shapes: the good file was flagged: {good_errs[0]}"
    return True, "ok   shapes: 5 bad shapes flagged with file+fix, 0 good-shape false positives"


def _pin_case() -> tuple[bool, str]:
    # U+2192 is undefined in cp1252: the character every crash printed.
    arrow = "→"
    env = dict(os.environ, PYTHONIOENCODING="cp1252")
    pinned = subprocess.run(
        [sys.executable, "-c",
         f"import tools.fe9; print('{arrow}' + ' pin ok')"],
        cwd=str(REPO), env=env, capture_output=True, check=False)
    if pinned.returncode != 0:
        return False, ("RED  pin: the pinned stdio crashed under "
                       "PYTHONIOENCODING=cp1252 (d7b5fce0 replay): "
                       f"{pinned.stderr.decode('utf-8', 'replace')[-200:]}")
    if pinned.stdout.decode("utf-8").strip() != f"{arrow} pin ok":
        return False, ("RED  pin: the cp1252-undefined character did not "
                       "survive the pin")
    control = subprocess.run(
        [sys.executable, "-c", f"print('{arrow}' + ' nope')"],
        cwd=str(REPO), env=env, capture_output=True, check=False)
    if control.returncode == 0:
        return False, ("RED  pin: the control child exited 0 under "
                       "PYTHONIOENCODING=cp1252, so the hostile env is not "
                       "real")
    return True, ("ok   pin: tools.fe9 import survives a cp1252 stdout; "
                  "the control child dies")


def _capture_case() -> tuple[bool, str]:
    # 0x9d is undefined in cp1252: the byte that killed the reader thread.
    hostile = b"\x9d"
    try:
        hostile.decode("cp1252")
        raised = False
    except UnicodeDecodeError:
        raised = True
    if not raised:
        return False, ("RED  capture: 0x9d is not cp1252-hostile, the "
                       "replay byte is wrong")
    r = subprocess.run(
        [sys.executable, "-c",
         "import sys; sys.stdout.buffer.write(b'\\x9d')"],
        capture_output=True, text=True, encoding="utf-8", errors="replace",
        check=False)
    if r.returncode != 0 or "\ufffd" not in r.stdout:
        return False, ("RED  capture: the repo capture contract did not "
                       f"absorb 0x9d (6aafe61f replay): rc={r.returncode}")
    return True, ("ok   capture: 0x9d decodes to U+FFFD under the contract; "
                  "bare cp1252 raises")


def _live_case() -> tuple[bool, str]:
    errs = scan_tree(REPO)
    if errs:
        return False, f"RED  live: {errs[0]}"
    return True, ("ok   live: every text-IO site in tools/, .claude/skills/ "
                  "and configure.py names its encoding")


def run() -> int:
    ts = time.strftime("%Y%m%d-%H%M%S")
    ev = REPO / ".verify" / f"encoding-fixtures-{ts}"
    ev.mkdir(parents=True, exist_ok=True)
    ok = True
    lines = []

    def say(msg: str) -> None:
        lines.append(msg)
        print(msg)

    tmp = Path(tempfile.mkdtemp(prefix="fe9-encoding-fixtures-"))
    try:
        good, text = _shapes_case(tmp)
    finally:
        shutil.rmtree(tmp, ignore_errors=True)
    ok = ok and good
    say(text)
    for case in (_pin_case, _capture_case, _live_case):
        good, text = case()
        ok = ok and good
        say(text)
    verdict = "encoding-fixtures GREEN" if ok else "encoding-fixtures RED"
    say(verdict)
    io.open(ev / "summary.txt", "w", encoding="utf-8",
            newline="").write("\n".join(lines) + "\n")
    print(f"encoding-fixtures evidence: {ev.relative_to(REPO).as_posix()}")
    return 0 if ok else 1


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    cli.parser("encoding_fixtures", __doc__.splitlines()[0]).parse_args(argv)
    return run()


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
