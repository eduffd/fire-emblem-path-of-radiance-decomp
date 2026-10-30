/* fn_80089980 + fn_800899D4 near-miss C, preserved unregistered (wave-14 lane
   w14-m80089680). The named wave-13 mechanism (DECISIONS row 959) lands here:
   the inline-asm conversion lfd-loads the external lbl_80369688@sda21
   DIRECTLY, so the TU emits no .sdata2 literal and game/monster_80089980.s
   would keep its 8 bytes and name with no repoint. o2dol: 11 of 21 raw words
   per fn differ, first diff +0x0c (stwu, xoris, lis exact; fctiwz, stfd 0x10,
   lwz 0x14, sth 0x36, addi, blr tail exact). What resists is the asm-block
   scheduler: mwcc merges all asm blocks of a function into one scheduling
   pool (block boundaries are not barriers) and pulls register defs (li r4,
   li r3) above the sda21 reloc loads (lfd f2, lwz r5) with a def-pull
   priority no source order reproduces; the source below is already in exact
   DOL order and still schedules to li r4, stw r3, li r3, lfd f2, stw r0,
   lfs f0, lfd f1, lwz r5 in the middle. Register homes: raw textual
   r3/r4/r5/r0 survive as written; the frame locals allocate in REVERSE
   declaration order, so conv@0x8, pack@0x10 come from declaring conv before
   pack; one ull per pair (not two u32s) is required, because the scheduler
   only models the stfd 8-byte write / lfd 8-byte read dependency through a
   single named object, and name+4 offset arithmetic parses in asm operands.
   Variant list: v1 single block raw regs (18/21, locals misallocated), v2
   reversed local order (18/21, addresses right, schedule wrong), v3 this
   shape (11/21, tail exact), v4 five blocks (identical to v3: blocks merge),
   v5 named register locals xi/n/g/z (12/21, homes land n->r3 g->r4 z->r5
   via freed-reg reuse, wrong vs DOL r4/r5/r3). Artifacts:
   .verify/w14-m80089680/o2dol_band_v3_tail_exact.diff, o2dol_band_v5_namedlocals.diff
   (worktree .verify is pruned at merge; the counts and order above restate them). */
extern void* lbl_803674EC;
extern float lbl_803696C8;
extern double lbl_80369688;

void fn_80089980(int x) {
    unsigned long long conv;
    unsigned long long pack;

    asm {
        xoris r3, r3, 0x8000
        lis r0, 0x4330
        lfd f2, lbl_80369688(r0)
        stw r3, pack+4(r1)
        li r4, 0x3
        lwz r5, lbl_803674EC(r0)
        li r3, 0x0
        stw r0, pack(r1)
        lfs f0, lbl_803696C8(r0)
        lfd f1, pack(r1)
        sth r4, 0x32(r5)
        fsubs f1, f1, f2
        sth r3, 0x34(r5)
        fdivs f0, f1, f0
        fctiwz f0, f0
        stfd f0, conv(r1)
        lwz r0, conv+4(r1)
        sth r0, 0x36(r5)
    }
}

void fn_800899D4(int x) {
    unsigned long long conv;
    unsigned long long pack;

    asm {
        xoris r3, r3, 0x8000
        lis r0, 0x4330
        lfd f2, lbl_80369688(r0)
        stw r3, pack+4(r1)
        li r4, 0x1
        lwz r5, lbl_803674EC(r0)
        li r3, 0x0
        stw r0, pack(r1)
        lfs f0, lbl_803696C8(r0)
        lfd f1, pack(r1)
        sth r4, 0x32(r5)
        fsubs f1, f1, f2
        sth r3, 0x34(r5)
        fdivs f0, f1, f0
        fctiwz f0, f0
        stfd f0, conv(r1)
        lwz r0, conv+4(r1)
        sth r0, 0x36(r5)
    }
}
