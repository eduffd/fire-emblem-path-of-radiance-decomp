/* Near-miss kit: monster_801E32C4 (fn_801E3308, DOL 236B; best obj 200B).
 *
 * FIED-7I lane, 2026-12-05: six source spellings, all 200B; 2-6 compile
 * byte-identical — the spelling below is representative:
 *   1. do/while(--i) with signed char checks   -> addic./bne, extsb.
 *   2. for(;i;i--) with unsigned char checks   -> CTR, hoisted base
 *   3. for(i=3;i!=0;i--) same                  -> identical
 *   4. inner j<10 loop + goto (unrolled)       -> identical
 *   5. while(i--)                              -> identical
 *   6. comma-clause i--, off += 0xa            -> identical
 *
 * What the object gets right vs the DOL: CTR loop (mtctr r0 / bdnz,
 * trip 3), unsigned cmplwi r0, 0 checks, flat beq-to-exit per check,
 * (count + 1) & 0xff tail via addi r0, r4, 1 / clrlwi r3, r0, 24.
 *
 * The wall (instruction-selection level, not source level): mwcc folds
 * the subscript base ONCE — `add r4, r3, r6` (arg0 + off, off still 0)
 * in the preheader — and then addresses every check off r4 with direct
 * displacements 0x12..0x1b, while `off += 0xa` keeps updating r6, a
 * register no later instruction reads. The loop therefore re-checks the
 * same ten bytes three times, which is NOT the C semantics; the DOL
 * instead keeps off live in r5 and emits per-check
 * `addi r0, r5, k` + `lbzx r0, r3, r0` (arg0 stays in r3, never
 * re-based), count in r4, and the count++ interleaved between the
 * addi and the lbzx. Registers shift as a consequence: count r5/off r6
 * vs the DOL's count r4/off r5 (the phantom base ate r4).
 *
 * Retry lever: none found in source. Shapes 2-6 all converge to the same
 * folded-base object, so the fold happens after loop-shape
 * normalization. A future attempt needs either a compiler-level lever
 * (pragma/flag suppressing the base fold for CTR loops with break) or a
 * subscript shape whose IR node the selector refuses to fold — e.g. an
 * index expression the optimizer cannot prove loop-invariant-free. The
 * trio kit (monster_800C2AE0_nearmiss.c) documents the sibling
 * register-colour walls in the same band.
 */

int fn_801E3308(char* arg0) {
    int count;
    int off;
    int i;
    count = 0;
    off = 0;
    for (i = 3; i != 0; i--) {
        if ((unsigned char)arg0[off + 0x12] == 0) break;
        count++;
        if ((unsigned char)arg0[off + 0x13] == 0) break;
        count++;
        if ((unsigned char)arg0[off + 0x14] == 0) break;
        count++;
        if ((unsigned char)arg0[off + 0x15] == 0) break;
        count++;
        if ((unsigned char)arg0[off + 0x16] == 0) break;
        count++;
        if ((unsigned char)arg0[off + 0x17] == 0) break;
        count++;
        if ((unsigned char)arg0[off + 0x18] == 0) break;
        count++;
        if ((unsigned char)arg0[off + 0x19] == 0) break;
        count++;
        if ((unsigned char)arg0[off + 0x1A] == 0) break;
        count++;
        if ((unsigned char)arg0[off + 0x1B] == 0) break;
        count++;
        off += 0xa;
    }
    return (count + 1) & 0xff;
}