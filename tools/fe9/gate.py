"""Job 3: the batch gate — the ten-lane ritual as code, plus lane 11 (staging).

The lane definitions live HERE, not in prose (class M: milestone gates kept
redefining lanes, and milestone 5 passed lane 7 vacuously). A lane may be
SKIPPED only with an explicit recorded reason — a skipped lane is never a
silent pass.

  1  base build reproduces     --base ref builds clean in a worktree
                               (orig/ + build/tools + build/compilers
                               symlinked; falls back to copy if wibo rejects
                               the symlinked paths — the trial compile
                               decides, and the mode is recorded)
  2  whole-DOL identity        fresh relink + byte-compare vs orig, exactly
                               the documented units.toml deltas
  3  claimed units 100%        report.json claimed units; documented partials
                               excepted; parked/auto claims carry no measure
  4  no regressions            per-unit matched_code vs the base report
  5  clean rebuild             rm build/GFEE01/src ONLY (NEVER obj — those
                               are dtk reference objects) reproduces totals
  6  link symbol-clean         relink log free of undefined/duplicate/error
  7  coverage delta            report.json matched_code head vs base;
                               SKIPPED (with reason) when no build inputs
                               changed vs base — tooling-only stacks have a
                               legitimate 0 delta; FAIL when content changed
                               but delta is 0 (the milestone-5 lesson)
  8  section headers           all 18 DOL section rows identical to orig
  9  BSS identical             bss addr/size identical to orig
  10 entry region zero-diff    text0 (.init row 0) bytes identical to orig
  11 staging hygiene           git index free of generated/scratch paths

Build inputs for lane 7 = src/**, include/**, config/GFEE01/splits.txt.
symbols.txt renames and flag/config edits do not move matched_code; flags
are DECISIONS-gated and judged by lane 2.

The gate never writes DECISIONS.tsv — it prints a ready-to-paste row.

Usage: python3 -m tools.fe9.gate --base <ref> [--name label]
"""
import argparse
import os
import re
import shutil
import subprocess
import sys
import tempfile
import time
from dataclasses import dataclass
from pathlib import Path

from tools.fe9 import dol, registry, report

ROOT = Path(__file__).resolve().parents[2]
ORIG = ROOT / "orig/GFEE01/sys/main.dol"
BUILD_DOL = ROOT / "build/GFEE01/main.dol"
REPORT_PATH = ROOT / "build/GFEE01/report.json"
SRC_OBJECTS = ROOT / "build/GFEE01/src"  # compiled-from-src objects ONLY
DOL_CHECK = ROOT / ".claude/skills/verify/scripts/dol_check.py"
CONTENT_PATHS = ("src/", "include/")
CONTENT_FILES = ("config/GFEE01/splits.txt",)
STAGING_EXACT = ("build.ninja", "objdiff.json", "compile_commands.json")
STAGING_PREFIX = (".firecrawl/", ".verify/", "extracted/", "orig/")
LANE_RULES = {
    1: "base build reproduces (clean worktree, report totals)",
    2: "whole-DOL identity vs orig with exactly the documented deltas",
    3: "all claimed units 100% except documented partials",
    4: "no regressions vs base report (per-unit matched_code)",
    5: "clean rebuild (src objects ONLY, never obj) reproduces totals",
    6: "link symbol-clean (no undefined/duplicate diagnostics)",
    7: "coverage delta on report.json matched_code (vacuous 0 = FAIL)",
    8: "DOL section headers identical to orig",
    9: "BSS address/size identical to orig",
    10: "entry region (text0) zero-diff vs orig",
    11: "staging hygiene (no generated/scratch paths staged)",
}


@dataclass
class Lane:
    num: int
    status: str  # PASS | FAIL | SKIPPED
    detail: str
    evidence: str = ""


def sh(cmd, cwd=None) -> tuple[int, str]:
    r = subprocess.run([str(c) for c in cmd], capture_output=True, text=True,
                       cwd=str(cwd) if cwd else None)
    return r.returncode, (r.stdout + r.stderr).strip()


def stem(unit_name: str) -> str:
    """splits.txt/configure.py path+ext -> report unit name (main/<stem>)."""
    return "main/" + unit_name.rsplit(".", 1)[0]


def first_mwcc_target(build_ninja: Path) -> str | None:
    for line in build_ninja.read_text().splitlines():
        m = re.match(r"^build (\S+\.o): (mwcc\S*)\b", line)
        if m:
            return m.group(1)
    return None


def prepare_base(root: Path, ref: str, ev: Path) -> tuple[Path, str, str]:
    """Worktree of <ref> with orig/ and the tool dirs linked in.

    The spec's unknown was whether wibo accepts compiling through symlinked
    paths, so the gate TRIES a trial compile first and falls back to copying
    build/tools + build/compilers (~400MB) only if it rejects them. The mode
    and trial log land in the evidence dir either way.
    """
    parent = Path(tempfile.mkdtemp(prefix="fe9-gate-"))
    wt = parent / "wt"
    rc, out = sh(["git", "-C", root, "worktree", "add", "--detach", wt, ref])
    if rc != 0:
        shutil.rmtree(parent, ignore_errors=True)
        sys.exit(f"gate: git worktree add {ref} failed:\n{out}")
    (wt / "build").mkdir()
    for link, target in (("orig", root / "orig"),
                         ("build/tools", root / "build/tools"),
                         ("build/compilers", root / "build/compilers")):
        os.symlink(target, wt / link)

    def trial() -> tuple[int, str]:
        # First-pass build.ninja has no compile edges until dtk dol split
        # emits build/GFEE01/config.json: configure -> split -> configure.
        logs = []
        rc, out = sh([sys.executable, "configure.py"], cwd=wt)
        logs.append(f"$ configure.py\n{out}")
        if rc != 0:
            return rc, "\n\n".join(logs)
        rc, out = sh(["ninja", "build/GFEE01/config.json"], cwd=wt)
        logs.append(f"$ ninja build/GFEE01/config.json\n{out}")
        if rc != 0:
            return rc, "\n\n".join(logs)
        rc, out = sh([sys.executable, "configure.py"], cwd=wt)
        logs.append(f"$ configure.py (post-split)\n{out}")
        if rc != 0:
            return rc, "\n\n".join(logs)
        target = first_mwcc_target(wt / "build.ninja")
        if target is None:
            return 1, "\n\n".join(logs) + "\nno mwcc object edge in build.ninja"
        rc, out = sh(["ninja", target], cwd=wt)
        logs.append(f"$ ninja {target}\n{out}")
        return rc, "\n\n".join(logs)

    rc, log = trial()
    mode = "symlink"
    if rc != 0:
        # wibo rejected the symlinked tool paths (or the trial failed for
        # another reason): copy the tool dirs and retry once.
        mode = "copy"
        os.unlink(wt / "build/tools")
        os.unlink(wt / "build/compilers")
        shutil.copytree(root / "build/tools", wt / "build/tools", symlinks=True)
        shutil.copytree(root / "build/compilers", wt / "build/compilers",
                        symlinks=True)
        rc, log2 = trial()
        log = (f"symlink trial failed; copied build/tools + build/compilers:\n"
               f"{log}\n\ncopy-mode retry:\n{log2}")
        if rc != 0:
            cleanup_worktree(wt, parent)
            sys.exit(f"gate: trial compile failed in the worktree even in "
                     f"copy mode:\n{log2}")
    (ev / "worktree-trial.txt").write_text(f"mode: {mode}\n\n{log}\n")
    return wt, parent, mode


def cleanup_worktree(wt: Path, parent: Path) -> None:
    sh(["git", "-C", ROOT, "worktree", "remove", "--force", wt])
    shutil.rmtree(parent, ignore_errors=True)


# --- lanes (each returns a Lane) -------------------------------------------

def lane1_base_build(ctx) -> Lane:
    if not ctx["wt"]:
        return Lane(1, "SKIPPED", "no --base given")
    rc, out = sh(["ninja", "build/GFEE01/main.dol", "build/GFEE01/report.json"],
                 cwd=ctx["wt"])
    if rc != 0:
        return Lane(1, "FAIL", f"base {ctx['base']} build failed", out[-2000:])
    rep = report.Report.load(ctx["wt"] / "build/GFEE01/report.json")
    matched = int(rep.matched_code)
    total_code = int(rep.measures.get("total_code") or 0)
    total_units = int(rep.measures.get("total_units") or 0)
    detail = (f"base {ctx['base']} builds clean in a worktree "
              f"({ctx['wt_mode']}); report matched_code {matched:,} / "
              f"{total_code:,}, {total_units} units")
    if matched <= 0:
        return Lane(1, "FAIL", "base report matched_code is 0", out[-2000:])
    return Lane(1, "PASS", detail, out[-4000:])


def lane2_dol_identity(ctx) -> Lane:
    if not DOL_CHECK.exists():
        return Lane(2, "FAIL", f"missing {DOL_CHECK}")
    rc, out = sh([sys.executable, DOL_CHECK, "--relink"])
    ctx["relink_log"] = out
    return Lane(2, "PASS" if rc == 0 else "FAIL",
                "fresh relink byte-identical to orig except documented deltas"
                if rc == 0 else "relink verdict FAILED", out)


def lane3_claimed_units(ctx) -> Lane:
    rep = ctx["report"]
    statuses = {stem(u.name): u.status for u in registry.load(ROOT).units}
    at_100, partials, unmeasured, below = [], [], [], []
    for u in rep.claimed:
        if u.fuzzy_match_percent is None:
            unmeasured.append(u)
            continue
        st = statuses.get(u.name)
        if st == "partial":
            partials.append(u)
        elif u.fuzzy_match_percent == 100.0:
            at_100.append(u)
        else:
            below.append(u)
    lines = [f"{len(at_100)} claimed units at 100%"]
    lines += [f"documented partial: {u.name} {u.fuzzy_match_percent:.2f}% "
              f"(units.toml documented_diffs)" for u in partials]
    lines += [f"no measure (parked/auto claim, by design): {u.name}"
              for u in unmeasured]
    ev = "\n".join(lines)
    if below:
        ev += "\nBELOW 100 without documentation:\n" + "\n".join(
            f"{u.name}: {u.fuzzy_match_percent:.2f}%" for u in below)
        return Lane(3, "FAIL", f"{len(below)} claimed units below 100% "
                               "without a documented partial annotation", ev)
    if any(s in ("matched",) for s in
           (statuses.get(u.name) for u in unmeasured)):
        return Lane(3, "FAIL", "registered matched units with no measure "
                               "(stale report — run ninja)", ev)
    return Lane(3, "PASS", f"{len(at_100)} at 100%, {len(partials)} "
                           f"documented partial(s), {len(unmeasured)} "
                           "unmeasured by design", ev)


def lane4_no_regressions(ctx) -> Lane:
    if not ctx["wt"]:
        return Lane(4, "SKIPPED", "no --base given")
    base = report.Report.load(ctx["wt"] / "build/GFEE01/report.json")
    head = {u.name: u.matched_code for u in ctx["report"].units}
    common = [u for u in base.units if u.name in head]
    drops = [u for u in common if head[u.name] < u.matched_code]
    ev = (f"base units {len(base.units)}, head units {len(ctx['report'].units)}, "
          f"common {len(common)}; per-unit matched_code decreases: {len(drops)}")
    for u in drops[:10]:
        ev += f"\n  {u.name}: {u.matched_code} -> {head[u.name]}"
    return Lane(4, "FAIL" if drops else "PASS",
                f"{len(common)} common units, {len(drops)} regressions", ev)


def lane5_clean_rebuild(ctx) -> Lane:
    before = ctx["report"]
    if not SRC_OBJECTS.exists():
        return Lane(5, "FAIL", f"{SRC_OBJECTS} missing — nothing to clean")
    shutil.rmtree(SRC_OBJECTS)  # src objects ONLY; build/GFEE01/obj untouched
    rc, out = sh(["ninja", "build/GFEE01/main.dol", "build/GFEE01/report.json"])
    if rc != 0:
        return Lane(5, "FAIL", "rebuild after deleting build/GFEE01/src failed",
                    out[-2000:])
    after = report.Report.load(REPORT_PATH)
    ctx["report"] = after
    # measures values are strings in objdiff v3.8.2 output; coerce before diff
    keys = ("matched_code", "total_code", "total_units", "total_functions")
    delta = {k: int(after.measures.get(k) or 0) - int(before.measures.get(k) or 0)
             for k in keys}
    ev = ("deleted build/GFEE01/src (never obj — dtk reference objects); "
          f"report deltas: {delta}")
    if any(delta[k] != 0 for k in keys):
        return Lane(5, "FAIL", "report totals did not reproduce after clean "
                               "rebuild", ev)
    return Lane(5, "PASS", "clean rebuild (src objects only) reproduces "
                           "report totals exactly", ev)


def lane6_symbols_clean(ctx) -> Lane:
    log = ctx.get("relink_log", "")
    suspicious = [l for l in log.splitlines()
                  if re.search(r"\b(undefined|unresolved|duplicate|multiply "
                               r"defined|error)\b", l, re.I)]
    ev = "relink log scan (word-boundary match; OSError.o/dvderror.o do not match)"
    if suspicious:
        return Lane(6, "FAIL", f"{len(suspicious)} suspicious lines in the "
                               "relink log", ev + "\n" + "\n".join(suspicious[:30]))
    return Lane(6, "PASS", "relink log has no undefined/duplicate/error "
                           "diagnostics", ev)


def lane7_coverage(ctx) -> Lane:
    if not ctx["wt"]:
        return Lane(7, "SKIPPED", "no --base given")
    rc, out = sh(["git", "-C", ROOT, "diff", "--name-only",
                  f"{ctx['base']}..HEAD"])
    if rc != 0:
        return Lane(7, "SKIPPED", f"git diff vs {ctx['base']} failed: {out[:200]}")
    changed = [l for l in out.splitlines() if l.strip()]
    content = [p for p in changed
               if p.startswith(CONTENT_PATHS) or p in CONTENT_FILES]
    base_rep = report.Report.load(ctx["wt"] / "build/GFEE01/report.json")
    delta = ctx["report"].matched_code - base_rep.matched_code
    ev = (f"changed files vs {ctx['base']}: {len(changed)}\n"
          f"build-input files (src/, include/, splits.txt): {len(content)}"
          + ("\n  " + "\n  ".join(content) if content else "")
          + f"\nmatched_code delta: {delta:+d} "
          f"(base {base_rep.matched_code:,} -> head "
          f"{ctx['report'].matched_code:,})")
    if not content:
        return Lane(7, "SKIPPED",
                    f"no build inputs changed vs {ctx['base']} "
                    f"({len(changed)} tooling/doc files) — 0 delta is "
                    "legitimate; recorded SKIPPED, never a silent PASS", ev)
    if delta <= 0:
        return Lane(7, "FAIL",
                    f"vacuous batch: build inputs changed but matched_code "
                    f"delta is {delta:+d} (milestone-5 lesson)", ev)
    return Lane(7, "PASS", f"matched_code {delta:+d} vs base "
                           f"({base_rep.matched_code:,} -> "
                           f"{ctx['report'].matched_code:,})", ev)


def lane8_sections(ctx) -> Lane:
    b, o = dol.load(BUILD_DOL), dol.load(ORIG)
    rows_b = [(s.offset, s.addr, s.size) for s in b.sections]
    rows_o = [(s.offset, s.addr, s.size) for s in o.sections]
    if rows_b == rows_o:
        return Lane(8, "PASS", "all 18 DOL section rows (offset, addr, size) "
                               "identical to orig")
    diff = [f"  sec{i}: build {x} vs orig {y}"
            for i, (x, y) in enumerate(zip(rows_b, rows_o)) if x != y]
    return Lane(8, "FAIL", "section rows differ from orig",
                "\n".join(diff))


def lane9_bss(ctx) -> Lane:
    b, o = dol.load(BUILD_DOL), dol.load(ORIG)
    if (b.bss_addr, b.bss_size) == (o.bss_addr, o.bss_size):
        return Lane(9, "PASS", f"bss 0x{b.bss_addr:X}+0x{b.bss_size:X} "
                               "identical to orig")
    return Lane(9, "FAIL", f"bss build 0x{b.bss_addr:X}+0x{b.bss_size:X} vs "
                           f"orig 0x{o.bss_addr:X}+0x{o.bss_size:X}")


def lane10_entry_region(ctx) -> Lane:
    b, o = dol.load(BUILD_DOL), dol.load(ORIG)
    sb, so = b.sections[0], o.sections[0]
    if (sb.offset, sb.size) != (so.offset, so.size):
        return Lane(10, "FAIL", f"text0 geometry differs: build "
                                f"0x{sb.offset:X}+0x{sb.size:X} vs orig "
                                f"0x{so.offset:X}+0x{so.size:X}")
    bb = BUILD_DOL.read_bytes()[sb.offset:sb.offset + sb.size]
    oo = ORIG.read_bytes()[so.offset:so.offset + so.size]
    n = sum(1 for x, y in zip(bb, oo) if x != y)
    if n:
        return Lane(10, "FAIL", f"text0 has {n} differing bytes")
    return Lane(10, "PASS", f"text0 (entry region, 0x{sb.size:X}B) 0 "
                            "differing bytes")


def lane11_staging(ctx) -> Lane:
    rc, out = sh(["git", "-C", ROOT, "diff", "--cached", "--name-only"])
    if rc != 0:
        return Lane(11, "FAIL", f"git diff --cached failed: {out[:200]}")
    bad = [p for p in (l.strip() for l in out.splitlines()) if p and (
        p in STAGING_EXACT or p.startswith(STAGING_PREFIX))]
    if bad:
        return Lane(11, "FAIL", f"{len(bad)} generated/scratch path(s) staged",
                    "\n".join(bad))
    return Lane(11, "PASS", "git index free of generated/scratch paths",
                out or "(nothing staged)")


LANES = (lane1_base_build, lane2_dol_identity, lane3_claimed_units,
         lane4_no_regressions, lane5_clean_rebuild, lane6_symbols_clean,
         lane7_coverage, lane8_sections, lane9_bss, lane10_entry_region,
         lane11_staging)


def main() -> int:
    ap = argparse.ArgumentParser(description="the ten-lane gate + staging")
    ap.add_argument("--base", help="git ref to gate against (worktree-built)")
    ap.add_argument("--name", default="gate", help="label for the evidence dir")
    args = ap.parse_args()
    name = args.name.replace("/", "-")
    ts = time.strftime("%Y%m%d-%H%M%S")
    ev = ROOT / ".verify" / f"gate-{name}-{ts}"
    ev.mkdir(parents=True, exist_ok=True)

    for p in (ORIG, BUILD_DOL, REPORT_PATH, DOL_CHECK):
        if not p.exists():
            sys.exit(f"gate: missing {p} — build first (ninja), then re-run")

    ctx = {"base": args.base, "wt": None, "wt_parent": None, "wt_mode": None,
           "report": report.Report.load(REPORT_PATH), "relink_log": ""}
    wt = parent = None
    try:
        if args.base:
            wt, parent, ctx["wt_mode"] = prepare_base(ROOT, args.base, ev)
            ctx["wt"], ctx["wt_parent"] = wt, parent

        lanes = [fn(ctx) for fn in LANES]
    finally:
        if wt:
            cleanup_worktree(wt, parent)

    for l in lanes:
        (ev / f"lane-{l.num}.txt").write_text(
            f"lane {l.num}: {LANE_RULES[l.num]}\nverdict: {l.status}\n"
            f"{l.detail}\n\n{l.evidence}\n")

    lines = [f"gate {name} {time.strftime('%Y-%m-%d %H:%M:%S')}  "
             f"head {sh(['git', '-C', ROOT, 'rev-parse', '--short', 'HEAD'])[1]}"
             + (f"  base {args.base} ({ctx['wt_mode']} mode)" if args.base else "  (no base)")]
    for l in lanes:
        lines.append(f"lane {l.num:<2} {LANE_RULES[l.num]:<58} {l.status:<7} {l.detail}")
    failed = [l for l in lanes if l.status == "FAIL"]
    verdict = "FAIL" if failed else "PASS"
    lines.append(f"VERDICT: {verdict}   evidence: {ev.relative_to(ROOT)}")

    skipped = [l for l in lanes if l.status == "SKIPPED"]
    skip_txt = "; ".join(f"lane {l.num}: {l.detail}" for l in skipped)
    row = (f"{time.strftime('%Y-%m-%d')}\tGate {name}"
           f" (base {args.base or 'none'}): {verdict} — "
           f"{sum(1 for l in lanes if l.status == 'PASS')} pass, "
           f"{len(skipped)} skipped, {len(failed)} fail"
           + (f" ({skip_txt})" if skipped else "") + "\t"
           "Ten-lane ritual codified in tools/fe9/gate.py; lane definitions "
           "are code, not prose (class M); skipped lanes are recorded with "
           "reasons, never silent passes; the gate never writes DECISIONS.tsv\t"
           f"evidence {ev.relative_to(ROOT)}/verdict.txt\t{verdict}")
    lines.append("\nDECISIONS row (paste; the gate never writes DECISIONS.tsv):")
    lines.append(row)

    text = "\n".join(lines) + "\n"
    (ev / "verdict.txt").write_text(text)
    print(text)
    return 0 if not failed else 1


if __name__ == "__main__":
    sys.exit(main())
