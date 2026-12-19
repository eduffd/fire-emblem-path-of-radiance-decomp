"""dispatch: the lane brief for one worker, rendered from parsed state only.

The lane workflow lived in /tmp: 272 hand-assembled briefs carried typed
sizes, a typed recipe commit, and typed citations that credited the
monster_801181F8 conversion (0x801181F8, row 2239) with the cwd-mixup
repair; a typed zero-lfd census note for monster_802016EC.s reached
row 2338 while the link held 12 lfd reads at lbl_8036BBF0/BC00.

Every fact is parsed instead: the lane's worktree record and fleet slot
record, the claim and the units.toml wall/attempt state through the
state verb's own renderer, the routes file for the slot's backend, the
latest recipe commit named in DECISIONS, and the unit's small-data
census from main.elf plus orig/main.dol, never src/. The brief lands at
.fleet/briefs/<lane>.md and the lane log at .fleet/logs/<lane>.log;
regenerating overwrites a prior brief, replacing any stale census
line, and an ELF/DOL census disagreement refuses.

Usage:
    python3 -m tools.fe9.porcelain.dispatch <lane> <unit> [--routes FILE]
                    [--root DIR] [--out FILE]
"""
import json
import re
import sys
from pathlib import Path

from tools.fe9 import answer, census, cli, decisions, fleet, worktree
from tools.fe9.model import parse
from tools.fe9.model.policy import PolicyError, Routes, backend_slots
from tools.fe9.porcelain import state

TOOL = "dispatch"

ANSWER_TABLE = {
    0: ("dispatched", "hand the brief to the lane worker; the log routes "
                      "to the path the brief names, and cite is the sole "
                      "writer of the walls and attempts it renders"),
    1: ("census-refused", "the link census could not be attested against "
                          "the DOL bytes: run python3 -m "
                          "tools.fe9.census --selfcheck, fix what it "
                          "names, then re-run dispatch"),
    2: ("refused", "nothing was written: fix what the message names and "
                   "re-run"),
}

ROOT = Path(__file__).resolve().parents[3]
_LANE = re.compile(r"[\w][\w.-]*")
_RECIPE = re.compile(r"recipe\s+(?:ref\s+|commit\s+)?([0-9a-f]{7,40})\b")
_LFD = 50


def emit(code: int, **extra) -> int:
    v, advice = answer.from_table(ANSWER_TABLE, code)
    print(answer.render(TOOL, exit=code, verdict=v, next=advice, **extra))
    return code


def unit_census(root: Path, unit: str) -> dict:
    """Small-data reader sites inside the unit's code claim, from the
    linked ELF symtab and cross-attested against the original DOL bytes
    (never src/). A missing artifact or an ELF/DOL disagreement raises
    census.CensusError naming the fix."""
    elf_path, dol_path = root / census.ELF, root / census.DUMP
    for path in (elf_path, dol_path):
        if not path.exists():
            raise census.CensusError(
                f"{path} is missing; run ninja first (the census reads "
                f"link truth, never src/)")
    syms, code = census.load_elf(elf_path)
    bases = census.sda_bases(syms)
    elf_map = census.scan_image(code, bases)
    raw = dol_path.read_bytes()
    dol_map = census.scan_image(census.dol_code(raw), bases)
    labels = census.small_data_labels(syms)
    bad = census.compare(labels, elf_map, dol_map)
    if bad:
        shown = "; ".join(bad[:3])
        more = f"; and {len(bad) - 3} more" if len(bad) > 3 else ""
        raise census.CensusError(
            f"the ELF scan and the DOL byte-scan disagree ({shown}{more})\n"
            f"    fix: the lane census must be attested link truth; run "
            f"python3 -m tools.fe9.census --selfcheck, rebuild/relink, "
            f"then re-run dispatch")
    splits = parse.read_splits(root / census.SPLITS)
    sites, lfd, addrs = 0, 0, set()
    for addr, found in elf_map.items():
        for vma, word in found:
            if census.owner_of(splits, vma) != unit:
                continue
            sites += 1
            addrs.add(addr)
            if word >> 26 == _LFD:
                lfd += 1
    return {"sites": sites, "addrs": len(addrs), "lfd": lfd,
            "attested": len(labels)}


def _state_lines(fields: dict) -> list[str]:
    lines = []
    w = fields.get("wall")
    if w:
        rows = ", ".join(str(r) for r in w.get("rows", []))
        lines.append(f"  wall: {w['class']}"
                     + (f" - {w['detail']}" if w.get("detail") else "")
                     + (f" (rows {rows})" if rows else ""))
    else:
        lines.append("  wall: none in units.toml")
    a = fields.get("attempt")
    if a:
        lines.append(f"  attempt: {a['variant']} -> {a['verdict']} "
                     f"(row {a['row']})")
    else:
        lines.append("  attempt: none in units.toml")
    return lines


def _claim_line(o: dict) -> str:
    regions = "; ".join(f"{r['section']} {r['start']}-{r['end']}"
                        for r in o["regions"])
    size = f"{o['claimed_bytes']:,} B (0x{o['claimed_bytes']:X})"
    return "  ".join(p for p in (o["claim"], regions, size) if p)


def _route_line(routes: Routes | None, lane: str) -> str:
    if routes is None:
        return ("  route/slot: none (no --routes file; endpoints and model "
                "ids are local and never committed)")
    for b in routes.backends:
        if lane in backend_slots(b):
            return (f"  route/slot: slot {lane} on backend {b.name} "
                    f"({b.model}, effort {b.effort}, endpoint {b.endpoint})")
    slots = ", ".join(s for b in routes.backends for s in backend_slots(b))
    return f"  route/slot: lane {lane} is not a routes slot (slots: {slots})"


def _slot_line(root: Path, lane: str) -> str:
    rec = fleet.load_slot(root, lane)
    if rec is None:
        return f"  slot record: none (.fleet/{lane}.json)"
    return (f"  slot record: base {rec.base[:12] or '?'}, dispatched "
            f"{rec.dispatched or 'unknown'}, pid {rec.pid or 'none'}")


def _recipe_line(root: Path) -> str:
    hit = None
    for row in decisions.load(root):
        m = _RECIPE.search(row.text)
        if m:
            hit = (row.line, m.group(1))
    if hit is None:
        return "  recipe: none recorded in DECISIONS.tsv"
    return f"  recipe: commit {hit[1]} (DECISIONS row {hit[0]})"


def render_header(root: Path, lane: str, o: dict, fields: dict,
                  routes: Routes | None, cen: dict) -> str:
    path = root / ".fe9-worktree.json"
    rec = (json.loads(path.open(encoding="utf-8", newline="").read())
           if path.exists() else {})
    rc, branch = worktree.sh(["git", "-C", str(root), "rev-parse",
                              "--abbrev-ref", "HEAD"])
    if rc != 0 or not branch:
        branch = rec.get("branch", "unrecorded")
    elif branch == "HEAD":
        branch = "(detached)"
    lines = [
        f"=== LANE {lane} ===",
        f"  lane: {lane}",
        f"  branch: {branch}",
        f"  worktree: {root}",
        f"  unit: {o['unit']}",
        f"  claim: {_claim_line(o)}",
        *_state_lines(fields),
        _route_line(routes, lane),
        _slot_line(root, lane),
        _recipe_line(root),
        f"  census: {cen['sites']} small-data site(s) across "
        f"{cen['addrs']} address(es), {cen['lfd']} lfd  "
        f"[basis: {census.ELF} symtab + {census.DUMP} byte-scan; ELF scan "
        f"== DOL scan over {cen['attested']} small-data label(s)]",
        f"  log: .fleet/logs/{lane}.log",
    ]
    return "\n".join(lines)


def run(root: Path, lane: str, unit: str, *,
        routes_path: str | None = None, out: Path | None = None) -> int:
    if not _LANE.fullmatch(lane):
        print(f"dispatch: lane {lane!r} is not a worktree/slot name "
              f"(letters, digits, '.', '-', '_'; no path separators)\n"
              f"    fix: pass the lane's worktree name", file=sys.stderr)
        return emit(2, lane=lane, reason="lane")
    try:
        o, fields, routes, brief_text = state.brief(root, unit, routes_path)
    except PolicyError as e:
        print(f"dispatch: {e}", file=sys.stderr)
        return emit(2, lane=lane, unit=unit, reason="policy")
    except SystemExit as e:
        if isinstance(e.code, str):
            print(e.code, file=sys.stderr)
            return emit(2, lane=lane, unit=unit, reason="unresolved")
        raise
    if o["kind"] != "unit":
        print(f"dispatch: {unit!r} is a gap, not a unit claim; pass a unit "
              f"name or 0xVMA from status", file=sys.stderr)
        return emit(2, lane=lane, unit=unit, reason="gap")
    try:
        cen = unit_census(root, o["unit"])
    except census.CensusError as e:
        print(f"dispatch: {e}", file=sys.stderr)
        return emit(1, lane=lane, unit=o["unit"])
    text = (f"{render_header(root, lane, o, fields, routes, cen)}\n\n"
            f"{brief_text}\n")
    brief_path = out or root / ".fleet" / "briefs" / f"{lane}.md"
    brief_path.parent.mkdir(parents=True, exist_ok=True)
    brief_path.write_text(text, encoding="utf-8", newline="")
    log_path = root / ".fleet" / "logs" / f"{lane}.log"
    log_path.parent.mkdir(parents=True, exist_ok=True)
    log_path.touch(exist_ok=True)
    print(text, end="")
    return emit(0, lane=lane, unit=o["unit"], brief=str(brief_path),
                log=str(log_path),
                census=f"{cen['lfd']} lfd, {cen['sites']} site(s)")


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("porcelain.dispatch", __doc__.splitlines()[0])
    ap.add_argument("lane", help="lane/worktree name (brief and log paths "
                                 "key on it)")
    ap.add_argument("unit", help="unit name, path stem, symbol, or 0xVMA")
    ap.add_argument("--routes", metavar="FILE",
                    help="local routes file (endpoints and model ids; never "
                         "committed)")
    ap.add_argument("--root", metavar="DIR",
                    help="tree root to read state from (default: this "
                         "checkout)")
    ap.add_argument("--out", metavar="FILE",
                    help="brief path (default: "
                         "<root>/.fleet/briefs/<lane>.md)")
    args = ap.parse_args(argv)
    root = Path(args.root).resolve() if args.root else ROOT
    out = Path(args.out) if args.out else None
    return run(root, args.lane, args.unit, routes_path=args.routes, out=out)


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
