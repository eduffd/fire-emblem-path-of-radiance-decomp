"""DECISIONS.tsv reader/validator. It never writes the file: the log stays
human-curated (the gate and seal print paste-ready rows and exit; nothing
appends).

Row convention, pinned empirically: row N is file
line N, 1-indexed, and line 1 is the header. The file itself proves it —
line 81 is "Correction to row 74: EXI.c sources were never staged", the
row units.toml cites as "row 81 correction (sources never staged)".

Validations (each error names the row or field it came from):
  - field_errors:    every data row has exactly four columns; single-field
                     legacy fragment lines (a row whose column separators
                     became newlines) are violations too, not exemptions
  - evidence_refs:   every "row N" cited by a units.toml evidence field
                     resolves to an existing data row (row 81's shape: a
                     citation pointing past the file)
  - cited_paths:     units.toml text citing src/ or include/ paths must
                     name a path that exists on disk (row 81's other
                     shape: claiming sources that were never staged)
  - citation_errors: every "row N"/"rows N-M" token in CLAUDE.md, docs/,
                     .claude/skills/, tools/ docstrings and units.toml
                     resolves to a row whose text shares a unit token
                     (fn_/lbl_/mov_ symbols, hex VMAs, module names) with
                     the citing context — the off-by-N citation-rot
                     detector. Generic words are deliberately NOT join
                     keys; a citing context with no unit tokens is
                     skipped, not guessed. A comma-separated row list wrapped
                     onto the next line is not seen.
  - near_dup_warnings: rows whose what-columns are >= 0.9 token jaccard.
                     Always a warning, never a refusal: two rows about
                     the same unit a day apart are legal, a re-paste is
                     not, and only the reviewer can tell.
  - rows_naming_sha: query API for the W3 build.sha1 co-change rule (a
                     staged build.sha1 change needs a DECISIONS row
                     naming the new sha)

CLI: `python3 -m tools.fe9.decisions` runs every check against the
working tree and exits nonzero on errors (warnings print, never fail).
"""
import re
import sys
from dataclasses import dataclass
from pathlib import Path

DECISIONS = "DECISIONS.tsv"
HEADER = ("what", "why", "evidence", "result")
_ROW_REF = re.compile(r"row\s+(\d+)", re.IGNORECASE)
_PATH_CITE = re.compile(r"(?:src|include)/[\w./+-]+")
_SHA = re.compile(r"\b[0-9a-f]{40}\b", re.IGNORECASE)

# A citation token: "row <N>", "row-<N>", "rows <N>-<M>", "rows <N>/<M>",
# "rows <N>, <M>, ...". Not matched inside a word or after a dot
# ("auto_03.row5"), and not the bare word "row" ("the row above").
_ROW_TOKEN = re.compile(r"(?<![\w.\-])rows?[- ]\s*(\d+(?:\s*[-/,]\s*\d+)*)")
# A named non-DECISIONS tsv immediately before the token (.audit/x.tsv
# rows 30/34/91) is a different log, not a citation.
_OTHER_TSV = re.compile(r"(\b[\w.-]*\.tsv)\s+$")
# A token whose numbers are comma/slash separated enumerates independent
# precedents: any one anchoring the join validates it. A single number or
# a hyphen range names one subject family: every row must anchor. This is
# what lets "rows 152-155" flag when part of the range drifted to another
# unit while "rows 47,55" stays legal when only one row names the module.
_LIST_SEP = re.compile(r"[\d]\s*[,/]")

_SYM_TOK = re.compile(r"\b(?:fn|lbl|mov|auto|jumptable)_[0-9A-Za-z_]+",
                      re.IGNORECASE)
_HEX_TOK = re.compile(r"\b0[xX][0-9A-Fa-f]{2,8}\b")
# Bare VMAs as the log writes them (8029B910): 8 hex chars, at least one
# a-f so 8-digit decimals (dates in .verify paths) never match.
_VMA_TOK = re.compile(r"\b(?=[0-9A-Fa-f]*[A-Fa-f])[0-9A-Fa-f]{8}\b")
_GC_TOK = re.compile(r"\bGC/[0-9][0-9.]*n?\b")
_SEC_TOK = re.compile(r"\.(?:init|text|data|sdata2?|sbss|bss|ctors|dtors"
                      r"|rodata)\b")
# Module and toolchain names, case-sensitive (word-delimited). These are
# the domain's proper nouns; common English words are never join keys.
_MODULES = ("DVD", "CARD", "GX", "MSL", "THP", "THPDec", "THPAudio",
            "THPMovieEngine", "EXI", "DSP", "SI", "PAD", "VI", "ARQ", "AI",
            "GBA", "GBAKey", "OS", "TRK", "MetroTRK", "PPCArch",
            "dolsdk2004", "monster", "canary", "sinit", "objdiff", "o2dol",
            "dtk", "mwcc", "mwld", "wibo", "ninja", "seal", "relink",
            "banner", "orig", "cflags", "masked", "maskcmp",
            "dol_check")
# Files scanned for row-N citations (paths relative to the repo root).
_CITE_FILES = ("CLAUDE.md", "config/GFEE01/units.toml")
_CITE_DIRS = ("docs", ".claude/skills", "tools")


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


def field_errors(rows: tuple[Row, ...]) -> list[str]:
    """Every data row has exactly four columns. Single-field fragment
    lines are violations too: they are a row whose column separators
    became newlines, and treating them as exempt is how the damage hid."""
    out = []
    for r in rows:
        if len(r.columns) != len(HEADER):
            shape = ("single-field fragment line (a row whose column "
                     "separators became newlines)"
                     if len(r.columns) == 1 else
                     f"{len(r.columns)} columns")
            out.append(
                f"{DECISIONS} row {r.line} is a {shape} "
                f"(expected {len(HEADER)}: {' | '.join(HEADER)})\n"
                f"    fix: rewrite the row to the four-column shape; the "
                f"row is line {r.line} of the file")
    return out


def _what_column(r: Row) -> str:
    """The what text: the first column that is not a bare date (57 rows
    carry the date as its own leading column; the what follows it)."""
    for c in r.columns:
        if not re.fullmatch(r"\d{4}-\d{2}-\d{2}", c):
            return c
    return r.columns[0] if r.columns else ""


def near_dup_warnings(rows: tuple[Row, ...]) -> list[str]:
    """Rows whose what-columns share >= 0.9 token jaccard. A warning, by
    design never a refusal (see module doc). Only four-column rows are
    compared: malformed rows are field_errors, not near-dup candidates."""
    out = []
    words = {}
    for r in rows:
        if len(r.columns) != len(HEADER):
            continue
        words[r.line] = frozenset(
            w for w in re.split(r"[^0-9A-Za-z_]+",
                                _what_column(r).lower()) if w)
    seen = [r for r in rows if len(r.columns) == len(HEADER)]
    for i, a in enumerate(seen):
        for b in seen[i + 1:]:
            wa, wb = words.get(a.line, frozenset()), words.get(b.line,
                                                               frozenset())
            if not wa or not wb:
                continue
            j = len(wa & wb) / len(wa | wb)
            if j >= 0.9:
                out.append(
                    f"{DECISIONS} rows {a.line} and {b.line} are near "
                    f"duplicates (what-column jaccard {j:.2f})\n"
                    f"    fix: if one is a stale re-paste, delete it in a "
                    f"repair commit that also renumbers the citations; if "
                    f"both are real, ignore this warning")
    return out


def unit_tokens(s: str) -> frozenset[str]:
    """The join keys for citation resolution: unit symbols (fn_/lbl_/mov_/
    auto_/jumptable_), hex VMAs, GC vintage tags, section names, and the
    domain's proper nouns. Deliberately excludes common English words —
    joining on those is the 61-noise-hits failure mode."""
    toks = {t.group(0).lower() for t in _SYM_TOK.finditer(s)}
    toks |= {t.group(0).lower() for t in _HEX_TOK.finditer(s)}
    toks |= {t.group(0).lower() for t in _VMA_TOK.finditer(s)}
    toks |= {t.group(0).lower() for t in _GC_TOK.finditer(s)}
    toks |= {t.group(0).lower() for t in _SEC_TOK.finditer(s)}
    for m in _MODULES:
        if re.search(rf"(?<![0-9A-Za-z_]){re.escape(m)}(?![0-9A-Za-z_])", s):
            toks.add(m.lower())
    return frozenset(toks)


def _expand(token: str) -> list[int]:
    """'165-168' -> [165,166,167,168]; '137/148/150' -> the three; capped
    so a stray hyphen cannot explode the scan."""
    out: list[int] = []
    parts = re.findall(r"\d+|[-/,]", token)
    i = 0
    while i < len(parts):
        if not parts[i].isdigit():
            i += 1
            continue
        n = int(parts[i])
        if (i + 2 < len(parts) and parts[i + 1] == "-"
                and parts[i + 2].isdigit()):
            m = int(parts[i + 2])
            if n < m <= n + 60:
                out.extend(range(n, m + 1))
                i += 3
                continue
        out.append(n)
        i += 1
    return out


def cite_paths(root: Path) -> list[str]:
    """Every file whose 'row N' tokens are treated as DECISIONS citations."""
    out = [f for f in _CITE_FILES if (root / f).is_file()]
    for d in _CITE_DIRS:
        base = root / d
        if not base.is_dir():
            continue
        for p in sorted(base.rglob("*")):
            if p.suffix in (".md", ".py") and p.is_file():
                out.append(str(p.relative_to(root)))
    return out


def _contexts(text: str, is_toml: bool) -> dict[int, str]:
    """Citing context per 1-indexed line: the whole [entry] block for
    units.toml (the module name sits on the header line), a +-2-line
    window otherwise (f-strings and docstring sentences span lines)."""
    lines = text.split("\n")
    if is_toml:
        starts = [i for i, l in enumerate(lines) if l.startswith("[")]
        out = {}
        for si, start in enumerate(starts):
            # a comment block directly above the header is entry prose
            # (its row cites live there), not the previous entry's
            s = start
            while s > 0 and lines[s - 1].startswith("#"):
                s -= 1
            end = starts[si + 1] if si + 1 < len(starts) else len(lines)
            block = "\n".join(lines[s:end])
            for i in range(s + 1, end + 1):
                out[i + 1] = block
        return out
    out = {}
    for i in range(1, len(lines) + 1):
        out[i] = "\n".join(lines[max(0, i - 2):i + 2])
    return out


def citation_errors(root: Path, rows: tuple[Row, ...],
                    texts: dict[str, str] | None = None) -> list[str]:
    """Every 'row N' token outside DECISIONS.tsv must resolve to a data
    row whose text shares a unit token with the citing context. `texts`
    overrides file content per relative path (the commit hook checks the
    staged tree, where DECISIONS.tsv and its citers change together)."""
    by_line = {r.line: r.text for r in rows}
    last = max_row(rows)
    out = []
    for rel in cite_paths(root):
        if texts is not None:
            if rel not in texts:
                continue
            text = texts[rel]
        else:
            p = root / rel
            if not p.is_file():
                continue
            text = p.read_text(errors="replace")
        lines = text.split("\n")
        ctx = _contexts(text, rel.endswith("units.toml"))
        for i, line in enumerate(lines, 1):
            for m in _ROW_TOKEN.finditer(line):
                pre = line[:m.start()]
                if i >= 2:
                    pre = lines[i - 2][-80:] + " " + pre
                other = _OTHER_TSV.search(pre)
                if other and other.group(1) != "DECISIONS.tsv":
                    continue
                nums = [n for n in _expand(m.group(1)) if n > 1]
                if not nums:
                    continue  # "row 0" / "row 1": header, not a citation
                for n in nums:
                    if n not in by_line:
                        out.append(
                            f"{rel}:{i} cites DECISIONS row {n}, but the "
                            f"log ends at row {last}\n"
                            f"    fix: cite an existing row (row N = line "
                            f"N of {DECISIONS}) or drop the citation")
                ctoks = unit_tokens(ctx.get(i, ""))
                if not ctoks:
                    continue  # no join keys: skipped, not guessed
                targets = [n for n in nums if n in by_line]
                anchored = [n for n in targets
                            if ctoks & unit_tokens(by_line[n])]
                # strict (single row or hyphen range): every row anchors.
                # comma/slash precedent list: one anchor is enough.
                strict = not _LIST_SEP.search(m.group(1))
                rotten = len(anchored) != len(targets) if strict else not anchored
                if targets and rotten:
                    out.append(
                        f"{rel}:{i} cites DECISIONS row "
                        f"{m.group(1).replace(chr(10), ' ')}, which shares "
                        f"no unit token with the citing context (citation "
                        f"rot?)\n"
                        f"    fix: read the row and repoint the citation at "
                        f"the row that actually carries the subject, or "
                        f"drop the citation")
    return out


def full_errors(root: Path, ann: dict, rows: tuple[Row, ...] | None = None,
                texts: dict[str, str] | None = None) -> list[str]:
    """Everything configure and the commit hook hard-fail on."""
    if rows is None:
        rows = load(root)
    return (field_errors(rows) + evidence_refs(rows, ann)
            + cited_paths(root, ann)
            + citation_errors(root, rows, texts))


def main(argv: list[str]) -> int:
    root = Path.cwd()
    rows = load(root)
    errors = full_errors(root, {}, rows)
    warnings = near_dup_warnings(rows)
    for e in errors:
        print(f"ERROR: {e}", file=sys.stderr)
    for w in warnings:
        print(f"WARNING: {w}", file=sys.stderr)
    n = len(errors)
    print(f"{DECISIONS}: {n} error(s), {len(warnings)} warning(s), "
          f"{len(rows)} rows")
    return 1 if n else 0




def evidence_refs(rows: tuple[Row, ...], ann: dict) -> list[str]:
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
    """Legacy entry point: citation resolution and cited-path existence
    only. check.py now calls full_errors (field shape and cross-file
    citation rot included); this stays for callers that want the narrow
    pre-repair behavior."""
    if rows is None:
        rows = load(root)
    return evidence_refs(rows, ann) + cited_paths(root, ann)


if __name__ == "__main__":
    raise SystemExit(main(sys.argv[1:]))
