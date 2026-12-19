#!/usr/bin/env python3
"""Regenerate the volatile doc slots (PT3/V4 + the W4 verb wave).

One owner per fact: the documented-delta slot comes from units.toml plus
the DOL section table, the gate evidence-dir slot from gate.py's own
format string, the o2dol behavior slot from o2dol.py's mask table, the
COORDINATION.md header slot from status's own derivation (predicate
share, parked count, latest wave), and the CLAUDE.md slots from the
porcelain verbs' docstrings and the hook's own verdict parser — the
measured duplication families (verb table, verdict-trailer grammar,
re-seal/CHECK-fix advice) generated with markers so a hand edit inside a
slot fails the docgen lane (F5: measured families only; judgment prose
stays authored). Only text between a slot's markers is rewritten;
narrative prose is never touched. validate() also refuses a duplicated
claim key in COORDINATION.md's claim table: one row per claim key.
The README carries no generated slot (the status block was deleted in
pass-5 U4; a build writing a tracked file collides with the commit
hook's tree-identity rule).

Usage:
  python3 -m tools.fe9.docgen           # regenerate slots in place
  python3 -m tools.fe9.docgen --check   # exit 1 naming the fix if stale

configure.py calls validate() after check.validate(), so a stale slot
fails configure at edit time with the fix command in the message; the
commit hook runs it on docs-only commits too, and CI runs --check after
ninja for the same guarantee on the remote side.
"""
import re
import sys
import time
from pathlib import Path

from tools.fe9 import cli, dol, revision, status
from tools.fe9.model.parse import load_annotations

FEATURE = Path(".claude/skills/verify/features/dol-relink-identity.md")
CLAUDE = Path("CLAUDE.md")
COORDINATION = Path("COORDINATION.md")
ORIG = Path("orig/GFEE01/sys/main.dol")
REPORT = Path("build/GFEE01/report.json")


def _apply(text: str, start: str, end: str, label: str,
           content: str) -> tuple[str, bool]:
    """Replace the text between a slot's markers; False if unchanged.

    The markers' indentation is the slot's block indent: generated lines
    inherit it so the slot can live inside a bulleted list or at column
    zero without the generator knowing the layout. The slot keeps the
    file's own line ending (issue #150: a byte-exact read of a CRLF doc
    must not report the slot as stale, and a rewrite must not flip the
    file's endings)."""
    pat = re.compile(r"([ \t]*)" + re.escape(start) + r"(\r?\n)(.*?)\r?\n"
                     + r"[ \t]*" + re.escape(end), re.DOTALL)
    hits = pat.findall(text)
    if len(hits) > 1:
        sys.exit(f"docgen: {label} has {len(hits)} '{start}' marker pairs; "
                 f"one slot, one owner — delete the duplicate block")
    if not hits:
        sys.exit(f"docgen: {label} has no '{start}' markers; docgen owns the "
                 f"text between '{start}' and '{end}' — restore them")
    m = pat.search(text)
    indent, eol = m.group(1), m.group(2)
    indented = eol.join(indent + line if line else line
                        for line in content.splitlines())
    if m.group(3) == indented:
        return text, False
    return (text[:m.start()] + indent + start + eol + indented
            + eol + indent + end + text[m.end():], True)


def _deltas_slot(root: Path) -> tuple[str | None, str | None]:
    """The documented-delta list, VMA form, from units.toml documented_diffs.

    (None, reason) on a dumpless tree (the file-offset -> VMA conversion
    needs the orig DOL, matching check.py's dumpless degrade) and when
    there are no deltas to generate; the reason is what validate prints,
    never a guessed one."""
    if not (root / ORIG).exists():
        return None, f"no {ORIG} (dumpless tree)"
    d = dol.load(root / ORIG)
    lines = []
    for name, entry in sorted(load_annotations(root).items()):
        offsets = [int(x, 16) if isinstance(x, str) else x
                   for x in entry.get("documented_diffs", [])]
        if not offsets:
            continue
        vmas = sorted(d.vma(off) for off in offsets)
        if None in vmas:
            sys.exit(f"docgen: {name} documented_diffs has an offset outside "
                     f"the loaded image; fix units.toml first")
        unit = Path(name).stem
        plural = "s" if len(offsets) != 1 else ""
        lines.append(f"Currently documented: the {len(offsets)} {unit} "
                     f"byte{plural} at 0x{vmas[0]:X}-0x{vmas[-1]:X}.")
    if not lines:
        return None, ("no documented_deltas in config/GFEE01/units.toml "
                      "(none to generate)")
    return "\n".join(lines), None


def _gate_slot(root: Path) -> tuple[str | None, str | None]:
    """The gate evidence-dir pattern, from gate.py's own format string."""
    src = (root / "tools/fe9/gate.py").open(encoding="utf-8", newline="").read()
    m = re.search(r'"\.verify"\s*/\s*f"([A-Za-z0-9_]+)-\{name\}-\{ts\}"', src)
    if not m:
        sys.exit("docgen: could not derive the gate evidence-dir pattern from "
                 "tools/fe9/gate.py (the '.verify' / f'gate-{name}-{ts}' line "
                 "moved) — update the gate-evidence-dir slot by hand")
    return f"Evidence to `.verify/{m.group(1)}-<name>-<timestamp>/`.", None


def _o2dol_slot(root: Path) -> tuple[str | None, str | None]:
    """The o2dol masking behavior, from o2dol.py's own reloc table."""
    src = (root / "tools/o2dol.py").open(encoding="utf-8", newline="").read()
    names = []
    for m in re.finditer(
            r"rtype (?:== \d+|in \([^)]*\)):((?:[ \t]*#[^\n]*\n)+)\s*mask = 0x",
            src):
        comment = " ".join(line.strip().lstrip("#").strip()
                           for line in m.group(1).strip().splitlines())
        names.append(comment)
    if not names:
        sys.exit("docgen: could not derive the o2dol mask table from "
                 "tools/o2dol.py (the rtype/mask block moved) — update the "
                 "o2dol-behavior slot by hand")
    return ("o2dol masks relocation fields on both sides before comparing:\n"
            + "\n".join(f"- {n}" for n in names)), None


def _verb_table_slot(root: Path) -> tuple[str | None, str | None]:
    """The porcelain verb table, from the verbs' own docstrings: the
    first paragraph, folded, minus the name prefix the bullet already
    carries. A verb that renames or retunes its summary regenerates; a
    hand edit inside the slot fails --check."""
    d = root / "tools/fe9/porcelain"
    paths = sorted(p for p in d.glob("*.py") if p.stem != "__init__")
    if not paths:
        sys.exit("docgen: no verb modules under tools/fe9/porcelain — "
                 "update the verb-table slot by hand")
    lines = []
    for p in paths:
        doc = p.open(encoding="utf-8", newline="").read().split('"""')[1]
        # A CRLF module's docstring carries \r\n, which "\n\n" never
        # splits on: normalise so the first paragraph is still the first
        # paragraph (issue #150's byte-exact read).
        para = doc.strip().replace("\r\n", "\n").split("\n\n")[0]
        line = " ".join(para.split())
        for pre in (f"The {p.stem} verb:", f"{p.stem}:"):
            if line.lower().startswith(pre.lower()):
                line = line[len(pre):].strip()
                break
        if not line.endswith("."):
            line += "."
        line = line[0].upper() + line[1:]
        lines.append(f"- `{p.stem}` — {line}")
    return "\n".join(lines), None


def _verdict_grammar_slot(root: Path) -> tuple[str | None, str | None]:
    key = revision.TRAILER_KEY
    if revision.parse(f"{key}: pass (evidence text)") != ("pass",
                                                         "evidence text") \
            or revision.parse(f"{key}: wip a named reason") != (
                "wip", "a named reason") \
            or revision.parse(f"{key}: pass evidence text") is not None:
        sys.exit("docgen: the verdict grammar in tools/fe9/revision.py moved "
                 "off the documented trailer forms — update the "
                 "verdict-grammar slot by hand")
    return (f"A commit touching build inputs (`src/`, `include/`, "
            f"`config/GFEE01/*`, `configure.py`) carries a verdict trailer: "
            f"`{key}: pass (<evidence>)` — the commit-msg hook re-runs ninja "
            f"and CI's cheap lanes against the staged tree — or "
            f"`{key}: wip <reason>` for honest unverified work, which still "
            f"runs configure (the absent-source guard).", None)


def _reseal_slot(root: Path) -> tuple[str | None, str | None]:
    """The CHECK-failure fix advice (the re-seal family): one canonical
    sentence; the generator refuses if a named tool path is gone."""
    dol_check = Path(".claude/skills/verify/scripts/dol_check.py")
    for p in (dol_check, Path("tools/fe9/seal.py"),
              Path("tools/fe9/worktree.py")):
        if not (root / p).exists():
            sys.exit(f"docgen: {p} is gone — update the re-seal slot by hand")
    return ("A CHECK failure names one fix per half. The pin half: run "
            "`.claude/skills/verify/scripts/dol_check.py --relink`; if PASS, re-seal with "
            "`python3 -m tools.fe9.seal` (the only writer of "
            "`config/GFEE01/build.sha1`, behind a fresh relink PASS). The "
            "identity half's fix names `python3 -m tools.fe9.worktree "
            "provision --dol` and never advises re-seal (the rule is "
            "check_gate.py's identity fix; DECISIONS row 84 is the class-L "
            "incident behind it).", None)


def _coordination_slot(root: Path) -> tuple[str | None, str | None]:
    if not (root / REPORT).exists():
        return None, (f"no {REPORT} (run: ninja build/GFEE01/report.json)")
    st = status.derive(root)
    stale = st.payload["stale"]
    if stale:
        detail = (f"{stale['pending']} edge(s) pending"
                  if "pending" in stale else "build-graph oracle failed")
        return None, (f"{REPORT} stale per the build-graph oracle ({detail}): "
                      f"run: {stale['fix']}")
    p = st.progress.predicate
    parked = st.payload["breakdown"]["parked"]["units"]
    wave = st.payload["latest_wave"]
    if wave is None:
        return None, "no wave-<N> rows in DECISIONS.tsv (latest wave unknown)"
    return (f"Live (`python3 -m tools.fe9.status`): C/C++ predicate share "
            f"{p.percent:.2f}% ({p.source_matched:,} / {p.dol_total:,} B); "
            f"parked units: {parked}; latest wave: {wave}."), None


def claim_key_errors(root: Path) -> list[str]:
    """One row per claim key in COORDINATION.md's claim table: a key on
    two rows is a duplicate claim record (typically a stale In progress
    row beside its Ended row). Empty when every key is unique."""
    path = root / COORDINATION
    if not path.exists():
        return []
    first: dict[str, int] = {}
    dups: dict[str, list[int]] = {}
    for i, line in enumerate(
            path.open(encoding="utf-8", newline="").read().splitlines(), 1):
        if not line.startswith("|"):
            continue
        cells = [c.strip() for c in line.strip("|").split("|")]
        key = cells[0]
        if len(cells) != 4 or key in ("Claimant", "") \
                or set(key) <= set("-: "):
            continue
        if key in first:
            dups.setdefault(key, [first[key]]).append(i)
        else:
            first[key] = i
    out = []
    for key, lines in dups.items():
        where = ", ".join(str(n) for n in lines)
        out.append(
            f"{COORDINATION} claim table: key {key!r} appears in "
            f"{len(lines)} rows (lines {where}); one row per claim key\n"
            f"    fix: update one row in place or give parallel lanes "
            f"distinct keys; drop the stale In progress row")
    return out


def _slot(slot: str) -> tuple[str, str]:
    return (f"<!-- docgen:{slot}:start -->", f"<!-- docgen:{slot}:end -->")


# (path, [(label, start marker, end marker, generator)], fix command).
# --check names the regen command for each stale slot.
TARGETS = [
    (FEATURE,
     [("documented-deltas", *_slot("documented-deltas"), _deltas_slot),
      ("gate-evidence-dir", *_slot("gate-evidence-dir"), _gate_slot),
      ("o2dol-behavior", *_slot("o2dol-behavior"), _o2dol_slot)],
     "python3 -m tools.fe9.docgen"),
    (CLAUDE,
     [("verb-table", *_slot("verb-table"), _verb_table_slot),
      ("verdict-grammar", *_slot("verdict-grammar"), _verdict_grammar_slot),
      ("re-seal", *_slot("re-seal"), _reseal_slot)],
     "python3 -m tools.fe9.docgen"),
    (COORDINATION,
     [("coordination-header", *_slot("coordination-header"),
       _coordination_slot)],
     "python3 -m tools.fe9.docgen"),
]


def _refresh(root: Path,
             write: bool) -> tuple[list[str], list[str], int, int]:
    """Compute every slot; write each file when write is set. One code
    path for the check and the fix so they can never disagree. Returns
    (changed 'file: slot' labels, skipped (label, reason) pairs, total
    slots, current slots)."""
    changed: list[str] = []
    skipped: list[tuple[str, str]] = []
    total = current = 0
    for rel, slots, _fix in TARGETS:
        path = root / rel
        text = path.open(encoding="utf-8", newline="").read()
        file_changed = False
        for label, start, end, gen in slots:
            total += 1
            name = f"{rel}: {label}"
            content, reason = gen(root)
            if content is None:
                skipped.append((name, reason))
                continue
            current += 1
            text, differs = _apply(text, start, end, rel, content)
            if differs:
                changed.append(name)
                file_changed = True
        if write and file_changed:
            path.write_text(text, encoding="utf-8", newline="")
    return changed, skipped, total, current


def _fix_for(name: str) -> str:
    """The regen command for one 'file: slot' label, from TARGETS."""
    for rel, slots, fix in TARGETS:
        if any(name == f"{rel}: {label}" for label, *_ in slots):
            return fix
    return "python3 -m tools.fe9.docgen"


def validate(root: Path) -> None:
    """configure-time freshness check: fail naming the fix when a
    generated slot is stale or a claim key is duplicated."""
    t0 = time.perf_counter()
    changed, skipped, total, current = _refresh(root, write=False)
    dt = time.perf_counter() - t0
    problems = []
    if changed:
        fixes = "; ".join(f"{name} -> fix: {_fix_for(name)}"
                          for name in changed)
        problems.append(f"generated doc slots stale: "
                        f"{', '.join(changed)}\n    {fixes}")
    problems.extend(claim_key_errors(root))
    if problems:
        sys.exit("configure validation failed: " + "\n".join(problems))
    if skipped:
        why = "; ".join(f"{name} skipped ({reason})"
                        for name, reason in skipped)
        print(f"docgen freshness: {why}, {current} slot(s) current in "
              f"{dt:.2f}s")
    else:
        print(f"docgen freshness: {total} slot(s) current in {dt:.2f}s")


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("docgen", __doc__.splitlines()[0])
    ap.add_argument("--check", action="store_true",
                    help="exit 1 naming the fix if a generated slot is stale")
    args = ap.parse_args(argv)
    root = Path(__file__).resolve().parents[2]
    if args.check:
        validate(root)
        return 0
    changed, skipped, _total, _current = _refresh(root, write=True)
    for name, reason in skipped:
        print(f"docgen: {name} skipped ({reason})")
    print(f"docgen: {len(changed)} slot(s) regenerated"
          + (f": {', '.join(changed)}" if changed else " (all current)"))
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
