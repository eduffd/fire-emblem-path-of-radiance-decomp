extern void fn_8018150C(...);
extern void fn_80181530(...);
extern void fn_8018161C(...);
extern void fn_80181734(...);
extern void fn_80007718(...);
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
extern void fn_8005C74C(...);
extern void fn_8006DAA4(...);
extern void fn_8006DAB4(...);
extern void fn_8006DB14(...);
extern void fn_80099844(...);
extern unsigned char lbl_80282288;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_80378FE0;
extern unsigned char lbl_80378FE8;
extern unsigned char lbl_80378FF8;
extern unsigned char lbl_80379000;
extern unsigned char lbl_8037902C;

asm void fn_8018150C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x34(r3)
    bl fn_8006DAB4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80181530(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r31, 0xc(r1)
    mr r31, r3
    stw r0, 0x3c(r3)
    li r0, 0xff
    lis r3, lbl_8033BFB8@ha
    stw r0, 0x40(r31)
    addi r3, r3, lbl_8033BFB8@l
    lbz r0, 0x44(r3)
    cmpwi r0, 0x3
    beq L_801815B4
    bge L_80181584
    cmpwi r0, 0x1
    beq L_801815E4
    bge L_801815A4
    cmpwi r0, 0x0
    bge L_80181594
    b L_801815E4
    L_80181584:
    cmpwi r0, 0x5
    beq L_801815D4
    bge L_801815E4
    b L_801815C4
    L_80181594:
    lis r3, lbl_80282288@ha
    addi r3, r3, lbl_80282288@l
    addi r3, r3, 0x16e
    b L_801815F0
    L_801815A4:
    lis r3, lbl_80282288@ha
    addi r3, r3, lbl_80282288@l
    addi r3, r3, 0x17e
    b L_801815F0
    L_801815B4:
    lis r3, lbl_80282288@ha
    addi r3, r3, lbl_80282288@l
    addi r3, r3, 0x191
    b L_801815F0
    L_801815C4:
    lis r3, lbl_80282288@ha
    addi r3, r3, lbl_80282288@l
    addi r3, r3, 0x1a4
    b L_801815F0
    L_801815D4:
    lis r3, lbl_80282288@ha
    addi r3, r3, lbl_80282288@l
    addi r3, r3, 0x1b7
    b L_801815F0
    L_801815E4:
    lis r3, lbl_80282288@ha
    addi r3, r3, lbl_80282288@l
    addi r3, r3, 0x16e
    L_801815F0:
    bl fn_8006DB14
    lis r4, fn_8018161C@ha
    stw r3, 0x34(r31)
    addi r3, r4, fn_8018161C@l
    mr r4, r31
    bl fn_80059388
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8018161C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    mr r30, r3
    addi r3, r1, 0x8
    lwz r4, 0x30(r30)
    bl fn_80099844
    lwz r3, 0x8(r1)
    li r4, 0x9
    lwz r5, 0xc(r1)
    lwz r0, 0x10(r1)
    stw r3, 0x14(r1)
    lwz r3, 0x34(r30)
    stw r5, 0x18(r1)
    stw r0, 0x1c(r1)
    bl fn_8006DAA4
    mr r31, r3
    bl fn_8000A380
    lfs f2, 0x18(r1)
    lfs f0, 0x38(r30)
    lfs f1, 0x14(r1)
    fadds f2, f2, f0
    lfs f3, lbl_8037902C(r0)
    lfs f4, lbl_80378FF8(r0)
    bl fn_80009E9C
    lwz r3, 0x34(r30)
    li r4, 0x9
    li r5, 0x11
    bl fn_8000A0B8
    lwz r0, 0x40(r30)
    clrlwi r3, r0, 24
    bl fn_80009CB4
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lhz r5, 0x2(r31)
    lis r3, 0x4330
    lfs f2, lbl_80378FE0(r0)
    extrwi r4, r5, 15, 16
    lhz r0, 0x0(r31)
    neg r4, r4
    stw r3, 0x20(r1)
    xoris r4, r4, 0x8000
    lfd f1, lbl_80378FE8(r0)
    stw r4, 0x24(r1)
    fmr f3, f2
    lfd f6, lbl_80379000(r0)
    fmr f4, f2
    lfd f0, 0x20(r1)
    stw r5, 0x2c(r1)
    fsubs f1, f0, f1
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl fn_8000784C
    bl fn_80007718
    bl fn_800079C4
    bl fn_80009C50
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80181734(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8033BFB8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8033BFB8@l
    lbz r0, 0x44(r3)
    cmpwi r0, 0x3
    beq L_801817A0
    bge L_80181770
    cmpwi r0, 0x1
    beq L_801817D0
    bge L_80181790
    cmpwi r0, 0x0
    bge L_80181780
    b L_801817D0
    L_80181770:
    cmpwi r0, 0x5
    beq L_801817C0
    bge L_801817D0
    b L_801817B0
    L_80181780:
    lis r3, lbl_80282288@ha
    addi r3, r3, lbl_80282288@l
    addi r3, r3, 0x16e
    b L_801817DC
    L_80181790:
    lis r3, lbl_80282288@ha
    addi r3, r3, lbl_80282288@l
    addi r3, r3, 0x17e
    b L_801817DC
    L_801817A0:
    lis r3, lbl_80282288@ha
    addi r3, r3, lbl_80282288@l
    addi r3, r3, 0x191
    b L_801817DC
    L_801817B0:
    lis r3, lbl_80282288@ha
    addi r3, r3, lbl_80282288@l
    addi r3, r3, 0x1a4
    b L_801817DC
    L_801817C0:
    lis r3, lbl_80282288@ha
    addi r3, r3, lbl_80282288@l
    addi r3, r3, 0x1b7
    b L_801817DC
    L_801817D0:
    lis r3, lbl_80282288@ha
    addi r3, r3, lbl_80282288@l
    addi r3, r3, 0x16e
    L_801817DC:
    bl fn_8005C74C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
