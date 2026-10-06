# Feature map — FE9 decomp verification

There are no app features to drive; the user-facing capabilities of this repo
are its verification workflows. Each file below is one capability: what it
proves, how to drive it, and what end state proves it worked. Keep these
honest — when a probe changes, update its file in the same change.

The map is the maintained verification source. A proof that only runs one
probe (e.g. objdiff output alone) is incomplete when the map lists the DOL
identity probe too.

- [build-and-progress.md](build-and-progress.md) — full build and progress accounting
- [tu-match-verification.md](tu-match-verification.md) — per-translation-unit 100% match proof
- [dol-relink-identity.md](dol-relink-identity.md) — the gold standard: clean relink + byte-compare
- [emulator-boot.md](emulator-boot.md) — behavioral boot (unavailable; do not fake)
