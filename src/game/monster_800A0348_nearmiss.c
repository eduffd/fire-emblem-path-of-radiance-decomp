/* PARKED near-miss for game/monster_800A0348.s (.text 0x800A0348-0x800A0370,
 * 40B, fn_800A0348). Unregistered — the unit stays claimed by the tracked
 * game/monster_800A0348.s (relink-proven). Wave-23 lane w23-g800a0348.
 *
 * Fifth twin of the 40B toggle-and-store family: fn_800A02F4 (wave-19,
 * src/game/monster_800A02F4_nearmiss.c) toggles lbl_80367707, fn_800A0170
 * (wave-20, src/game/monster_800A0170_nearmiss.c) toggles lbl_80367708,
 * fn_800A03F0 (wave-22, src/game/monster_800A03F0_nearmiss.c) toggles
 * lbl_80367703, this one toggles lbl_80367705 — identical shape, identical
 * wall. Transplant probe: bank body copied from the wave-22 twin with the
 * toggle symbol swapped, one compile, no spelling churn (the
 * allocator-context mechanism belongs to the other lanes).
 *
 * Decode (confident): toggles the lbl_80367705 byte flag, then stores 2 into
 * the arg2 struct byte at 0x39 when the NEW flag value is 0 and 0 when it is
 * nonzero; returns 0 (int). arg0 (r3) and arg1 (r4) are unused; arg2 (r5) is
 * a byte-addressable struct pointer.
 *
 * Best shape (this file, banked after compile v1 of this lane):
 *   int fn_800A0348(void* arg0, void* arg1, void* arg2) {
 *       unsigned char b = lbl_80367705;
 *       int val = 2;
 *       b ^= 1;
 *       lbl_80367705 = b;
 *       if (b != 0) val = 0;
 *       *(unsigned char*)((char*)arg2 + 0x39) = val;
 *       return 0;
 *   }
 *
 * The twins' dead classes carry over unchanged (w19: 10 source spellings
 * incl. ternary/register-qualified/if-else; w20: 4 more incl. arg-reuse;
 * w22: declaration-order swap and reassigned-param probes; knob class
 * measured dead: -opt level=4,noschedule and -schedule off regressed to
 * 10 of 10 or same-count, rows 1021/1028/1029).
 *
 * Named wall (shared): the DOL's val-in-r0 / load-r3 / xor-r4 coloring
 * needs the val's live range colored before the sda21 load's temp AND the
 * load kept as a separate web from the xor result; constant-assignment val
 * defs are rematerializable and color last under every source spelling.
 *
 * Next lever: an allocator-context mechanism outside source spelling (same
 * class as DECISIONS rows 992/1004/969): neighbor-TU r0 pre-coloring (row
 * 992 class) — an object-graph change a lane cannot do.
 */

extern unsigned char lbl_80367705;

int fn_800A0348(void* arg0, void* arg1, void* arg2) {
    unsigned char b = lbl_80367705;
    int val = 2;
    b ^= 1;
    lbl_80367705 = b;
    if (b != 0) {
        val = 0;
    }
    *(unsigned char*)((char*)arg2 + 0x39) = val;
    return 0;
}
