/* fn_80026AF4 (220B, .text 0x80026AF4-0x80026BD0) carved from
   game/item_80026A80.s. Two-candidate item picker over the BattleAnimState
   global (.bss, ha/l materialization): candidate 1 = base when
   base->f190->f8 == 0 && base->f2C6 != 0; candidate 2 = base+0x2E0
   (named local, addi hoisted early) gated on the low bit of the
   base->flagC word (clrlwi. 31 - the flag word btlanm ORs 0x400/0x800
   into) with the same f8/f2C6 pair. The block-2 flag read re-materializes
   the global (fresh lis/addi pair at the merge, per-BB CSE only). Then:
   cand NULL or (signed char)cand->f1A8 == 0 -> return 0; v = p ? p->f12
   : 0xC as unsigned char (clrlwi. 24 at the ternary join), then
   fn_800910D8((signed char)v, a, -1, -1, -1) - the incoming arg rides
   through mr r4,r3 before the extsb - and return 1. */

extern void fn_800910D8(signed char, int, signed char, signed char, signed char);

struct S26AF4 {
    unsigned char pad00[0x8];
    unsigned char f8;        /* 0x8 */
    unsigned char pad09[0x9];        /* 0x9-0x11 */
    unsigned char f12;       /* 0x12 */
    unsigned char pad13[0x190 - 0x13];   /* 0x13-0x18F */
    struct S26AF4* f190;     /* 0x190 */
    unsigned char pad194[0x1A8 - 0x194]; /* 0x194-0x1A7 */
    signed char f1A8;        /* 0x1A8 */
    unsigned char pad1A9[0x28C - 0x1A9]; /* 0x1A9-0x28B */
    struct S26AF4* f28C;     /* 0x28C */
    unsigned char pad290[0x2C6 - 0x290]; /* 0x290-0x2C5 */
    unsigned char f2C6;      /* 0x2C6 */
    unsigned char pad2C7[0xCAC - 0x2C7]; /* 0x2C7-0xCAB */
    unsigned int flagC;      /* 0xCAC */
};

extern struct S26AF4 BattleAnimState;

int fn_80026AF4(int a) {
    struct S26AF4* second = (struct S26AF4*)((char*)&BattleAnimState + 0x2E0);
    struct S26AF4* cand = 0;

    if (BattleAnimState.f190->f8 == 0 && BattleAnimState.f2C6 != 0)
        cand = &BattleAnimState;
    if ((BattleAnimState.flagC & 1) == 0) {
        if (second->f190->f8 == 0 && second->f2C6 != 0)
            cand = second;
    }
    if (cand == 0) return 0;
    if (cand->f1A8 == 0) return 0;
    {
        struct S26AF4* p = cand->f28C;
        unsigned char v = (p != 0) ? p->f12 : 0xC;

        fn_800910D8((signed char)v, a, -1, -1, -1);
    }
    return 1;
}