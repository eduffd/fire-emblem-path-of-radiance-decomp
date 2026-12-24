
extern void BuildPhaseForceMask(...);
extern void fn_80019F04(...);
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA264[];

asm void fn_8014BC10(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    lbz r3, 0x10(r3)
    cmplwi r3, 0x5a
    bge L4BC40
    li r3, 0x2d
    b L4BEC4
L4BC40:
    bge L4BC4C
    li r5, 0x2d
    b L4BC98
L4BC4C:
    bl fn_80019F04
    lha r4, 0x12(r30)
    li r5, 0x45
    lbz r0, 0x57(r3)
    cmpw r4, r0
    bgt L4BC98
    lbz r0, 0x56(r3)
    li r5, 0x44
    cmpw r4, r0
    bgt L4BC98
    lbz r0, 0x55(r3)
    li r5, 0x43
    cmpw r4, r0
    bgt L4BC98
    lbz r0, 0x54(r3)
    li r5, 0x42
    cmpw r4, r0
    bgt L4BC98
    li r5, 0x41
L4BC98:
    lbz r3, 0x10(r30)
    clrlwi r0, r5, 24
    subfic r31, r0, 0x45
    cmplwi r3, 0x5a
    bge L4BCB4
    li r4, 0x2d
    b L4BD2C
L4BCB4:
    lis r4, lbl_802CA264@ha
    li r29, 0x0
    addi r4, r4, lbl_802CA264@l
    lwz r4, 0x48(r4)
    b L4BCDC
L4BCC8:
    lwz r0, 0x1a0(r4)
    lwz r4, 0x184(r4)
    rlwinm. r0, r0, 0, 16, 16
    beq L4BCDC
    addi r29, r29, 0x1
L4BCDC:
    cmplwi r4, 0x0
    bne L4BCC8
    bl fn_80019F04
    lbz r0, 0x5b(r3)
    li r4, 0x45
    cmpw r29, r0
    bgt L4BD2C
    lbz r0, 0x5a(r3)
    li r4, 0x44
    cmpw r29, r0
    bgt L4BD2C
    lbz r0, 0x59(r3)
    li r4, 0x43
    cmpw r29, r0
    bgt L4BD2C
    lbz r0, 0x58(r3)
    li r4, 0x42
    cmpw r29, r0
    bgt L4BD2C
    li r4, 0x41
L4BD2C:
    lbz r0, 0x10(r30)
    clrlwi r3, r4, 24
    subfic r3, r3, 0x45
    cmplwi r0, 0x5a
    add r31, r31, r3
    bge L4BD4C
    li r4, 0x2d
    b L4BE9C
L4BD4C:
    addi r4, r1, 0x8
    li r29, 0x0
    li r3, 0x4
    bl BuildPhaseForceMask
    lis r3, lbl_802B14E4@ha
    li r0, 0x35
    addi r5, r3, lbl_802B14E4@l
    addi r3, r1, 0x8
    li r6, 0x1
    mtctr r0
L4BD74:
    clrlwi. r4, r6, 24
    beq L4BD8C
    subi r0, r4, 0x1
    mulli r0, r0, 0x280
    add r7, r5, r0
    b L4BD90
L4BD8C:
    li r7, 0x0
L4BD90:
    lwz r0, 0x188(r7)
    cmplwi r0, 0x0
    beq L4BDB8
    lwz r4, 0x190(r7)
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L4BDB8
    lhz r0, 0x22c(r7)
    add r29, r29, r0
L4BDB8:
    addi r6, r6, 0x1
    clrlwi. r4, r6, 24
    beq L4BDD4
    subi r0, r4, 0x1
    mulli r0, r0, 0x280
    add r7, r5, r0
    b L4BDD8
L4BDD4:
    li r7, 0x0
L4BDD8:
    lwz r0, 0x188(r7)
    cmplwi r0, 0x0
    beq L4BE00
    lwz r4, 0x190(r7)
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L4BE00
    lhz r0, 0x22c(r7)
    add r29, r29, r0
L4BE00:
    addi r6, r6, 0x1
    clrlwi. r4, r6, 24
    beq L4BE1C
    subi r0, r4, 0x1
    mulli r0, r0, 0x280
    add r7, r5, r0
    b L4BE20
L4BE1C:
    li r7, 0x0
L4BE20:
    lwz r0, 0x188(r7)
    cmplwi r0, 0x0
    beq L4BE48
    lwz r4, 0x190(r7)
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L4BE48
    lhz r0, 0x22c(r7)
    add r29, r29, r0
L4BE48:
    addi r6, r6, 0x1
    bdnz L4BD74
    lbz r3, 0x10(r30)
    bl fn_80019F04
    lbz r0, 0x5f(r3)
    li r4, 0x45
    cmpw r29, r0
    blt L4BE9C
    lbz r0, 0x5e(r3)
    li r4, 0x44
    cmpw r29, r0
    blt L4BE9C
    lbz r0, 0x5d(r3)
    li r4, 0x43
    cmpw r29, r0
    blt L4BE9C
    lbz r0, 0x5c(r3)
    li r4, 0x42
    cmpw r29, r0
    blt L4BE9C
    li r4, 0x41
L4BE9C:
    clrlwi r0, r4, 24
    lis r3, 0x5555
    subfic r0, r0, 0x45
    add r31, r31, r0
    addi r0, r3, 0x5556
    mulhw r3, r0, r31
    srwi r0, r3, 31
    add r0, r3, r0
    subfic r0, r0, 0x45
    clrlwi r3, r0, 24
L4BEC4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
