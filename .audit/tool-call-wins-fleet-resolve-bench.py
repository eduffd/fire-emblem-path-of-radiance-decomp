#!/usr/bin/env python3
"""Alternating wall benchmark of real fleet.resolve_wt baseline vs candidate.

Both sides run fleet.close over the live .fleet slot records through a
read-only git wrapper (GIT_OPTIONAL_LOCKS=0); no runtime state is written.
The baseline package comes from a clean git archive of the base commit; the
candidate package is the edited worktree. Each child process reports its own
wall time and a SHA-256 of its complete stdout.
"""
from __future__ import annotations

import argparse
import contextlib
import hashlib
import io
import json
import os
from pathlib import Path
import statistics
import subprocess
import sys
import time


def git_read_only(root, *args, stdin=None, capture=True):
    env = {k: v for k, v in os.environ.items() if not k.startswith("GIT_")}
    env["GIT_OPTIONAL_LOCKS"] = "0"
    r = subprocess.run(["git", *args], cwd=str(root), capture_output=capture,
                       check=False, env=env,
                       input=stdin.encode("utf-8") if stdin is not None else None)
    if not capture:
        return r
    return subprocess.CompletedProcess(r.args, r.returncode,
                                       r.stdout.decode("utf-8", "replace"),
                                       r.stderr.decode("utf-8", "replace"))


def child(code_root: str, state_root: str):
    sys.dont_write_bytecode = True
    root = Path(code_root).resolve()
    sys.path.insert(0, str(root))
    from tools.fe9 import fleet
    assert Path(fleet.__file__).resolve().is_relative_to(root), fleet.__file__
    fleet.git = git_read_only
    state = Path(state_root).resolve()
    names = sorted(p.stem for p in (state / fleet.FLEET).glob("*.json"))
    out, err = io.StringIO(), io.StringIO()
    t = time.perf_counter()
    with contextlib.redirect_stdout(out), contextlib.redirect_stderr(err):
        value = fleet.close(state, names, None)
    elapsed = time.perf_counter() - t
    text = out.getvalue()
    blob = text.encode("utf-8")
    payload = {
        "wall_s": elapsed,
        "value": value,
        "slots": len(names),
        "stdout_bytes": len(blob),
        "stdout_lines": len(text.splitlines()),
        "stdout_sha256": hashlib.sha256(blob).hexdigest(),
        "stderr_bytes": len(err.getvalue().encode("utf-8")),
        "code_file": str(Path(fleet.__file__).resolve()),
    }
    sys.stdout.write(json.dumps(payload) + "\n")
    return 0


def run_side(script, code_root, state_root):
    env = dict(os.environ)
    env["PYTHONDONTWRITEBYTECODE"] = "1"
    t = time.perf_counter()
    p = subprocess.run([sys.executable, "-B", str(script), "--child",
                        "--code-root", str(code_root), "--state-root", str(state_root)],
                       capture_output=True, text=True, encoding="utf-8", errors="replace",
                       check=False, env=env)
    outer = time.perf_counter() - t
    if p.returncode != 0:
        raise RuntimeError(f"child rc={p.returncode}: {p.stderr[:400]}")
    val = json.loads(p.stdout.strip().splitlines()[-1])
    val["outer_wall_s"] = outer
    val["rc"] = p.returncode
    return val


def stats(vals):
    return {"n": len(vals), "median_s": round(statistics.median(vals), 6),
            "min_s": round(min(vals), 6), "max_s": round(max(vals), 6),
            "values_s": [round(v, 6) for v in vals]}


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--child", action="store_true")
    ap.add_argument("--code-root", default="")
    ap.add_argument("--state-root", default="")
    ap.add_argument("--baseline-code", default="")
    ap.add_argument("--candidate-code", default="")
    ap.add_argument("--pairs", type=int, default=5)
    ap.add_argument("--out", default="")
    args = ap.parse_args()
    if args.child:
        return child(args.code_root, args.state_root)
    # Balanced alternating order: B,C,C,B,... so drift favors neither side.
    order = []
    for i in range(args.pairs):
        order.extend(("baseline", "candidate") if i % 2 == 0 else ("candidate", "baseline"))
    rows = []
    load = []
    for i, side in enumerate(order, 1):
        code = args.baseline_code if side == "baseline" else args.candidate_code
        val = run_side(Path(__file__).resolve(), code, args.state_root)
        val["side"] = side
        val["run"] = i
        rows.append(val)
        print(f"{i:2} {side:9} wall={val['wall_s']:8.3f}s outer={val['outer_wall_s']:8.3f}s rc={val['rc']} value={val['value']} bytes={val['stdout_bytes']}", flush=True)
    B = [r for r in rows if r["side"] == "baseline"]
    C = [r for r in rows if r["side"] == "candidate"]
    bm, cm = statistics.median([r["wall_s"] for r in B]), statistics.median([r["wall_s"] for r in C])
    report = {
        "state_root": str(Path(args.state_root).resolve()),
        "baseline_code": str(Path(args.baseline_code).resolve()),
        "candidate_code": str(Path(args.candidate_code).resolve()),
        "order": order,
        "baseline": stats([r["wall_s"] for r in B]),
        "candidate": stats([r["wall_s"] for r in C]),
        "median_saved_s": round(bm - cm, 6),
        "speedup_ratio": round(bm / cm, 3),
        "baseline_outer": stats([r["outer_wall_s"] for r in B]),
        "candidate_outer": stats([r["outer_wall_s"] for r in C]),
        "all_rc_zero": all(r["rc"] == 0 for r in rows),
        "all_value_zero": all(r["value"] == 0 for r in rows),
        "stdout_equal_across_all_runs": len({r["stdout_sha256"] for r in rows}) == 1,
        "stdout_sha256": rows[0]["stdout_sha256"],
        "stdout_bytes": rows[0]["stdout_bytes"],
        "stdout_lines": rows[0]["stdout_lines"],
        "stderr_all_zero": all(r["stderr_bytes"] == 0 for r in rows),
        "runs": rows,
    }
    text = json.dumps(report, indent=2) + "\n"
    if args.out:
        Path(args.out).write_text(text, encoding="utf-8", newline="\n")
    print(json.dumps({k: v for k, v in report.items() if k != "runs"}, indent=2))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
