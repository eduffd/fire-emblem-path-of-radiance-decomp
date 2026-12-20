"""Job 3: the batch gate: the ten-lane ritual as code, plus lane 11 (staging).

The lane definitions live HERE, not in prose (class M: milestone gates kept
redefining lanes, and milestone 5 passed lane 7 vacuously). A lane may be
SKIPPED only with an explicit recorded reason: a skipped lane is never a
silent pass. A PASS is a verdict only over inputs the lane examined
(Lane.observed): zero examined inputs converts to a named vacuous FAIL.

  1  base build reproduces     --base ref builds clean in a worktree
                               (orig/ + build/tools + build/compilers
                               symlinked; falls back to copy if wibo rejects
                               the symlinked paths: the trial compile
                               decides, and the mode is recorded)
  2  whole-DOL identity        fresh relink + byte-compare vs orig, exactly
                               the documented units.toml deltas
  3  registered units measured units by measure class and verdict; sub-100
                               is informational (the seal owns bytes)
  4  no regressions            per-unit matched_code vs the base report
  5  clean rebuild             rm build/GFEE01/src ONLY (NEVER obj: those
                               are dtk reference objects) reproduces totals
  6  link symbol-clean         relink log free of undefined/duplicate/error
  7  coverage delta            report.json matched_code head vs base;
                               SKIPPED (with reason) when no build inputs
                               changed vs base (tooling-only stacks have a
                               legitimate 0 delta); FAIL when matched_code
                               is LOST after carve attribution; a 0 delta
                               with content changed is the asm->C
                               conservation success (the .s was already
                               matched), a positive delta is newly claimed
                               coverage
  8  section headers           all 18 DOL section rows identical to orig
  9  BSS identical             bss addr/size identical to orig
  10 entry region zero-diff    text0 (.init row 0) bytes identical to orig
  11 staging hygiene           git index free of generated/scratch paths

The gate never writes DECISIONS.tsv: it prints a ready-to-paste row.

Usage: python3 -m tools.fe9.gate --base <ref> [--name label]
"""
import os
import re
import shutil
import sys
import time
import traceback
from dataclasses import dataclass
from pathlib import Path

from tools.fe9 import answer, check, cli, dol, inputs, proc, receipt, report, worktree
from tools.fe9.model import unit as unit_model
from tools.fe9.model.claim import Disposition
from tools.fe9.model.language import is_compiled
from tools.fe9.model.measure import DataOnly, Exact, Partial, Unmeasured
from tools.fe9.model.parse import read_splits
from tools.fe9.model.parse import registered_sources as _registered_sources
from tools.fe9.model.verdict import SealState, UnitVerdict, seal_of

sh = proc.sh
first_mwcc_target = worktree.first_mwcc_target

ROOT = Path(__file__).resolve().parents[2]
ORIG = ROOT / "orig/GFEE01/sys/main.dol"
BUILD_DOL = ROOT / "build/GFEE01/main.dol"
REPORT_PATH = ROOT / "build/GFEE01/report.json"
SRC_OBJECTS = ROOT / "build/GFEE01/src"  # compiled-from-src objects ONLY
DOL_CHECK = ROOT / ".claude/skills/verify/scripts/dol_check.py"

# exit -> (verdict, advice). Checked for completeness by
# `python3 -m tools.fe9.cli --check` (answer.collect_exits over main()).
ANSWER_TABLE = {
    0: ("PASS", "the gate passed over the lanes it examined; skipped lanes "
                "carry recorded reasons; paste the printed DECISIONS row"),
    1: ("FAIL", "a lane failed or a precondition is missing; read the named "
                "lane's evidence before the next variant"),
}

LANE_RULES = {
    1: "base build reproduces (clean worktree, report totals)",
    2: "whole-DOL identity vs orig with exactly the documented deltas",
    3: "registered units measured and relink-proven",
    4: "no regressions vs base report (per-unit matched_code)",
    5: "clean rebuild (src objects ONLY, never obj) reproduces totals",
    6: "link symbol-clean (no undefined/duplicate diagnostics)",
    7: "coverage delta on matched_code (content loss FAILs; tooling-only 0 SKIPPED)",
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
    observed: int = -1  # inputs examined; -1 = not applicable
    seconds: float = 0.0


def _observed_check(lane: Lane) -> Lane:
    """PASS with zero examined inputs proves nothing (class 5): lane 6
    scanning an empty relink log, lane 3 joining zero units. The runner
    names it FAIL, so a vacuous pass never rides through as a verdict."""
    if lane.status == "PASS" and lane.observed == 0:
        return Lane(lane.num, "FAIL",
                    f"vacuous: lane {lane.num} examined 0 inputs",
                    lane.evidence)
    return lane


def _run_lane(fn, ctx) -> Lane:
    """A raising lane must not destroy the other lanes' evidence.

    Drain24 defect 2: after a lane-1 base-build failure, lane 4 raised on
    the missing report and the traceback cost the whole verdict file, lane
    1's named FAIL included. A lane bug is a named FAIL with the traceback
    as evidence, never a dead run.
    """
    num = int(re.match(r"lane(\d+)_", fn.__name__).group(1))
    start = time.monotonic()
    try:
        lane = _observed_check(fn(ctx))
    except Exception as e:
        lane = Lane(num, "FAIL",
                    f"lane raised {type(e).__name__}: {e} (gate bug, not a "
                    "batch verdict; other lanes' evidence preserved)",
                    traceback.format_exc())
    lane.seconds = time.monotonic() - start
    return lane


def _provision_fail(base: str, e: BaseException) -> Lane:
    """prepare_base refuses with sys.exit (SystemExit is not an Exception
    subclass) or can raise: both become lane 1's named FAIL with the error
    as evidence, never a dead run (answer.py rule 1)."""
    if isinstance(e, SystemExit):
        msg = " ".join(str(e.code).split())
        return Lane(1, "FAIL",
                    f"base provisioning failed for {base}: {msg}",
                    str(e.code))
    return Lane(1, "FAIL",
                f"base provisioning raised {type(e).__name__} for {base} "
                "(gate bug, not a batch verdict; other lanes' evidence "
                "preserved)", traceback.format_exc())


# --- lanes (each returns a Lane) -------------------------------------------

def lane1_base_build(ctx) -> Lane:
    if ctx.get("prep_fail") is not None:
        return ctx["prep_fail"]
    if not ctx["wt"]:
        return Lane(1, "SKIPPED", "no --base given")
    rc, out = sh(["ninja", "build/GFEE01/main.dol", "build/GFEE01/report.json"],
                 cwd=ctx["wt"])
    retried = ""
    retry_out = None
    if rc != 0 and "Failed to load PE image" in out:
        retried = " [retried once after a transient PE-load failure]"
        rc2, out2 = sh(["ninja", "build/GFEE01/main.dol",
                        "build/GFEE01/report.json"], cwd=ctx["wt"])
        retry_out = out2
        rc = rc2

    def evidence(cap: int) -> str:
        if retry_out is None:
            return out[-cap:]
        sep = "\n--- base build retry (PE-load transient) ---\n"
        keep = (cap - len(sep)) // 2
        return out[-keep:] + sep + retry_out[-keep:]

    if rc != 0:
        return Lane(1, "FAIL", f"base {ctx['base']} build failed" + retried,
                    evidence(2000))
    rep = report.Report.load(ctx["wt"] / "build/GFEE01/report.json")
    matched = int(rep.matched_code)
    total_code = int(rep.measures.get("total_code") or 0)
    total_units = int(rep.measures.get("total_units") or 0)
    detail = (f"base {ctx['base']} builds clean in a worktree "
              f"({ctx['wt_mode']}); report matched_code {matched:,} / "
              f"{total_code:,}, {total_units} units" + retried)
    if matched <= 0:
        return Lane(1, "FAIL", "base report matched_code is 0" + retried,
                    evidence(2000))
    return Lane(1, "PASS", detail, evidence(4000))


def lane2_dol_identity(ctx) -> Lane:
    obj_err = check.obj_reference_error(ROOT)
    if obj_err is not None:
        return Lane(2, "FAIL", "obj preflight: build/GFEE01/obj does not "
                               "match build/GFEE01/config.json", obj_err)
    if not DOL_CHECK.exists():
        return Lane(2, "FAIL", f"missing {DOL_CHECK}")
    rc, out = sh([sys.executable, DOL_CHECK, "--relink"])
    retried = ""
    if rc != 0:
        # Transient class: mwcceppc under wibo occasionally exits 0 without
        # emitting the -MMD .d, and the relink's inner ninja stops (about one
        # edge per full ~1,800-edge rebuild, zero per ~800-edge resume; row
        # 1008). The tool's own guidance is one rerun, so encode it: one
        # resumed relink, recorded in the lane detail, never silent.
        retried = " [retried once after a transient MWCC dep-file miss]"
        rc2, out2 = sh([sys.executable, DOL_CHECK, "--relink"])
        out = out + "\n--- relink retry ---\n" + out2
        rc = rc2
    ctx["relink_log"] = out
    return Lane(2, "PASS" if rc == 0 else "FAIL",
                ("fresh relink byte-identical to orig except documented "
                 "deltas" if rc == 0 else "relink verdict FAILED") + retried,
                out)


def _percent(measure) -> str:
    if isinstance(measure, (Exact, Partial)):
        return f"{measure.percent:.2f}%"
    return "no code measure"


def lane3_claimed_units(ctx) -> Lane:
    """Registered units by measure class and verdict. A sub-100 fuzzy percent
    is not a failure: objdiff counts relocated words (DECISIONS row 185) and
    the seal proves the bytes, so every partial carries its verdict."""
    us = unit_model.load(ROOT, ctx["report"])
    registered = us.by_disposition(Disposition.REGISTERED)
    if not registered:
        return Lane(3, "FAIL", "model join produced zero registered units",
                    f"join saw {len(us.units)} units, 0 registered: "
                    "configure.py registers no Matching object any split "
                    "claims", observed=0)
    exact = [u for u in registered if isinstance(u.measure, Exact)]
    partial = [u for u in registered if isinstance(u.measure, Partial)]
    data_only = [u for u in registered if isinstance(u.measure, DataOnly)]
    unmeasured = [u for u in registered if isinstance(u.measure, Unmeasured)]
    proven = [u for u in partial if u.verdict is UnitVerdict.RELINK_PROVEN]
    not_proven = [u for u in registered
                  if u.verdict is UnitVerdict.NOT_PROVEN]
    lines = [(f"{len(exact):,} exact, {len(partial)} partial "
              f"({len(proven)} relink-proven), {len(data_only)} data-only")]
    lines += [f"data-only (no code bytes): {u.name}" for u in data_only]
    lines += [f"no measure (report.json has no unit): {u.name}"
              for u in unmeasured]
    lines += [(f"partial (objdiff counting; {u.verdict.value}"
               f"{'; documented' if u.documented_diffs else ''}): "
               f"{u.name} {_percent(u.measure)}") for u in partial]
    ev = "\n".join(lines)
    if unmeasured:
        return Lane(3, "FAIL", "registered units with no measure "
                               "(stale report: run ninja)", ev,
                    observed=len(registered))
    if not_proven:
        return Lane(3, "FAIL",
                    f"{len(not_proven)} registered units not relink-proven "
                    f"(seal drifted: run dol_check.py --relink)", ev,
                    observed=len(registered))
    return Lane(3, "PASS", f"{len(exact):,} exact, {len(partial)} partial "
                           f"({len(proven)} relink-proven), "
                           f"{len(data_only)} data-only", ev,
                observed=len(registered))


def _carve_attribution(ctx, base_rep):
    """Attribute carved bytes by claim range.

    A base unit whose matched_code dropped because its claim was sliced into
    smaller head units is not a regression if the head units inside its
    claim conserve the bytes. Base regions come from the base ref's own
    splits.txt (the current tree's ranges already name the residual).
    Asm cover units are credited at their clipped claim size, not their
    fuzzy matched_code (row 185: relocated words are not counted by
    objdiff, but the bytes are proven identical by lane 2). Returns a list
    of (base_unit, covered, residual, fuzzy) where fuzzy is the asm
    matched_code deficit the credit absorbed (row 185).
    """
    base_src = ctx["wt"] if ctx["wt"] else ROOT
    base_regions = {report.stem(name): regions for name, regions in
                    read_splits(base_src / "config/GFEE01/splits.txt").items()}
    head_regions = {report.stem(name): regions for name, regions in
                    read_splits(ROOT / "config/GFEE01/splits.txt").items()}
    sources = _registered_sources()
    head_by_stem = {}
    for u in ctx["report"].units:
        head_by_stem.setdefault(u.name, []).append(u)  # report names are already stemmed
    # An asm claim borrows its clipped claim size for matched_code (row
    # 185: objdiff counts relocated words, the relink proves the bytes).
    # That borrowing is byte-truth only when the claim's verdict is
    # RELINK_PROVEN, which for a registered claim is exactly a matching
    # seal (verdict_of): an unproven asm claim absorbs nothing, so the
    # loss it would mask stays a named regression.
    asm_credit = seal_of(ROOT).state is SealState.MATCH

    def credited(hstem, breg):
        """(bytes, fuzzy) credited to head unit(s) hstem inside breg."""
        hreg = head_regions.get(hstem, ())
        clip = sum(min(hr.end, br.end) - max(hr.start, br.start)
                   for hr in hreg for br in breg
                   if hr.section == br.section
                   and hr.start < br.end and hr.end > br.start)
        if clip <= 0:
            return 0, 0
        if is_compiled(sources.get(hstem)):
            return sum(u.matched_code for u in head_by_stem.get(hstem, [])), 0
        if not asm_credit:
            return 0, 0
        matched = sum(u.matched_code for u in head_by_stem.get(hstem, []))
        return clip, max(0, clip - matched)

    drops = []
    for bu in base_rep.units:
        stem = bu.name  # report names are already stemmed (main/game/...)
        head_units = head_by_stem.get(stem, [])
        if sum(u.matched_code for u in head_units) >= bu.matched_code:
            continue
        breg = base_regions.get(stem, ())
        if not breg:
            continue
        cov_fuz = [credited(hstem, breg) for hstem in head_by_stem
                   if hstem != stem]
        covered = sum(c for c, _ in cov_fuz)
        fuzzy = sum(f for _, f in cov_fuz)
        residual, rfz = credited(stem, breg)
        drops.append((bu, covered, residual, fuzzy + rfz))
    return drops


def lane4_no_regressions(ctx) -> Lane:
    if not ctx["wt"]:
        if ctx.get("prep_fail") is not None:
            return Lane(4, "SKIPPED",
                        "base provisioning failed (lane 1 FAIL); regression "
                        "comparison impossible")
        return Lane(4, "SKIPPED", "no --base given")
    if not (ctx["wt"] / "build/GFEE01/report.json").exists():
        return Lane(4, "SKIPPED", "base build produced no report (lane 1 "
                                 "failed); regression comparison impossible")
    base = report.Report.load(ctx["wt"] / "build/GFEE01/report.json")
    head = {u.name: u.matched_code for u in ctx["report"].units}
    common = [u for u in base.units if u.name in head]
    raw_drops = [u for u in common if head[u.name] < u.matched_code]
    attrib = _carve_attribution(ctx, base)
    carved = {bu.name: (cov, res) for bu, cov, res, _ in attrib}
    fuzzy_absorbed = {bu.name: fz for bu, _, _, fz in attrib}
    real_drops, conserved = [], []
    absorbed = 0
    for bu in raw_drops:
        cov, res = carved.get(bu.name, (None, 0))
        if cov is not None and cov + res >= bu.matched_code:
            conserved.append((bu, cov))
            absorbed += fuzzy_absorbed.get(bu.name, 0)
        else:
            real_drops.append(bu)
    ev = (f"base units {len(base.units)}, head units {len(ctx['report'].units)}, "
          f"common {len(common)}; raw matched_code decreases: {len(raw_drops)} "
          f"({len(conserved)} attributed to carve splits by claim range, "
          f"{len(real_drops)} real)")
    for bu, c in conserved[:10]:
        ev += (f"\n  carve-conserved: {bu.name}: {bu.matched_code} -> "
               f"split head units ({c} covered)")
    for u in real_drops[:10]:
        ev += f"\n  REGRESSION: {u.name}: {u.matched_code} -> {head[u.name]}"
    return Lane(4, "FAIL" if real_drops else "PASS",
                f"{len(common)} common units, {len(real_drops)} regressions "
                f"({len(conserved)} carve-conserved, {absorbed:,} "
                f"asm-fuzzy absorbed, row 185)", ev, observed=len(common))


def lane5_clean_rebuild(ctx) -> Lane:
    before = ctx["report"]
    if not SRC_OBJECTS.exists():
        return Lane(5, "FAIL", f"{SRC_OBJECTS} missing: nothing to clean")
    shutil.rmtree(SRC_OBJECTS)  # src objects ONLY; build/GFEE01/obj untouched
    rc, out = sh(["ninja", "build/GFEE01/main.dol", "build/GFEE01/report.json"])
    retried = ""
    if rc != 0:
        # Same transient class as lane 2's relink (row 1008): one edge per
        # full rebuild of a deleted tree can exit 0 with no .d. A resumed
        # ninja recompiles only the dropped edge and does not re-delete, so
        # the clean-rebuild meaning of this lane is kept.
        retried = " [resumed once after a transient MWCC dep-file miss]"
        rc2, out2 = sh(["ninja", "build/GFEE01/main.dol",
                        "build/GFEE01/report.json"])
        out = out + "\n--- rebuild retry (resume, no re-delete) ---\n" + out2
        rc = rc2
    if rc != 0:
        return Lane(5, "FAIL", "rebuild after deleting build/GFEE01/src failed",
                    out[-2000:])
    after = report.Report.load(REPORT_PATH)
    ctx["report"] = after
    # measures values are strings in objdiff v3.8.2 output; coerce before diff
    keys = ("matched_code", "total_code", "total_units", "total_functions")
    delta = {k: int(after.measures.get(k) or 0) - int(before.measures.get(k) or 0)
             for k in keys}
    ev = ("deleted build/GFEE01/src (never obj: dtk reference objects); "
          f"report deltas: {delta}" + retried)
    if any(delta[k] != 0 for k in keys):
        return Lane(5, "FAIL", "report totals did not reproduce after clean "
                               "rebuild", ev)
    return Lane(5, "PASS", "clean rebuild (src objects only) reproduces "
                           "report totals exactly", ev)


def lane6_symbols_clean(ctx) -> Lane:
    log = ctx.get("relink_log")
    if log is None:
        return Lane(6, "FAIL", "no relink evidence (lane 2 raised)",
                    "lane 2 produced no relink log (raised or never ran): "
                    "no link output to scan")
    lines = log.splitlines()
    suspicious = [line for line in lines
                  if re.search(r"\b(undefined|unresolved|duplicate|multiply "
                               r"defined|error)\b", line, re.I)]
    ev = "relink log scan (word-boundary match; OSError.o/dvderror.o do not match)"
    if suspicious:
        return Lane(6, "FAIL", f"{len(suspicious)} suspicious lines in the "
                               "relink log", ev + "\n" + "\n".join(suspicious[:30]),
                    observed=len(lines))
    return Lane(6, "PASS", "relink log has no undefined/duplicate/error "
                           "diagnostics", ev, observed=len(lines))


def lane7_coverage(ctx) -> Lane:
    if not ctx["wt"]:
        if ctx.get("prep_fail") is not None:
            return Lane(7, "SKIPPED",
                        "base provisioning failed (lane 1 FAIL); coverage "
                        "delta unmeasurable")
        return Lane(7, "SKIPPED", "no --base given")
    rc, out = sh(["git", "-C", ROOT, "diff", "--name-only",
                  f"{ctx['base']}..HEAD"])
    if rc != 0:
        return Lane(7, "SKIPPED", f"git diff vs {ctx['base']} failed: {out[:200]}")
    changed = [line for line in out.splitlines() if line.strip()]
    content = [p for p in changed if inputs.is_content_input(p)]
    if not (ctx["wt"] / "build/GFEE01/report.json").exists():
        return Lane(7, "SKIPPED", "base build produced no report (lane 1 "
                                 "failed); coverage delta unmeasurable")
    base_rep = report.Report.load(ctx["wt"] / "build/GFEE01/report.json")
    raw_delta = ctx["report"].matched_code - base_rep.matched_code
    # Carve attribution: a base unit sliced into smaller head units shows a
    # per-name matched_code drop, but the bytes are conserved if the head
    # units inside its claim cover them. Losses BEYOND the carve are real.
    loss = 0
    fuzzy_addback = 0
    for bu, cov, res, fz in _carve_attribution(ctx, base_rep):
        if cov + res < bu.matched_code:
            loss += bu.matched_code - cov - res
        else:
            fuzzy_addback += fz
    delta = raw_delta + loss + fuzzy_addback
    ev = (f"changed files vs {ctx['base']}: {len(changed)}\n"
          f"build-input files (src/, include/, splits.txt): {len(content)}"
          + ("\n  " + "\n  ".join(content) if content else "")
          + f"\nmatched_code delta: {raw_delta:+d} raw, {delta:+d} after "
          f"carve attribution ({loss:+d} unconserved carve bytes, "
          f"{fuzzy_addback:+d} asm fuzzy deficit credited, row 185)")
    if not content:
        return Lane(7, "SKIPPED",
                    f"no build inputs changed vs {ctx['base']} "
                    f"({len(changed)} tooling/doc files): 0 delta is "
                    "legitimate; recorded SKIPPED, never a silent PASS", ev)
    if delta < 0:
        return Lane(7, "FAIL",
                    f"matched_code LOST: {delta:+d} after carve attribution "
                    f"(raw {raw_delta:+d}); milestone-5 lesson applies", ev)
    # asm->C conversion conserves matched_code by design (the .s was already
    # matched); a 0 delta with content changed is the success condition for
    # this program. Positive deltas mean newly claimed coverage.
    return Lane(7, "PASS", f"matched_code {delta:+d} conserved/gained vs base "
                           f"({base_rep.matched_code:,} -> "
                           f"{ctx['report'].matched_code:,}, raw {raw_delta:+d})",
                ev, observed=len(changed))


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
    bad = [p for p in (line.strip() for line in out.splitlines())
           if p and inputs.is_never_stage(p)]
    if bad:
        return Lane(11, "FAIL", f"{len(bad)} generated/scratch path(s) staged",
                    "\n".join(bad))
    return Lane(11, "PASS", "git index free of generated/scratch paths",
                out or "(nothing staged)")


LOCK_PATH = ".verify/gate.lock"


class CheckoutBusy(RuntimeError):
    """Another gate run holds this checkout: the sibling ninja race of
    DECISIONS row 2602."""


def _lock_checkout(root: Path):
    """Exclusive advisory lock on root for one gate run. The OS releases the
    lock when the holder exits, killed or not. Returns the open handle;
    CheckoutBusy names the holder when already held."""
    path = root / LOCK_PATH
    path.parent.mkdir(parents=True, exist_ok=True)
    fh = open(path, "a+", encoding="utf-8", newline="")
    try:
        if os.name == "nt":
            import msvcrt
            fh.seek(0)
            msvcrt.locking(fh.fileno(), msvcrt.LK_NBLCK, 1)
        else:
            import fcntl
            fcntl.flock(fh.fileno(), fcntl.LOCK_EX | fcntl.LOCK_NB)
    except OSError:
        fh.close()
        with open(path, "rb", buffering=0) as raw:
            raw.seek(1)
            holder = raw.read().decode("utf-8").strip() or "another gate run"
        raise CheckoutBusy(holder)
    fh.seek(0)
    fh.truncate()
    fh.write(f"\npid {os.getpid()} started "
             f"{time.strftime('%Y-%m-%d %H:%M:%S')}\n")
    fh.flush()
    return fh


def _unlock_checkout(fh) -> None:
    try:
        if os.name == "nt":
            import msvcrt
            fh.seek(0)
            msvcrt.locking(fh.fileno(), msvcrt.LK_UNLCK, 1)
        else:
            import fcntl
            fcntl.flock(fh.fileno(), fcntl.LOCK_UN)
    finally:
        fh.close()


LANES = (lane1_base_build, lane2_dol_identity, lane3_claimed_units,
         lane4_no_regressions, lane5_clean_rebuild, lane6_symbols_clean,
         lane7_coverage, lane8_sections, lane9_bss, lane10_entry_region,
         lane11_staging)


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("gate", "the ten-lane gate + staging")
    ap.add_argument("--base", help="git ref to gate against (worktree-built)")
    ap.add_argument("--name", default="gate", help="label for the evidence dir")
    ap.add_argument("--fixtures", action="store_true",
                    help="replay the recorded drain24 gate-defect fixtures "
                         "(synthetic trees; no build or dump needed)")
    args = ap.parse_args(argv)
    if args.fixtures:
        from tools.fe9 import gate_fixtures
        return gate_fixtures.run_fixtures()
    name = args.name.replace("/", "-")

    missing = next((p for p in (ORIG, BUILD_DOL, REPORT_PATH, DOL_CHECK)
                    if not p.exists()), None)
    if missing is not None:
        # Refusal before any evidence dir exists: no tree change, and the
        # verdict + next action are on stdout, not a bare sys.exit on stderr.
        v, advice = answer.from_table(ANSWER_TABLE, 1)
        print(answer.render("gate", exit=1, verdict=v,
                            reason=f"missing {missing}: build first "
                                   f"(ninja), then re-run", next=advice))
        return 1

    try:
        lock = _lock_checkout(ROOT)
    except CheckoutBusy as busy:
        v, advice = answer.from_table(ANSWER_TABLE, 1)
        print(answer.render("gate", exit=1, verdict=v,
                            reason=f"{ROOT} is held by a concurrent gate "
                                   f"({busy}): a second gate in the same "
                                   "checkout races lane 5's rm -rf "
                                   "build/GFEE01/src and lane 2's relink "
                                   "with a sibling ninja (DECISIONS row "
                                   "2602); run one gate per checkout or "
                                   "wait for the holder",
                            next=advice))
        return 1
    try:
        ts = time.strftime("%Y%m%d-%H%M%S")
        ev = ROOT / ".verify" / f"gate-{name}-{ts}"
        ev.mkdir(parents=True, exist_ok=True)

        ctx = {"base": args.base, "wt": None, "wt_parent": None,
               "wt_mode": None,
               "report": report.Report.load(REPORT_PATH), "relink_log": None}
        wt = parent = None
        prep_seconds = None
        try:
            if args.base:
                start = time.monotonic()
                try:
                    wt, parent, ctx["wt_mode"] = worktree.prepare_base(
                        ROOT, args.base, ev)
                    ctx["wt"], ctx["wt_parent"] = wt, parent
                except (Exception, SystemExit) as e:
                    ctx["prep_fail"] = _provision_fail(args.base, e)
                finally:
                    prep_seconds = time.monotonic() - start

            lanes = [_run_lane(fn, ctx) for fn in LANES]
        finally:
            if wt:
                worktree.cleanup_worktree(wt, parent)

        for lane in lanes:
            (ev / f"lane-{lane.num}.txt").write_text(
                f"lane {lane.num}: {LANE_RULES[lane.num]}\nverdict: {lane.status}\n"
                f"timing: {lane.seconds:.1f}s\n"
                f"{lane.detail}\n\n{lane.evidence}\n", encoding="utf-8", newline="")

        lines = [f"gate {name} {time.strftime('%Y-%m-%d %H:%M:%S')}  "
                 f"head {sh(['git', '-C', ROOT, 'rev-parse', '--short', 'HEAD'])[1]}"
                 + (f"  base {args.base} ({ctx['wt_mode']} mode)" if args.base else "  (no base)")]
        for lane in lanes:
            lines.append(f"lane {lane.num:<2} {LANE_RULES[lane.num]:<58} {lane.status:<7} {lane.detail}")
        lanes_seconds = sum(lane.seconds for lane in lanes)
        prep_txt = "n/a" if prep_seconds is None else f"{prep_seconds:.1f}s"
        lines.append(f"timing: prepare_base {prep_txt}, lanes {lanes_seconds:.1f}s, "
                     f"total {(prep_seconds or 0.0) + lanes_seconds:.1f}s")
        lines.append("timing: " + "; ".join(f"lane {lane.num} {lane.seconds:.1f}s"
                                            for lane in lanes))
        failed = [lane for lane in lanes if lane.status == "FAIL"]
        verdict = "FAIL" if failed else "PASS"
        lines.append(f"VERDICT: {verdict}   evidence: {ev.relative_to(ROOT)}")

        skipped = [lane for lane in lanes if lane.status == "SKIPPED"]
        skip_txt = "; ".join(f"lane {lane.num}: {lane.detail}" for lane in skipped)
        row = (f"{time.strftime('%Y-%m-%d')} Gate {name}"
               f" (base {args.base or 'none'}): {verdict}: "
               f"{sum(1 for lane in lanes if lane.status == 'PASS')} pass, "
               f"{len(skipped)} skipped, {len(failed)} fail"
               + (f" ({skip_txt})" if skipped else "") + "\t"
               "Ten-lane ritual codified in tools/fe9/gate.py; lane definitions "
               "are code, not prose (class M); skipped lanes are recorded with "
               "reasons, never silent passes; the gate never writes DECISIONS.tsv\t"
               f"evidence {ev.relative_to(ROOT)}/verdict.txt\t{verdict}")
        lines.append("\nDECISIONS row (paste; the gate never writes DECISIONS.tsv):")
        lines.append(row)

        exit_code = 1 if failed else 0
        receipt_line = ""
        rid_text = ""
        try:
            rp = receipt.write(ROOT, "gate", exit=exit_code,
                               verdict=verdict, evidence=ev.relative_to(ROOT),
                               detail=row.split("\t")[0], argv=sys.argv,
                               dol=BUILD_DOL)
            rid_text = receipt.rid(rp)
            receipt_line = f"\nreceipt: {rp.relative_to(ROOT)} ({rid_text})"
        except (OSError, ValueError) as e:
            receipt_line = f"\nreceipt: FAILED ({e})"
            print(f"gate: receipt write failed ({e}); the verdict above stands",
                  file=sys.stderr)
        verdict_s, advice = answer.from_table(ANSWER_TABLE, exit_code)
        block = answer.render("gate", exit=exit_code, verdict=verdict_s,
                              name=name, evidence=ev.relative_to(ROOT),
                              receipt=rid_text or None, next=advice)
        text = "\n".join(lines) + "\n" + receipt_line + "\n" + block + "\n"
        (ev / "verdict.txt").write_text(text, encoding="utf-8", newline="")
        print(text)
        return exit_code
    finally:
        _unlock_checkout(lock)


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
