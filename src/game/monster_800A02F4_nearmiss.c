/* PARKED near-miss for game/monster_800A02F4.s (.text 0x800A02F4-0x800A031C,
 * 40B, fn_800A02F4). Unregistered — the unit stays claimed by the tracked
 * game/monster_800A02F4.s (relink-proven). Wave-19 lane w19-g800a02f4.
 *
 * Decode (confident): toggles the lbl_80367707 byte flag, then stores 2 into
 * the arg2 struct byte at 0x39 when the NEW flag value is 0 and 0 when it is
 * nonzero; returns 0 (int). arg0 (r3) and arg1 (r4) are unused; arg2 (r5) is
 * a byte-addressable struct pointer.
 *
 * Best shape (this file, the if-form):
 *   int fn_800A02F4(int arg0, int arg1, char* arg2) {
 *       lbl_80367707 ^= 1;
 *       int v = 2;                       // C90: declare first
 *       if (lbl_80367707 != 0) v = 0;
 *       arg2[0x39] = v;
 *       return 0;
 *   }
 * compiles size-exact 40B with 7 raw differing words of 10, ALL register
 * homes, first diff +0x0000:
 *   DOL: lbz r3 / li r0,2 / xori r4,r3,1 / clrlwi. r3,r4,24 / stb r4 /
 *        beq / li r0,0 / stb r0,0x39(r5) / li r3,0
 *   OBJ: lbz r0 / li r4,2 / xori r3,r0,1 / clrlwi. r0,r3,24 / stb r3 /
 *        beq / li r4,0 / stb r4,0x39(r5) / li r3,0
 * i.e. the DOL colors the val FIRST (r0) and the toggle byte r3/r4; every
 * branchy spelling tried colors the toggle byte r0-first and the val r4.
 *
 * Dead variant classes (each compiled and measured, .verify/w19-g800a02f4/):
 *   v1 unsigned char toggled temp; v2 ^= 1 then if (lbl) on the global;
 *   v3 v = 2 first statement; v4-v5 ternary with inline toggle / u8 v;
 *   v6 int v = 2 with the toggle in the if condition; v7 register-qualified
 *   v; v8 char v; v9 if/else arms on v (48B); v10 v = 2 after the toggle;
 *   v11 two-store if/else on arg2[0x39] (48B, no store merge); v12 eager
 *   first store arg2[0x39] = 2 then conditional store 0 — colors the val
 *   r0 (val-first coloring IS reachable) but mwcc does NOT merge the two
 *   stores, 44B; v13/v14 plain ternaries after the toggle — mwcc if-
 *   converts them branchless (48B neg/or/srawi/andc and cntlzw forms).
 *
 * Named wall: the DOL's val-in-r0 / byte-in-r3 coloring needs the val's
 * live range colored before the sda21 load's temp while keeping the merged
 * single stb. Constant-assignment val defs are rematerializable and color
 * last; the only eager spelling (v12) defeats the store merge. This is an
 * allocator-context wall outside source spelling, same class as DECISIONS
 * rows 992/1004.
 * Next lever: a sibling TU pre-coloring r0 (row 992's neighbor-TU lever),
 * or a scheduling-control mechanism (row-969 pragma/flag class) that forces
 * the li r0,2 materialization above the sda21 load without the extra stb.
 * Artifacts: .verify/w19-g800a02f4/o2dol_v1.txt (canonical 7-word listing),
 * o2dol_v11..v14.txt, probes/*.c + *.o (all 14 variants).
 *
 * Wave-21 lane w21-g800a02f4k: the scheduling-control lever (row-1018 knob,
 * the one that cracked fn_80089980) is DEAD for this wall. Same bank source
 * under the knob matrix (harness .verify/w21-g800a02f4k/probe.sh, listings
 * .verify/w21-g800a02f4k/probes/*.o2dol.txt):
 *   v1 -O4,p (baseline)                  7 of 10, banked wall reproduced
 *   v2 -opt level=4,noschedule          10 of 10, regressed (extsb tail)
 *   v3 -O4,p -schedule off               7 of 10, same count, val homes
 *                                        into r3 — still not the DOL's
 *                                        val-in-r0 / byte-in-r3 window
 *   v4 -opt level=4,noschedule -proc 750 10 of 10, regressed
 * Scheduling control cannot move the coloring window; the merged-stb +
 * val-first coloring needs the allocator context itself. Remaining named
 * lever: neighbor-TU r0 pre-coloring (row 992 class) — an object-graph
 * change a lane cannot do. This closes the scheduling-control lever for
 * the coloring family.
 *
 * Wave-23 lane w23-g800a02f4a: the allocation-order shapes and two new
 * mechanism classes, six compiles, all parked (o2dol --diff-out listings
 * .verify/w23-g800a02f4a/v1..v6.o2dol.txt, objects probes/v1.o..v6.o):
 *   v1 register-qualified val (kit (a))      banked object byte-identical
 *                                            (register alone is inert);
 *   v2 register + compound-assign in the
 *      condition (kit (c)+(a))               banked object byte-identical;
 *   v3 asm-block register-local def (row-983
 *      mechanism) between load and xor       7/10, li lands at +004 but
 *                                            load+xor coalesce into r0,
 *                                            val still r4;
 *   v4 redundant early store of v            48B, DSE never fires, BUT the
 *                                            early store's value is
 *                                            li r0,2 — val-first coloring
 *                                            IS reachable via an early
 *                                            use; the late phi temp stays
 *                                            r4 and the val splits into
 *                                            per-use materializations;
 *   v5 two-store form, compound condition    44B, first store's li r0,2
 *                                            colors r0, stores NOT merged;
 *   v6 two-store form through a typed
 *      struct pointer (field store, the
 *      "true typed prototype" lever)         44B, stores NOT merged.
 *
 * Refined model from the six objects: every trial object colors by
 * END-of-live-range order with freed-register reuse (v1-v6 all fit it), so
 * the val (dying at the merged store) always colors last. The DOL colors
 * the val FIRST (r0), which under that model means the DOL's pre-color
 * stream had the val dying early — i.e. the TWO-STORE form — plus a
 * post-coloring store merge (two stores -> single join store fed by the
 * two-def phi, whose "2" arm reuses the early value's r0 and whose li the
 * scheduler sinks to +004). The merge fired in the original compile and
 * fires in none of the three two-store spellings tried (constants with the
 * plain condition [w19 v12], constants with the compound condition [v5],
 * struct-field store [v6]) at default -O4,p.
 * Next lever: whatever makes the two-store form merge — the DOL is the
 * existence proof; probe the two-store spellings under the tier knobs
 * (untried: the w21 matrix only probed the BANK body), or find the exact
 * original spelling whose alias view lets the merge fire.
 */
extern unsigned char lbl_80367707;

int fn_800A02F4(int arg0, int arg1, char* arg2) {
    int v;
    lbl_80367707 ^= 1;
    v = 2;
    if (lbl_80367707 != 0) {
        v = 0;
    }
    arg2[0x39] = v;
    return 0;
}
