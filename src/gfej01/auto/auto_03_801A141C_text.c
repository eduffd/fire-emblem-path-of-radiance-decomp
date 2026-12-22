extern void fn_801A141C(...);
extern void fn_801A1454(...);
extern void fn_801A14E0(...);
extern void fn_801A1520(...);
extern void fn_801A1558(...);
extern void fn_801A172C(...);
extern void fn_800195C8(...);
extern void fn_80027988(...);
extern void fn_80029DFC(...);
extern void fn_80029F64(...);
extern void fn_8002A0CC(...);
extern void fn_8002E9A8(...);
extern void fn_8002EA90(...);
extern void fn_80035440(...);
extern void fn_800374DC(...);
extern void fn_8003A290(...);
extern void fn_80101E3C(...);
extern void fn_801A18F4(...);
extern void fn_801A2760(...);
extern void fn_801A28F4(...);
extern void fn_801A536C(...);
extern void fn_801A5524(...);
extern unsigned char lbl_802748E0;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_802ED5E0;
extern unsigned char lbl_8032EEFC;

asm void fn_801A141C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80029DFC
    lis r3, lbl_802ED5E0@ha
    addi r3, r3, lbl_802ED5E0@l
    lwz r3, 0x0(r3)
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A1454(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802ED5C8@ha
    lis r6, lbl_8032EEFC@ha
    stw r0, 0x14(r1)
    addi r5, r4, lbl_802ED5C8@l
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r6, lbl_8032EEFC@l
    lwz r4, 0x0(r5)
    lwz r5, 0x4(r5)
    bl fn_801A5524
    lis r3, lbl_802ED5C8@ha
    lis r5, lbl_8032EEFC@ha
    addi r4, r3, lbl_802ED5C8@l
    lbz r4, 0xa(r4)
    addi r3, r5, lbl_8032EEFC@l
    bl fn_801A2760
    lis r3, lbl_8032EEFC@ha
    addi r3, r3, lbl_8032EEFC@l
    bl fn_80035440
    lis r3, lbl_802ED5C8@ha
    addi r3, r3, lbl_802ED5C8@l
    bl fn_80027988
    lis r4, fn_801A14E0@ha
    lwz r3, 0x0(r3)
    addi r5, r4, fn_801A14E0@l
    mr r4, r31
    bl fn_801A18F4
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A14E0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032EEFC@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    addi r31, r3, lbl_8032EEFC@l
    addi r3, r31, 0x484
    bl fn_80101E3C
    lwz r3, 0x560(r31)
    addi r3, r3, 0x1a4
    bl fn_80101E3C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A1520(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80029F64
    lis r3, lbl_802ED5E0@ha
    addi r3, r3, lbl_802ED5E0@l
    lwz r3, 0x0(r3)
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A1558(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802ED5C8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r4, lbl_802ED5C8@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lwz r29, 0x0(r3)
    bl fn_80027988
    lis r4, lbl_802748E0@ha
    lwz r28, 0x0(r3)
    addi r3, r4, lbl_802748E0@l
    addi r3, r3, 0x1d6
    bl fn_800195C8
    cmplw r28, r3
    bne L_801A15AC
    li r30, 0xa
    b L_801A1650
    L_801A15AC:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x1df
    bl fn_800195C8
    cmplw r28, r3
    bne L_801A15CC
    li r30, 0x14
    b L_801A1650
    L_801A15CC:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x1ea
    bl fn_800195C8
    cmplw r28, r3
    bne L_801A15EC
    li r30, 0x50
    b L_801A1650
    L_801A15EC:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x1f6
    bl fn_800195C8
    cmplw r28, r3
    bne L_801A160C
    li r30, 0xa
    b L_801A1650
    L_801A160C:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x201
    bl fn_800195C8
    cmplw r28, r3
    bne L_801A162C
    li r30, 0xa
    b L_801A1650
    L_801A162C:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x20d
    bl fn_800195C8
    cmplw r28, r3
    bne L_801A164C
    li r30, 0x50
    b L_801A1650
    L_801A164C:
    li r30, 0x0
    L_801A1650:
    mr r3, r29
    bl fn_8003A290
    extsb r0, r3
    mr r3, r29
    mr r4, r28
    add r28, r30, r0
    bl fn_8002A0CC
    lis r3, lbl_802ED5E0@ha
    li r29, 0x0
    addi r30, r3, lbl_802ED5E0@l
    b L_801A16A0
    L_801A167C:
    mr r3, r30
    mr r4, r29
    bl fn_8002E9A8
    bl fn_8002EA90
    lbz r0, 0x1a8(r3)
    extsb r0, r0
    add r4, r28, r0
    bl fn_800374DC
    addi r29, r29, 0x1
    L_801A16A0:
    lwz r0, 0x0(r30)
    cmpw r29, r0
    blt L_801A167C
    lis r3, lbl_802ED5C8@ha
    lis r6, lbl_8032EEFC@ha
    addi r4, r3, lbl_802ED5C8@l
    li r5, -0x1
    lwz r4, 0x0(r4)
    addi r3, r6, lbl_8032EEFC@l
    bl fn_801A536C
    lis r3, lbl_802ED5C8@ha
    lis r5, lbl_8032EEFC@ha
    addi r4, r3, lbl_802ED5C8@l
    lbz r4, 0xa(r4)
    addi r3, r5, lbl_8032EEFC@l
    bl fn_801A2760
    lis r3, lbl_8032EEFC@ha
    addi r3, r3, lbl_8032EEFC@l
    bl fn_80035440
    lis r3, lbl_802ED5C8@ha
    addi r3, r3, lbl_802ED5C8@l
    bl fn_80027988
    lwz r3, 0x0(r3)
    mr r4, r31
    li r5, 0x0
    bl fn_801A18F4
    lwz r0, 0x24(r1)
    li r3, 0x0
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801A172C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802ED5C8@ha
    lis r6, lbl_8032EEFC@ha
    stw r0, 0x24(r1)
    addi r5, r4, lbl_802ED5C8@l
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r6, lbl_8032EEFC@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r4, 0x0(r5)
    lwz r5, 0x4(r5)
    bl fn_801A5524
    lis r3, lbl_802ED5C8@ha
    lis r5, lbl_8032EEFC@ha
    addi r4, r3, lbl_802ED5C8@l
    lbz r4, 0xa(r4)
    addi r3, r5, lbl_8032EEFC@l
    bl fn_801A2760
    lis r3, lbl_802ED5C8@ha
    addi r3, r3, lbl_802ED5C8@l
    bl fn_80027988
    lis r5, lbl_802ED5C8@ha
    lis r4, lbl_802748E0@ha
    lwz r30, 0x0(r3)
    addi r3, r4, lbl_802748E0@l
    lwz r29, lbl_802ED5C8@l(r5)
    addi r3, r3, 0x1d6
    bl fn_800195C8
    cmplw r30, r3
    bne L_801A17B4
    li r30, 0xa
    b L_801A1858
    L_801A17B4:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x1df
    bl fn_800195C8
    cmplw r30, r3
    bne L_801A17D4
    li r30, 0x14
    b L_801A1858
    L_801A17D4:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x1ea
    bl fn_800195C8
    cmplw r30, r3
    bne L_801A17F4
    li r30, 0x50
    b L_801A1858
    L_801A17F4:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x1f6
    bl fn_800195C8
    cmplw r30, r3
    bne L_801A1814
    li r30, 0xa
    b L_801A1858
    L_801A1814:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x201
    bl fn_800195C8
    cmplw r30, r3
    bne L_801A1834
    li r30, 0xa
    b L_801A1858
    L_801A1834:
    lis r3, lbl_802748E0@ha
    addi r3, r3, lbl_802748E0@l
    addi r3, r3, 0x20d
    bl fn_800195C8
    cmplw r30, r3
    bne L_801A1854
    li r30, 0x50
    b L_801A1858
    L_801A1854:
    li r30, 0x0
    L_801A1858:
    mr r3, r29
    bl fn_8003A290
    add r0, r30, r3
    lis r3, lbl_8032EEFC@ha
    extsb r4, r0
    addi r3, r3, lbl_8032EEFC@l
    bl fn_801A28F4
    lis r3, lbl_8032EEFC@ha
    addi r3, r3, lbl_8032EEFC@l
    bl fn_80035440
    lis r3, lbl_802ED5C8@ha
    addi r3, r3, lbl_802ED5C8@l
    bl fn_80027988
    lwz r3, 0x0(r3)
    mr r4, r31
    li r5, 0x0
    bl fn_801A18F4
    lwz r0, 0x24(r1)
    li r3, 0x0
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
