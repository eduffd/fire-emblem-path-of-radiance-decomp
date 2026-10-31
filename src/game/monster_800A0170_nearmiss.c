/* PARKED near-miss for game/monster_800A0170.s (.text 0x800A0170-0x800A0198,
 * 40B, fn_800A0170). Unregistered — the unit stays claimed by the tracked
 * game/monster_800A0170.s (relink-proven). Wave-20 lane w20-g800a0170.
 *
 * Twin of fn_800A02F4 (wave-19 lane w19-g800a02f4,
 * src/game/monster_800A02F4_nearmiss.c): identical shape, toggles
 * lbl_80367708 instead of lbl_80367707, and hits the identical wall.
 *
 * Decode (confident): toggles the lbl_80367708 byte flag, then stores 2 into
 * the arg2 struct byte at 0x39 when the NEW flag value is 0 and 0 when it is
 * nonzero; returns 0 (int). arg0 (r3) and arg1 (r4) are unused; arg2 (r5) is
 * a byte-addressable struct pointer.
 *
 * Best shape (this file, the prev/next two-temp form):
 *   int fn_800A0170(int arg0, int arg1, char* arg2) {
 *       unsigned char prev;
 *       unsigned char next;
 *       int v;
 *       prev = lbl_80367708;
 *       next = prev ^ 1;
 *       lbl_80367708 = next;
 *       v = 2;
 *       if (next != 0) v = 0;
 *       arg2[0x39] = v;
 *       return 0;
 *   }
 * compiles size-exact 40B with 7 raw differing words of 10, ALL register
 * homes, first diff +0x0000:
 *   DOL: lbz r3 / li r0,2 / xori r4,r3,1 / clrlwi. r3,r4,24 / stb r4 /
 *        beq / li r0,0 / stb r0,0x39(r5) / li r3,0
 *   OBJ: lbz r0 / li r4,2 / xori r0,r0,1 / clrlwi. r3,r0,24 / stb r0 /
 *        beq / li r4,0 / stb r4,0x39(r5) / li r3,0
 * i.e. the DOL colors the val FIRST (r0) and the toggle byte r3/r4 with the
 * load and xor result in SEPARATE webs (r3 load, r4 xor); every spelling
 * tried colors the toggle byte r0-first (load and xor coalesced into one
 * register) and the val r3 or r4. The single-matching non-opcode word is the
 * test-copy home (r3 in both).
 *
 * Dead variant classes tried this lane (.verify/w20-g800a0170/, one compile
 * each):
 *   v1 arg-reuse (arg0 = load, arg1 = xor, u8 arg1) — load still coalesced
 *   into r0 with the xor, val r3 (8 of 10 words);
 *   v2 prev/next two-temp, int v declared last — best, 7 of 10, banked here;
 *   v3 prev/next two-temp, u8 v declared first — 7 of 10, val r3 test r4;
 *   v4 if/else arms on v with single trailing store — mwcc if-converts
 *   branchless (48B neg/or/srawi/andc), 9 of 10.
 * The sibling's 14 dead classes (near-miss header of fn_800A02F4) carry over
 * unchanged: same shape, same allocator behavior.
 *
 * Named wall: the DOL's val-in-r0 / load-r3 / xor-r4 coloring needs the
 * val's live range colored before the sda21 load's temp AND the load result
 * kept as a separate web from the xor result; constant-assignment val defs
 * are rematerializable and color last, and every spelling that defeats the
 * deferral (eager first store) defeats the merged single stb instead (44B).
 * Dead-end evidence that dead params do not pin their homes: assigning the
 * load to arg0 did not anchor r3 (v1).
 *
 * Next lever: an allocator-context mechanism outside source spelling (same
 * class as DECISIONS rows 992/1004/969): a scheduling-control pragma/flag
 * that forces the li r0,2 materialization above the sda21 load without the
 * extra stb, or a named non-spelling mechanism per standing order 2. A
 * future lane should also reconcile this file with the twin near-miss — one
 * mechanism solves both units.
 *
 * Artifacts: .verify/w20-g800a0170/v1.diff .. v4.diff (o2dol --diff-out
 * listings; worktree .verify is pruned at merge).
 *
 * Wave-21 lane w21-g800a0170k scheduling-tier knob matrix (DECISIONS row
 * 1028): the SAME bank source recompiled per knob, body spellings frozen,
 * 6 compiles (cap), each measured with o2dol --diff-out in
 * .verify/w21-g800a0170k/:
 *   base -O4,p                        7/10 words — reproduces the bank
 *   -opt level=4,noschedule           5/10 (sha 683df748893c): FIRST
 *       mechanism to move this shape. +018/+01c now match (val colors r0
 *       in both halves), but the load and xor coalesce into r0 and the
 *       li r0,2 lands at +010 instead of the DOL's +004.
 *   -schedule off                     identical object to noschedule
 *   -opt level=4,noschedule -proc 750 5/10, different sha (b31a891ea1bf)
 *   -opt level=4,noprop               byte-identical to base (dead flag)
 *   -opt level=4,noprop,noschedule    byte-identical to noschedule
 * Why no knob lands: the DOL's load-r3 / xor-r4 separate webs are the
 * product of copy propagation NOT merging prev into the xori, while the
 * DOL's li r0,2 at +004 is scheduling hoisting the rematerialized val
 * above the load/xor pair. noschedule (which fixed the second half) and
 * scheduling (which owns the +004 hoist) pull the allocator in opposite
 * directions; noprop is inert at level=4. No combination in the matrix
 * holds both. Dead knobs carry over to the twin fn_800A02F4 (same shape,
 * same wall): one mechanism must solve both. Relink PASS recorded on the
 * parked tree (dolcheck.txt, seal unchanged 9d00d7d4...).
 *
 * Wave-23 lane w23-m800a0170a allocation-order mechanism class (DECISIONS
 * row 1045): 8 compiles (hard stop), one shape per compile, all under the
 * default -O4,p tier, measured with o2dol --diff-out in
 * .verify/w23-m800a0170a/ (objects kept beside the listings):
 *   v1 bank prev/next two-temp           7/10 — reproduces this file
 *   v2 int v = 2 FIRST + compound-assign 7/10  split webs, NEW pattern
 *        int fn_800A0170(int arg0, int arg1, char* arg2) {
 *            int v = 2;
 *            if ((lbl_80367708 ^= 1) != 0) { v = 0; }
 *            arg2[0x39] = v;
 *            return 0;
 *        }
 *        words: lbz r0 / li r4,2 / xori r3,r0,1 / clrlwi. r0,r3,24 /
 *               stb r3 / beq / li r4,0 / stb r4,0x39(r5) / li r3,0
 *   v3 v2 + register int v               7/10 — byte-identical words to v2
 *   v4 v2 + extern volatile flag         7/10 — byte-identical words to v2
 *   v5 v2 + unsigned char v              7/10 — byte-identical words to v2
 *   v6 v2 + struct arg2 (field at 0x39)  7/10 — byte-identical words to v2
 *   v7 v2 + extra live temp next         7/10 — byte-identical words to v2
 *   v8 v2 merged into the landed prefix TU (fn_800A0144 then fn_800A0160
 *      immediately ahead, the real DOL neighbours) 7/10 — unchanged; the
 *      two prefix functions stay relink-exact (1 of 7 and 2 of 4 raw
 *      words, reloc slots only), so mwcc carries NO allocator state across
 *      functions: the neighbour-TU r0 pre-coloring lever is DEAD.
 * Measured closed classes now: statement/declaration order, val type,
 * register qualifier, volatile, struct-typed params, an extra live temp,
 * compound-assign (splits the webs but rotates the same coloring), merged
 * TU context, and the whole scheduling-tier knob matrix (row 1028).
 *
 * Why no spelling can land (the sharpened wall): the DOL's four webs
 * (load +000..+008, val +004..+01c, xor +008..+010, test +00c..+014) and
 * v2..v8's four webs are the SAME interference graph — identical spans,
 * identical conflicts — colored with the register preference rotated one
 * step: the DOL gives the two block-local webs r3 and r4 and leaves r0 to
 * the cross-branch val, every reachable C spelling gives the block-local
 * webs r0 and r3 and leaves r4 to the val. The val is colored LAST in
 * every shape (constant defs are rematerialized and colored after the
 * block-local webs), so which register it inherits is fixed by which
 * registers the block-local webs took, and no source-visible input moves
 * that rotation. Two colorings of an isomorphic graph cannot be
 * separated by spelling: the difference is the allocator's own register
 * preference, not the CFG.
 *
 * Next lever for the whole twin family (fn_800A011C, fn_800A02F4,
 * fn_800A03F0, fn_800A0260): the only measured mechanism that puts the
 * val in r0 is the -opt level=4,noschedule tier (row 1028: val colors r0
 * in both halves), and the compound-assign form is the only measured
 * spelling that keeps load and xor in separate webs, so the untested
 * compound-assign + noschedule pair named in the wave-22 row for
 * monster_800A011C is the one lever left that could hold both halves;
 * it is PREDICTED NON-LANDING, because the DOL's li r0,2 at +004 AND its
 * clrlwi. above the stb are both scheduling hoists, which noschedule
 * removes (it put the li at +010 in the bank shape). Landing this family
 * needs a mechanism that gets the noschedule-class coloring while keeping
 * the default scheduler's two hoists — not a spelling.
 *
 * Relink PASS recorded on the parked tree (.verify/w23-m800a0170a/
 * dolcheck.txt, seal unchanged 9d00d7d4...); nothing reached the link.
 */
extern unsigned char lbl_80367708;

int fn_800A0170(int arg0, int arg1, char* arg2) {
    unsigned char prev;
    unsigned char next;
    int v;
    prev = lbl_80367708;
    next = prev ^ 1;
    lbl_80367708 = next;
    v = 2;
    if (next != 0) {
        v = 0;
    }
    arg2[0x39] = v;
    return 0;
}
