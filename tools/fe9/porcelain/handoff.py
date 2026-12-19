"""handoff: what a fresh session must know before it builds on this tree.

Derives the block, never stores it (MC8: 89b635e7 shipped with the tree
still missing a file no handoff line mentioned). The block joins:

  unverified  commits beneath --base a fresh agent inherits (wip or no
              verdict on build inputs) — revision.handoff's read
  repair      git states that need repair before work continues
  parked      parked units with their walls/attempt state — the queue
              must never re-offer them (lessons 24/25)
  dirty       in-flight work not yet committed (bank checkpoints it)

Usage:
    python3 -m tools.fe9.porcelain.handoff [--base main] [--json]
"""
import json
import subprocess
import sys
from pathlib import Path

from tools.fe9 import answer, cli, revision
from tools.fe9.model import parse, unit as unit_model
from tools.fe9.porcelain import repair

TOOL = "handoff"

ANSWER_TABLE = {
    0: ("handed-off", "read the block before building on the tree; "
                      "unverified commits are inherited defects, not "
                      "ground truth (row 109)"),
    2: ("refused", "the base ref is unreadable: name a real ref"),
}

ROOT = Path(__file__).resolve().parents[3]


def emit(code: int, **extra) -> int:
    v, advice = answer.from_table(ANSWER_TABLE, code)
    print(answer.render(TOOL, exit=code, verdict=v, next=advice, **extra))
    return code


def block(root: Path, base: str = "main") -> dict:
    """The handoff payload; every section derives from a store."""
    out: dict = {"base": base}
    out["unverified"] = revision.handoff(root, base)
    out["repair"] = [{"state": s["state"], "detail": s["detail"]}
                     for s in repair.diagnose(root)]
    parked = []
    try:
        us = unit_model.load(root)
        ann = parse.load_annotations(root)
        for u in us.units:
            if u.claim.disposition is not unit_model.Disposition.PARKED:
                continue
            name = str(u.name)
            entry = ann.get(name, {})
            parked.append({
                "unit": name,
                "reason": entry.get("reason", ""),
                "evidence": entry.get("evidence", ""),
                "wall": entry.get("wall"),
                "attempt": entry.get("attempt")})
    except Exception as e:
        # the handoff is needed most when the tree is broken: the parked
        # inventory degrades to a named note, the block still derives
        out["parked_note"] = f"parked inventory unavailable: {e}"
    out["parked"] = parked
    r = subprocess.run(["git", "status", "--porcelain"], cwd=str(root),
                       capture_output=True, text=True, check=False, encoding="utf-8", errors="replace")
    out["dirty"] = bool(r.stdout.strip())
    return out


def render(b: dict) -> str:
    lines = [f"HANDOFF (beneath {b['base']})"]
    if b["repair"]:
        lines.append(f"REPAIR NEEDED ({len(b['repair'])}):")
        for s in b["repair"]:
            lines.append(f"  {s['state']}: {s['detail']}")
        lines.append("  NEXT python3 -m tools.fe9.porcelain.repair")
    if b["unverified"]:
        lines.append(f"UNVERIFIED COMMITS ({len(b['unverified'])}): "
                     "wip or no verdict on build inputs — inherited "
                     "defects, not ground truth (row 109):")
        for h in b["unverified"]:
            lines.append(f"  {h['sha']}  {h['verdict']}  {h['subject']}")
    if b["parked"]:
        lines.append(f"PARKED ({len(b['parked'])}) — the queue never "
                     "re-offers these (lessons 24/25):")
        for p in b["parked"]:
            lines.append(f"  {p['unit']}  {p['reason']}  [{p['evidence']}]")
            w = p.get("wall")
            if w:
                rows = ", ".join(str(x) for x in w.get("rows", []))
                lines.append(f"    wall: {w['class']}"
                             + (f" (rows {rows})" if rows else ""))
            a = p.get("attempt")
            if a:
                lines.append(f"    attempt: {a['variant']} -> "
                             f"{a['verdict']} (row {a['row']})")
    if b["dirty"]:
        lines.append("DIRTY TREE: in-flight work is uncommitted — "
                     "bank checkpoints it before a session ends "
                     "(lesson 30)")
    if not (b["repair"] or b["unverified"] or b["parked"] or b["dirty"]):
        lines.append("  clean: no unverified commits, no repair states, "
                     "no parked units, nothing in flight")
    return "\n".join(lines)


def run(root: Path, base: str = "main", *, json_out: bool = False) -> int:
    r = subprocess.run(["git", "rev-parse", "--verify", "--quiet", base],
                       cwd=str(root), capture_output=True, text=True,
                       check=False, encoding="utf-8", errors="replace")
    if r.returncode != 0:
        print(f"handoff: base {base!r} is not a readable ref",
              file=sys.stderr)
        return emit(2, base=base)
    b = block(root, base)
    if json_out:
        print(json.dumps(b, indent=2))
    else:
        print(render(b))
    return emit(0, base=base, unverified=len(b["unverified"]),
                repair=len(b["repair"]), parked=len(b["parked"]),
                dirty=b["dirty"])


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("porcelain.handoff", __doc__.splitlines()[0])
    ap.add_argument("base", nargs="?", default="main",
                    help="git ref to range from (default: main)")
    ap.add_argument("--json", action="store_true",
                    help="print the block payload as JSON")
    args = ap.parse_args(argv)
    root = Path(__file__).resolve().parents[3]
    return run(root, args.base, json_out=args.json)


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
