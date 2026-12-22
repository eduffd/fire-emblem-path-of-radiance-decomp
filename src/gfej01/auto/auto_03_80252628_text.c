extern void fn_80252628(...);
extern void fn_802526E4(...);
extern void fn_8025BBE4(...);
extern void fn_8025BC18(...);
extern void fn_8025BC2C(...);
extern void fn_8025D234(...);
extern unsigned char lbl_803582F0;

asm void fn_80252628(...) {
    nofralloc
    lis r3, lbl_803582F0@ha
    li r4, 0x0
    addi r5, r3, lbl_803582F0@l
    li r0, 0x2
    stb r4, 0x0(r5)
    li r3, 0xff
    mtctr r0
    L_80252644:
    stb r3, 0x908(r5)
    stb r3, 0x909(r5)
    stb r3, 0x90a(r5)
    stb r3, 0x90b(r5)
    stb r3, 0x90c(r5)
    stb r3, 0x90d(r5)
    stb r3, 0x90e(r5)
    stb r3, 0x90f(r5)
    stb r3, 0x910(r5)
    stb r3, 0x911(r5)
    stb r3, 0x912(r5)
    stb r3, 0x913(r5)
    stb r3, 0x914(r5)
    stb r3, 0x915(r5)
    stb r3, 0x916(r5)
    stb r3, 0x917(r5)
    stb r3, 0x918(r5)
    stb r3, 0x919(r5)
    stb r3, 0x91a(r5)
    stb r3, 0x91b(r5)
    stb r3, 0x91c(r5)
    stb r3, 0x91d(r5)
    stb r3, 0x91e(r5)
    stb r3, 0x91f(r5)
    stb r3, 0x920(r5)
    stb r3, 0x921(r5)
    stb r3, 0x922(r5)
    stb r3, 0x923(r5)
    stb r3, 0x924(r5)
    stb r3, 0x925(r5)
    stb r3, 0x926(r5)
    stb r3, 0x927(r5)
    addi r5, r5, 0x20
    bdnz L_80252644
    lis r3, lbl_803582F0@ha
    li r0, 0x0
    addi r3, r3, lbl_803582F0@l
    sth r0, 0x948(r3)
    stw r0, 0x94c(r3)
    blr
}

asm void fn_802526E4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r9, 0x0
    li r5, 0x0
    stw r0, 0x24(r1)
    li r4, 0xff
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lis r3, lbl_803582F0@ha
    stw r28, 0x10(r1)
    addi r7, r3, lbl_803582F0@l
    clrlwi r6, r29, 24
    b L_80252760
    L_80252720:
    clrlwi r0, r9, 24
    mulli r0, r0, 0x24
    add r3, r7, r0
    addi r8, r3, 0x8
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L_8025275C
    addi r3, r3, 0xb
    lbz r0, 0x0(r3)
    cmplw r0, r6
    bne L_8025275C
    stb r5, 0x0(r8)
    lbz r0, 0x0(r3)
    add r3, r7, r0
    stb r4, 0x908(r3)
    L_8025275C:
    addi r9, r9, 0x1
    L_80252760:
    lbz r8, 0x0(r7)
    clrlwi r0, r9, 24
    cmplw r0, r8
    blt L_80252720
    lis r3, lbl_803582F0@ha
    li r31, 0x0
    addi r4, r3, lbl_803582F0@l
    b L_802527BC
    L_80252780:
    clrlwi r0, r31, 24
    mulli r5, r0, 0x24
    add r3, r4, r5
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L_802527B8
    lis r3, lbl_803582F0@ha
    li r4, 0x1
    addi r3, r3, lbl_803582F0@l
    li r0, 0x0
    add r3, r3, r5
    stb r4, 0x8(r3)
    stw r0, 0xc(r3)
    b L_802527CC
    L_802527B8:
    addi r31, r31, 0x1
    L_802527BC:
    clrlwi r0, r31, 24
    cmplw r0, r8
    blt L_80252780
    li r31, 0xff
    L_802527CC:
    lis r3, lbl_803582F0@ha
    clrlwi r0, r31, 24
    addi r3, r3, lbl_803582F0@l
    clrlwi r30, r29, 24
    add r3, r3, r30
    cmplwi r0, 0xff
    stbu r31, 0x908(r3)
    beq L_802528F8
    lbz r3, 0x0(r3)
    li r4, 0x0
    bl fn_8025D234
    lis r4, lbl_803582F0@ha
    mr r0, r3
    addi r5, r4, lbl_803582F0@l
    mr r3, r30
    lwz r5, 0x4(r5)
    mr r4, r0
    bl fn_8025BBE4
    mr r3, r30
    bl fn_8025BC2C
    clrlwi r0, r31, 24
    lis r4, lbl_803582F0@ha
    mulli r31, r0, 0x24
    addi r6, r4, lbl_803582F0@l
    add r4, r6, r31
    sth r3, 0x18(r4)
    lbz r7, 0x0(r6)
    L_80252838:
    lhz r5, 0x948(r6)
    li r3, 0x0
    addi r0, r5, 0x1
    sth r0, 0x948(r6)
    b L_80252874
    L_8025284C:
    clrlwi r0, r3, 24
    mulli r0, r0, 0x24
    add r4, r6, r0
    lbz r0, 0x8(r4)
    cmplwi r0, 0x0
    beq L_80252870
    lhz r0, 0x1a(r4)
    cmplw r0, r5
    beq L_80252880
    L_80252870:
    addi r3, r3, 0x1
    L_80252874:
    clrlwi r0, r3, 24
    cmplw r0, r7
    blt L_8025284C
    L_80252880:
    clrlwi r0, r3, 24
    cmplw r0, r7
    bne L_80252838
    lis r4, lbl_803582F0@ha
    mr r3, r30
    addi r0, r4, lbl_803582F0@l
    add r28, r0, r31
    sthu r5, 0x1a(r28)
    bl fn_8025BC18
    lis r4, lbl_803582F0@ha
    addi r5, r4, lbl_803582F0@l
    add r4, r5, r31
    stb r3, 0xa(r4)
    stb r29, 0xb(r4)
    lwz r12, 0x94c(r5)
    cmplwi r12, 0x0
    beq L_802528E4
    addi r4, r4, 0x18
    li r3, 0x0
    mtctr r12
    bctrl
    lhz r0, 0x0(r28)
    mr r3, r29
    rlwimi r3, r0, 8, 8, 23
    b L_8025290C
    L_802528E4:
    mr r3, r30
    li r4, 0x0
    li r5, 0x0
    bl fn_8025BBE4
    b L_80252908
    L_802528F8:
    mr r3, r30
    li r4, 0x0
    li r5, 0x0
    bl fn_8025BBE4
    L_80252908:
    li r3, -0x1
    L_8025290C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
