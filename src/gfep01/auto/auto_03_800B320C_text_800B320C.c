extern void fn_800B320C(...);
extern void fn_800B32D4(...);
extern void fn_800B3324(...);
extern void fn_800B337C(...);
extern void fn_800B3424(...);
extern void fn_800B34F8(...);
extern void fn_800B3698(...);
extern void fn_800B3734(...);
extern void fn_800B38E8(...);
extern void fn_80215984(...);
extern void fn_80261E30(...);
extern unsigned char lbl_80321300;
extern unsigned char lbl_80323A18;
extern unsigned char lbl_80323A58;
extern unsigned char lbl_80323A68;

asm void fn_800B320C(...) {
    nofralloc
    lis r3, lbl_80323A68@ha
    li r0, 0x2
    addi r3, r3, lbl_80323A68@l
    li r4, 0x0
    mtctr r0
    L_800B3220:
    lwz r0, 0x0(r3)
    cmpwi r0, 0x0
    beq L_800B3234
    li r3, 0x0
    blr
    L_800B3234:
    lwzu r0, 0x4(r3)
    cmpwi r0, 0x0
    beq L_800B3248
    li r3, 0x0
    blr
    L_800B3248:
    lwzu r0, 0x4(r3)
    cmpwi r0, 0x0
    beq L_800B325C
    li r3, 0x0
    blr
    L_800B325C:
    lwzu r0, 0x4(r3)
    cmpwi r0, 0x0
    beq L_800B3270
    li r3, 0x0
    blr
    L_800B3270:
    lwzu r0, 0x4(r3)
    cmpwi r0, 0x0
    beq L_800B3284
    li r3, 0x0
    blr
    L_800B3284:
    lwzu r0, 0x4(r3)
    cmpwi r0, 0x0
    beq L_800B3298
    li r3, 0x0
    blr
    L_800B3298:
    lwzu r0, 0x4(r3)
    cmpwi r0, 0x0
    beq L_800B32AC
    li r3, 0x0
    blr
    L_800B32AC:
    lwzu r0, 0x4(r3)
    cmpwi r0, 0x0
    beq L_800B32C0
    li r3, 0x0
    blr
    L_800B32C0:
    addi r3, r3, 0x4
    addi r4, r4, 0x7
    bdnz L_800B3220
    li r3, 0x1
    blr
}

asm void fn_800B32D4(...) {
    nofralloc
    lis r3, lbl_80323A68@ha
    li r11, 0x2
    addi r10, r3, lbl_80323A68@l
    li r9, 0x3
    li r8, 0x7
    li r7, 0x8
    li r6, 0x9
    li r5, 0xa
    li r4, 0xb
    li r0, 0xc
    stw r11, 0x0(r10)
    li r3, 0x1
    stw r9, 0x4(r10)
    stw r8, 0x8(r10)
    stw r7, 0xc(r10)
    stw r6, 0x10(r10)
    stw r5, 0x14(r10)
    stw r4, 0x18(r10)
    stw r0, 0x1c(r10)
    blr
}

asm void fn_800B3324(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80321300@ha
    mr r6, r3
    stw r0, 0x14(r1)
    li r7, 0x2
    stw r31, 0xc(r1)
    addi r31, r5, lbl_80321300@l
    mr r5, r4
    lwz r4, 0x480(r31)
    addi r3, r31, 0x144
    bl fn_80215984
    cmpwi r3, 0x0
    bgt L_800B3364
    li r3, 0x0
    b L_800B3368
    L_800B3364:
    lwz r3, 0x480(r31)
    L_800B3368:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B337C(...) {
    nofralloc
    lis r3, lbl_80323A58@ha
    li r0, 0x2
    addi r4, r3, lbl_80323A58@l
    li r5, 0x0
    li r3, 0x0
    mtctr r0
    L_800B3394:
    lbz r0, 0x0(r4)
    cmplwi r0, 0x0
    beq L_800B33A4
    addi r3, r3, 0x1
    L_800B33A4:
    lbzu r0, 0x1(r4)
    cmplwi r0, 0x0
    beq L_800B33B4
    addi r3, r3, 0x1
    L_800B33B4:
    lbzu r0, 0x1(r4)
    cmplwi r0, 0x0
    beq L_800B33C4
    addi r3, r3, 0x1
    L_800B33C4:
    lbzu r0, 0x1(r4)
    cmplwi r0, 0x0
    beq L_800B33D4
    addi r3, r3, 0x1
    L_800B33D4:
    lbzu r0, 0x1(r4)
    cmplwi r0, 0x0
    beq L_800B33E4
    addi r3, r3, 0x1
    L_800B33E4:
    lbzu r0, 0x1(r4)
    cmplwi r0, 0x0
    beq L_800B33F4
    addi r3, r3, 0x1
    L_800B33F4:
    lbzu r0, 0x1(r4)
    cmplwi r0, 0x0
    beq L_800B3404
    addi r3, r3, 0x1
    L_800B3404:
    lbzu r0, 0x1(r4)
    cmplwi r0, 0x0
    beq L_800B3414
    addi r3, r3, 0x1
    L_800B3414:
    addi r4, r4, 0x1
    addi r5, r5, 0x7
    bdnz L_800B3394
    blr
}

asm void fn_800B3424(...) {
    nofralloc
    clrlwi r3, r3, 24
    lis r4, lbl_80323A58@ha
    addi r3, r3, 0x1
    li r0, 0x2
    addi r4, r4, lbl_80323A58@l
    li r5, 0x0
    clrlwi r3, r3, 24
    mtctr r0
    L_800B3444:
    lbz r0, 0x0(r4)
    cmplw r0, r3
    bne L_800B3458
    li r3, 0x1
    blr
    L_800B3458:
    lbzu r0, 0x1(r4)
    cmplw r0, r3
    bne L_800B346C
    li r3, 0x1
    blr
    L_800B346C:
    lbzu r0, 0x1(r4)
    cmplw r0, r3
    bne L_800B3480
    li r3, 0x1
    blr
    L_800B3480:
    lbzu r0, 0x1(r4)
    cmplw r0, r3
    bne L_800B3494
    li r3, 0x1
    blr
    L_800B3494:
    lbzu r0, 0x1(r4)
    cmplw r0, r3
    bne L_800B34A8
    li r3, 0x1
    blr
    L_800B34A8:
    lbzu r0, 0x1(r4)
    cmplw r0, r3
    bne L_800B34BC
    li r3, 0x1
    blr
    L_800B34BC:
    lbzu r0, 0x1(r4)
    cmplw r0, r3
    bne L_800B34D0
    li r3, 0x1
    blr
    L_800B34D0:
    lbzu r0, 0x1(r4)
    cmplw r0, r3
    bne L_800B34E4
    li r3, 0x1
    blr
    L_800B34E4:
    addi r4, r4, 0x1
    addi r5, r5, 0x7
    bdnz L_800B3444
    li r3, 0x0
    blr
}

asm void fn_800B34F8(...) {
    nofralloc
    clrlwi. r0, r3, 24
    bne L_800B35C8
    lis r3, lbl_80323A18@ha
    li r0, 0x2
    addi r3, r3, lbl_80323A18@l
    li r4, 0x0
    mtctr r0
    L_800B3514:
    lwz r0, 0x0(r3)
    cmpwi r0, 0x0
    beq L_800B3528
    li r3, 0x0
    blr
    L_800B3528:
    lwzu r0, 0x4(r3)
    cmpwi r0, 0x0
    beq L_800B353C
    li r3, 0x0
    blr
    L_800B353C:
    lwzu r0, 0x4(r3)
    cmpwi r0, 0x0
    beq L_800B3550
    li r3, 0x0
    blr
    L_800B3550:
    lwzu r0, 0x4(r3)
    cmpwi r0, 0x0
    beq L_800B3564
    li r3, 0x0
    blr
    L_800B3564:
    lwzu r0, 0x4(r3)
    cmpwi r0, 0x0
    beq L_800B3578
    li r3, 0x0
    blr
    L_800B3578:
    lwzu r0, 0x4(r3)
    cmpwi r0, 0x0
    beq L_800B358C
    li r3, 0x0
    blr
    L_800B358C:
    lwzu r0, 0x4(r3)
    cmpwi r0, 0x0
    beq L_800B35A0
    li r3, 0x0
    blr
    L_800B35A0:
    lwzu r0, 0x4(r3)
    cmpwi r0, 0x0
    beq L_800B35B4
    li r3, 0x0
    blr
    L_800B35B4:
    addi r3, r3, 0x4
    addi r4, r4, 0x7
    bdnz L_800B3514
    li r3, 0x1
    blr
    L_800B35C8:
    lis r4, lbl_80323A18@ha
    addi r3, r3, 0x1
    li r0, 0x2
    li r5, 0x0
    addi r4, r4, lbl_80323A18@l
    clrlwi r3, r3, 24
    mtctr r0
    L_800B35E4:
    lwz r0, 0x0(r4)
    cmpw r3, r0
    bne L_800B35F8
    li r3, 0x0
    blr
    L_800B35F8:
    lwzu r0, 0x4(r4)
    cmpw r3, r0
    bne L_800B360C
    li r3, 0x0
    blr
    L_800B360C:
    lwzu r0, 0x4(r4)
    cmpw r3, r0
    bne L_800B3620
    li r3, 0x0
    blr
    L_800B3620:
    lwzu r0, 0x4(r4)
    cmpw r3, r0
    bne L_800B3634
    li r3, 0x0
    blr
    L_800B3634:
    lwzu r0, 0x4(r4)
    cmpw r3, r0
    bne L_800B3648
    li r3, 0x0
    blr
    L_800B3648:
    lwzu r0, 0x4(r4)
    cmpw r3, r0
    bne L_800B365C
    li r3, 0x0
    blr
    L_800B365C:
    lwzu r0, 0x4(r4)
    cmpw r3, r0
    bne L_800B3670
    li r3, 0x0
    blr
    L_800B3670:
    lwzu r0, 0x4(r4)
    cmpw r3, r0
    bne L_800B3684
    li r3, 0x0
    blr
    L_800B3684:
    addi r4, r4, 0x4
    addi r5, r5, 0x7
    bdnz L_800B35E4
    li r3, 0x1
    blr
}

asm void fn_800B3698(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80321300@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    addi r31, r3, lbl_80321300@l
    b L_800B36C4
    L_800B36B4:
    bl fn_80261E30
    lwz r3, 0xc4(r31)
    subi r0, r3, 0x1
    stw r0, 0xc4(r31)
    L_800B36C4:
    lwz r0, 0xc4(r31)
    cmplwi r0, 0x0
    bne L_800B36B4
    lis r3, lbl_80323A58@ha
    li r0, 0x0
    addi r4, r3, lbl_80323A58@l
    stb r0, 0x0(r4)
    li r3, 0x1
    stb r0, 0x1(r4)
    stb r0, 0x2(r4)
    stb r0, 0x3(r4)
    stb r0, 0x4(r4)
    stb r0, 0x5(r4)
    stb r0, 0x6(r4)
    stb r0, 0x7(r4)
    stb r0, 0x8(r4)
    stb r0, 0x9(r4)
    stb r0, 0xa(r4)
    stb r0, 0xb(r4)
    stb r0, 0xc(r4)
    stb r0, 0xd(r4)
    stb r0, 0xe(r4)
    stb r0, 0xf(r4)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B3734(...) {
    nofralloc
    lis r4, lbl_80323A58@ha
    li r0, 0x10
    addi r5, r4, lbl_80323A58@l
    li r6, 0x0
    mr r4, r5
    mtctr r0
    L_800B374C:
    lbz r0, 0x0(r4)
    cmplwi r0, 0x0
    bne L_800B376C
    lis r4, lbl_80323A58@ha
    addi r0, r3, 0x1
    addi r4, r4, lbl_80323A58@l
    stbx r0, r4, r6
    b L_800B3778
    L_800B376C:
    addi r4, r4, 0x1
    addi r6, r6, 0x1
    bdnz L_800B374C
    L_800B3778:
    clrlwi r3, r3, 24
    li r0, 0x2
    addi r6, r3, 0x1
    li r7, 0x0
    clrlwi r3, r6, 24
    li r4, 0x0
    mtctr r0
    L_800B3794:
    lbz r0, 0x0(r5)
    cmplw r0, r3
    bne L_800B37A4
    addi r7, r7, 0x1
    L_800B37A4:
    lbzu r0, 0x1(r5)
    cmplw r0, r3
    bne L_800B37B4
    addi r7, r7, 0x1
    L_800B37B4:
    lbzu r0, 0x1(r5)
    cmplw r0, r3
    bne L_800B37C4
    addi r7, r7, 0x1
    L_800B37C4:
    lbzu r0, 0x1(r5)
    cmplw r0, r3
    bne L_800B37D4
    addi r7, r7, 0x1
    L_800B37D4:
    lbzu r0, 0x1(r5)
    cmplw r0, r3
    bne L_800B37E4
    addi r7, r7, 0x1
    L_800B37E4:
    lbzu r0, 0x1(r5)
    cmplw r0, r3
    bne L_800B37F4
    addi r7, r7, 0x1
    L_800B37F4:
    lbzu r0, 0x1(r5)
    cmplw r0, r3
    bne L_800B3804
    addi r7, r7, 0x1
    L_800B3804:
    lbzu r0, 0x1(r5)
    cmplw r0, r3
    bne L_800B3814
    addi r7, r7, 0x1
    L_800B3814:
    addi r5, r5, 0x1
    addi r4, r4, 0x7
    bdnz L_800B3794
    cmpwi r7, 0x1
    ble L_800B3830
    li r3, 0x0
    blr
    L_800B3830:
    lis r3, lbl_80323A18@ha
    li r0, 0x2
    addi r3, r3, lbl_80323A18@l
    li r7, 0x0
    mtctr r0
    L_800B3844:
    lwz r0, 0x0(r3)
    cmpwi r0, 0x0
    beq L_800B38CC
    lwzu r0, 0x4(r3)
    addi r7, r7, 0x1
    cmpwi r0, 0x0
    beq L_800B38CC
    lwzu r0, 0x4(r3)
    addi r7, r7, 0x1
    cmpwi r0, 0x0
    beq L_800B38CC
    lwzu r0, 0x4(r3)
    addi r7, r7, 0x1
    cmpwi r0, 0x0
    beq L_800B38CC
    lwzu r0, 0x4(r3)
    addi r7, r7, 0x1
    cmpwi r0, 0x0
    beq L_800B38CC
    lwzu r0, 0x4(r3)
    addi r7, r7, 0x1
    cmpwi r0, 0x0
    beq L_800B38CC
    lwzu r0, 0x4(r3)
    addi r7, r7, 0x1
    cmpwi r0, 0x0
    beq L_800B38CC
    lwzu r0, 0x4(r3)
    addi r7, r7, 0x1
    cmpwi r0, 0x0
    beq L_800B38CC
    addi r3, r3, 0x4
    addi r7, r7, 0x1
    bdnz L_800B3844
    L_800B38CC:
    lis r4, lbl_80323A18@ha
    clrlwi r5, r6, 24
    slwi r0, r7, 2
    li r3, 0x1
    addi r4, r4, lbl_80323A18@l
    stwx r5, r4, r0
    blr
}

asm void fn_800B38E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80321300@ha
    mr r6, r3
    stw r0, 0x14(r1)
    li r7, 0x2
    stw r31, 0xc(r1)
    addi r31, r5, lbl_80321300@l
    mr r5, r4
    lwz r4, 0x480(r31)
    addi r3, r31, 0x144
    bl fn_80215984
    cmpwi r3, 0x0
    bgt L_800B3928
    li r3, 0x0
    b L_800B392C
    L_800B3928:
    lwz r3, 0x480(r31)
    L_800B392C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
