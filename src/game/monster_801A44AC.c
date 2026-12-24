
extern void GetItemFlags(...);
extern void fn_801A7FF4(...);

asm void fn_801A44AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r4, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    stw r30, 0x8(r1)
    bne L456C
    bl fn_801A7FF4
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L44E4
    li r30, 0x0
    b L4564
    L44E4:
    lhz r0, 0x1a4(r31)
    extrwi. r0, r0, 3, 22
    bne L44FC
    lbz r0, 0x1a5(r31)
    clrlwi. r0, r0, 29
    beq L4504
    L44FC:
    li r30, 0x0
    b L4564
    L4504:
    mr r3, r31
    li r30, 0x1
    bl fn_801A7FF4
    bl GetItemFlags
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x20
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L4540
    slwi r30, r30, 1
    L4540:
    lwz r0, 0xcac(r31)
    rlwinm. r0, r0, 0, 22, 22
    bne L4564
    lha r3, 0x57c(r31)
    lha r4, 0x29c(r31)
    addi r0, r3, 0x4
    cmpw r4, r0
    blt L4564
    slwi r30, r30, 1
    L4564:
    mr r3, r30
    b L460C
    L456C:
    addi r3, r31, 0x2e0
    bl fn_801A7FF4
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L4588
    li r30, 0x0
    b L4608
    L4588:
    lhz r0, 0x484(r31)
    extrwi. r0, r0, 3, 22
    bne L45A0
    lbz r0, 0x485(r31)
    clrlwi. r0, r0, 29
    beq L45A8
    L45A0:
    li r30, 0x0
    b L4608
    L45A8:
    addi r3, r31, 0x2e0
    li r30, 0x1
    bl fn_801A7FF4
    bl GetItemFlags
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x20
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L45E4
    slwi r30, r30, 1
    L45E4:
    lwz r0, 0xcac(r31)
    rlwinm. r0, r0, 0, 22, 22
    bne L4608
    lha r3, 0x29c(r31)
    lha r4, 0x57c(r31)
    addi r0, r3, 0x4
    cmpw r4, r0
    blt L4608
    slwi r30, r30, 1
    L4608:
    mr r3, r30
    L460C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}