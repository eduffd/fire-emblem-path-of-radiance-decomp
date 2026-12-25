#!/usr/bin/env python3
"""Deterministic equivalence fuzz for the optimized near-duplicate detector."""
from __future__ import annotations

import random
import sys
from pathlib import Path

sys.path.insert(0, str(Path.cwd()))
from tools.fe9 import decisions


def reference(rows):
    seen = [r for r in rows
            if len(r.columns) == len(decisions.HEADER)
            and not decisions._GATE_WHAT.match(decisions.what_column(r))]
    words = {r.line: frozenset(
        w for w in decisions.re.split(r"[^0-9A-Za-z_]+",
                                     decisions.what_column(r).lower()) if w)
        for r in seen}
    out = []
    for i, a in enumerate(seen):
        for b in seen[i + 1:]:
            wa, wb = words[a.line], words[b.line]
            if not wa or not wb:
                continue
            j = len(wa & wb) / len(wa | wb)
            if j >= 0.9:
                out.append((a.line, b.line, f"{j:.2f}"))
    return out


def compact(warnings):
    out = []
    for warning in warnings:
        first = warning.splitlines()[0]
        left, right = first.split(" rows ")[1].split(" are near duplicates ")[0].split(" and ")
        score = first.rsplit("jaccard ", 1)[1].rstrip(")")
        out.append((int(left), int(right), score))
    return out


rng = random.Random(1729)
vocab = [f"w{i}" for i in range(40)]
for case in range(2500):
    rows = []
    for line in range(1, rng.randrange(2, 16)):
        if rng.random() < 0.12:
            rows.append(decisions.Row(line, ("x",)))
            continue
        words = [rng.choice(vocab) for _ in range(rng.randrange(0, 8))]
        what = " ".join(words)
        if rng.random() < 0.08:
            what = f"Gate case{line} (base abc): {what}"
        rows.append(decisions.Row(line, (what, "why", "ev", "res")))
    got = compact(decisions.near_dup_warnings(tuple(rows)))
    want = reference(tuple(rows))
    if got != want:
        print(f"RED case {case}: optimized {got} != reference {want}")
        raise SystemExit(1)
print("GREEN fuzz: 2500/2500 synthetic cases identical, including empty, malformed, gate and duplicate rows")
