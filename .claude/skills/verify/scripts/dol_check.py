#!/usr/bin/env python3
"""DOL identity check for the FE9 decomp (gold-standard verification).

DECISIONS.tsv: objdiff compares objects only and misses link packing, so the
proof is a clean relink + byte-compare against orig/GFEE01/sys/main.dol.

Usage:
  dol_check.py            # compare the current build DOL (fast, read-only)
  dol_check.py --relink   # rm build/GFEE01/config.json, ninja relink, then compare
  dol_check.py --doctor   # environment checks only, no verdict

Exit: 0 PASS / doctor OK, 1 FAIL, 2 broken environment.
Evidence: .verify/dol-check-<timestamp>.txt and .verify/latest.txt (survive cleanup).
"""
import argparse
import hashlib
import subprocess
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parents[4]
sys.path.insert(0, str(ROOT))
from tools.fe9 import dol, report, worktree  # noqa: E402 (repo root, not a default sys.path entry)
from tools.fe9.model import unit  # noqa: E402
from tools.fe9.model.claim import Disposition  # noqa: E402
from tools.fe9.model.measure import (  # noqa: E402
    DataOnly, Exact, Partial, Unmeasured)
from tools.fe9.model.verdict import UnitVerdict  # noqa: E402
from tools.fe9.model.parse import load_annotations  # noqa: E402

ORIG = ROOT / "orig/GFEE01/sys/main.dol"
BUILD = ROOT / "build/GFEE01/main.dol"
# config/GFEE01/config.yml carries dtk's own copy of this SHA-1; dtk owns
# that format, so the duplication stays.
ORIG_SHA = worktree.DUMP_SHA
# Documented deltas come from config/GFEE01/units.toml (via the parser),
# including the PASS narrative: the per-unit diff_note is the description,
# so a second documented-delta unit cannot be mislabeled (B4/PT3). See
# DECISIONS.tsv rows 45/77.
def _diff_owners(root):
    """orig-DOL file offset -> (unit name, units.toml diff_note)."""
    owners = {}
    for name, entry in load_annotations(root).items():
        note = entry.get("diff_note", "")
        for d in entry.get("documented_diffs", []):
            owners[int(d, 16) if isinstance(d, str) else d] = (name, note)
    return owners


# One parse owns both the ignore set and the PASS labels, so they cannot
# disagree.
DIFF_OWNERS = _diff_owners(ROOT)
DOC_DIFFS = frozenset(DIFF_OWNERS)
REPORT = ROOT / "build/GFEE01/report.json"
EVIDENCE = ROOT / ".verify"


def sha1(path):
    return hashlib.sha1(path.read_bytes()).hexdigest()


def doctor(out):
    ok = True
    if not ORIG.exists():
        ok = False
        out.append(f"FAIL orig dump missing: {ORIG}")
    else:
        s = sha1(ORIG)
        ok &= s == ORIG_SHA
        out.append(f"{'ok' if s == ORIG_SHA else 'FAIL'} orig DOL sha1 {s}"
                   + ("" if s == ORIG_SHA else f" (expected {ORIG_SHA})"))
    for name, p in [("build DOL", BUILD), ("report.json", REPORT),
                    ("dtk", ROOT / "build/tools/dtk"),
                    ("mwcc", ROOT / "build/tools/GC"),
                    ("objdiff-cli", ROOT / "build/tools/objdiff-cli"),
                    ("wibo", ROOT / "build/tools/wibo")]:
        good = p.exists()
        ok &= good
        out.append(f"{'ok' if good else 'FAIL'} {name}: {p.relative_to(ROOT)}")
    if REPORT.exists():
        try:
            m = report.Report.load(REPORT).measures
            out.append(f"ok report.json: schema readable "
                       f"({m['total_units']} units, "
                       f"{m['total_functions']} functions); progress is "
                       f"python3 -m tools.fe9.status")
        except Exception as e:
            ok = False
            out.append(f"FAIL report.json unparseable: {e}")
    return 0 if ok else 2


def compare(out):
    b = BUILD.read_bytes()
    o = ORIG.read_bytes()
    db, do = dol.Dol.parse(b), dol.Dol.parse(o)
    bo = [(s.offset, s.addr, s.size) for s in db.sections]
    oo = [(s.offset, s.addr, s.size) for s in do.sections]
    hdr_same = bo == oo
    out.append(f"{'ok' if hdr_same else 'FAIL'} DOL headers identical"
               + ("" if hdr_same else " (sections/bss/entry differ)"))
    if not hdr_same:
        for i, (x, y) in enumerate(zip(bo, oo)):
            if x != y:
                out.append(f"  sec{i}: build {x} vs orig {y}")
    bss_b = (db.bss_addr, db.bss_size)
    bss_o = (do.bss_addr, do.bss_size)
    if bss_b == bss_o:
        out.append(f"ok bss 0x{bss_b[0]:X}+0x{bss_b[1]:X} matches orig")
    else:
        out.append(f"FAIL bss build 0x{bss_b[0]:X}+0x{bss_b[1]:X} vs orig 0x{bss_o[0]:X}+0x{bss_o[1]:X}")

    end_b, end_o = db.loaded_end, do.loaded_end
    if end_o > len(o) or end_b > len(b):
        out.append("FAIL section table extends past file end")
        return 1
    tail = len(o) - end_o
    out.append(f"ok trailing data: orig has {tail}B after last section "
               f"(file 0x{len(o):X} vs section end 0x{end_o:X}) "
               "(outside the loaded image, not a diff)")
    if len(b) != end_b:
        out.append(f"FAIL build DOL size 0x{len(b):X} != last-section end 0x{end_b:X}")
        return 1

    diffs = dol.overlap_diff(b, o)
    extra = dol.overlap_diff(b, o, DOC_DIFFS) if diffs else []
    if not diffs:
        # Name the loaded image and both files' sha1s, and say where the
        # file-level difference lives: the two sha1s differ only because the
        # original carries trailing data past the loaded image (U12).
        out.append(
            f"PASS: relinked DOL is byte-identical to the original loaded "
            f"image (0 differing bytes of 0x{end_b:X}; build sha1 "
            f"{sha1(BUILD)}, orig sha1 {sha1(ORIG)}; the two sha1s differ "
            f"because orig's {tail}B after 0x{end_o:X} is trailing data "
            f"outside the loaded image)")
        return 0
    if not extra and hdr_same and bss_b == bss_o:
        out.append(f"PASS: only the {len(diffs)} documented bytes differ "
                   f"of 0x{end_b:X} loaded bytes "
                   f"(config/GFEE01/units.toml documented_diffs):")
        notes = {}
        for d in diffs:
            name, note = DIFF_OWNERS.get(d, ("(unattributed)", ""))
            if name != "(unattributed)":
                notes.setdefault(name, note)
            out.append(f"  file 0x{d:X} -> vma 0x{db.vma(d) or 0:X}: "
                       f"build 0x{b[d]:02X} orig 0x{o[d]:02X} ({name})")
        for name, note in notes.items():
            out.append(f"  {name}: {note}" if note else f"  {name}")
        return 0
    out.append(f"FAIL: {len(diffs)} differing bytes, {len(extra)} outside the documented set")
    for d in (extra or diffs)[:20]:
        out.append(f"  file 0x{d:X} -> vma 0x{db.vma(d) or 0:X}: "
                   f"build 0x{b[d]:02X} orig 0x{o[d]:02X}")
    if len(extra) > 20:
        out.append(f"  ... and {len(extra) - 20} more")
    return 1


def report_summary(out):
    if not REPORT.exists():
        out.append("(report.json missing: run `ninja` to generate)")
        return
    try:
        r = report.Report.load(REPORT)
    except Exception as e:
        out.append(f"(report.json unreadable: {e})")
        return
    try:
        us = unit.load(ROOT, r)
    except Exception as e:
        out.append(f"(unit join failed: {e})")
        return
    registered = us.by_disposition(Disposition.REGISTERED)
    exact = [u for u in registered if isinstance(u.measure, Exact)]
    partial = [u for u in registered if isinstance(u.measure, Partial)]
    data_only = [u for u in registered if isinstance(u.measure, DataOnly)]
    unmeasured = [u for u in registered if isinstance(u.measure, Unmeasured)]
    proven = [u for u in partial if u.verdict is UnitVerdict.RELINK_PROVEN]
    out.append(f"registered units: {len(exact):,} exact, {len(partial)} "
               f"partial ({len(proven)} relink-proven), {len(data_only)} "
               f"data-only")
    if unmeasured:
        out.append(f"registered units with no match measure (report may be "
                   f"stale; run `ninja`): {len(unmeasured)}")
        for u in unmeasured:
            out.append(f"  {u.name}")
    not_proven = [u for u in registered
                  if u.verdict is UnitVerdict.NOT_PROVEN]
    if not_proven:
        out.append(f"{len(not_proven)} registered units not relink-proven "
                   f"(seal drifted; run `dol_check.py --relink`):")
        for u in not_proven[:10]:
            out.append(f"  {u.name}")
        if len(not_proven) > 10:
            out.append(f"  ... and {len(not_proven) - 10} more")
    by_design = len(us.units) - len(registered)
    if by_design:
        out.append(f"{by_design} parked/auto/dead/unclaimable units by design")


def relink(out):
    for cmd in (["rm", "-f", str(ROOT / "build/GFEE01/config.json")],
                ["ninja", "-C", str(ROOT), "build/GFEE01/config.json"],
                ["ninja", "-C", str(ROOT), "build/GFEE01/main.dol"]):
        out.append(f"$ {' '.join(cmd)}")
        r = subprocess.run(cmd, capture_output=True, text=True, encoding="utf-8", errors="replace")
        if r.stdout.strip():
            out.append(r.stdout.strip())
        if r.stderr.strip():
            out.append(r.stderr.strip())
        if r.returncode != 0:
            out.append(
                f"FAIL relink step exited {r.returncode}: {' '.join(cmd)} "
                f"— a build failure, not a byte diff; the failing edge and "
                f"its command are printed above. Fix that edge (a transient "
                f"MWCC dep-file miss passes on one rerun); a FAIL naming "
                f"differing offsets is the identity verdict.")
            return False
    return True


def main():
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("--doctor", action="store_true", help="environment checks only")
    ap.add_argument("--relink", action="store_true",
                    help="clean relink (rm build/GFEE01/config.json + ninja) before comparing")
    args = ap.parse_args()

    out = [f"dol_check {time.strftime('%Y-%m-%d %H:%M:%S')} "
           f"({'doctor' if args.doctor else 'relink' if args.relink else 'fast'})"]
    code = doctor(out)
    if args.doctor or code != 0:
        pass
    elif args.relink and not relink(out):
        code = 1
    else:
        code = compare(out)
        report_summary(out)

    EVIDENCE.mkdir(exist_ok=True)
    text = "\n".join(out) + "\n"
    (EVIDENCE / f"dol-check-{time.strftime('%Y%m%d-%H%M%S')}.txt").write_text(text, encoding="utf-8", newline="")
    (EVIDENCE / "latest.txt").write_text(text, encoding="utf-8", newline="")
    print(text)
    sys.exit(code)


if __name__ == "__main__":
    main()
