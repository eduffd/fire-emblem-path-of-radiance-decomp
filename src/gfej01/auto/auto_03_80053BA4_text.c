extern void fn_80053BA4(...);
extern void fn_80049FDC(...);
extern void fn_8004A0E4(...);
extern void fn_80054B94(...);
extern void fn_80055034(...);
extern void fn_80055058(...);
extern void fn_8005524C(...);
extern void fn_8005EAB0(...);
extern void fn_8005EC78(...);
extern void fn_8005FE64(...);
extern void fn_80060230(...);
extern void fn_8006061C(...);
extern unsigned char lbl_80264A5C;
extern unsigned char lbl_80365C9C;
extern unsigned char lbl_80366A84;
extern unsigned char lbl_80366AC4;

asm void fn_80053BA4(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stfd f31, 0x90(r1)
    psq_st f31, 0x98(r1), 0, 0
    stw r31, 0x8c(r1)
    stw r30, 0x88(r1)
    stw r29, 0x84(r1)
    mr r30, r3
    lwz r3, 0x30(r3)
    lwz r31, 0x5c(r3)
    mr r3, r31
    bl fn_8005EAB0
    clrlwi. r0, r3, 24
    beq L_80053E88
    lwz r5, 0x30(r30)
    lbz r0, 0x3(r5)
    extsb. r0, r0
    bge L_80053C58
    lwz r3, 0x2c(r5)
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 30
    beq L_80053C04
    b L_80053C44
    L_80053C04:
    lfs f2, 0xc(r5)
    mr r3, r31
    lfs f1, 0x10(r5)
    addi r4, r1, 0x54
    lfs f0, 0x14(r5)
    stfs f2, 0x30(r1)
    stfs f1, 0x34(r1)
    lwz r6, 0x30(r1)
    stfs f0, 0x38(r1)
    lwz r5, 0x34(r1)
    lwz r0, 0x38(r1)
    stw r6, 0x54(r1)
    stw r5, 0x58(r1)
    stw r0, 0x5c(r1)
    bl fn_80049FDC
    b L_80053C58
    L_80053C44:
    lfs f1, lbl_80366AC4(r0)
    mr r3, r31
    fmr f2, f1
    fmr f3, f1
    bl fn_8004A0E4
    L_80053C58:
    mr r3, r31
    li r4, 0x28
    bl fn_8005EC78
    clrlwi. r0, r3, 24
    beq L_80053D20
    lwz r5, 0x30(r30)
    lfs f2, 0xc(r5)
    lfs f1, 0x10(r5)
    lfs f0, 0x14(r5)
    stfs f2, 0x24(r1)
    stfs f1, 0x28(r1)
    lwz r4, 0x24(r1)
    stfs f0, 0x2c(r1)
    lwz r3, 0x28(r1)
    lwz r0, 0x2c(r1)
    stw r4, 0x6c(r1)
    stw r3, 0x70(r1)
    stw r0, 0x74(r1)
    lwz r3, 0x2c(r5)
    bl fn_80054B94
    lis r4, lbl_80264A5C@ha
    stw r3, 0x14(r1)
    addi r4, r4, lbl_80264A5C@l
    lfs f31, lbl_80366A84(r0)
    mr r3, r31
    addi r4, r4, 0x15a
    bl fn_8006061C
    mr. r29, r3
    blt L_80053CEC
    mr r3, r31
    mr r4, r29
    addi r5, r1, 0x6c
    bl fn_80060230
    mr r3, r31
    mr r4, r29
    bl fn_8005FE64
    fmr f31, f1
    L_80053CEC:
    lwz r5, 0x14(r1)
    fmr f1, f31
    lwz r7, 0x6c(r1)
    addi r3, r1, 0x48
    lwz r6, 0x70(r1)
    addi r4, r1, 0xc
    lwz r0, 0x74(r1)
    stw r5, 0xc(r1)
    li r5, 0x0
    stw r7, 0x48(r1)
    stw r6, 0x4c(r1)
    stw r0, 0x50(r1)
    bl fn_8005524C
    L_80053D20:
    mr r3, r31
    li r4, 0x29
    bl fn_8005EC78
    clrlwi. r0, r3, 24
    beq L_80053DFC
    lwz r5, 0x30(r30)
    lfs f2, 0xc(r5)
    lfs f1, 0x10(r5)
    lfs f0, 0x14(r5)
    stfs f2, 0x18(r1)
    stfs f1, 0x1c(r1)
    lwz r4, 0x18(r1)
    stfs f0, 0x20(r1)
    lwz r3, 0x1c(r1)
    lwz r0, 0x20(r1)
    stw r4, 0x60(r1)
    stw r3, 0x64(r1)
    stw r0, 0x68(r1)
    lwz r3, 0x2c(r5)
    bl fn_80054B94
    lis r4, lbl_80264A5C@ha
    stw r3, 0x10(r1)
    addi r4, r4, lbl_80264A5C@l
    lfs f31, lbl_80366A84(r0)
    mr r3, r31
    addi r4, r4, 0x15a
    bl fn_8006061C
    mr. r29, r3
    blt L_80053DB4
    mr r3, r31
    mr r4, r29
    addi r5, r1, 0x60
    bl fn_80060230
    mr r3, r31
    mr r4, r29
    bl fn_8005FE64
    fmr f31, f1
    L_80053DB4:
    lwz r3, 0x30(r30)
    lwz r3, 0x48(r3)
    bl fn_80055034
    lwz r5, 0x10(r1)
    fmr f1, f31
    lwz r7, 0x60(r1)
    addi r3, r1, 0x3c
    lwz r6, 0x64(r1)
    addi r4, r1, 0x8
    lwz r0, 0x68(r1)
    stw r5, 0x8(r1)
    li r5, 0x0
    stw r7, 0x3c(r1)
    stw r6, 0x40(r1)
    stw r0, 0x44(r1)
    bl fn_80055058
    lwz r4, 0x30(r30)
    stw r3, 0x48(r4)
    L_80053DFC:
    mr r3, r31
    li r4, 0x2a
    bl fn_8005EC78
    clrlwi. r0, r3, 24
    beq L_80053E28
    lwz r3, 0x30(r30)
    lwz r3, 0x48(r3)
    bl fn_80055034
    lwz r3, 0x30(r30)
    li r0, 0x0
    stw r0, 0x48(r3)
    L_80053E28:
    mr r3, r31
    li r4, 0x1c
    bl fn_8005EC78
    clrlwi. r0, r3, 24
    beq L_80053E58
    lwz r0, lbl_80365C9C(r0)
    ori r0, r0, 0x1
    stw r0, lbl_80365C9C(r0)
    lwz r3, 0x30(r30)
    lwz r0, 0x8(r3)
    oris r0, r0, 0x4000
    stw r0, 0x8(r3)
    L_80053E58:
    mr r3, r31
    li r4, 0x1d
    bl fn_8005EC78
    clrlwi. r0, r3, 24
    beq L_80053E88
    lwz r0, lbl_80365C9C(r0)
    clrrwi r0, r0, 1
    stw r0, lbl_80365C9C(r0)
    lwz r3, 0x30(r30)
    lwz r0, 0x8(r3)
    rlwinm r0, r0, 0, 2, 0
    stw r0, 0x8(r3)
    L_80053E88:
    psq_l f31, 0x98(r1), 0, 0
    lwz r0, 0xa4(r1)
    lfd f31, 0x90(r1)
    lwz r31, 0x8c(r1)
    lwz r30, 0x88(r1)
    lwz r29, 0x84(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}
