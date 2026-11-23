/* nearmiss for fn_801CFCB4 (140B), slot w21d, preserved unregistered.
   Unrolled 4x2 byte-test loop over 0x10-stride subs at +0xec: registers and
   tail beqlr match, but mwcc folds the first p++ into lbzu (lbzu r4,
   0xfc(r3)) where the DOL materializes addi r3, r3, 0x10 after the first
   pair, and the constant/byte register split flips (dol: byte r4, const r0;
   obj: byte r0, const r4). 136 vs 140B in the 8x1 form, 140 vs 140 in the
   4x2 form with 28 word diffs. */
struct MonSub16 {
    char a;
    char pad0[7];
    char b;
    char pad1[7];
};

void fn_801CFCB4(void* arg0) {
    struct MonSub16* p = (void*)((char*)arg0 + 0xec);
    int i;
    for (i = 0; i < 4; i++) {
        if (p->a) {
            p->a = 3;
        }
        if (p->b) {
            p->b = 3;
        }
        p++;
    }
}
