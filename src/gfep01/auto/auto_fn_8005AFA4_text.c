extern void fn_8005AFA4(...);
extern unsigned char lbl_8028FB38;
extern unsigned char lbl_8028FBA4;
extern unsigned char lbl_8028FBEC;
extern unsigned char lbl_802FA7E8;
extern unsigned char lbl_802FA830;

asm void fn_8005AFA4(...) {
    nofralloc
    lis r7, lbl_8028FB38@ha
    lis r6, lbl_802FA7E8@ha
    lis r4, lbl_802FA830@ha
    lis r5, lbl_8028FBEC@ha
    lis r3, lbl_8028FBA4@ha
    addi r7, r7, lbl_8028FB38@l
    addi r6, r6, lbl_802FA7E8@l
    addi r4, r4, lbl_802FA830@l
    stw r7, 0x44(r6)
    addi r5, r5, lbl_8028FBEC@l
    addi r0, r3, lbl_8028FBA4@l
    stw r7, 0x44(r4)
    stw r5, 0x44(r6)
    stw r0, 0x44(r4)
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_80270808 = (TInitFunc)fn_8005AFA4;
