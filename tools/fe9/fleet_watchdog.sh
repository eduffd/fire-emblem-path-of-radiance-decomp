#!/bin/sh
# Fleet watchdog timer for slot $1, frozen by `tools.fe9.fleet arm` into
# .fleet/timers/<slot>.sh (the copy at arm time outlives repo edits).
# After <secs> it fires fleet kill, which snapshots log tail + ps + git
# state BEFORE any signal; the timer retires with the worker either way.
slot="$1"; secs="$2"; root="$3"
sleep "$secs"
cd "$root" || exit 1
exec python3 -m tools.fe9.fleet kill "$slot" \
    --reason "watchdog ${secs}s expired"
