extern void fn_80246BAC(...);
extern void fn_80246C30(...);
extern void fn_80246D90(...);
extern void fn_80246DC4(...);
extern void fn_80251300(...);
extern unsigned char lbl_8034B3D8;
extern unsigned char lbl_80366384;

asm void fn_80246BAC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mulli r4, r3, 0x64
    lis r3, lbl_8034B3D8@ha
    stw r0, 0x14(r1)
    addi r0, r3, lbl_8034B3D8@l
    stw r31, 0xc(r1)
    add r31, r0, r4
    lbz r0, 0xc(r31)
    cmpwi r0, 0x3
    bge L_80246C1C
    cmpwi r0, 0x1
    bge L_80246BE4
    b L_80246C1C
    L_80246BE4:
    cmplwi r0, 0x2
    bne L_80246BF4
    lwz r3, 0x4c(r31)
    bl fn_80251300
    L_80246BF4:
    li r0, 0x3
    li r3, 0x0
    stb r0, 0xc(r31)
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    lwz r12, 0x10(r31)
    lwz r7, 0x50(r31)
    mtctr r12
    bctrl
    L_80246C1C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80246C30(...) {
    nofralloc
    lis r4, lbl_8034B3D8@ha
    li r0, 0x8
    addi r4, r4, lbl_8034B3D8@l
    li r5, 0x0
    mtctr r0
    L_80246C44:
    lbz r0, 0xc(r4)
    cmplwi r0, 0x0
    beq L_80246C64
    lwz r0, 0x4(r4)
    cmplw r3, r0
    bne L_80246C64
    mr r3, r5
    blr
    L_80246C64:
    lbz r0, 0x70(r4)
    addi r5, r5, 0x1
    addi r4, r4, 0x64
    cmplwi r0, 0x0
    beq L_80246C8C
    lwz r0, 0x4(r4)
    cmplw r3, r0
    bne L_80246C8C
    mr r3, r5
    blr
    L_80246C8C:
    lbz r0, 0x70(r4)
    addi r5, r5, 0x1
    addi r4, r4, 0x64
    cmplwi r0, 0x0
    beq L_80246CB4
    lwz r0, 0x4(r4)
    cmplw r3, r0
    bne L_80246CB4
    mr r3, r5
    blr
    L_80246CB4:
    lbz r0, 0x70(r4)
    addi r5, r5, 0x1
    addi r4, r4, 0x64
    cmplwi r0, 0x0
    beq L_80246CDC
    lwz r0, 0x4(r4)
    cmplw r3, r0
    bne L_80246CDC
    mr r3, r5
    blr
    L_80246CDC:
    lbz r0, 0x70(r4)
    addi r5, r5, 0x1
    addi r4, r4, 0x64
    cmplwi r0, 0x0
    beq L_80246D04
    lwz r0, 0x4(r4)
    cmplw r3, r0
    bne L_80246D04
    mr r3, r5
    blr
    L_80246D04:
    lbz r0, 0x70(r4)
    addi r5, r5, 0x1
    addi r4, r4, 0x64
    cmplwi r0, 0x0
    beq L_80246D2C
    lwz r0, 0x4(r4)
    cmplw r3, r0
    bne L_80246D2C
    mr r3, r5
    blr
    L_80246D2C:
    lbz r0, 0x70(r4)
    addi r5, r5, 0x1
    addi r4, r4, 0x64
    cmplwi r0, 0x0
    beq L_80246D54
    lwz r0, 0x4(r4)
    cmplw r3, r0
    bne L_80246D54
    mr r3, r5
    blr
    L_80246D54:
    lbz r0, 0x70(r4)
    addi r5, r5, 0x1
    addi r4, r4, 0x64
    cmplwi r0, 0x0
    beq L_80246D7C
    lwz r0, 0x4(r4)
    cmplw r3, r0
    bne L_80246D7C
    mr r3, r5
    blr
    L_80246D7C:
    addi r4, r4, 0x64
    addi r5, r5, 0x1
    bdnz L_80246C44
    li r3, -0x1
    blr
}

asm void fn_80246D90(...) {
    nofralloc
    lwz r5, lbl_80366384(r0)
    clrlwi. r0, r5, 31
    beq L_80246DB0
    li r5, 0x40
    li r0, 0x0
    stb r5, 0x0(r3)
    stb r0, 0x0(r4)
    blr
    L_80246DB0:
    rlwinm. r0, r5, 0, 30, 30
    bnelr
    li r0, 0x0
    stb r0, 0x0(r4)
    blr
}

asm void fn_80246DC4(...) {
    nofralloc
    stb r5, 0x5e(r3)
    stb r6, 0x5f(r3)
    lwz r9, lbl_80366384(r0)
    clrlwi. r0, r9, 31
    beq L_80246DE4
    li r5, 0x40
    li r6, 0x0
    b L_80246DF0
    L_80246DE4:
    rlwinm. r0, r9, 0, 30, 30
    bne L_80246DF0
    li r6, 0x0
    L_80246DF0:
    stb r4, 0x59(r3)
    stb r5, 0x5a(r3)
    stb r6, 0x5b(r3)
    stb r7, 0x5c(r3)
    stb r8, 0x5d(r3)
    blr
}
