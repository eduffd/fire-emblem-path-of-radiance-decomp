/*
 * PARKED near-miss for game/monster_800A0260.s (.text 0x800A0260-0x800A02C8, 104B).
 * NOT registered in configure.py; the split stays on the .s. Unregistered on
 * purpose (wave-22 lane w22-g800a0260, budget 8/8; wave-23 lane
 * w23-g800a0260a re-probed the named lever, budget 6/6).
 *
 * Mapping (size-exact, structure-exact; this source compiles to a 104B object
 * whose ONLY real diffs are a 4-word register-coloring cascade):
 *   arg0 -> r3 (unused), arg1 -> r4 (unused), arg2 -> r5, returns 0 (li r3,0 in
 *   epilogue). Block 1: preset v=2, toggle lbl_80366E24 ^= 1, if != 0 -> v=0,
 *   store v to *(u8*)(arg2 + 0x39). Block 2: reload lbl_80366E24, if != 0 ->
 *   FindProcInstanceByName(&lbl_8026D8D8[0x3d0]); fn_8018DCC0(); else fn_8018DC98().
 *
 * First diff: +0x0008 (obj li r4,2 vs dol stw r0,0x14(r1)). DOL colors the
 * preset variable v -> r0, sda21 load temp -> r3, xor temp -> r4, clrlwi. mask
 * -> r3; this source colors v -> r4, load -> r0, xor -> r3, mask -> r0. o2dol:
 * 14 raw differing words of 26 (8 real: +008,00c,010,014,018,01c,024,028; the
 * other 5-6 are lis/addi/bl reloc slots, by design). Artifacts:
 * .verify/w22-g800a0260/v1.diff..v8.diff (v4/v6/v8 objects byte-identical).
 *
 * Dead classes (wave-22 row 1040, then wave-23 row 1047):
 *   - Ternary spellings of the store value (v ? 0 : 2, lbl ? 0 : 2, and
 *     (lbl_80366E24 ^= 1) ? 0 : 2 with the flag-folded clrlwi.): mwcc GC/2.7
 *     ALWAYS lowers to the branchless select idiom (neg/or/srawi/andc), never
 *     the DOL's branchy preset+beq. v1/v2/v7.
 *   - Statement order of v=2 vs the toggle (before/after, decl-init) and a
 *     comma sequence point in the if condition (if (v = 2, lbl ^= 1)): all
 *     byte-identical objects; mwcc's if-conversion births v at the merge point
 *     (after the toggle temps) in every spelling. v4/v5/v6/v8.
 *   - register int v (wave-23 va): byte-identical to the v1 bank object
 *     (same sha 9c67b7c9). The keyword changes nothing.
 *   - Named xor temp int nv = lbl ^ 1; lbl = nv; (wave-23 vb1): byte-identical
 *     to baseline - nv coalesces into the temp web, no recolor.
 *   - Per-unit -opt level=4,noschedule (wave-23 vd): removes the li r4,2 hoist
 *     above the LR store (so that hoist IS a scheduler product and the DOL's
 *     order is the unhoisted one) but the register cascade is UNCHANGED - RA
 *     is pre-scheduling - and it ADDS an epilogue order diff (li r3,0 before
 *     lwz r0,0x14(r1), DOL has lwz first). 15 raw of 26. Knob hostile here,
 *     the mirror of rows 1021/1028/1029 where the DOL order WAS scheduled.
 *   - unsigned char v (wave-23 ve): compiles byte-identical to the
 *     noschedule object (same sha 46a55b22) - the u8 web kills the same hoist
 *     (the hoist is int-web-specific) and leaves the same cascade. 15 raw of 26.
 *   - Short-circuit merge lbl && (v = 0); (wave-23 vf): same 15-raw class as
 *     vd/ve. Last untried parse tree for the merge.
 *   - Typed prototypes for FindProcInstanceByName/fn_8018DCC0/fn_8018DC98 (lane kit
 *     route c): skipped WITHOUT a compile - none of the three is a registered
 *     matched TU (no splits entries; every reader extern-declares them
 *     void/void*), and all three calls sit after the store, past the cascade,
 *     so no prototype can reach region-1 coloring.
 *
 * Cascade model (unchanged by anything above): both compiles color the same
 * three webs over free pool {r0,r3,r4}; DOL colors v FIRST (v=r0, load r3,
 * xor r4, mask reuses r3), every spellable shape colors v LAST (load r0,
 * xor r3, mask r0, v=r4). Same priority list, same pool - only v's color
 * ORDER differs, i.e. IR-level web ordering for the if-converted merge, not
 * reachable from source spelling (same class as the recorded IR-level walls).
 *
 * Next lever: none at source level. 13 distinct shapes measured across the
 * two waves (v1-v8, va-vf); the family is exhausted. A future lane needs
 * IR-level insight into mwcc's web ordering (why the DOL's compile did not
 * merge v's two defs into a merge-point web), not another spelling.
extern void FindProcInstanceByName(void*);
extern void fn_8018DCC0(void);
extern void fn_8018DC98(void);

extern unsigned char lbl_80366E24;
extern char lbl_8026D8D8[0x500];

int fn_800A0260(void* arg0, void* arg1, void* arg2) {
    int v;
    v = 2;
    lbl_80366E24 = lbl_80366E24 ^ 1;
    lbl_80366E24 && (v = 0);
    *(unsigned char*)((char*)arg2 + 0x39) = v;
    if (lbl_80366E24 != 0) {
        FindProcInstanceByName(&lbl_8026D8D8[0x3d0]);
        fn_8018DCC0();
    } else {
        fn_8018DC98();
    }
    return 0;
}
