"""The run receipt: one guard-tool run's machine-readable evidence, owned once.

A receipt is written by the tool itself as its last statement (the runner,
never the caller): tool, argv, exit code, verdict, git head, dol sha1,
evidence dir, UTC stamp. Claims are then checked against receipt content,
not prose: `attest()` opens the file and compares fields, refusing a claim
with no receipt (lesson 28's eleven watchdog arms with no runnable
artifact) and an artifact naming another tool than the claim (f94e8650
cited a .verify file a different command produced).

Receipts live in .verify/receipts/ (gitignored, local): they record
re-derivable runs, not archived truth. The citing layer (cite, W2) embeds
the rid + dol sha1 in row text so the evidence survives a cleaned .verify/.

Schema `receipt/v1` is load()'s contract; write() is the only writer and
validates its own fields, so a malformed receipt is a named ValueError at
write time, not a silent JSON file.

Usage (library; the fixture runner is tools/fe9/receipt_fixtures.py):
    from tools.fe9 import receipt
    receipt.attest(path, tool="gate", expect_dol=...)  # (ok, reason)
"""
import hashlib
import json
import os
import subprocess
import sys
import time
from pathlib import Path

SCHEMA = "receipt/v1"
RECEIPTS = Path(".verify/receipts")
_HEX = set("0123456789abcdef")

_REQUIRED = ("schema", "tool", "argv", "exit", "verdict", "head", "stamp")


def _sha1(p: Path) -> str:
    return hashlib.sha1(p.read_bytes()).hexdigest()


def _head(root: Path) -> str:
    # git exports GIT_DIR/GIT_WORK_TREE (et al.) into hook environments;
    # a receipt records the head of the repo AT root, so an env override
    # pointing elsewhere (any commit-msg hook's tmpdir fixture) must not
    # let rev-parse resolve a different repository.
    env = {k: v for k, v in os.environ.items()
           if not k.startswith("GIT_")}
    r = subprocess.run(["git", "-C", str(root), "rev-parse", "HEAD"],
                       capture_output=True, text=True, check=False, env=env, encoding="utf-8", errors="replace")
    h = r.stdout.strip()
    if r.returncode != 0 or len(h) != 40 or not set(h) <= _HEX:
        raise ValueError(
            f"receipt: git rev-parse HEAD failed in {root}: a receipt "
            f"records the head it ran at; run inside the repo")
    return h


def path_for(root: Path, tool: str, ts: str | None = None) -> Path:
    """The receipt path a write at `ts` (default: now, microseconds kept)
    would take. Microsecond names make lexicographic order chronological,
    so latest() sorts by name; the -N suffix only survives true
    same-microsecond collisions."""
    if ts is None:
        now = time.time()
        ts = (time.strftime("%Y%m%d-%H%M%S", time.localtime(now))
              + f".{int(now * 1e6) % 1_000_000:06d}")
    return root / RECEIPTS / f"{ts}-{tool}.json"


def write(root: Path, tool: str, *, exit: int, verdict: str,
          evidence: Path | str | None, detail: str,
          argv: list[str] | None = None, head: str | None = None,
          dol: Path | str | None = None) -> Path:
    """The sole receipt writer: serialize, validate, write, return the path.

    `dol` is the image the run verified (a Path to sha1, or a literal
    sha1); `head` defaults to the caller's git HEAD. Raises ValueError
    naming the field on a contract violation, OSError on disk failure —
    callers decide whether that downgrades their verdict (the gate prints
    a warning and keeps its verdict; the receipt records the run, it does
    not own the verdict)."""
    data = {
        "schema": SCHEMA,
        "tool": tool,
        "argv": list(argv if argv is not None else sys.argv),
        "exit": exit,
        "verdict": verdict,
        "head": head if head is not None else _head(root),
        "dol": _sha1(dol) if isinstance(dol, Path) else dol,
        "stamp": time.strftime("%Y-%m-%dT%H:%M:%SZ", time.gmtime()),
        "evidence": str(evidence) if evidence is not None else None,
        "detail": detail,
    }
    if not isinstance(data["exit"], int) or isinstance(data["exit"], bool):
        raise ValueError(f"receipt: exit must be an int, got "
                         f"{type(data['exit']).__name__}")
    if not isinstance(verdict, str) or not verdict:
        raise ValueError("receipt: verdict must be a nonempty string")
    if len(data["head"]) != 40 or not set(data["head"]) <= _HEX:
        raise ValueError(f"receipt: head must be a 40-hex sha1, got "
                         f"{data['head'][:24]!r}")
    p = path_for(root, tool)
    p.parent.mkdir(parents=True, exist_ok=True)
    n = 1
    while p.exists():  # two runs in one second: keep both receipts
        p = p.with_name(f"{p.stem}-{n}{p.suffix}")
        n += 1
    p.write_text(json.dumps(data, indent=1, sort_keys=True) + "\n", encoding="utf-8", newline="")
    return p


def load(path: Path) -> dict:
    """Parse and validate a receipt; ValueError names the defect."""
    try:
        data = json.loads(path.open(encoding="utf-8", newline="").read())
    except (OSError, json.JSONDecodeError) as e:
        raise ValueError(f"receipt: {path} does not parse as JSON ({e})")
    missing = [k for k in _REQUIRED if k not in data]
    if missing:
        raise ValueError(f"receipt: {path} is missing {', '.join(missing)}")
    if data["schema"] != SCHEMA:
        raise ValueError(f"receipt: {path} has schema {data['schema']!r}, "
                         f"expected {SCHEMA!r}")
    if not isinstance(data["exit"], int) or isinstance(data["exit"], bool):
        raise ValueError(f"receipt: {path} exit is not an int")
    h = data["head"]
    if len(h) != 40 or not set(h) <= _HEX:
        raise ValueError(f"receipt: {path} head is not a 40-hex sha1")
    return data


def attest(path: Path, *, tool: str | None = None,
           expect_dol: str | None = None) -> tuple[bool, str]:
    """Check a claim against receipt content. Never raises: (False, reason)
    names the defect and the fix, (True, summary) restates what the
    receipt actually records."""
    if not path.is_file():
        return False, (f"no receipt at {path}: the claim has no recorded "
                       f"run; run the tool, then cite (lesson 28)")
    try:
        data = load(path)
    except ValueError as e:
        return False, str(e)
    if tool is not None and data["tool"] != tool:
        return False, (f"{path} records tool {data['tool']!r}, the claim "
                       f"says {tool!r}: cite the tool that ran")
    if expect_dol is not None and data.get("dol") != expect_dol:
        return False, (f"{path} dol sha1 {data.get('dol') or 'ABSENT'} != "
                       f"claimed {expect_dol}: the receipt verified a "
                       f"different image than the claim pins")
    return True, (f"{path}: {data['tool']} verdict {data['verdict']} "
                  f"(exit {data['exit']}) at head {data['head'][:12]} "
                  f"[{data['stamp']}]")


def rid(path: Path) -> str:
    """The receipt's content digest: 'd' + 8 hex, stable across merges,
    citable in row text ('receipt d1a2b3c4')."""
    return "d" + _sha1(path)[:8]


def latest(root: Path, tool: str) -> Path | None:
    """The newest receipt `tool` wrote, or None (nothing to attest).
    Name-ordered: microsecond names make lexicographic order
    chronological, independent of filesystem mtime granularity."""
    d = root / RECEIPTS
    cands = sorted(d.glob(f"*-{tool}.json")) if d.is_dir() else []
    return cands[-1] if cands else None
