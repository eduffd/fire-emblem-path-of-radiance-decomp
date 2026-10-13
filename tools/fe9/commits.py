"""The verdict carrier: one owner of the trailer grammar and its honesty
rules. A build-input commit carries either a fresh verified verdict or an
explicit label; silence is the only forbidden state.

Grammar, exactly two forms:

  Verdict: pass (<evidence pointer>)   claims green; the hook verifies it
  Verdict: wip <one-line reason>       self-declared unverified, instant

Last trailer wins; any other `Verdict:` line is not a verdict. Consumers
(the commit-msg hook, status.py handoff) import from here; nothing
re-declares the key or the forms.

The hook does NOT run the relink probe (minutes); it runs incremental
ninja, which is seconds on an iteration commit. CI is the independent
verdict (the W2 verify job).
"""
import re
import shutil
import subprocess
import sys
from pathlib import Path

from tools.fe9 import decisions, inputs

TRAILER_KEY = "Verdict"
_SEAL_FIX = "dol_check.py --relink; if PASS, re-seal (python3 -m tools.fe9.seal)"
_PASS = re.compile(rf"^{TRAILER_KEY}: pass \((.+)\)\s*$")
_WIP = re.compile(rf"^{TRAILER_KEY}: wip (.+)\s*$")

NO_VERDICT_FIX = (f"add `{TRAILER_KEY}: wip <reason>` to commit for honest "
                  f"unverified work, or verify first "
                  f"(ninja green, then `{TRAILER_KEY}: pass (<evidence>)`)")


def parse(message: str) -> tuple[str, str] | None:
    """The last trailer wins; anything else is no verdict. Returns
    ("pass", evidence) or ("wip", reason)."""
    verdict = None
    for line in message.splitlines():
        m = _PASS.match(line)
        if m:
            verdict = ("pass", m.group(1))
            continue
        m = _WIP.match(line)
        if m:
            verdict = ("wip", m.group(1))
    return verdict


def staged_paths(root: Path) -> list[str]:
    r = subprocess.run(["git", "diff", "--cached", "--name-only"],
                       capture_output=True, text=True, cwd=str(root))
    return [l for l in r.stdout.splitlines() if l]


def staged_file(root: Path, path: str) -> str | None:
    """The index version of a file (the commit's content, not the tree's)."""
    r = subprocess.run(["git", "show", f":{path}"],
                       capture_output=True, text=True, cwd=str(root))
    return r.stdout if r.returncode == 0 else None


def head_file(root: Path, path: str) -> str | None:
    r = subprocess.run(["git", "show", f"HEAD:{path}"],
                       capture_output=True, text=True, cwd=str(root))
    return r.stdout if r.returncode == 0 else None


def verify_pass_claim(root: Path) -> str | None:
    """An honest-but-cheap check of a `pass` claim: the staged tree must
    build green via incremental ninja, including the sealed CHECK. Returns
    None on green, else the rejection message (naming the fix per
    CLAUDE.md)."""
    r = subprocess.run(["ninja"], capture_output=True, text=True, cwd=str(root))
    if r.returncode == 0:
        return None
    tail = "\n".join((r.stdout + r.stderr).strip().splitlines()[-10:])
    return (f"Verdict: pass rejected: ninja is red on the staged tree\n"
            f"{tail}\n"
            f"    fix: {_SEAL_FIX}")


def _added_row_lines(root: Path) -> set[int]:
    """File line numbers (1-indexed, DECISIONS.tsv space) appended by the
    staged change. Legacy rows in other shapes stay untouched: shape is
    enforced only on rows a change adds, never rewritten."""
    r = subprocess.run(
        ["git", "diff", "--cached", "-U0", "--", decisions.DECISIONS],
        capture_output=True, text=True, cwd=str(root))
    added = set()
    lineno = None
    for line in r.stdout.splitlines():
        if line.startswith("@@"):
            lineno = int(line.split("+")[1].split(",")[0].split(" ")[0])
        elif line.startswith("+") and lineno is not None:
            added.add(lineno)
            lineno += 1
    return added


def hook(root: Path, msg_file: str) -> int:
    """commit-msg entry. Returns 0 to allow, 1 to reject (message names the
    fix). Skips loudly when this machine cannot build (remote agents defer
    to CI)."""
    staged = staged_paths(root)
    build_inputs = [p for p in staged if inputs.is_build_input(p)]

    def skip(msg: str) -> int:
        print(f"commit-msg hook: {msg}; deferring the verdict to CI")
        return 0

    if shutil.which("ninja") is None or not (root / "build").is_dir():
        return skip("ninja or build/ absent on this machine")


    if decisions.DECISIONS in staged:
        text = staged_file(root, decisions.DECISIONS)
        if text is not None:
            lines = text.split("\n")
            if lines and lines[-1] == "":
                lines.pop()
            added = _added_row_lines(root)
            rows = tuple(decisions.Row(i, tuple(l.split("\t")))
                         for i, l in enumerate(lines[1:], start=2)
                         if i in added)
            for err in decisions.shape_errors(rows):
                print(f"commit-msg hook: {err}", file=sys.stderr)
                return 1

    if "config/GFEE01/build.sha1" in staged:
        sha = (staged_file(root, "config/GFEE01/build.sha1") or "").strip()
        text = staged_file(root, decisions.DECISIONS) or head_file(root, decisions.DECISIONS) or ""
        lines = text.split("\n")
        if lines and lines[-1] == "":
            lines.pop()
        rows = tuple(decisions.Row(i, tuple(l.split("\t")))
                     for i, l in enumerate(lines[1:], start=2))
        if not decisions.rows_naming_sha(rows, sha):
            print("commit-msg hook: config/GFEE01/build.sha1 staged with no "
                  f"DECISIONS row naming the new seal ({sha})\n"
                  "    fix: add a DECISIONS row naming the new seal",
                  file=sys.stderr)
            return 1

    if not build_inputs:
        return 0

    message = Path(msg_file).read_text()
    verdict = parse(message)
    if verdict is None:
        print("commit-msg hook: staged build inputs with no verdict\n"
              f"    fix: {NO_VERDICT_FIX}", file=sys.stderr)
        return 1
    kind, detail = verdict
    if kind == "wip":
        print(f"commit-msg hook: verdict wip accepted ({detail}); "
              "unverified by declaration")
        return 0
    err = verify_pass_claim(root)
    if err:
        print(f"commit-msg hook: {err}", file=sys.stderr)
        return 1
    print(f"commit-msg hook: verdict pass accepted ({detail}); "
          "ninja green incl. sealed CHECK")
    return 0


def install(root: Path) -> None:
    """Write core.hooksPath -> .githooks. Idempotent: re-runs converge."""
    r = subprocess.run(["git", "config", "--get", "core.hooksPath"],
                       capture_output=True, text=True, cwd=str(root))
    current = r.stdout.strip()
    if current == ".githooks":
        print("hooks: core.hooksPath already .githooks")
        return
    subprocess.run(["git", "config", "core.hooksPath", ".githooks"],
                   check=True, cwd=str(root))
    if current:
        print(f"hooks: core.hooksPath {current} -> .githooks")
    else:
        print("hooks: core.hooksPath -> .githooks "
              "(commit verdicts are now enforced)")


def handoff(root: Path, base: str) -> list[dict]:
    """Commits beneath <base> that a fresh agent inherits unverified: wip
    verdicts, and build-input commits with no verdict. The status.py
    pickup surface (row 121: defects inherited silently)."""
    r = subprocess.run(
        ["git", "log", "--format=%H", f"{base}..HEAD"],
        capture_output=True, text=True, cwd=str(root))
    if r.returncode != 0:
        return []
    out = []
    for sha in r.stdout.split():
        cv = commit_verdict(root, sha)
        if cv["verdict"].startswith("pass"):
            continue
        if cv["verdict"] == "no verdict":
            files = subprocess.run(
                ["git", "diff-tree", "--no-commit-id", "--name-only", "-r",
                 sha],
                capture_output=True, text=True, cwd=str(root)).stdout.splitlines()
            if not any(inputs.is_build_input(f) for f in files):
                continue
        msg = subprocess.run(["git", "log", "-1", "--format=%B", sha],
                             capture_output=True, text=True,
                             cwd=str(root)).stdout
        subject = msg.splitlines()[0] if msg.splitlines() else sha[:8]
        out.append({"sha": sha[:8], "subject": subject,
                    "verdict": cv["verdict"]})
    return out


def _rev(root: Path, sha: str) -> tuple[str, list[str]]:
    """(full sha, parents) for a ref or sha."""
    r = subprocess.run(["git", "rev-list", "--parents", "-n", "1", sha],
                       capture_output=True, text=True, cwd=str(root))
    parts = r.stdout.split()
    return parts[0], parts[1:]


def commit_verdict(root: Path, sha: str) -> dict:
    """Verdict for one commit. A merge never carries a trailer (fleet PR
    merges, docs/fleet.md "merge on green"), so its verdict is the merged
    range's (first-parent walk sha^1..sha^2): pass only when every
    build-input commit in the range carries a pass trailer. A merge of a
    range with no build inputs passes vacuously; anything else that is not
    fully verified shows an explicit mixed marker (B1: a bare "no verdict"
    on a verified merge misleads the pickup surface)."""
    full, parents = _rev(root, sha)
    short = full[:8]
    if len(parents) < 2:
        msg = subprocess.run(["git", "log", "-1", "--format=%B", sha],
                             capture_output=True, text=True,
                             cwd=str(root)).stdout
        v = parse(msg)
        return {"sha": short,
                "verdict": f"{v[0]}: {v[1]}" if v else "no verdict"}
    r = subprocess.run(
        ["git", "log", "--no-merges", "--format=%H%x00%B%x00",
         f"{sha}^1..{sha}^2"],
        capture_output=True, text=True, cwd=str(root))
    parts = r.stdout.split("\0")
    total = verified = 0
    for i in range(0, len(parts) - 1, 2):
        csha, body = parts[i], parts[i + 1]
        files = subprocess.run(
            ["git", "diff-tree", "--no-commit-id", "--name-only", "-r", csha],
            capture_output=True, text=True, cwd=str(root)).stdout.splitlines()
        if not any(inputs.is_build_input(f) for f in files):
            continue
        total += 1
        v = parse(body)
        if v and v[0] == "pass":
            verified += 1
    if total == 0:
        return {"sha": short,
                "verdict": "pass (merge: no build-input commits in range)"}
    if verified == total:
        return {"sha": short,
                "verdict": f"pass (merge: {total} build-input commits "
                           f"verified)"}
    return {"sha": short,
            "verdict": f"mixed (merge: {verified}/{total} build-input "
                       f"commits verified)"}


def head_verdict(root: Path) -> dict:
    return commit_verdict(root, "HEAD")


def hooks_installed(root: Path) -> bool:
    r = subprocess.run(["git", "config", "--get", "core.hooksPath"],
                       capture_output=True, text=True, cwd=str(root))
    return r.returncode == 0 and r.stdout.strip() == ".githooks"


def main(argv: list[str]) -> int:
    root = Path.cwd()
    if argv[:1] == ["hook"]:
        return hook(root, argv[1])
    if argv[:1] == ["install"]:
        install(root)
        return 0
    if argv[:1] == ["handoff"]:
        base = argv[1] if len(argv) > 1 else "main"
        for h in handoff(root, base):
            print(f"  {h['sha']}  {h['verdict']}  {h['subject']}")
        return 0
    print(__doc__)
    return 2


if __name__ == "__main__":
    raise SystemExit(main(sys.argv[1:]))
