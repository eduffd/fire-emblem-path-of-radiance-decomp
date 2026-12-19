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
  - near_dup_warnings: rows whose what-columns are >= 0.9 token jaccard,
                     excluding structured gate rows (templated what text;
                     a run's identity is its evidence receipt path; a
                     verbatim re-paste stays a hard exact_dup_errors).
                     Always a warning, never a refusal: two rows about
                     the same unit a day apart are legal, a re-paste is
                     not, and only the reviewer can tell.
  - exact_dup_errors:  two data rows whose whole text (all four columns,
                     evidence included) is byte-identical are a re-paste,
                     not a re-run — a re-run differs in its evidence
                     column. A hard error: this class landed and survived
                     while the only check that saw it was a warning.
                     `dedupe` prints the paste-ready repair and never
                     writes the log (--apply-citers shifts citing files
                     only, under the merge-fix contract).
  - lesson_errors:    every "lesson N" token in a DECISIONS row, units.toml
                     or a cited doc/tool file resolves to a nonempty
                     docs/lessons.tsv row N (lesson N = row N = line N,
                     append-only), and every off-repo store citation
                     ("preferences line N", "prefs line N", "directive N")
                     is refused: the store is provenance, not a
                     dependency (a fleet-trail postmortem row shipped
                     citing the store by line number, and the line it
                     named is not in the repo)
  - rows_naming_sha: query API for the W3 build.sha1 co-change rule (a
                     staged build.sha1 change needs a DECISIONS row
                     naming the new sha)

CLI: `python3 -m tools.fe9.decisions` runs every check against the
working tree and exits nonzero on errors (warnings print, never fail).
"""
import os
import re
import subprocess
import sys
from dataclasses import dataclass
from pathlib import Path

from tools.fe9 import cli

DECISIONS = "DECISIONS.tsv"
LESSONS = "docs/lessons.tsv"
HEADER = ("what", "why", "evidence", "result")
_ROW_REF = re.compile(r"row\s+(\d+)", re.IGNORECASE)
_PATH_CITE = re.compile(r"(?:src|include)/[\w./+-]+")
_SHA = re.compile(r"\b[0-9a-f]{40}\b", re.IGNORECASE)
# A lesson citation: "lesson <N>", "lesson-<N>", "lessons <N>-<M>",
# "lessons <N>/<M>/<K>" — same enumeration shapes as row tokens. Not
# matched inside a word or after a dot ("lessons.tsv"), and the date
# guard keeps the log's own "Lesson 2026-10-24" dating form out.
_LESSON_TOKEN = re.compile(
    r"(?<![\w.\-])lessons?[- ]\s*(?!\d{4}-\d{2}-\d{2})"
    r"(\d+(?:\s*[-/,]\s*\d+)*)")
# An off-repo store citation: a line of the coordinator's standing orders,
# which the repo does not contain. The bare-number forms carry a date
# guard so quoted prose like "Operator directive 2026-10-24" is not a
# citation (store directives are single- and double-digit line numbers).
_EXTERNAL_CITE = re.compile(
    r"\b(?:(?:preferences?|prefs)\s+lines?\s+\d+"
    r"|(?:preferences?|prefs|directives?)\s+(?!\d{4}-\d{2}-\d{2})\d+)",
    re.IGNORECASE)

# A citation token: "row <N>", "row-<N>", "rows <N>-<M>", "rows <N>/<M>",
# "rows <N>, <M>, ...", plus the TOML field forms "row = <N>" and
# "rows = [<N>, <M>, ...]" (units.toml attempt/wall fields; fied19: the
# merge hook skipped the equals form, kept a moved side's stale local
# citation, and reverted the correct hand repoint as "expected"). The
# separator is one hyphen/equals optionally space-flanked, or a run of
# whitespace; an optional "[" may precede the numbers. Not matched inside
# a word or after a dot ("auto_03.row5"), and not the bare word "row"
# ("the row above").
_ROW_TOKEN = re.compile(r"(?<![\w.\-])rows?(?:\s*[-=]\s*|\s+)\[?\s*(\d+(?:\s*[-/,]\s*\d+)*)")
# A named non-DECISIONS log immediately before the token (.audit/x.tsv
# rows 30/34/91, symbols.txt rows 2663-2664) is a different file's rows,
# not a citation. The class covers .tsv and .txt: the fied19 merge shifted
# a "symbols.txt rows N-M" reference as a citation because the guard knew
# only .tsv.
_OTHER_TSV = re.compile(r"(\b[\w.-]*\.(?:tsv|txt))\s+$")
# A token whose numbers are comma/slash separated enumerates independent
# precedents: any one anchoring the join validates it. A single number or
# a hyphen range names one subject family: every row must anchor. This is
# what lets "rows 152-155" flag when part of the range drifted to another
# unit while "rows 47,55" stays legal when only one row names the module.
_LIST_SEP = re.compile(r"[\d]\s*[,/]")

_GATE_WHAT = re.compile(
    r"^(?:\d{4}-\d{2}-\d{2}\s+)?Gate .*\(base [^)]*\):")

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


def _store_lines(text: str) -> list[str]:
    """The store's line model, owned once: the parser and the merge
    driver must agree on row boundaries, or "row N = line N" breaks after
    a merge moved a row carrying an exotic separator (issue #156).

    A byte-exact read (issue #150) keeps a CRLF store's carriage returns,
    so split on "\n" and strip the \r each line's own ending carries -
    never splitlines(), which would also split on the exotic separators
    (U+2028, \x85) a free-text column can carry. Row N is line N."""
    lines = text.split("\n")
    if lines and lines[-1] == "":
        lines.pop()
    return [line.removesuffix("\r") for line in lines]


def load(root: Path) -> tuple[Row, ...]:
    """Parses DECISIONS.tsv into data rows. Line 1 is the header; the last
    line wins even without a trailing newline. An empty file is zero rows,
    not an error (validation is on citations, not on the log's size)."""
    path = root / DECISIONS
    if not path.exists():
        return ()
    lines = _store_lines(path.open(encoding="utf-8", newline="").read())
    return tuple(Row(i, tuple(line.split("\t")))
                 for i, line in enumerate(lines[1:], start=2))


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


def what_column(r: Row) -> str:
    """The what text: the first column that is not a bare date (137 rows
    carry the date as its own leading column; the what follows it). Public
    because parkjoin reads park state out of the same column."""
    for c in r.columns:
        if not re.fullmatch(r"\d{4}-\d{2}-\d{2}", c):
            return c
    return r.columns[0] if r.columns else ""


def near_dup_warnings(rows: tuple[Row, ...]) -> list[str]:
    """Rows whose what-columns share >= 0.9 token jaccard. A warning, by
    design never a refusal (see module doc). Only four-column rows are
    compared: malformed rows are field_errors, not near-dup candidates.
    Structured gate rows ("[YYYY-MM-DD ]Gate <name> (base <base>):") are
    excluded: tools/fe9/gate.py templates their what text, so distinct
    runs read as near-duplicates while a run's identity is its evidence
    receipt path; exact_dup_errors still refuses a verbatim re-paste."""
    seen = [r for r in rows
            if len(r.columns) == len(HEADER)
            and not _GATE_WHAT.match(what_column(r))]
    out = []
    words = {}
    for r in seen:
        words[r.line] = frozenset(
            w for w in re.split(r"[^0-9A-Za-z_]+",
                                what_column(r).lower()) if w)
    for i, a in enumerate(seen):
        for b in seen[i + 1:]:
            wa, wb = words[a.line], words[b.line]
            if not wa or not wb:
                continue
            j = len(wa & wb) / len(wa | wb)
            if j >= 0.9:
                out.append(
                    f"{DECISIONS} rows {a.line} and {b.line} are near "
                    f"duplicates (what-column jaccard {j:.2f})\n"
                    f"    fix: if one is a stale re-paste, python3 -m "
                    f"tools.fe9.decisions dedupe --plan prints the repair; "
                    f"if both are real, ignore this warning")
    return out


def exact_dup_errors(rows: tuple[Row, ...]) -> list[str]:
    """Two data rows whose whole text (all four columns, evidence
    included) is byte-identical are a re-paste, not a re-run: a re-run
    differs in its evidence column. Hard error, never a warning — the
    re-paste class landed and survived while the only check that saw it
    was warning-level. Deliberately not keyed on what-column jaccard:
    identical what text with distinct evidence paths is the gate's own
    re-run shape and is legal."""
    first: dict[str, int] = {}
    out = []
    for r in rows:
        if len(r.columns) != len(HEADER):
            continue
        if r.text in first:
            out.append(
                f"{DECISIONS} rows {first[r.text]} and {r.line} are "
                f"verbatim duplicates (all four columns match; a re-paste, "
                f"not a re-run - a re-run differs in evidence)\n"
                f"    fix: python3 -m tools.fe9.decisions dedupe --plan "
                f"prints the paste-ready repair (delete the later row and "
                f"renumber citations past it; row N is line N)")
        else:
            first[r.text] = r.line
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
    """Every file whose 'row N' tokens are treated as DECISIONS citations.
    A `*_fixtures.py` module builds synthetic logs, so its row tokens name
    lab rows; it is not a citer."""
    out = [f for f in _CITE_FILES if (root / f).is_file()]
    for d in _CITE_DIRS:
        base = root / d
        if not base.is_dir():
            continue
        for p in sorted(base.rglob("*")):
            if p.suffix not in (".md", ".py") or not p.is_file():
                continue
            if p.stem == "fixtures" or p.stem.endswith("_fixtures"):
                continue
            # A skill's checker script builds synthetic logs the way a
            # fixtures module does: its row tokens name lab rows, not this
            # log.
            if d == ".claude/skills" and p.stem.endswith("_check"):
                continue
            out.append(p.relative_to(root).as_posix())
    return out


def _contexts(text: str, is_toml: bool) -> dict[int, str]:
    """Citing context per 1-indexed line: the whole [entry] block for
    units.toml (the module name sits on the header line), a +-2-line
    window otherwise (f-strings and docstring sentences span lines)."""
    lines = text.split("\n")
    if is_toml:
        starts = [i for i, line in enumerate(lines) if line.startswith("[")]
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
            text = p.open(encoding="utf-8", errors="replace", newline="").read()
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


_POSSESSIVE = re.compile(
    r"\brows?\s+(\d+)['\u2019]s\s+([A-Za-z][\w-]*(?:\s+[A-Za-z][\w-]*){0,3})")
# Words that name no fact: articles, prepositions, auxiliaries, and the
# log's own vocabulary ("recipe", "lever", "fix"). The check joins on what
# remains, so "row 359's static-helper recipe" joins on static/helper.
_STOP = frozenset([
    "a", "an", "the", "of", "for", "to", "in", "on", "at", "by", "with",
    "from", "and", "or", "as", "is", "was", "be", "been", "this", "that",
    "these", "those", "its", "their", "our", "your", "his", "her", "it",
    "we", "you", "they", "i", "row", "rows", "recipe", "recipes", "lever",
    "levers", "fix", "shape", "rule",
])


def self_citation_errors(rows: tuple[Row, ...]) -> list[str]:
    """A row's `row N's <phrase>` asserts that row N owns <phrase>; at
    least one content word of <phrase> must appear in row N. Only the
    possessive form is checked: a general scan of internal citations with
    the unit-token rule flags 37 legitimate rows (a row's subject differs
    from the row it builds on by design), while the possessive names the
    fact it attributes, so a paraphrase is the signal. Row 366
    (fn_80038748) cites a census row for a static-helper recipe that row
    359 owns."""
    by_line = {r.line: r.text for r in rows}
    out = []
    for r in rows:
        for m in _POSSESSIVE.finditer(r.text):
            n = int(m.group(1))
            if n == r.line or n not in by_line:
                continue
            phrase = m.group(2).strip()
            words = [w.lower() for w in re.split(r"[^0-9A-Za-z_]+", phrase)
                     if w]
            content = [w for w in words if w not in _STOP and len(w) > 2]
            if not content:
                continue
            target = by_line[n].lower()
            if any(w in target for w in content):
                continue
            out.append(
                f"{DECISIONS} row {r.line} cites row {n}'s {phrase!r}, but "
                f"row {n} contains none of: {', '.join(content)}\n"
                f"    fix: repoint the citation at the row that owns the "
                f"fact, or name the fact in the cited row's own words")
    return out


def full_errors(root: Path, ann: dict, rows: tuple[Row, ...] | None = None,
                texts: dict[str, str] | None = None) -> list[str]:
    """Everything configure and the commit hook hard-fail on."""
    if rows is None:
        rows = load(root)
    return (field_errors(rows) + evidence_refs(rows, ann)
            + cited_paths(root, ann)
            + citation_errors(root, rows, texts)
            + self_citation_errors(rows)
            + exact_dup_errors(rows)
            + lesson_errors(root, rows, texts))


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("decisions", __doc__.splitlines()[0])
    sub = ap.add_subparsers(dest="cmd")

    p_drv = sub.add_parser("merge-driver",
                           help="git merge driver (%%O %%A %%B %%L %%P)")
    p_drv.add_argument("base_file", metavar="O")
    p_drv.add_argument("ours_file", metavar="A")
    p_drv.add_argument("theirs_file", metavar="B")
    p_drv.add_argument("marker_size", metavar="L")
    p_drv.add_argument("merged_path", metavar="P")

    sub.add_parser("merge-fix", help="repoint citations in a merged log")
    sub.add_parser("merge-hook", help="pre-commit: converge a merge")
    sub.add_parser("merge-post", help="post-merge: converge the commit")
    p_ded = sub.add_parser(
        "dedupe", help="verbatim-duplicate repair plan (read-only)")
    p_ded.add_argument("--plan", action="store_true",
                       help="print the plan (the default; the flag makes "
                            "the documented command explicit)")
    p_ded.add_argument("--apply-citers", action="store_true",
                       help="shift citations in citing files (never the "
                            "log; paste the plan's log edit yourself)")

    args = ap.parse_args(argv)
    root = Path.cwd()
    if args.cmd == "merge-driver":
        return merge_driver([args.base_file, args.ours_file,
                             args.theirs_file, args.marker_size,
                             args.merged_path])
    if args.cmd == "merge-fix":
        return merge_fix(root)
    if args.cmd == "dedupe":
        rows = load(root)
        if args.apply_citers:
            return apply_citers(root, rows)
        for line in dedupe_plan(root, rows):
            print(line)
        return 0
    if args.cmd == "merge-hook":
        return merge_hook(root)
    if args.cmd == "merge-post":
        return merge_post(root)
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


def lessons(root: Path) -> dict[int, str]:
    """The checked-in lesson log: lesson N -> its row text. Lesson N is
    row N is file line N (1-indexed, no header line: lesson 1 is line 1
    and its seq column is N), so an insert or reflow shifts every later
    lesson and is an identity violation, not an edit. A blank line is no
    lesson: a cited N must resolve to content."""
    path = root / LESSONS
    if not path.exists():
        return {}
    lines = path.open(errors="replace", encoding="utf-8", newline="").read().split("\n")
    if lines and lines[-1] == "":
        lines.pop()
    return {i: line for i, line in enumerate(lines, 1) if line.strip()}


def lesson_errors(root: Path, rows: tuple[Row, ...] | None = None,
                  texts: dict[str, str] | None = None) -> list[str]:
    """Every `lesson N` token in a DECISIONS row, units.toml, or a cited
    doc/tool file must resolve to a nonempty docs/lessons.tsv row N, and
    every off-repo store citation (`preferences line N`, `prefs line N`,
    `directive N`) is refused: the store is provenance, not a dependency
    (the fleet trail's postmortem rows cite the store by line number,
    and the line they name is not in the repo). `texts` overrides file
    content per relative path, the same staged-tree contract
    citation_errors uses."""
    if rows is None:
        rows = load(root)
    book = lessons(root)
    last = max(book, default=0)
    out = []
    for i, line in book.items():
        seq = line.split("\t", 1)[0].strip()
        if seq != str(i):
            out.append(
                f"{LESSONS} line {i} carries seq {seq!r}; lesson N is "
                f"row N (line N) and the log is append-only\n"
                f"    fix: restore the row to line {seq} or append it "
                f"at the end; never renumber")
    surfaces: list[tuple[str, str]] = [
        (f"{DECISIONS} row {r.line}", r.text) for r in rows]
    for rel in cite_paths(root):
        if texts is not None:
            if rel not in texts:
                continue
            text = texts[rel]
        else:
            p = root / rel
            if not p.is_file():
                continue
            text = p.open(encoding="utf-8", errors="replace", newline="").read()
        surfaces.extend((f"{rel}:{i}", line)
                        for i, line in enumerate(text.split("\n"), 1))
    for label, line in surfaces:
        for m in _EXTERNAL_CITE.finditer(line):
            out.append(
                f"{label} cites {m.group(0)!r}, a line of the off-repo "
                f"coordinator store, which the repo does not contain\n"
                f"    fix: repoint to the lesson number in {LESSONS} or "
                f"restate the fact inline; store lines are provenance, "
                f"not a dependency")
        for m in _LESSON_TOKEN.finditer(line):
            for n in _expand(m.group(1)):
                if n not in book:
                    out.append(
                        f"{label} cites lesson {n}, but {LESSONS} has no "
                        f"row {n} (the lesson log ends at row {last})\n"
                        f"    fix: import the lesson into {LESSONS} "
                        f"(lesson N = row N, append-only) or restate the "
                        f"fact inline")
    return out


def rows_naming_sha(rows: tuple[Row, ...], sha: str) -> tuple[Row, ...]:
    """Rows whose text names <sha>. W3 composes this with the staged
    build.sha1 diff: a change to build.sha1 with no row naming the new
    sha is rejected at commit time."""
    return tuple(r for r in rows
                 if any(s.lower() == sha.lower() for s in _SHA.findall(r.text)))



# --------------------------------------------------------------- merges
#
# Row N is line N, so a merge that interleaves two branches renumbers rows
# and rots every citation. The driver makes the log's merge deterministic:
# the trunk's rows keep their numbers and the other side's rows append
# after them, with the appended rows' own citations shifted. The trunk is
# the side whose tip is the trunk ref, so the result is the same whichever
# direction the merge runs (the fleet merges main into the branch; a PR
# author may merge the branch into main). Citations in the moved side's
# other files are rewritten by merge_fix, which the pre-commit hook runs
# for a manual merge and the post-merge hook amends into an automatic one.

TRUNK_REFS = ("refs/heads/main", "refs/remotes/origin/main")
_CITE_SUFFIXES = (".md", ".py", ".toml", ".tsv", ".c", ".h", ".sh", ".yml")


def _git(root: Path, *args: str) -> subprocess.CompletedProcess:
    # GIT_DIR/GIT_INDEX_FILE inherited from a git hook point at the hook's
    # own repo; with cwd inside a fixture's throwaway dir, git then treats
    # that dir as the worktree and stages fixture files into the real
    # index (the staged docs/note.md sightings, DECISIONS row 787).
    env = {k: v for k, v in os.environ.items() if not k.startswith("GIT_")}
    # Byte-exact capture (issue #150): text mode translates the CRLF
    # stores' line endings in git's output, and subprocess takes no
    # newline kwarg (measured TypeError), so capture bytes and decode -
    # the cite.py:93-96 model. Git speaks UTF-8; the console code page
    # must not decode its output (the cp1252 incident commits.py:_git
    # documents applies here too).
    r = subprocess.run(["git", *args], capture_output=True, cwd=str(root),
                       check=False, env=env)
    return subprocess.CompletedProcess(
        r.args, r.returncode,
        r.stdout.decode("utf-8", "replace"),
        r.stderr.decode("utf-8", "replace"))


def _git_text(root: Path, *args: str) -> str | None:
    r = _git(root, *args)
    return r.stdout if r.returncode == 0 else None


def _data_rows(text: str) -> list[str]:
    return _store_lines(text)[1:]


def _is_append(base: list[str], side: list[str]) -> bool:
    return len(side) >= len(base) and side[:len(base)] == base


def _trunk_is_ours(root: Path) -> bool:
    """The driver runs before git writes MERGE_HEAD, so it knows only HEAD
    and the trunk refs: ours is the trunk iff HEAD is a trunk ref's tip. A
    merge between two non-trunk branches treats theirs as the trunk."""
    head = (_git_text(root, "rev-parse", "HEAD") or "").strip()
    for ref in TRUNK_REFS:
        tip = (_git_text(root, "rev-parse", "--verify", "--quiet", ref)
               or "").strip()
        if tip and tip == head:
            return True
    return False


def _shift_numbers(token: str, base_len: int, offset: int) -> str:
    """Shift only citations to rows the moved side added; a citation to a
    merge-base row keeps its number (the trunk kept those rows). Base rows
    are file lines 2..base_len+1 (row N is line N, line 1 is the header),
    so the last base row's number is base_len+1 and the threshold must
    exclude it too (DECISIONS row 1072: `> base_len` mispointed citations
    to that row)."""
    return re.sub(
        r"\d+",
        lambda m: (str(int(m.group(0)) + offset)
                   if int(m.group(0)) > base_len + 1 else m.group(0)),
        token)


def _shift_citations(text: str, base_len: int, offset: int) -> str:
    """Shift every DECISIONS citation in text to a moved side's row."""
    if offset == 0:
        return text
    out = []
    for line in text.split("\n"):
        def sub(m, line=line):
            if _OTHER_TSV.search(line[:m.start()]):
                return m.group(0)  # a different log's rows
            return m.group(0).replace(
                m.group(1),
                _shift_numbers(m.group(1), base_len, offset), 1)
        out.append(_ROW_TOKEN.sub(sub, line))
    return "\n".join(out)


def merge_driver(argv: list[str]) -> int:
    """git merge driver: argv is %O %A %B %L %P. Writes the merged log to
    %A and exits 0, or exits 1 to leave the conflict for a human."""
    if len(argv) < 5:
        print("merge-driver: expected %O %A %B %L %P", file=sys.stderr)
        return 2
    ours_path, theirs_path = Path(argv[1]), Path(argv[2])
    try:
        base_text = Path(argv[0]).open(encoding="utf-8", newline="").read()
        ours_text, theirs_text = ours_path.open(encoding="utf-8", newline="").read(), theirs_path.open(encoding="utf-8", newline="").read()
    except OSError as e:
        print(f"merge-driver: {e}", file=sys.stderr)
        return 1
    base, ours = _data_rows(base_text), _data_rows(ours_text)
    theirs = _data_rows(theirs_text)
    trunk, other = (ours, theirs) if _trunk_is_ours(Path.cwd()) else (theirs,
                                                                    ours)
    if not (_is_append(base, trunk) and _is_append(base, other)):
        print("merge-driver: a side rewrote rows the merge base owns; "
              "resolve DECISIONS.tsv by hand (row N is line N)",
              file=sys.stderr)
        return 1
    offset = len(trunk) - len(base)
    new = [_shift_citations(r, len(base), offset) for r in other[len(base):]]
    seen = set(trunk)
    for r in new:
        if r in seen:
            print("merge-driver: an appended row duplicates an existing "
                  "row verbatim (a re-paste, not a re-run - a re-run "
                  "differs in evidence); resolve DECISIONS.tsv by hand "
                  "(row N is line N)", file=sys.stderr)
            return 1
        seen.add(r)
    header = _store_lines(ours_text if trunk is ours else theirs_text)[0]
    # issue #152: the store's eol wins. %A is the working-tree store;
    # joining with a literal "\n" flipped every row of a CRLF store to LF
    # on each merge that appended rows (the #150 class on the write path).
    eol = "\r\n" if "\r\n" in ours_text else "\n"
    ours_path.write_text(header + eol + eol.join(trunk + new) + eol,
                         encoding="utf-8", newline="")
    print(f"merge-driver: trunk {len(trunk)} rows, {len(new)} appended "
          f"(offset {offset:+d})", file=sys.stderr)
    return 0


@dataclass(frozen=True)
class MergeState:
    """One merge: the trunk parent, the moved parent, and the row shift."""
    base_rev: str
    trunk_rev: str
    moved_rev: str
    base_len: int
    offset: int
    in_progress: bool


def _rev(root: Path, spec: str) -> str | None:
    return ((_git_text(root, "rev-parse", "--verify", "--quiet", spec)
             or "").strip()) or None


def _log_rows(root: Path, rev: str) -> list[str] | None:
    text = _git_text(root, "show", f"{rev}:{DECISIONS}")
    return None if text is None else _data_rows(text)


def merge_state(root: Path, post: bool = False) -> MergeState | None:
    """The merge being committed (MERGE_HEAD) or the merge commit at HEAD
    (post-merge, where git still has MERGE_HEAD set). The trunk is the
    parent whose rows prefix the merged log, which is how the driver
    ordered it, so no ref lookup is involved."""
    if post:
        if _rev(root, "HEAD^2") is None:
            return None
        p1, p2 = "HEAD^1", "HEAD^2"
        merged_text = _git_text(root, "show", f"HEAD:{DECISIONS}")
        in_progress = False
    else:
        if _rev(root, "MERGE_HEAD") is None:
            return None
        p1, p2 = "HEAD", "MERGE_HEAD"
        path = root / DECISIONS
        merged_text = path.open(encoding="utf-8", newline="").read() if path.exists() else None
        in_progress = True
    if merged_text is None:
        return None
    merged = _data_rows(merged_text)
    base_rev = (_git_text(root, "merge-base", p1, p2) or "").strip()
    if not base_rev:
        return None
    base = _log_rows(root, base_rev)
    l1, l2 = _log_rows(root, p1), _log_rows(root, p2)
    if base is None or l1 is None or l2 is None:
        return None
    if merged[:len(l1)] == l1:
        trunk_rev, moved_rev, trunk_rows = p1, p2, l1
    elif merged[:len(l2)] == l2:
        trunk_rev, moved_rev, trunk_rows = p2, p1, l2
    else:
        return None
    if not _is_append(base, trunk_rows):
        return None
    return MergeState(base_rev, trunk_rev, moved_rev, len(base),
                      len(trunk_rows) - len(base), in_progress)


def merge_fix(root: Path, st: MergeState | None = None) -> list[str]:
    """Shift the moved side's row citations in every file only that side
    changed. Idempotent: the expected text comes from the moved side's own
    blob, so a second run writes nothing."""
    st = st or merge_state(root)
    if st is None or st.offset == 0:
        return []
    changed_moved = set((_git_text(root, "diff", "--name-only",
                                   f"{st.base_rev}..{st.moved_rev}")
                         or "").split())
    changed_trunk = set((_git_text(root, "diff", "--name-only",
                                   f"{st.base_rev}..{st.trunk_rev}")
                         or "").split())
    rewritten = []
    for rel in sorted(changed_moved):
        if rel == DECISIONS or not rel.endswith(_CITE_SUFFIXES):
            continue
        if rel in changed_trunk:
            print(f"merge-fix: {rel} changed on both sides; its citations "
                  f"need a hand check")
            continue
        blob = _git_text(root, "show", f"{st.moved_rev}:{rel}")
        if blob is None:
            continue
        expected = _shift_citations(blob, st.base_len, st.offset)
        p = root / rel
        if not p.is_file() or p.open(encoding="utf-8", newline="").read() == expected:
            continue
        p.write_text(expected, encoding="utf-8", newline="")
        _git(root, "add", rel)
        rewritten.append(rel)
    return rewritten


def merge_hook(root: Path) -> int:
    """pre-commit entry: a merge in progress converges before the commit is
    built. The log must pass every check or the commit is refused, the park
    join included: the hooks rewrite citation text in units.toml but never
    write DECISIONS, so a merge that drops an annotation leaves the row
    standing (row 1619), and only this hook sees the merge."""
    st = merge_state(root)
    if st is None or not st.in_progress:
        return 0
    rewritten = merge_fix(root)
    if rewritten:
        print(f"merge-hook: shifted citations in {', '.join(rewritten)}")
    # Lazy: parkjoin reads the tree and builds the configure config, and a
    # commit that is not a merge must not pay for it.
    from tools.fe9 import parkjoin
    errs = (full_errors(root, {}, load(root))
            + [f"park join — {e}" for e in parkjoin.merge_errors(root)])
    for e in errs:
        print(f"merge-hook: {e}", file=sys.stderr)
    if errs:
        print("merge-hook: the merge leaves the log red; fix the rows above "
              "before committing", file=sys.stderr)
        return 1
    return 0


# The marker line merge_post appends when amending a pass-trailer merge.
# A same-message amend of a pass HEAD re-enters commit-msg and the fold
# guard (commits.fold_amend_error) refuses it forever — its printed fix
# names the same amend — so the message must differ for the guard to step
# aside and let the hook judge the amended tree (DECISIONS row 1071).
_MERGE_POST_MARKER = ("merge-post: applied the merge-driver citation "
                      "shifts to the moved side")


def merge_post(root: Path) -> int:
    """post-merge entry: an automatic merge already made the commit, so the
    citation shifts are staged and amended into it. The index holds exactly
    the merge tree at this point, so the amend adds only those files.

    A pass-trailer merge is amended with its message plus one marker line,
    so the fold guard sees a differing message and the hook validates the
    amend; any other HEAD amends with --no-edit as before. On failure the
    marker message stays at .git/MERGE_POST_MSG and the printed fix amends
    with it."""
    st = merge_state(root, post=True)
    if st is None:
        return 0
    rewritten = merge_fix(root, st)
    if not rewritten:
        return 0
    # git refuses --amend while MERGE_HEAD exists, and post-merge still has
    # it; the merge commit exists at this point, so the file is stale.
    git_dir = Path((_git_text(root, "rev-parse", "--absolute-git-dir")
                    or ".git").strip())
    merge_head = git_dir / "MERGE_HEAD"
    saved = merge_head.read_bytes() if merge_head.exists() else None
    if saved is not None:
        merge_head.unlink()
    msg_file = git_dir / "MERGE_POST_MSG"
    head_msg = _git_text(root, "log", "-1", "--format=%B") or ""
    # Lazy import: commits imports this module at module level, and the
    # verdict grammar keeps one owner (commits.parse).
    from tools.fe9.commits import parse
    edited = False
    if (verdict := parse(head_msg)) and verdict[0] == "pass":
        msg_file.write_text(head_msg.rstrip("\n") + "\n"
                            + _MERGE_POST_MARKER + "\n", encoding="utf-8", newline="")
        edited = True
        r = _git(root, "commit", "--amend", "-F", str(msg_file), "--quiet")
    else:
        r = _git(root, "commit", "--amend", "--no-edit", "--quiet")
    if r.returncode != 0:
        if saved is not None:
            merge_head.write_bytes(saved)
        if edited:
            print(f"merge-post: shifted citations are staged but the amend "
                  f"failed; run: git commit --amend -F {msg_file}",
                  file=sys.stderr)
        else:
            print("merge-post: shifted citations are staged but the amend "
                  "failed; run: git commit --amend --no-edit", file=sys.stderr)
        return 1
    if edited:
        msg_file.unlink(missing_ok=True)
    print(f"merge-post: amended the merge commit "
          f"({', '.join(rewritten)})")
    return 0


def _dup_groups(rows: tuple[Row, ...]) -> dict[str, list[int]]:
    """Verbatim-duplicate groups: text -> its lines, earliest first, only
    groups with more than one row."""
    groups: dict[str, list[int]] = {}
    for r in rows:
        if len(r.columns) == len(HEADER):
            groups.setdefault(r.text, []).append(r.line)
    return {t: ls for t, ls in groups.items() if len(ls) > 1}


def _repair_map(rows: tuple[Row, ...]
                ) -> tuple[dict[int, int], dict[int, int]]:
    """(drop_map, shift): drop_map sends each deleted row to its kept
    twin; shift sends each surviving row to its post-deletion line. The
    shift is cumulative: a row moves down by the number of deleted rows
    above it."""
    groups = _dup_groups(rows)
    dropped = sorted(line for ls in groups.values() for line in ls[1:])
    drop_map = {line: ls[0] for ls in groups.values() for line in ls[1:]}
    shift: dict[int, int] = {}
    for r in rows:
        if r.line in drop_map:
            continue
        n = sum(1 for d in dropped if d < r.line)
        if n:
            shift[r.line] = r.line - n
    return drop_map, shift


def _map_token(token: str, drop_map: dict[int, int],
               shift: dict[int, int]) -> str:
    return re.sub(
        r"\d+",
        lambda m: str(drop_map.get(int(m.group(0)),
                                   shift.get(int(m.group(0)),
                                             int(m.group(0))))),
        token)


def _mapped_tokens(text: str, drop_map: dict[int, int],
                   shift: dict[int, int]) -> list[tuple[int, str, str]]:
    """(1-indexed line, old token, new token) for every row token the
    mapping moves, in the citing file's own token shape. A different
    log's .tsv rows are not citations."""
    hits = []
    for i, line in enumerate(text.split("\n"), 1):
        for m in _ROW_TOKEN.finditer(line):
            if _OTHER_TSV.search(line[:m.start()]):
                continue
            new = _map_token(m.group(1), drop_map, shift)
            if new != m.group(1):
                hits.append((i, m.group(0),
                             m.group(0).replace(m.group(1), new, 1)))
    return hits


def _mapped_text(text: str, drop_map: dict[int, int],
                 shift: dict[int, int]) -> str:
    out = []
    for line in text.split("\n"):
        def sub(m, line=line):
            if _OTHER_TSV.search(line[:m.start()]):
                return m.group(0)
            return m.group(0).replace(
                m.group(1), _map_token(m.group(1), drop_map, shift), 1)
        out.append(_ROW_TOKEN.sub(sub, line))
    return "\n".join(out)


def dedupe_plan(root: Path, rows: tuple[Row, ...]) -> list[str]:
    """The paste-ready repair for verbatim duplicates: the deletion set
    (earliest row of a group is kept), the shift for the surviving rows,
    and every citation token in the log and its citers that must move.
    Read-only. A repoint to the kept twin cannot fail the citation join
    by construction: the twin's text is byte-identical to the dropped
    row's, so the unit tokens are the same tokens."""
    drop_map, shift = _repair_map(rows)
    if not drop_map:
        return [f"dedupe: no verbatim duplicates ({len(rows)} rows)"]
    out = [f"dedupe plan (paste-ready; this tool never writes {DECISIONS}):"]
    for ls in sorted(_dup_groups(rows).values(), key=lambda ls: ls[0]):
        for line in ls[1:]:
            out.append(f"  delete row {line} (verbatim duplicate of row "
                       f"{ls[0]})")
    if shift:
        lo, hi = min(shift), max(shift)
        off = next(iter(shift.values())) - lo
        if all(v - k == off for k, v in shift.items()):
            out.append(f"  shift: rows {lo}-{hi} move to "
                       f"{lo + off}-{hi + off} (offset {off:+d})")
        else:
            out.append(f"  shift: {len(shift)} surviving rows renumber "
                       f"(mixed offsets; apply per the mapped tokens)")
    for r in rows:
        for _i, old, new in _mapped_tokens(r.text, drop_map, shift):
            out.append(f"  in row {r.line}: \"{old}\" -> \"{new}\"")
    seen_rel: set[str] = set()
    for rel in cite_paths(root):
        p = root / rel
        if not p.is_file() or rel in seen_rel:
            continue
        seen_rel.add(rel)
        for i, old, new in _mapped_tokens(p.open(encoding="utf-8", errors="replace", newline="").read(),
                                          drop_map, shift):
            out.append(f"  {rel}:{i}: \"{old}\" -> \"{new}\"")
    out.append("apply by hand in one repair commit on trunk: paste the "
               "log edit, then python3 -m tools.fe9.decisions dedupe "
               "--apply-citers (writes citing files only; the merge "
               "driver refuses a branch side that rewrites base rows)")
    return out


def apply_citers(root: Path, rows: tuple[Row, ...]) -> int:
    """Shift and repoint row citations in every citer file, then stage
    them. {DECISIONS} is never written: the log paste is the human step,
    and the commit hook validates the log and its citers together."""
    drop_map, shift = _repair_map(rows)
    if not drop_map:
        print("dedupe: no verbatim duplicates")
        return 0
    written = []
    for rel in cite_paths(root):
        p = root / rel
        if not p.is_file():
            continue
        text = p.open(encoding="utf-8", errors="replace", newline="").read()
        new = _mapped_text(text, drop_map, shift)
        if new == text:
            continue
        p.write_text(new, encoding="utf-8", newline="")
        _git(root, "add", rel)
        written.append(rel)
    for rel in written:
        print(f"dedupe: shifted citations in {rel}")
    if not written:
        print("dedupe: no citing file needs a shift")
    return 0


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
