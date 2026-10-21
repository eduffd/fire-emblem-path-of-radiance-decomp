"""Derive a dispatch brief's figures (PT4): the coordinator pastes tool output.

Usage: python3 -m tools.fe9.brief <target> [--json]
                       [--verify-staged FILE ...]
       python3 -m tools.fe9.brief --list

<target> is a unit name (or its path stem), a gap index "gap:N" (1-based,
largest-first, the same order status --json prints), or a 0xVMA. --list
prints the dispatch-relevant unit lists. Every size prints in decimal AND
hex, so a hex-decimal slip cannot survive the paste (DECISIONS row 135: a
brief said 142196 where the monster claim row says 142200 = 0x22B78).

Global figures come from tools.fe9.status's model (one source of truth, so
brief output agrees with status --json field for field); when report.json
is absent the brief degrades to claim-row arithmetic and says so. A staged
source file's fn_/lbl_ references are checked against symbols.txt through
the V2 referential join in tools.fe9.check — guessed sda21/sbss names are
a research result a generator cannot produce, but their wrongness is
mechanically detectable (PT4).
"""
import argparse
import json
import sys
from pathlib import Path

from tools.fe9 import report, status
from tools.fe9.model import unit as unit_model
from tools.fe9.model.measure import as_dict as measure_dict


def _sz(n: int) -> str:
    return f"{n} B (0x{n:X})"


def _load(root: Path) -> tuple[dict | None, unit_model.UnitSet]:
    """The status model when its measurements exist, else None, plus the
    unit join (claims, measures, verdicts) which stands alone."""
    try:
        m = status.derive(root).payload
    except SystemExit:
        m = None
    rep_path = root / "build/GFEE01/report.json"
    rep = report.Report.load(rep_path) if rep_path.exists() else None
    return m, unit_model.load(root, rep)


def _unclaimed_list(m: dict | None, us: unit_model.UnitSet) -> list[dict]:
    if m is not None and "unclaimed" in m:
        return m["unclaimed"]
    regions = sorted(us.unclaimed, key=lambda r: -r.size)
    return [{"section": r.section, "start": f"0x{r.start:X}",
             "end": f"0x{r.end:X}", "size": r.end - r.start}
            for r in regions]


def _check_staged(root: Path, paths: list[str]) -> list[dict]:
    """fn_/lbl_ names per staged file that resolve to no symbols.txt row,
    through the V2 referential join (tools.fe9.check) — never a copy."""
    from tools.fe9 import check

    sym_path = root / "config/GFEE01/symbols.txt"
    if not sym_path.exists():
        raise SystemExit(f"brief: no {sym_path} to check references against")
    check._DEFINED = frozenset(
        check._SYM_DEF.findall(sym_path.read_text()))
    out = []
    for raw in paths:
        path = Path(raw)
        if not path.is_absolute():
            path = root / path
        if not path.exists():
            raise SystemExit(f"brief: staged file {raw} does not exist")
        dangling = check._scan_file(str(path))
        out.append({"file": raw, "dangling": dangling})
    return out


def brief(root: Path, query: str) -> dict:
    m, us = _load(root)
    if query.startswith("gap:"):
        gaps = _unclaimed_list(m, us)
        try:
            n = int(query[4:])
        except ValueError:
            n = -1
        if not 1 <= n <= len(gaps):
            raise SystemExit(f"brief: {query} indexes 1..{len(gaps)} "
                             f"(largest first); run --list")
        g = gaps[n - 1]
        return {"kind": "gap", "index": n, "gap": g}
    res = unit_model.resolve(us, query)
    if res is None:
        raise SystemExit(
            f"brief: {query!r} resolves to no unit or gap; try --list")
    u = res.unit
    regions = [{"section": r.section, "start": f"0x{r.start:X}",
                "end": f"0x{r.end:X}", "size": r.size}
               for r in u.claim.regions]
    out = {"kind": "unit", "unit": str(u.name),
           "claim": u.claim.disposition.value,
           "claims": regions, "claimed_bytes": u.claim.code_bytes,
           "measure": measure_dict(u.measure),
           "verdict": u.verdict.value}
    if m is not None:
        out.update({k: m[k] for k in ("seal", "caveat") if k in m})
    else:
        out["note"] = ("build/GFEE01/report.json absent: measured fields "
                       "omitted; run ninja build/GFEE01/report.json")
    return out


def render(o: dict) -> str:
    lines = ["BRIEF (derived; paste this block, never typed figures)"]
    if o["kind"] == "gap":
        g = o["gap"]
        lines.append(f"  gap {o['index']} (largest first): "
                     f"{g['section']} {g['start']}-{g['end']}")
        lines.append(f"  size {_sz(g['size'])}")
        return "\n".join(lines)
    lines.append(f"  unit: {o['unit']}  claim: {o['claim']}")
    for r in o["claims"]:
        lines.append(f"  claim {r['section']} {r['start']}-{r['end']}"
                     f"  size {_sz(r['size'])}")
    if o["claims"]:
        lines.append(f"  total claimed {_sz(o['claimed_bytes'])}")
    mu = o["measure"]
    if mu["kind"] in ("exact", "partial"):
        measure = (f"{mu['kind']} {mu['percent']:.3f}% "
                   f"({mu['matched']:,} of {mu['total']:,})")
    elif mu["kind"] == "data-only":
        measure = "data-only (no code bytes)"
    else:
        measure = f"unmeasured ({mu['reason']})"
    lines.append(f"  measure: {measure}  [basis: {mu['basis']}]")
    lines.append(f"  verdict: {o['verdict']}")
    seal = o.get("seal") or {}
    if seal.get("dol_sha1"):
        lines.append(f"  dol sha1 {seal['dol_sha1']}  "
                     f"(seal: {seal.get('state', 'unknown')})")
    if "caveat" in o:
        lines.append(f"  caveat: {o['caveat']}")
    if "note" in o:
        lines.append(f"  note: {o['note']}")
    return "\n".join(lines)


def render_list(m: dict | None, us: unit_model.UnitSet) -> str:
    lines = ["UNITS (dispatch-relevant lists; details: status --json)"]
    if m is not None and "breakdown" in m:
        for sname in ("registered", "parked", "auto", "dead",
                      "unclaimable"):
            names = ([u["name"] for u in m["units"]
                      if u["claim"] == "parked"]
                     if sname == "parked" else None)
            b = m["breakdown"][sname]
            line = f"  {sname.upper():<12} {b['units']:>4}"
            if sname == "parked" and names:
                line += f"  ({', '.join(names)})"
            lines.append(line)
        lines.append(f"  UNCLAIMED {len(m['unclaimed'])} ranges, largest "
                     f"first:")
        for i, g in enumerate(m["unclaimed"], start=1):
            lines.append(f"    gap:{i} {g['section']} {g['start']}-"
                         f"{g['end']}  size {_sz(g['size'])}")
    else:
        counts: dict[str, int] = {}
        for u in us.units:
            key = u.claim.disposition.value
            counts[key] = counts.get(key, 0) + 1
        for sname, n in sorted(counts.items()):
            lines.append(f"  {sname.upper():<12} {n:>4}")
        for i, r in enumerate(sorted(us.unclaimed,
                                     key=lambda r: -r.size), 1):
            lines.append(f"    gap:{i} {r.section} 0x{r.start:X}-0x{r.end:X}"
                         f"  size {_sz(r.end - r.start)}")
    return "\n".join(lines)


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(
        prog="python3 -m tools.fe9.brief", description=__doc__.splitlines()[0])
    ap.add_argument("target", nargs="?",
                    help="unit name | gap:N | 0xVMA")
    ap.add_argument("--json", action="store_true")
    ap.add_argument("--list", action="store_true",
                    help="print the dispatch-relevant unit lists")
    ap.add_argument("--verify-staged", metavar="FILE", nargs="+",
                    help="check staged files' fn_/lbl_ references against "
                         "symbols.txt (V2 referential join)")
    args = ap.parse_args(argv)
    if args.target is None and not args.list and not args.verify_staged:
        ap.print_usage(sys.stderr)
        return 2
    root = Path(__file__).resolve().parent.parent.parent
    if args.list:
        m, us = _load(root)
        out = render_list(m, us)
        print(out)
        return 0
    o = brief(root, args.target)
    if args.verify_staged:
        o["staged"] = _check_staged(root, args.verify_staged)
    if args.json:
        print(json.dumps(o, indent=2))
    else:
        print(render(o))
        for s in o.get("staged", []):
            if s["dangling"]:
                print(f"  staged {s['file']}: {len(s['dangling'])} "
                      f"unresolved name(s): {', '.join(sorted(set(s['dangling'])))}"
                      "\n    fix: take label names from the DOL auto "
                      "disassembly, never guess (DECISIONS row 173)")
            else:
                print(f"  staged {s['file']}: all fn_/lbl_ references "
                      f"resolve in symbols.txt")
    return 1 if any(s["dangling"] for s in o.get("staged", [])) else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
