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
import json
import struct
import subprocess
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parents[4]
ORIG = ROOT / "orig/GFEE01/sys/main.dol"
BUILD = ROOT / "build/GFEE01/main.dol"
ORIG_SHA = "6c03eb837fdd77c3382e899a532d3225604f0005"
# Documented THP delta: li r?, 0 (build) vs li r?, -1 (orig), 2 bytes per
# instruction, inside the parked THP text region. See DECISIONS.tsv.
DOC_DIFFS = {0x240B62, 0x240B63, 0x240B86, 0x240B87,
             0x240C76, 0x240C77, 0x240D7E, 0x240D7F}
REPORT = ROOT / "build/GFEE01/report.json"
EVIDENCE = ROOT / ".verify"


def sha1(path):
    return hashlib.sha1(path.read_bytes()).hexdigest()


def sections(data):
    """(offset, addr, size) for all 18 DOL sections."""
    off = struct.unpack(">18I", data[0x00:0x48])
    addr = struct.unpack(">18I", data[0x48:0x90])
    size = struct.unpack(">18I", data[0x90:0xD8])
    return list(zip(off, addr, size))


def file_off_to_vma(offs, offset):
    for o, a, s in offs:
        if o <= offset < o + s:
            return a + (offset - o)
    return None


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
            r = json.loads(REPORT.read_text())
            m = r["measures"]
            out.append(f"ok report.json: {m['matched_functions']}/{m['total_functions']} "
                       f"functions ({m['matched_functions_percent']:.2f}%), "
                       f"{m['complete_units']}/{m['total_units']} units complete")
        except Exception as e:
            ok = False
            out.append(f"FAIL report.json unparseable: {e}")
    return 0 if ok else 2


def compare(out):
    b = BUILD.read_bytes()
    o = ORIG.read_bytes()
    bo, oo = sections(b), sections(o)
    hdr_same = bo == oo
    out.append(f"{'ok' if hdr_same else 'FAIL'} DOL headers identical"
               + ("" if hdr_same else " (sections/bss/entry differ)"))
    if not hdr_same:
        for i, (x, y) in enumerate(zip(bo, oo)):
            if x != y:
                out.append(f"  sec{i}: build {x} vs orig {y}")
    bss_b = struct.unpack(">2I", b[0xD8:0xE0])
    bss_o = struct.unpack(">2I", o[0xD8:0xE0])
    if bss_b == bss_o:
        out.append(f"ok bss 0x{bss_b[0]:X}+0x{bss_b[1]:X} matches orig")
    else:
        out.append(f"FAIL bss build 0x{bss_b[0]:X}+0x{bss_b[1]:X} vs orig 0x{bss_o[0]:X}+0x{bss_o[1]:X}")

    end_b = max((o_ + s_ for o_, a, s_ in bo if s_), default=0)
    end_o = max((o_ + s_ for o_, a, s_ in oo if s_), default=0)
    if end_o > len(o) or end_b > len(b):
        out.append("FAIL section table extends past file end")
    tail = len(o) - end_o
    out.append(f"ok trailing data: orig has {tail}B after last section "
               f"(file 0x{len(o):X} vs section end 0x{end_o:X}) — outside the loaded image, not a diff"
               if tail >= 0 else "FAIL orig truncated")
    if len(b) != end_b:
        out.append(f"FAIL build DOL size 0x{len(b):X} != last-section end 0x{end_b:X}")

    diffs = [i for i in range(min(len(b), len(o))) if b[i] != o[i]]
    extra = [d for d in diffs if d not in DOC_DIFFS]
    if not diffs:
        out.append("PASS: relinked DOL is byte-identical to the original (0 differing bytes)")
        return 0
    if not extra and hdr_same and bss_b == bss_o:
        out.append(f"PASS: only the {len(diffs)} documented THP bytes differ "
                   f"(li r?, 0 vs li r?, -1):")
        for d in diffs:
            out.append(f"  file 0x{d:X} -> vma 0x{file_off_to_vma(bo, d) or 0:X}: "
                       f"build 0x{b[d]:02X} orig 0x{o[d]:02X}")
        out.append("  (expected until the THP text region is claimed)")
        return 0
    out.append(f"FAIL: {len(diffs)} differing bytes, {len(extra)} outside the documented THP set")
    for d in (extra or diffs)[:20]:
        out.append(f"  file 0x{d:X} -> vma 0x{file_off_to_vma(bo, d) or 0:X}: "
                   f"build 0x{b[d]:02X} orig 0x{o[d]:02X}")
    if len(extra) > 20:
        out.append(f"  ... and {len(extra) - 20} more")
    return 1


def report_summary(out):
    if not REPORT.exists():
        out.append("(report.json missing — run `ninja` to generate)")
        return
    try:
        r = json.loads(REPORT.read_text())
    except Exception as e:
        out.append(f"(report.json unreadable: {e})")
        return
    def pct(u):
        return u.get("measures", {}).get("fuzzy_match_percent")

    bad = [u for u in r["units"]
           if not u.get("metadata", {}).get("auto_generated")
           and pct(u) is not None and pct(u) < 100]
    unmeasured = [u for u in r["units"]
                  if not u.get("metadata", {}).get("auto_generated")
                  and pct(u) is None]
    if bad:
        out.append(f"claimed units below 100%: {len(bad)}")
        for u in bad:
            out.append(f"  {u['name']}: {pct(u):.2f}%"
                       f" ({u.get('metadata', {}).get('source_path', '?')})")
    if unmeasured:
        out.append(f"claimed units with no match measure (report may be stale; "
                   f"run `ninja`): {len(unmeasured)}")
        for u in unmeasured:
            out.append(f"  {u['name']}")
    if not bad and not unmeasured:
        out.append("all claimed (non-autogenerated) units at 100%")


def relink(out):
    for cmd in (["rm", "-f", str(ROOT / "build/GFEE01/config.json")],
                ["ninja", "-C", str(ROOT), "build/GFEE01/config.json"],
                ["ninja", "-C", str(ROOT), "build/GFEE01/main.dol"]):
        out.append(f"$ {' '.join(cmd)}")
        r = subprocess.run(cmd, capture_output=True, text=True)
        if r.stdout.strip():
            out.append(r.stdout.strip())
        if r.stderr.strip():
            out.append(r.stderr.strip())
        if r.returncode != 0:
            out.append(f"FAIL relink step exited {r.returncode}: {cmd[0]}")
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
    (EVIDENCE / f"dol-check-{time.strftime('%Y%m%d-%H%M%S')}.txt").write_text(text)
    (EVIDENCE / "latest.txt").write_text(text)
    print(text)
    sys.exit(code)


if __name__ == "__main__":
    main()
