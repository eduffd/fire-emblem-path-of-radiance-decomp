#!/usr/bin/env python3
"""Markdown link check: every relative link in a tracked .md resolves to a
file in the repo. Root-absolute links are left alone: docs/getting_started.md
and docs/splits.md link to /config/GAMEID/..., a path in the upstream
dtk-template repository that does not exist here.

Usage: python3 -m tools.fe9.doclink [--check]
"""
import re
import subprocess
import sys
from pathlib import Path

from tools.fe9 import cli

ROOT = Path(__file__).resolve().parents[2]
LINK = re.compile(r"\[([^\]]*)\]\(([^)]+)\)")
SKIP_SCHEMES = ("http://", "https://", "mailto:", "#")

ANSWER_TABLE = {0: ("pass", "every relative link in a tracked .md resolves"),
                1: ("fail", "fix every named link: relative link target is missing")}


def dead_links(root: Path) -> list[str]:
    tracked = subprocess.check_output(
        ["git", "ls-files"], cwd=root, text=True,
        encoding="utf-8", errors="replace").splitlines()
    bad = []
    for rel in sorted(tracked):
        if not rel.endswith(".md"):
            continue
        # open(), not read_text(): read_text only gained the newline kwarg in
        # Python 3.13 and CI runs 3.12, so it is never a byte-exact read here
        # (the cite.py:93-95 contract).
        with (root / rel).open(encoding="utf-8", errors="ignore",
                               newline="") as f:
            text = f.read()
        for i, line in enumerate(text.splitlines(), 1):
            for _label, target in LINK.findall(line):
                t = target.strip()
                if t.startswith(SKIP_SCHEMES) or t.startswith("<") \
                        or t.startswith("/"):
                    continue
                t = t.split("#", 1)[0]
                if not t:
                    continue
                p = (root / rel).parent / t
                if not p.exists():
                    bad.append(
                        f"{rel}:{i}: [{_label}]({target}) -> {p} is not a "
                        f"tracked path\n    fix: repoint at an existing "
                        f"file or drop the link")
    return bad


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("doclink", __doc__.splitlines()[0])
    ap.add_argument("--check", action="store_true",
                    help="exit 1 naming every dead link")
    ap.parse_args(argv)
    bad = dead_links(ROOT)
    for b in bad:
        print(b)
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
