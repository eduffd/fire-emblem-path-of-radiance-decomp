/* NEAR-MISS KIT, unregistered (FIED-8 wave 3, lane serial). Do NOT add to configure.py.
 * Target: fn_8010E804 (.text 0x8010E804-0x8010EA20, 0x21C) sliced from
 * game/monster_8010D384.s. Two variants spent (inline-base spelling, then a
 * hoisted row+cell spelling); carve reverted; unit stays registered asm.
 * State: the second spelling compiles SIZE-EXACT (540B = 0x21C) with 32 word
 * diffs vs the DOL, all register coloring: ours arg1=r25/arg3=r26/n=r24 with
 * loop values x0=r30/x1=r29/y1=r28/y=r26/x=r27; DOL arg1=r24/arg3=r25/n=r28
 * with x0=r27/x1=r26/y1=r25/y=r24/x=r23. No source-level lever identified
 * for the coloring (wave-2 wall B class).
 * Walls (measured, tools/o2dol.py --diff of the built object vs the DOL):
 * A. (variant 1, fixed in variant 2) inline lbl-based address expressions made
 *    mwcc recompute (lbl + x + y6) per load: 6 words for the 0x1e72 byte load
 *    and 5 for the +0xd load vs the DOL's 3 and 1 (it keeps row = lbl + y6 in
 *    r29 per outer iteration and cell = row + (s8)x in r21 across the
 *    fn_800FE84C call). 568B vs 540B -> layout shift. Fixed by hoisting row
 *    and cell as variables.
 * B. (open) register coloring: with the structure exact, mwcc still colors the
 *    loop values one band higher than the DOL (ours r26-r30, DOL r23-r27) and
 *    n=r24 vs r28. Both allocators skip the lowest free callee-saved regs, so
 *    the choice is not lowest-first; no principled source nudge found in the
 *    timebox.
 * Reusable findings: the dead-beq shape is real - `if (c == 0) continue;` then
 * `if (c != 0) { t = tbl; } else { t = 0; }` emits cmplwi/beq/beq (the second
 * beq dead, flags CSE'd, no second cmplwi) + tbl/b/li, byte-identical to the
 * DOL block; D384's live re-test of the same shape confirms flag liveness, not
 * source shape, decides the re-emit. The +0x10000/-0x1e72 grid idiom lowers to
 * addis rX,rBase,1 + lbz -0x1e72(rX) when the base is row+x (NOT the
 * fn_800AA304 hoisted-p lbzx form). The 0x818e halfword load needs the same
 * addis+disp decomposition (0x818E > 0x7FFF). cmplwi-family words (0x28) appear
 * for byte-valued tests, cmpwi (0x2C) for signed short tests. Param spelling
 * that matched: short arg1/arg2/arg4 (extsh at use), int arg3 ((s8)(arg3-1)),
 * void* arg0; fn_800FE84C/fn_80015610 as int returns with explicit & 0xff
 * tests (clrlwi); bounds clamps as if-ladders emit cmpw + bge/ble skip + mr.
 * Retry lever: find the source shape that colors the loop values into
 * r23-r27 (DOL band) - candidates: declaration order, statement order of the
 * four clamps, or hoisting (s8)x.
 */

/* Sliced from game/monster_8010D384.s (.text 0x8010E804-0x8010EA20). */

extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802B14E4[];

extern void SetActiveMapGrid(unsigned char *, int);
extern void fn_80022DAC(unsigned char *, int, int);
extern void fn_8001F9C4(unsigned char *, signed char, signed char, signed char, int);
extern int fn_800FE84C(signed char, signed char);
extern int fn_80015610(void *, void *);

int fn_8010E804(void *arg0, short arg1, short arg2, int arg3, short arg4) {
    int x0;
    int y0;
    int x1;
    int y1;
    int x;
    int y;
    int y6;
    int n;

    n = 0;
    SetActiveMapGrid(lbl_802CA518, 6);
    fn_80022DAC(lbl_802CA518, 11, -1);
    fn_8001F9C4(lbl_802CA518, (signed char)arg1, (signed char)arg2, (signed char)arg4, 1);
    fn_8001F9C4(lbl_802CA518, (signed char)arg1, (signed char)arg2, (signed char)(arg3 - 1), -1);
    SetActiveMapGrid(lbl_802CA518, 5);

    x0 = arg1 - arg4;
    if (x0 < (signed char)lbl_802CA518[8]) {
        x0 = (signed char)lbl_802CA518[8];
    }
    y0 = arg2 - arg4;
    if (y0 < (signed char)lbl_802CA518[9]) {
        y0 = (signed char)lbl_802CA518[9];
    }
    x1 = arg1 + arg4;
    if (x1 > (signed char)lbl_802CA518[0xa] - 1) {
        x1 = (signed char)lbl_802CA518[0xa] - 1;
    }
    y1 = arg2 + arg4;
    if (y1 > (signed char)lbl_802CA518[0xb] - 1) {
        y1 = (signed char)lbl_802CA518[0xb] - 1;
    }

    for (y = y0; y <= y1; y++) {
        short h;
        unsigned char c;
        unsigned char *row;
        void *t;

        y6 = (signed char)y << 6;
        row = lbl_802CA518 + y6;
        for (x = x0; x <= x1; x++) {
            char *cell;

            h = *(short *)(lbl_802CA518 + (((signed char)x + y6) * 2) + 0x818e);
            if (h < 0) {
                continue;
            }
            cell = (char *)row + (signed char)x;
            if (*(signed char *)(cell + 0x10000 - 0x1e72) != 0) {
                continue;
            }
            if ((fn_800FE84C((signed char)x, (signed char)y) & 0xff) != 0) {
                continue;
            }
            c = *(unsigned char *)(cell + 0xd);
            if (c == 0) {
                continue;
            }
            if (c != 0) {
                t = (void *)(lbl_802B14E4 + (c - 1) * 0x280);
            } else {
                t = 0;
            }
            if (((fn_80015610(*(void **)((char *)arg0 + 0x190), *(void **)((char *)t + 0x190)) & 0xff) != 1)
                && ((*(unsigned int *)((char *)t + 0x254) & 1) != 0)) {
                n++;
            }
        }
    }
    return n;
}