extern void fn_801E66F4(...);
extern void fn_801E6740(...);
extern void fn_801E6770(...);
extern void fn_801E67A4(...);
extern void fn_801E67D8(...);
extern void fn_801E67E8(...);
extern void fn_801E6890(...);
extern void fn_801E69D8(...);
extern void fn_801E6B1C(...);
extern void fn_801E6C9C(...);
extern void fn_801E6D44(...);
extern void fn_801E6FD8(...);
extern void fn_801E7690(...);
extern void fn_801E76A8(...);
extern void fn_801E7780(...);
extern void fn_801E7864(...);
extern void OSGetTime(...);
extern void fn_800056CC(...);
extern void fn_8000E20C(...);
extern void fn_80016704(...);
extern void fn_80016B18(...);
extern void fn_80025DFC(...);
extern void fn_80025F6C(...);
extern void fn_80048C68(...);
extern void fn_80048E34(...);
extern void fn_800C2F2C(...);
extern void fn_800C2F7C(...);
extern void fn_800C3960(...);
extern void fn_800C39BC(...);
extern void fn_800C4B84(...);
extern void fn_800C4C34(...);
extern void fn_800EC8F0(...);
extern void fn_800ECA44(...);
extern void fn_80106398(...);
extern void fn_80106524(...);
extern void fn_80110384(...);
extern void fn_801103B0(...);
extern void fn_8014D448(...);
extern void fn_8014D62C(...);
extern void fn_8017BDD0(...);
extern void fn_8017C108(...);
extern void fn_8017C218(...);
extern void fn_8020FDF8(...);
extern void fn_80212768(...);
extern void fn_80213FF0(...);
extern void fn_80235530(...);
extern void fn_8023AAE4(...);
extern void fn_8023ABC4(...);
extern unsigned char lbl_802887F8;
extern unsigned char lbl_8028E1BC;
extern unsigned char lbl_8028E1D0;
extern unsigned char lbl_8028EBB8;
extern unsigned char lbl_802F99A8;
extern unsigned char lbl_8032A0AC;
extern unsigned char lbl_8032A6EC;
extern unsigned char lbl_80335B58;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_803765A0;
extern void memcpy(...);
extern void strlen(...);

asm void fn_801E66F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lhz r0, 0x18(r4)
    cmplwi r0, 0x80
    blt L_801E6714
    li r3, 0x0
    b L_801E6730
    L_801E6714:
    addi r3, r3, 0x30
    clrlwi r4, r0, 24
    bl fn_80106398
    clrlwi r3, r3, 24
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    L_801E6730:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E6740(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r4, 0x80
    stw r0, 0x14(r1)
    bge L_801E6760
    addi r3, r3, 0x30
    clrlwi r4, r4, 24
    bl fn_80106524
    L_801E6760:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E6770(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lhz r0, 0x18(r4)
    cmplwi r0, 0x80
    bge L_801E6794
    addi r3, r3, 0x30
    clrlwi r4, r0, 24
    bl fn_80106524
    L_801E6794:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E67A4(...) {
    nofralloc
    lwz r4, 0x0(r3)
    subis r0, r4, 0x5359
    cmplwi r0, 0x5346
    beq L_801E67BC
    li r3, 0x0
    blr
    L_801E67BC:
    lis r4, 0x2005
    lwz r3, 0x4(r3)
    addi r0, r4, 0x201
    subf r0, r3, r0
    cntlzw r0, r0
    srwi r3, r0, 5
    blr
}

asm void fn_801E67D8(...) {
    nofralloc
    li r0, -0x1
    stw r0, 0x0(r3)
    stw r0, 0x4(r3)
    blr
}

asm void fn_801E67E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    bl fn_8020FDF8
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    bne L_801E6810
    li r31, 0x1
    b L_801E6878
    L_801E6810:
    bl fn_80212768
    clrlwi r0, r3, 24
    cmpwi r0, 0x3
    beq L_801E6864
    bge L_801E683C
    cmpwi r0, 0x1
    beq L_801E6854
    bge L_801E685C
    cmpwi r0, 0x0
    bge L_801E684C
    b L_801E6878
    L_801E683C:
    cmpwi r0, 0x5
    beq L_801E6874
    bge L_801E6878
    b L_801E686C
    L_801E684C:
    li r31, 0x1
    b L_801E6878
    L_801E6854:
    li r31, 0x2
    b L_801E6878
    L_801E685C:
    li r31, 0x3
    b L_801E6878
    L_801E6864:
    li r31, 0x4
    b L_801E6878
    L_801E686C:
    li r31, 0x5
    b L_801E6878
    L_801E6874:
    li r31, 0x1
    L_801E6878:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E6890(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    addi r3, r1, 0x8
    bl fn_8017C218
    lis r4, lbl_802887F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802887F8@l
    addi r4, r4, 0x167
    bl fn_8017C108
    lis r3, lbl_8033A708@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8033A708@l
    bl fn_8014D448
    lis r4, lbl_802887F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802887F8@l
    addi r4, r4, 0x16c
    bl fn_8017C108
    addi r3, r1, 0x8
    bl fn_80048C68
    lis r4, lbl_802887F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802887F8@l
    addi r4, r4, 0x171
    bl fn_8017C108
    addi r3, r1, 0x8
    bl fn_80016704
    lis r4, lbl_802887F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802887F8@l
    addi r4, r4, 0x176
    bl fn_8017C108
    lis r3, lbl_8032A0AC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8032A0AC@l
    bl fn_800C3960
    lis r4, lbl_802887F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802887F8@l
    addi r4, r4, 0x17b
    bl fn_8017C108
    lis r3, lbl_8032A6EC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8032A6EC@l
    bl fn_800C2F2C
    lis r4, lbl_802887F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802887F8@l
    addi r4, r4, 0x180
    bl fn_8017C108
    lis r3, lbl_80335B58@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_80335B58@l
    bl fn_80110384
    lis r4, lbl_802887F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802887F8@l
    addi r4, r4, 0x1da
    bl fn_8017C108
    lis r3, lbl_802F99A8@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_802F99A8@l
    bl fn_80025DFC
    lis r3, lbl_8028E1D0@ha
    lbz r0, 0x14(r1)
    addi r4, r3, lbl_8028E1D0@l
    lis r3, lbl_8028E1BC@ha
    stw r4, 0x18(r1)
    addi r3, r3, lbl_8028E1BC@l
    cmplwi r0, 0x0
    stw r3, 0x18(r1)
    beq L_801E69C8
    lwz r3, 0x8(r1)
    bl fn_800C4B84
    li r0, 0x0
    stw r0, 0x8(r1)
    stb r0, 0x14(r1)
    L_801E69C8:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E69D8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    addi r3, r1, 0x8
    addi r4, r31, 0xb8
    bl fn_8017C218
    lis r3, lbl_8033A708@ha
    lbz r0, 0x61(r31)
    addi r5, r3, lbl_8033A708@l
    lis r3, lbl_802887F8@ha
    addi r4, r3, lbl_802887F8@l
    stb r0, 0x51c(r5)
    addi r3, r1, 0x8
    addi r4, r4, 0x167
    bl fn_8017C108
    lis r3, lbl_8033A708@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8033A708@l
    bl fn_8014D448
    lis r4, lbl_802887F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802887F8@l
    addi r4, r4, 0x16c
    bl fn_8017C108
    addi r3, r1, 0x8
    bl fn_80048C68
    lis r4, lbl_802887F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802887F8@l
    addi r4, r4, 0x171
    bl fn_8017C108
    addi r3, r1, 0x8
    bl fn_80016704
    lis r4, lbl_802887F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802887F8@l
    addi r4, r4, 0x176
    bl fn_8017C108
    lis r3, lbl_8032A0AC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8032A0AC@l
    bl fn_800C3960
    lis r4, lbl_802887F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802887F8@l
    addi r4, r4, 0x17b
    bl fn_8017C108
    lis r3, lbl_8032A6EC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8032A6EC@l
    bl fn_800C2F2C
    lis r4, lbl_802887F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802887F8@l
    addi r4, r4, 0x180
    bl fn_8017C108
    lis r3, lbl_80335B58@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_80335B58@l
    bl fn_80110384
    lis r3, lbl_8028E1D0@ha
    lbz r0, 0x14(r1)
    addi r4, r3, lbl_8028E1D0@l
    lis r3, lbl_8028E1BC@ha
    stw r4, 0x18(r1)
    addi r3, r3, lbl_8028E1BC@l
    cmplwi r0, 0x0
    stw r3, 0x18(r1)
    beq L_801E6B08
    lwz r3, 0x8(r1)
    bl fn_800C4B84
    li r0, 0x0
    stw r0, 0x8(r1)
    stb r0, 0x14(r1)
    L_801E6B08:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801E6B1C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8028E1BC@ha
    lis r5, lbl_802887F8@ha
    stw r0, 0x24(r1)
    li r7, 0x0
    addi r8, r3, lbl_8028E1BC@l
    lis r3, lbl_8028EBB8@ha
    stw r7, 0xc(r1)
    addi r6, r3, lbl_8028EBB8@l
    lis r0, 0x10
    addi r5, r5, lbl_802887F8@l
    stw r7, 0x8(r1)
    addi r3, r1, 0x8
    stw r8, 0x18(r1)
    stw r7, 0x10(r1)
    stb r7, 0x14(r1)
    stw r6, 0x18(r1)
    stb r7, 0x14(r1)
    stw r4, 0x8(r1)
    stw r4, 0xc(r1)
    addi r4, r5, 0x167
    stw r0, 0x10(r1)
    bl fn_8017BDD0
    lis r3, lbl_8033A708@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8033A708@l
    bl fn_8014D62C
    lis r4, lbl_802887F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802887F8@l
    addi r4, r4, 0x16c
    bl fn_8017BDD0
    addi r3, r1, 0x8
    bl fn_80048E34
    lis r4, lbl_802887F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802887F8@l
    addi r4, r4, 0x171
    bl fn_8017BDD0
    addi r3, r1, 0x8
    bl fn_80016B18
    lis r4, lbl_802887F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802887F8@l
    addi r4, r4, 0x176
    bl fn_8017BDD0
    lis r3, lbl_8032A0AC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8032A0AC@l
    bl fn_800C39BC
    lis r4, lbl_802887F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802887F8@l
    addi r4, r4, 0x17b
    bl fn_8017BDD0
    lis r3, lbl_8032A6EC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8032A6EC@l
    bl fn_800C2F7C
    lis r4, lbl_802887F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802887F8@l
    addi r4, r4, 0x180
    bl fn_8017BDD0
    lis r3, lbl_80335B58@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_80335B58@l
    bl fn_801103B0
    lis r4, lbl_802887F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802887F8@l
    addi r4, r4, 0x1da
    bl fn_8017BDD0
    lis r3, lbl_802F99A8@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_802F99A8@l
    bl fn_80025F6C
    lis r3, lbl_8028EBB8@ha
    lbz r0, 0x14(r1)
    addi r4, r3, lbl_8028EBB8@l
    lis r3, lbl_8028E1BC@ha
    stw r4, 0x18(r1)
    addi r3, r3, lbl_8028E1BC@l
    cmplwi r0, 0x0
    stw r3, 0x18(r1)
    beq L_801E6C8C
    lwz r3, 0x8(r1)
    bl fn_800C4B84
    li r0, 0x0
    stw r0, 0x8(r1)
    stb r0, 0x14(r1)
    L_801E6C8C:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E6C9C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, 0x8000
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    li r5, 0x0
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r6
    lwz r0, 0xf8(r7)
    lwz r4, 0x5c(r3)
    lwz r3, 0x58(r3)
    srwi r6, r0, 2
    bl fn_80235530
    lis r5, 0x8889
    lis r3, 0x91a3
    subi r6, r5, 0x7777
    mulhwu r5, r6, r4
    subi r0, r3, 0x4c3b
    mulhwu r0, r0, r4
    mr r7, r5
    srwi r5, r5, 5
    srwi r7, r7, 5
    mulhwu r3, r6, r5
    srwi r0, r0, 11
    mulli r6, r7, 0x3c
    srwi r3, r3, 5
    mulli r3, r3, 0x3c
    subf r4, r6, r4
    stw r4, 0x0(r29)
    subf r3, r3, r5
    stw r3, 0x0(r31)
    stw r0, 0x0(r30)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x24(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E6D44(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    li r5, 0x0
    stw r0, 0x94(r1)
    li r0, 0x2
    stw r31, 0x8c(r1)
    stw r30, 0x88(r1)
    mr r30, r3
    li r3, 0x20
    stw r29, 0x84(r1)
    mtctr r0
    L_801E6D70:
    add r4, r30, r5
    addi r5, r5, 0x8
    stb r3, 0x0(r4)
    stb r3, 0x1(r4)
    stb r3, 0x2(r4)
    stb r3, 0x3(r4)
    stb r3, 0x4(r4)
    stb r3, 0x5(r4)
    stb r3, 0x6(r4)
    stb r3, 0x7(r4)
    add r4, r30, r5
    addi r5, r5, 0x8
    stb r3, 0x0(r4)
    stb r3, 0x1(r4)
    stb r3, 0x2(r4)
    stb r3, 0x3(r4)
    stb r3, 0x4(r4)
    stb r3, 0x5(r4)
    stb r3, 0x6(r4)
    stb r3, 0x7(r4)
    add r4, r30, r5
    addi r5, r5, 0x8
    stb r3, 0x0(r4)
    stb r3, 0x1(r4)
    stb r3, 0x2(r4)
    stb r3, 0x3(r4)
    stb r3, 0x4(r4)
    stb r3, 0x5(r4)
    stb r3, 0x6(r4)
    stb r3, 0x7(r4)
    add r4, r30, r5
    addi r5, r5, 0x8
    stb r3, 0x0(r4)
    stb r3, 0x1(r4)
    stb r3, 0x2(r4)
    stb r3, 0x3(r4)
    stb r3, 0x4(r4)
    stb r3, 0x5(r4)
    stb r3, 0x6(r4)
    stb r3, 0x7(r4)
    bdnz L_801E6D70
    lis r3, lbl_802887F8@ha
    addi r3, r3, lbl_802887F8@l
    addi r3, r3, 0x1df
    bl fn_8000E20C
    mr r31, r3
    bl OSGetTime
    addi r5, r1, 0x30
    bl fn_80213FF0
    lis r3, lbl_8033BFB8@ha
    lwz r4, 0x40(r1)
    addi r29, r3, lbl_8033BFB8@l
    li r3, 0x0
    lbz r0, 0x44(r29)
    addi r4, r4, 0x1
    stw r4, 0x40(r1)
    cmpwi r0, 0x1
    stb r3, 0x10(r1)
    beq L_801E6EA0
    bge L_801E6E88
    cmpwi r0, 0x0
    bge L_801E6E6C
    b L_801E6E88
    L_801E6E6C:
    lis r4, lbl_802887F8@ha
    addi r3, r1, 0x10
    addi r4, r4, lbl_802887F8@l
    addi r4, r4, 0x1e8
    crclr 6
    bl fn_8023AAE4
    b L_801E6EA0
    L_801E6E88:
    lis r4, lbl_802887F8@ha
    addi r3, r1, 0x10
    addi r4, r4, lbl_802887F8@l
    addi r4, r4, 0x1ef
    crclr 6
    bl fn_8023AAE4
    L_801E6EA0:
    lbz r0, 0x44(r29)
    cmpwi r0, 0x1
    beq L_801E6EF8
    bge L_801E6F54
    cmpwi r0, 0x0
    bge L_801E6EBC
    b L_801E6F54
    L_801E6EBC:
    addi r0, r1, 0x10
    lis r3, lbl_802887F8@ha
    stw r0, 0x8(r1)
    addi r5, r3, lbl_802887F8@l
    addi r3, r1, 0x58
    li r4, 0x20
    lwz r6, 0x44(r1)
    addi r5, r5, 0x1f4
    lwz r7, 0x40(r1)
    lwz r8, 0x3c(r1)
    lwz r9, 0x38(r1)
    lwz r10, 0x34(r1)
    crclr 6
    bl fn_8023ABC4
    b L_801E6F8C
    L_801E6EF8:
    addi r0, r1, 0x10
    lis r3, 0x51ec
    stw r0, 0x8(r1)
    lis r4, lbl_802887F8@ha
    addi r4, r4, lbl_802887F8@l
    subi r0, r3, 0x7ae1
    lwz r11, 0x44(r1)
    addi r3, r1, 0x58
    lwz r6, 0x40(r1)
    addi r5, r4, 0x20e
    mulhw r0, r0, r11
    lwz r7, 0x3c(r1)
    lwz r9, 0x38(r1)
    li r4, 0x20
    lwz r10, 0x34(r1)
    srawi r0, r0, 5
    srwi r8, r0, 31
    add r0, r0, r8
    mulli r0, r0, 0x64
    subf r8, r0, r11
    crclr 6
    bl fn_8023ABC4
    b L_801E6F8C
    L_801E6F54:
    addi r0, r1, 0x10
    lis r3, lbl_802887F8@ha
    stw r0, 0x8(r1)
    addi r5, r3, lbl_802887F8@l
    addi r3, r1, 0x58
    li r4, 0x20
    lwz r6, 0x3c(r1)
    addi r5, r5, 0x227
    lwz r7, 0x40(r1)
    lwz r8, 0x44(r1)
    lwz r9, 0x38(r1)
    lwz r10, 0x34(r1)
    crclr 6
    bl fn_8023ABC4
    L_801E6F8C:
    mr r3, r31
    bl strlen
    mr r5, r3
    mr r3, r30
    mr r4, r31
    bl memcpy
    addi r3, r1, 0x58
    bl strlen
    mr r5, r3
    addi r3, r30, 0x20
    addi r4, r1, 0x58
    bl memcpy
    lwz r0, 0x94(r1)
    lwz r31, 0x8c(r1)
    lwz r30, 0x88(r1)
    lwz r29, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_801E6FD8(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    li r0, 0xf
    stmw r27, 0x8c(r1)
    mr r28, r3
    lis r3, lbl_8033BFB8@ha
    addi r4, r3, lbl_8033BFB8@l
    addi r30, r28, 0x70
    stb r0, 0xb4(r28)
    lwz r0, 0x0(r4)
    stw r0, 0x70(r28)
    lwz r0, 0x4(r4)
    stw r0, 0x74(r28)
    lwz r0, 0x8(r4)
    lwz r3, 0xc(r4)
    stw r3, 0x7c(r28)
    stw r0, 0x78(r28)
    lhz r0, 0x10(r4)
    sth r0, 0x80(r28)
    lbz r0, 0x40(r4)
    stb r0, 0xb0(r28)
    lbz r0, 0x41(r4)
    stb r0, 0xb1(r28)
    lbz r0, 0x42(r4)
    stb r0, 0xb2(r28)
    lbz r0, 0x43(r4)
    stb r0, 0xb3(r28)
    bl fn_8020FDF8
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    bne L_801E7060
    li r31, 0x1
    b L_801E70C8
    L_801E7060:
    bl fn_80212768
    clrlwi r0, r3, 24
    cmpwi r0, 0x3
    beq L_801E70B4
    bge L_801E708C
    cmpwi r0, 0x1
    beq L_801E70A4
    bge L_801E70AC
    cmpwi r0, 0x0
    bge L_801E709C
    b L_801E70C8
    L_801E708C:
    cmpwi r0, 0x5
    beq L_801E70C4
    bge L_801E70C8
    b L_801E70BC
    L_801E709C:
    li r31, 0x1
    b L_801E70C8
    L_801E70A4:
    li r31, 0x2
    b L_801E70C8
    L_801E70AC:
    li r31, 0x3
    b L_801E70C8
    L_801E70B4:
    li r31, 0x4
    b L_801E70C8
    L_801E70BC:
    li r31, 0x5
    b L_801E70C8
    L_801E70C4:
    li r31, 0x1
    L_801E70C8:
    lis r3, lbl_8033BFB8@ha
    stb r31, 0x44(r30)
    addi r29, r3, lbl_8033BFB8@l
    li r0, 0x5
    lbz r3, 0x47(r29)
    mr r5, r29
    li r4, 0x0
    stb r3, 0x47(r30)
    mtctr r0
    L_801E70EC:
    addi r3, r4, 0x12
    lbz r0, 0x12(r5)
    add r3, r30, r3
    addi r4, r4, 0x6
    stb r0, 0x0(r3)
    lbz r0, 0x13(r5)
    stb r0, 0x1(r3)
    lbz r0, 0x14(r5)
    stb r0, 0x2(r3)
    lbz r0, 0x15(r5)
    stb r0, 0x3(r3)
    lbz r0, 0x16(r5)
    stb r0, 0x4(r3)
    lbz r0, 0x17(r5)
    addi r5, r5, 0x6
    stb r0, 0x5(r3)
    bdnz L_801E70EC
    li r3, 0x0
    lis r4, lbl_8033BFB8@ha
    stw r3, 0x3c(r30)
    addi r8, r4, lbl_8033BFB8@l
    li r0, 0x2
    mr r9, r3
    stw r3, 0x38(r30)
    li r4, 0x2000
    lis r5, 0x10
    stw r3, 0x34(r30)
    stw r3, 0x30(r30)
    lwz r7, 0x30(r30)
    lwz r6, 0x30(r8)
    or r6, r7, r6
    stw r6, 0x30(r30)
    lwz r7, 0x34(r30)
    lwz r6, 0x34(r8)
    or r6, r7, r6
    stw r6, 0x34(r30)
    lwz r7, 0x38(r30)
    lwz r6, 0x38(r8)
    or r6, r7, r6
    stw r6, 0x38(r30)
    lwz r7, 0x3c(r30)
    lwz r6, 0x3c(r8)
    or r6, r7, r6
    stw r6, 0x3c(r30)
    lwz r7, lbl_803765A0(r0)
    mtctr r0
    L_801E71A4:
    addi r0, r4, 0x48
    lwzx r6, r7, r0
    subfc r0, r6, r5
    subfe r0, r0, r0
    andc r0, r6, r0
    cmplw r3, r0
    bge L_801E71CC
    subfc r0, r6, r5
    subfe r0, r0, r0
    andc r3, r6, r0
    L_801E71CC:
    addi r0, r4, 0x4048
    addi r4, r4, 0x4000
    lwzx r6, r7, r0
    subfc r0, r6, r5
    subfe r0, r0, r0
    andc r0, r6, r0
    cmplw r3, r0
    bge L_801E71F8
    subfc r0, r6, r5
    subfe r0, r0, r0
    andc r3, r6, r0
    L_801E71F8:
    addi r0, r4, 0x4048
    addi r4, r4, 0x4000
    lwzx r6, r7, r0
    subfc r0, r6, r5
    subfe r0, r0, r0
    andc r0, r6, r0
    cmplw r3, r0
    bge L_801E7224
    subfc r0, r6, r5
    subfe r0, r0, r0
    andc r3, r6, r0
    L_801E7224:
    addi r4, r4, 0x4000
    addi r9, r9, 0x2
    bdnz L_801E71A4
    lis r5, 0x2
    lis r4, 0x10
    subi r0, r5, 0x5fb8
    lwzx r6, r7, r0
    subfc r0, r6, r4
    subfe r0, r0, r0
    andc r0, r6, r0
    cmplw r3, r0
    bge L_801E7260
    subfc r0, r6, r4
    subfe r0, r0, r0
    andc r3, r6, r0
    L_801E7260:
    addi r0, r5, 0x48
    lwzx r6, r7, r0
    subfc r0, r6, r4
    subfe r0, r0, r0
    andc r0, r6, r0
    cmplw r3, r0
    bge L_801E7288
    subfc r0, r6, r4
    subfe r0, r0, r0
    andc r3, r6, r0
    L_801E7288:
    addi r3, r3, 0x1
    li r0, 0x2
    stw r3, 0x48(r28)
    li r4, 0x0
    li r3, 0x20
    mtctr r0
    L_801E72A0:
    add r5, r28, r4
    addi r4, r4, 0x8
    stb r3, 0x0(r5)
    stb r3, 0x1(r5)
    stb r3, 0x2(r5)
    stb r3, 0x3(r5)
    stb r3, 0x4(r5)
    stb r3, 0x5(r5)
    stb r3, 0x6(r5)
    stb r3, 0x7(r5)
    add r5, r28, r4
    addi r4, r4, 0x8
    stb r3, 0x0(r5)
    stb r3, 0x1(r5)
    stb r3, 0x2(r5)
    stb r3, 0x3(r5)
    stb r3, 0x4(r5)
    stb r3, 0x5(r5)
    stb r3, 0x6(r5)
    stb r3, 0x7(r5)
    add r5, r28, r4
    addi r4, r4, 0x8
    stb r3, 0x0(r5)
    stb r3, 0x1(r5)
    stb r3, 0x2(r5)
    stb r3, 0x3(r5)
    stb r3, 0x4(r5)
    stb r3, 0x5(r5)
    stb r3, 0x6(r5)
    stb r3, 0x7(r5)
    add r5, r28, r4
    addi r4, r4, 0x8
    stb r3, 0x0(r5)
    stb r3, 0x1(r5)
    stb r3, 0x2(r5)
    stb r3, 0x3(r5)
    stb r3, 0x4(r5)
    stb r3, 0x5(r5)
    stb r3, 0x6(r5)
    stb r3, 0x7(r5)
    bdnz L_801E72A0
    lis r3, lbl_802887F8@ha
    addi r3, r3, lbl_802887F8@l
    addi r3, r3, 0x1df
    bl fn_8000E20C
    li r4, 0x0
    li r0, 0x3
    mr r31, r3
    mr r3, r4
    mtctr r0
    L_801E7368:
    lbz r0, 0x12(r29)
    cmplwi r0, 0x0
    beq L_801E7438
    lbz r0, 0x13(r29)
    addi r4, r4, 0x1
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    beq L_801E7438
    lbz r0, 0x13(r29)
    addi r4, r4, 0x1
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    beq L_801E7438
    lbz r0, 0x13(r29)
    addi r4, r4, 0x1
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    beq L_801E7438
    lbz r0, 0x13(r29)
    addi r4, r4, 0x1
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    beq L_801E7438
    lbz r0, 0x13(r29)
    addi r4, r4, 0x1
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    beq L_801E7438
    lbz r0, 0x13(r29)
    addi r4, r4, 0x1
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    beq L_801E7438
    lbz r0, 0x13(r29)
    addi r4, r4, 0x1
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    beq L_801E7438
    lbz r0, 0x13(r29)
    addi r4, r4, 0x1
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    beq L_801E7438
    lbz r0, 0x13(r29)
    addi r4, r4, 0x1
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    beq L_801E7438
    addi r4, r4, 0x1
    addi r29, r29, 0x1
    addi r3, r3, 0x9
    bdnz L_801E7368
    L_801E7438:
    addi r0, r4, 0x1
    clrlwi r27, r0, 24
    bl OSGetTime
    addi r5, r1, 0x30
    bl fn_80213FF0
    lis r3, lbl_8033BFB8@ha
    lwz r4, 0x40(r1)
    addi r29, r3, lbl_8033BFB8@l
    li r3, 0x0
    lbz r0, 0x44(r29)
    addi r4, r4, 0x1
    stw r4, 0x40(r1)
    cmpwi r0, 0x1
    stb r3, 0x10(r1)
    beq L_801E7508
    bge L_801E74C8
    cmpwi r0, 0x0
    bge L_801E7484
    b L_801E74C8
    L_801E7484:
    cmpwi r27, 0x0
    beq L_801E74AC
    lis r3, lbl_802887F8@ha
    mr r5, r27
    addi r4, r3, lbl_802887F8@l
    addi r3, r1, 0x10
    addi r4, r4, 0x23c
    crclr 6
    bl fn_8023AAE4
    b L_801E7508
    L_801E74AC:
    lis r4, lbl_802887F8@ha
    addi r3, r1, 0x10
    addi r4, r4, lbl_802887F8@l
    addi r4, r4, 0x1e8
    crclr 6
    bl fn_8023AAE4
    b L_801E7508
    L_801E74C8:
    cmpwi r27, 0x0
    beq L_801E74F0
    lis r3, lbl_802887F8@ha
    mr r5, r27
    addi r4, r3, lbl_802887F8@l
    addi r3, r1, 0x10
    addi r4, r4, 0x246
    crclr 6
    bl fn_8023AAE4
    b L_801E7508
    L_801E74F0:
    lis r4, lbl_802887F8@ha
    addi r3, r1, 0x10
    addi r4, r4, lbl_802887F8@l
    addi r4, r4, 0x1ef
    crclr 6
    bl fn_8023AAE4
    L_801E7508:
    lbz r0, 0x44(r29)
    cmpwi r0, 0x1
    beq L_801E7560
    bge L_801E75BC
    cmpwi r0, 0x0
    bge L_801E7524
    b L_801E75BC
    L_801E7524:
    addi r0, r1, 0x10
    lis r3, lbl_802887F8@ha
    stw r0, 0x8(r1)
    addi r5, r3, lbl_802887F8@l
    addi r3, r1, 0x58
    li r4, 0x20
    lwz r6, 0x44(r1)
    addi r5, r5, 0x1f4
    lwz r7, 0x40(r1)
    lwz r8, 0x3c(r1)
    lwz r9, 0x38(r1)
    lwz r10, 0x34(r1)
    crclr 6
    bl fn_8023ABC4
    b L_801E75F4
    L_801E7560:
    addi r0, r1, 0x10
    lis r3, 0x51ec
    stw r0, 0x8(r1)
    lis r4, lbl_802887F8@ha
    addi r4, r4, lbl_802887F8@l
    subi r0, r3, 0x7ae1
    lwz r11, 0x44(r1)
    addi r3, r1, 0x58
    lwz r6, 0x40(r1)
    addi r5, r4, 0x20e
    mulhw r0, r0, r11
    lwz r7, 0x3c(r1)
    lwz r9, 0x38(r1)
    li r4, 0x20
    lwz r10, 0x34(r1)
    srawi r0, r0, 5
    srwi r8, r0, 31
    add r0, r0, r8
    mulli r0, r0, 0x64
    subf r8, r0, r11
    crclr 6
    bl fn_8023ABC4
    b L_801E75F4
    L_801E75BC:
    addi r0, r1, 0x10
    lis r3, lbl_802887F8@ha
    stw r0, 0x8(r1)
    addi r5, r3, lbl_802887F8@l
    addi r3, r1, 0x58
    li r4, 0x20
    lwz r6, 0x3c(r1)
    addi r5, r5, 0x227
    lwz r7, 0x40(r1)
    lwz r8, 0x44(r1)
    lwz r9, 0x38(r1)
    lwz r10, 0x34(r1)
    crclr 6
    bl fn_8023ABC4
    L_801E75F4:
    mr r3, r31
    bl strlen
    mr r5, r3
    mr r3, r28
    mr r4, r31
    bl memcpy
    addi r3, r1, 0x58
    bl strlen
    mr r5, r3
    addi r3, r28, 0x20
    addi r4, r1, 0x58
    bl memcpy
    lis r4, lbl_802887F8@ha
    li r3, 0x400
    addi r4, r4, lbl_802887F8@l
    li r5, 0x0
    addi r4, r4, 0x33
    bl fn_800C4C34
    mr r29, r3
    bl fn_800ECA44
    lwz r5, 0x4c(r28)
    mr r3, r29
    mr r4, r30
    subi r5, r5, 0x70
    bl fn_800EC8F0
    stw r3, 0x50(r28)
    mr r3, r29
    bl fn_800C4B84
    lis r3, lbl_802887F8@ha
    lwz r4, 0x50(r28)
    addi r3, r3, lbl_802887F8@l
    addi r3, r3, 0x24c
    crclr 6
    bl fn_800056CC
    lmw r27, 0x8c(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_801E7690(...) {
    nofralloc
    lwz r3, 0x48(r3)
    lis r0, 0x10
    subfc r0, r3, r0
    subfe r0, r0, r0
    andc r3, r3, r0
    blr
}

asm void fn_801E76A8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r3, 0x40(r3)
    subis r0, r3, 0x4645
    cmplwi r0, 0x3858
    beq L_801E76DC
    li r3, 0x0
    b L_801E7764
    L_801E76DC:
    lis r4, 0x2005
    addic. r30, r29, 0x70
    addi r0, r4, 0x801
    stw r0, 0x44(r29)
    beq L_801E7708
    lwz r3, 0x0(r30)
    subis r0, r3, 0x4645
    cmplwi r0, 0x3858
    bne L_801E7708
    addi r0, r4, 0x201
    stw r0, 0x4(r30)
    L_801E7708:
    lis r4, lbl_802887F8@ha
    li r3, 0x400
    addi r4, r4, lbl_802887F8@l
    li r5, 0x0
    addi r4, r4, 0x33
    bl fn_800C4C34
    mr r31, r3
    bl fn_800ECA44
    lwz r5, 0x4c(r29)
    mr r3, r31
    mr r4, r30
    subi r5, r5, 0x70
    bl fn_800EC8F0
    stw r3, 0x50(r29)
    mr r3, r31
    bl fn_800C4B84
    lis r3, lbl_802887F8@ha
    lwz r4, 0x50(r29)
    addi r3, r3, lbl_802887F8@l
    addi r3, r3, 0x24c
    crclr 6
    bl fn_800056CC
    li r3, 0x1
    L_801E7764:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E7780(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r3, 0x40(r3)
    subis r0, r3, 0x4645
    cmplwi r0, 0x3858
    beq L_801E77B4
    li r3, 0x0
    b L_801E7848
    L_801E77B4:
    lwz r3, 0x50(r29)
    subis r0, r3, 0x1234
    cmplwi r0, 0x5678
    bne L_801E77CC
    li r0, 0x1
    b L_801E7838
    L_801E77CC:
    lbz r0, 0x60(r29)
    cmplwi r0, 0x1
    bne L_801E77E0
    li r0, 0x1
    b L_801E7838
    L_801E77E0:
    lis r4, lbl_802887F8@ha
    li r3, 0x400
    addi r4, r4, lbl_802887F8@l
    li r5, 0x0
    addi r4, r4, 0x33
    bl fn_800C4C34
    mr r30, r3
    bl fn_800ECA44
    lwz r5, 0x4c(r29)
    mr r3, r30
    addi r4, r29, 0x70
    subi r5, r5, 0x70
    bl fn_800EC8F0
    mr r31, r3
    mr r3, r30
    bl fn_800C4B84
    lwz r0, 0x50(r29)
    cmplw r0, r31
    beq L_801E7834
    li r0, 0x0
    b L_801E7838
    L_801E7834:
    li r0, 0x1
    L_801E7838:
    clrlwi r3, r0, 24
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    L_801E7848:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E7864(...) {
    nofralloc
    lwz r4, 0x40(r3)
    subis r0, r4, 0x4645
    cmplwi r0, 0x3858
    beq L_801E787C
    li r3, 0x0
    blr
    L_801E787C:
    lis r4, 0x2005
    lwz r3, 0x44(r3)
    addi r0, r4, 0x801
    subf r0, r3, r0
    cntlzw r0, r0
    srwi r3, r0, 5
    blr
}
