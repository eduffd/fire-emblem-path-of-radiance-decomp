#!/usr/bin/env python3
"""Deterministic equivalence fuzz for the target-version overlap sweep."""
from __future__ import annotations

import random
import sys
from pathlib import Path

sys.path.insert(0, str(Path.cwd()))
from tools.fe9 import check, tiling_check
from tools.fe9.model.ids import Region


def brute(claims):
    out = []
    for i in range(len(claims)):
        a = claims[i][1]
        for j in range(i + 1, len(claims)):
            b = claims[j][1]
            if check._overlaps(Region(a[2], a[0], a[1]),
                               Region(b[2], b[0], b[1])):
                out.append((i, j))
    return out


rng = random.Random(1729)
for case in range(5000):
    claims = []
    for i in range(rng.randrange(0, 16)):
        start = rng.randrange(0, 10)
        end = rng.randrange(start, 12) if rng.random() > 0.18 else start
        claims.append((f"u{i}", (start, end, ".text" if i % 2 else ".data")))
    want = brute(claims)
    got = tiling_check._overlap_pairs(claims)
    if got != want:
        print(f"RED case {case}: sweep {got} != brute {want} claims {claims}")
        raise SystemExit(1)
print("GREEN fuzz: 5000/5000 random interval sets match brute-force check._overlaps, including zero-width markers and shared starts")
