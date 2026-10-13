#!/usr/bin/env python3
"""Regenerate the volatile doc slots of dol-relink-identity.md (PT3/V4).

One owner per fact: the documented-delta slot comes from units.toml plus
the DOL section table, the gate evidence-dir slot from gate.py's own
format string, and the o2dol behavior slot from o2dol.py's mask table.
Only text between `<!-- docgen:<slot>:start/end -->` markers is rewritten;
narrative prose (emulator-boot, section intros) is never touched.

Usage:
  python3 -m tools.fe9.docgen           # regenerate slots in place
  python3 -m tools.fe9.docgen --check   # exit 1 naming the fix if stale

configure.py calls validate() after check.validate(), so a stale slot
fails configure at edit time with the fix command in the message.
"""
import re
import sys
import time
from pathlib import Path

from tools.fe9 import dol, registry

FEATURE = Path(".claude/skills/verify/features/dol-relink-identity.md")
ORIG = Path("orig/GFEE01/sys/main.dol")


def _apply(text: str, slot: str, content: str) -> tuple[str, bool]:
    """Replace the text between a slot's markers; False if unchanged.

    The markers' indentation is the slot's block indent: generated lines
    inherit it so the slot can live inside a bulleted list or at column
    zero without the generator knowing the layout."""
    start = f"<!-- docgen:{slot}:start -->"
    end = f"<!-- docgen:{slot}:end -->"
    pat = re.compile(r"([ \t]*)" + re.escape(start) + r"\n(.*?)\n[ \t]*"
                     + re.escape(end), re.DOTALL)
    hits = pat.findall(text)
    if len(hits) > 1:
        sys.exit(f"docgen: {FEATURE} has {len(hits)} {slot} marker pairs; one "
                 f"slot, one owner — delete the duplicate block")
    if not hits:
        sys.exit(f"docgen: {FEATURE} has no {slot} markers; docgen owns the "
                 f"text between '{start}' and '{end}' — restore them")
    m = pat.search(text)
    indent = m.group(1)
    indented = "\n".join(indent + line if line else line
                         for line in content.splitlines())
    if m.group(2) == indented:
        return text, False
    return (text[:m.start()] + indent + start + "\n" + indented
            + "\n" + indent + end + text[m.end():], True)


def _deltas_slot(root: Path) -> str | None:
    """The documented-delta list, VMA form, from units.toml documented_diffs.

    None on a dumpless tree: the file-offset -> VMA conversion needs the
    orig DOL, matching check.py's dumpless degrade."""
    if not (root / ORIG).exists():
        return None
    d = dol.load(root / ORIG)
    lines = []
    for name, entry in sorted(registry.load_annotations(root).items()):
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
    return "\n".join(lines) or None


def _gate_slot(root: Path) -> str:
    """The gate evidence-dir pattern, from gate.py's own format string."""
    src = (root / "tools/fe9/gate.py").read_text()
    m = re.search(r'"\.verify"\s*/\s*f"([A-Za-z0-9_]+)-\{name\}-\{ts\}"', src)
    if not m:
        sys.exit("docgen: could not derive the gate evidence-dir pattern from "
                 "tools/fe9/gate.py (the '.verify' / f'gate-{name}-{ts}' line "
                 "moved) — update the gate-evidence-dir slot by hand")
    return f"Evidence to `.verify/{m.group(1)}-<name>-<timestamp>/`."


def _o2dol_slot(root: Path) -> str:
    """The o2dol masking behavior, from o2dol.py's own reloc table."""
    src = (root / "tools/o2dol.py").read_text()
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
    compat = re.search(r'if a != "--mask"', src)
    if not compat:
        sys.exit("docgen: tools/o2dol.py no longer strips a --mask argument; "
                 "update the o2dol-behavior slot by hand")
    return ("o2dol masks relocation fields on both sides before comparing:\n"
            + "\n".join(f"- {n}" for n in names)
            + "\n\n`--mask` is accepted for compatibility and changes nothing.")


SLOTS = [("documented-deltas", _deltas_slot),
         ("gate-evidence-dir", _gate_slot),
         ("o2dol-behavior", _o2dol_slot)]


def _refresh(root: Path, write: bool) -> tuple[list[str], list[str]]:
    """Compute every slot; write the file when write is set. One code path
    for the check and the fix so they can never disagree. Returns
    (changed slot names, skipped slot names)."""
    path = root / FEATURE
    text = path.read_text()
    changed, skipped = [], []
    for slot, gen in SLOTS:
        content = gen(root)
        if content is None:
            skipped.append(slot)
            continue
        text, differs = _apply(text, slot, content)
        if differs:
            changed.append(slot)
    if write and changed:
        path.write_text(text)
    return changed, skipped


def validate(root: Path) -> None:
    """configure-time freshness check: fail naming the fix when a
    generated slot is stale (V2's dumpless-skip precedent applies to the
    documented-deltas slot, which needs the orig DOL)."""
    t0 = time.perf_counter()
    changed, skipped = _refresh(root, write=False)
    dt = time.perf_counter() - t0
    if changed:
        sys.exit(f"configure validation failed: generated doc slots stale in "
                 f"{FEATURE}: {', '.join(changed)}\n"
                 f"    fix: python3 -m tools.fe9.docgen")
    current = len(SLOTS) - len(skipped)
    if skipped:
        why = "; ".join(f"{s} skipped (no {ORIG}; dumpless tree)" for s in skipped)
        print(f"docgen freshness: {why}, {current} slots current in {dt:.2f}s")
    else:
        print(f"docgen freshness: {len(SLOTS)} slots current in {dt:.2f}s")


if __name__ == "__main__":
    root = Path(__file__).resolve().parent.parent.parent
    if "--check" in sys.argv[1:]:
        validate(root)
    else:
        changed, skipped = _refresh(root, write=True)
        for slot in skipped:
            print(f"docgen: {slot} skipped (no {ORIG}; dumpless tree)")
        print(f"docgen: {len(changed)} slot(s) regenerated"
              + (f": {', '.join(changed)}" if changed else " (all current)"))
