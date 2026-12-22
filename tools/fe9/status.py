"""Job 1: the "what's left" surface, derived from the unit join.

Everything is derived; nothing here is hand-synced:
  model.unit.load()  claims (configure.py + splits.txt), parked/dead
                     (units.toml), measures (report.json), verdict (seal),
                     unclaimed ranges (DOL .init/.text rows)
  report.Report      objdiff measurements; report.py owns the schema
  DECISIONS.tsv      the latest wave number (`wave-<N>` rows)

Progress is one block from model.progress: the C/C++ predicate share with
its objdiff basis, the DOL objdiff measure labeled as counting assembly,
the registered source split, the measure classes, and the claim tiling.
The claims join is the self-consistency check (sum of registered units'
matched_code must equal the report global).

Usage: python3 -m tools.fe9.status [--version GFEE01|GFEP01|GFEJ01] [--json]

One-unit resolution (claim, measure, verdict, bytes, DECISIONS rows) is
`python3 -m tools.fe9.porcelain.state <NAME|VMA|SYMBOL|gap:N>` (porcelain/state);
status.py owns the plumbing (unit_payload, render_unit) that state
reads. An unresolved query exits 2 naming the query (a scripted caller
must never read a 0 that answered nothing); a symbol name defined on
several symbols.txt rows also exits 2 and lists every candidate row with
its VMA and unit, because resolving to the last row silently reached the
wrong unit.
"""
import json
import re
import subprocess
import sys
from dataclasses import dataclass
from datetime import datetime, timezone
from pathlib import Path

from tools.fe9 import cli, decisions, dol, report, revision, target
from tools.fe9.model import progress as progress_model
from tools.fe9.model import render
from tools.fe9.model import unit as unit_model
from tools.fe9.model.claim import Disposition
from tools.fe9.model.ids import report_stem
from tools.fe9.model.measure import as_dict as measure_dict
from tools.fe9.model.progress import Progress
from tools.o2dol import SymbolsError, duplicate_lines, load_symbols

_SYM_ROW = re.compile(
    r"^(\S+) = \.?(\w+):0x([0-9A-Fa-f]+);.*?size:0x([0-9A-Fa-f]+)")
_WAVE = re.compile(r"\bwave-(\d+)\b")
_HOOKS_HINT = ("hooks not installed (run: python3 -m tools.fe9.commits "
               "install)")


class AmbiguousSymbol(Exception):
    """A symbol name defined on several symbols.txt rows; never guess."""

SIZE_CAVEAT = ("claim sizes derive from splits.txt (dtk-owned); dtk sizes are "
               "unreliable in the THP region (DECISIONS row 24): measure with "
               "o2dol.py")
STATUS_ORDER = tuple(d.value for d in Disposition)


def _load_model(root: Path, version: str | None = None) -> tuple:
    """The one join: model.unit.load() over the report's measures. Both
    --json and --unit read through this loader."""
    t = target.resolve(version)
    rep_path = root / t.report
    if not rep_path.exists():
        raise SystemExit(
            f"missing {rep_path}: "
            f"run: ninja {t.report.as_posix()}")
    rep = report.Report.load(rep_path)
    return unit_model.load(root, rep, version=t.version), rep


@dataclass(frozen=True)
class Status:
    progress: Progress
    payload: dict


def _latest_wave(root: Path) -> int | None:
    """The highest wave number DECISIONS.tsv records (`wave-<N>`), so a
    status-derived surface cannot trail the lane log; None when no row
    names a wave."""
    waves = [int(m.group(1)) for r in decisions.load(root)
             for m in _WAVE.finditer(r.text)]
    return max(waves) if waves else None


def _regions(regions) -> list[dict]:
    return [{"section": r.section, "start": f"0x{r.start:X}",
             "end": f"0x{r.end:X}", "size": r.size} for r in regions]


def derive(root: Path, version: str | None = None) -> Status:
    t = target.resolve(version)
    us, rep = _load_model(root, version=t.version)
    rep_path = root / t.report
    progress = progress_model.build(us, rep, version=t.version)

    breakdown = {s: {"units": 0, "claimed_code_bytes": 0, "names": []}
                 for s in STATUS_ORDER}
    for u in us.units:
        row = breakdown[u.claim.disposition.value]
        row["units"] += 1
        row["claimed_code_bytes"] += u.claim.code_bytes
        row["names"].append((u.claim.code_bytes, str(u.name)))
    for status in STATUS_ORDER:
        row = breakdown[status]
        if status == "auto":
            # The refill rule: smallest AUTO unit first.
            row["names"].sort()
        else:
            row["names"].sort(key=lambda t: t[1])
        row["names"] = [name for _, name in row["names"]]

    measured_matched = sum(lb.matched for lb in progress.by_language)
    deltas = [{"unit": str(u.name), "bytes": len(u.documented_diffs),
               "note": u.diff_note, "evidence": u.claim.evidence}
              for u in us.units if u.documented_diffs]

    stale = _stale_oracle(root, rep_path, version=t.version)
    seal = us.seal
    tiling = progress.tiling

    handoff = revision.handoff(root, "main")
    head_v = revision.head_verdict(root)

    unclaimed = [{"section": r.section, "start": f"0x{r.start:X}",
                  "end": f"0x{r.end:X}", "size": r.size}
                 for r in sorted(us.unclaimed, key=lambda r: -r.size)]

    # Schema 2: the non-registered claims in one list (parked, auto, dead,
    # unclaimable) with their regions and notes; registered units are
    # summarized in breakdown.registered and served by --unit.
    order = {s: i for i, s in enumerate(STATUS_ORDER)}
    open_units = sorted(
        (u for u in us.units
         if u.claim.disposition is not Disposition.REGISTERED),
        key=lambda u: (order[u.claim.disposition.value],
                       u.claim.code_bytes if
                       u.claim.disposition is Disposition.AUTO else 0,
                       str(u.name)))
    unit_rows = [{"name": str(u.name),
                  "claim": u.claim.disposition.value,
                  "verdict": u.verdict.value,
                  "regions": _regions(u.claim.regions),
                  "claimed_bytes": u.claim.code_bytes,
                  "measure": measure_dict(u.measure),
                  "reason": u.claim.note,
                  "evidence": u.claim.evidence}
                 for u in open_units]

    payload = {
        "schema": 2,
        "version": t.version,
        "matched_code": rep.matched_code,
        "total_code": rep.total_code,
        "latest_wave": _latest_wave(root),
        "progress": progress_model.as_dict(progress),
        "consistency": {
            "measured_matched": measured_matched,
            "report_delta": measured_matched - rep.matched_code,
            "claimed_code_bytes": tiling.claimed,
            "unclaimed_code_bytes": tiling.unclaimed,
            "unclaimable_code_bytes": tiling.unclaimable,
            "tiled_code_bytes": tiling.tiled,
            "objdiff_total_delta": tiling.delta,
        },
        "breakdown": breakdown,
        "units": unit_rows,
        "documented_deltas": deltas,
        "unclaimed": unclaimed,
        "stale": stale,
        "seal": {"state": seal.state.value,
                 "build_sha1": str(seal.build_sha1) if seal.build_sha1 else None,
                 "dol_sha1": str(seal.dol_sha1) if seal.dol_sha1 else None},
        "head": head_v,
        "handoff": handoff,
        "hooks_installed": revision.hooks_installed(root),
        "caveat": SIZE_CAVEAT,
    }
    return Status(progress, payload)


def _mtime(path: Path) -> str:
    """Local wall time of the file, offset included."""
    t = datetime.fromtimestamp(path.stat().st_mtime, tz=timezone.utc)
    return t.astimezone().isoformat(timespec="minutes")


def _stale_oracle(root: Path, rep_path: Path,
                  version: str | None = None) -> dict | None:
    """Asks the build graph, not the clock: `ninja -n` plans the rebuild of
    report.json and prints work iff the report is out of date. The former
    whole-second mtime heuristic blessed a stale report after a branch
    switch (mtimes are meaningless there); the dry-run oracle answers the
    same question correctly. The mtimes stay in the payload as evidence."""
    t = target.resolve(version)
    report_rel = t.report.as_posix()
    if not (root / "build.ninja").exists():
        return None
    r = subprocess.run(["ninja", "-n", report_rel],
                       capture_output=True, text=True, cwd=str(root),
                       check=False, encoding="utf-8", errors="replace")
    mtimes = {"report": report_rel, "report_mtime": _mtime(rep_path)}
    dol = root / t.build_dol
    if dol.exists():
        mtimes["dol_mtime"] = _mtime(dol)
    if r.returncode != 0:
        return {**mtimes,
                "oracle": f"ninja -n {report_rel}",
                "oracle_error": (r.stdout + r.stderr).strip()[:500],
                "fix": f"python3 configure.py{t.version_args} && ninja "
                       f"{report_rel}"}
    # ninja's own informational lines ("ninja: no work to do.") ride on
    # stdout; real pending edges are the planned command lines.
    pending = [line for line in r.stdout.splitlines()
               if line.strip() and not line.strip().startswith("ninja:")]
    if pending:
        return {**mtimes,
                "oracle": f"ninja -n {report_rel}",
                "pending": len(pending),
                "fix": f"ninja {report_rel}"}
    return None


def _b(n: int) -> str:
    return f"{n:,}B"


def _region(r: dict) -> str:
    return (f"{r['section']} {r['start']}-{r['end']}  {_b(r['size']).rjust(10)}")


def _delta_vmas(root: Path, offsets,
                version: str | None = None) -> list[int]:
    t = target.resolve(version)
    for cand in (root / t.orig_dol, root / t.build_dol):
        if cand.exists():
            d = dol.load(cand)
            break
    else:
        return []
    vmas = [d.vma(int(o, 16) if isinstance(o, str) else o) for o in offsets]
    return [v for v in vmas if v is not None]


def _decisions_mentions(root: Path, needles) -> list:
    rows = decisions.load(root)
    low = [n.lower() for n in needles if n]
    # Full row text, not columns[0]: legacy rows lead with the date and
    # carry the content in later columns (decisions.py documents the shapes).
    return [(r.line, r.text) for r in rows
            if any(n in r.text.lower() for n in low)]


def _ambiguity(root: Path, name: str, us, lines,
               version: str | None = None) -> AmbiguousSymbol:
    """Every row a duplicated name is defined on, with the unit each VMA
    lands in. Picking the last row silently was the F21(e) mistake: a local
    static name reached the wrong unit with no warning."""
    t = target.resolve(version)
    sym_path = root / t.symbols
    sym_label = t.symbols.as_posix()
    out = [(f"status: symbol {name!r} is defined on {len(lines)} "
            f"symbols.txt rows; pass one VMA instead:")]
    for i, line in enumerate(sym_path.open(encoding="utf-8", newline="").read().splitlines(), 1):
        if i not in lines:
            continue
        m = _SYM_ROW.match(line)
        if not m:
            out.append(f"  {sym_label}:{i}  {line.strip()}")
            continue
        section, vma, size = m.group(2), int(m.group(3), 16), \
            int(m.group(4), 16)
        res = unit_model.resolve(us, f"0x{vma:08X}")
        where = str(res.unit.name) if res else "(no unit claim)"
        out.append(f"  {sym_label}:{i}  .{section} "
                   f"0x{vma:08X} (0x{size:X} = {size}B)  -> {where}")
    return AmbiguousSymbol("\n".join(out))


def unit_payload(root: Path, query: str,
                 version: str | None = None) -> dict | None:
    """The --unit payload: the three axes, claims, and DECISIONS rows.
    None when the query resolves to nothing; the caller owns that exit.
    A symbol name defined on several rows raises AmbiguousSymbol instead
    of resolving to the last row.

    The report is optional: claim, verdict, and the DECISIONS rows stand
    without a build, so an edit-time query still answers on a cold tree
    (the measure axis names the missing report). The status screen keeps
    refusing, because its progress block needs the measures."""
    t = target.resolve(version)
    rep_path = root / t.report
    rep = report.Report.load(rep_path) if rep_path.exists() else None
    us = unit_model.load(root, rep, version=t.version)
    sym_path = root / t.symbols
    symbols: dict = {}
    dups: dict[str, list[int]] = {}
    if sym_path.exists():
        try:
            symbols = load_symbols(sym_path)
        except SymbolsError as e:
            raise SystemExit(f"status: {e}") from e
        dups = duplicate_lines()
    if query in dups:
        raise _ambiguity(root, query, us, set(dups[query]),
                         version=t.version)
    res = unit_model.resolve(us, query, symbols)
    if res is None:
        return None
    u = res.unit
    p = {"unit": str(u.name),
         "claim": u.claim.disposition.value,
         "resolved_via": res.how,
         "regions": _regions(u.claim.regions),
         "claimed_bytes": u.claim.code_bytes,
         "measure": measure_dict(u.measure),
         "verdict": {"state": u.verdict.value,
                     "basis": render.verdict_basis(us.seal,
                                                    version=t.version)}}
    if u.documented_diffs:
        p["documented_delta"] = {
            "bytes": len(u.documented_diffs),
            "file_offsets": [f"0x{o:X}" for o in u.documented_diffs],
            "vmas": [f"0x{v:X}"
                     for v in _delta_vmas(root, u.documented_diffs,
                                          version=t.version)],
            "note": u.diff_note}
    if u.claim.note or u.claim.toml_status:
        p["claim_note"] = {"note": u.claim.note,
                           "evidence": u.claim.evidence,
                           "toml_status": u.claim.toml_status}
    if rep is not None:
        stale = _stale_oracle(root, rep_path, version=t.version)
        if stale:
            p["stale"] = stale
    needles = [query, str(u.name), str(report_stem(u.name))]
    if res.vma is not None:
        needles.append(f"0x{res.vma:X}")
    # A DECISIONS row usually names the function file (fn_X.s), not the band
    # unit that contains it, so a unit-name-only search missed recorded walls
    # (the brief's CONTEXT dropped row 336 that status --unit fn_80053680
    # found). Every symbol inside the claim is a name the log may use.
    needles.extend(nm for nm, (_sect, vma, _sz) in symbols.items()
                   if any(r.start <= vma < r.end for r in u.claim.regions))
    p["decisions_rows"] = [{"row": n, "text": what}
                           for n, what in _decisions_mentions(root, needles)]
    return p


def _measure_text(m: dict) -> str:
    if m["kind"] in ("exact", "partial"):
        return (f"{m['kind']} {m['percent']:.3f}% fuzzy "
                f"({m['matched']:,} of {m['total']:,} matched_code bytes)")
    if m["kind"] == "data-only":
        return "data-only (no code bytes)"
    return f"unmeasured ({m['reason']})"


def render_unit(p: dict) -> str:
    lines = []
    if p.get("stale"):
        lines.append(render.stale_line(p["stale"]))
    lines += [f"Unit: {p['unit']}",
             f"  claim: {p['claim']}  (resolved via {p['resolved_via']})",
             (f"  measure: {_measure_text(p['measure'])}  "
              f"[basis: {p['measure']['basis']}]"),
             (f"  verdict: {p['verdict']['state']}  "
              f"[basis: {p['verdict']['basis']}]")]
    for r in p["regions"]:
        lines.append("  " + _region(r))
    if p["claimed_bytes"]:
        lines.append(f"  bytes: {_b(p['claimed_bytes'])} claimed")
    cn = p.get("claim_note")
    if cn:
        if cn["toml_status"] and cn["toml_status"] != p["claim"]:
            lines.append(f"  units.toml status: {cn['toml_status']} "
                         f"(claim is {p['claim']})")
        if cn["note"]:
            lines.append(f"  units.toml note: {cn['note']}")
        if cn["evidence"]:
            lines.append(f"    units.toml evidence: {cn['evidence']}")
    if "documented_delta" in p:
        d = p["documented_delta"]
        lines.append(
            f"  documented delta: {d['bytes']} bytes (DOL file offsets "
            f"{', '.join(d['file_offsets'])}"
            + (f"; VMAs {', '.join(d['vmas'])}" if d['vmas'] else "")
            + f"): {d['note']}")
    if p["decisions_rows"]:
        hits = p["decisions_rows"]
        lines.append("  DECISIONS rows mentioning it: "
                     + ", ".join(str(h["row"]) for h in hits))
        for h in hits[:6]:
            what = h["text"][:110].replace("\t", " ")
            lines.append(f"    row {h['row']}: {what}")
        if len(hits) > 6:
            lines.append(f"    ... and {len(hits) - 6} more")
    return "\n".join(lines)


def render_text(model: Status) -> str:
    m = model.payload
    t = target.resolve(m.get("version") or target.DEFAULT_VERSION)
    out = []
    out.append("FE9 decomp status"
               if t.version == target.DEFAULT_VERSION
               else f"FE9 decomp status ({t.version})")
    out.append(f"Derived from configure.py + {t.splits.as_posix()} + "
               f"{t.units.as_posix()} + {t.report.as_posix()}.")
    hv = m["head"]
    out.append(f"HEAD verdict: {hv['sha']}  {hv['verdict']}")
    if not m["hooks_installed"]:
        out.append(_HOOKS_HINT)
    if m["handoff"]:
        out.append("")
        out.append(f"HANDOFF: {len(m['handoff'])} unverified commit(s) "
                   "beneath main (wip or no verdict on build inputs):")
        for h in m["handoff"]:
            out.append(f"  {h['sha']}  {h['verdict']}  {h['subject']}")
    out.append("")
    out.extend(render.progress_lines(model.progress, m["stale"]))
    c = m["consistency"]
    if c["report_delta"]:
        out.append(f"!!! CONSISTENCY WARNING: claimed units' matched_code "
                   f"sums to {_b(c['measured_matched'])}, "
                   f"{c['report_delta']:+d} vs the report global "
                   f"({_b(m['matched_code'])}): the join is out of sync")
        out.append("    Do not trust the per-unit numbers on this screen "
                   "until the report is rebuilt; fix: "
                   f"ninja {t.report.as_posix()}, then re-run "
                   f"status{t.version_args}")
    out.append("")
    out.append("Breakdown:")
    for status in STATUS_ORDER:
        b = m["breakdown"][status]
        line = f"  {status.upper():<11} {b['units']:>4} units"
        if status == "dead":
            line += "  (absent from the DOL by design)"
        elif status == "unclaimable":
            line += "  (must stay unclaimed; excluded from open gaps)"
        else:
            line += f"  {b['claimed_code_bytes']:>12,} claimed"
        out.append(line)
    out.append(f"  UNCLAIMED {len(m['unclaimed']):>3} ranges  "
               f"{m['consistency']['unclaimed_code_bytes']:>12,} "
               "(no split claim covers; inside DOL .init/.text rows)")
    out.append("")
    parked = [u for u in m["units"] if u["claim"] == "parked"]
    unclaimable = [u for u in m["units"] if u["claim"] == "unclaimable"]
    if parked:
        out.append("Parked (claims present, deliberately unregistered). " + m["caveat"])
        for p in parked:
            for r in p["regions"]:
                out.append(f"  {p['name']}  {_region(r)}")
            out.append(f"    {p['reason']}  [{p['evidence']}]")
        out.append("")
    if m["documented_deltas"]:
        out.append("Documented deltas (bytes the relink probe expects; "
                   f"{t.units.as_posix()}):")
        for d in m["documented_deltas"]:
            out.append(f"  {d['unit']}: {d['bytes']} bytes: {d['note']}"
                       f"  [{d['evidence']}]")
        out.append("")
    if unclaimable:
        out.append("Unclaimable (ranges that must stay unclaimed; not open "
                   "gaps):")
        for p in unclaimable:
            for r in p["regions"]:
                out.append(f"  {p['name']}  {_region(r)}")
            out.append(f"    {p['reason']}  [{p['evidence']}]")
        out.append("")
    if m["unclaimed"]:
        out.append("Largest unclaimed regions:")
        for r in m["unclaimed"][:5]:
            out.append(f"  {_region(r)}")
        if len(m["unclaimed"]) > 5:
            out.append(f"  ... and {len(m['unclaimed']) - 5} more")
    seal = m["seal"]
    out.append(f"DOL sha1: {seal['dol_sha1'] or f'({t.build_dol.as_posix()} absent)'}")
    if seal["state"] == "match":
        out.append("seal: match")
    elif seal["state"] == "drifted":
        out.append(
            "seal: drifted (run "
            f".claude/skills/verify/scripts/dol_check.py "
            f"--relink{t.version_args}; if PASS, re-seal with "
            f"python3 -m tools.fe9.seal{t.version_args})")
    else:
        out.append(f"seal: unknown ({t.checkfile.as_posix()} or "
                   f"{t.build_dol.as_posix()} is absent)")
    return "\n".join(out)


def run(root: Path, json_out: bool = False,
        version: str | None = None) -> None:
    m = derive(root, version=version)
    if json_out:
        print(json.dumps(m.payload, indent=2))
    else:
        print(render_text(m))


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("status", __doc__.splitlines()[0])
    ap.add_argument("root", nargs="?", default=".",
                    help="repo root (default: cwd)")
    ap.add_argument("--json", action="store_true",
                    help="print the status model as JSON")
    ap.add_argument("-v", "--version", choices=target.VERSIONS,
                    type=str.upper, default=target.DEFAULT_VERSION,
                    help="target version (default: GFEE01)")
    args = ap.parse_args(argv)
    run(Path(args.root), json_out=args.json, version=args.version)
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
