# Emulator boot (unavailable)

## Sub-features

- Booting `build/GFEE01/main.dol` in an emulator to prove runtime behavior
  beyond byte-identity (title screen, menus, gameplay).

## How to get to it (user POV)

Not reachable today. No emulator is installed on this machine, and the
disc's data files are scrambled in the dump (CLAUDE.md), so the DOL alone
cannot be driven even with an emulator present without a proper disc image.

## Driving it with <harness>

No harness exists. **Do not claim a boot check and do not improvise one.**
If Dolphin is installed later, this file is where the recipe goes: boot the
relinked DOL (or a disc image rebuilt with it) headless, drive input, capture
a screenshot — then re-prove the whole recipe end to end before relying on it.

## Gotchas

- Byte-identity (see [dol-relink-identity.md](dol-relink-identity.md)) is a
  stronger proof than a boot screenshot for matching purposes; the boot
  check would only add value for documenting *behavior*, not correctness.
- Never kill an emulator by process name; track the PID you launched.
