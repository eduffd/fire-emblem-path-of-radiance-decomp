/* Near-miss kit: monster_800C2AE0 / monster_800C2BBC / monster_800C2C98
 * (the 0x18-stride "restore default pattern" family, 200B each).
 *
 * FIED-7I lane, 2026-12-05: 9 trial builds on fn_800C2AE0, best spelling
 * below (V9). V9 compiles 204B vs the DOL's 200B with ~15 word diffs.
 * Prologue, check chain, and flag materialization are EXACT in V9:
 *   mulli r7, r4, 0x18   (stride)
 *   li r6, 0             (ok)
 *   add r8, r3, r7       (p = arg0 + stride)
 *   stb r5, -5(r8)       (arg2; BBC uses -0x6, C98 uses -0x7)
 *   5x (lbz + extsb. + bne fail)  for p[-0x17], p[-8], p[-7], p[-6], p[-5]
 *   4x (lbz + cmplwi + bne fail)  for p[-4..-2] == 0x80, p[-1] == 0xff
 *   li r6, 1 on the fall-through; clrlwi. r0, r6, 24; beq exit
 *
 * The wall, three parts (none reachable by source spelling found so far):
 * 1. q colour: V9's clear-block pointer q lands in r6; the DOL's q is r5
 *    (add r5, r3, r7). Every clear store then bases off a different reg.
 * 2. Zero merge: the DOL materializes the store zero ONCE in r4
 *    (li r4, 0) and reuses it for all ten stores AND the return value
 *    (mr r3, r4 at the exit — arg1's own register, so the failure path
 *    returns arg1 untouched and the success path returns 0). V9 emits two
 *    zeros (li r5, 0 for the stores, li r4, 0 for the return), +4B.
 * 3. Mixed bases: the DOL issues TWO of the ten clear stores through
 *    p/r8 — p[-0x17] and p[argbyte] — while the other eight go through
 *    q/r5. V9 routes all ten through q. The two-base split is value-based
 *    (-0x17 and the arg-byte offset in every sibling), not positional.
 *
 * Siblings share the check order and clear order (-0x18, -0x17, -5, -6,
 * -7, -8, -2, -3, -4, -1); only the arg-byte offset shifts: C2AE0 p[-5],
 * BBC p[-6], C98 p[-7]. A retry should attack parts 2 and 3 together:
 * the unified r4 zero implies `arg1 = 0` must feed the store zero, and
 * the two p-stores imply the original source really did hold two distinct
 * pointer expressions (type-distinct, since GVN folds same-type pairs).
 */

int fn_800C2AE0(char* arg0, int arg1, char arg2) {
    unsigned char ok;
    int stride;
    char* p;
    unsigned char* q;
    stride = arg1 * 0x18;
    ok = 0;
    p = arg0 + stride;
    p[-5] = arg2;
    if ((signed char)p[-0x17] == 0 && (signed char)p[-8] == 0 &&
        (signed char)p[-7] == 0 && (signed char)p[-6] == 0 &&
        (signed char)p[-5] == 0 && (unsigned char)p[-4] == 0x80 &&
        (unsigned char)p[-3] == 0x80 && (unsigned char)p[-2] == 0x80 &&
        (unsigned char)p[-1] == 0xff) {
        ok = 1;
    }
    if (ok) {
        q = (unsigned char*)arg0 + stride;
        arg1 = 0;
        q[-0x18] = 0;
        q[-0x17] = 0;
        q[-5] = 0;
        q[-6] = 0;
        q[-7] = 0;
        q[-8] = 0;
        q[-2] = 0x80;
        q[-3] = 0x80;
        q[-4] = 0x80;
        q[-1] = 0xff;
    }
    return arg1;
}