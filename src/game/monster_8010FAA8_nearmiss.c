/* NEARMISS - unregistered draft, 3 variants burned, size-exact 212B, 10 masked
 * word diffs vs DOL fn_8010FAA8 (.text 0x8010FAA8-0x8010FB7C).
 * Wall: mwcc's callee-saved allocation and case-9 load scheduling mirror the
 * DOL. Ours allocates (t=r31, i=r30, p=r29); DOL has (i=r31, t=r30, p=r29),
 * so the prologue init pair swaps (+0x14/+0x1c/+0x24, cascading to +0xa8/
 * +0xac/+0xb0) and case 9 loads p[0] before p[1] (+0x68/+0x70/+0x78/+0x7c)
 * where DOL loads p[1] first. The switch chain (cmpwi 9/beq, bge, cmpwi
 * 6/beq), the dist/type logic, and the advance block (p += 8 then i++) all
 * match.
 * Tried: declarations (i, t, p) with inline inits; plain declarations plus
 * assignment statements in the same order; while-loop with body-end
 * increments. All three emit the identical object - declaration/statement
 * order and loop shape do not move the allocation.
 * Resume: find the source spelling that pins i's initialization ahead of
 * t's (DOL emits li r31, 0 before addi r30, r3, lbl@l), and the one that
 * schedules the p[1] load ahead of p[0] in case 9 while keeping the add
 * order (base + p0) + (p1 << 6).
 */
extern void fn_8001F91C(void*, unsigned char, unsigned char, char);

extern unsigned char lbl_802CA518[];
extern unsigned char lbl_8032BB58[];

void fn_8010FAA8(void) {
    int i = 0;
    unsigned char* t = lbl_8032BB58;
    unsigned char* p = t;

    for (; i < ((int*)t)[0x80]; p += 8, i++) {
        unsigned char type = p[2];

        switch (type) {
        case 6:
            fn_8001F91C(lbl_802CA518, p[0], p[1], (signed char)p[3]);
            break;
        case 9: {
            unsigned char* q = lbl_802CA518 + (signed char)p[0] + ((signed char)p[1] << 6);

            if (q[0xd] == 0) {
                q[0x300d] |= 2;
            }
            break;
        }
        }
    }
}