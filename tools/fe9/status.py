"""Job 1: the "what's left" surface, derived from the registry join.

Everything is derived; nothing here is hand-synced:
  registry.load()   claims (configure.py + splits.txt), parked/dead (units.toml),
                    unclaimed ranges (DOL .init/.text rows via dol.py)
  report.Report     measurements (objdiff); report.py owns the schema

Progress is one block from model.progress: the C/C++ predicate share with
its objdiff basis, the DOL objdiff measure labeled as counting assembly,
the registered source split, the measure classes, and the claim tiling.
The claims join is the self-consistency check (sum of claimed units'
matched_code must equal the report global).

Usage: python3 -m tools.fe9.status [--json] [--update-readme]
       python3 -m tools.fe9.status --unit NAME|VMA|SYMBOL [--json]

An unresolved --unit query exits 2 naming the query (a scripted caller
must never read a 0 that answered nothing); --json with --unit prints
that unit's payload as JSON. configure.py progress delegates here (same
output).
"""
import argparse
import hashlib
import json
import subprocess
import sys
from dataclasses import dataclass
from datetime import datetime
from pathlib import Path

from tools.fe9 import commits, decisions, dol, registry, report
from tools.fe9.model import progress as progress_model
from tools.fe9.model import render
from tools.fe9.model.parse import registered_sources
from tools.fe9.model.progress import Progress
from tools.o2dol import load_symbols

_HOOKS_HINT = ("hooks not installed (run: python3 -m tools.fe9.commits "
               "install)")

CODE_SECTIONS = (".init", ".text")
README_START = "<!-- status:start -->"
README_END = "<!-- status:end -->"
SIZE_CAVEAT = ("claim sizes derive from splits.txt (dtk-owned); dtk sizes are "
               "unreliable in the THP region (DECISIONS row 24): measure with "
               "o2dol.py")
STATUS_ORDER = ("matched", "partial", "parked", "auto", "dead", "unclaimable")
_CLAIMED_STATUSES = ("matched", "partial", "parked", "auto")


def _load_model(root: Path) -> tuple:
    """The two owners of the surface: registry.load() (claims + annotations)
    and report.Report (objdiff measurements). Both --json and --unit read
    through this one loader."""
    us = registry.load(root)
    rep_path = root / "build/GFEE01/report.json"
    if not rep_path.exists():
        raise SystemExit(f"missing {rep_path}: run: ninja build/GFEE01/report.json")
    rep = report.Report.load(rep_path)
    return us, rep


@dataclass(frozen=True)
class Status:
    progress: Progress
    payload: dict


def derive(root: Path) -> Status:
    us, rep = _load_model(root)
    rep_path = root / "build/GFEE01/report.json"
    progress = progress_model.build(us, rep, registered_sources())

    breakdown = {s: {"units": 0, "claimed_code_bytes": 0} for s in STATUS_ORDER}
    measured_matched = 0
    for u in us.units:
        breakdown[u.status]["units"] += 1
        if u.status in _CLAIMED_STATUSES:
            breakdown[u.status]["claimed_code_bytes"] += sum(
                r.end - r.start for r in u.regions if r.section in CODE_SECTIONS)
        if u.status in ("matched", "partial"):
            r = rep.unit(report.stem(u.name))
            if r is not None and r.fuzzy_match_percent is not None:
                measured_matched += r.matched_code

    claimed = sum(breakdown[s]["claimed_code_bytes"] for s in _CLAIMED_STATUSES)
    unclaimed_bytes = sum(r.end - r.start for r in us.unclaimed)
    unclaimable_bytes = sum(r.end - r.start
                            for u in us.by_status("unclaimable")
                            for r in u.regions if r.section in CODE_SECTIONS)
    g = rep.measures

    deltas = []
    for name, entry in registry.load_annotations(root).items():
        if entry.get("documented_diffs"):
            deltas.append({
                "unit": name,
                "bytes": len(entry["documented_diffs"]),
                "note": entry.get("diff_note", ""),
                "evidence": entry.get("evidence", ""),
            })

    stale = _stale_oracle(root, rep_path)
    dol_sha = None
    dol_path = root / "build/GFEE01/main.dol"
    if dol_path.exists():
        dol_sha = hashlib.sha1(dol_path.read_bytes()).hexdigest()

    seal_path = root / "config/GFEE01/build.sha1"
    # sha1sum-style line: "<sha1>  build/GFEE01/main.dol"; the token is the
    # sha, the rest is the pinned path.
    build_sha = seal_path.read_text().split()[0] if seal_path.exists() \
        else None
    if dol_sha and build_sha:
        seal = {"state": "match" if dol_sha == build_sha else "drifted",
                "build_sha1": build_sha}
    else:
        seal = {"state": "unknown", "build_sha1": build_sha}

    handoff = commits.handoff(root, "main")
    head_v = commits.head_verdict(root)

    unclaimed = [{"section": r.section, "start": f"0x{r.start:X}",
                  "end": f"0x{r.end:X}", "size": r.end - r.start}
                 for r in sorted(us.unclaimed, key=lambda r: -(r.end - r.start))]

    payload = {
        "matched_code": int(g.get("matched_code", 0)),
        "total_code": int(g.get("total_code", 0)),
        "progress": progress_model.as_dict(progress),
        "consistency": {
            "measured_matched": measured_matched,
            "report_delta": measured_matched - int(g.get("matched_code", 0)),
            "claimed_code_bytes": claimed,
            "unclaimed_code_bytes": unclaimed_bytes,
            "unclaimable_code_bytes": unclaimable_bytes,
            "tiled_code_bytes": claimed + unclaimed_bytes + unclaimable_bytes,
            "objdiff_total_delta": claimed + unclaimed_bytes
            + unclaimable_bytes - int(g.get("total_code", 0)),
        },
        "breakdown": breakdown,
        "parked": [{"unit": u.name,
                    "regions": [{"section": r.section, "start": f"0x{r.start:X}",
                                 "end": f"0x{r.end:X}", "size": r.end - r.start}
                                for r in u.regions],
                    "reason": u.note, "evidence": u.evidence}
                   for u in us.by_status("parked")],
        "unclaimable": [{"unit": u.name,
                         "regions": [{"section": r.section,
                                      "start": f"0x{r.start:X}",
                                      "end": f"0x{r.end:X}",
                                      "size": r.end - r.start}
                                     for r in u.regions],
                         "reason": u.note, "evidence": u.evidence}
                        for u in us.by_status("unclaimable")],
        "documented_deltas": deltas,
        "unclaimed": unclaimed,
        "stale": stale,
        "dol_sha": dol_sha,
        "seal": seal,
        "handoff": handoff,
        "head_verdict": head_v,
        "hooks_installed": commits.hooks_installed(root),
        "caveat": SIZE_CAVEAT,
    }
    return Status(progress, payload)


def _stale_oracle(root: Path, rep_path: Path) -> dict | None:
    """Asks the build graph, not the clock: `ninja -n` plans the rebuild of
    report.json and prints work iff the report is out of date. The former
    whole-second mtime heuristic blessed a stale report after a branch
    switch (mtimes are meaningless there); the dry-run oracle answers the
    same question correctly. The mtimes stay in the payload as evidence."""
    if not (root / "build.ninja").exists():
        return None
    r = subprocess.run(["ninja", "-n", "build/GFEE01/report.json"],
                       capture_output=True, text=True, cwd=str(root))
    mtimes = {
        "report_mtime": datetime.fromtimestamp(
            rep_path.stat().st_mtime).isoformat(timespec="minutes"),
    }
    dol = root / "build/GFEE01/main.dol"
    if dol.exists():
        mtimes["dol_mtime"] = datetime.fromtimestamp(
            dol.stat().st_mtime).isoformat(timespec="minutes")
    if r.returncode != 0:
        return {**mtimes,
                "oracle": "ninja -n build/GFEE01/report.json",
                "oracle_error": (r.stdout + r.stderr).strip()[:500],
                "fix": "python3 configure.py && ninja "
                       "build/GFEE01/report.json"}
    # ninja's own informational lines ("ninja: no work to do.") ride on
    # stdout; real pending edges are the planned command lines.
    pending = [l for l in r.stdout.splitlines()
               if l.strip() and not l.strip().startswith("ninja:")]
    if pending:
        return {**mtimes,
                "oracle": "ninja -n build/GFEE01/report.json",
                "pending": len(pending),
                "fix": "ninja build/GFEE01/report.json"}
    return None


def _b(n: int) -> str:
    return f"{n:,}B"


def _units(n: int) -> str:
    return f"{n} unit" + ("" if n == 1 else "s")


def _region(r: dict) -> str:
    return (f"{r['section']} {r['start']}-{r['end']}  {_b(r['size']).rjust(10)}")


def _resolve_unit(us, symbols: dict, query: str):
    """A query resolves as: exact unit name or path stem, then a VMA
    literal, then a symbol name via its VMA. The symbol fallback is the
    /match pick-time need: fn_8002CBDC has no unit of its own, it lives
    inside the landed claim game/map_8002887C.s (auto_03_8002887C, DECISIONS row 116).
    Returns (unit, how, vma)."""
    for u in us.units:
        if query in (u.name, u.name.rsplit("/", 1)[-1],
                     report.stem(u.name),
                     report.stem(u.name).rsplit("/", 1)[-1]):
            return u, "exact name", None
    vma = None
    how = None
    if query.lower().startswith("0x"):
        try:
            vma = int(query, 16)
            how = f"VMA 0x{vma:X}"
        except ValueError:
            return None, None, None
    if vma is None and query in symbols:
        section, sym_vma, size = symbols[query]
        vma = sym_vma
        how = f"symbol {query} = .{section}:0x{sym_vma:X} (size 0x{size:X})"
    if vma is None:
        return None, None, None
    for u in us.units:
        if any(r.start <= vma < r.end for r in u.regions):
            return u, how, vma
    return None, how, vma


def _delta_vmas(root: Path, offsets) -> list[int]:
    for cand in (root / "orig/GFEE01/sys/main.dol",
                 root / "build/GFEE01/main.dol"):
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


def unit_payload(root: Path, query: str) -> dict | None:
    """The --unit payload: resolution, claims, measurement, DECISIONS rows.
    None when the query resolves to nothing; the caller owns that exit."""
    us, rep = _load_model(root)
    sym_path = root / "config/GFEE01/symbols.txt"
    symbols = load_symbols(sym_path) if sym_path.exists() else {}
    u, how, vma = _resolve_unit(us, symbols, query)
    if u is None:
        return None
    regions = [{"section": r.section, "start": f"0x{r.start:X}",
                "end": f"0x{r.end:X}", "size": r.end - r.start}
               for r in u.regions]
    p = {"unit": u.name, "state": u.status, "resolved_via": how,
         "regions": regions,
         "claimed_bytes": sum(r["size"] for r in regions)}
    m = rep.unit(report.stem(u.name))
    if m is not None and u.status in ("matched", "partial") \
            and m.fuzzy_match_percent is not None:
        p["measured"] = {"percent": m.fuzzy_match_percent,
                         "matched_code": m.matched_code,
                         "source": "build/GFEE01/report.json"}
    ann = registry.load_annotations(root).get(u.name, {})
    if ann.get("documented_diffs"):
        offs = ann["documented_diffs"]
        p["documented_delta"] = {
            "bytes": len(offs),
            "file_offsets": [f"0x{o:X}" for o in offs],
            "vmas": [f"0x{v:X}" for v in _delta_vmas(root, offs)],
            "note": ann.get("diff_note", "")}
    needles = [query, u.name, report.stem(u.name)]
    if vma is not None:
        needles.append(f"0x{vma:X}")
    p["decisions_rows"] = [{"row": n, "text": what}
                           for n, what in _decisions_mentions(root, needles)]
    return p


def render_unit(p: dict) -> str:
    lines = [f"Unit: {p['unit']}",
             f"  state: {p['state']}  (resolved via {p['resolved_via']})"]
    for r in p["regions"]:
        lines.append("  " + _region(r))
    if p["claimed_bytes"]:
        lines.append(f"  bytes: {_b(p['claimed_bytes'])} claimed")
    if "measured" in p:
        m = p["measured"]
        lines.append(f"  measured: {m['percent']:.3f}% "
                     f"({m['matched_code']} matched bytes; "
                     f"{m['source']})")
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
    out = []
    out.append("FE9 decomp status")
    out.append("Derived from configure.py + config/GFEE01/splits.txt + "
               "config/GFEE01/units.toml + build/GFEE01/report.json.")
    hv = m["head_verdict"]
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
                   "ninja build/GFEE01/report.json, then re-run status")
    out.append("")
    out.append("Breakdown:")
    for status in STATUS_ORDER:
        b = m["breakdown"][status]
        line = f"  {status.upper():<8} {_units(b['units']):>9}"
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
    if m["parked"]:
        out.append("Parked (claims present, deliberately unregistered). " + m["caveat"])
        for p in m["parked"]:
            for r in p["regions"]:
                out.append(f"  {p['unit']}  {_region(r)}")
            out.append(f"    {p['reason']}  [{p['evidence']}]")
        out.append("")
    if m["documented_deltas"]:
        out.append("Documented deltas (bytes the relink probe expects; "
                   "config/GFEE01/units.toml):")
        for d in m["documented_deltas"]:
            out.append(f"  {d['unit']}: {d['bytes']} bytes: {d['note']}"
                       f"  [{d['evidence']}]")
        out.append("")
    if m["unclaimable"]:
        out.append("Unclaimable (ranges that must stay unclaimed; not open "
                   "gaps):")
        for p in m["unclaimable"]:
            for r in p["regions"]:
                out.append(f"  {p['unit']}  {_region(r)}")
            out.append(f"    {p['reason']}  [{p['evidence']}]")
        out.append("")
    out.append("Largest unclaimed regions:")
    for r in m["unclaimed"][:5]:
        out.append(f"  {_region(r)}")
    if len(m["unclaimed"]) > 5:
        out.append(f"  ... and {len(m['unclaimed']) - 5} more")
    out.append(f"DOL sha1: {m['dol_sha'] or '(build/GFEE01/main.dol absent)'}")
    seal = m["seal"]
    if seal["state"] == "match":
        out.append("seal: match")
    elif seal["state"] == "drifted":
        out.append("seal: drifted (run "
                   ".claude/skills/verify/scripts/dol_check.py --relink; "
                   "if PASS, re-seal with python3 -m tools.fe9.seal)")
    else:
        out.append("seal: unknown (config/GFEE01/build.sha1 or the built DOL "
                   "is absent)")
    return "\n".join(out)


def render_readme(model: Status) -> str:
    """The README status-block body, between the markers (the markers
    themselves are update_readme's / docgen's)."""
    return render.readme_block(model.progress)


def update_readme(m: Status, root: Path) -> None:
    path = root / "README.md"
    text = path.read_text()
    block = "\n".join([README_START, render_readme(m), README_END])
    has_start = README_START in text
    has_end = README_END in text
    if has_start and has_end:
        head = text[:text.index(README_START)].rstrip("\n") + "\n\n"
        tail = "\n\n" + text[text.index(README_END) + len(README_END):].lstrip("\n")
        new = head + block + tail
    elif not has_start and not has_end:
        marker = "\n\n## Setup"
        if marker not in text:
            raise SystemExit("README.md has no status markers and no blank line "
                             "before '## Setup' to insert the block before")
        new = text.replace(marker, "\n\n" + block + marker, 1)
    else:
        raise SystemExit("README.md has only one of the two status markers")
    path.write_text(new)


def run(root: Path, json_out: bool = False, update: bool = False,
        unit: str | None = None) -> None:
    if unit:
        p = unit_payload(root, unit)
        if p is None:
            print(f"status: {unit!r} resolves to nothing: try a unit name "
                  f"from status, a VMA (0x...), or a symbol name from "
                  f"config/GFEE01/symbols.txt", file=sys.stderr)
            raise SystemExit(2)
        print(json.dumps(p, indent=2) if json_out else render_unit(p))
        return
    m = derive(root)
    if update:
        update_readme(m, root)
    elif json_out:
        print(json.dumps(m.payload, indent=2))
    else:
        print(render_text(m))


def main(argv: list[str] | None = None) -> None:
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("root", nargs="?", default=".",
                    help="repo root (default: cwd)")
    ap.add_argument("--json", action="store_true",
                    help="print the status model as JSON")
    ap.add_argument("--update-readme", action="store_true",
                    help="rewrite the README.md status block")
    ap.add_argument("--unit", metavar="NAME|VMA|SYMBOL",
                    help="resolve one unit: its claim, state, bytes, "
                         "and DECISIONS rows that mention it (exits 2 "
                         "naming the query when it resolves to nothing)")
    args = ap.parse_args(argv)
    run(Path(args.root), json_out=args.json, update=args.update_readme,
        unit=args.unit)


if __name__ == "__main__":
    main(sys.argv[1:])
