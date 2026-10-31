/* PARKED near-miss for game/monster_800A03F0.s (.text 0x800A03F0-0x800A0418,
 * 40B, fn_800A03F0). Unregistered — the unit stays claimed by the tracked
 * game/monster_800A03F0.s (relink-proven). Wave-22 lane w22-g800a03f0.
 *
 * Third twin of the 40B toggle-and-store pair: fn_800A02F4 (wave-19,
 * src/game/monster_800A02F4_nearmiss.c) toggles lbl_80367707, fn_800A0170
 * (wave-20, src/game/monster_800A0170_nearmiss.c) toggles lbl_80367708, this
 * one toggles lbl_80367703 — identical shape, identical wall.
 *
 * Decode (confident): toggles the lbl_80367703 byte flag, then stores 2 into
 * the arg2 struct byte at 0x39 when the NEW flag value is 0 and 0 when it is
 * nonzero; returns 0 (int). arg0 (r3) and arg1 (r4) are unused; arg2 (r5) is
 * a byte-addressable struct pointer. The function's address sits in the
 * lbl_8028AB98 dispatch table (src/game/data_802832E0_tail.s:6054), whose
 * rows mix no-arg getters (fn_800A03E0, fn_800A0418), so the table pins no
 * signature; the body only ever touches r5.
 *
 * Best shape (this file, banked after compile v1 of this lane):
 *   int fn_800A03F0(void* arg0, void* arg1, void* arg2) {
 *       unsigned char b = lbl_80367703;
 *       int val = 2;
 *       b ^= 1;
 *       lbl_80367703 = b;
 *       if (b != 0) val = 0;
 *       *(unsigned char*)((char*)arg2 + 0x39) = val;
 *       return 0;
 *   }
 * compiles size-exact 40B with 7 raw differing words of 10, ALL register
 * homes, first diff +0x0000 (artifacts .verify/w22-g800a03f0/v1.o2dol.txt):
 *   DOL: lbz r3 / li r0,2 / xori r4,r3,1 / clrlwi. r3,r4,24 / stb r4 /
 *        beq / li r0,0 / stb r0,0x39(r5) / li r3,0
 *   OBJ: lbz r0 / li r4,2 / xori r3,r0,1 / clrlwi. r0,r3,24 / stb r3 /
 *        beq / li r4,0 / stb r4,0x39(r5) / li r3,0
 * i.e. the DOL colors the val FIRST (r0) and the toggle byte in r3/r4
 * (load r3, xor result r4); every spelling tried colors the sda21 load
 * r0-first and the val r3 or r4.
 *
 * Dead variant classes tried THIS lane (.verify/w22-g800a03f0/, one compile
 * each, all 7 of 10 identical to the floor):
 *   v1 single-temp b-first, void* args — banked above;
 *   v2 declaration order swapped (val = 2 first statement, split decls) —
 *      no change: mwcc colors after scheduling, so def order is not the
 *      coloring order;
 *   v3 u8 first param reassigned from the global (arg0 = lbl_80367703) —
 *      load still r0: a reassigned param is promoted to a fresh temp and
 *      does not pin its param register home (extends the w20 twin's "dead
 *      params do not pin their homes" to a u8-typed, reassigned param).
 * The twins' dead classes carry over unchanged (w19: 10 source spellings
 * incl. ternary/register-qualified/if-else; w20: 4 more incl. arg-reuse;
 * knob class measured dead: -opt level=4,noschedule and -schedule off
 * regressed to 10 of 10 or same-count, rows 1021/1028/1029).
 *
 * Named wall: the DOL's val-in-r0 / load-r3 / xor-r4 coloring needs the
 * val's live range colored before the sda21 load's temp AND the load kept
 * as a separate web from the xor result; constant-assignment val defs are
 * rematerializable and color last under every source spelling.
 *
 * Next lever: an allocator-context mechanism outside source spelling (same
 * class as DECISIONS rows 992/1004/969): a scheduling-control pragma/flag
 * that forces the li r0,2 materialization above the sda21 load without
 * regressing the tail (the noschedule knob already measured hostile on the
 * twins), or neighbor-TU r0 pre-coloring.
 */

extern unsigned char lbl_80367703;

int fn_800A03F0(void* arg0, void* arg1, void* arg2) {
    unsigned char b = lbl_80367703;
    int val = 2;
    b ^= 1;
    lbl_80367703 = b;
    if (b != 0) {
        val = 0;
    }
    *(unsigned char*)((char*)arg2 + 0x39) = val;
    return 0;
}
