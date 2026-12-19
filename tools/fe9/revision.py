"""The shared revision and verdict reader: the trailer grammar, per-commit
and merge verdicts, the handoff range, and the hooks-installed probe.
The commit-msg hook, status, docgen, verdict_audit, worktree, and the
porcelain handoff verb import these from here; no copy re-declares them.
"""
import re
from pathlib import Path

from tools.fe9 import inputs, proc

TRAILER_KEY = "Verdict"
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


def _rev(root: Path, sha: str) -> tuple[str | None, list[str]]:
    r = proc.git(root, "rev-list", "--parents", "-n", "1", sha)
    parts = r.stdout.split()
    if not parts:
        return None, []
    return parts[0], parts[1:]


def commit_verdict(root: Path, sha: str) -> dict:
    """Verdict for one commit. A merge never carries a trailer (fleet PR
    merges), so its verdict is the merged
    range's (first-parent walk sha^1..sha^2): pass only when every
    build-input commit in the range carries a pass trailer. A merge of a
    range with no build inputs passes vacuously; anything else that is not
    fully verified shows an explicit mixed marker (B1: a bare "no verdict"
    on a verified merge misleads the pickup surface)."""
    full, parents = _rev(root, sha)
    if full is None:
        return {"sha": "",
                "verdict": "unknown (git cannot resolve the commit)"}
    short = full[:8]
    if len(parents) < 2:
        msg = proc.git(root, "log", "-1", "--format=%B", sha).stdout
        v = parse(msg)
        return {"sha": short,
                "verdict": f"{v[0]}: {v[1]}" if v else "no verdict"}
    r = proc.git(root, "log", "--no-merges", "--format=%H%x00%B%x00",
                 f"{sha}^1..{sha}^2")
    parts = r.stdout.split("\0")
    total = verified = 0
    for i in range(0, len(parts) - 1, 2):
        csha, body = parts[i], parts[i + 1]
        files = proc.git(root, "diff-tree", "--no-commit-id", "--name-only",
                         "-r", csha).stdout.splitlines()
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


def handoff(root: Path, base: str) -> list[dict]:
    """Commits beneath <base> that a fresh agent inherits unverified: wip
    verdicts, and build-input commits with no verdict. The status.py
    pickup surface (row 109: defects inherited silently)."""
    r = proc.git(root, "log", "--format=%H", f"{base}..HEAD")
    if r.returncode != 0:
        return []
    out = []
    for sha in r.stdout.split():
        cv = commit_verdict(root, sha)
        if cv["verdict"].startswith("pass"):
            continue
        if cv["verdict"] == "no verdict":
            files = proc.git(root, "diff-tree", "--no-commit-id", "--name-only",
                             "-r", sha).stdout.splitlines()
            if not any(inputs.is_build_input(f) for f in files):
                continue
        msg = proc.git(root, "log", "-1", "--format=%B", sha).stdout
        subject = msg.splitlines()[0] if msg.splitlines() else sha[:8]
        out.append({"sha": sha[:8], "subject": subject,
                    "verdict": cv["verdict"]})
    return out


def hooks_installed(root: Path) -> bool:
    r = proc.git(root, "config", "--get", "core.hooksPath")
    return r.returncode == 0 and r.stdout.strip() == ".githooks"
