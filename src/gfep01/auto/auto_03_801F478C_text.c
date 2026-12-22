extern void fn_801F478C(...);
extern void fn_801F4820(...);
extern void fn_801F4CC0(...);
extern void fn_801F4E1C(...);
extern void fn_801F4E78(...);
extern void fn_801F4EAC(...);
extern void fn_801F4EC4(...);
extern void fn_801F5020(...);
extern void fn_801F5060(...);
extern void fn_80007264(...);
extern void fn_800077A8(...);
extern void fn_800077D8(...);
extern void fn_800077EC(...);
extern void fn_80007918(...);
extern void fn_80007998(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009D34(...);
extern void fn_80009E9C(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000BA30(...);
extern void fn_8000D98C(...);
extern void fn_8000E20C(...);
extern void fn_800102C4(...);
extern void fn_800103E4(...);
extern void fn_80010CA0(...);
extern void fn_8007060C(...);
extern void fn_8008C084(...);
extern void fn_800A87A8(...);
extern void fn_800D6BC0(...);
extern void fn_8015B628(...);
extern void fn_8018F780(...);
extern void fn_8023D1A0(...);
extern unsigned char lbl_8028919C;
extern unsigned char lbl_802A4998;
extern unsigned char lbl_802A49BC;
extern unsigned char lbl_802F99A8;
extern unsigned char lbl_80376688;
extern unsigned char lbl_80379BB8;
extern unsigned char lbl_80379BC8;
extern unsigned char lbl_80379BE0;
extern unsigned char lbl_80379BE8;
extern unsigned char lbl_80379BEC;
extern unsigned char lbl_80379BF0;
extern unsigned char lbl_80379BF4;
extern unsigned char lbl_80379BF8;
extern unsigned char lbl_80379BFC;
extern unsigned char lbl_80379C00;
extern unsigned char lbl_80379C04;

asm void fn_801F478C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    bl fn_8007060C
    li r30, 0x0
    b L_801F47F0
    L_801F47BC:
    addi r0, r30, 0x40
    lbzx r3, r29, r0
    bl fn_8000BA30
    mr r31, r3
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    lha r0, 0x32(r31)
    addi r30, r30, 0x1
    subf r0, r3, r0
    sth r0, 0x32(r31)
    L_801F47F0:
    lbz r0, 0x60(r29)
    extsb r0, r0
    cmpw r30, r0
    blt L_801F47BC
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801F4820(...) {
    nofralloc
    stwu r1, -0xd0(r1)
    mflr r0
    stw r0, 0xd4(r1)
    stfd f31, 0xc0(r1)
    psq_st f31, 0xc8(r1), 0, 0
    stfd f30, 0xb0(r1)
    psq_st f30, 0xb8(r1), 0, 0
    stw r31, 0xac(r1)
    stw r30, 0xa8(r1)
    stw r29, 0xa4(r1)
    mr r30, r3
    mr r31, r4
    bl fn_8000A380
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    mr r3, r30
    fmr f30, f1
    lwz r12, 0x4(r30)
    lwz r12, 0x60(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    mr r3, r30
    stw r4, 0x4c(r1)
    lwz r12, 0x4(r30)
    stw r0, 0x48(r1)
    lfd f1, lbl_80379BE0(r0)
    lfd f0, 0x48(r1)
    lwz r12, 0x5c(r12)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x50(r1)
    lfd f1, lbl_80379BE0(r0)
    fmr f2, f31
    stw r3, 0x54(r1)
    fmr f3, f30
    lfs f4, lbl_80379BC8(r0)
    lfd f0, 0x50(r1)
    fsubs f1, f0, f1
    bl fn_80009E9C
    bl fn_8000A370
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    extsh r29, r3
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r5, r3
    mr r6, r29
    li r3, 0x0
    li r4, 0x8
    li r7, 0xb3
    li r8, 0x10
    bl fn_8015B628
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x10
    bl fn_8000A29C
    bl fn_8000A370
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    mr r3, r30
    stw r4, 0x5c(r1)
    lwz r12, 0x4(r30)
    stw r0, 0x58(r1)
    lfd f2, lbl_80379BE0(r0)
    lfd f0, 0x58(r1)
    lfs f1, lbl_80379BE8(r0)
    fsubs f2, f0, f2
    lfs f0, lbl_80379BEC(r0)
    lwz r12, 0x4c(r12)
    fsubs f1, f2, f1
    fmuls f30, f1, f0
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    addi r3, r3, 0x13
    stw r0, 0x60(r1)
    xoris r0, r3, 0x8000
    lfd f1, lbl_80379BE0(r0)
    stw r0, 0x64(r1)
    li r3, 0x1
    lfd f0, 0x60(r1)
    fsubs f31, f0, f1
    bl fn_800079D8
    fmr f1, f30
    lfs f3, lbl_80379BE8(r0)
    fmr f2, f31
    lfs f4, lbl_80379BF0(r0)
    bl fn_80007918
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800077EC
    bl fn_800079C4
    bl fn_8000A380
    lfs f1, lbl_80379BF4(r0)
    bl fn_80009D34
    bl fn_8000A370
    li r3, 0x4
    bl fn_800079D8
    fmr f1, f30
    lfs f3, lbl_80379BF8(r0)
    fmr f2, f31
    lfs f4, lbl_80379BB8(r0)
    bl fn_80007918
    li r3, 0x4d
    bl fn_800077D8
    bl fn_800079C4
    li r3, 0x4
    bl fn_800079D8
    lfs f0, lbl_80379BF0(r0)
    fmr f1, f30
    lfs f2, lbl_80379BC8(r0)
    fadds f0, f31, f0
    lfs f3, lbl_80379BF8(r0)
    lfs f4, lbl_80379BB8(r0)
    fadds f2, f2, f0
    bl fn_80007918
    li r3, 0x4d
    bl fn_800077D8
    bl fn_800079C4
    li r3, 0x4
    bl fn_800079D8
    lfs f0, lbl_80379BC8(r0)
    fmr f1, f30
    lfs f3, lbl_80379BB8(r0)
    fsubs f2, f31, f0
    lfs f4, lbl_80379BFC(r0)
    bl fn_80007918
    li r3, 0x4d
    bl fn_800077D8
    bl fn_800079C4
    li r3, 0x4
    bl fn_800079D8
    lfs f0, lbl_80379BE8(r0)
    fmr f2, f31
    lfs f1, lbl_80379BC8(r0)
    fadds f0, f30, f0
    lfs f3, lbl_80379BB8(r0)
    lfs f4, lbl_80379BF0(r0)
    fadds f1, f1, f0
    bl fn_80007918
    li r3, 0x4d
    bl fn_800077D8
    bl fn_800079C4
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    lfs f1, lbl_80379C00(r0)
    bl fn_80009D34
    bl fn_8000A370
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_80379BC8(r0)
    li r4, -0x1
    bl fn_80010CA0
    xoris r4, r3, 0x8000
    lis r0, 0x4330
    mr r3, r30
    stw r4, 0x6c(r1)
    lwz r12, 0x4(r30)
    stw r0, 0x68(r1)
    lfd f1, lbl_80379BE0(r0)
    lfd f0, 0x68(r1)
    lwz r12, 0x50(r12)
    fsubs f30, f0, f1
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    mr r3, r30
    stw r4, 0x74(r1)
    lwz r12, 0x4(r30)
    stw r0, 0x70(r1)
    lfd f2, lbl_80379BE0(r0)
    lfd f1, 0x70(r1)
    lfs f0, lbl_80379BEC(r0)
    fsubs f1, f1, f2
    lwz r12, 0x8(r12)
    fsubs f1, f1, f30
    fmuls f30, f1, f0
    mtctr r12
    bctrl
    fctiwz f0, f30
    mr r6, r3
    li r4, 0x18
    li r5, 0x1
    stfd f0, 0x78(r1)
    lwz r3, 0x7c(r1)
    crclr 6
    bl fn_800102C4
    lbz r0, 0x62(r31)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000BA30
    lbz r0, 0x3a(r3)
    lis r3, lbl_802A49BC@ha
    addi r3, r3, lbl_802A49BC@l
    slwi r0, r0, 2
    lwzx r3, r3, r0
    bl fn_8000E20C
    mr r4, r3
    li r3, 0x0
    bl fn_8000D98C
    lis r3, lbl_8028919C@ha
    addi r3, r3, lbl_8028919C@l
    addi r3, r3, 0x42d
    bl fn_8000E20C
    mr r4, r3
    addi r3, r1, 0x8
    bl fn_8023D1A0
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_80379BC8(r0)
    extsh r31, r3
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_80010CA0
    subf r5, r3, r31
    lis r0, 0x4330
    srwi r4, r5, 31
    mr r3, r30
    add r4, r4, r5
    lwz r12, 0x4(r30)
    srawi r4, r4, 1
    stw r0, 0x80(r1)
    xoris r0, r4, 0x8000
    lfd f1, lbl_80379BE0(r0)
    stw r0, 0x84(r1)
    lwz r12, 0x4c(r12)
    lfd f0, 0x80(r1)
    fsubs f30, f0, f1
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    addi r3, r3, 0x14
    fctiwz f0, f30
    xoris r3, r3, 0x8000
    stw r0, 0x88(r1)
    lfd f2, lbl_80379BE0(r0)
    addi r6, r1, 0x8
    stw r3, 0x8c(r1)
    li r5, 0x7
    lfd f1, 0x88(r1)
    stfd f0, 0x90(r1)
    fsubs f0, f1, f2
    lwz r3, 0x94(r1)
    fctiwz f0, f0
    stfd f0, 0x98(r1)
    lwz r4, 0x9c(r1)
    crclr 6
    bl fn_800102C4
    psq_l f31, 0xc8(r1), 0, 0
    lfd f31, 0xc0(r1)
    psq_l f30, 0xb8(r1), 0, 0
    lfd f30, 0xb0(r1)
    lwz r31, 0xac(r1)
    lwz r30, 0xa8(r1)
    lwz r0, 0xd4(r1)
    lwz r29, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xd0
    blr
}

asm void fn_801F4CC0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r31, r4
    mr r30, r3
    lbz r0, 0x62(r4)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000BA30
    lha r4, 0x8(r30)
    lbz r0, 0x62(r31)
    lha r3, 0x30(r3)
    srawi r4, r4, 1
    extsb r0, r0
    subf r4, r4, r3
    add r3, r31, r0
    subi r0, r4, 0x10
    lbz r3, 0x40(r3)
    extsh r28, r0
    bl fn_8000BA30
    lha r27, 0x32(r3)
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_80379BC8(r0)
    extsh r29, r3
    li r3, -0x1
    bl fn_800103E4
    lha r0, 0x3a(r31)
    subf r3, r3, r29
    srawi r3, r3, 1
    cmpwi r0, 0x0
    add r0, r27, r3
    extsh r27, r0
    bge L_801F4D68
    sth r28, 0x38(r31)
    sth r27, 0x3a(r31)
    b L_801F4D98
    L_801F4D68:
    lha r0, 0x38(r31)
    add r3, r0, r28
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x38(r31)
    lha r0, 0x3a(r31)
    add r3, r0, r27
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x3a(r31)
    L_801F4D98:
    bl fn_8000A380
    lfs f1, lbl_80379C00(r0)
    bl fn_80009D34
    bl fn_8000A370
    lha r4, 0x8(r30)
    li r3, -0x1
    lfs f1, lbl_80379BC8(r0)
    addi r0, r4, 0x40
    extsh r27, r0
    bl fn_800103E4
    extsh r28, r3
    bl fn_8000A380
    lfs f1, lbl_80379C04(r0)
    bl fn_80009D34
    bl fn_8000A370
    srawi r3, r27, 1
    lha r6, 0x38(r31)
    subi r3, r3, 0x10
    lha r4, 0x3a(r31)
    srawi r0, r28, 1
    mr r5, r27
    add r3, r6, r3
    li r6, 0x18
    add r4, r4, r0
    li r7, 0x19
    li r8, 0x4b
    li r9, 0x1
    bl fn_8008C084
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801F4E1C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r5
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r4, lbl_80376688(r0)
    lwz r3, 0x18c(r4)
    mr r4, r31
    bl fn_800A87A8
    clrlwi. r0, r3, 24
    bne L_801F4E58
    li r3, 0x3
    b L_801F4E60
    L_801F4E58:
    stb r31, 0x4(r30)
    li r3, 0x0
    L_801F4E60:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F4E78(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x4(r3)
    lis r3, lbl_802A4998@ha
    addi r3, r3, lbl_802A4998@l
    slwi r0, r0, 2
    lwzx r3, r3, r0
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F4EAC(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    lbz r0, 0x3a(r5)
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x5
    stb r0, 0x14(r4)
    blr
}

asm void fn_801F4EC4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    lwz r12, 0x0(r3)
    mr r28, r3
    mr r29, r4
    mr r30, r5
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_80379BC8(r0)
    li r4, -0x1
    bl fn_80010CA0
    lha r4, 0x30(r30)
    srawi r5, r3, 1
    lis r0, 0x4330
    lwz r3, 0x3c(r29)
    subf r4, r5, r4
    stw r0, 0x8(r1)
    xoris r0, r4, 0x8000
    lwz r12, 0x4(r3)
    stw r0, 0xc(r1)
    lfd f1, lbl_80379BE0(r0)
    lfd f0, 0x8(r1)
    lwz r12, 0x58(r12)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    lfs f1, lbl_80379BC8(r0)
    extsh r31, r3
    li r3, -0x1
    bl fn_800103E4
    subf r0, r3, r31
    mr r3, r28
    lwz r12, 0x0(r28)
    srawi r5, r0, 1
    lha r0, 0x32(r30)
    mr r4, r29
    lwz r12, 0x4c(r12)
    add r0, r0, r5
    extsh r31, r0
    mtctr r12
    bctrl
    li r3, 0x6
    bl fn_800079D8
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    fmr f1, f31
    lfd f2, lbl_80379BE0(r0)
    stw r0, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_80007998
    mr r3, r28
    mr r4, r30
    lwz r12, 0x0(r28)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r3, r28
    lwz r12, 0x0(r28)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    bl fn_80007264
    bl fn_800079C4
    bl fn_8000A380
    lfs f1, lbl_80379BC8(r0)
    bl fn_80009D34
    bl fn_8000A370
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801F5020(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x38(r4)
    cmplwi r0, 0x0
    beq L_801F5050
    li r3, 0x7
    bl fn_8018F780
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_800077A8
    L_801F5050:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F5060(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, 0x4(r3)
    cmplwi r4, 0x0
    beq L_801F5098
    bl fn_800D6BC0
    li r3, 0x0
    addi r0, r31, 0x4
    stw r3, 0x0(r31)
    stw r3, 0x4(r31)
    stw r0, 0xc(r31)
    L_801F5098:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
