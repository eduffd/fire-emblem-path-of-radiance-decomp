/*
 * fn_8011D4C8 (292B, .text 0x8011D4C8-0x8011D5EC) near-miss kit.
 * Carved out of game/monster_8011D484.s; NOT registered in configure.py.
 *
 * STATUS: 292B obj vs 292B dol — size exact, structurally complete, 66 of 73
 * words aligned (23 raw differing words, 16 of them reloc slots). The 7 real
 * word diffs are the three in loop 1's preheader (wall C below) plus a tail
 * register-colour quartet (wall D below, measured 2026-12-10, FIED-13-D3).
 * The earlier "70 of 73, three words only" claim in this header did not hold
 * under the o2dol --diff probe; wall D was present in the kit all along.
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
 * WALL D — OPEN (tail register colour: read r0 vs DOL r4, FIED-13-D3).
 *   DOL tail:  +0xe8 lwz r4,lbl_80367110 / +0xec li r0,0 / +0xf0 sth r0,A58 /
 *              +0xf4 mr r3,r31 / +0xf8 rlwinm r0,r4,0,31,29 / +0xfc stw r0.
 *   Object:    the read lands in r0 and the A58 zero store is pushed to r3
 *              (li r3,0 / sth r3), so the rlwinm reads r0 in place.
 *   Mechanism: one root cause with a cascade (same shape row 1779 recorded).
 *   The read temp must survive the mr r3,r31 arg setup, so r3 is excluded;
 *   whichever of {read temp, A58 zero constant} is allocated first wins r0
 *   and pushes the other down. In the DOL the zero won r0; in every spelling
 *   here the read won r0. The zero is an anonymous rematerializable constant
 *   (scheduler materialisation, post-RA) in this spelling, so the read — a
 *   real RA unit — always beats it. Making the read a named local does not
 *   help: it is single-use and coalesces back into the anonymous temp.
 *
 *   MEASURED INVARIANT (9 further shapes, all byte-identical in the 7 diff
 *   words; probes under game cflags, wibo GC/2.7):
 *     - v1 named-local read-first (`var = lbl_80367110;` before the A58=0
 *       store, `lbl_80367110 = var & ~0x2;`) — coalesces, r0 again
 *     - v2/v3 counter init hoisted above the early-out call — REGRESSES:
 *       li r29,0 schedules before the bl FindProcInstance, layout shifts, 10 diffs
 *     - v4 comma walker-first (`for (p = tbl, i = 0; ...)`) — 15 raw diffs
 *     - v5 named zero variable per loop (`z = 0` in the comma, `p[13] = z`)
 *       — z coalesces away, loop zero stays li r30,0, wall C unchanged
 *     - v6 register-qualified read temp — unchanged
 *     - v7 block-scoped read temp — unchanged
 *     - v8 volatile-cast RMW on lbl_80367110 itself — unchanged
 *     - v9 volatile-QUALIFIED GLOBAL lbl_80367A58 (and plain `&= ~0x80`
 *       RMW) — unchanged, every A58 access identical
 *     - per-object `-opt level=4,peep,schedule,nocse` — inert here (23 raw
 *       unchanged), unlike the row-1734 CSE walls
 *   Precedent checked: landed fn_80120CE0.o carries the same
 *   `lbl_80367110 = lbl_80367110 & ~0x2` RMW with the read in r0 — anonymous
 *   RMW temps get r0 normally; the DOL's r4 here is the anomaly.
 *
 *   NEXT LEVERS (untested): find a spelling that makes the A58 zero a real
 *   RA unit allocated before the read temp (its live range currently starts
 *   at the scheduler's li, post-RA). Candidates: a store spelling that forces
 *   early constant materialisation, or a two-use read temp whose second use
 *   dies without adding a word. Wall C's dependency lever still has no
 *   honest source form found.
 *
 * Layout facts carried over from src/game/monster_8011DCDC_nearmiss.c:
 *   lbl_80367A5C is void*, lbl_80367110 is s32, lbl_80367A58 is unsigned short.
 *   The FindProcInstance node: pad00[0x30], s32 f30@0x30, void* f34[4]@0x34,
 *   u8 pad44[4]@0x44, void* f48[4]@0x48, void* f58@0x58, u8 pad5C[7],
 *   u8 f63@0x63, u8 pad64[4], s16 f68@0x68.
 *   So loop 1 walks p[13] (@0x34) and loop 2 walks p[18] (@0x48).
 */

extern unsigned char lbl_8028FE50[0x80];
extern void* lbl_80367A5C;
extern unsigned short lbl_80367A58;
extern unsigned long lbl_80367110;

extern void* FindProcInstance(void* arg0);
extern void fn_80122C84(void* arg0);
extern void fn_8007AD6C(void* arg0);
extern void fn_80109020(void* arg0);
extern void DestroyProcInstance(void* arg0);
extern void fn_80120F0C(void);
extern void fn_800AA208(void);

void fn_8011D4C8(void) {
    void** p;
    int i;
    void** tbl;

    tbl = (void**)FindProcInstance(lbl_8028FE50);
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
        DestroyProcInstance(tbl[22]);
        tbl[22] = 0;
    }
    fn_80120F0C();
    if (lbl_80367A58 & 0x80) {
        fn_800AA208();
        *(volatile unsigned short*)&lbl_80367A58 &= ~0x80;
    }
    lbl_80367A58 = 0;
    lbl_80367110 &= ~0x2;
    DestroyProcInstance(tbl);
}