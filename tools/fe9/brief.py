"""Emit the dispatch brief (PT4/U10): the nine sections a coordinator hands
to a worker, generated from the model and the policy file.

Usage: python3 -m tools.fe9.brief <target> [--json] [--routes FILE]
                       [--verify-staged FILE ...]
       python3 -m tools.fe9.brief --kickoff [--routes FILE]
       python3 -m tools.fe9.brief --check [--routes FILE]

<target> is a unit name (or its path stem), a gap index "gap:N" (1-based,
largest-first, the same order status --json prints), or a 0xVMA.

Every SCOPE figure comes from the model join, and CONTEXT is status --unit's
own output, so a hand-typed number has no place to enter (DECISIONS row 135:
a brief said 142196 where the monster claim row says 142200 = 0x22B78).
Policy numbers and rules come from config/GFEE01/dispatch.toml; endpoints
and model ids live in a local routes file passed with --routes and are never
committed. --kickoff renders the fleet kickoff brief (the standing prompt a
coordinator used to re-type per session) from the policy plus routes, and
refuses when the declared slots exceed the cap. --check validates the
policy and the renderer's nine sections; --json prints the derived payload
instead of the brief.

Global figures come from tools.fe9.status's model (one source of truth, so
brief output agrees with status --json field for field); when report.json
is absent the brief degrades to claim-row arithmetic and says so. A staged
source file's fn_/lbl_ references are checked against symbols.txt through
the V2 referential join in tools.fe9.check — guessed sda21/sbss names are
a research result a generator cannot produce, but their wrongness is
mechanically detectable (PT4).
"""
import json
import sys
from pathlib import Path

from tools.fe9 import cli, report, status
from tools.fe9.model import unit as unit_model
from tools.fe9.model.measure import as_dict as measure_dict
from tools.fe9.model.policy import (DispatchPolicy, PolicyError,
                                    check_topology, load_routes)
from tools.fe9.model.render import (BRIEF_SECTIONS, KICKOFF_SECTIONS,
                                    brief_sections, dispatch_brief,
                                    kickoff_brief)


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
                             f"(largest first); see status --json")
        g = gaps[n - 1]
        return {"kind": "gap", "index": n, "gap": g}
    res = unit_model.resolve(us, query)
    if res is None:
        raise SystemExit(
            f"brief: {query!r} resolves to no unit or gap; try a unit name "
            f"from status, gap:N, or a 0xVMA")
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
    """The figures block a brief embeds; the section frame is
    model.render.dispatch_brief's."""
    lines = []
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


def _policy(root: Path, routes_path: str | None):
    """The policy plus optional local routes, or PolicyError naming the fix."""
    policy = DispatchPolicy.load(root)
    routes = load_routes(Path(routes_path)) if routes_path else None
    return policy, routes


def _resolve_routes(routes_arg: str | None, home: Path) -> Path:
    """Kickoff routes: --routes wins; else the conventional local path if
    it exists; else a refusal naming both. Endpoints are never committed,
    so a kickoff has no repo-owned source for them."""
    if routes_arg:
        return Path(routes_arg)
    default = home / ".fe9/routes.toml"
    if default.exists():
        return default
    raise SystemExit(
        "--kickoff needs local routes: pass --routes FILE or create "
        "~/.fe9/routes.toml (endpoints and model ids are never committed, "
        "so no repo file can carry them)")


def kickoff(root: Path, routes_path: str | None, home: Path) -> int:
    """Render the fleet kickoff brief from the policy plus routes; the
    topology-vs-cap check refuses before anything can be dispatched."""
    try:
        policy = DispatchPolicy.load(root)
        routes_path = _resolve_routes(routes_path, home)
        routes = load_routes(routes_path)
        check_topology(policy, routes, str(routes_path))
    except (PolicyError, SystemExit) as e:
        print(f"brief --kickoff: {e}", file=sys.stderr)
        return 1
    print(kickoff_brief(policy, routes))
    return 0


def check(root: Path, routes_path: str | None) -> int:
    """Validate the policy file and that the renderer emits its sections."""
    try:
        policy, routes = _policy(root, routes_path)
    except PolicyError as e:
        print(f"brief --check: {e}", file=sys.stderr)
        return 1
    probe = dispatch_brief("check", "SCOPE-PROBE", "CONTEXT-PROBE",
                           policy, routes)
    present = brief_sections(probe)
    missing = [s for s in BRIEF_SECTIONS if s not in present]
    kick = kickoff_brief(policy, routes) if routes else None
    kmissing = [s for s in KICKOFF_SECTIONS
                if kick is not None and s not in brief_sections(kick)]
    if missing or kmissing:
        lost = ", ".join(missing + kmissing)
        print(f"brief --check: renderer is missing section(s): {lost}",
              file=sys.stderr)
        return 1
    print(f"brief --check: policy OK: cap {policy.cap}, timebox "
          f"{policy.timebox_min} min, variant budget {policy.variant_budget}, "
          f"{len(policy.verify)} verify step(s), {len(policy.forbidden)} "
          f"forbidden rule(s); routes "
          f"{'from ' + routes_path if routes else 'local only (none passed)'}"
          + ("; kickoff sections OK" if routes else ""))
    return 0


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


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("brief", __doc__.splitlines()[0])
    ap.add_argument("target", nargs="?", help="unit name | gap:N | 0xVMA")
    ap.add_argument("--json", action="store_true",
                    help="print the derived payload instead of the brief")
    ap.add_argument("--check", action="store_true",
                    help="validate the dispatch policy and the renderer's "
                         "nine sections")
    ap.add_argument("--kickoff", action="store_true",
                    help="render the fleet kickoff brief (topology from the "
                         "local routes file plus the policy; refuses when "
                         "declared slots exceed the cap)")
    ap.add_argument("--routes", metavar="FILE",
                    help="local routes file (endpoints and model ids; never "
                         "committed)")
    ap.add_argument("--verify-staged", metavar="FILE", nargs="+",
                    help="check staged files' fn_/lbl_ references against "
                         "symbols.txt (V2 referential join)")
    args = ap.parse_args(argv)
    root = Path(__file__).resolve().parents[2]
    if args.kickoff:
        return kickoff(root, args.routes, Path.home())
    if args.check:
        return check(root, args.routes)
    if not args.target:
        ap.error("brief needs a <target> (or --check)")
    try:
        policy, routes = _policy(root, args.routes)
    except PolicyError as e:
        print(f"brief: {e}", file=sys.stderr)
        return 1
    o = brief(root, args.target)
    if args.verify_staged:
        o["staged"] = _check_staged(root, args.verify_staged)
    if args.json:
        print(json.dumps(o, indent=2))
    else:
        unit = (status.unit_payload(root, o["unit"])
                if o["kind"] == "unit" else None)
        subject = o["unit"] if o["kind"] == "unit" else args.target
        print(dispatch_brief(subject, render(o),
                             status.render_unit(unit) if unit else None,
                             policy, routes))
        _print_staged(o)
    return 1 if any(s["dangling"] for s in o.get("staged", [])) else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
