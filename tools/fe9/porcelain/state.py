"""state: everything about one dispatch target, in one surface.

Absorbs `status --unit` (claim, measure, verdict, bytes, DECISIONS rows)
and `brief <target>` (the nine-section dispatch brief) plus the parsed
units.toml wall/attempt state (cite's fields, read not re-derived). The
MC4/row-1128 lesson applies to the reading side too: verdicts render on
stdout in an [[answer]] block, and an unresolved query refuses on exit 2
naming the query — an empty or stderr-only answer is a defect, not a
verdict (status --unit behavior kept).

Usage:
    python3 -m tools.fe9.porcelain.state <NAME|VMA|SYMBOL|gap:N> [--json]
                    [--routes FILE] [--verify-staged FILE ...]

<target> is a unit name (or its path stem), a gap index "gap:N" (1-based,
largest-first, the same order status --json prints), or a 0xVMA.
"""
import json
import sys
from pathlib import Path

from tools.fe9 import answer, cli, report, status
from tools.fe9.model import parse, unit as unit_model
from tools.fe9.model.policy import (DispatchPolicy, PolicyError, Routes,
                                    load_routes)
from tools.fe9.model.render import dispatch_brief

TOOL = "state"

ANSWER_TABLE = {
    0: ("resolved", "work the target only with its walls in view; "
                    "cite --attempt records each variant you burn"),
    1: ("staged-dangling",
        "fix the unresolved fn_/lbl_ references the output names "
        "(DECISIONS row 173: take label names from the DOL auto "
        "disassembly, never guess), then re-run"),
    2: ("refused", "the query resolved to nothing: try a unit name from "
                   "status, gap:N (largest first), or a 0xVMA"),
}

ROOT = Path(__file__).resolve().parents[3]


def emit(code: int, **extra) -> int:
    v, advice = answer.from_table(ANSWER_TABLE, code)
    print(answer.render(TOOL, exit=code, verdict=v, next=advice, **extra))
    return code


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
        raise SystemExit(f"state: no {sym_path} to check references against")
    check._DEFINED = frozenset(
        check._SYM_DEF.findall(sym_path.open(encoding="utf-8", newline="").read()))
    out = []
    for raw in paths:
        path = Path(raw)
        if not path.is_absolute():
            path = root / path
        if not path.exists():
            raise SystemExit(f"state: staged file {raw} does not exist")
        dangling = check._scan_file(str(path))
        out.append({"file": raw, "dangling": dangling})
    return out


def resolve(root: Path, query: str) -> dict:
    """The state payload: gap:N resolves through the unclaimed list,
    everything else through status.unit_payload (ambiguous symbol names
    raise; None raises a named refusal)."""
    if query.startswith("gap:"):
        m, us = _load(root)
        gaps = _unclaimed_list(m, us)
        try:
            n = int(query[4:])
        except ValueError:
            n = -1
        if not 1 <= n <= len(gaps):
            raise SystemExit(
                f"state: {query} indexes 1..{len(gaps)} (largest first); "
                "see status --json")
        return {"kind": "gap", "index": n, "gap": gaps[n - 1]}
    try:
        p = status.unit_payload(root, query)
    except status.AmbiguousSymbol as e:
        raise SystemExit(str(e)) from None
    if p is None:
        raise SystemExit(
            f"state: {query!r} resolves to no unit or gap; try a unit "
            "name from status, gap:N, or a 0xVMA")
    p["kind"] = "unit"
    return p


def _state_fields(root: Path, unit: str | None) -> dict:
    """The parsed wall/attempt fields cite owns, or {} — read, never
    re-derived (F1: units.toml is the machine-readable state store)."""
    if unit is None:
        return {}
    ann = parse.load_annotations(root)
    entry = ann.get(unit, {})
    return {k: entry[k] for k in ("wall", "attempt") if k in entry}


def _sz(n: int) -> str:
    return f"{n} B (0x{n:X})"


def _measure_line(mu: dict) -> str:
    if mu["kind"] in ("exact", "partial"):
        return (f"{mu['kind']} {mu['percent']:.3f}% "
                f"({mu['matched']:,} of {mu['total']:,})")
    if mu["kind"] == "data-only":
        return "data-only (no code bytes)"
    return f"unmeasured ({mu['reason']})"


def _figures(o: dict, state_fields: dict) -> str:
    lines = []
    if o["kind"] == "gap":
        g = o["gap"]
        lines.append(f"  gap {o['index']} (largest first): "
                     f"{g['section']} {g['start']}-{g['end']}")
        lines.append(f"  size {_sz(g['size'])}")
        return "\n".join(lines)
    lines.append(f"  unit: {o['unit']}  claim: {o['claim']}")
    for r in o["regions"]:
        lines.append(f"  claim {r['section']} {r['start']}-{r['end']}"
                     f"  size {_sz(r['size'])}")
    if o["regions"]:
        lines.append(f"  total claimed {_sz(o['claimed_bytes'])}")
    lines.append(f"  measure: {_measure_line(o['measure'])}  "
                 f"[basis: {o['measure']['basis']}]")
    lines.append(f"  verdict: {o['verdict']['state']}")
    seal = o.get("seal") or {}
    if seal.get("dol_sha1"):
        lines.append(f"  dol sha1 {seal['dol_sha1']}  "
                     f"(seal: {seal.get('state', 'unknown')})")
    if "caveat" in o:
        lines.append(f"  caveat: {o['caveat']}")
    if "note" in o:
        lines.append(f"  note: {o['note']}")
    if state_fields:
        lines.append("  STATE (units.toml; cite is the sole writer):")
        w = state_fields.get("wall")
        if w:
            rows = ", ".join(str(r) for r in w.get("rows", []))
            lines.append(f"    wall: {w['class']}"
                         + (f" - {w['detail']}" if w.get("detail") else "")
                         + (f" (rows {rows})" if rows else ""))
        a = state_fields.get("attempt")
        if a:
            lines.append(f"    attempt: {a['variant']} -> {a['verdict']} "
                         f"(row {a['row']})")
    return "\n".join(lines)


def _advice(o: dict, state_fields: dict) -> str:
    if o["kind"] == "gap":
        return ("a gap has no claim: carve one with a split row and cite "
                "--attempt records the variants")
    w = state_fields.get("wall")
    a = state_fields.get("attempt")
    if w:
        return ("the wall stands: do not re-dispatch this unit until the "
                "wall moves (row 1144: the queue never re-offers a walled "
                "unit); new evidence goes through cite")
    if a and a["verdict"] == "fail":
        return (f"variant {a['variant']} burned (row {a['row']}): pick a "
                "different lever, and cite --attempt records the next one")
    if o["claim"] == "parked":
        return ("the unit is parked: cite --park owns the park record; "
                "next never re-offers it")
    return ("read the DECISIONS rows above before burning variants; "
            "cite --attempt records each variant you try")


def _print_staged(o: dict) -> None:
    for s in o.get("staged", []):
        if s["dangling"]:
            print(f"  staged {s['file']}: {len(s['dangling'])} "
                  f"unresolved name(s): "
                  f"{', '.join(sorted(set(s['dangling'])))}"
                  "\n    fix: take label names from the DOL auto "
                  "disassembly, never guess (DECISIONS row 173)")
        else:
            print(f"  staged {s['file']}: all fn_/lbl_ references "
                  f"resolve in symbols.txt")


def render_brief(subject: str, o: dict, state_fields: dict,
                 policy: DispatchPolicy, routes: Routes | None) -> str:
    """The nine-section state brief for one resolved payload."""
    unit = o if o["kind"] == "unit" else None
    return dispatch_brief(subject, _figures(o, state_fields),
                          status.render_unit(unit) if unit else None,
                          policy, routes)


def brief(root: Path, query: str, routes_path: str | None = None
          ) -> tuple[dict, dict, Routes | None, str]:
    """Resolve a target and render its state brief."""
    o = resolve(root, query)
    fields = _state_fields(root, o.get("unit"))
    policy = DispatchPolicy.load(root)
    routes = load_routes(Path(routes_path)) if routes_path else None
    subject = o["unit"] if o["kind"] == "unit" else query
    return o, fields, routes, render_brief(subject, o, fields, policy, routes)


def run(root: Path, query: str, *, json_out: bool = False,
        routes_path: str | None = None,
        verify_staged: list[str] | None = None) -> int:
    o = resolve(root, query)
    if verify_staged:
        o["staged"] = _check_staged(root, verify_staged)
    state_fields = _state_fields(root, o.get("unit"))
    o["state_fields"] = state_fields
    if json_out:
        print(json.dumps(o, indent=2))
        return emit(0, mode="json", target=query)
    policy: DispatchPolicy | None = None
    routes = None
    try:
        policy = DispatchPolicy.load(root)
        routes = load_routes(Path(routes_path)) if routes_path else None
    except PolicyError as e:
        print(f"state: {e}", file=sys.stderr)
        return emit(2, target=query, reason="policy")
    subject = o["unit"] if o["kind"] == "unit" else query
    print(render_brief(subject, o, state_fields, policy, routes))
    _print_staged(o)
    return emit(0, target=subject, claim=o.get("claim", "gap"),
                wall=state_fields.get("wall", {}).get("class"),
                attempt=state_fields.get("attempt", {}).get("variant"))


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("porcelain.state", __doc__.splitlines()[0])
    ap.add_argument("target", metavar="NAME|VMA|SYMBOL|gap:N",
                    help="the dispatch target to resolve")
    ap.add_argument("--json", action="store_true",
                    help="print the derived payload instead of the brief")
    ap.add_argument("--routes", metavar="FILE",
                    help="local routes file (endpoints and model ids; "
                         "never committed)")
    ap.add_argument("--verify-staged", metavar="FILE", nargs="+",
                    help="check staged files' fn_/lbl_ references against "
                         "symbols.txt (V2 referential join)")
    args = ap.parse_args(argv)
    root = Path(__file__).resolve().parents[3]
    try:
        return run(root, args.target, json_out=args.json,
                   routes_path=args.routes,
                   verify_staged=args.verify_staged)
    except SystemExit as e:
        if isinstance(e.code, str):
            print(e.code, file=sys.stderr)
            return emit(2, target=args.target)
        raise


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
