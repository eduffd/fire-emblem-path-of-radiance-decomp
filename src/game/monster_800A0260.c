/*
 * PARKED near-miss for game/monster_800A0260.s (.text 0x800A0260-0x800A02C8, 104B).
 * NOT registered in configure.py; the split stays on the .s. Unregistered on
 * purpose (wave-22 lane w22-g800a0260, variant budget 8/8 spent).
 *
 * Mapping (size-exact, structure-exact; this source compiles to a 104B object
 * whose ONLY real diffs are a 4-word register-coloring cascade):
 *   arg0 -> r3 (unused), arg1 -> r4 (unused), arg2 -> r5, returns 0 (li r3,0 in
 *   epilogue). Block 1: preset v=2, toggle lbl_80366E24 ^= 1, if != 0 -> v=0,
 *   store v to *(u8*)(arg2 + 0x39). Block 2: reload lbl_80366E24, if != 0 ->
 *   fn_8000BCA4(&lbl_8026D8D8[0x3d0]); fn_8018DCC0(); else fn_8018DC98().
 *
 * First diff: +0x0008 (obj li r4,2 vs dol stw r0,0x14(r1)). DOL colors the
 * preset variable v -> r0, sda21 load temp -> r3, xor temp -> r4, clrlwi. mask
 * -> r3; this source colors v -> r4, load -> r0, xor -> r3, mask -> r0. o2dol:
 * 14 raw differing words of 26 (8 real: +008,00c,010,014,018,01c,024,028; the
 * other 5-6 are lis/addi/bl reloc slots, by design). Artifacts:
 * .verify/w22-g800a0260/v1.diff..v8.diff (v4/v6/v8 objects byte-identical).
 *
 * Dead classes (all measured this wave, DECISIONS row 1040):
 *   - Ternary spellings of the store value (v ? 0 : 2, lbl ? 0 : 2, and
 *     (lbl_80366E24 ^= 1) ? 0 : 2 with the flag-folded clrlwi.): mwcc GC/2.7
 *     ALWAYS lowers to the branchless select idiom (neg/or/srawi/andc), never
 *     the DOL's branchy preset+beq. v1/v2/v7.
 *   - Statement order of v=2 vs the toggle (before/after, decl-init) and a
 *     comma sequence point in the if condition (if (v = 2, lbl ^= 1)): all
 *     byte-identical objects; mwcc's if-conversion births v at the merge point
 *     (after the toggle temps) in every spelling. v4/v5/v6/v8.
 *
 * Next lever: find a source shape whose preset variable is allocated BEFORE
 * the toggle temps (free list r0,r3,r4 => v r0, load r3, xor r4, mask r3
 * reuses the dead load reg). Untried: `register int v = 2`; a second local
 * occupying the pool; the function's true arg types (r3/r4 unused here, a
 * typed prototype could recolor the pool). The per-unit noschedule knob was
 * NOT probed - the diff is an allocation-order product, not a scheduler
 * product, and the twin band's knob class is measured dead (rows 1021/1028/1029).
 */
extern void fn_8000BCA4(void*);
extern void fn_8018DCC0(void);
extern void fn_8018DC98(void);

extern unsigned char lbl_80366E24;
extern char lbl_8026D8D8[0x500];

int fn_800A0260(void* arg0, void* arg1, void* arg2) {
    int v;
    v = 2;
    lbl_80366E24 = lbl_80366E24 ^ 1;
    if (lbl_80366E24 != 0) {
        v = 0;
    }
    *(unsigned char*)((char*)arg2 + 0x39) = v;
    if (lbl_80366E24 != 0) {
        fn_8000BCA4(&lbl_8026D8D8[0x3d0]);
        fn_8018DCC0();
    } else {
        fn_8018DC98();
    }
    return 0;
}
