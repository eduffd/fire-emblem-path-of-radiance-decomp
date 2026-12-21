# GFEJ01 target bring-up report

## Scope

This run added the Japanese GFEJ01 release as a third verifiable build target. It preserved the GFEE01 and GFEP01 byte-identical relinks and seals. It also measured the delta and recorded a source-reuse plan before any Japanese C source port. The supplied archive is `C:\Users\edufd\Downloads\Fire Emblem - Souen no Kiseki (Japan).7z`.

## Dump and baseline facts

The archive contains the NKit2 CISO `Fire Emblem - Souen no Kiseki (Japan).ciso` (1,293,976,128 B, SHA-256 `2cd0c6a34c69f26a8938532dc031dacb6c31133789cdc1c61761fc3ad27ebfbb`). `tools/extract_ciso.py` sliced the DOL into gitignored `orig/GFEJ01/sys/main.dol`. The reconstructed ISO header reads `GFEJ01` and `FIRE EMBLEM GC`, with revision byte `0x07` equal to `0x00`.

| Item | GFEE01 | GFEP01 | GFEJ01 |
|---|---|---|---|
| Original DOL SHA-1 | `6c03eb837fdd77c3382e899a532d3225604f0005` | `b3047fd669d35319e3ae72cef330cc8c64e508d1` | `3c8ec6a661fde43f7ea694a79b009112fbade031` |
| Original file size | 2,908,416 B, `0x2C6100` | 2,951,168 B, `0x2D0800` | 2,900,992 B, `0x2C4400` |
| Loaded image end | 2,776,512 B, `0x2A5DC0` | 2,819,232 B, `0x2B04A0` | 2,769,056 B, `0x2A40A0` |
| Trailing data after loaded image | 131,904 B | 131,936 B | 131,936 B |
| Sealed relinked DOL SHA-1 | `9d00d7d407750b82cb1cfccc56f8aa8a89cc8851` | `1cf18d42d52c745d533715895c3a6649802324e9` | `9ef55736e1c0968f00aeeafbee5a34ffdb7bba88` |
| BSS address and size | `0x802A51C0`, `0xC7374` | `0x802AF6A0`, `0xCB394` | `0x802A3380`, `0xC6C8C` |

The entry point is `0x80003154` in all three DOLs. GFEJ01 is 0x1D00 B smaller than GFEE01 and ends 0x1D20 B earlier; its BSS sits 0x1E40 lower and is 0x6E8 smaller. Against GFEP01, GFEJ01 is 0xC400 B smaller and ends 0xC400 B earlier; its BSS sits 0xC320 lower and is 0x4708 smaller. The DOL headers differ, so the GFEE01 or GFEP01 layout cannot be reused.

## Section delta

Section names use the dtk names for the DOL data slots. The deltas are GFEJ01 minus GFEE01. Same-offset columns compare bytes at the same section-relative offset.

| Section | File offset delta | VMA delta | Size delta | Same-offset identical | Same-offset differing | GFEJ01-only tail | GFEE01-only tail |
|---|---:|---:|---:|---:|---:|---:|---:|
| `.init` | `0` | `0` | `0` | 9,338 | 134 | 0 | 0 |
| `.text` | `0` | `0` | `-0x5FE0` | 259,432 | 2,215,576 | 0 | 24,544 |
| `extab` | `-0x5FE0` | `0` | `0` | 60 | 4 | 0 | 0 |
| `extabindex` | `-0x5FE0` | `0` | `0` | 86 | 10 | 0 | 0 |
| `.ctors` | `-0x5FE0` | `-0x5FE0` | `0` | 108 | 84 | 0 | 0 |
| `.dtors` | `-0x5FE0` | `-0x5FE0` | `0` | 24 | 8 | 0 | 0 |
| `.rodata` | `-0x5FE0` | `-0x5FE0` | `+0xC60` | 3,622 | 108,890 | 3,168 | 0 |
| `.data` | `-0x5380` | `-0x5380` | `+0x3540` | 26,454 | 112,522 | 13,632 | 0 |
| `.sdata` | `-0x1E40` | `-0x2600` | `0` | 763 | 101 | 0 | 0 |
| `.sdata2` | `-0x1E40` | `-0x2640` | `+0x120` | 6,263 | 8,233 | 288 | 0 |

Totals at the same section-relative offset are 306,150 identical bytes, 2,445,562 differing bytes, and 17,088 bytes only in GFEJ01 and 24,544 bytes only in GFEE01.

The second table uses GFEJ01 minus GFEP01 for its deltas.

| Section | File offset delta | VMA delta | Size delta | Same-offset identical | Same-offset differing | GFEJ01-only tail | GFEP01-only tail |
|---|---:|---:|---:|---:|---:|---:|---:|
| `.init` | `0` | `0` | `0` | 9,297 | 175 | 0 | 0 |
| `.text` | `0` | `0` | `-0xED40` | 248,979 | 2,226,029 | 0 | 60,736 |
| `extab` | `-0xED40` | `0` | `0` | 58 | 6 | 0 | 0 |
| `extabindex` | `-0xED40` | `0` | `0` | 81 | 15 | 0 | 0 |
| `.ctors` | `-0xED40` | `-0xED40` | `0` | 101 | 91 | 0 | 0 |
| `.dtors` | `-0xED40` | `-0xED40` | `0` | 22 | 10 | 0 | 0 |
| `.rodata` | `-0xED40` | `-0xED40` | `-0x540` | 4,011 | 111,669 | 0 | 1,344 |
| `.data` | `-0xF280` | `-0xF280` | `+0x2F60` | 24,944 | 115,536 | 12,128 | 0 |
| `.sdata` | `-0xC320` | `-0x108A0` | `0` | 724 | 140 | 0 | 0 |
| `.sdata2` | `-0xC320` | `-0x10940` | `-0xE0` | 6,565 | 8,219 | 0 | 224 |

Totals are 294,782 identical bytes, 2,461,890 differing bytes, 12,128 bytes only in GFEJ01, and 62,304 bytes only in GFEP01.

## Function delta and source reuse

The dtk-discovered GFEJ01 symbols contain 9,161 function rows and names covering 2,476,276 function bytes. GFEE01 has 9,251 function rows, 9,237 names, and 2,500,828 function bytes. GFEP01 has 9,342 function rows, names, and 2,537,016 function bytes. Function-name matches against GFEE01 are 163 identical, 361 changed, 8,637 only GFEJ01, 8,713 only GFEE01, and 0 unmapped. Against GFEP01 they are 122 identical, 326 changed, 8,713 only GFEJ01, 8,894 only GFEP01, and 0 unmapped. The names do not line up after the layout shifts, so the name comparison does not measure code reuse.

The SHA-256 content mapping compares each function body across symbol tables. Against GFEE01, 1,557 unique function blobs are shared. 1,996 of 9,161 GFEJ01 functions (21.79%) match a GFEE01 function byte for byte, and 2,004 of 9,251 GFEE01 functions (21.66%) match a GFEJ01 function. The matched bytes are 151,516 of 2,476,276 GFEJ01 function bytes (6.12%) and 151,488 of 2,500,828 GFEE01 function bytes (6.06%). 7,165 GFEJ01 functions and 7,247 GFEE01 functions have no byte-identical counterpart.

Against GFEP01, 1,429 unique blobs are shared. 1,867 of 9,161 GFEJ01 functions (20.38%) match a GFEP01 function byte for byte, and 1,890 of 9,342 GFEP01 functions (20.23%) match a GFEJ01 function. The matched bytes are 138,084 of 2,476,276 GFEJ01 function bytes (5.58%) and 138,172 of 2,537,016 GFEP01 function bytes (5.45%). 7,294 GFEJ01 functions and 7,452 GFEP01 functions have no byte-identical counterpart.

Same-VMA comparison gives 256 pairs with 104 same-size pairs and 55 byte-exact pairs between GFEJ01 and GFEE01. Between GFEJ01 and GFEP01 it gives 162 pairs with 29 same-size pairs and 13 byte-exact pairs.

Recommendation: keep GFEJ01 on its own config, splits, and symbols. Only 6.12% of GFEJ01 function bytes are byte-identical to GFEE01 code and 5.58% to GFEP01 code. A Japanese source port needs a function and symbol mapping plan reviewed after this delta report.

## Target integration

`tools/fe9/target.py` is the single owner for version ids, dump SHA-1 values, and derived paths. It now lists GFEJ01 after GFEE01 and GFEP01 and maps GFEJ01 to dump SHA-1 `3c8ec6a661fde43f7ea694a79b009112fbade031`. GFEE01 remains the default target.

`configure.py` selects the dtk-split target shape with a non-default target predicate instead of a GFEP01-only condition. GFEE01 keeps its libraries and post-compile repair steps. Non-default targets have an empty library list and empty custom build steps.

`dtk dol split config/GFEJ01/config.yml build/GFEJ01` generated the GFEJ01 config from the Japanese DOL: `config.yml`, sections-only `splits.txt`, `symbols.txt`, and an empty `units.toml`. It found 9,161 functions and wrote 100 auto objects. `config/GFEJ01/build.sha1` is written only by `seal.py --version GFEJ01` after a fresh relink PASS.

Reproduce the comparison and verification:

```sh
python3 -m tools.fe9.dol_delta orig/GFEJ01/sys/main.dol orig/GFEE01/sys/main.dol \
  --symbols-a config/GFEJ01/symbols.txt --symbols-b config/GFEE01/symbols.txt
python3 -m tools.fe9.dol_delta orig/GFEJ01/sys/main.dol orig/GFEP01/sys/main.dol \
  --symbols-a config/GFEJ01/symbols.txt --symbols-b config/GFEP01/symbols.txt
python3 configure.py -v GFEJ01
ninja build/GFEJ01/main.dol
python3 .claude/skills/verify/scripts/dol_check.py --version GFEJ01 --relink
python3 -m tools.fe9.seal --version GFEJ01
```

The full text comparison output is in `.audit/gfej01-delta.txt`.

## Check results and deferred work

Before any code change, GFEE01 and GFEP01 relink checks passed with 0 differing loaded bytes. GFEE01 reported 0 differing bytes of `0x2A5DC0` with build SHA-1 `9d00d7d407750b82cb1cfccc56f8aa8a89cc8851` and its pin unchanged. GFEP01 reported 0 differing bytes of `0x2B04A0` with build SHA-1 `1cf18d42d52c745d533715895c3a6649802324e9` and its pin unchanged.

`python3 configure.py -v GFEJ01` first failed only on the absent pin and wrote `build.ninja`, as expected before sealing. Adding the third target exposed a bootstrap loop. `dol_check.py --relink` reruns `configure.py` through ninja, and the edit-time missing-pin refusal blocked the relink that `seal.py` requires before writing the pin. The fix in `dol_check.py` and `check.py` sets an internal signal carrying the target version on the relink subprocesses when that target's checkfile is absent. `check.build_sha1_check` waives only the matching target's absent-pin error under that signal. Normal configure runs without that signal still refuse the absent pin, malformed and dead pins stay refused, and `seal.py` remains the only writer of `build.sha1`.

`python3 .claude/skills/verify/scripts/dol_check.py --version GFEJ01 --relink` then passed with 0 differing bytes of `0x2A40A0` and build SHA-1 `9ef55736e1c0968f00aeeafbee5a34ffdb7bba88` (`.verify/dol-check-GFEJ01-20261221-121139.txt`, `.verify/latest-GFEJ01.txt`). `python3 -m tools.fe9.seal --version GFEJ01` wrote `config/GFEJ01/build.sha1` from `<none>` to `9ef55736e1c0968f00aeeafbee5a34ffdb7bba88` after that fresh PASS, and `dtk shasum -c` passed (`.verify/seal-GFEJ01-20261221-121139.txt`). After sealing, `python3 configure.py -v GFEJ01` exited 0. A clean relink after sealing passed with 0 differing bytes of `0x2A40A0` and build SHA-1 `9ef55736e1c0968f00aeeafbee5a34ffdb7bba88` (`.verify/dol-check-GFEJ01-20261221-121218.txt`), and `seal --version GFEJ01` reported the pin already current.

GFEE01 regression: `python3 configure.py` then `dol_check.py --relink` passed with 0 differing bytes of `0x2A5DC0`, build SHA-1 `9d00d7d407750b82cb1cfccc56f8aa8a89cc8851`, and its pin unchanged (`.verify/dol-check-20261221-121323.txt`, `.verify/latest.txt`). GFEP01 regression: `python3 configure.py -v GFEP01` then `dol_check.py --version GFEP01 --relink` passed with 0 differing bytes of `0x2B04A0`, build SHA-1 `1cf18d42d52c745d533715895c3a6649802324e9`, and its pin unchanged (`.verify/dol-check-GFEP01-20261221-121345.txt`, `.verify/latest-GFEP01.txt`).

`ruff check tools/ configure.py .claude/skills/` passed. `tiling_check` passed 6 of 6 layers, `commit_hooks_check.py` passed 5 of 5, `gate_lanes_check.py` passed 5 of 5, `seal_pin_check.py` passed 8 of 8, `encoding_fixtures` passed, `cli --check` passed 54 of 54 commands, `check_fixtures` passed 12 of 12, and the `docgen` and `doclink` checks passed. `git diff --check` flags CRLF lines as trailing whitespace because `core.whitespace` is unset. With `git -c core.whitespace=cr-at-eol diff --cached --check` the staged diff exits 0, and the added `tools/fe9/check.py` lines match that file's existing CRLF endings. `claim_lifecycle_check.py` passed closure, agreement, mutations (33 of 33), live, traces, findings, and anchors. Its live join reports the same pre-existing `row-without-entry` mismatch at DECISIONS row 1584 for `fn_800FE904` that the GFEP01 report recorded; the new DECISIONS rows 3155 and 3156 do not change that join. `python3 -m tools.fe9.decisions` reported 0 errors and 11 pre-existing near-duplicate warnings, and `config/GFEE01/units.toml` is unchanged.

Deferred work is the full Japanese GFEJ01 C source port and its function mapping plan. Version-aware build-input classification for non-default target paths remains deferred, so `tools/fe9/inputs.py` and the GFEE01-only CI and hook classification keep their GFEE01 scope. Progress report integration, fleet tooling, and worktree dump provisioning remain GFEE01-only.
