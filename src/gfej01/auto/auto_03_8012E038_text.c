extern void fn_8012E038(...);
extern void fn_8012E128(...);
extern void fn_8012E1CC(...);
extern void fn_8012E1F8(...);
extern void fn_8012E254(...);
extern void fn_8012E340(...);
extern void fn_8012E39C(...);
extern void fn_8012E3C8(...);
extern void fn_8012E424(...);
extern void fn_8012E53C(...);
extern void fn_8012E710(...);
extern void fn_8012E7E4(...);
extern void fn_8012E894(...);
extern void fn_8012E9F8(...);
extern void fn_8012EB54(...);
extern void fn_8012EBCC(...);
extern void fn_8012EC14(...);
extern void fn_8012ECA4(...);
extern void fn_8012EE08(...);
extern void fn_8012EEA4(...);
extern void fn_8012EF48(...);
extern void fn_8012F064(...);
extern void fn_8012F1A0(...);
extern void fn_8012F21C(...);
extern void fn_8012F294(...);
extern void fn_8012F374(...);
extern void fn_8012F66C(...);
extern void fn_8012F714(...);
extern void fn_8012F7B4(...);
extern void fn_8012F8F4(...);
extern void fn_8012FA6C(...);
extern void fn_8012FB14(...);
extern void fn_8012FBA0(...);
extern void fn_8012FCA8(...);
extern void fn_8012FD24(...);
extern void fn_8012FD88(...);
extern void fn_8012FDD0(...);
extern void fn_80009B5C(...);
extern void fn_80009B90(...);
extern void fn_80009D44(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000F844(...);
extern void fn_8001C590(...);
extern void fn_8001E150(...);
extern void fn_800379A0(...);
extern void fn_800394D0(...);
extern void fn_80039688(...);
extern void fn_800398A4(...);
extern void fn_80039A68(...);
extern void fn_80039D30(...);
extern void fn_80039FE8(...);
extern void fn_8003A1A0(...);
extern void fn_8003A218(...);
extern void fn_8003A290(...);
extern void fn_8003A548(...);
extern void fn_8003A5C0(...);
extern void fn_80059EE4(...);
extern void fn_80091040(...);
extern void fn_800A6D1C(...);
extern void fn_800A6E2C(...);
extern void fn_80101B48(...);
extern void fn_80101C08(...);
extern void fn_801035D4(...);
extern void fn_8012E008(...);
extern void fn_8022C550(...);
extern void fn_8022EAC8(...);
extern unsigned char jumptable_8028BD38;
extern unsigned char jumptable_8028BD5C;
extern unsigned char jumptable_8028BD80;
extern unsigned char jumptable_8028BDA4;
extern unsigned char jumptable_8028BE10;
extern unsigned char jumptable_8028BE2C;
extern unsigned char jumptable_8028BE48;
extern unsigned char jumptable_8028BEAC;
extern unsigned char jumptable_8028BECC;
extern unsigned char jumptable_8028BEEC;
extern unsigned char jumptable_8028BF0C;
extern unsigned char lbl_8026F4C0;
extern unsigned char lbl_802EE450;
extern unsigned char lbl_80367F68;
extern unsigned char lbl_80367F78;
extern unsigned char lbl_80367F84;
extern unsigned char lbl_80367F88;

asm void fn_8012E038(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    fmr f30, f1
    mr r28, r4
    fmr f31, f2
    bl fn_8000A228
    fmr f1, f30
    lfs f3, lbl_80367F78(r0)
    fmr f2, f31
    lfs f4, lbl_80367F84(r0)
    bl fn_80009D44
    lis r3, fn_8012E008@ha
    li r4, 0x0
    addi r3, r3, fn_8012E008@l
    bl fn_80009B90
    li r3, 0xff
    bl fn_80009B5C
    bl fn_8000A218
    lis r3, lbl_802EE450@ha
    lwz r29, 0x0(r28)
    addi r31, r3, lbl_802EE450@l
    li r30, 0x102
    li r28, 0x0
    L_8012E0B8:
    addi r3, r29, 0x1bc
    clrlwi r4, r28, 24
    bl fn_801035D4
    cmplwi r3, 0x0
    beq L_8012E0EC
    lbz r6, 0x19(r3)
    cmplwi r6, 0x0
    beq L_8012E0EC
    mr r3, r31
    mr r4, r30
    li r5, 0x0
    bl fn_80059EE4
    addi r30, r30, 0x20
    L_8012E0EC:
    addi r28, r28, 0x1
    cmpwi r28, 0x61
    blt L_8012E0B8
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r0, 0x44(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8012E128(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    cmpwi r5, 0x1
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r30, 0x0(r4)
    beq L_8012E170
    bge L_8012E1AC
    cmpwi r5, 0x0
    bge L_8012E160
    b L_8012E1AC
    L_8012E160:
    lwz r3, 0x188(r30)
    lhz r0, 0x5a(r3)
    neg r3, r0
    b L_8012E1B0
    L_8012E170:
    li r29, 0x0
    L_8012E174:
    addi r3, r30, 0x1bc
    clrlwi r4, r29, 24
    bl fn_801035D4
    cmplwi r3, 0x0
    beq L_8012E198
    lbz r0, 0x19(r3)
    cmplwi r0, 0x0
    beq L_8012E198
    addi r31, r31, 0x1
    L_8012E198:
    addi r29, r29, 0x1
    cmpwi r29, 0x61
    blt L_8012E174
    mr r3, r31
    b L_8012E1B0
    L_8012E1AC:
    li r3, 0x0
    L_8012E1B0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8012E1CC(...) {
    nofralloc
    cmpwi r4, 0x1
    beq L_8012E1D8
    b L_8012E1E8
    L_8012E1D8:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x229
    blr
    L_8012E1E8:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x23e
    blr
}

asm void fn_8012E1F8(...) {
    nofralloc
    cmpwi r4, 0x1
    beq L_8012E230
    bgelr
    cmpwi r4, 0x0
    bltlr
    li r0, 0x13e
    li r4, 0x29
    stw r0, 0x0(r5)
    li r3, 0x15f
    li r0, 0x3d
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_8012E230:
    li r0, 0x14a
    li r4, 0x1
    stw r0, 0x0(r5)
    li r3, 0x17a
    li r0, 0x15
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}

asm void fn_8012E254(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r5, 0x1
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    beq L_8012E294
    bge L_8012E280
    cmpwi r5, 0x0
    bge L_8012E28C
    b L_8012E328
    L_8012E280:
    cmpwi r5, 0x3
    bge L_8012E328
    b L_8012E2E0
    L_8012E28C:
    li r3, 0x0
    b L_8012E32C
    L_8012E294:
    lwz r4, 0xc(r4)
    cmplwi r4, 0x0
    bne L_8012E2B8
    lis r4, lbl_8026F4C0@ha
    addi r4, r4, lbl_8026F4C0@l
    addi r4, r4, 0x252
    crclr 6
    bl fn_8022C550
    b L_8012E328
    L_8012E2B8:
    lwz r3, 0x188(r4)
    bl fn_800A6E2C
    lis r4, lbl_8026F4C0@ha
    mr r5, r3
    addi r4, r4, lbl_8026F4C0@l
    mr r3, r31
    addi r4, r4, 0x25b
    crclr 6
    bl fn_8022C550
    b L_8012E328
    L_8012E2E0:
    lwz r4, 0x10(r4)
    cmplwi r4, 0x0
    bne L_8012E304
    lis r4, lbl_8026F4C0@ha
    addi r4, r4, lbl_8026F4C0@l
    addi r4, r4, 0x252
    crclr 6
    bl fn_8022C550
    b L_8012E328
    L_8012E304:
    lwz r3, 0x188(r4)
    bl fn_800A6E2C
    lis r4, lbl_8026F4C0@ha
    mr r5, r3
    addi r4, r4, lbl_8026F4C0@l
    mr r3, r31
    addi r4, r4, 0x25b
    crclr 6
    bl fn_8022C550
    L_8012E328:
    mr r3, r31
    L_8012E32C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012E340(...) {
    nofralloc
    cmpwi r5, 0x1
    lwz r6, 0x0(r4)
    li r3, 0x0
    beq L_8012E370
    bge L_8012E394
    cmpwi r5, 0x0
    bge L_8012E360
    b L_8012E394
    L_8012E360:
    lwz r3, 0x188(r6)
    lhz r0, 0x5a(r3)
    neg r3, r0
    blr
    L_8012E370:
    lwz r0, 0xc(r4)
    cmplwi r0, 0x0
    beq L_8012E380
    li r3, 0x1
    L_8012E380:
    lwz r0, 0x10(r4)
    cmplwi r0, 0x0
    beqlr
    addi r3, r3, 0x1
    blr
    L_8012E394:
    li r3, 0x0
    blr
}

asm void fn_8012E39C(...) {
    nofralloc
    cmpwi r4, 0x1
    beq L_8012E3A8
    b L_8012E3B8
    L_8012E3A8:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x25e
    blr
    L_8012E3B8:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x23e
    blr
}

asm void fn_8012E3C8(...) {
    nofralloc
    cmpwi r4, 0x1
    beq L_8012E400
    bgelr
    cmpwi r4, 0x0
    bltlr
    li r0, 0x13e
    li r4, 0x29
    stw r0, 0x0(r5)
    li r3, 0x15f
    li r0, 0x3d
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_8012E400:
    li r0, 0x11d
    li r4, 0x29
    stw r0, 0x0(r5)
    li r3, 0x13e
    li r0, 0x3d
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}

asm void fn_8012E424(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r12, 0x4c(r3)
    fmr f31, f1
    fmr f30, f2
    mr r31, r6
    lwz r12, 0x8(r12)
    mr r30, r5
    mr r29, r3
    mr r5, r31
    mtctr r12
    bctrl
    slwi r4, r31, 1
    lis r0, 0x4330
    add r4, r29, r4
    stw r0, 0x8(r1)
    lha r4, 0x24(r4)
    mr. r31, r3
    lfd f1, lbl_80367F68(r0)
    xoris r0, r4, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fadds f31, f31, f0
    beq L_8012E510
    bl fn_8000A228
    fmr f1, f31
    lfs f3, lbl_80367F78(r0)
    fmr f2, f30
    lfs f4, lbl_80367F84(r0)
    bl fn_80009D44
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    li r3, 0xff
    bl fn_80009B5C
    lis r3, fn_8012E008@ha
    li r4, 0x0
    addi r3, r3, fn_8012E008@l
    bl fn_80009B90
    bl fn_8000A218
    lfs f1, lbl_80367F88(r0)
    mr r6, r31
    lfs f3, lbl_80367F84(r0)
    clrlwi r3, r30, 24
    fmr f2, f1
    li r4, 0x1
    fmr f4, f1
    li r5, 0x0
    crset 6
    bl fn_8000F844
    L_8012E510:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x44(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8012E53C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r5, 0x8
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, 0x0(r4)
    bgt L_8012E6F8
    lis r3, jumptable_8028BD38@ha
    slwi r0, r5, 2
    addi r3, r3, jumptable_8028BD38@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r3, 0x0
    b L_8012E6FC
    mr r3, r4
    li r4, 0x0
    bl fn_80091040
    bl fn_8001C590
    lis r4, lbl_8026F4C0@ha
    mr r5, r3
    addi r4, r4, lbl_8026F4C0@l
    mr r3, r31
    addi r4, r4, 0x25b
    crclr 6
    bl fn_8022C550
    b L_8012E6F8
    mr r3, r4
    li r4, 0x1
    bl fn_80091040
    bl fn_8001C590
    lis r4, lbl_8026F4C0@ha
    mr r5, r3
    addi r4, r4, lbl_8026F4C0@l
    mr r3, r31
    addi r4, r4, 0x25b
    crclr 6
    bl fn_8022C550
    b L_8012E6F8
    mr r3, r4
    li r4, 0x2
    bl fn_80091040
    bl fn_8001C590
    lis r4, lbl_8026F4C0@ha
    mr r5, r3
    addi r4, r4, lbl_8026F4C0@l
    mr r3, r31
    addi r4, r4, 0x25b
    crclr 6
    bl fn_8022C550
    b L_8012E6F8
    mr r3, r4
    li r4, 0x3
    bl fn_80091040
    bl fn_8001C590
    lis r4, lbl_8026F4C0@ha
    mr r5, r3
    addi r4, r4, lbl_8026F4C0@l
    mr r3, r31
    addi r4, r4, 0x25b
    crclr 6
    bl fn_8022C550
    b L_8012E6F8
    mr r3, r4
    li r4, 0x4
    bl fn_80091040
    bl fn_8001C590
    lis r4, lbl_8026F4C0@ha
    mr r5, r3
    addi r4, r4, lbl_8026F4C0@l
    mr r3, r31
    addi r4, r4, 0x25b
    crclr 6
    bl fn_8022C550
    b L_8012E6F8
    mr r3, r4
    li r4, 0x5
    bl fn_80091040
    bl fn_8001C590
    lis r4, lbl_8026F4C0@ha
    mr r5, r3
    addi r4, r4, lbl_8026F4C0@l
    mr r3, r31
    addi r4, r4, 0x25b
    crclr 6
    bl fn_8022C550
    b L_8012E6F8
    mr r3, r4
    li r4, 0x6
    bl fn_80091040
    bl fn_8001C590
    lis r4, lbl_8026F4C0@ha
    mr r5, r3
    addi r4, r4, lbl_8026F4C0@l
    mr r3, r31
    addi r4, r4, 0x25b
    crclr 6
    bl fn_8022C550
    b L_8012E6F8
    mr r3, r4
    li r4, 0x7
    bl fn_80091040
    bl fn_8001C590
    lis r4, lbl_8026F4C0@ha
    mr r5, r3
    addi r4, r4, lbl_8026F4C0@l
    mr r3, r31
    addi r4, r4, 0x25b
    crclr 6
    bl fn_8022C550
    L_8012E6F8:
    mr r3, r31
    L_8012E6FC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012E710(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r5, 0x8
    stw r0, 0x14(r1)
    lwz r3, 0x0(r4)
    bgt L_8012E7D0
    lis r4, jumptable_8028BD5C@ha
    slwi r0, r5, 2
    addi r4, r4, jumptable_8028BD5C@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    lwz r3, 0x188(r3)
    lhz r0, 0x5a(r3)
    neg r3, r0
    b L_8012E7D4
    li r4, 0x0
    bl fn_80091040
    clrlwi r3, r3, 24
    b L_8012E7D4
    li r4, 0x1
    bl fn_80091040
    clrlwi r3, r3, 24
    b L_8012E7D4
    li r4, 0x2
    bl fn_80091040
    clrlwi r3, r3, 24
    b L_8012E7D4
    li r4, 0x3
    bl fn_80091040
    clrlwi r3, r3, 24
    b L_8012E7D4
    li r4, 0x4
    bl fn_80091040
    clrlwi r3, r3, 24
    b L_8012E7D4
    li r4, 0x5
    bl fn_80091040
    clrlwi r3, r3, 24
    b L_8012E7D4
    li r4, 0x6
    bl fn_80091040
    clrlwi r3, r3, 24
    b L_8012E7D4
    li r4, 0x7
    bl fn_80091040
    clrlwi r3, r3, 24
    b L_8012E7D4
    L_8012E7D0:
    li r3, 0x0
    L_8012E7D4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012E7E4(...) {
    nofralloc
    cmplwi r4, 0x8
    bgt L_8012E884
    lis r3, jumptable_8028BD80@ha
    slwi r0, r4, 2
    addi r3, r3, jumptable_8028BD80@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x272
    blr
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x284
    blr
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x296
    blr
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x2a8
    blr
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x2ba
    blr
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x2cc
    blr
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x2de
    blr
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x2f0
    blr
    L_8012E884:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x23e
    blr
}

asm void fn_8012E894(...) {
    nofralloc
    cmplwi r4, 0x8
    bgtlr
    lis r3, jumptable_8028BDA4@ha
    slwi r0, r4, 2
    addi r3, r3, jumptable_8028BDA4@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r0, 0x13e
    li r4, 0x29
    stw r0, 0x0(r5)
    li r3, 0x15f
    li r0, 0x3d
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x85
    li r4, 0x29
    stw r0, 0x0(r5)
    li r3, 0x98
    li r0, 0x3d
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x98
    li r4, 0x29
    stw r0, 0x0(r5)
    li r3, 0xab
    li r0, 0x3d
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0xab
    li r4, 0x29
    stw r0, 0x0(r5)
    li r3, 0xbd
    li r0, 0x3d
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0xbd
    li r4, 0x29
    stw r0, 0x0(r5)
    li r3, 0xd1
    li r0, 0x3d
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0xd1
    li r4, 0x29
    stw r0, 0x0(r5)
    li r3, 0xe4
    li r0, 0x3d
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0xe4
    li r4, 0x29
    stw r0, 0x0(r5)
    li r3, 0xf7
    li r0, 0x3d
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0xf7
    li r4, 0x29
    stw r0, 0x0(r5)
    li r3, 0x10a
    li r0, 0x3d
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x10a
    li r4, 0x29
    stw r0, 0x0(r5)
    li r3, 0x11d
    li r0, 0x3d
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}

asm void fn_8012E9F8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    cmpwi r5, 0x1
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r4, 0x0(r4)
    addi r30, r4, 0x1a4
    beq L_8012EA4C
    bge L_8012EA38
    cmpwi r5, 0x0
    bge L_8012EA44
    b L_8012EB30
    L_8012EA38:
    cmpwi r5, 0x3
    bge L_8012EB30
    b L_8012EA98
    L_8012EA44:
    li r3, 0x0
    b L_8012EB34
    L_8012EA4C:
    lwz r4, 0x194(r4)
    cmplwi r4, 0x0
    beq L_8012EA80
    lwz r3, 0x188(r4)
    bl fn_800A6E2C
    lis r4, lbl_8026F4C0@ha
    mr r5, r3
    addi r4, r4, lbl_8026F4C0@l
    mr r3, r28
    addi r4, r4, 0x25b
    crclr 6
    bl fn_8022C550
    b L_8012EB30
    L_8012EA80:
    lis r4, lbl_8026F4C0@ha
    addi r4, r4, lbl_8026F4C0@l
    addi r4, r4, 0x252
    crclr 6
    bl fn_8022C550
    b L_8012EB30
    L_8012EA98:
    mr r3, r30
    bl fn_80101C08
    cmpwi r3, 0x0
    bne L_8012EAC4
    lis r4, lbl_8026F4C0@ha
    mr r3, r28
    addi r4, r4, lbl_8026F4C0@l
    addi r4, r4, 0x252
    crclr 6
    bl fn_8022C550
    b L_8012EB30
    L_8012EAC4:
    lis r4, lbl_8026F4C0@ha
    mr r3, r28
    addi r4, r4, lbl_8026F4C0@l
    addi r4, r4, 0x303
    crclr 6
    bl fn_8022C550
    lis r3, lbl_8026F4C0@ha
    li r29, 0x0
    addi r31, r3, lbl_8026F4C0@l
    b L_8012EB20
    L_8012EAEC:
    mr r3, r30
    mr r4, r29
    bl fn_80101B48
    mr r5, r3
    addi r3, r1, 0x8
    addi r4, r31, 0x304
    subi r5, r5, 0x1
    crclr 6
    bl fn_8022C550
    mr r3, r28
    addi r4, r1, 0x8
    bl fn_8022EAC8
    addi r29, r29, 0x1
    L_8012EB20:
    mr r3, r30
    bl fn_80101C08
    cmpw r29, r3
    blt L_8012EAEC
    L_8012EB30:
    mr r3, r28
    L_8012EB34:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8012EB54(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r5, 0x1
    stw r0, 0x14(r1)
    lwz r3, 0x0(r4)
    beq L_8012EB98
    bge L_8012EB7C
    cmpwi r5, 0x0
    bge L_8012EB88
    b L_8012EBB8
    L_8012EB7C:
    cmpwi r5, 0x3
    bge L_8012EBB8
    b L_8012EBAC
    L_8012EB88:
    lwz r3, 0x188(r3)
    lhz r0, 0x5a(r3)
    neg r3, r0
    b L_8012EBBC
    L_8012EB98:
    lwz r3, 0x194(r3)
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    b L_8012EBBC
    L_8012EBAC:
    addi r3, r3, 0x1a4
    bl fn_80101C08
    b L_8012EBBC
    L_8012EBB8:
    li r3, 0x0
    L_8012EBBC:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012EBCC(...) {
    nofralloc
    cmpwi r4, 0x2
    beq L_8012EBF4
    bge L_8012EC04
    cmpwi r4, 0x1
    bge L_8012EBE4
    b L_8012EC04
    L_8012EBE4:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x30b
    blr
    L_8012EBF4:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x31f
    blr
    L_8012EC04:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x23e
    blr
}

asm void fn_8012EC14(...) {
    nofralloc
    cmpwi r4, 0x1
    beq L_8012EC5C
    bge L_8012EC2C
    cmpwi r4, 0x0
    bge L_8012EC38
    blr
    L_8012EC2C:
    cmpwi r4, 0x3
    bgelr
    b L_8012EC80
    L_8012EC38:
    li r0, 0x13e
    li r4, 0x29
    stw r0, 0x0(r5)
    li r3, 0x15f
    li r0, 0x3d
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_8012EC5C:
    li r0, 0x43
    li r4, 0x29
    stw r0, 0x0(r5)
    li r3, 0x64
    li r0, 0x3d
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_8012EC80:
    li r0, 0x64
    li r4, 0x29
    stw r0, 0x0(r5)
    li r3, 0x85
    li r0, 0x3d
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}

asm void fn_8012ECA4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r5, 0x6
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r7, 0x0(r4)
    bgt L_8012EDF0
    lis r6, jumptable_8028BE10@ha
    slwi r0, r5, 2
    addi r5, r6, jumptable_8028BE10@l
    lwzx r0, r5, r0
    mtctr r0
    bctr
    li r3, 0x0
    b L_8012EDF4
    lis r6, lbl_8026F4C0@ha
    lbz r5, 0x1f(r4)
    addi r4, r6, lbl_8026F4C0@l
    addi r4, r4, 0x333
    crclr 6
    bl fn_8022C550
    b L_8012EDF0
    lis r6, lbl_8026F4C0@ha
    lbz r5, 0x20(r4)
    addi r4, r6, lbl_8026F4C0@l
    addi r4, r4, 0x333
    crclr 6
    bl fn_8022C550
    b L_8012EDF0
    lbz r5, 0x21(r4)
    cmplwi r5, 0x0
    bne L_8012ED40
    lis r4, lbl_8026F4C0@ha
    addi r4, r4, lbl_8026F4C0@l
    addi r4, r4, 0x337
    crclr 6
    bl fn_8022C550
    b L_8012EDF0
    L_8012ED40:
    lbz r6, 0x22(r4)
    cmplw r5, r6
    beq L_8012ED64
    lis r4, lbl_8026F4C0@ha
    addi r4, r4, lbl_8026F4C0@l
    addi r4, r4, 0x33c
    crclr 6
    bl fn_8022C550
    b L_8012EDF0
    L_8012ED64:
    lis r4, lbl_8026F4C0@ha
    addi r4, r4, lbl_8026F4C0@l
    addi r4, r4, 0x333
    crclr 6
    bl fn_8022C550
    b L_8012EDF0
    mr r3, r7
    bl fn_80039688
    lis r4, lbl_8026F4C0@ha
    extsb r5, r3
    addi r4, r4, lbl_8026F4C0@l
    mr r3, r31
    addi r4, r4, 0x333
    crclr 6
    bl fn_8022C550
    b L_8012EDF0
    mr r3, r7
    bl fn_800398A4
    lis r4, lbl_8026F4C0@ha
    extsb r5, r3
    addi r4, r4, lbl_8026F4C0@l
    mr r3, r31
    addi r4, r4, 0x333
    crclr 6
    bl fn_8022C550
    b L_8012EDF0
    mr r3, r7
    bl fn_800394D0
    lis r4, lbl_8026F4C0@ha
    extsb r5, r3
    addi r4, r4, lbl_8026F4C0@l
    mr r3, r31
    addi r4, r4, 0x333
    crclr 6
    bl fn_8022C550
    L_8012EDF0:
    mr r3, r31
    L_8012EDF4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012EE08(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r5, 0x6
    stw r0, 0x14(r1)
    lwz r3, 0x0(r4)
    bgt L_8012EE90
    lis r6, jumptable_8028BE2C@ha
    slwi r0, r5, 2
    addi r5, r6, jumptable_8028BE2C@l
    lwzx r0, r5, r0
    mtctr r0
    bctr
    lwz r3, 0x188(r3)
    lhz r0, 0x5a(r3)
    neg r3, r0
    b L_8012EE94
    lbz r3, 0x1f(r4)
    b L_8012EE94
    lbz r3, 0x20(r4)
    b L_8012EE94
    lbz r0, 0x22(r4)
    lbz r3, 0x21(r4)
    mulli r0, r0, 0x64
    add r3, r3, r0
    b L_8012EE94
    bl fn_80039688
    extsb r3, r3
    b L_8012EE94
    bl fn_800398A4
    extsb r3, r3
    b L_8012EE94
    bl fn_800394D0
    extsb r3, r3
    b L_8012EE94
    L_8012EE90:
    li r3, 0x0
    L_8012EE94:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012EEA4(...) {
    nofralloc
    cmpwi r4, 0x4
    beq L_8012EF08
    bge L_8012EEC8
    cmpwi r4, 0x2
    beq L_8012EEE8
    bge L_8012EEF8
    cmpwi r4, 0x1
    bge L_8012EED8
    b L_8012EF38
    L_8012EEC8:
    cmpwi r4, 0x6
    beq L_8012EF28
    bge L_8012EF38
    b L_8012EF18
    L_8012EED8:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x342
    blr
    L_8012EEE8:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x356
    blr
    L_8012EEF8:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x36d
    blr
    L_8012EF08:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x382
    blr
    L_8012EF18:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x396
    blr
    L_8012EF28:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x3ab
    blr
    L_8012EF38:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x23e
    blr
}

asm void fn_8012EF48(...) {
    nofralloc
    cmplwi r4, 0x6
    bgtlr
    lis r3, jumptable_8028BE48@ha
    slwi r0, r4, 2
    addi r3, r3, jumptable_8028BE48@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r0, 0x13e
    li r4, 0x29
    stw r0, 0x0(r5)
    li r3, 0x15f
    li r0, 0x3d
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0xc7
    li r4, 0x15
    stw r0, 0x0(r5)
    li r3, 0xe8
    li r0, 0x29
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0xe8
    li r4, 0x15
    stw r0, 0x0(r5)
    li r3, 0x109
    li r0, 0x29
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x109
    li r4, 0x15
    stw r0, 0x0(r5)
    li r3, 0x12a
    li r0, 0x29
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x12a
    li r4, 0x15
    stw r0, 0x0(r5)
    li r3, 0x14b
    li r0, 0x29
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x1
    li r4, 0x29
    stw r0, 0x0(r5)
    li r3, 0x22
    li r0, 0x3d
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x22
    li r4, 0x29
    stw r0, 0x0(r5)
    li r3, 0x43
    li r0, 0x3d
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}

asm void fn_8012F064(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r5, 0x2
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    beq L_8012F0F8
    bge L_8012F094
    cmpwi r5, 0x0
    beq L_8012F0A4
    bge L_8012F0AC
    b L_8012F188
    L_8012F094:
    cmpwi r5, 0x4
    beq L_8012F170
    bge L_8012F188
    b L_8012F134
    L_8012F0A4:
    li r3, 0x0
    b L_8012F18C
    L_8012F0AC:
    lwz r0, 0x8(r4)
    cmplwi r0, 0x0
    bne L_8012F0D0
    lis r4, lbl_8026F4C0@ha
    addi r4, r4, lbl_8026F4C0@l
    addi r4, r4, 0x252
    crclr 6
    bl fn_8022C550
    b L_8012F188
    L_8012F0D0:
    mr r3, r0
    bl fn_8001E150
    lis r4, lbl_8026F4C0@ha
    mr r5, r3
    addi r4, r4, lbl_8026F4C0@l
    mr r3, r31
    addi r4, r4, 0x25b
    crclr 6
    bl fn_8022C550
    b L_8012F188
    L_8012F0F8:
    lbz r5, 0x1c(r4)
    cmplwi r5, 0x0
    bne L_8012F11C
    lis r4, lbl_8026F4C0@ha
    addi r4, r4, lbl_8026F4C0@l
    addi r4, r4, 0x337
    crclr 6
    bl fn_8022C550
    b L_8012F188
    L_8012F11C:
    lis r4, lbl_8026F4C0@ha
    addi r4, r4, lbl_8026F4C0@l
    addi r4, r4, 0x3c1
    crclr 6
    bl fn_8022C550
    b L_8012F188
    L_8012F134:
    lbz r5, 0x1d(r4)
    cmplwi r5, 0x0
    bne L_8012F158
    lis r4, lbl_8026F4C0@ha
    addi r4, r4, lbl_8026F4C0@l
    addi r4, r4, 0x337
    crclr 6
    bl fn_8022C550
    b L_8012F188
    L_8012F158:
    lis r4, lbl_8026F4C0@ha
    addi r4, r4, lbl_8026F4C0@l
    addi r4, r4, 0x3c1
    crclr 6
    bl fn_8022C550
    b L_8012F188
    L_8012F170:
    lis r6, lbl_8026F4C0@ha
    lbz r5, 0x1e(r4)
    addi r4, r6, lbl_8026F4C0@l
    addi r4, r4, 0x3c1
    crclr 6
    bl fn_8022C550
    L_8012F188:
    mr r3, r31
    L_8012F18C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012F1A0(...) {
    nofralloc
    cmpwi r5, 0x2
    lwz r3, 0x0(r4)
    beq L_8012F1FC
    bge L_8012F1C0
    cmpwi r5, 0x0
    beq L_8012F1D0
    bge L_8012F1E0
    b L_8012F214
    L_8012F1C0:
    cmpwi r5, 0x4
    beq L_8012F20C
    bge L_8012F214
    b L_8012F204
    L_8012F1D0:
    lwz r3, 0x188(r3)
    lhz r0, 0x5a(r3)
    neg r3, r0
    blr
    L_8012F1E0:
    lwz r3, 0x8(r4)
    cmplwi r3, 0x0
    bne L_8012F1F4
    li r3, 0x0
    blr
    L_8012F1F4:
    lhz r3, 0xe(r3)
    blr
    L_8012F1FC:
    lbz r3, 0x1c(r4)
    blr
    L_8012F204:
    lbz r3, 0x1d(r4)
    blr
    L_8012F20C:
    lbz r3, 0x1e(r4)
    blr
    L_8012F214:
    li r3, 0x0
    blr
}

asm void fn_8012F21C(...) {
    nofralloc
    cmpwi r4, 0x3
    beq L_8012F264
    bge L_8012F238
    cmpwi r4, 0x1
    beq L_8012F244
    bge L_8012F254
    b L_8012F284
    L_8012F238:
    cmpwi r4, 0x5
    bge L_8012F284
    b L_8012F274
    L_8012F244:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x3c5
    blr
    L_8012F254:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x3da
    blr
    L_8012F264:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x3ec
    blr
    L_8012F274:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x3ff
    blr
    L_8012F284:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x23e
    blr
}

asm void fn_8012F294(...) {
    nofralloc
    cmpwi r4, 0x2
    beq L_8012F308
    bge L_8012F2B0
    cmpwi r4, 0x0
    beq L_8012F2C0
    bge L_8012F2E4
    blr
    L_8012F2B0:
    cmpwi r4, 0x4
    beq L_8012F350
    bgelr
    b L_8012F32C
    L_8012F2C0:
    li r0, 0x13e
    li r4, 0x29
    stw r0, 0x0(r5)
    li r3, 0x15f
    li r0, 0x3d
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_8012F2E4:
    li r0, 0x43
    li r4, 0x15
    stw r0, 0x0(r5)
    li r3, 0x64
    li r0, 0x29
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_8012F308:
    li r0, 0x64
    li r4, 0x15
    stw r0, 0x0(r5)
    li r3, 0x85
    li r0, 0x29
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_8012F32C:
    li r0, 0x85
    li r4, 0x15
    stw r0, 0x0(r5)
    li r3, 0xa6
    li r0, 0x29
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_8012F350:
    li r0, 0xa6
    li r4, 0x15
    stw r0, 0x0(r5)
    li r3, 0xc7
    li r0, 0x29
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}

asm void fn_8012F374(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r5, 0x7
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    stw r30, 0x8(r1)
    lwz r4, 0x0(r4)
    lwz r30, 0x18c(r4)
    bgt L_8012F650
    lis r3, jumptable_8028BEAC@ha
    slwi r0, r5, 2
    addi r3, r3, jumptable_8028BEAC@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r3, 0x0
    b L_8012F654
    mr r3, r4
    bl fn_8003A548
    lbz r0, 0x4d(r30)
    extsb r6, r3
    extsb r0, r0
    cmpw r6, r0
    blt L_8012F3FC
    lis r4, lbl_8026F4C0@ha
    mr r3, r31
    addi r7, r4, lbl_8026F4C0@l
    addi r4, r7, 0x412
    addi r5, r7, 0x41a
    addi r7, r7, 0x41f
    crclr 6
    bl fn_8022C550
    b L_8012F650
    L_8012F3FC:
    lis r4, lbl_8026F4C0@ha
    mr r3, r31
    addi r4, r4, lbl_8026F4C0@l
    mr r5, r6
    addi r4, r4, 0x333
    crclr 6
    bl fn_8022C550
    b L_8012F650
    mr r3, r4
    bl fn_8003A290
    lbz r0, 0x4e(r30)
    extsb r6, r3
    extsb r0, r0
    cmpw r6, r0
    blt L_8012F45C
    lis r4, lbl_8026F4C0@ha
    mr r3, r31
    addi r7, r4, lbl_8026F4C0@l
    addi r4, r7, 0x412
    addi r5, r7, 0x41a
    addi r7, r7, 0x41f
    crclr 6
    bl fn_8022C550
    b L_8012F650
    L_8012F45C:
    lis r4, lbl_8026F4C0@ha
    mr r3, r31
    addi r4, r4, lbl_8026F4C0@l
    mr r5, r6
    addi r4, r4, 0x333
    crclr 6
    bl fn_8022C550
    b L_8012F650
    mr r3, r4
    bl fn_8003A218
    lbz r0, 0x4f(r30)
    extsb r6, r3
    extsb r0, r0
    cmpw r6, r0
    blt L_8012F4BC
    lis r4, lbl_8026F4C0@ha
    mr r3, r31
    addi r7, r4, lbl_8026F4C0@l
    addi r4, r7, 0x412
    addi r5, r7, 0x41a
    addi r7, r7, 0x41f
    crclr 6
    bl fn_8022C550
    b L_8012F650
    L_8012F4BC:
    lis r4, lbl_8026F4C0@ha
    mr r3, r31
    addi r4, r4, lbl_8026F4C0@l
    mr r5, r6
    addi r4, r4, 0x333
    crclr 6
    bl fn_8022C550
    b L_8012F650
    mr r3, r4
    bl fn_8003A1A0
    lbz r0, 0x50(r30)
    extsb r6, r3
    extsb r0, r0
    cmpw r6, r0
    blt L_8012F51C
    lis r4, lbl_8026F4C0@ha
    mr r3, r31
    addi r7, r4, lbl_8026F4C0@l
    addi r4, r7, 0x412
    addi r5, r7, 0x41a
    addi r7, r7, 0x41f
    crclr 6
    bl fn_8022C550
    b L_8012F650
    L_8012F51C:
    lis r4, lbl_8026F4C0@ha
    mr r3, r31
    addi r4, r4, lbl_8026F4C0@l
    mr r5, r6
    addi r4, r4, 0x333
    crclr 6
    bl fn_8022C550
    b L_8012F650
    mr r3, r4
    bl fn_80039FE8
    extsb r6, r3
    cmpwi r6, 0x28
    blt L_8012F574
    lis r4, lbl_8026F4C0@ha
    mr r3, r31
    addi r7, r4, lbl_8026F4C0@l
    addi r4, r7, 0x412
    addi r5, r7, 0x41a
    addi r7, r7, 0x41f
    crclr 6
    bl fn_8022C550
    b L_8012F650
    L_8012F574:
    lis r4, lbl_8026F4C0@ha
    mr r3, r31
    addi r4, r4, lbl_8026F4C0@l
    mr r5, r6
    addi r4, r4, 0x333
    crclr 6
    bl fn_8022C550
    b L_8012F650
    mr r3, r4
    bl fn_80039D30
    lbz r0, 0x52(r30)
    extsb r6, r3
    extsb r0, r0
    cmpw r6, r0
    blt L_8012F5D4
    lis r4, lbl_8026F4C0@ha
    mr r3, r31
    addi r7, r4, lbl_8026F4C0@l
    addi r4, r7, 0x412
    addi r5, r7, 0x41a
    addi r7, r7, 0x41f
    crclr 6
    bl fn_8022C550
    b L_8012F650
    L_8012F5D4:
    lis r4, lbl_8026F4C0@ha
    mr r3, r31
    addi r4, r4, lbl_8026F4C0@l
    mr r5, r6
    addi r4, r4, 0x333
    crclr 6
    bl fn_8022C550
    b L_8012F650
    mr r3, r4
    bl fn_80039A68
    lbz r0, 0x53(r30)
    extsb r6, r3
    extsb r0, r0
    cmpw r6, r0
    blt L_8012F634
    lis r4, lbl_8026F4C0@ha
    mr r3, r31
    addi r7, r4, lbl_8026F4C0@l
    addi r4, r7, 0x412
    addi r5, r7, 0x41a
    addi r7, r7, 0x41f
    crclr 6
    bl fn_8022C550
    b L_8012F650
    L_8012F634:
    lis r4, lbl_8026F4C0@ha
    mr r3, r31
    addi r4, r4, lbl_8026F4C0@l
    mr r5, r6
    addi r4, r4, 0x333
    crclr 6
    bl fn_8022C550
    L_8012F650:
    mr r3, r31
    L_8012F654:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012F66C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r5, 0x7
    stw r0, 0x14(r1)
    lwz r3, 0x0(r4)
    bgt L_8012F700
    lis r4, jumptable_8028BECC@ha
    slwi r0, r5, 2
    addi r4, r4, jumptable_8028BECC@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    lwz r3, 0x188(r3)
    lhz r0, 0x5a(r3)
    neg r3, r0
    b L_8012F704
    bl fn_8003A548
    extsb r3, r3
    b L_8012F704
    bl fn_8003A290
    extsb r3, r3
    b L_8012F704
    bl fn_8003A218
    extsb r3, r3
    b L_8012F704
    bl fn_8003A1A0
    extsb r3, r3
    b L_8012F704
    bl fn_80039FE8
    extsb r3, r3
    b L_8012F704
    bl fn_80039D30
    extsb r3, r3
    b L_8012F704
    bl fn_80039A68
    extsb r3, r3
    b L_8012F704
    L_8012F700:
    li r3, 0x0
    L_8012F704:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012F714(...) {
    nofralloc
    cmplwi r4, 0x7
    bgt L_8012F7A4
    lis r3, jumptable_8028BEEC@ha
    slwi r0, r4, 2
    addi r3, r3, jumptable_8028BEEC@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x422
    blr
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x435
    blr
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x449
    blr
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x45d
    blr
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x472
    blr
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x486
    blr
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x499
    blr
    L_8012F7A4:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x23e
    blr
}

asm void fn_8012F7B4(...) {
    nofralloc
    cmplwi r4, 0x7
    bgtlr
    lis r3, jumptable_8028BF0C@ha
    slwi r0, r4, 2
    addi r3, r3, jumptable_8028BF0C@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r0, 0x13e
    li r4, 0x29
    stw r0, 0x0(r5)
    li r3, 0x15f
    li r0, 0x3d
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0xc1
    li r4, 0x1
    stw r0, 0x0(r5)
    li r3, 0xd4
    li r0, 0x15
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0xd4
    li r4, 0x1
    stw r0, 0x0(r5)
    li r3, 0xf5
    li r0, 0x15
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0xf5
    li r4, 0x1
    stw r0, 0x0(r5)
    li r3, 0x108
    li r0, 0x15
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x108
    li r4, 0x1
    stw r0, 0x0(r5)
    li r3, 0x129
    li r0, 0x15
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x129
    li r4, 0x1
    stw r0, 0x0(r5)
    li r3, 0x14a
    li r0, 0x15
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x1
    li r4, 0x15
    stw r0, 0x0(r5)
    li r3, 0x22
    li r0, 0x29
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x22
    li r4, 0x15
    stw r0, 0x0(r5)
    li r3, 0x40
    li r0, 0x29
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}

asm void fn_8012F8F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r5, 0x3
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    stw r30, 0x8(r1)
    lwz r30, 0x0(r4)
    beq L_8012F978
    bge L_8012F934
    cmpwi r5, 0x1
    beq L_8012F94C
    bge L_8012F958
    cmpwi r5, 0x0
    bge L_8012F944
    b L_8012FA50
    L_8012F934:
    cmpwi r5, 0x5
    beq L_8012F9F0
    bge L_8012FA50
    b L_8012F9D0
    L_8012F944:
    li r3, 0x0
    b L_8012FA54
    L_8012F94C:
    lwz r3, 0x18c(r30)
    bl fn_800A6D1C
    b L_8012FA54
    L_8012F958:
    lbz r5, 0x19a(r30)
    lis r4, lbl_8026F4C0@ha
    addi r4, r4, lbl_8026F4C0@l
    addi r4, r4, 0x333
    extsb r5, r5
    crclr 6
    bl fn_8022C550
    b L_8012FA50
    L_8012F978:
    mr r3, r30
    bl fn_800379A0
    clrlwi r0, r3, 24
    cmplwi r0, 0xff
    bne L_8012F9A8
    lis r4, lbl_8026F4C0@ha
    mr r3, r31
    addi r4, r4, lbl_8026F4C0@l
    addi r4, r4, 0x337
    crclr 6
    bl fn_8022C550
    b L_8012FA50
    L_8012F9A8:
    mr r3, r30
    bl fn_800379A0
    lis r4, lbl_8026F4C0@ha
    clrlwi r5, r3, 24
    addi r4, r4, lbl_8026F4C0@l
    mr r3, r31
    addi r4, r4, 0x333
    crclr 6
    bl fn_8022C550
    b L_8012FA50
    L_8012F9D0:
    lbz r5, 0x1a8(r30)
    lis r4, lbl_8026F4C0@ha
    addi r4, r4, lbl_8026F4C0@l
    addi r4, r4, 0x333
    extsb r5, r5
    crclr 6
    bl fn_8022C550
    b L_8012FA50
    L_8012F9F0:
    mr r3, r30
    bl fn_8003A5C0
    lwz r4, 0x18c(r30)
    extsb r6, r3
    lbz r0, 0x4c(r4)
    extsb r0, r0
    cmpw r6, r0
    blt L_8012FA34
    lis r4, lbl_8026F4C0@ha
    mr r3, r31
    addi r7, r4, lbl_8026F4C0@l
    addi r4, r7, 0x4ad
    addi r5, r7, 0x41a
    addi r7, r7, 0x41f
    crclr 6
    bl fn_8022C550
    b L_8012FA50
    L_8012FA34:
    lis r4, lbl_8026F4C0@ha
    mr r3, r31
    addi r4, r4, lbl_8026F4C0@l
    mr r5, r6
    addi r4, r4, 0x4b6
    crclr 6
    bl fn_8022C550
    L_8012FA50:
    mr r3, r31
    L_8012FA54:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012FA6C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r5, 0x3
    stw r0, 0x14(r1)
    lwz r3, 0x0(r4)
    beq L_8012FADC
    bge L_8012FAA0
    cmpwi r5, 0x1
    beq L_8012FAC0
    bge L_8012FAD0
    cmpwi r5, 0x0
    bge L_8012FAB0
    b L_8012FB00
    L_8012FAA0:
    cmpwi r5, 0x5
    beq L_8012FAF4
    bge L_8012FB00
    b L_8012FAE8
    L_8012FAB0:
    lwz r3, 0x188(r3)
    lhz r0, 0x5a(r3)
    neg r3, r0
    b L_8012FB04
    L_8012FAC0:
    lwz r3, 0x18c(r3)
    lhz r0, 0x38(r3)
    neg r3, r0
    b L_8012FB04
    L_8012FAD0:
    lbz r3, 0x19a(r3)
    extsb r3, r3
    b L_8012FB04
    L_8012FADC:
    bl fn_800379A0
    clrlwi r3, r3, 24
    b L_8012FB04
    L_8012FAE8:
    lbz r3, 0x1a8(r3)
    extsb r3, r3
    b L_8012FB04
    L_8012FAF4:
    bl fn_8003A5C0
    extsb r3, r3
    b L_8012FB04
    L_8012FB00:
    li r3, 0x0
    L_8012FB04:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012FB14(...) {
    nofralloc
    cmpwi r4, 0x3
    beq L_8012FB60
    bge L_8012FB30
    cmpwi r4, 0x1
    beq L_8012FB40
    bge L_8012FB50
    b L_8012FB90
    L_8012FB30:
    cmpwi r4, 0x5
    beq L_8012FB80
    bge L_8012FB90
    b L_8012FB70
    L_8012FB40:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x4bb
    blr
    L_8012FB50:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x4d0
    blr
    L_8012FB60:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x4e2
    blr
    L_8012FB70:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x4f5
    blr
    L_8012FB80:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x507
    blr
    L_8012FB90:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x23e
    blr
}

asm void fn_8012FBA0(...) {
    nofralloc
    cmpwi r4, 0x3
    beq L_8012FC3C
    bge L_8012FBC4
    cmpwi r4, 0x1
    beq L_8012FBF8
    bge L_8012FC18
    cmpwi r4, 0x0
    bge L_8012FBD4
    blr
    L_8012FBC4:
    cmpwi r4, 0x5
    beq L_8012FC84
    bgelr
    b L_8012FC60
    L_8012FBD4:
    li r0, 0x13e
    li r4, 0x29
    stw r0, 0x0(r5)
    li r3, 0x15f
    li r0, 0x3d
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_8012FBF8:
    li r4, 0x1
    li r3, 0x31
    stw r4, 0x0(r5)
    li r0, 0x15
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_8012FC18:
    li r0, 0x31
    li r4, 0x1
    stw r0, 0x0(r5)
    li r3, 0x51
    li r0, 0x15
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_8012FC3C:
    li r0, 0x51
    li r4, 0x1
    stw r0, 0x0(r5)
    li r3, 0x71
    li r0, 0x15
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_8012FC60:
    li r0, 0x71
    li r4, 0x1
    stw r0, 0x0(r5)
    li r3, 0x91
    li r0, 0x15
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_8012FC84:
    li r0, 0x91
    li r4, 0x1
    stw r0, 0x0(r5)
    li r3, 0xc1
    li r0, 0x15
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}

asm void fn_8012FCA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r5, 0x1
    stw r0, 0x14(r1)
    lwz r3, 0x0(r4)
    beq L_8012FCE4
    bge L_8012FCD0
    cmpwi r5, 0x0
    bge L_8012FCDC
    b L_8012FD10
    L_8012FCD0:
    cmpwi r5, 0x3
    bge L_8012FD10
    b L_8012FCF0
    L_8012FCDC:
    li r3, 0x0
    b L_8012FD14
    L_8012FCE4:
    lwz r3, 0x18c(r3)
    bl fn_800A6D1C
    b L_8012FD14
    L_8012FCF0:
    lwz r0, 0x1a0(r3)
    lis r3, lbl_8026F4C0@ha
    addi r4, r3, lbl_8026F4C0@l
    clrrwi. r0, r0, 31
    addi r3, r4, 0x51e
    beq L_8012FD14
    addi r3, r4, 0x51a
    b L_8012FD14
    L_8012FD10:
    li r3, 0x0
    L_8012FD14:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012FD24(...) {
    nofralloc
    cmpwi r5, 0x1
    lwz r3, 0x0(r4)
    beq L_8012FD5C
    bge L_8012FD40
    cmpwi r5, 0x0
    bge L_8012FD4C
    b L_8012FD80
    L_8012FD40:
    cmpwi r5, 0x3
    bge L_8012FD80
    b L_8012FD6C
    L_8012FD4C:
    lwz r3, 0x188(r3)
    lhz r0, 0x5a(r3)
    neg r3, r0
    blr
    L_8012FD5C:
    lwz r3, 0x18c(r3)
    lhz r0, 0x38(r3)
    neg r3, r0
    blr
    L_8012FD6C:
    lwz r0, 0x1a0(r3)
    clrrwi r0, r0, 31
    cntlzw r0, r0
    srwi r3, r0, 5
    blr
    L_8012FD80:
    li r3, 0x0
    blr
}

asm void fn_8012FD88(...) {
    nofralloc
    cmpwi r4, 0x2
    beq L_8012FDB0
    bge L_8012FDC0
    cmpwi r4, 0x1
    bge L_8012FDA0
    b L_8012FDC0
    L_8012FDA0:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x4bb
    blr
    L_8012FDB0:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x525
    blr
    L_8012FDC0:
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x23e
    blr
}

asm void fn_8012FDD0(...) {
    nofralloc
    cmpwi r4, 0x1
    beq L_8012FE18
    bge L_8012FDE8
    cmpwi r4, 0x0
    bge L_8012FDF4
    blr
    L_8012FDE8:
    cmpwi r4, 0x3
    bgelr
    b L_8012FE38
    L_8012FDF4:
    li r0, 0x13e
    li r4, 0x29
    stw r0, 0x0(r5)
    li r3, 0x15f
    li r0, 0x3d
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_8012FE18:
    li r4, 0x1
    li r3, 0x31
    stw r4, 0x0(r5)
    li r0, 0x15
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L_8012FE38:
    li r0, 0x14a
    li r4, 0x15
    stw r0, 0x0(r5)
    li r3, 0x17a
    li r0, 0x29
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}
