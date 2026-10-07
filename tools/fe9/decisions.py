"""DECISIONS.tsv reader/validator. It never writes the file: the log stays
human-curated (the gate and seal print paste-ready rows and exit; nothing
appends).

Row convention, pinned empirically (design prototype P6): row N is file
line N, 1-indexed, and line 1 is the header. The file itself proves it —
line 81 is "Correction to row 74: EXI.c sources were never staged", the
row units.toml cites as "row 81 correction (sources never staged)".

Validations (each error names the row or field it came from):
  - evidence_refs:   every "row N" cited by a units.toml evidence field
                     resolves to an existing data row (row 81's shape: a
                     citation pointing past the file)
  - cited_paths:     units.toml text citing src/ or include/ paths must
                     name a path that exists on disk (row 81's other
                     shape: claiming sources that were never staged)
  - shape_errors:    rows whose column count is not four. Query API only
                     for now: the current log carries 74 legacy rows in
                     other shapes, so enforcing at configure would break
                     the green tree; the W3 commit check enforces it on
                     rows a change adds
  - rows_naming_sha: query API for the W3 build.sha1 co-change rule (a
                     staged build.sha1 change needs a DECISIONS row
                     naming the new sha)
"""
from __future__ import annotations

import re
from dataclasses import dataclass
from pathlib import Path

DECISIONS = "DECISIONS.tsv"
HEADER = ("what", "why", "evidence", "result")
_ROW_REF = re.compile(r"row\s+(\d+)", re.IGNORECASE)
_PATH_CITE = re.compile(r"(?:src|include)/[\w./+-]+")
_SHA = re.compile(r"\b[0-9a-f]{40}\b", re.IGNORECASE)


@dataclass(frozen=True)
class Row:
    line: int  # 1-indexed file line == the cited "DECISIONS row N"
    columns: tuple[str, ...]

    @property
    def text(self) -> str:
        return "\t".join(self.columns)


def load(root: Path) -> tuple[Row, ...]:
    """Parses DECISIONS.tsv into data rows. Line 1 is the header; the last
    line wins even without a trailing newline. An empty file is zero rows,
    not an error (validation is on citations, not on the log's size)."""
    path = root / DECISIONS
    if not path.exists():
        return ()
    lines = path.read_text().split("\n")
    if lines and lines[-1] == "":
        lines.pop()
    return tuple(Row(i, tuple(l.split("\t")))
                 for i, l in enumerate(lines[1:], start=2))


def max_row(rows: tuple[Row, ...]) -> int:
    return rows[-1].line if rows else 1


def shape_errors(rows: tuple[Row, ...]) -> list[str]:
    out = []
    for r in rows:
        if len(r.columns) != len(HEADER):
            out.append(
                f"{DECISIONS} row {r.line} has {len(r.columns)} columns "
                f"(expected {len(HEADER)}: {' | '.join(HEADER)})\n"
                f"    fix: rewrite the row to the four-column shape; the "
                f"row is line {r.line} of the file")
    return out


def evidence_refs(root: Path, rows: tuple[Row, ...], ann: dict) -> list[str]:
    """Every "row N" in a units.toml evidence field must resolve."""
    last = max_row(rows)
    out = []
    for name, entry in ann.items():
        evidence = entry.get("evidence", "")
        for m in _ROW_REF.finditer(evidence):
            n = int(m.group(1))
            if n < 2 or n > last:
                field = f"units.toml [{entry.get('group', name)}] {name} evidence"
                out.append(
                    f"{field} cites DECISIONS row {n}, but the log ends at "
                    f"row {last}\n"
                    f"    fix: cite an existing row (row N = line N of "
                    f"{DECISIONS}) or add the row the entry's history "
                    f"actually belongs to")
    return out


def cited_paths(root: Path, ann: dict) -> list[str]:
    """units.toml text citing src/ or include/ paths must name real paths."""
    out = []
    for name, entry in ann.items():
        for field, value in entry.items():
            if not isinstance(value, str):
                continue
            for m in _PATH_CITE.finditer(value):
                cited = m.group(0)
                if not (root / cited).exists():
                    out.append(
                        f"units.toml [{entry.get('group', name)}] {name} "
                        f"{field} cites {cited}, which does not exist\n"
                        f"    fix: stage the path it cites or correct the "
                        f"citation (DECISIONS row 81: sources claimed as "
                        f"staged that never were)")
    return out


def rows_naming_sha(rows: tuple[Row, ...], sha: str) -> tuple[Row, ...]:
    """Rows whose text names <sha>. W3 composes this with the staged
    build.sha1 diff: a change to build.sha1 with no row naming the new
    sha is rejected at commit time."""
    return tuple(r for r in rows
                 if any(s.lower() == sha.lower() for s in _SHA.findall(r.text)))


def validate(root: Path, ann: dict, rows: tuple[Row, ...] | None = None
             ) -> list[str]:
    """The checks configure.py hard-fails on today: citation resolution and
    cited-path existence. Column shape stays a query API (see module doc)."""
    if rows is None:
        rows = load(root)
    return evidence_refs(root, rows, ann) + cited_paths(root, ann)
