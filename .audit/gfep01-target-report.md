# GFEP01 target bring-up report

## Scope

This run added the European GFEP01 release as a second verifiable build target. It did not port GFEE01 C sources to GFEP01, and it did not generalize CI, hooks, fleet tooling, status, porcelain commands, `check_gate.py`, `docgen.py`, or the build-input classifier.

The supplied ISO is `E:\Minerva_Myrient\Internet Archive\kodi_amp_spmc_canada\EuropeanGamecubeCollectionByGhostware\Fire Emblem - Path of Radiance.iso`. It identifies as `FIRE EMBLEM GC EU`, game ID `GFEP01`, revision `00`.

## Dump and baseline facts

| Item | GFEE01 | GFEP01 |
|---|---|---|
| Original DOL SHA-1 | `6c03eb837fdd77c3382e899a532d3225604f0005` | `b3047fd669d35319e3ae72cef330cc8c64e508d1` |
| Original file size | 2,908,416 B, `0x2C6100` | 2,951,168 B, `0x2D0800` |
| Loaded image end | 2,776,512 B, `0x2A5DC0` | 2,819,232 B, `0x2B04A0` |
| Trailing data after loaded image | 131,904 B | 131,936 B |
| Sealed relinked DOL SHA-1 | `9d00d7d407750b82cb1cfccc56f8aa8a89cc8851` | `1cf18d42d52c745d533715895c3a6649802324e9` |
| BSS address and size | `0x802A51C0`, `0xC7374` | `0x802AF6A0`, `0xCB394` |

The entry point is `0x80003154` in both DOLs. The GFEE01 baseline relink PASS had 0 differing bytes before this run. The final GFEE01 relink PASS also has 0 differing bytes, with `config/GFEE01/build.sha1` unchanged.

## Section delta

The comparison uses `tools/fe9/dol_delta.py` and the project DOL parser. Section names come from the DOL slot positions. The `identical` and `differing` columns compare bytes at the same section-relative offset, so shifted code is measured separately by the function mapping below.

| Section | File offset delta | VMA delta | Size delta | Same-offset identical | Same-offset differing | GFEP01-only tail |
|---|---|---:|---:|---:|---:|---:|
| `.init` | +0x0 | +0x0 | +0x0 | 9,314 | 158 | 0 |
| `.text` | +0x0 | +0x0 | +0x8D60 | 264,779 | 2,234,773 | 36,192 |
| `extab` | +0x8D60 | +0x0 | +0x0 | 58 | 6 | 0 |
| `extabindex` | +0x8D60 | +0x0 | +0x0 | 81 | 15 | 0 |
| `.ctors` | +0x8D60 | +0x8D60 | +0x0 | 95 | 97 | 0 |
| `.dtors` | +0x8D60 | +0x8D60 | +0x0 | 26 | 6 | 0 |
| `.rodata` | +0x8D60 | +0x8D60 | +0x11A0 | 4,217 | 108,295 | 4,512 |
| `.data` | +0x9F00 | +0x9F00 | +0x5E0 | 29,439 | 109,537 | 1,504 |
| `.sdata` | +0xA4E0 | +0xE2A0 | +0x0 | 745 | 119 | 0 |
| `.sdata2` | +0xA4E0 | +0xE300 | +0x200 | 5,802 | 8,694 | 512 |

Totals at the same section-relative offset are 314,556 identical bytes, 2,461,700 differing bytes, and 42,720 bytes only in GFEP01. The BSS address grows by `0xA4E0` and its size grows by `0x4020`.

The DOL headers are not equal. The GFEE01 layout cannot be reused as the GFEP01 layout.

## Function delta and source reuse

The GFEE01 symbols file has 9,251 function rows, 9,237 distinct function names, and 2,500,828 function bytes. The dtk-discovered GFEP01 symbols file has 9,342 function rows and names, and 2,537,016 function bytes. GFEP01 adds 91 text functions and 36,188 function bytes; `.init` remains 14 functions in both.

The symbol-name comparison in `tools/fe9/dol_delta.py` reports 132 identical functions, 337 changed functions, 8,768 functions only in GFEE01, 8,873 functions only in GFEP01, and 0 unmapped functions. This count is limited because dtk names most GFEP01 game functions with address-derived placeholders. Names do not line up after the 0x8D60 text growth.

`tools/fe9/dol_delta.py` cannot treat those names as a code-reuse measure, so its `function_content` report maps function bodies by SHA-256 content across the two symbol tables. The result is 1,538 shared unique function blobs. 1,984 of 9,251 GFEE01 functions match a GFEP01 function byte for byte, and 1,999 of 9,342 GFEP01 functions match a GFEE01 function. That covers 154,888 of 2,500,828 GFEE01 function bytes, or 21.45% of functions and 6.19% of function bytes. 7,267 GFEE01 functions have no byte-identical GFEP01 counterpart.

Only 196 GFEE01 function rows have a GFEP01 function symbol at the same VMA. Of those, 29 have the same size, and 13 have identical bytes. The GFEE01 address layout therefore does not apply to GFEP01.

Recommendation: keep GFEP01 on its own config, splits, and symbols. Reuse source only after mapping each function's symbols and addresses. Do not mass-port translation units until that mapping plan is reviewed.

## Target integration

`tools/fe9/target.py` is the single owner for version paths and dump SHA-1 values. `configure.py` takes its version list from that module. GFEP01 sets `config.libs` to an empty list and drops the GFEE01-only post-compile repair steps. Its build uses dtk split units from the EU dump.

`dtk dol split config/GFEP01/config.yml build/GFEP01` found 9,342 functions and wrote 100 objects. `config/GFEP01/splits.txt` contains the section declarations only. `config/GFEP01/symbols.txt` contains the dtk-discovered symbols. `config/GFEP01/units.toml` is an empty target-owned table for future unit facts.

`dol_check.py`, `seal.py`, the checkfile parser, annotation loaders, and configure-time validation accept a target version while keeping GFEE01 as the default. GFEP01 evidence uses separate files. The GFEP01 clean relink produced 0 differing bytes of `0x2B04A0`, with build SHA-1 `1cf18d42d52c745d533715895c3a6649802324e9`. The owned seal path wrote `config/GFEP01/build.sha1` after that PASS.

Reproduce the comparison:

```sh
python3 -m tools.fe9.dol_delta orig/GFEE01/sys/main.dol orig/GFEP01/sys/main.dol \
  --symbols-a config/GFEE01/symbols.txt --symbols-b config/GFEP01/symbols.txt
```

Reproduce target verification:

```sh
python3 configure.py -v GFEP01
python3 .claude/skills/verify/scripts/dol_check.py --version GFEP01 --relink
python3 -m tools.fe9.seal --version GFEP01
```

The same `dol_delta` command prints `function_content` lines for the SHA-256 mapping, so the comparison command reproduces both function tables.

Evidence files are `.verify/dol-check-GFEP01-20261221-103532.txt`, `.verify/latest-GFEP01.txt`, and `.verify/seal-GFEP01-20261221-103435.txt`.

## Check results and deferred work

After the trail review corrections, the GFEP01 and GFEE01 relink checks were rerun and both reported PASS with 0 differing bytes. The GFEP01 seal remained `1cf18d42d52c745d533715895c3a6649802324e9`, and the GFEE01 pin remained `9d00d7d407750b82cb1cfccc56f8aa8a89cc8851`.

`ruff check tools/ configure.py .claude/skills/` passed. `tiling_check` passed 6 of 6 layers, `commit-hooks_check.py` passed 5 of 5, `gate_lanes_check.py` passed 5 of 5, and `seal_pin_check.py` passed 8 of 8. `claim_lifecycle_check.py` passed its code agreement, mutation, and trace layers. Its live join reports one `row-without-entry` mismatch at DECISIONS row 1584 and row 1802 for `fn_800FE904`. `DECISIONS.tsv` and `config/GFEE01/units.toml` are unchanged from the base commit, so that mismatch predates this run. That checker also reports its pre-existing F2 split-bounds finding and F5 overlapping-unclaimable finding; this run did not change those guards.

Deferred work is the full GFEP01 C source port and the broader workflow generalization. GFEP01 has no progress report integration, no fleet or worktree provisioning, no generalized commit-hook or CI classification, and no GFEP01 check gate. Use `ninja build/GFEP01/main.dol` with the GFEP01 configure step until that work is approved.
