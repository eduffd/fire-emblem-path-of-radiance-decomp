extern void fn_8014B994(...);
extern void fn_8014B9A4(...);
extern void fn_80024464(...);
extern void fn_8003FE6C(...);
extern void fn_800C4868(...);
extern void fn_800C48A8(...);
extern unsigned char lbl_80280600;
extern unsigned char lbl_80375DB0;
extern unsigned char lbl_80375DB4;
extern unsigned char lbl_80375DB8;
extern unsigned char lbl_80375DB9;
extern unsigned char lbl_80375DBA;
extern unsigned char lbl_80375DBD;
extern unsigned char lbl_80375DBE;
extern unsigned char lbl_80375DF4;

asm void fn_8014B994(...) {
    nofralloc
    lis r3, lbl_80280600@ha
    addi r3, r3, lbl_80280600@l
    addi r3, r3, 0x126
    blr
}

asm void fn_8014B9A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r31, 0xc(r1)
    mr r31, r4
    lwz r3, lbl_80375DB0(r0)
    stb r0, lbl_80375DB8(r0)
    bl fn_800C4868
    li r0, 0x0
    li r3, 0x1800
    stw r0, lbl_80375DB0(r0)
    bl fn_800C48A8
    li r0, 0x60
    stw r3, lbl_80375DB0(r0)
    li r11, 0x0
    mtctr r0
    L_8014B9E8:
    lwz r3, lbl_80375DB0(r0)
    li r10, 0x0
    addi r9, r11, 0x4
    addi r8, r11, 0x8
    stwx r10, r3, r11
    addi r7, r11, 0xc
    addi r6, r11, 0x10
    addi r5, r11, 0x14
    lwz r3, lbl_80375DB0(r0)
    addi r4, r11, 0x18
    addi r0, r11, 0x1c
    stwx r10, r3, r9
    addi r9, r11, 0x24
    lwz r3, lbl_80375DB0(r0)
    stwx r10, r3, r8
    addi r8, r11, 0x28
    lwz r3, lbl_80375DB0(r0)
    stwx r10, r3, r7
    addi r7, r11, 0x2c
    lwz r3, lbl_80375DB0(r0)
    stwx r10, r3, r6
    addi r6, r11, 0x30
    lwz r3, lbl_80375DB0(r0)
    stwx r10, r3, r5
    addi r5, r11, 0x34
    lwz r3, lbl_80375DB0(r0)
    stwx r10, r3, r4
    addi r4, r11, 0x38
    lwz r3, lbl_80375DB0(r0)
    stwx r10, r3, r0
    addi r0, r11, 0x3c
    addi r11, r11, 0x20
    lwz r3, lbl_80375DB0(r0)
    stwx r10, r3, r11
    addi r11, r11, 0x20
    lwz r3, lbl_80375DB0(r0)
    stwx r10, r3, r9
    lwz r3, lbl_80375DB0(r0)
    stwx r10, r3, r8
    lwz r3, lbl_80375DB0(r0)
    stwx r10, r3, r7
    lwz r3, lbl_80375DB0(r0)
    stwx r10, r3, r6
    lwz r3, lbl_80375DB0(r0)
    stwx r10, r3, r5
    lwz r3, lbl_80375DB0(r0)
    stwx r10, r3, r4
    lwz r3, lbl_80375DB0(r0)
    stwx r10, r3, r0
    bdnz L_8014B9E8
    lis r3, lbl_80280600@ha
    stw r10, lbl_80375DB4(r0)
    addi r3, r3, lbl_80280600@l
    addi r3, r3, 0x6b
    bl fn_8003FE6C
    b L_8014BB24
    L_8014BAC8:
    lbz r0, lbl_80375DB8(r0)
    extsb. r0, r0
    bne L_8014BAE4
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    bne L_8014BAF0
    b L_8014BB0C
    L_8014BAE4:
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    bne L_8014BB0C
    L_8014BAF0:
    lwz r4, lbl_80375DB4(r0)
    lwz r6, 0x0(r3)
    addi r0, r4, 0x1
    lwz r5, lbl_80375DB0(r0)
    stw r0, lbl_80375DB4(r0)
    slwi r0, r4, 2
    stwx r6, r5, r0
    L_8014BB0C:
    lbz r0, 0x4(r3)
    cmplwi r0, 0x0
    bne L_8014BB20
    li r3, 0x0
    b L_8014BB24
    L_8014BB20:
    add r3, r3, r0
    L_8014BB24:
    lbz r0, 0x4(r3)
    cmplwi r0, 0x0
    bne L_8014BB38
    li r0, 0x0
    b L_8014BB3C
    L_8014BB38:
    add r0, r3, r0
    L_8014BB3C:
    cmplwi r0, 0x0
    bne L_8014BAC8
    lbz r0, lbl_80375DB8(r0)
    lbz r5, lbl_80375DBA(r0)
    extsb. r0, r0
    bne L_8014BB58
    lbz r5, lbl_80375DB9(r0)
    L_8014BB58:
    lwz r4, lbl_80375DB4(r0)
    lis r3, 0x2aab
    stb r5, lbl_80375DBD(r0)
    subi r3, r3, 0x5555
    addi r0, r4, 0x17
    mr r4, r31
    mulhw r0, r3, r0
    la r3, lbl_80375DF4
    li r5, 0x0
    srawi r0, r0, 2
    srwi r6, r0, 31
    add r0, r0, r6
    stb r0, lbl_80375DBE(r0)
    bl fn_80024464
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
