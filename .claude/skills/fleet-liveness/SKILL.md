---
name: fleet-liveness
description: >
  Formally verify the fleet slot liveness state machine in tools/fe9/fleet.py
  and tools/fe9/fleet_watchdog.sh: worker and timer ownership, launch
  admission, the dispatch probe, kills, and the recorded concurrency
  incidents. Use when changing fleet slot lifecycle, watchdog arming or
  retirement, launch/cap checks, dispatch probes, kill/shutdown behavior, or
  the fleet fixtures.
---

# Fleet liveness

The properties come from the fleet contract in `tools/fe9/fleet.py`.

- One live worker per slot. A launch of a slot whose recorded worker is live is refused.
- Live recorded slots never exceed the dispatch cap.
- A worker never launches in the fleet-owning checkout.
- Every recorded armed timer has a live ps line.
- Re-arming retires the prior timer, so no stale timer survives.
- Dispatch declares LIVE only for a live worker with a non-empty log.
- Kill requires a reason and snapshots before any signal.
- A dead-at-birth refusal snapshots and terminates the worker.

## Run

```sh
python3 .claude/skills/fleet-liveness/scripts/fleet_liveness_check.py
python3 .claude/skills/fleet-liveness/scripts/fleet_liveness_check.py --only replays live
```

CI runs the full checker in the `formal` job. Exit 0 is GREEN; exit 1 is RED and the output names the layer and the property.

## Coverage record

Covered code: `tools/fe9/fleet.py` (`arm`, `retire_timer`, `launch`, `dispatch`, `snapshot`, `kill`) and `tools/fe9/fleet_watchdog.sh`.

Sync commit: 9c9840f0 (2026-12-21; the product tree this pass checked; verification files added after that commit).

Bounds: 2 slots, cap 1, depth 4. The model explores 99 reachable states and 200 transitions at the default bounds. Replays cover 9 incident classes: unverified arm (exec bit and ps line; `.audit/decomp-fleet-2026-10-25.tsv` seq 7), stale watchdog timer (`.audit/decomp-fleet-2026-10-25.tsv` seq 9), duplicate writer (`.audit/decomp-fleet-2026-10-22.tsv` seq 18), cap overflow, worker ninja runs in the fleet-owning checkout (DECISIONS row 274), dead-at-birth (`.audit/decomp-fleet-2026-10-25.tsv` seqs 2048-2049), kill without reason, and snapshot-before-signal (`.audit/decomp-fleet-2026-10-25.tsv` seq 27). Mutations flip all 8 guards and require the invariants layer to go RED. The live layer checks 16 function-scoped anchors, 3 ordering checks, and 3 watchdog anchors.

Assumptions: timers fire only through the stale-timer replay. OS process groups, Windows `taskkill`, timer clocks, log contents, and endpoint policy are outside the model.

Not covered: process-group timing, Windows stub pid resolution, file locking, and wall-clock behavior.

## Reading a failure

Each violation names the slot and the property. If the model or an anchor disagrees with code that intentionally changed, update the model, anchors, and sync commit together only after confirming the new code still enforces the property. Never weaken a property or model to turn a counterexample green; report the counterexample in the code's terms. Use `/maintain-formal-verification-skill` after covered code changes that did not recheck this skill.
