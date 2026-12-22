extern void fn_801497E8(...);
extern void fn_80149980(...);
extern void fn_80149A34(...);
extern void fn_80014AE4(...);
extern void fn_800196C8(...);
extern unsigned char lbl_802AF5E4;
extern unsigned char lbl_802C8364;

asm void fn_801497E8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lbz r0, 0x10(r3)
    cmplwi r0, 0x5a
    bge L_80149814
    li r3, 0x2d
    b L_80149968
    L_80149814:
    addi r4, r1, 0x8
    li r31, 0x0
    li r3, 0x4
    bl fn_80014AE4
    lis r3, lbl_802AF5E4@ha
    li r0, 0x35
    addi r5, r3, lbl_802AF5E4@l
    addi r3, r1, 0x8
    li r7, 0x1
    mtctr r0
    L_8014983C:
    clrlwi. r4, r7, 24
    beq L_80149854
    subi r0, r4, 0x1
    mulli r0, r0, 0x280
    add r6, r5, r0
    b L_80149858
    L_80149854:
    li r6, 0x0
    L_80149858:
    lwz r0, 0x188(r6)
    cmplwi r0, 0x0
    beq L_80149880
    lwz r4, 0x190(r6)
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L_80149880
    lhz r0, 0x22c(r6)
    add r31, r31, r0
    L_80149880:
    addi r7, r7, 0x1
    clrlwi. r4, r7, 24
    beq L_8014989C
    subi r0, r4, 0x1
    mulli r0, r0, 0x280
    add r6, r5, r0
    b L_801498A0
    L_8014989C:
    li r6, 0x0
    L_801498A0:
    lwz r0, 0x188(r6)
    cmplwi r0, 0x0
    beq L_801498C8
    lwz r4, 0x190(r6)
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L_801498C8
    lhz r0, 0x22c(r6)
    add r31, r31, r0
    L_801498C8:
    addi r7, r7, 0x1
    clrlwi. r4, r7, 24
    beq L_801498E4
    subi r0, r4, 0x1
    mulli r0, r0, 0x280
    add r6, r5, r0
    b L_801498E8
    L_801498E4:
    li r6, 0x0
    L_801498E8:
    lwz r0, 0x188(r6)
    cmplwi r0, 0x0
    beq L_80149910
    lwz r4, 0x190(r6)
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L_80149910
    lhz r0, 0x22c(r6)
    add r31, r31, r0
    L_80149910:
    addi r7, r7, 0x1
    bdnz L_8014983C
    lbz r3, 0x10(r30)
    bl fn_800196C8
    lbz r0, 0x5b(r3)
    li r4, 0x45
    cmpw r31, r0
    blt L_80149964
    lbz r0, 0x5a(r3)
    li r4, 0x44
    cmpw r31, r0
    blt L_80149964
    lbz r0, 0x59(r3)
    li r4, 0x43
    cmpw r31, r0
    blt L_80149964
    lbz r0, 0x58(r3)
    li r4, 0x42
    cmpw r31, r0
    blt L_80149964
    li r4, 0x41
    L_80149964:
    mr r3, r4
    L_80149968:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80149980(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lbz r3, 0x10(r3)
    cmplwi r3, 0x5a
    bge L_801499A4
    li r3, 0x2d
    b L_80149A20
    L_801499A4:
    lis r4, lbl_802C8364@ha
    li r31, 0x0
    addi r4, r4, lbl_802C8364@l
    lwz r4, 0x48(r4)
    b L_801499CC
    L_801499B8:
    lwz r0, 0x1a0(r4)
    lwz r4, 0x184(r4)
    rlwinm. r0, r0, 0, 16, 16
    beq L_801499CC
    addi r31, r31, 0x1
    L_801499CC:
    cmplwi r4, 0x0
    bne L_801499B8
    bl fn_800196C8
    lbz r0, 0x57(r3)
    li r4, 0x45
    cmpw r31, r0
    bgt L_80149A1C
    lbz r0, 0x56(r3)
    li r4, 0x44
    cmpw r31, r0
    bgt L_80149A1C
    lbz r0, 0x55(r3)
    li r4, 0x43
    cmpw r31, r0
    bgt L_80149A1C
    lbz r0, 0x54(r3)
    li r4, 0x42
    cmpw r31, r0
    bgt L_80149A1C
    li r4, 0x41
    L_80149A1C:
    mr r3, r4
    L_80149A20:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80149A34(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r3, 0x10(r3)
    cmplwi r3, 0x5a
    bge L_80149A5C
    li r3, 0x2d
    b L_80149AAC
    L_80149A5C:
    bl fn_800196C8
    lha r4, 0x12(r31)
    li r5, 0x45
    lbz r0, 0x53(r3)
    cmpw r4, r0
    bgt L_80149AA8
    lbz r0, 0x52(r3)
    li r5, 0x44
    cmpw r4, r0
    bgt L_80149AA8
    lbz r0, 0x51(r3)
    li r5, 0x43
    cmpw r4, r0
    bgt L_80149AA8
    lbz r0, 0x50(r3)
    li r5, 0x42
    cmpw r4, r0
    bgt L_80149AA8
    li r5, 0x41
    L_80149AA8:
    mr r3, r5
    L_80149AAC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
