"""next: the dispatch queue, ranked from parsed state only.

Eligibility is zero-private-policy: the parsed dispositions and the
units.toml wall/attempt fields decide, nothing else.

  offered    AUTO units (the refill backlog, smallest first — the same
             rule status applies) and REGISTERED units that are not yet
             exact, smallest first. An exact REGISTERED unit whose source
             is C/C++ is done and never offered; an exact assembly unit
             stays offered (the asm→C campaign: the bytes match, the
             language share does not).
  excluded   PARKED (lessons 24/25: a parked unit is never re-offered),
             DEAD, UNCLAIMABLE, walled units (units.toml `wall`; row
             1144: a wall stands until it moves), and the C-frontier
             trap (REGISTERED whose annotation says parked).

Stop predicates: `--until N` offers N units; `--until red` offers the
policy's cap (config/GFEE01/dispatch.toml — the fleet's red line).

Absorbs `brief --check` and `brief --kickoff` (delete-after-absorb): the
kickoff pins routes and model ids in a receipt at launch (MC7: the
topology is checked against the cap before anything spawns).

Usage:
    python3 -m tools.fe9.porcelain.next [--until N|red] [--json]
    python3 -m tools.fe9.porcelain.next --check [--routes FILE]
    python3 -m tools.fe9.porcelain.next --kickoff [--routes FILE]
"""
import json
import sys
from pathlib import Path

from tools.fe9 import answer, cli, report
from tools.fe9.model import measure as measure_model
from tools.fe9.model import parse, unit as unit_model
from tools.fe9.model.language import is_compiled
from tools.fe9.model.policy import (DispatchPolicy, PolicyError,
                                    check_topology, load_routes)
from tools.fe9.model.render import (BRIEF_SECTIONS, KICKOFF_SECTIONS,
                                    brief_sections, dispatch_brief,
                                    kickoff_brief)
from tools.fe9 import receipt

TOOL = "next"

ANSWER_TABLE = {
    0: ("queued", "open each offered unit with python3 -m tools.fe9.porcelain.state "
                  "<unit>; the excluded summary is the park/wall record"),
    1: ("refused", "fix what the message names (policy, renderer section, "
                   "or routes), then re-run"),
}

ROOT = Path(__file__).resolve().parents[3]


def emit(code: int, **extra) -> int:
    v, advice = answer.from_table(ANSWER_TABLE, code)
    print(answer.render(TOOL, exit=code, verdict=v, next=advice, **extra))
    return code


def queue(us: unit_model.UnitSet,
          ann: dict) -> tuple[list[dict], list[dict]]:
    """(offered, excluded) from the parsed join plus the parsed
    annotations — a pure function over parsed inputs (the fixture builds
    both directly; the real load happens in run). No private policy:
    every exclusion names its reason."""
    offered: list[dict] = []
    excluded: list[dict] = []
    for u in us.units:
        name = str(u.name)
        entry = ann.get(name, {})
        d = u.claim.disposition
        if entry.get("status") == "parked":
            excluded.append({"unit": name, "reason": "parked (units.toml; "
                             "lessons 24/25)" + (
                                 " on a REGISTERED claim: the C-frontier "
                                 "trap" if d is unit_model.Disposition.
                                 REGISTERED else "")})
            continue
        if d in (unit_model.Disposition.PARKED, unit_model.Disposition.DEAD,
                 unit_model.Disposition.UNCLAIMABLE):
            excluded.append({"unit": name, "reason": d.value})
            continue
        if "wall" in entry:
            excluded.append({"unit": name,
                             "reason": f"walled ({entry['wall']['class']}; "
                                       "row 1144: the wall stands)"})
            continue
        if d is unit_model.Disposition.REGISTERED:
            if isinstance(u.measure, measure_model.Exact) and \
                    is_compiled(u.source):
                continue        # matched C; nothing to offer
            offered.append({"unit": name, "disposition": "registered",
                            "bytes": u.claim.code_bytes,
                            "attempt": entry.get("attempt")})
        elif d is unit_model.Disposition.AUTO:
            offered.append({"unit": name, "disposition": "auto",
                            "bytes": u.claim.code_bytes,
                            "attempt": entry.get("attempt")})
    offered.sort(key=lambda q: (q["disposition"] != "auto", q["bytes"]))
    return offered, excluded


def render_queue(offered: list[dict], excluded: list[dict],
                 until: int | None) -> str:
    lines = [f"next: {len(offered)} eligible unit(s)"
             + (f", offering {min(until, len(offered))}" if until else "")
             + f"; {len(excluded)} excluded"]
    for i, q in enumerate(offered if until is None else offered[:until],
                          start=1):
        mark = ""
        a = q["attempt"]
        if a:
            mark = f"  [attempt {a['variant']} -> {a['verdict']} " \
                   f"(row {a['row']})]"
        lines.append(f"  {i:>3}. {q['disposition']:<10} {q['unit']}  "
                     f"{q['bytes']:,} B{mark}")
    if excluded:
        lines.append("  excluded (never re-offered):")
        for e in excluded[:12]:
            lines.append(f"    {e['unit']}  {e['reason']}")
        if len(excluded) > 12:
            lines.append(f"    ... and {len(excluded) - 12} more")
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
    topology-vs-cap check refuses before anything can be dispatched, and
    the launch is pinned in a receipt (MC7)."""
    try:
        policy = DispatchPolicy.load(root)
        rpath = _resolve_routes(routes_path, home)
        routes = load_routes(rpath)
        check_topology(policy, routes, str(rpath))
    except (PolicyError, SystemExit) as e:
        print(f"next --kickoff: {e}", file=sys.stderr)
        return emit(1, reason="kickoff")
    print(kickoff_brief(policy, routes))
    slots = sum(b.slots for b in routes.backends)
    ev = receipt.write(
        root, TOOL, exit=0, verdict="kickoff", evidence=None,
        detail=f"routes {rpath}; {len(routes.backends)} backend(s), "
               f"{slots} slot(s) vs cap {policy.cap}",
        argv=sys.argv)
    return emit(0, mode="kickoff", routes=str(rpath), slots=slots,
                receipt=receipt.rid(ev))


def check(root: Path, routes_path: str | None) -> int:
    """Validate the policy file and that the renderer emits its sections."""
    try:
        policy, routes = _policy(root, routes_path)
    except PolicyError as e:
        print(f"next --check: {e}", file=sys.stderr)
        return emit(1, reason="policy")
    probe = dispatch_brief("check", "SCOPE-PROBE", "CONTEXT-PROBE",
                           policy, routes)
    present = brief_sections(probe)
    missing = [s for s in BRIEF_SECTIONS if s not in present]
    kick = kickoff_brief(policy, routes) if routes else None
    kmissing = [s for s in KICKOFF_SECTIONS
                if kick is not None and s not in brief_sections(kick)]
    if missing or kmissing:
        lost = ", ".join(missing + kmissing)
        print(f"next --check: renderer is missing section(s): {lost}",
              file=sys.stderr)
        return emit(1, reason="renderer")
    print(f"next --check: policy OK: cap {policy.cap}, timebox "
          f"{policy.timebox_min} min, variant budget {policy.variant_budget}, "
          f"{len(policy.verify)} verify step(s), {len(policy.forbidden)} "
          f"forbidden rule(s); routes "
          f"{'from ' + routes_path if routes else 'local only (none passed)'}"
          + ("; kickoff sections OK" if routes else ""))
    return emit(0, mode="check")


def run(root: Path, *, until: str | None = None, json_out: bool = False,
        do_check: bool = False, do_kickoff: bool = False,
        routes_path: str | None = None) -> int:
    if do_kickoff:
        return kickoff(root, routes_path, Path.home())
    if do_check:
        return check(root, routes_path)
    cap = None
    if until:
        if until == "red":
            try:
                cap = DispatchPolicy.load(root).cap
            except PolicyError as e:
                print(f"next: {e}", file=sys.stderr)
                return emit(1, reason="policy")
        else:
            try:
                cap = int(until)
            except ValueError:
                print(f"next: --until takes N or 'red' (the policy cap), "
                      f"not {until!r}", file=sys.stderr)
                return emit(1, reason="--until")
            if cap < 0:
                print("next: --until N needs N >= 0", file=sys.stderr)
                return emit(1, reason="--until")
    rep_path = root / "build/GFEE01/report.json"
    rep = report.Report.load(rep_path) if rep_path.exists() else None
    offered, excluded = queue(unit_model.load(root, rep),
                              parse.load_annotations(root))
    if json_out:
        print(json.dumps({"offered": offered[:cap] if cap is not None
                          else offered, "excluded": excluded}, indent=2))
        return emit(0, mode="json", offered=len(offered),
                    excluded=len(excluded))
    print(render_queue(offered, excluded, cap))
    for q in (offered if cap is None else offered[:cap]):
        print(f"NEXT python3 -m tools.fe9.porcelain.state {q['unit']}")
    return emit(0, offered=len(offered), excluded=len(excluded),
                until=until)


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("porcelain.next", __doc__.splitlines()[0])
    ap.add_argument("--until", metavar="N|red",
                    help="stop after N offers ('red' = the policy cap)")
    ap.add_argument("--json", action="store_true",
                    help="print the offered/excluded payload as JSON")
    ap.add_argument("--check", action="store_true",
                    help="validate the dispatch policy and the renderer's "
                         "nine sections")
    ap.add_argument("--kickoff", action="store_true",
                    help="render the fleet kickoff brief (topology from the "
                         "local routes file plus the policy; refuses when "
                         "declared slots exceed the cap; pins a receipt)")
    ap.add_argument("--routes", metavar="FILE",
                    help="local routes file (endpoints and model ids; never "
                         "committed)")
    args = ap.parse_args(argv)
    root = Path(__file__).resolve().parents[3]
    return run(root, until=args.until, json_out=args.json,
               do_check=args.check, do_kickoff=args.kickoff,
               routes_path=args.routes)


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
