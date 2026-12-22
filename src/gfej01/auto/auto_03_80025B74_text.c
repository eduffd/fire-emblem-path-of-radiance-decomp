extern void fn_80025B74(...);
extern void fn_80025BCC(...);
extern void fn_80025C24(...);
extern void fn_80025C70(...);
extern void fn_8001BF9C(...);
extern void fn_80036EC0(...);
extern void fn_8003D0A0(...);
extern void fn_8003DCFC(...);
extern void fn_8008FB20(...);
extern void fn_80181584(...);
extern void fn_801A23D8(...);
extern void fn_801A2470(...);
extern unsigned char lbl_802C8618;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_8032EEFC;

asm void fn_80025B74(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802ED5C8@l
    lbz r4, 0xa(r3)
    lwz r3, 0x0(r3)
    extsb r4, r4
    bl fn_80036EC0
    lis r4, lbl_802ED5C8@ha
    addi r5, r4, lbl_802ED5C8@l
    lwz r4, 0x0(r3)
    lwz r3, 0x0(r5)
    mr r5, r31
    bl fn_8001BF9C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80025BCC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802ED5C8@l
    lbz r4, 0xa(r3)
    lwz r3, 0x0(r3)
    extsb r4, r4
    bl fn_80036EC0
    lis r4, lbl_802ED5C8@ha
    addi r5, r4, lbl_802ED5C8@l
    lwz r4, 0x0(r3)
    lwz r3, 0x0(r5)
    mr r5, r31
    bl fn_8001BF9C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80025C24(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802ED5C8@l
    lbz r4, 0xa(r3)
    lwz r3, 0x0(r3)
    extsb r4, r4
    bl fn_80036EC0
    lwz r3, 0x0(r3)
    mr r4, r31
    bl fn_8008FB20
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80025C70(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8032EEFC@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r4, lbl_8032EEFC@l
    stw r30, 0x18(r1)
    bl fn_801A2470
    mr. r30, r3
    bne L_80025CA4
    li r3, 0x0
    b L_80025D44
    L_80025CA4:
    lwz r0, 0x1a0(r30)
    rlwinm. r0, r0, 0, 30, 30
    bne L_80025CB8
    li r3, 0x0
    b L_80025D44
    L_80025CB8:
    lis r3, lbl_8032EEFC@ha
    addi r3, r3, lbl_8032EEFC@l
    bl fn_801A23D8
    lbz r4, 0x19e(r3)
    lis r5, lbl_802C8618@ha
    lbz r0, 0x19f(r3)
    addi r6, r5, lbl_802C8618@l
    extsb r5, r4
    lbz r7, 0x198(r3)
    extsb r0, r0
    addi r4, r1, 0x9
    add r3, r6, r5
    addi r5, r1, 0x8
    slwi r0, r0, 6
    add r3, r3, r0
    stb r7, 0xd(r3)
    lwz r30, 0x280(r30)
    mr r3, r30
    bl fn_8003D0A0
    lwz r3, 0x194(r30)
    mr r8, r31
    lbz r6, 0x9(r1)
    lbz r4, 0x19e(r3)
    lbz r5, 0x19f(r3)
    extsb r6, r6
    lbz r7, 0x8(r1)
    extsb r4, r4
    extsb r5, r5
    extsb r7, r7
    bl fn_80181584
    lbz r4, 0x9(r1)
    mr r3, r30
    lbz r5, 0x8(r1)
    bl fn_8003DCFC
    li r3, 0x1
    L_80025D44:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
