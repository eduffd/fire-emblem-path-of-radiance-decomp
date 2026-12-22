extern void fn_800CBCE8(...);
extern void fn_800CA2C4(...);
extern void fn_800CA320(...);
extern void fn_800CBEC0(...);
extern unsigned char lbl_802797A8;
extern unsigned char lbl_8033AEAC;
extern unsigned char lbl_80375B20;
extern unsigned char lbl_80375B24;

asm void fn_800CBCE8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r4
    stw r30, 0x28(r1)
    mr r30, r3
    lbz r0, lbl_80375B20(r0)
    cmplwi r0, 0x0
    beq L_800CBD24
    lwz r4, lbl_80375B24(r0)
    addi r5, r1, 0x10
    addi r4, r4, 0x2d0
    bl fn_800CA320
    b L_800CBD84
    L_800CBD24:
    lis r4, lbl_8033AEAC@ha
    addi r4, r4, lbl_8033AEAC@l
    lwz r4, 0x74c(r4)
    cmplwi r4, 0x0
    bne L_800CBD50
    lis r4, lbl_802797A8@ha
    addi r5, r1, 0xc
    addi r4, r4, lbl_802797A8@l
    addi r4, r4, 0x1bd
    bl fn_800CA320
    b L_800CBD84
    L_800CBD50:
    lwz r4, 0x0(r4)
    addi r3, r1, 0x14
    addi r5, r1, 0x8
    bl fn_800CA320
    mr r3, r30
    mr r4, r31
    addi r5, r1, 0x14
    addi r6, r31, 0x38
    addi r7, r31, 0x5c
    bl fn_800CBEC0
    addi r3, r1, 0x14
    li r4, -0x1
    bl fn_800CA2C4
    L_800CBD84:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
