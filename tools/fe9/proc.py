"""One owner of git and subprocess calls: env-scrubbed git with byte-exact
UTF-8 output, and one argv runner for shell commands.

`git(root, *args)` runs in `root` with every inherited `GIT_*` variable
removed, so a commit-hook environment (GIT_DIR/GIT_WORK_TREE/GIT_INDEX_FILE)
cannot redirect a call at another repository (DECISIONS row 787). stdout and
stderr are captured as bytes and decoded UTF-8 with errors="replace": CRLF
bytes are never translated (issue #150) and a byte the console code page
cannot decode never blanks out a guard's evidence (cp1252 incident,
6aafe61f). `capture=False` leaves the child's streams on the caller's
terminal, for commits and pushes whose hook output the agent must see.

`sh(cmd, cwd=None, env=None)` runs an argv list without a shell and returns
`(returncode, output)` with stdout and stderr joined and stripped, routing
`#!` scripts through sh on Windows where CreateProcess cannot see them.
`env` is passed to the child; None inherits the caller's environment.
"""
import os
import shutil
import subprocess
from pathlib import Path


def git(root: Path, *args: str, stdin: str | None = None,
        capture: bool = True) -> subprocess.CompletedProcess:
    """Run git in root with GIT_* scrubbed; text is UTF-8 byte-exact."""
    env = {k: v for k, v in os.environ.items() if not k.startswith("GIT_")}
    r = subprocess.run(["git", *args], cwd=str(root), capture_output=capture,
                       check=False, env=env,
                       input=stdin.encode("utf-8") if stdin is not None else None)
    if not capture:
        return r
    return subprocess.CompletedProcess(
        r.args, r.returncode,
        r.stdout.decode("utf-8", "replace"),
        r.stderr.decode("utf-8", "replace"))


def _nt_shebang_fallback(argv: list[str]) -> list[str]:
    """Windows CreateProcess searches PATH for name + ".exe" only, so a
    PATH-only tool that is a #!-script (the gate fixtures' bin/ninja stubs)
    is invisible to it and a wrong native ninja runs instead. Route a
    shebang script whose interpreter is on PATH through sh."""
    name = argv[0]
    if os.path.isabs(name) or os.path.splitext(name)[1]:
        return argv
    for d in os.environ.get("PATH", "").split(os.pathsep):
        if any(os.path.isfile(os.path.join(d, name + ext.upper()))
               or os.path.isfile(os.path.join(d, name + ext.lower()))
               for ext in (".exe", ".com", ".bat", ".cmd")):
            return argv
        cand = os.path.join(d, name)
        if os.path.isfile(cand):
            try:
                with open(cand, "rb") as f:
                    if f.read(2) == b"#!":
                        shx = shutil.which("sh")
                        if shx:
                            return [shx, cand] + argv[1:]
            except OSError:
                pass
            return argv
    return argv


def sh(cmd, cwd=None, env=None) -> tuple[int, str]:
    argv = [str(c) for c in cmd]
    if os.name == "nt":
        argv = _nt_shebang_fallback(argv)
    r = subprocess.run(argv, capture_output=True, text=True,
                       cwd=str(cwd) if cwd else None, encoding="utf-8",
                       errors="replace", env=env)
    return r.returncode, (r.stdout + r.stderr).strip()
