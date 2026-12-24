/* PARKED near-miss for game/item_800285EC.s (.text 0x800285EC-0x8002863C,
 * 80B, fn_800285EC). Unregistered — the unit stays claimed by the tracked
 * game/item_800285EC.s (relink-proven). FIED-12A lane, wave w12a-g800285ec.
 *
 * Decode (confident): guard byte lbl_80367707 == 0 gates the body; loads
 * the u32 at BattleAnimState+0xcac; bit31 set -> fn_80098A9C(), else stores
 * v|0x10000000 back to the same slot and calls fn_800D5818(). No args, no
 * return value. BattleAnimState is full-address materialized (lis/addi pair),
 * NOT r13-sda21 like the guard byte.
 *
 * Best shape (this file, the if/else mask form):
 *   void fn_800285EC(void) {
 *       if (lbl_80367707 == 0) {
 *           int v = *(int*)(BattleAnimState + 0xcac);
 *           if (v & 0x80000000) {
 *               fn_80098A9C();
 *           } else {
 *               *(int*)(BattleAnimState + 0xcac) = v | 0x10000000;
 *               fn_800D5818();
 *           }
 *       }
 *   }
 * compiles size-exact 80B with 4 masked word diffs, ALL register homes,
 * first diff +0x0018:
 *   DOL: lis r4,hi / addi r5,r4,lo / lwz r4,0xcac(r5) / ... /
 *        oris r0,r4,0x1000 / stw r0,0xcac(r5)
 *   OBJ: lis r3,hi / addi r3,r3,lo / lwz r4,0xcac(r3) / ... /
 *        oris r0,r4,0x1000 / stw r0,0xcac(r3)
 * i.e. the DOL materializes the address as an UNFOLDED ha/l pair (hi-temp
 * r4, base r5) and colors the loaded value into the dead hi-temp r4; every
 * C shape tried folds the pair into r3 and colors the value r4. Test
 * idiom (clrrwi. bit-31 extract), value home, oris, branch layout, and
 * prologue/epilogue all match.
 *
 * Dead variant classes (nine compiles, one object each, all the identical
 * 4-word diff):
 *   v1 if (v < 0) signed compare — wrong idiom for this DOL (compiles to
 *      cmpwi r0,0 + bge where the DOL has clrrwi. + beq);
 *   v2 mask test, int v (the banked shape above);
 *   v3 mask test, unsigned int v — identical 4 diffs;
 *   v4 pointer-var base (int* p = (int*)(BattleAnimState + 0xcac)) — the
 *      materialization still folds into r3;
 *   v5 |= compound store form (slot |= 0x10000000) — identical;
 *   v6 early return with the decl mid-block — mwcc -lang=c C89 declaration
 *      placement rejects it (syntax error, no object);
 *   v7 early return, C89-legal top declarations — identical 4 diffs;
 *   v8 swapped if/else arms — identical;
 *   v9 extern int BattleAnimState[] + index 811 (0xcac/4), the row-152
 *      declaration-type lever — identical 4 diffs; declared type is inert
 *      for this allocation.
 *
 * Named wall: VR allocation order / register coloring — row 92's exact
 * signature ("13 diffs remain, all register-numbering (r4/r5, r3/r0) - VR
 * allocation order not reproduced") at 4 words instead of 13. The DOL's
 * unfolded ha/l pair with value-into-dead-hi-temp coloring is unreachable
 * from source spelling: row 151's empirical NV model (sda21-address VRs
 * descending from 31-H, ha/l-pair VRs ascending from 32-H) has no H that
 * yields the DOL's r4/r5-unfolded + r4-value window for a single-address
 * function, and the band's toggle-family waves reached the family-level
 * conclusion on the same class (src/game/monster_800A011C_nearmiss.c,
 * monster_800A0170_nearmiss.c, monster_800A02F4_nearmiss.c; DECISIONS
 * rows 992/1004/969/1018/1028/1029): the coloring window is allocator
 * context, not source spelling — scheduling knobs (-opt level=4,
 * noschedule / -schedule off / -proc 750) move the homes but never into
 * the DOL's window, and register/decl-type levers are inert.
 *
 * Next lever: an allocator-context mechanism outside source spelling —
 * the row-992 neighbor-TU pre-coloring class (an object-graph change a
 * single-unit lane cannot do), or whatever mechanism makes an ha/l pair
 * unfold under default -O4,p for a two-use sda-far address.
 *
 * Artifacts: .verify/w12a-g800285ec/ (banked object + o2dol --diff
 * listing for the v2 shape; the nine-variant sweep ran through the
 * standalone mwcc harness, listings reproduced in the diff above).
 */
extern unsigned char lbl_80367707;
extern unsigned char BattleAnimState[];
extern void fn_80098A9C(void);
extern void fn_800D5818(void);

void fn_800285EC(void) {
    if (lbl_80367707 == 0) {
        int v = *(int*)(BattleAnimState + 0xcac);
        if (v & 0x80000000) {
            fn_80098A9C();
        } else {
            *(int*)(BattleAnimState + 0xcac) = v | 0x10000000;
            fn_800D5818();
        }
    }
}