extern void fn_8010446C(...);
extern void fn_801044CC(...);
extern void fn_8000BDCC(...);
extern void fn_8000C198(...);
extern void fn_8000CBC8(...);
extern void fn_800A86A4(...);
extern unsigned char lbl_8027C790;
extern unsigned char lbl_80298A98;

asm void fn_8010446C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027C790@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8027C790@l
    addi r3, r3, 0xfe
    stw r31, 0xc(r1)
    bl fn_8000BDCC
    mr. r31, r3
    beq L_801044A4
    bl fn_800A86A4
    mr r3, r31
    li r4, 0x0
    bl fn_8000C198
    L_801044A4:
    lis r3, lbl_80298A98@ha
    mr r4, r31
    addi r3, r3, lbl_80298A98@l
    bl fn_8000CBC8
    lwz r0, 0x14(r1)
    li r3, 0x6
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801044CC(...) {
    nofralloc
    lis r3, lbl_8027C790@ha
    addi r3, r3, lbl_8027C790@l
    addi r3, r3, 0x1cb
    blr
}
