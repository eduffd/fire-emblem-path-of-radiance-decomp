
extern void OperatorDelete(...);
extern void fn_80158DD8(...);
extern void fn_801CD508(...);
extern void fn_801CD548(...);

extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_80295478[];
extern unsigned char lbl_80298448[];

extern short lbl_80366EA0;
extern float lbl_8036B4CC;
extern float lbl_8036B4D0;
extern float lbl_8036B4E0;

asm void fn_801CCF88(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    lwz r3, 0x3c(r3)
    bl fn_801CD548
    sth r3, 0x8(r1)
    lwz r3, 0x3c(r31)
    bl fn_801CD508
    lha r0, 0x8(r1)
    la r5, lbl_80366EA0
    sth r0, 0x40(r31)
    lha r4, 0x8(r1)
    lha r0, lbl_80366EA0(r0)
    cmpw r4, r0
    bge Lccfd4
    addi r5, r1, 0x8
    Lccfd4:
    lha r0, 0x0(r5)
    sth r0, 0x42(r31)
    sth r3, 0x44(r31)
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lha r0, 0x44(r31)
    mullw r4, r0, r3
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    addi r0, r4, 0x20
    extsh r30, r0
    mtctr r12
    bctrl
    lha r5, 0x42(r31)
    li r6, 0x10
    lha r0, 0xa(r31)
    subi r4, r30, 0x10
    mullw r3, r5, r3
    li r5, 0x0
    add r0, r0, r30
    lfs f0, lbl_8036B4E0(r0)
    sth r0, 0xe(r31)
    lha r0, 0xc(r31)
    addi r3, r3, 0x20
    extsh r3, r3
    add r0, r0, r3
    sth r0, 0x10(r31)
    subi r0, r3, 0x10
    sth r6, 0x12(r31)
    sth r6, 0x14(r31)
    sth r4, 0x16(r31)
    sth r0, 0x18(r31)
    lha r3, 0x12(r31)
    lha r0, 0x16(r31)
    subf r0, r3, r0
    extsh r0, r0
    srawi r0, r0, 1
    sth r0, 0x6a(r31)
    sth r5, 0x6c(r31)
    sth r5, 0x6e(r31)
    lha r3, 0x12(r31)
    lha r0, 0x16(r31)
    lha r4, 0x14(r31)
    subf r0, r3, r0
    lha r3, 0x18(r31)
    extsh r0, r0
    srawi r0, r0, 1
    subf r3, r4, r3
    sth r0, 0x92(r31)
    sth r3, 0x94(r31)
    sth r5, 0x96(r31)
    stfs f0, 0x80(r31)
    stfs f0, 0xa8(r31)
    lwz r31, 0x1c(r1)
    lwz r0, 0x24(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void __ct__8MonsterCFsssPv(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r9, lbl_80292230@ha
    li r12, -0x1
    stw r0, 0x24(r1)
    li r11, 0xff
    lfs f1, lbl_8036B4CC(r0)
    lis r8, lbl_80298448@ha
    stw r31, 0x1c(r1)
    mr r31, r3
    lis r3, lbl_8028FDB0@ha
    lfs f0, lbl_8036B4D0(r0)
    stw r30, 0x18(r1)
    addi r0, r3, lbl_8028FDB0@l
    mr r10, r31
    li r30, 0x0
    stw r29, 0x14(r1)
    mr r29, r10
    lis r3, lbl_80295478@ha
    stw r0, 0x0(r31)
    addi r0, r9, lbl_80292230@l
    addi r9, r3, lbl_80295478@l
    addi r3, r31, 0x5c
    stw r30, 0x4(r10)
    stw r0, 0x0(r10)
    addi r10, r8, lbl_80298448@l
    li r8, 0x2
    li r0, 0x1
    sth r12, 0x8(r29)
    sth r4, 0xa(r29)
    sth r5, 0xc(r29)
    sth r4, 0xe(r29)
    sth r5, 0x10(r29)
    sth r30, 0x12(r29)
    sth r30, 0x14(r29)
    sth r30, 0x16(r29)
    sth r30, 0x18(r29)
    sth r30, 0x1a(r29)
    sth r30, 0x1c(r29)
    stb r11, 0x1e(r29)
    stb r11, 0x1f(r29)
    stb r11, 0x20(r29)
    stb r11, 0x21(r29)
    sth r6, 0x22(r29)
    sth r30, 0x24(r29)
    stfs f1, 0x28(r29)
    stfs f1, 0x2c(r29)
    stfs f1, 0x30(r29)
    stw r30, 0x34(r29)
    stw r30, 0x38(r29)
    stw r10, 0x0(r31)
    stw r7, 0x3c(r31)
    sth r30, 0x40(r31)
    sth r30, 0x42(r31)
    sth r30, 0x44(r31)
    sth r30, 0x46(r31)
    sth r30, 0x48(r31)
    sth r30, 0x4a(r31)
    sth r12, 0x4c(r31)
    sth r12, 0x4e(r31)
    stfs f0, 0x58(r31)
    stw r9, 0x5c(r31)
    stw r30, 0x60(r31)
    stw r8, 0x64(r31)
    stb r0, 0x68(r31)
    stb r0, 0x69(r31)
    sth r30, 0x70(r31)
    sth r30, 0x72(r31)
    stfs f1, 0x74(r31)
    stfs f1, 0x78(r31)
    stb r11, 0x7c(r31)
    stb r11, 0x7d(r31)
    stb r11, 0x7e(r31)
    stb r11, 0x7f(r31)
    stfs f0, 0x80(r31)
    lwz r12, 0x5c(r31)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lis r3, lbl_80295478@ha
    li r6, 0x0
    addi r0, r3, lbl_80295478@l
    li r5, 0x3
    stw r0, 0x84(r31)
    li r4, 0x1
    lfs f1, lbl_8036B4CC(r0)
    li r0, 0xff
    stw r6, 0x88(r31)
    addi r3, r31, 0x84
    lfs f0, lbl_8036B4D0(r0)
    stw r5, 0x8c(r31)
    stb r4, 0x90(r31)
    stb r4, 0x91(r31)
    sth r6, 0x98(r31)
    sth r6, 0x9a(r31)
    stfs f1, 0x9c(r31)
    stfs f1, 0xa0(r31)
    stb r0, 0xa4(r31)
    stb r0, 0xa5(r31)
    stb r0, 0xa6(r31)
    stb r0, 0xa7(r31)
    stfs f0, 0xa8(r31)
    lwz r12, 0x84(r31)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801CD2AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r31)
    li r3, 0x0
    lha r5, 0xe(r31)
    li r4, 0x0
    lha r6, 0xc(r31)
    li r7, 0xff
    lha r0, 0x10(r31)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_80158DD8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801CD318(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq Lcd3c8
    lis r3, lbl_80298448@ha
    addic. r0, r30, 0x84
    addi r0, r3, lbl_80298448@l
    stw r0, 0x0(r30)
    beq Lcd36c
    lis r4, lbl_80295478@ha
    addi r3, r30, 0x84
    addi r0, r4, lbl_80295478@l
    stw r0, 0x84(r30)
    lwz r12, 0x84(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    Lcd36c:
    addic. r0, r30, 0x5c
    beq Lcd394
    lis r4, lbl_80295478@ha
    addi r3, r30, 0x5c
    addi r0, r4, lbl_80295478@l
    stw r0, 0x5c(r30)
    lwz r12, 0x5c(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    Lcd394:
    cmplwi r30, 0x0
    beq Lcd3b8
    lis r3, lbl_80292230@ha
    addi r0, r3, lbl_80292230@l
    stw r0, 0x0(r30)
    beq Lcd3b8
    lis r3, lbl_8028FDB0@ha
    addi r0, r3, lbl_8028FDB0@l
    stw r0, 0x0(r30)
    Lcd3b8:
    extsh. r0, r31
    ble Lcd3c8
    mr r3, r30
    bl OperatorDelete
    Lcd3c8:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}