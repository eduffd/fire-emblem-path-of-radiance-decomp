extern void fn_8025B570(...);
extern void fn_8025B580(...);
extern void fn_8025B5C8(...);
extern void fn_8025B5D0(...);
extern void fn_8025B724(...);
extern void fn_8025B7E8(...);
extern void fn_8025B7F0(...);
extern void fn_8025B7F8(...);
extern void fn_8025B818(...);
extern void fn_8025B820(...);
extern void fn_8025B834(...);
extern void fn_8025B9E8(...);
extern void fn_8025BA38(...);
extern void fn_8025BBE4(...);
extern void fn_8025BC04(...);
extern void fn_8025BC18(...);
extern void fn_8025BC2C(...);
extern void fn_8025BC40(...);
extern void fn_8025BC54(...);
extern void fn_8025BC90(...);
extern void fn_8025BCB8(...);
extern void fn_8025BD30(...);
extern void fn_8025BD5C(...);
extern void fn_80241A40(...);
extern void fn_80242648(...);
extern void fn_80244524(...);
extern void fn_802462FC(...);
extern void fn_80246BA8(...);
extern void fn_80251E68(...);
extern void fn_80252BCC(...);
extern void fn_802539EC(...);
extern void fn_80256C88(...);
extern void fn_80256D88(...);
extern void fn_80258688(...);
extern void fn_8025BF00(...);
extern void fn_8025C5DC(...);
extern void fn_8025D480(...);
extern void fn_8025D548(...);
extern void fn_8025D568(...);
extern void fn_8025D598(...);
extern void fn_8025D654(...);
extern void fn_8025D714(...);
extern void fn_8025D740(...);
extern void fn_8025D7B0(...);
extern void fn_8025D7D0(...);
extern unsigned char lbl_8029DD3C;
extern unsigned char lbl_80364AC0;
extern unsigned char lbl_80364AC8;
extern unsigned char lbl_80366358;
extern unsigned char lbl_80366470;
extern unsigned char lbl_80366474;
extern unsigned char lbl_80366498;
extern unsigned char lbl_803664A5;
extern unsigned char lbl_803664A6;
extern unsigned char lbl_803664A7;

asm void fn_8025B570(...) {
    nofralloc
    lwz r0, 0x0(r3)
    slwi r0, r0, 8
    stw r0, 0x0(r3)
    blr
}

asm void fn_8025B580(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    mr r3, r4
    bl fn_80242648
    lwz r0, 0x0(r31)
    slwi r0, r0, 16
    divwu r0, r0, r3
    mulli r0, r0, 0x3e8
    srwi r0, r0, 5
    stw r0, 0x0(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025B5C8(...) {
    nofralloc
    srwi r3, r3, 8
    blr
}

asm void fn_8025B5D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lbz r0, lbl_80366358(r0)
    cmplwi r0, 0x0
    beq L_8025B710
    bl fn_80246BA8
    bl fn_8025D7B0
    bl fn_8025D568
    bl fn_8025D654
    bl fn_8025D7D0
    bl fn_8025D7B0
    bl fn_80256D88
    bl fn_8025D7D0
    bl fn_8025D7B0
    lbz r4, lbl_803664A6(r0)
    lis r3, 0x5555
    addi r0, r3, 0x5556
    lbz r5, lbl_803664A7(r0)
    addi r4, r4, 0x1
    li r9, 0x0
    mulhw r3, r0, r4
    xori r0, r5, 0x1
    stb r0, lbl_803664A7(r0)
    li r8, 0x0
    srwi r0, r3, 31
    add r0, r3, r0
    mulli r0, r0, 0x3
    subf r0, r0, r4
    stb r0, lbl_803664A6(r0)
    b L_8025B698
    L_8025B650:
    clrlwi r0, r9, 24
    lwz r3, lbl_80366470(r0)
    mulli r4, r0, 0xf8
    addi r9, r9, 0x1
    addi r7, r4, 0x24
    stwx r8, r3, r7
    addi r5, r7, 0x4
    addi r4, r7, 0x8
    addi r3, r7, 0xc
    lwz r6, lbl_80366470(r0)
    addi r0, r7, 0x10
    stwx r8, r6, r5
    lwz r5, lbl_80366470(r0)
    stwx r8, r5, r4
    lwz r4, lbl_80366470(r0)
    stwx r8, r4, r3
    lwz r3, lbl_80366470(r0)
    stwx r8, r3, r0
    L_8025B698:
    lbz r0, lbl_803664A5(r0)
    clrlwi r3, r9, 24
    cmplw r3, r0
    blt L_8025B650
    bl fn_8025D7D0
    li r31, 0x0
    b L_8025B6D8
    L_8025B6B4:
    bl fn_8025D7B0
    mr r3, r31
    bl fn_8025B7E8
    li r3, 0x100
    bl fn_80241A40
    li r3, 0x100
    bl fn_80244524
    bl fn_8025D7D0
    addi r31, r31, 0x1
    L_8025B6D8:
    clrlwi r0, r31, 24
    cmplwi r0, 0x5
    blt L_8025B6B4
    bl fn_8025D7B0
    li r3, 0x0
    bl fn_8025B7E8
    bl fn_80258688
    bl fn_8025D7D0
    bl fn_8025D7B0
    bl fn_802462FC
    bl fn_8025D7D0
    bl fn_8025D7B0
    bl fn_80252BCC
    bl fn_8025D7D0
    L_8025B710:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025B724(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r6
    stw r30, 0x18(r1)
    mr r30, r5
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    bl fn_8025D714
    li r0, 0x0
    lis r3, fn_8025B5D0@ha
    stb r0, lbl_803664A7(r0)
    addi r3, r3, fn_8025B5D0@l
    mr r4, r31
    mr r5, r28
    stb r0, lbl_803664A6(r0)
    stw r0, lbl_80366474(r0)
    bl fn_8025D480
    cmplwi r3, 0x0
    beq L_8025B7C4
    clrlwi r5, r31, 31
    clrlwi r3, r29, 24
    clrlwi r4, r30, 24
    bl fn_802539EC
    cmplwi r3, 0x0
    beq L_8025B7C4
    rlwinm. r0, r31, 0, 28, 28
    beq L_8025B7A4
    bl fn_8025C5DC
    L_8025B7A4:
    mr r3, r31
    bl fn_8025D598
    cmplwi r3, 0x0
    beq L_8025B7C4
    bl fn_8025D740
    bl fn_8025D548
    li r3, 0x0
    b L_8025B7C8
    L_8025B7C4:
    li r3, -0x1
    L_8025B7C8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8025B7E8(...) {
    nofralloc
    stb r3, lbl_80366498(r0)
    blr
}

asm void fn_8025B7F0(...) {
    nofralloc
    lbz r3, lbl_80366498(r0)
    blr
}

asm void fn_8025B7F8(...) {
    nofralloc
    mulli r0, r3, 0xf8
    lwz r3, lbl_80366470(r0)
    add r3, r3, r0
    lbz r3, 0xf0(r3)
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    blr
}

asm void fn_8025B818(...) {
    nofralloc
    stw r3, lbl_80366474(r0)
    blr
}

asm void fn_8025B820(...) {
    nofralloc
    mulli r0, r3, 0xf8
    lwz r3, lbl_80366470(r0)
    add r3, r3, r0
    stw r4, 0x1c(r3)
    blr
}

asm void fn_8025B834(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r12, 0x0
    li r11, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r10
    stw r30, 0x18(r1)
    mr r30, r3
    mulli r3, r30, 0xf8
    stw r29, 0x14(r1)
    li r29, 0x0
    b L_8025B88C
    L_8025B868:
    lwz r10, lbl_80366470(r0)
    clrlslwi r0, r12, 24, 2
    addi r12, r12, 0x1
    add r10, r10, r0
    addi r10, r10, 0x24
    lwzx r0, r3, r10
    rlwinm r0, r0, 0, 26, 26
    stwx r11, r3, r10
    or r29, r29, r0
    L_8025B88C:
    lbz r0, lbl_80366498(r0)
    clrlwi r10, r12, 24
    cmplw r10, r0
    ble L_8025B868
    lwz r10, lbl_80366470(r0)
    li r0, 0x0
    cmplwi r6, 0x0
    add r6, r10, r3
    stw r29, 0x24(r6)
    lwz r6, lbl_80366470(r0)
    add r6, r6, r3
    stw r7, 0x1c(r6)
    lwz r6, lbl_80366470(r0)
    add r6, r6, r3
    stw r8, 0x18(r6)
    lwz r6, lbl_80366470(r0)
    add r6, r6, r3
    stw r0, 0xf4(r6)
    lwz r6, lbl_80366470(r0)
    add r6, r6, r3
    sth r4, 0x70(r6)
    lwz r7, lbl_80366470(r0)
    lwz r6, 0x0(r5)
    lwz r4, 0x4(r5)
    add r7, r7, r3
    stw r6, 0x74(r7)
    stw r4, 0x78(r7)
    lwz r6, 0x8(r5)
    lwz r4, 0xc(r5)
    stw r6, 0x7c(r7)
    stw r4, 0x80(r7)
    lwz r6, 0x10(r5)
    lwz r4, 0x14(r5)
    stw r6, 0x84(r7)
    stw r4, 0x88(r7)
    lwz r6, 0x18(r5)
    lwz r4, 0x1c(r5)
    stw r6, 0x8c(r7)
    stw r4, 0x90(r7)
    beq L_8025B96C
    lwz r4, lbl_80366470(r0)
    li r5, 0x7fff
    add r4, r4, r3
    stb r0, 0xa4(r4)
    lwz r4, lbl_80366470(r0)
    add r4, r4, r3
    stw r0, 0xb8(r4)
    lwz r4, lbl_80366470(r0)
    add r4, r4, r3
    stw r0, 0xbc(r4)
    lwz r4, lbl_80366470(r0)
    add r4, r4, r3
    sth r5, 0xc0(r4)
    lwz r4, lbl_80366470(r0)
    add r4, r4, r3
    stw r0, 0xc4(r4)
    L_8025B96C:
    lwz r0, lbl_80366470(r0)
    li r5, 0xff
    cmplwi r9, 0x0
    add r4, r0, r3
    stb r5, 0xe8(r4)
    lwz r0, lbl_80366470(r0)
    add r4, r0, r3
    stb r5, 0xe9(r4)
    lwz r0, lbl_80366470(r0)
    add r4, r0, r3
    stb r5, 0xea(r4)
    lwz r0, lbl_80366470(r0)
    add r3, r0, r3
    stb r5, 0xeb(r3)
    beq L_8025B9C0
    mr r3, r30
    li r4, 0x0
    bl fn_8025BD30
    mr r3, r30
    li r4, 0x1
    bl fn_8025BD5C
    L_8025B9C0:
    mr r3, r30
    mr r4, r31
    bl fn_8025BF00
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8025B9E8(...) {
    nofralloc
    mulli r4, r3, 0xf8
    lwz r0, lbl_80366470(r0)
    add r3, r0, r4
    lbz r0, 0xf0(r3)
    cmplwi r0, 0x1
    bne L_8025BA14
    lbz r0, lbl_80366498(r0)
    cmplwi r0, 0x0
    bne L_8025BA14
    li r0, 0x1
    stb r0, 0xf2(r3)
    L_8025BA14:
    lwz r3, lbl_80366470(r0)
    lbz r0, lbl_80366498(r0)
    add r3, r3, r4
    slwi r0, r0, 2
    add r3, r3, r0
    lwz r0, 0x24(r3)
    ori r0, r0, 0x20
    stw r0, 0x24(r3)
    blr
}

asm void fn_8025BA38(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    clrlwi. r6, r5, 24
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    beq L_8025BA70
    blt L_8025BBB0
    cmpwi r6, 0x3
    bge L_8025BBB0
    b L_8025BAD8
    L_8025BA70:
    mulli r5, r29, 0xf8
    lwz r0, lbl_80366470(r0)
    li r4, 0x0
    add r3, r0, r5
    stb r4, 0xa4(r3)
    lwz r0, lbl_80366470(r0)
    lhz r4, 0x0(r30)
    add r3, r0, r5
    stw r4, 0xb8(r3)
    lwz r0, lbl_80366470(r0)
    lhz r4, 0x2(r30)
    add r3, r0, r5
    stw r4, 0xbc(r3)
    lhz r0, 0x4(r30)
    slwi r4, r0, 3
    cmplwi r4, 0x7fff
    ble L_8025BAB8
    li r4, 0x7fff
    L_8025BAB8:
    lwz r0, lbl_80366470(r0)
    add r3, r0, r5
    sth r4, 0xc0(r3)
    lwz r0, lbl_80366470(r0)
    lhz r4, 0x6(r30)
    add r3, r0, r5
    stw r4, 0xc4(r3)
    b L_8025BBB0
    L_8025BAD8:
    mulli r31, r29, 0xf8
    lwz r0, lbl_80366470(r0)
    li r5, 0x1
    cmplwi r6, 0x1
    add r3, r0, r31
    li r4, 0x0
    stb r5, 0xa4(r3)
    lwz r0, lbl_80366470(r0)
    add r3, r0, r31
    stb r4, 0xca(r3)
    bne L_8025BB68
    lwz r3, 0x0(r30)
    bl fn_80251E68
    lwz r0, lbl_80366470(r0)
    clrlwi r4, r3, 16
    add r3, r0, r31
    stw r4, 0xb8(r3)
    lwz r3, 0x4(r30)
    bl fn_80251E68
    lwz r0, lbl_80366470(r0)
    clrlwi r4, r3, 16
    add r3, r0, r31
    stw r4, 0xbc(r3)
    lhz r0, 0x8(r30)
    srawi r4, r0, 2
    cmplwi r4, 0x3ff
    ble L_8025BB48
    li r4, 0x3ff
    L_8025BB48:
    lis r3, lbl_8029DD3C@ha
    lwz r0, lbl_80366470(r0)
    addi r3, r3, lbl_8029DD3C@l
    lbzx r4, r3, r4
    add r3, r0, r31
    subfic r0, r4, 0xc1
    sth r0, 0xc0(r3)
    b L_8025BBA0
    L_8025BB68:
    lwz r3, 0x0(r30)
    lwz r0, lbl_80366470(r0)
    clrlwi r4, r3, 16
    add r3, r0, r31
    stw r4, 0xb8(r3)
    lwz r3, 0x4(r30)
    lwz r0, lbl_80366470(r0)
    clrlwi r4, r3, 16
    add r3, r0, r31
    stw r4, 0xbc(r3)
    lwz r0, lbl_80366470(r0)
    lhz r4, 0x8(r30)
    add r3, r0, r31
    sth r4, 0xc0(r3)
    L_8025BBA0:
    lwz r0, lbl_80366470(r0)
    lhz r4, 0xa(r30)
    add r3, r0, r31
    stw r4, 0xc4(r3)
    L_8025BBB0:
    mulli r0, r29, 0xf8
    lwz r3, lbl_80366470(r0)
    add r3, r3, r0
    lwz r0, 0x24(r3)
    ori r0, r0, 0x10
    stw r0, 0x24(r3)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8025BBE4(...) {
    nofralloc
    mulli r6, r3, 0xf8
    lwz r0, lbl_80366470(r0)
    add r3, r0, r6
    stw r4, 0x94(r3)
    lwz r0, lbl_80366470(r0)
    add r3, r0, r6
    stw r5, 0x98(r3)
    blr
}

asm void fn_8025BC04(...) {
    nofralloc
    mulli r0, r3, 0xf8
    lwz r3, lbl_80366470(r0)
    add r3, r3, r0
    lbz r3, 0x9c(r3)
    blr
}

asm void fn_8025BC18(...) {
    nofralloc
    mulli r0, r3, 0xf8
    lwz r3, lbl_80366470(r0)
    add r3, r3, r0
    lbz r3, 0x90(r3)
    blr
}

asm void fn_8025BC2C(...) {
    nofralloc
    mulli r0, r3, 0xf8
    lwz r3, lbl_80366470(r0)
    add r3, r3, r0
    lhz r3, 0x70(r3)
    blr
}

asm void fn_8025BC40(...) {
    nofralloc
    mulli r0, r3, 0xf8
    lwz r3, lbl_80366470(r0)
    add r3, r3, r0
    stb r4, 0xa0(r3)
    blr
}

asm void fn_8025BC54(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mulli r6, r3, 0xf8
    stw r0, 0x14(r1)
    lwz r0, lbl_80366470(r0)
    lbz r5, lbl_80366498(r0)
    add r3, r0, r6
    stb r5, 0xda(r3)
    lwz r0, lbl_80366470(r0)
    add r3, r0, r6
    bl fn_80256C88
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025BC90(...) {
    nofralloc
    mulli r3, r3, 0xf8
    lwz r4, lbl_80366470(r0)
    lbz r0, lbl_80366498(r0)
    add r3, r4, r3
    slwi r0, r0, 2
    add r3, r3, r0
    lwz r0, 0x24(r3)
    ori r0, r0, 0x40
    stw r0, 0x24(r3)
    blr
}

asm void fn_8025BCB8(...) {
    nofralloc
    clrlwi r0, r4, 16
    lwz r5, lbl_80366470(r0)
    mulli r3, r3, 0xf8
    cmplwi r0, 0x4000
    add r5, r5, r3
    blt L_8025BCD4
    li r4, 0x3fff
    L_8025BCD4:
    lbz r0, 0xe8(r5)
    cmplwi r0, 0xff
    beq L_8025BCF8
    clrlslwi r3, r0, 24, 2
    clrlslwi r0, r4, 16, 4
    add r3, r5, r3
    lwz r3, 0x38(r3)
    cmplw r3, r0
    beqlr
    L_8025BCF8:
    lbz r0, lbl_80366498(r0)
    clrlslwi r4, r4, 16, 4
    slwi r0, r0, 2
    add r3, r5, r0
    stw r4, 0x38(r3)
    lbz r0, lbl_80366498(r0)
    slwi r0, r0, 2
    add r3, r5, r0
    lwz r0, 0x24(r3)
    ori r0, r0, 0x8
    stw r0, 0x24(r3)
    lbz r0, lbl_80366498(r0)
    stb r0, 0xe8(r5)
    blr
}

asm void fn_8025BD30(...) {
    nofralloc
    mulli r5, r3, 0xf8
    lwz r6, lbl_80366470(r0)
    clrlslwi r0, r4, 24, 1
    la r3, lbl_80364AC0
    lhzx r0, r3, r0
    add r3, r6, r5
    sth r0, 0xcc(r3)
    lwz r0, 0x24(r3)
    ori r0, r0, 0x100
    stw r0, 0x24(r3)
    blr
}

asm void fn_8025BD5C(...) {
    nofralloc
    mulli r5, r3, 0xf8
    lwz r6, lbl_80366470(r0)
    clrlslwi r0, r4, 24, 1
    la r3, lbl_80364AC8
    lhzx r0, r3, r0
    add r3, r6, r5
    sth r0, 0xce(r3)
    lwz r0, 0x24(r3)
    ori r0, r0, 0x80
    stw r0, 0x24(r3)
    blr
}
