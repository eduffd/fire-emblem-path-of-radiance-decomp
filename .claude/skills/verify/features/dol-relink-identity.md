# DOL relink identity (gold standard)

## Sub-features

- Clean relink of the whole DOL from current objects.
- Byte-compare against `orig/GFEE01/sys/main.dol`, with every differing
  offset mapped to its virtual address.

## How to get to it (user POV)

Any claim of "it matches" — a new TU, a data-region claim, a symbol rename —
is proven by relinking and comparing the final DOL. This is the repo's
documented verification loop (DECISIONS.tsv, 2026-10-06) because objdiff
misses link packing: claimed objects' data fragments are packed by mwld, and
double-emitted padding shifts everything after it.

## Driving it with shell + ninja

One command:

```sh
.claude/skills/verify/scripts/dol_check.py --relink
```

Equivalent manual loop:

```sh
rm -f build/GFEE01/config.json
ninja build/GFEE01/config.json && ninja build/GFEE01/main.dol
cmp -l build/GFEE01/main.dol orig/GFEE01/sys/main.dol
```

Observable end state: **PASS** — headers identical, exactly the 8 documented
THPAudio partial bytes differ (file 0x240B62–63, 0x240B86–87, 0x240C76–77,
0x240D7E–F; VMA 0x80243C02/C03, 0x80243C26/C27, 0x80243D16/D17, 0x80243E1E/E1F;
`li r?, 0` vs `li r?, -1` inside the claimed THPAudio.c text region
0x80243AD4–0x80243F50). The original DOL
carries 131,904 trailing bytes after its last section (file 0x2C6100 vs
section end 0x2A5DC0) — outside the loaded image; the relink does not emit
them and this is not a diff.

## Gotchas

- Only remove `build/GFEE01/config.json` for the clean probe. Never
  `build/GFEE01/obj` (dtk reference objects) or `build/GFEE01/src`.
- The `cmp` overlap ends at the shorter file; a size change in the relinked
  DOL shows up as a header/section-size FAIL in the helper, so use the
  helper rather than raw `cmp` when in doubt.
- A diff at address X means everything from X onward moved; find the first
  moved symbol (delta-trace per DECISIONS.tsv) rather than patching bytes.
