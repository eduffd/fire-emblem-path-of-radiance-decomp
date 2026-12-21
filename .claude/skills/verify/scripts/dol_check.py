#!/usr/bin/env python3
"""DOL identity check for the FE9 decomp (gold-standard verification).

DECISIONS.tsv: objdiff compares objects only and misses link packing, so the
proof is a clean relink + byte-compare against orig/GFEE01/sys/main.dol.

Usage:
  dol_check.py            # compare the current build DOL (fast, read-only)
  dol_check.py --relink   # rm build/<version>/config.json, ninja relink, then compare
  dol_check.py --doctor   # environment checks only, no verdict
  dol_check.py --version GFEP01  # target version (default: GFEE01)

Exit: 0 PASS / doctor OK, 1 FAIL, 2 broken environment.
Evidence: .verify/dol-check-<timestamp>.txt and .verify/latest.txt for the
default GFEE01 target; .verify/dol-check-<version>-<timestamp>.txt and
.verify/latest-<version>.txt for other targets (survive cleanup).
"""
import argparse
import hashlib
import os
import subprocess
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parents[4]
sys.path.insert(0, str(ROOT))
from tools.fe9 import check, dol, report, target  # noqa: E402
from tools.fe9.model import unit  # noqa: E402
from tools.fe9.model.claim import Disposition  # noqa: E402
from tools.fe9.model.measure import (  # noqa: E402
    DataOnly, Exact, Partial, Unmeasured)
from tools.fe9.model.verdict import UnitVerdict  # noqa: E402
from tools.fe9.model.parse import load_annotations  # noqa: E402

# Documented deltas come from the target's units.toml (via the parser),
# including the PASS narrative: the per-unit diff_note is the description,
# so a second documented-delta unit cannot be mislabeled (B4/PT3). See
# DECISIONS.tsv rows 45/77.
def _diff_owners(root, version=None):
    """orig-DOL file offset -> (unit name, units.toml diff_note)."""
    t = target.resolve(version)
    owners = {}
    for name, entry in load_annotations(root, version=t.version).items():
        note = entry.get("diff_note", "")
        for d in entry.get("documented_diffs", []):
            owners[int(d, 16) if isinstance(d, str) else d] = (name, note)
    return owners


EVIDENCE = ROOT / ".verify"


def sha1(path):
    return hashlib.sha1(path.read_bytes()).hexdigest()


def doctor(out, t=None, require_build=True):
    t = t or target.DEFAULT
    orig = ROOT / t.orig_dol
    build = ROOT / t.build_dol
    report_path = ROOT / t.report
    ok = True
    if not orig.exists():
        ok = False
        out.append(f"FAIL orig dump missing: {orig}")
    else:
        s = sha1(orig)
        same = s == t.dump_sha
        ok &= same
        out.append(f"{'ok' if same else 'FAIL'} orig DOL sha1 {s}"
                   + ("" if same else f" (expected {t.dump_sha})"))
    entries = [("build DOL", build)] if require_build else []
    if t.version == target.DEFAULT_VERSION:
        entries.append(("report.json", report_path))
    entries += [("dtk", ROOT / "build/tools/dtk"),
                ("mwcc", ROOT / "build/tools/GC"),
                ("objdiff-cli", ROOT / "build/tools/objdiff-cli"),
                ("wibo", ROOT / "build/tools/wibo")]
    for name, p in entries:
        good = p.exists()
        ok &= good
        out.append(f"{'ok' if good else 'FAIL'} {name}: {p.relative_to(ROOT).as_posix()}")
    if t.version == target.DEFAULT_VERSION and report_path.exists():
        try:
            m = report.Report.load(report_path).measures
            out.append(f"ok report.json: schema readable "
                       f"({m['total_units']} units, "
                       f"{m['total_functions']} functions); progress is "
                       f"python3 -m tools.fe9.status")
        except Exception as e:
            ok = False
            out.append(f"FAIL report.json unparseable: {e}")
    return 0 if ok else 2


def compare(out, t=None, owners=None):
    t = t or target.DEFAULT
    if owners is None:
        owners = _diff_owners(ROOT, t.version)
    doc_diffs = frozenset(owners)
    build = ROOT / t.build_dol
    orig = ROOT / t.orig_dol
    b = build.read_bytes()
    o = orig.read_bytes()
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
    extra = dol.overlap_diff(b, o, doc_diffs) if diffs else []
    if not diffs:
        # Name the loaded image and both files' sha1s, and say where the
        # file-level difference lives: the two sha1s differ only because the
        # original carries trailing data past the loaded image (U12).
        out.append(
            f"PASS: relinked DOL is byte-identical to the original loaded "
            f"image (0 differing bytes of 0x{end_b:X}; build sha1 "
            f"{sha1(build)}, orig sha1 {sha1(orig)}; the two sha1s differ "
            f"because orig's {tail}B after 0x{end_o:X} is trailing data "
            f"outside the loaded image)")
        return 0
    if not extra and hdr_same and bss_b == bss_o:
        out.append(f"PASS: only the {len(diffs)} documented bytes differ "
                   f"of 0x{end_b:X} loaded bytes "
                   f"({t.units.as_posix()} documented_diffs):")
        notes = {}
        for d in diffs:
            name, note = owners.get(d, ("(unattributed)", ""))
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


def report_summary(out, t=None):
    t = t or target.DEFAULT
    report_path = ROOT / t.report
    if not report_path.exists():
        out.append("(report.json missing: run `ninja` to generate)")
        return
    try:
        r = report.Report.load(report_path)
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


def relink(out, t=None):
    t = t or target.DEFAULT
    env = None
    if not (ROOT / t.checkfile).exists():
        env = os.environ.copy()
        env[check.RELINK_BOOTSTRAP_ENV] = t.version
    for cmd in (["rm", "-f", str(ROOT / t.config_json)],
                ["ninja", "-C", str(ROOT), t.config_json.as_posix()],
                ["ninja", "-C", str(ROOT), t.build_dol.as_posix()]):
        out.append(f"$ {' '.join(cmd)}")
        r = subprocess.run(cmd, capture_output=True, text=True, encoding="utf-8", errors="replace", env=env)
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
                    help="clean relink (rm <target>/config.json + ninja) before comparing")
    ap.add_argument("-v", "--version", choices=target.VERSIONS,
                    type=str.upper, default=target.DEFAULT_VERSION,
                    help="target version (default: GFEE01)")
    args = ap.parse_args()
    t = target.resolve(args.version)

    out = [f"dol_check {time.strftime('%Y-%m-%d %H:%M:%S')} "
           f"({'doctor' if args.doctor else 'relink' if args.relink else 'fast'})"]
    code = doctor(out, t, require_build=not args.relink)
    if args.doctor or code != 0:
        pass
    elif args.relink and not relink(out, t):
        code = 1
    else:
        code = compare(out, t, _diff_owners(ROOT, t.version))
        if t.version == target.DEFAULT_VERSION:
            report_summary(out, t)
        else:
            out.append(f"(progress report summary skipped: GFEE01-only "
                       f"summary, {t.version} has no report integration)")

    EVIDENCE.mkdir(exist_ok=True)
    ts = time.strftime("%Y%m%d-%H%M%S")
    if t.version == target.DEFAULT_VERSION:
        evidence = f"dol-check-{ts}.txt"
        latest = "latest.txt"
    else:
        evidence = f"dol-check-{t.version}-{ts}.txt"
        latest = f"latest-{t.version}.txt"
    text = "\n".join(out) + "\n"
    (EVIDENCE / evidence).write_text(text, encoding="utf-8", newline="")
    (EVIDENCE / latest).write_text(text, encoding="utf-8", newline="")
    print(text)
    sys.exit(code)


if __name__ == "__main__":
    main()
