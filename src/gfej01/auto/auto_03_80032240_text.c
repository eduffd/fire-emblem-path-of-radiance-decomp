extern void fn_80032240(...);
extern void fn_8003226C(...);
extern void fn_80032314(...);
extern void fn_80032334(...);
extern void fn_800195C8(...);
extern void fn_8001CD88(...);
extern void fn_8002E7D0(...);
extern void fn_8002EA90(...);
extern void fn_80037044(...);
extern void fn_800494E0(...);
extern unsigned char lbl_802634A8;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_80364C78;

asm void fn_80032240(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    lwz r3, 0x0(r3)
    bl fn_80037044
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8003226C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r31, 0x40(r4)
    cmplwi r31, 0x0
    bne L_800322A0
    li r3, 0x10
    b L_800322F8
    L_800322A0:
    mr r3, r31
    bl fn_8002EA90
    cmplwi r3, 0x0
    beq L_800322C0
    mr r3, r29
    mr r4, r30
    bl fn_8002E7D0
    b L_800322F8
    L_800322C0:
    lbz r0, 0x3(r31)
    cmplwi r0, 0x0
    beq L_800322F4
    lis r3, lbl_802ED5C8@ha
    lbz r6, 0x1(r31)
    lbz r5, 0x0(r31)
    addi r4, r3, lbl_802ED5C8@l
    li r0, 0x0
    li r3, 0x5
    stb r5, 0xf(r4)
    stb r6, 0x10(r4)
    stw r0, 0x4(r4)
    b L_800322F8
    L_800322F4:
    li r3, 0x0
    L_800322F8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80032314(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800494E0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80032334(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802634A8@ha
    addi r3, r3, lbl_802634A8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0xd5
    bl fn_800195C8
    mr r4, r3
    la r3, lbl_80364C78
    bl fn_8001CD88
    lwz r0, 0x14(r1)
    la r3, lbl_80364C78
    mtlr r0
    addi r1, r1, 0x10
    blr
}
