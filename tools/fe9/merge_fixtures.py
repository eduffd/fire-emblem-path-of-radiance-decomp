"""The merge lab: a throwaway repo proves the DECISIONS merge driver.

Two directions, both against the real driver and hooks. Merging the branch
into main runs the pre-commit hook; merging main into the branch runs the
post-merge hook and amends. A control case resolves the same merge by hand
(union of both sides, no driver) and must show a mispointed citation.

The lab writes synthetic DECISIONS rows, so its "row N" strings name lab
rows, not this log; citation_errors skips `*_fixtures.py` for that reason.

Usage: python3 -m tools.fe9.merge_fixtures
"""
import os
import subprocess
import sys
import tempfile
from pathlib import Path

from tools.fe9 import cli
from tools.fe9.decisions import DECISIONS, citation_errors, load, self_citation_errors

_LAB_HEADER = "what\twhy\tevidence\tresult"
_REPO = Path(__file__).resolve().parents[2]


def _lab_row(date: str, what: str, why: str) -> str:
    return f"{date} {what}\t{why}\tevidence\tdone"


def _lab_run(root: Path, *args: str) -> subprocess.CompletedProcess:
    return subprocess.run(["git", *args], cwd=str(root), capture_output=True,
                          text=True, check=False)


def _lab_repo(tmp: Path) -> Path:
    """Base rows 2-4; side appends rows 5-6 (row 6 cites row 5); main
    appends its own row 5. Both sides cite row 5 from their own doc."""
    root = tmp / "repo"
    root.mkdir()
    (root / "docs").mkdir()
    (root / DECISIONS).write_text("\n".join([
        _LAB_HEADER,
        _lab_row("2026-10-01", "fn_80001000 landed", "base two"),
        _lab_row("2026-10-02", "fn_80002000 landed", "base three"),
        _lab_row("2026-10-03", "fn_80003000 landed", "base four"),
    ]) + "\n")
    (root / "docs" / "a.md").write_text("See row 4 for the fn_80003000 recipe.\n")
    (root / ".gitattributes").write_text("DECISIONS.tsv merge=decisions\n")
    _lab_run(root, "init", "-q", "-b", "main")
    _lab_run(root, "config", "user.email", "lab@example.invalid")
    _lab_run(root, "config", "user.name", "merge lab")
    _lab_run(root, "add", "-A")
    _lab_run(root, "commit", "-qm", "base")
    _lab_run(root, "checkout", "-qb", "side")
    with (root / DECISIONS).open("a") as f:
        f.write(_lab_row("2026-10-21", "fn_8000AAAA landed", "side five"))
        f.write("\n")
        f.write(_lab_row("2026-10-21", "fn_8000CCCC landed",
                         "row 5's recipe for fn_8000AAAA"))
        f.write("\n")
    (root / "docs" / "side.md").write_text(
        "See row 5 for the fn_8000AAAA recipe.\n")
    _lab_run(root, "add", "-A")
    _lab_run(root, "commit", "-qm", "side rows")
    _lab_run(root, "checkout", "-q", "main")
    with (root / DECISIONS).open("a") as f:
        f.write(_lab_row("2026-10-21", "fn_8000BBBB landed", "main five"))
        f.write("\n")
    (root / "docs" / "main.md").write_text(
        "See row 5 for the fn_8000BBBB recipe.\n")
    _lab_run(root, "add", "-A")
    _lab_run(root, "commit", "-qm", "main row")
    return root


def _lab_install(tmp: Path, root: Path) -> None:
    """Install the real driver and hooks, pointed at this checkout."""
    driver = tmp / "driver.sh"
    driver.write_text(f'#!/bin/sh\nexec env PYTHONPATH="{_REPO}" '
                      f'"{sys.executable}" -m tools.fe9.decisions '
                      f'merge-driver "$@"\n')
    driver.chmod(0o755)
    hooks = tmp / "hooks"
    hooks.mkdir(exist_ok=True)
    for name, entry in (("pre-commit", "merge-hook"),
                        ("post-merge", "merge-post")):
        h = hooks / name
        h.write_text(f'#!/bin/sh\nexec env PYTHONPATH="{_REPO}" '
                     f'"{sys.executable}" -m tools.fe9.decisions '
                     f'{entry}\n')
        h.chmod(0o755)
    _lab_run(root, "config", "merge.decisions.driver",
             f"{driver} %O %A %B %L %P")
    _lab_run(root, "config", "core.hooksPath", str(hooks))


def _lab_errors(root: Path) -> list[str]:
    rows = load(root)
    return citation_errors(root, rows) + self_citation_errors(rows)


def _lab_merged(root: Path, label: str) -> str:
    """Assert the merged tree: trunk row first, side rows after, side
    citations shifted, and the commit clean."""
    rows = load(root)
    texts = [r.text for r in rows]
    want = [("fn_8000BBBB", 5), ("fn_8000AAAA", 6), ("fn_8000CCCC", 7)]
    for unit, line in want:
        assert unit in texts[line - 2], (
            f"{label}: line {line} is {texts[line - 2][:60]!r}, want {unit}")
    assert "row 6's recipe" in texts[5], f"{label}: row 7 cites {texts[5][:80]!r}"
    side = (root / "docs" / "side.md").read_text()
    assert "row 6" in side and "fn_8000AAAA" in side, f"{label}: {side!r}"
    assert "row 5" in (root / "docs" / "main.md").read_text(), label
    dirty = _lab_run(root, "status", "--porcelain").stdout.strip()
    assert not dirty, f"{label}: merge left uncommitted changes: {dirty}"
    errs = _lab_errors(root)
    assert not errs, f"{label}: {errs[0]}"
    return (f"{label}: trunk row 5, side rows 6-7, row 7 cites row 6, "
            f"docs/side.md -> row 6")


def run() -> int:
    """The merge lab: union merge mispoints a citation (the C4-6 failure),
    and the driver plus hooks converge both merge directions to one log."""
    ok = True
    results = []
    for label in ("merge-into-main", "merge-into-side"):
        tmp = Path(tempfile.mkdtemp(prefix="fe9-merge-lab-"))
        try:
            root = _lab_repo(tmp)
            if label == "merge-into-side":
                _lab_run(root, "checkout", "-q", "side")
                # Control first: the old manual union resolution, no
                # driver and no hooks: ours' rows then theirs' rows.
                _lab_run(root, "merge", "--no-commit", "main")
                kept = [l for l in (root / DECISIONS).read_text().splitlines()
                        if not l.startswith(("<<<<<<<", "=======", ">>>>>>>"))]
                (root / DECISIONS).write_text("\n".join(kept) + "\n")
                _lab_run(root, "add", DECISIONS)
                errs = _lab_errors(root)
                _lab_run(root, "merge", "--abort")
                caught = any("docs/main.md" in e for e in errs)
                print(f"{'GREEN' if caught else 'RED'}  control: union "
                      f"merge mispoints docs/main.md ({len(errs)} error(s))")
                ok = ok and caught
            _lab_install(tmp, root)
            if label == "merge-into-main":
                # --no-commit: the pre-commit hook converges first.
                _lab_run(root, "merge", "--no-commit", "-m",
                         f"merge ({label})", "side")
                r = _lab_run(root, "commit", "-m", f"merge ({label})")
            else:
                # Automatic merge: the post-merge hook amends the commit.
                r = _lab_run(root, "merge", "-m", f"merge ({label})", "main")
            if r.returncode != 0:
                ok = False
                print(f"RED    {label}: merge failed: {r.stderr[-300:]}")
                continue
            try:
                results.append(_lab_merged(root, label))
                print(f"GREEN  {results[-1]}")
            except AssertionError as e:
                ok = False
                print(f"RED    {e}")
        finally:
            subprocess.run(["rm", "-rf", str(tmp)], check=False)
    if len(results) == 2:
        same = results[0].split(": ", 1)[1] == results[1].split(": ", 1)[1]
        ok = ok and same
        print(f"{'GREEN' if same else 'RED'}  both directions produce the "
              f"same log and citations")
    print("merge-fixtures GREEN" if ok else "merge-fixtures RED")
    return 0 if ok else 1


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    cli.parser("merge_fixtures", __doc__.splitlines()[0]).parse_args(argv)
    return run()


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
