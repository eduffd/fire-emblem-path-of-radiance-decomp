/*
 * fn_8011D4C8 (292B, .text 0x8011D4C8-0x8011D5EC) near-miss kit.
 * Carved out of game/monster_8011D484.s; NOT registered in configure.py.
 *
 * STATUS: 292B obj vs 292B dol — size exact, structurally complete, 70 of 73
 * words aligned. Every remaining difference is three words in loop 1's
 * preheader (wall C below) plus reloc-masked slots.
 *
 * WALL A — SOLVED this session (dead-store elimination of a dead RMW).
 *   The DOL keeps `lhz / rlwinm 25,23 / sth` for `lbl_80367A58 &= ~0x80;`
 *   even though an unconditional `lbl_80367A58 = 0;` follows two words later,
 *   so mwcc's dead-store pass deletes the RMW and the object comes out 12B
 *   short. The lever that keeps it is a volatile cast on the RMW itself:
 *       *(volatile unsigned short*)&lbl_80367A58 &= ~0x80;
 *   That emits the same three words the DOL has. This retires the "no known
 *   lever" note on wall A in src/game/monster_8011DCDC_nearmiss.c, which
 *   measured the identical 12B shortfall on the identical shape — retry it
 *   there with this spelling before burning anything else on it.
 *
 * WALL C — OPEN (positional scheduler order in the first loop's preheader).
 *   The DOL emits, for BOTH loops, identically:
 *       li  r29, 0        ; counter
 *       mr  r28, r31      ; walker = tbl
 *       mr  r30, r29      ; store zero, copied from the counter
 *   The object reproduces that for loop 2 exactly. For loop 1 — the first
 *   loop after the early-out — it emits the walker copy first and then
 *   materialises the store zero with a fresh `li r30, 0`:
 *       mr  r28, r31
 *       li  r29, 0
 *       li  r30, 0
 *   Same three instructions, same registers, different order and a `li` where
 *   the DOL has an `mr`. The `mr` in the DOL depends on `li r29, 0` having
 *   been emitted first, so the order and the zero materialisation are one
 *   artefact, not two.
 *
 *   Measured invariant across eight source shapes — every one produced the
 *   same loop-1 preheader for the object:
 *     - comma init `for (i = 0, p = tbl; ...)`
 *     - split init `i = 0;` then `for (p = tbl; ...)`
 *     - declaration order `int i; void** p;` vs `void** p; int i;`
 *       (this one moved the register assignment onto the DOL's r28/r29 but
 *       not the emission order)
 *     - early `return` vs a wrapped `if (tbl != 0) { ... }`
 *     - `void* tbl` + `(void**)tbl` cast vs `void** tbl` + `tbl[12]`/`tbl[22]`
 *     - `continue` guards vs nested `if (... != 0)` bodies
 *     - separate counter/pointer variables per loop (made loop 2 worse)
 *   The divergence tracks loop position, not source shape: the second loop
 *   spells the DOL's way from identical source. No source lever found.
 *
 * NEXT LEVER (untested): an mwcc construct that forces a data dependency from
 * the store zero onto the counter, so the scheduler must emit `li counter`
 * before the zero. Nothing in the tried set creates one; a `volatile` int
 * counter or an asm-barriered counter init are the obvious candidates, and
 * both risk changing the counter's own materialisation.
 *
 * Layout facts carried over from src/game/monster_8011DCDC_nearmiss.c:
 *   lbl_80367A5C is void*, lbl_80367110 is s32, lbl_80367A58 is unsigned short.
 *   The fn_8000C0C0 node: pad00[0x30], s32 f30@0x30, void* f34[4]@0x34,
 *   u8 pad44[4]@0x44, void* f48[4]@0x48, void* f58@0x58, u8 pad5C[7],
 *   u8 f63@0x63, u8 pad64[4], s16 f68@0x68.
 *   So loop 1 walks p[13] (@0x34) and loop 2 walks p[18] (@0x48).
 */

extern unsigned char lbl_8028FE50[0x80];
extern void* lbl_80367A5C;
extern unsigned short lbl_80367A58;
extern unsigned long lbl_80367110;

extern void* fn_8000C0C0(void* arg0);
extern void fn_80122C84(void* arg0);
extern void fn_8007AD6C(void* arg0);
extern void fn_80109020(void* arg0);
extern void fn_8000C60C(void* arg0);
extern void fn_80120F0C(void);
extern void fn_800AA208(void);

void fn_8011D4C8(void) {
    void** p;
    int i;
    void** tbl;

    tbl = (void**)fn_8000C0C0(lbl_8028FE50);
    if (tbl == 0) {
        return;
    }
    for (i = 0, p = tbl; i < 4; i++, p++) {
        if (p[13] != 0) {
            fn_80122C84(p[13]);
            p[13] = 0;
        }
    }
    for (i = 0, p = tbl; i < 4; i++, p++) {
        if (p[18] != 0) {
            fn_8007AD6C(p[18]);
            p[18] = 0;
        }
    }
    tbl[12] = 0;
    if (lbl_80367A5C != 0) {
        fn_80109020(lbl_80367A5C);
        lbl_80367A5C = 0;
    }
    if (tbl[22] != 0) {
        fn_8000C60C(tbl[22]);
        tbl[22] = 0;
    }
    fn_80120F0C();
    if (lbl_80367A58 & 0x80) {
        fn_800AA208();
        *(volatile unsigned short*)&lbl_80367A58 &= ~0x80;
    }
    lbl_80367A58 = 0;
    lbl_80367110 &= ~0x2;
    fn_8000C60C(tbl);
}