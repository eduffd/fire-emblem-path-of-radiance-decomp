# GFEE01 triage

Working attribution of `main.dol` to libraries. Every range below carries its
evidence. Rows marked measured come from a disassembly or a verified build
result. Rows marked inferred come from adjacency and can move.

> Live state is derived, not static: run `python3 configure.py progress`
> (or `python3 -m tools.fe9.status`) for current totals. This file is a
> measured attribution snapshot and drifts as matching lands; boundaries
> corrected after the sweep below carry their DECISIONS row inline
> (rows 28, 46, 52).

## Section table

From the DOL header, cross-checked against dtk.

| Section     | Range                | Size    |
|-------------|----------------------|---------|
| .init       | 0x80003100-0x80005600| 0x2500  |
| extab       | 0x80005600-0x80005640| 0x40    |
| extabindex  | 0x80005640-0x800056A0| 0x60    |
| .text       | 0x800056A0-0x80267A80| 0x2623E0|
| .ctors      | 0x80267A80-0x80267B40| 0xC0    |
| .dtors      | 0x80267B40-0x80267B60| 0x20    |
| .rodata     | 0x80267B60-0x802832E0| 0x1B780 |
| .data       | 0x802832E0-0x802A51C0| 0x21EE0 |
| .bss        | 0x802A51C0-0x80366DA0| 0xC1BE0 |
| .sdata      | 0x80366DA0-0x80367100| 0x360   |
| .sbss       | 0x80367100-0x80368B60| 0x1A60  |
| .sdata2     | 0x80368B60-0x8036C400| 0x38A0  |
| .sbss2      | 0x8036C400-0x8036C534| 0x134   |

The DOL header's `bss` field records 0x802A51C0 + 0xC7374, a span that
covers the file-backed tail sections in this table; the zero-init
`.bss` ends where `.sdata` begins. The header field itself is verified
byte-identical between build and orig (`dol_check.py --relink`, DECISIONS
rows 5, 8, 77); the row above is the non-overlapping zero-init span.

## .init region, matched

All of .init is attributed and matched to 100 percent as of 2026-10-05.

| Range                    | Unit                        | Evidence |
|--------------------------|-----------------------------|----------|
| 0x80003100-0x80003154    | Runtime.PPCEABI.H/__check_pad3.s | objdiff 100, 3 functions |
| 0x80003154-0x800032B0    | Runtime.PPCEABI.H/__start.s | objdiff 100, __start calls main |
| 0x800032B0-0x80003400    | Runtime.PPCEABI.H/__init_registers.s | objdiff 100, calls memcpy, memset, __flush_cache |
| 0x80003400-0x800034AC    | Runtime.PPCEABI.H/__init_hardware.s | objdiff 100, calls __OSPSInit, __OSFPRInit, __OSCacheInit |
| 0x800034AC-0x8000540C    | MetroTRK/TRKInterruptVectorTable.s | objdiff 100, embedded TRK code and "MetroTRK Target Resident Kernel" string |
| 0x8000540C-0x80005544    | Runtime.PPCEABI.H/__mem.c   | objdiff 100, memset, __fill_mem, memcpy |
| 0x80005544-0x80005600    | rom copy and bss init data  | _rom_copy_info, _bss_init_info objects |

Runtime identity notes, measured.

- `__start` calls `main` at 0x80014B34 and `InitMetroTRK_BBA` at 0x8022A908, per `symbols.txt`.
- The TRK vector table unit contains `fn_800053E0`, which calls `OSResetSystem`.

## SDK banner strings, measured

Version banners in `.data`. The code regions they belong to are the
attribution agent's deliverable and will be merged below.

| Module | Banner address |
|--------|----------------|
| OS     | 0x8029B928     |
| DVD    | 0x8029D088     |
| VI     | 0x8029D2C8     |
| PAD    | 0x8029D6B0     |
| AI     | 0x8029D708     |
| AR     | 0x8029D750     |
| ARQ    | 0x8029D798     |
| DSP    | 0x8029D7E0     |
| CARD   | 0x8029D9A0     |
| GX     | 0x8029DBA0     |
| EXI    | 0x8029EE58     |
| SI     | 0x8029EF68     |
| THP    | 0x8029F118     |
| GBA    | 0x802A4D90     |

## .text attribution

Measured by a disassembly sweep on 2026-10-05, cross-checked three ways per
module. Named symbols, banner-string xrefs, and each module's `*Version`
sdata pointer (`__OSVersion` 0x80366F18, `__DVDVersion` 0x80366F68,
`__GXVersion` 0x80366FF8, `__EXIVersion` 0x803670A0, `__SIVersion`
0x803670A8, plus anonymous pointers for the rest at 0x80366F90-0x803670D8).
Ranges are half-open. Boundaries flagged below carry the named uncertainty.

| module | text range(s) | bytes | boundary evidence |
|---|---|---|---|
| game code | 0x800056A0-0x80203778 | 2,089,176 | high. main at 0x80014B34; game strings and data tables; last pre-SDK funcs are float helpers calling MSL thunks |
| OS | 0x80203778-0x8020B498 | 32,032 | high. starts at PPCMfmsr; OSInit xrefs banner; named OS funcs throughout |
| CW runtime init bits | 0x8020B498-0x8020B52C | 148 | high. __init_user, __init_cpp, _ExitProcess |
| DVD | 0x8020B52C-0x8020FD50 | 18,468 | high. __DVDInitWA through __fstLoad; DI mmio 0xCC006000 band |
| VI | 0x8020FD50-0x80211B90 | 7,744 | high. start inferred ±0x274, settled by trial-latch compare (DECISIONS row 28) |
| PAD | 0x80211B90-0x8021371C | 7,052 | high. PADInit xrefs version ptr; calls SI; boundary corrected per DECISIONS row 28 |
| AI | 0x8021371C-0x80214014 | 2,296 | medium. start boundary uncertain by one 68-byte function |
| AR | 0x80214014-0x80215B5C | 6,984 | medium-high. ARInit xrefs version ptr; ARAM via DSP mailbox regs |
| ARQ | 0x80215B5C-0x80215F40 | 996 | medium-high |
| DSP | 0x80215F40-0x80216994 | 2,644 | high. DSPInit xrefs banner |
| CARD | 0x80216994-0x8021D7FC | 28,264 | high. CARDInit xrefs version ptr; 0x110-byte slot structs; end corrected from 0x8021D91C, the last 0x120 bytes are GX functions (DECISIONS row 52) |
| GX | 0x8021D7FC-0x80225E30 | 34,356 | high. GXInit, __GXInitGX xrefs banner; start corrected per DECISIONS row 52 |
| MetroTRK v2.6 | 0x80225E30-0x8022C038 | 25,096 | high. TRKNubWelcome xrefs version string; also owns gTRKInterruptVectorTable in .init |
| MSL / CW runtime | 0x8022C038-0x8022CCF8, 0x8022CDD0-0x80238B20, plus 0x8020B498-0x8020B52C | 52,092 | high. __va_arg, exit, __pformatter, parse_format, ctype tables |
| EXI | 0x80238B20-0x8023ABD4 | 8,372 | high start; SI boundary inferred, ±0x170 |
| SI | 0x8023ABD4-0x8023C56C | 6,552 | high. SIInit, SIGetType |
| THP (SDK) | 0x8023C56C-0x80243F50 | 31,204 | high. THPInit called by game at four measured sites; solid bracket; range ends where THPMovieEngine begins (DECISIONS row 46) |
| THPMovieEngine (game-side) | 0x80243F50-0x80265430 | 136,160 | DECISIONS row 46: game-side ARAM movie engine, not SDK THP; calls AI DMA/ARQ/DC/OS thread APIs; only callers are game code 0x800AF194-0x800B4930; deferred to phase-4 game work |
| GBA | 0x80265430-0x80267A80 | 9,808 | medium-high. GBAInit xrefs version ptr; start ±84 B |

Shares, measured.

- SDK total 274,216 bytes = 10.97 percent of .text, uncertainty ±0.2.
  The THPMovieEngine reclassification (DECISIONS row 46) moved 136,160
  bytes out of the SDK column; it is 5.45 percent of .text and counts as
  game-side.
- Game 2,089,176 bytes = 83.58 percent.
- SDK THP is 31,204 bytes. The largest SDK matching target is now GX at
  34,356 bytes; the THP task closed with THPDec matched and THPAudio 8
  bytes parked (DECISIONS row 46).
- Key correction. The dtk split at 0x801FC634 is not a module boundary.
  fn_801FC634 is game code. The real game/SDK boundary is 0x80203778.

## SDK versions, measured

All modules are Dolphin SDK 0x2301. OS and GX were rebuilt against the
Nov 10 2004 tree. The rest are Apr 5 2004 objects, except THP (Jan 9 2004)
and GBA (Dec 3 2003). This pins the exact SDK release to seek public
sources for. Banner text examples.

- OS: `<< Dolphin SDK - OS release build: Nov 10 2004 06:26:41 (0x2301) >>`
- GX: `<< Dolphin SDK - GX release build: Nov 10 2004 06:27:12 (0x2301) >>`
- DVD: `<< Dolphin SDK - DVD release build: Apr  5 2004 04:14:51 (0x2301) >>`

## Function inventory

`tools/triage.py` writes `build/GFEE01/triage_symbols.csv`. Totals,
measured 2026-10-05. 9251 functions, 2500828 code bytes. 306 named, 8945
placeholder. .init holds 14 functions and 1296 bytes. .text holds 9237
functions and 2499532 bytes.
