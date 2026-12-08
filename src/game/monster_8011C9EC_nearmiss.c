/* NEAR-MISS KIT (unregistered): monster_8011C9EC, .text 0x8011CA3C-0x8011CB18, 220B. Wall: argument-materialisation (DECISIONS row 1761).
 * DO NOT add to configure.py.
 *
 * MEASURED SPLIT - the unit is half-landed in substance:
 *   fn_8011CAAC  EXACT 108B (2 residual words, both bl reloc slots). It is a
 *     straight instance of the landed fn_800DC518 shape in
 *     src/game/monster_800DC454.c - same two callees, same `&local` spill -
 *     with the arg roles swapped. The DOL's `mr r6, r4` at +008 and
 *     `stw r5, 0x8(r1)` at +018 pin which param is which: the SECOND param
 *     (r4) feeds fn_800CA18C's 4th slot and the THIRD (r5) is the one whose
 *     address feeds fn_800C9BC4's. Declaring it (void*, int, void*) with
 *     `int local = arg1` swaps them and costs 6 words of scheduling.
 *   fn_8011CA3C  miss, 116B obj vs 112B DOL, 19 differing words of 28.
 *
 * THE WALL on fn_8011CA3C is one unexplained three-instruction triple, and it
 * is not reachable from any C spelling tried:
 *     lbz  r0, 0xc(r1)      <- reads a stack byte NOTHING in the function writes
 *     addi r6, r1, 0x8
 *     stb  r0, 0x8(r1)      <- copies it into the call's argument area
 * i.e. the DOL copies an uninitialised local into the argument area and passes
 * that address as fn_800DD598's 4th argument. `char local; ... &local` emits
 * only `addi r6, r1, 8` (no copy) and is 4 words long. fn_800DD598's prologue
 * overwrites r6 within four instructions and never reads the argument, so the
 * value cannot be recovered from the callee either.
 *
 * Second, independent gap: the DOL recomputes `obj + 0xac` after the
 * fn_800CA91C call (`addi r3, r30, 0xac` twice, obj kept in r30) while mwcc
 * keeps it live in r31 across the call, which forces a third callee-saved
 * save/restore pair (r29/r30/r31 vs r30/r31).
 *
 * NEXT LEVER: find a spelling that materialises the 4th argument through a
 * real argument-area slot rather than a register - the shape of a parameter
 * the ABI passes in memory - and check whether that also stops mwcc keeping
 * `obj + 0xac` live across the call.
 */
extern void fn_800CA91C(void *);
extern void fn_800CA18C(void *, void *, int, void *);
extern void fn_800C9BC4(void *, void *, int, int *);
extern void fn_800DD598(void *, void *, void *, char *);

void fn_8011CA3C(void *obj, void *arg1) {
    char local;

    fn_800CA91C((char *)obj + 0xac);
    *(int *)((char *)obj + 0xbc) = 0;
    if ((char *)obj + 0xac == arg1)
        return;
    fn_800DD598((char *)obj + 0xac, *(char **)((char *)arg1 + 8),
                *(char **)((char *)arg1 + 8) + *(int *)((char *)arg1 + 4) * 0xc,
                &local);
}

void fn_8011CAAC(void *obj, void *arg1, int arg2) {
    int local = arg2;

    fn_800CA18C((char *)obj + 0xac,
                *(char **)((char *)obj + 0xb4) + *(int *)((char *)obj + 0xb0) * 0xc,
                1, arg1);
    fn_800C9BC4((char *)obj + 0xb8,
                *(char **)((char *)obj + 0xc0) + *(int *)((char *)obj + 0xbc) * 4,
                1, &local);
}