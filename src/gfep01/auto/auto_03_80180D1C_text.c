extern void fn_80180D1C(...);
extern void fn_80180E0C(...);
extern void fn_80007718(...);
extern void fn_800077A8(...);
extern void fn_8000784C(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009C50(...);
extern void fn_80009CB4(...);
extern void fn_80009E9C(...);
extern void fn_8000A0B8(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_80059388(...);
extern void fn_8006DB14(...);
extern void fn_80099844(...);
extern unsigned char lbl_80282288;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_80378FC0;
extern unsigned char lbl_80378FC4;
extern unsigned char lbl_80378FCC;
extern unsigned char lbl_80378FE0;
extern unsigned char lbl_80378FE8;
extern unsigned char lbl_80378FF8;
extern unsigned char lbl_80378FFC;
extern unsigned char lbl_8037902C;
extern unsigned char lbl_80379030;

asm void fn_80180D1C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lfs f0, lbl_80378FE0(r0)
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r31, 0xc(r1)
    mr r31, r3
    stw r0, 0x38(r3)
    lis r3, lbl_8033BFB8@ha
    addi r3, r3, lbl_8033BFB8@l
    stfs f0, 0x40(r31)
    stw r0, 0x44(r31)
    lbz r0, 0x44(r3)
    cmpwi r0, 0x3
    beq L_80180DA4
    bge L_80180D74
    cmpwi r0, 0x1
    beq L_80180DD4
    bge L_80180D94
    cmpwi r0, 0x0
    bge L_80180D84
    b L_80180DD4
    L_80180D74:
    cmpwi r0, 0x5
    beq L_80180DC4
    bge L_80180DD4
    b L_80180DB4
    L_80180D84:
    lis r3, lbl_80282288@ha
    addi r3, r3, lbl_80282288@l
    addi r3, r3, 0x16e
    b L_80180DE0
    L_80180D94:
    lis r3, lbl_80282288@ha
    addi r3, r3, lbl_80282288@l
    addi r3, r3, 0x17e
    b L_80180DE0
    L_80180DA4:
    lis r3, lbl_80282288@ha
    addi r3, r3, lbl_80282288@l
    addi r3, r3, 0x191
    b L_80180DE0
    L_80180DB4:
    lis r3, lbl_80282288@ha
    addi r3, r3, lbl_80282288@l
    addi r3, r3, 0x1a4
    b L_80180DE0
    L_80180DC4:
    lis r3, lbl_80282288@ha
    addi r3, r3, lbl_80282288@l
    addi r3, r3, 0x1b7
    b L_80180DE0
    L_80180DD4:
    lis r3, lbl_80282288@ha
    addi r3, r3, lbl_80282288@l
    addi r3, r3, 0x16e
    L_80180DE0:
    bl fn_8006DB14
    lis r4, fn_80180E0C@ha
    stw r3, 0x34(r31)
    addi r3, r4, fn_80180E0C@l
    mr r4, r31
    bl fn_80059388
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80180E0C(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stmw r27, 0x4c(r1)
    mr r27, r3
    addi r3, r1, 0x18
    lwz r4, 0x30(r27)
    bl fn_80099844
    lwz r31, 0x3c(r27)
    lwz r5, 0x18(r1)
    lwz r4, 0x1c(r1)
    cmpwi r31, 0x0
    lwz r3, 0x20(r1)
    lwz r0, lbl_80378FC0(r0)
    stw r5, 0x24(r1)
    stw r4, 0x28(r1)
    stw r3, 0x2c(r1)
    stw r0, 0x14(r1)
    bgt L_80180E68
    mulli r31, r31, -0x1
    b L_80180E90
    L_80180E68:
    lwz r0, lbl_80378FC4(r0)
    stw r0, 0x10(r1)
    lbz r5, 0x10(r1)
    lbz r4, 0x11(r1)
    lbz r3, 0x12(r1)
    lbz r0, 0x13(r1)
    stb r5, 0x14(r1)
    stb r4, 0x15(r1)
    stb r3, 0x16(r1)
    stb r0, 0x17(r1)
    L_80180E90:
    bl fn_8000A380
    lfs f2, 0x28(r1)
    lfs f0, 0x40(r27)
    lfs f1, 0x24(r1)
    fadds f2, f2, f0
    lfs f3, lbl_8037902C(r0)
    lfs f4, lbl_80378FF8(r0)
    bl fn_80009E9C
    lwz r3, 0x34(r27)
    li r4, 0x8
    li r5, 0x11
    bl fn_8000A0B8
    lwz r0, 0x44(r27)
    clrlwi r3, r0, 24
    bl fn_80009CB4
    bl fn_8000A370
    cmpwi r31, 0x0
    bne L_80180F18
    li r3, 0x1
    bl fn_800079D8
    lfs f2, lbl_80378FE0(r0)
    lfs f1, lbl_80379030(r0)
    fmr f3, f2
    lfs f5, lbl_80378FFC(r0)
    fmr f4, f2
    lfs f6, lbl_80378FCC(r0)
    bl fn_8000784C
    bl fn_80007718
    lwz r0, 0x14(r1)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_800077A8
    bl fn_800079C4
    b L_80181008
    L_80180F18:
    lis r3, 0x6666
    mr r0, r31
    addi r4, r3, 0x6667
    li r5, 0x0
    b L_80180F40
    L_80180F2C:
    mulhw r0, r4, r0
    addi r5, r5, 0x1
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r0, r0, r3
    L_80180F40:
    cmpwi r0, 0x0
    bne L_80180F2C
    subi r0, r5, 0x2
    lis r3, 0x6666
    mulli r4, r0, 0xc
    lfd f31, lbl_80378FE8(r0)
    lwz r30, 0x14(r1)
    addi r29, r3, 0x6667
    lis r28, 0x4330
    srwi r0, r4, 31
    add r0, r0, r4
    srawi r0, r0, 1
    mr r27, r0
    b L_80181000
    L_80180F78:
    li r3, 0x1
    bl fn_800079D8
    mulhw r0, r29, r31
    xoris r3, r27, 0x8000
    lfs f2, lbl_80378FE0(r0)
    stw r3, 0x34(r1)
    fmr f4, f2
    lfs f5, lbl_80378FFC(r0)
    srawi r0, r0, 2
    stw r28, 0x30(r1)
    srwi r3, r0, 31
    lfs f6, lbl_80378FCC(r0)
    add r0, r0, r3
    lfd f0, 0x30(r1)
    mulli r0, r0, 0xa
    stw r28, 0x38(r1)
    fsubs f1, f0, f31
    subf r0, r0, r31
    slwi r0, r0, 4
    xoris r0, r0, 0x8000
    stw r0, 0x3c(r1)
    lfd f0, 0x38(r1)
    fsubs f3, f0, f31
    bl fn_8000784C
    bl fn_80007718
    stw r30, 0x8(r1)
    addi r3, r1, 0x8
    bl fn_800077A8
    bl fn_800079C4
    mulhw r0, r29, r31
    subi r27, r27, 0xc
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r31, r0, r3
    L_80181000:
    cmpwi r31, 0x0
    bne L_80180F78
    L_80181008:
    bl fn_80009C50
    psq_l f31, 0x68(r1), 0, 0
    lfd f31, 0x60(r1)
    lmw r27, 0x4c(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}
