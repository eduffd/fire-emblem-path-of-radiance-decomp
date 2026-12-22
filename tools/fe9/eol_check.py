#!/usr/bin/env python3
"""Tracked line-ending check: text code/config files stay LF (issue #190).

Rejects CRLF or mixed line endings in tracked text files outside the
explicit exemptions. The stored index blob is the fact: git ls-files --eol
reports i/crlf or i/mixed for legacy content that missed renormalization
even when a checkout filter hides it in the working tree.

Exempt:
  - .audit/** append-only records (their existing blobs keep their eol,
    including CRLF/mixed; .gitattributes pins them -text -eol)
  - *.bat files (intentional CRLF checkout; *.bat text eol=crlf)
  - binary files (git marks -text)
  - empty files (git reports i/none)

Each violation names the path, its stored eol, and the renormalize fix.

Usage: python3 -m tools.fe9.eol_check [--check]
"""
import sys
from pathlib import Path

from tools.fe9 import cli, proc

ROOT = Path(__file__).resolve().parents[2]

ANSWER_TABLE = {
    0: ("pass", "tracked text code/config files outside .audit use LF"),
    1: ("fail", "renormalize each named path with git add --renormalize"),
}

_AUDIT_PREFIX = ".audit/"
_BAD_EOLS = ("i/crlf", "i/mixed")


def _exempt(path: str, index_eol: str) -> bool:
    if path.startswith(_AUDIT_PREFIX):
        return True
    if path.lower().endswith(".bat"):
        return True
    if index_eol.startswith("i/-text"):
        return True
    if index_eol == "i/none":
        return True
    return False


def scan(root: Path = ROOT) -> tuple[list[tuple[str, str]], int, str]:
    """Return (violations, eligible_count, error) from git ls-files --eol."""
    r = proc.git(root, "ls-files", "--eol", "-z")
    if r.returncode != 0:
        detail = r.stderr.strip().splitlines()
        return [], 0, (detail[-1] if detail
                       else f"git ls-files exited {r.returncode}")
    bad: list[tuple[str, str]] = []
    eligible = 0
    for record in r.stdout.split("\0"):
        if not record:
            continue
        meta, sep, path = record.partition("\t")
        if not sep:
            continue
        fields = meta.split()
        if len(fields) < 2:
            continue
        index_eol = fields[0]
        if _exempt(path, index_eol):
            continue
        eligible += 1
        if index_eol in _BAD_EOLS:
            bad.append((path, index_eol))
    return bad, eligible, ""


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("eol_check", __doc__.splitlines()[0])
    ap.add_argument("--check", action="store_true",
                    help="exit 1 naming every tracked CRLF/mixed text file")
    ap.parse_args(argv)
    bad, eligible, err = scan(ROOT)
    if err:
        print(f"RED  eol-check: {err}\n"
              "    fix: run from the repository root with git available")
        return 1
    for path, eol in bad:
        print(f"RED  {path}: tracked content is {eol}, want LF\n"
              f"    fix: git add --renormalize -- {path}")
    print(f"eol-check: {'GREEN' if not bad else 'RED'}: "
          f"{eligible} eligible tracked path(s), {len(bad)} violation(s); "
          "exempt .audit/, binary -text, empty (none), *.bat")
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
