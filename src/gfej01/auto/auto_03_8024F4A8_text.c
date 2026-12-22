extern void fn_8024F4A8(...);
extern void fn_8024F5F8(...);
extern void fn_8024F6A4(...);
extern void fn_8024F794(...);
extern void fn_8024F89C(...);
extern void fn_8024F940(...);
extern void fn_8024FA48(...);
extern void _restgpr_26(...);
extern void _savegpr_26(...);
extern void fn_802444B8(...);
extern void fn_8024E514(...);
extern void fn_8025B7F8(...);
extern unsigned char lbl_803663F8;
extern unsigned char lbl_803663FC;
extern unsigned char lbl_80366400;
extern unsigned char lbl_80366404;

asm void fn_8024F4A8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    addi r11, r1, 0x20
    bl _savegpr_26
    lwz r27, lbl_80366400(r0)
    mr r30, r3
    b L_8024F4E0
    L_8024F4C8:
    lwz r26, 0x44(r27)
    mr r3, r27
    bl fn_8024F940
    stw r28, 0xa4(r27)
    stw r29, 0xa0(r27)
    mr r27, r26
    L_8024F4E0:
    cmplwi r27, 0x0
    beq L_8024F50C
    lwz r28, 0x9c(r27)
    lwz r0, lbl_803663FC(r0)
    lwz r29, 0x98(r27)
    lwz r3, lbl_803663F8(r0)
    subfc r0, r28, r0
    subfe r0, r29, r3
    subfe r0, r31, r31
    neg. r0, r0
    beq L_8024F4C8
    L_8024F50C:
    lwz r31, lbl_80366404(r0)
    b L_8024F5C0
    L_8024F514:
    lbz r0, 0x68(r31)
    cmplwi r0, 0x0
    beq L_8024F534
    lwz r3, 0x54(r31)
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    b L_8024F538
    L_8024F534:
    li r0, 0x0
    L_8024F538:
    cmplwi r0, 0x0
    beq L_8024F5B4
    lwz r0, 0x114(r31)
    li r4, 0x0
    lwz r5, 0x118(r31)
    li r3, 0x20
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    bne L_8024F5B4
    lwz r0, 0xf4(r31)
    clrlwi r3, r0, 24
    bl fn_8025B7F8
    cmplwi r3, 0x0
    bne L_8024F5B4
    lbz r0, 0x68(r31)
    cmplwi r0, 0x0
    beq L_8024F5B4
    lwz r0, 0x54(r31)
    cmplwi r0, 0x0
    beq L_8024F5B4
    lwz r4, 0x60(r31)
    li r0, 0x0
    mr r3, r31
    stw r4, 0x38(r31)
    lwz r4, 0x54(r31)
    stw r4, 0x34(r31)
    stw r0, 0x54(r31)
    bl fn_8024F940
    L_8024F5B4:
    mr r3, r31
    bl fn_8024E514
    lwz r31, 0x3c(r31)
    L_8024F5C0:
    cmplwi r31, 0x0
    bne L_8024F514
    lwz r3, lbl_803663FC(r0)
    lwz r0, lbl_803663F8(r0)
    addc r3, r3, r30
    addze r0, r0
    stw r3, lbl_803663FC(r0)
    stw r0, lbl_803663F8(r0)
    addi r11, r1, 0x20
    bl _restgpr_26
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8024F5F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x4c(r3)
    cmpwi r0, 0x1
    bne L_8024F690
    lbz r0, 0x68(r31)
    cmplwi r0, 0x0
    beq L_8024F654
    lwz r0, 0x54(r31)
    cmplwi r0, 0x0
    beq L_8024F654
    lwz r4, 0x60(r31)
    li r0, 0x0
    stw r4, 0x38(r31)
    lwz r4, 0x54(r31)
    stw r4, 0x34(r31)
    stw r0, 0x54(r31)
    bl fn_8024F940
    li r0, 0x1
    b L_8024F658
    L_8024F654:
    li r0, 0x0
    L_8024F658:
    cmplwi r0, 0x0
    bne L_8024F690
    lwz r0, 0x114(r31)
    li r4, 0x0
    lwz r5, 0x118(r31)
    lis r3, 0x4
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_8024F690
    mr r3, r31
    bl fn_8024F940
    L_8024F690:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8024F6A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x118(r3)
    lwz r4, 0x114(r3)
    ori r0, r0, 0x8
    stw r0, 0x118(r3)
    lwz r0, 0x34(r3)
    cmplwi r0, 0x0
    beq L_8024F780
    lwz r6, 0x114(r31)
    li r0, 0x100
    lwz r7, 0x118(r31)
    li r5, 0x0
    and r0, r6, r0
    and r4, r7, r5
    xor r4, r4, r5
    xor r0, r0, r5
    or. r0, r4, r0
    bne L_8024F774
    lbz r0, 0x68(r31)
    cmplwi r0, 0x0
    beq L_8024F734
    lwz r0, 0x50(r31)
    cmplwi r0, 0x0
    beq L_8024F734
    lwz r0, 0x5c(r31)
    stw r0, 0x38(r31)
    lwz r0, 0x50(r31)
    stw r0, 0x34(r31)
    stw r5, 0x50(r31)
    bl fn_8024F940
    li r0, 0x1
    b L_8024F738
    L_8024F734:
    li r0, 0x0
    L_8024F738:
    cmplwi r0, 0x0
    bne L_8024F780
    lwz r0, 0x114(r31)
    li r4, 0x0
    lwz r5, 0x118(r31)
    li r3, 0x4
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_8024F780
    mr r3, r31
    bl fn_8024F940
    b L_8024F780
    L_8024F774:
    stw r7, 0x118(r31)
    ori r0, r6, 0x400
    stw r0, 0x114(r31)
    L_8024F780:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8024F794(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r4, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    beq L_8024F7C0
    lwz r0, 0x114(r31)
    ori r0, r0, 0x100
    stw r0, 0x114(r31)
    b L_8024F888
    L_8024F7C0:
    lwz r0, 0x34(r31)
    cmplwi r0, 0x0
    beq L_8024F868
    lwz r4, 0x114(r31)
    li r0, 0x400
    lwz r6, 0x118(r31)
    li r5, 0x0
    and r0, r4, r0
    and r4, r6, r5
    xor r4, r4, r5
    xor r0, r0, r5
    or. r0, r4, r0
    beq L_8024F868
    lbz r0, 0x68(r31)
    cmplwi r0, 0x0
    beq L_8024F82C
    lwz r0, 0x50(r31)
    cmplwi r0, 0x0
    beq L_8024F82C
    lwz r0, 0x5c(r31)
    stw r0, 0x38(r31)
    lwz r0, 0x50(r31)
    stw r0, 0x34(r31)
    stw r5, 0x50(r31)
    bl fn_8024F940
    li r0, 0x1
    b L_8024F830
    L_8024F82C:
    li r0, 0x0
    L_8024F830:
    cmplwi r0, 0x0
    bne L_8024F868
    lwz r0, 0x114(r31)
    li r4, 0x0
    lwz r5, 0x118(r31)
    li r3, 0x4
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_8024F868
    mr r3, r31
    bl fn_8024F940
    L_8024F868:
    lwz r5, 0x118(r31)
    li r0, -0x1
    lwz r4, 0x114(r31)
    li r3, -0x501
    and r0, r5, r0
    stw r0, 0x118(r31)
    and r0, r4, r3
    stw r0, 0x114(r31)
    L_8024F888:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8024F89C(...) {
    nofralloc
    lwz r7, lbl_80366400(r0)
    li r8, 0x0
    b L_8024F8B0
    L_8024F8A8:
    mr r8, r7
    lwz r7, 0x44(r7)
    L_8024F8B0:
    cmplwi r7, 0x0
    beq L_8024F8DC
    lwz r6, 0x9c(r7)
    lwz r0, 0x9c(r3)
    lwz r5, 0x98(r7)
    lwz r4, 0x98(r3)
    subfc r0, r0, r6
    subfe r0, r4, r5
    subfe r0, r3, r3
    neg. r0, r0
    bne L_8024F8A8
    L_8024F8DC:
    cmplwi r7, 0x0
    bne L_8024F914
    cmplwi r8, 0x0
    bne L_8024F900
    stw r3, lbl_80366400(r0)
    li r0, 0x0
    stw r0, 0x44(r3)
    stw r0, 0x48(r3)
    blr
    L_8024F900:
    stw r3, 0x44(r8)
    li r0, 0x0
    stw r8, 0x48(r3)
    stw r0, 0x44(r3)
    blr
    L_8024F914:
    stw r7, 0x44(r3)
    lwz r0, 0x48(r7)
    cmplwi r0, 0x0
    stw r0, 0x48(r3)
    beq L_8024F934
    lwz r4, 0x48(r7)
    stw r3, 0x44(r4)
    b L_8024F938
    L_8024F934:
    stw r3, lbl_80366400(r0)
    L_8024F938:
    stw r3, 0x48(r7)
    blr
}

asm void fn_8024F940(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x4c(r3)
    cmpwi r0, 0x0
    beq L_8024FA34
    lwz r4, 0x98(r31)
    li r3, 0x0
    lwz r5, 0x9c(r31)
    xor r0, r4, r3
    xor r3, r5, r3
    or. r0, r3, r0
    beq L_8024FA0C
    li r0, -0x1
    xor r3, r5, r0
    xor r0, r4, r0
    or. r0, r3, r0
    beq L_8024F9C4
    lwz r3, 0x48(r31)
    cmplwi r3, 0x0
    bne L_8024F9A8
    lwz r0, 0x44(r31)
    stw r0, lbl_80366400(r0)
    b L_8024F9B0
    L_8024F9A8:
    lwz r0, 0x44(r31)
    stw r0, 0x44(r3)
    L_8024F9B0:
    lwz r3, 0x44(r31)
    cmplwi r3, 0x0
    beq L_8024F9C4
    lwz r0, 0x48(r31)
    stw r0, 0x48(r3)
    L_8024F9C4:
    mr r3, r31
    bl fn_802444B8
    li r4, 0x0
    lis r3, 0xfffc
    stw r4, 0x9c(r31)
    subi r0, r3, 0x5
    li r3, -0x1
    stw r4, 0x98(r31)
    lwz r4, lbl_803663F8(r0)
    lwz r5, lbl_803663FC(r0)
    stw r5, 0xa4(r31)
    stw r4, 0xa0(r31)
    lwz r5, 0x118(r31)
    lwz r4, 0x114(r31)
    and r0, r5, r0
    stw r0, 0x118(r31)
    and r0, r4, r3
    stw r0, 0x114(r31)
    L_8024FA0C:
    lwz r0, lbl_80366404(r0)
    cmplwi r0, 0x0
    stw r0, 0x3c(r31)
    beq L_8024FA24
    lwz r3, lbl_80366404(r0)
    stw r31, 0x40(r3)
    L_8024FA24:
    li r0, 0x0
    stw r0, 0x40(r31)
    stw r31, lbl_80366404(r0)
    stw r0, 0x4c(r31)
    L_8024FA34:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8024FA48(...) {
    nofralloc
    lwz r0, 0x4c(r3)
    cmpw r0, r4
    beqlr
    cmpwi r0, 0x0
    bne L_8024FA90
    lwz r5, 0x40(r3)
    cmplwi r5, 0x0
    bne L_8024FA74
    lwz r0, 0x3c(r3)
    stw r0, lbl_80366404(r0)
    b L_8024FA7C
    L_8024FA74:
    lwz r0, 0x3c(r3)
    stw r0, 0x3c(r5)
    L_8024FA7C:
    lwz r5, 0x3c(r3)
    cmplwi r5, 0x0
    beq L_8024FA90
    lwz r0, 0x40(r3)
    stw r0, 0x40(r5)
    L_8024FA90:
    cmpwi r4, 0x2
    bne L_8024FB3C
    lwz r6, 0x98(r3)
    li r5, 0x0
    lwz r7, 0x9c(r3)
    xor r0, r6, r5
    xor r5, r7, r5
    or. r0, r5, r0
    beq L_8024FB3C
    li r0, -0x1
    xor r5, r7, r0
    xor r0, r6, r0
    or. r0, r5, r0
    beq L_8024FAFC
    lwz r5, 0x48(r3)
    cmplwi r5, 0x0
    bne L_8024FAE0
    lwz r0, 0x44(r3)
    stw r0, lbl_80366400(r0)
    b L_8024FAE8
    L_8024FAE0:
    lwz r0, 0x44(r3)
    stw r0, 0x44(r5)
    L_8024FAE8:
    lwz r5, 0x44(r3)
    cmplwi r5, 0x0
    beq L_8024FAFC
    lwz r0, 0x48(r3)
    stw r0, 0x48(r5)
    L_8024FAFC:
    li r6, 0x0
    lis r5, 0xfffc
    stw r6, 0x9c(r3)
    subi r0, r5, 0x5
    li r5, -0x1
    stw r6, 0x98(r3)
    lwz r6, lbl_803663F8(r0)
    lwz r7, lbl_803663FC(r0)
    stw r7, 0xa4(r3)
    stw r6, 0xa0(r3)
    lwz r7, 0x118(r3)
    lwz r6, 0x114(r3)
    and r0, r7, r0
    stw r0, 0x118(r3)
    and r0, r6, r5
    stw r0, 0x114(r3)
    L_8024FB3C:
    stw r4, 0x4c(r3)
    blr
}
