extern void fn_80175CC8(...);
extern void fn_80175CF4(...);
extern void fn_80175D04(...);
extern void fn_8000D8EC(...);
extern unsigned char lbl_802717A8;

asm void fn_80175CC8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802717A8@ha
    addi r3, r3, lbl_802717A8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x57d
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80175CF4(...) {
    nofralloc
    lis r3, lbl_802717A8@ha
    addi r3, r3, lbl_802717A8@l
    addi r3, r3, 0x588
    blr
}

asm void fn_80175D04(...) {
    nofralloc
    li r3, 0x0
    blr
}
