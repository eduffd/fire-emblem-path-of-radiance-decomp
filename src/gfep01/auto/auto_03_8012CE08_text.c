extern void fn_8012CE08(...);
extern void fn_8012CE34(...);
extern void fn_8012CE80(...);
extern void fn_8010A314(...);
extern void fn_8023AAE4(...);
extern unsigned char lbl_8027ED98;
extern unsigned char lbl_80339E60;
extern unsigned char lbl_80375D38;

asm void fn_8012CE08(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x4(r3)
    lwz r12, 0x88(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012CE34(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, lbl_80375D38(r0)
    bl fn_8010A314
    lis r4, lbl_8027ED98@ha
    lis r6, lbl_80339E60@ha
    addi r4, r4, lbl_8027ED98@l
    clrlwi r5, r3, 24
    addi r3, r6, lbl_80339E60@l
    addi r4, r4, 0x144
    crclr 6
    bl fn_8023AAE4
    lwz r0, 0x14(r1)
    lis r3, lbl_80339E60@ha
    addi r3, r3, lbl_80339E60@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012CE80(...) {
    nofralloc
    lis r3, lbl_8027ED98@ha
    addi r3, r3, lbl_8027ED98@l
    addi r3, r3, 0x155
    blr
}
