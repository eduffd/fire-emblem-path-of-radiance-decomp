/* PARKED near-miss for game/monster_800A011C.s (.text 0x800A011C-0x800A0144,
 * 40B, fn_800A011C). Unregistered — the unit stays claimed by the tracked
 * game/monster_800A011C.s (relink-proven). Wave-22 lane w22-g800a011c.
 *
 * Third twin of the band's 40B toggle pair: fn_800A0170 (wave-20 lane
 * w20-g800a0170, src/game/monster_800A0170_nearmiss.c) and fn_800A02F4
 * (wave-19 lane w19-g800a02f4, src/game/monster_800A02F4_nearmiss.c) —
 * identical shape, toggles lbl_80366E25 instead of lbl_80367707/08, and hits
 * the identical register-coloring wall. This lane's v1 object is
 * word-for-word the twin's banked object.
 *
 * Decode (confident): toggles the lbl_80366E25 byte flag, then stores 2 into
 * the arg2 struct byte at 0x39 when the NEW flag value is 0 and 0 when it is
 * nonzero; returns 0 (int). arg0 (r3) and arg1 (r4) are unused; arg2 (r5) is
 * a byte-addressable struct pointer.
 *
 * Banked shape (this file, the prev/next two-temp form, 7 of 10 words):
 *   int fn_800A011C(int arg0, int arg1, char* arg2) {
 *       unsigned char prev;
 *       unsigned char next;
 *       int v;
 *       prev = lbl_80366E25;
 *       next = prev ^ 1;
 *       lbl_80366E25 = next;
 *       v = 2;
 *       if (next != 0) v = 0;
 *       arg2[0x39] = v;
 *       return 0;
 *   }
 * size-exact 40B, 7 raw differing words of 10, ALL register homes, first
 * diff +0x0000:
 *   DOL: lbz r3 / li r0,2 / xori r4,r3,1 / clrlwi. r3,r4,24 / stb r4 /
 *        beq / li r0,0 / stb r0,0x39(r5) / li r3,0
 *   OBJ: lbz r0 / li r4,2 / xori r0,r0,1 / clrlwi. r3,r0,24 / stb r0 /
 *        beq / li r4,0 / stb r4,0x39(r5) / li r3,0
 * The single-matching non-opcode word is the test-copy home (r3 in both).
 *
 * Dead variant classes tried THIS lane (.verify/w22-g800a011c/, one compile
 * each, all 7 of 10):
 *   v1 var/flag two-u8, var declared first — byte-identical to the twin's
 *      banked prev/next object (all 7 diff words identical);
 *   v2 flag declared+initialized first — flag moves r4 -> r3, load stays r0;
 *   v3 compound-assign in the condition, if ((lbl ^= 1) != 0) — NEW data
 *      point: this spelling DOES split the load and xor webs (xori moves off
 *      the load's register, r3 vs r0), but the load still colors r0-first and
 *      the val still lands r4, so the wall holds at 7/10.
 * The twins' full dead classes carry over unchanged: sibling's 14 spelling
 * classes (fn_800A02F4 near-miss header), the twin's v1-v4 (arg-reuse,
 * two-temp orderings, if/else arms -> branchless 48B), and the wave-21
 * scheduling-knob matrix (rows 1028/1029): -opt level=4,noschedule moves the
 * coloring (val r0, +018/+01c match) but coalesces load/xor into r0 and
 * drops the +004 li hoist; -schedule off identical; -proc 750 different sha
 * same floor; noprop inert. The two halves pull in opposite directions.
 *
 * Named wall (unchanged from the twin): the DOL colors the val's live range
 * BEFORE the sda21 load's temp (val r0, load r3, xor r4 as separate webs);
 * constant-assignment val defs are rematerializable and color last in every
 * source spelling, and every spelling that defeats the deferral defeats the
 * merged single stb instead (44B). v3 shows the webs CAN be split by
 * spelling (compound-assign), so the binding constraint is the val's
 * first-color: it needs an allocator-context mechanism, not a spelling.
 *
 * Next lever: an allocator-context mechanism outside source spelling (same
 * class as DECISIONS rows 992/1004/969) that forces the li r0,2
 * materialization above the sda21 load under DEFAULT scheduling — one
 * mechanism solves all three twins (fn_800A011C, fn_800A0170, fn_800A02F4).
 * A compound-assign + noschedule probe (untested, expected 9/10 floor with
 * the +004 li mismatched) would confirm the split-webs result survives the
 * knob, but cannot land: the +004 hoist is scheduling-owned.
 *
 * Artifacts: .verify/w22-g800a011c/v1.diff .. v3.diff (o2dol --diff-out
 * listings; worktree .verify is pruned at merge).
 */
extern unsigned char lbl_80366E25;

int fn_800A011C(int arg0, int arg1, char* arg2) {
    unsigned char prev;
    unsigned char next;
    int v;
    prev = lbl_80366E25;
    next = prev ^ 1;
    lbl_80366E25 = next;
    v = 2;
    if (next != 0) {
        v = 0;
    }
    arg2[0x39] = v;
    return 0;
}
