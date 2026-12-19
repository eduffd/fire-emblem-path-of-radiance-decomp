  <!-- docgen:documented-deltas:start -->
  Currently documented: none — the relinked DOL is byte-identical with 0
  differing bytes (the THPAudio partial-byte delta was resolved and its
  `documented_diffs` entry removed in e08462c). This sentence is
  hand-maintained while the set is empty: docgen skips the slot instead of
  emitting an empty list.
  <!-- docgen:documented-deltas:end -->

  <!-- docgen:gate-evidence-dir:start -->
  Evidence to `.verify/gate-<name>-<timestamp>/`.
  <!-- docgen:gate-evidence-dir:end -->

<!-- docgen:o2dol-behavior:start -->
o2dol masks relocation fields on both sides before comparing:
- R_PPC_REL24 (bl/b)
- R_PPC_EMB_SDA21 — rA AND displacement are linker-computed from r13; ignore both pre-link. The target lives in another TU's small data either way.
- ADDR32/ADDR16/HA/LO/HI
<!-- docgen:o2dol-behavior:end -->
