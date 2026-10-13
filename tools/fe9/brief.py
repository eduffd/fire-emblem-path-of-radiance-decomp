"""Derive a dispatch brief's figures (PT4): the coordinator pastes tool output.

Usage: python3 -m tools.fe9.brief [root] <target> [--json]
                       [--verify-staged FILE ...]
       python3 -m tools.fe9.brief [root] --list

<target> is a unit name (or its path stem), a gap index "gap:N" (1-based,
largest-first, the same order status --json prints), or a 0xVMA. --list
prints the dispatch-relevant unit lists. Every size prints in decimal AND
hex, so a hex-decimal slip cannot survive the paste (DECISIONS row 150: a
brief said 142196 where the claim row says 142200 = 0x22B78).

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

from tools.fe9 import registry, status


def _sz(n: int) -> str:
    return f"{n} B (0x{n:X})"


def _load(root: Path) -> tuple[dict | None, registry.UnitSet]:
    """The status model when its measurements exist, else None, plus the
    registry join (claim rows, statuses) which stands alone."""
    try:
        m = status.derive(root)
    except SystemExit:
        m = None
    return m, registry.load(root)


def _unclaimed_list(m: dict | None, us: registry.UnitSet) -> list[dict]:
    if m is not None and "unclaimed" in m:
        return m["unclaimed"]
    regions = sorted(us.unclaimed, key=lambda r: -(r.end - r.start))
    return [{"section": r.section, "start": f"0x{r.start:X}",
             "end": f"0x{r.end:X}", "size": r.end - r.start}
            for r in regions]


def _resolve(us: registry.UnitSet, query: str):
    """Unit by name or path stem, else 0xVMA inside one of its claims."""
    for u in us.units:
        if query in (u.name, u.name.rsplit("/", 1)[-1],
                     u.name.rsplit(".", 1)[0],
                     u.name.rsplit("/", 1)[-1].rsplit(".", 1)[0]):
            return u
    if query.lower().startswith("0x"):
        try:
            vma = int(query, 16)
        except ValueError:
            return None
        for u in us.units:
            if any(r.start <= vma < r.end for r in u.regions):
                return u
    return None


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
    u = _resolve(us, query)
    if u is None:
        raise SystemExit(
            f"brief: {query!r} resolves to no unit or gap; try --list")
    regions = [{"section": r.section, "start": f"0x{r.start:X}",
                "end": f"0x{r.end:X}", "size": r.end - r.start}
               for r in u.regions]
    out = {"kind": "unit", "unit": u.name, "status": u.status,
           "claims": regions,
           "claimed_bytes": sum(r["size"] for r in regions)}
    if m is not None:
        r = status.report.Report.load(root / "build/GFEE01/report.json")
        mu = r.unit(status.report.stem(u.name))
        if mu is not None and mu.fuzzy_match_percent is not None:
            out["measured"] = {"percent": mu.fuzzy_match_percent,
                               "matched_code": mu.matched_code}
        out.update({k: m[k] for k in ("dol_sha", "seal", "caveat")
                    if k in m})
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
    lines.append(f"  unit: {o['unit']}  status: {o['status']}")
    for r in o["claims"]:
        lines.append(f"  claim {r['section']} {r['start']}-{r['end']}"
                     f"  size {_sz(r['size'])}")
    if o["claims"]:
        lines.append(f"  total claimed {_sz(o['claimed_bytes'])}")
    if "measured" in o:
        mu = o["measured"]
        lines.append(f"  measured {mu['percent']:.3f}% "
                     f"({mu['matched_code']} matched bytes) "
                     "[build/GFEE01/report.json]")
    if "dol_sha" in o:
        state = o.get("seal", {}).get("state", "unknown")
        lines.append(f"  dol sha1 {o['dol_sha']}  (seal: {state})")
    if "caveat" in o:
        lines.append(f"  caveat: {o['caveat']}")
    if "note" in o:
        lines.append(f"  note: {o['note']}")
    return "\n".join(lines)


def render_list(root: Path, m: dict | None, us: registry.UnitSet) -> str:
    lines = ["UNITS (dispatch-relevant lists; details: status --json)"]
    if m is not None and "breakdown" in m:
        for sname in ("matched", "partial", "parked", "auto", "dead",
                      "unclaimable"):
            names = [u["unit"] for u in m["parked"]] if sname == "parked" \
                else None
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
            counts[u.status] = counts.get(u.status, 0) + 1
        for sname, n in sorted(counts.items()):
            lines.append(f"  {sname.upper():<12} {n:>4}")
        for i, r in enumerate(sorted(us.unclaimed,
                                     key=lambda r: -(r.end - r.start)), 1):
            lines.append(f"    gap:{i} {r.section} 0x{r.start:X}-0x{r.end:X}"
                         f"  size {_sz(r.end - r.start)}")
    return "\n".join(lines)


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(
        prog="python3 -m tools.fe9.brief", description=__doc__.splitlines()[0])
    ap.add_argument("root", nargs="?", default=".",
                    help="repo root (default: cwd)")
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
    root = Path(args.root)
    if args.list:
        m, us = _load(root)
        out = render_list(root, m, us)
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
                      "disassembly, never guess (DECISIONS row 189)")
            else:
                print(f"  staged {s['file']}: all fn_/lbl_ references "
                      f"resolve in symbols.txt")
    return 1 if any(s["dangling"] for s in o.get("staged", [])) else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
