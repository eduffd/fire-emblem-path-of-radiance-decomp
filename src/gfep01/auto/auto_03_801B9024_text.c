extern void fn_801B9024(...);
extern void fn_801B90A8(...);
extern void fn_801B9184(...);
extern void fn_801B9440(...);
extern void fn_801B9630(...);
extern void fn_801B97F8(...);
extern void fn_801B9990(...);
extern void fn_801B9AE0(...);
extern void fn_801B9B14(...);
extern void fn_801B9BD4(...);
extern void fn_801B9CAC(...);
extern void fn_801B9D7C(...);
extern void fn_801B9E28(...);
extern void fn_801B9ED4(...);
extern void fn_801B9FB0(...);
extern void fn_801BA040(...);
extern void fn_801BA084(...);
extern void fn_801BA0C8(...);
extern void fn_801BA180(...);
extern void fn_800056CC(...);
extern void fn_80007718(...);
extern void fn_800077EC(...);
extern void fn_8000784C(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009C50(...);
extern void fn_80009CB4(...);
extern void fn_80009E9C(...);
extern void fn_8000A0B8(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000C198(...);
extern void fn_8000C2B0(...);
extern void fn_80013C08(...);
extern void fn_800153D4(...);
extern void fn_800287E0(...);
extern void fn_80034284(...);
extern void fn_80059388(...);
extern void fn_800593EC(...);
extern void fn_8005A124(...);
extern void fn_8005C74C(...);
extern void fn_8006DB14(...);
extern void fn_8011072C(...);
extern void fn_801BA264(...);
extern void fn_8023D008(...);
extern unsigned char lbl_80285EE0;
extern unsigned char lbl_802860F8;
extern unsigned char lbl_802BB9C4;
extern unsigned char lbl_802D4744;
extern unsigned char lbl_802D49F8;
extern unsigned char lbl_80335B58;
extern unsigned char lbl_8033AEAC;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_80379590;
extern unsigned char lbl_80379598;
extern unsigned char lbl_803795A0;
extern unsigned char lbl_803795A8;
extern unsigned char lbl_803795B0;
extern unsigned char lbl_803795B4;
extern unsigned char lbl_803795B8;
extern unsigned char lbl_803795BC;
extern unsigned char lbl_803795C0;
extern unsigned char lbl_803795C4;
extern unsigned char lbl_803795C8;
extern unsigned char lbl_803795CC;
extern unsigned char lbl_803795D0;
extern unsigned char lbl_803795D4;
extern unsigned char lbl_803795D8;
extern unsigned char lbl_803795DC;

asm void fn_801B9024(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lfd f4, lbl_803795A0(r0)
    stw r0, 0x24(r1)
    lis r0, 0x4330
    lfs f1, lbl_80379590(r0)
    stw r31, 0x1c(r1)
    mr r31, r3
    lfs f2, lbl_803795B0(r0)
    lhz r3, 0x3c(r3)
    stw r0, 0x8(r1)
    addi r0, r3, 0x1
    lfs f3, lbl_80379598(r0)
    sth r0, 0x3c(r31)
    lhz r0, 0x3c(r31)
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f4, f0, f4
    bl fn_8005A124
    fctiwz f0, f1
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    stb r0, 0x39(r31)
    lhz r0, 0x3c(r31)
    cmplwi r0, 0x8
    bne L_801B9094
    mr r3, r31
    bl fn_8000C2B0
    L_801B9094:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B90A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8033BFB8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8033BFB8@l
    lbz r0, 0x44(r3)
    cmpwi r0, 0x3
    beq L_801B911C
    bge L_801B90EC
    cmpwi r0, 0x1
    beq L_801B914C
    bge L_801B910C
    cmpwi r0, 0x0
    bge L_801B90FC
    b L_801B914C
    L_801B90EC:
    cmpwi r0, 0x5
    beq L_801B913C
    bge L_801B914C
    b L_801B912C
    L_801B90FC:
    lis r3, lbl_80285EE0@ha
    addi r3, r3, lbl_80285EE0@l
    addi r3, r3, 0x1a0
    b L_801B9158
    L_801B910C:
    lis r3, lbl_80285EE0@ha
    addi r3, r3, lbl_80285EE0@l
    addi r3, r3, 0x1b1
    b L_801B9158
    L_801B911C:
    lis r3, lbl_80285EE0@ha
    addi r3, r3, lbl_80285EE0@l
    addi r3, r3, 0x1c5
    b L_801B9158
    L_801B912C:
    lis r3, lbl_80285EE0@ha
    addi r3, r3, lbl_80285EE0@l
    addi r3, r3, 0x1d9
    b L_801B9158
    L_801B913C:
    lis r3, lbl_80285EE0@ha
    addi r3, r3, lbl_80285EE0@l
    addi r3, r3, 0x1ed
    b L_801B9158
    L_801B914C:
    lis r3, lbl_80285EE0@ha
    addi r3, r3, lbl_80285EE0@l
    addi r3, r3, 0x201
    L_801B9158:
    bl fn_8006DB14
    lis r4, fn_801B9440@ha
    stw r3, 0x40(r31)
    addi r3, r4, fn_801B9440@l
    mr r4, r31
    bl fn_80059388
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B9184(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8033AEAC@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    addi r3, r4, lbl_8033AEAC@l
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lwz r4, 0x280(r3)
    cmplwi r4, 0x0
    beq L_801B91D4
    lwz r3, 0x190(r4)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L_801B9208
    cmplwi r0, 0x5
    bne L_801B91D4
    b L_801B9208
    L_801B91D4:
    lis r3, lbl_8033AEAC@ha
    addi r3, r3, lbl_8033AEAC@l
    lwz r4, 0x560(r3)
    cmplwi r4, 0x0
    beq L_801B9204
    lwz r3, 0x190(r4)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L_801B9208
    cmplwi r0, 0x5
    bne L_801B9204
    b L_801B9208
    L_801B9204:
    li r4, 0x0
    L_801B9208:
    lis r3, lbl_8033AEAC@ha
    stw r4, 0x44(r30)
    addi r3, r3, lbl_8033AEAC@l
    li r29, 0x0
    addi r31, r3, 0x8a0
    lha r28, 0x8a0(r3)
    mr r3, r31
    bl fn_80034284
    L_801B9228:
    lha r0, 0x0(r31)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r31, r0
    cmpwi r0, 0x29
    beq L_801B9250
    bge L_801B9254
    cmpwi r0, 0x0
    beq L_801B9264
    b L_801B9254
    L_801B9250:
    addi r29, r29, 0x1
    L_801B9254:
    lha r3, 0x0(r31)
    addi r0, r3, 0x1
    sth r0, 0x0(r31)
    b L_801B9228
    L_801B9264:
    sth r28, 0x0(r31)
    mr r3, r31
    li r28, 0x0
    stb r29, 0x4c(r30)
    lha r29, 0x0(r31)
    bl fn_80034284
    L_801B927C:
    lha r0, 0x0(r31)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r31, r0
    cmpwi r0, 0x27
    beq L_801B92A4
    bge L_801B92B0
    cmpwi r0, 0x0
    beq L_801B92C0
    b L_801B92B0
    L_801B92A4:
    addi r0, r3, 0x6
    lhax r0, r31, r0
    extsb r28, r0
    L_801B92B0:
    lha r3, 0x0(r31)
    addi r0, r3, 0x1
    sth r0, 0x0(r31)
    b L_801B927C
    L_801B92C0:
    sth r29, 0x0(r31)
    mr r3, r31
    li r29, 0x0
    sth r28, 0x48(r30)
    lha r28, 0x0(r31)
    bl fn_80034284
    L_801B92D8:
    lha r0, 0x0(r31)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r31, r0
    cmpwi r0, 0x28
    beq L_801B9300
    bge L_801B930C
    cmpwi r0, 0x0
    beq L_801B931C
    b L_801B930C
    L_801B9300:
    addi r0, r3, 0x6
    lhax r0, r31, r0
    extsb r29, r0
    L_801B930C:
    lha r3, 0x0(r31)
    addi r0, r3, 0x1
    sth r0, 0x0(r31)
    b L_801B92D8
    L_801B931C:
    sth r28, 0x0(r31)
    addi r3, r30, 0x4e
    sth r29, 0x4a(r30)
    bl fn_801B97F8
    lha r0, 0x4a(r30)
    cmpwi r0, 0x0
    bne L_801B9348
    mr r3, r30
    li r4, 0x63
    bl fn_8000C198
    b L_801B9420
    L_801B9348:
    lha r3, 0x48(r30)
    li r0, 0x0
    sth r3, 0x3e(r30)
    sth r0, 0x3c(r30)
    stb r0, 0x39(r30)
    stw r0, 0x40(r30)
    bl fn_800287E0
    clrlwi. r0, r3, 24
    beq L_801B9378
    li r0, 0x1
    stb r0, 0x3a(r30)
    b L_801B9380
    L_801B9378:
    li r0, 0x0
    stb r0, 0x3a(r30)
    L_801B9380:
    lis r3, lbl_8033BFB8@ha
    addi r3, r3, lbl_8033BFB8@l
    lbz r0, 0x44(r3)
    cmpwi r0, 0x3
    beq L_801B93E0
    bge L_801B93B0
    cmpwi r0, 0x1
    beq L_801B9410
    bge L_801B93D0
    cmpwi r0, 0x0
    bge L_801B93C0
    b L_801B9410
    L_801B93B0:
    cmpwi r0, 0x5
    beq L_801B9400
    bge L_801B9410
    b L_801B93F0
    L_801B93C0:
    lis r3, lbl_80285EE0@ha
    addi r3, r3, lbl_80285EE0@l
    addi r3, r3, 0x1a0
    b L_801B941C
    L_801B93D0:
    lis r3, lbl_80285EE0@ha
    addi r3, r3, lbl_80285EE0@l
    addi r3, r3, 0x1b1
    b L_801B941C
    L_801B93E0:
    lis r3, lbl_80285EE0@ha
    addi r3, r3, lbl_80285EE0@l
    addi r3, r3, 0x1c5
    b L_801B941C
    L_801B93F0:
    lis r3, lbl_80285EE0@ha
    addi r3, r3, lbl_80285EE0@l
    addi r3, r3, 0x1d9
    b L_801B941C
    L_801B9400:
    lis r3, lbl_80285EE0@ha
    addi r3, r3, lbl_80285EE0@l
    addi r3, r3, 0x1ed
    b L_801B941C
    L_801B9410:
    lis r3, lbl_80285EE0@ha
    addi r3, r3, lbl_80285EE0@l
    addi r3, r3, 0x201
    L_801B941C:
    bl fn_8005C74C
    L_801B9420:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B9440(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lis r3, 0x51ec
    stw r30, 0x18(r1)
    subi r0, r3, 0x7ae1
    lhz r4, 0x3e(r31)
    mulhw r0, r0, r4
    srawi r0, r0, 5
    srwi r3, r0, 31
    add r0, r0, r3
    mulli r0, r0, 0x64
    subf r30, r0, r4
    bl fn_8000A380
    lfs f1, lbl_803795B4(r0)
    lfs f2, lbl_803795B8(r0)
    lfs f3, lbl_803795BC(r0)
    lfs f4, lbl_803795C0(r0)
    bl fn_80009E9C
    lwz r3, 0x40(r31)
    li r4, 0x2
    li r5, 0x11
    bl fn_8000A0B8
    lbz r3, 0x39(r31)
    bl fn_80009CB4
    bl fn_8000A370
    li r0, 0x0
    mr r10, r30
    stw r0, 0x8(r1)
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x13
    li r8, 0x14
    li r9, 0xf
    bl fn_800593EC
    mulli r0, r30, 0xaf
    lis r3, 0x51ec
    cmpwi r30, 0x0
    subi r3, r3, 0x7ae1
    mulhw r0, r3, r0
    srawi r0, r0, 5
    srwi r3, r0, 31
    add r30, r0, r3
    ble L_801B950C
    cmpwi r30, 0x2
    bge L_801B950C
    li r30, 0x2
    L_801B950C:
    cmpwi r30, 0x0
    ble L_801B95A0
    bl fn_8000A380
    lfs f1, lbl_803795C4(r0)
    lfs f2, lbl_803795C8(r0)
    lfs f3, lbl_803795BC(r0)
    lfs f4, lbl_803795C0(r0)
    bl fn_80009E9C
    lwz r3, 0x40(r31)
    li r4, 0x1
    li r5, 0x11
    bl fn_8000A0B8
    lbz r3, 0x39(r31)
    bl fn_80009CB4
    bl fn_8000A370
    li r3, 0x2
    bl fn_800079D8
    xoris r3, r30, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    lfs f1, lbl_80379590(r0)
    stw r0, 0x10(r1)
    lfd f5, lbl_803795A8(r0)
    fmr f2, f1
    lfd f0, 0x10(r1)
    fmr f3, f1
    fmr f4, f1
    lfs f6, lbl_803795CC(r0)
    fsubs f5, f0, f5
    bl fn_8000784C
    bl fn_80007718
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl fn_800077EC
    bl fn_800079C4
    L_801B95A0:
    bl fn_8000A380
    lfs f1, lbl_803795D0(r0)
    lfs f2, lbl_803795D4(r0)
    lfs f3, lbl_803795BC(r0)
    lfs f4, lbl_803795C0(r0)
    bl fn_80009E9C
    lwz r3, 0x40(r31)
    li r4, 0x0
    li r5, 0x11
    bl fn_8000A0B8
    lbz r3, 0x39(r31)
    bl fn_80009CB4
    bl fn_8000A370
    li r3, 0x2
    bl fn_800079D8
    lfs f1, lbl_80379590(r0)
    lfs f5, lbl_803795D8(r0)
    fmr f2, f1
    lfs f6, lbl_803795DC(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_8000784C
    bl fn_80007718
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl fn_800077EC
    bl fn_800079C4
    bl fn_80009C50
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B9630(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8033AEAC@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    addi r3, r4, lbl_8033AEAC@l
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lwz r4, 0x280(r3)
    cmplwi r4, 0x0
    beq L_801B9680
    lwz r3, 0x190(r4)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L_801B96B4
    cmplwi r0, 0x5
    bne L_801B9680
    b L_801B96B4
    L_801B9680:
    lis r3, lbl_8033AEAC@ha
    addi r3, r3, lbl_8033AEAC@l
    lwz r4, 0x560(r3)
    cmplwi r4, 0x0
    beq L_801B96B0
    lwz r3, 0x190(r4)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L_801B96B4
    cmplwi r0, 0x5
    bne L_801B96B0
    b L_801B96B4
    L_801B96B0:
    li r4, 0x0
    L_801B96B4:
    lis r3, lbl_8033AEAC@ha
    stw r4, 0x0(r30)
    addi r3, r3, lbl_8033AEAC@l
    li r29, 0x0
    addi r31, r3, 0x8a0
    lha r28, 0x8a0(r3)
    mr r3, r31
    bl fn_80034284
    L_801B96D4:
    lha r0, 0x0(r31)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r31, r0
    cmpwi r0, 0x29
    beq L_801B96FC
    bge L_801B9700
    cmpwi r0, 0x0
    beq L_801B9710
    b L_801B9700
    L_801B96FC:
    addi r29, r29, 0x1
    L_801B9700:
    lha r3, 0x0(r31)
    addi r0, r3, 0x1
    sth r0, 0x0(r31)
    b L_801B96D4
    L_801B9710:
    sth r28, 0x0(r31)
    mr r3, r31
    li r28, 0x0
    stb r29, 0x8(r30)
    lha r29, 0x0(r31)
    bl fn_80034284
    L_801B9728:
    lha r0, 0x0(r31)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r31, r0
    cmpwi r0, 0x27
    beq L_801B9750
    bge L_801B975C
    cmpwi r0, 0x0
    beq L_801B976C
    b L_801B975C
    L_801B9750:
    addi r0, r3, 0x6
    lhax r0, r31, r0
    extsb r28, r0
    L_801B975C:
    lha r3, 0x0(r31)
    addi r0, r3, 0x1
    sth r0, 0x0(r31)
    b L_801B9728
    L_801B976C:
    sth r29, 0x0(r31)
    mr r3, r31
    li r29, 0x0
    sth r28, 0x4(r30)
    lha r28, 0x0(r31)
    bl fn_80034284
    L_801B9784:
    lha r0, 0x0(r31)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r31, r0
    cmpwi r0, 0x28
    beq L_801B97AC
    bge L_801B97B8
    cmpwi r0, 0x0
    beq L_801B97C8
    b L_801B97B8
    L_801B97AC:
    addi r0, r3, 0x6
    lhax r0, r31, r0
    extsb r29, r0
    L_801B97B8:
    lha r3, 0x0(r31)
    addi r0, r3, 0x1
    sth r0, 0x0(r31)
    b L_801B9784
    L_801B97C8:
    sth r28, 0x0(r31)
    addi r3, r30, 0xa
    sth r29, 0x6(r30)
    bl fn_801B97F8
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B97F8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8033AEAC@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    addi r3, r4, lbl_8033AEAC@l
    addi r30, r3, 0x8a0
    lha r31, 0x8a0(r3)
    mr r3, r30
    bl fn_80034284
    li r0, 0x0
    stb r0, 0x0(r29)
    stb r0, 0x1(r29)
    stb r0, 0x2(r29)
    stb r0, 0x3(r29)
    stb r0, 0x4(r29)
    stb r0, 0x5(r29)
    stb r0, 0x6(r29)
    stb r0, 0x7(r29)
    stb r0, 0x8(r29)
    stb r0, 0x9(r29)
    L_801B9858:
    lha r0, 0x0(r30)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r30, r0
    cmpwi r0, 0x2e
    beq L_801B9904
    bge L_801B989C
    cmpwi r0, 0x2a
    beq L_801B98C4
    bge L_801B988C
    cmpwi r0, 0x0
    beq L_801B9970
    b L_801B9960
    L_801B988C:
    cmpwi r0, 0x2c
    beq L_801B98E4
    bge L_801B98F4
    b L_801B98D4
    L_801B989C:
    cmpwi r0, 0x32
    beq L_801B9944
    bge L_801B98B8
    cmpwi r0, 0x30
    beq L_801B9924
    bge L_801B9934
    b L_801B9914
    L_801B98B8:
    cmpwi r0, 0x34
    bge L_801B9960
    b L_801B9954
    L_801B98C4:
    addi r0, r3, 0x6
    lhax r0, r30, r0
    stb r0, 0x0(r29)
    b L_801B9960
    L_801B98D4:
    addi r0, r3, 0x6
    lhax r0, r30, r0
    stb r0, 0x1(r29)
    b L_801B9960
    L_801B98E4:
    addi r0, r3, 0x6
    lhax r0, r30, r0
    stb r0, 0x2(r29)
    b L_801B9960
    L_801B98F4:
    addi r0, r3, 0x6
    lhax r0, r30, r0
    stb r0, 0x3(r29)
    b L_801B9960
    L_801B9904:
    addi r0, r3, 0x6
    lhax r0, r30, r0
    stb r0, 0x4(r29)
    b L_801B9960
    L_801B9914:
    addi r0, r3, 0x6
    lhax r0, r30, r0
    stb r0, 0x5(r29)
    b L_801B9960
    L_801B9924:
    addi r0, r3, 0x6
    lhax r0, r30, r0
    stb r0, 0x6(r29)
    b L_801B9960
    L_801B9934:
    addi r0, r3, 0x6
    lhax r0, r30, r0
    stb r0, 0x7(r29)
    b L_801B9960
    L_801B9944:
    addi r0, r3, 0x6
    lhax r0, r30, r0
    stb r0, 0x9(r29)
    b L_801B9960
    L_801B9954:
    addi r0, r3, 0x6
    lhax r0, r30, r0
    stb r0, 0x8(r29)
    L_801B9960:
    lha r3, 0x0(r30)
    addi r0, r3, 0x1
    sth r0, 0x0(r30)
    b L_801B9858
    L_801B9970:
    sth r31, 0x0(r30)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B9990(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802860F8@ha
    lis r3, fn_801BA264@ha
    addi r6, r4, lbl_802860F8@l
    stw r0, 0x14(r1)
    addi r4, r3, fn_801BA264@l
    li r5, 0x2
    addi r3, r6, 0xce
    bl fn_80013C08
    lis r4, lbl_802860F8@ha
    lis r3, fn_801BA084@ha
    addi r6, r4, lbl_802860F8@l
    li r5, 0x0
    addi r4, r3, fn_801BA084@l
    addi r3, r6, 0xd9
    bl fn_80013C08
    lis r4, lbl_802860F8@ha
    lis r3, fn_801BA040@ha
    addi r6, r4, lbl_802860F8@l
    li r5, 0x0
    addi r4, r3, fn_801BA040@l
    addi r3, r6, 0xe9
    bl fn_80013C08
    lis r4, lbl_802860F8@ha
    lis r3, fn_801B9FB0@ha
    addi r6, r4, lbl_802860F8@l
    li r5, 0x1
    addi r4, r3, fn_801B9FB0@l
    addi r3, r6, 0xf8
    bl fn_80013C08
    lis r4, lbl_802860F8@ha
    lis r3, fn_801B9ED4@ha
    addi r6, r4, lbl_802860F8@l
    li r5, 0x0
    addi r4, r3, fn_801B9ED4@l
    addi r3, r6, 0x10c
    bl fn_80013C08
    lis r4, lbl_802860F8@ha
    lis r3, fn_801B9E28@ha
    addi r6, r4, lbl_802860F8@l
    li r5, 0x0
    addi r4, r3, fn_801B9E28@l
    addi r3, r6, 0x11b
    bl fn_80013C08
    lis r4, lbl_802860F8@ha
    lis r3, fn_801B9D7C@ha
    addi r6, r4, lbl_802860F8@l
    li r5, 0x0
    addi r4, r3, fn_801B9D7C@l
    addi r3, r6, 0x131
    bl fn_80013C08
    lis r4, lbl_802860F8@ha
    lis r3, fn_801B9CAC@ha
    addi r6, r4, lbl_802860F8@l
    li r5, 0x0
    addi r4, r3, fn_801B9CAC@l
    addi r3, r6, 0x141
    bl fn_80013C08
    lis r4, lbl_802860F8@ha
    lis r3, fn_801B9BD4@ha
    addi r6, r4, lbl_802860F8@l
    li r5, 0x0
    addi r4, r3, fn_801B9BD4@l
    addi r3, r6, 0x153
    bl fn_80013C08
    lis r4, lbl_802860F8@ha
    lis r3, fn_801B9B14@ha
    addi r6, r4, lbl_802860F8@l
    li r5, 0x0
    addi r4, r3, fn_801B9B14@l
    addi r3, r6, 0x165
    bl fn_80013C08
    lis r4, lbl_802860F8@ha
    lis r3, fn_801B9AE0@ha
    addi r6, r4, lbl_802860F8@l
    li r5, 0x0
    addi r4, r3, fn_801B9AE0@l
    addi r3, r6, 0x178
    bl fn_80013C08
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B9AE0(...) {
    nofralloc
    lis r4, lbl_802D4744@ha
    li r3, 0x0
    addi r4, r4, lbl_802D4744@l
    lwz r4, 0x48(r4)
    b L_801B9B08
    L_801B9AF4:
    lwz r0, 0x1a0(r4)
    lwz r4, 0x184(r4)
    rlwinm. r0, r0, 0, 16, 16
    beq L_801B9B08
    addi r3, r3, 0x1
    L_801B9B08:
    cmplwi r4, 0x0
    bne L_801B9AF4
    blr
}

asm void fn_801B9B14(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802860F8@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_802860F8@l
    addi r3, r3, 0x18b
    stmw r27, 0xc(r1)
    li r29, 0x0
    crclr 6
    bl fn_800056CC
    lis r4, lbl_802D49F8@ha
    lis r3, lbl_80335B58@ha
    addi r30, r4, lbl_802D49F8@l
    lbz r28, 0x9(r30)
    addi r31, r3, lbl_80335B58@l
    extsb r28, r28
    b L_801B9BA8
    L_801B9B58:
    lbz r27, 0x8(r30)
    extsb r27, r27
    b L_801B9B90
    L_801B9B64:
    mr r3, r31
    extsb r4, r27
    extsb r5, r28
    li r6, 0x7
    bl fn_8011072C
    cmplwi r3, 0x0
    beq L_801B9B8C
    lbz r0, 0x5(r3)
    subfic r0, r0, 0x5
    add r29, r29, r0
    L_801B9B8C:
    addi r27, r27, 0x1
    L_801B9B90:
    lbz r0, 0xa(r30)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r27, r0
    ble L_801B9B64
    addi r28, r28, 0x1
    L_801B9BA8:
    lbz r0, 0xb(r30)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r28, r0
    ble L_801B9B58
    mr r3, r29
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B9BD4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802860F8@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_802860F8@l
    addi r3, r3, 0x19c
    stw r31, 0x1c(r1)
    li r31, 0x0
    crclr 6
    bl fn_800056CC
    addi r0, r1, 0x10
    li r3, 0x1
    stw r0, 0x8(r1)
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x1
    li r9, 0x0
    li r10, 0x0
    bl fn_800153D4
    li r0, 0x9f
    li r6, 0x1
    mtctr r0
    L_801B9C34:
    clrlwi. r3, r6, 24
    beq L_801B9C54
    subi r0, r3, 0x1
    lis r3, lbl_802BB9C4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802BB9C4@l
    add r5, r0, r4
    b L_801B9C58
    L_801B9C54:
    li r5, 0x0
    L_801B9C58:
    lwz r0, 0x188(r5)
    cmplwi r0, 0x0
    beq L_801B9C8C
    lwz r4, 0x190(r5)
    addi r3, r1, 0x10
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L_801B9C8C
    lwz r0, 0x1a0(r5)
    rlwinm. r0, r0, 0, 17, 17
    beq L_801B9C8C
    addi r31, r31, 0x1
    L_801B9C8C:
    addi r6, r6, 0x1
    bdnz L_801B9C34
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B9CAC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802860F8@ha
    addi r3, r3, lbl_802860F8@l
    stw r0, 0x24(r1)
    addi r3, r3, 0x19c
    crclr 6
    bl fn_800056CC
    addi r0, r1, 0x10
    li r3, 0x1
    stw r0, 0x8(r1)
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x1
    li r9, 0x0
    li r10, 0x0
    bl fn_800153D4
    li r0, 0x9f
    li r7, 0x1
    mtctr r0
    lis r3, lbl_802BB9C4@ha
    addi r5, r3, lbl_802BB9C4@l
    addi r3, r1, 0x10
    L_801B9D10:
    clrlwi. r4, r7, 24
    beq L_801B9D28
    subi r0, r4, 0x1
    mulli r0, r0, 0x280
    add r6, r5, r0
    b L_801B9D2C
    L_801B9D28:
    li r6, 0x0
    L_801B9D2C:
    lwz r0, 0x188(r6)
    cmplwi r0, 0x0
    beq L_801B9D60
    lwz r4, 0x190(r6)
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L_801B9D60
    lwz r0, 0x1a0(r6)
    rlwinm. r0, r0, 0, 17, 17
    bne L_801B9D60
    li r3, 0x0
    b L_801B9D6C
    L_801B9D60:
    addi r7, r7, 0x1
    bdnz L_801B9D10
    li r3, 0x1
    L_801B9D6C:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B9D7C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802860F8@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_802860F8@l
    addi r3, r3, 0x1a9
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    li r29, 0x0
    crclr 6
    bl fn_800056CC
    lis r4, lbl_802D4744@ha
    lis r3, lbl_802860F8@ha
    addi r4, r4, lbl_802D4744@l
    lwz r5, 0xc(r4)
    addi r31, r3, lbl_802860F8@l
    b L_801B9DE8
    L_801B9DC4:
    lwz r3, 0x18c(r5)
    addi r4, r31, 0x1b0
    lwz r30, 0x184(r5)
    lwz r3, 0x0(r3)
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_801B9DE4
    addi r29, r29, 0x1
    L_801B9DE4:
    mr r5, r30
    L_801B9DE8:
    cmplwi r5, 0x0
    bne L_801B9DC4
    lis r3, lbl_802860F8@ha
    mr r4, r29
    addi r3, r3, lbl_802860F8@l
    addi r3, r3, 0x1ba
    crclr 6
    bl fn_800056CC
    lwz r0, 0x24(r1)
    mr r3, r29
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B9E28(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802860F8@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_802860F8@l
    addi r3, r3, 0x1c0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    li r29, 0x0
    crclr 6
    bl fn_800056CC
    lis r4, lbl_802D4744@ha
    lis r3, lbl_802860F8@ha
    addi r4, r4, lbl_802D4744@l
    lwz r5, 0xc(r4)
    addi r31, r3, lbl_802860F8@l
    b L_801B9E94
    L_801B9E70:
    lwz r3, 0x188(r5)
    addi r4, r31, 0x1cb
    lwz r30, 0x184(r5)
    lwz r3, 0x0(r3)
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_801B9E90
    addi r29, r29, 0x1
    L_801B9E90:
    mr r5, r30
    L_801B9E94:
    cmplwi r5, 0x0
    bne L_801B9E70
    lis r3, lbl_802860F8@ha
    mr r4, r29
    addi r3, r3, lbl_802860F8@l
    addi r3, r3, 0x1de
    crclr 6
    bl fn_800056CC
    lwz r0, 0x24(r1)
    mr r3, r29
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B9ED4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802860F8@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_802860F8@l
    addi r3, r3, 0x1e8
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    li r28, 0x0
    crclr 6
    bl fn_800056CC
    lis r4, lbl_802D4744@ha
    lis r3, lbl_802860F8@ha
    addi r4, r4, lbl_802D4744@l
    lwz r5, 0xc(r4)
    addi r31, r3, lbl_802860F8@l
    b L_801B9F6C
    L_801B9F20:
    lwz r29, 0x18c(r5)
    addi r4, r31, 0x1f1
    lwz r30, 0x184(r5)
    lwz r3, 0x0(r29)
    bl fn_8023D008
    cmpwi r3, 0x0
    beq L_801B9F64
    lwz r3, 0x0(r29)
    addi r4, r31, 0x1fc
    bl fn_8023D008
    cmpwi r3, 0x0
    beq L_801B9F64
    lwz r3, 0x0(r29)
    addi r4, r31, 0x207
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_801B9F68
    L_801B9F64:
    addi r28, r28, 0x1
    L_801B9F68:
    mr r5, r30
    L_801B9F6C:
    cmplwi r5, 0x0
    bne L_801B9F20
    lis r3, lbl_802860F8@ha
    mr r4, r28
    addi r3, r3, lbl_802860F8@l
    addi r3, r3, 0x214
    crclr 6
    bl fn_800056CC
    lwz r0, 0x24(r1)
    mr r3, r28
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B9FB0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802860F8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    mr r29, r3
    addi r3, r4, lbl_802860F8@l
    addi r3, r3, 0x21c
    crclr 6
    bl fn_800056CC
    lis r3, lbl_802D4744@ha
    addi r3, r3, lbl_802D4744@l
    lwz r5, 0xc(r3)
    b L_801BA018
    L_801B9FF4:
    lwz r3, 0x188(r5)
    mr r4, r29
    lwz r31, 0x184(r5)
    lwz r3, 0x0(r3)
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_801BA014
    addi r30, r30, 0x1
    L_801BA014:
    mr r5, r31
    L_801BA018:
    cmplwi r5, 0x0
    bne L_801B9FF4
    lwz r0, 0x24(r1)
    mr r3, r30
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801BA040(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802860F8@ha
    addi r3, r3, lbl_802860F8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x225
    crclr 6
    bl fn_800056CC
    lis r3, lbl_802D4744@ha
    addi r3, r3, lbl_802D4744@l
    lwz r0, 0xc(r3)
    cntlzw r0, r0
    srwi r3, r0, 5
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801BA084(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802860F8@ha
    addi r3, r3, lbl_802860F8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x22e
    crclr 6
    bl fn_800056CC
    lis r3, lbl_802D4744@ha
    addi r3, r3, lbl_802D4744@l
    lwz r0, 0x48(r3)
    cntlzw r0, r0
    srwi r3, r0, 5
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801BA0C8(...) {
    nofralloc
    lwz r8, 0x224(r3)
    li r6, 0x0
    mr r5, r6
    cmpwi r8, 0x0
    ble L_801BA174
    cmpwi r8, 0x8
    subi r4, r8, 0x8
    ble L_801BA14C
    addi r0, r4, 0x7
    mr r7, r3
    srwi r0, r0, 3
    mtctr r0
    cmpwi r4, 0x0
    ble L_801BA14C
    L_801BA100:
    lwz r0, 0x200(r7)
    addi r5, r5, 0x8
    lwz r9, 0x204(r7)
    add r6, r6, r0
    lwz r4, 0x208(r7)
    add r6, r6, r9
    lwz r0, 0x20c(r7)
    add r6, r6, r4
    lwz r4, 0x210(r7)
    add r6, r6, r0
    lwz r0, 0x214(r7)
    add r6, r6, r4
    lwz r4, 0x218(r7)
    add r6, r6, r0
    lwz r0, 0x21c(r7)
    add r6, r6, r4
    addi r7, r7, 0x20
    add r6, r6, r0
    bdnz L_801BA100
    L_801BA14C:
    slwi r4, r5, 2
    subf r0, r5, r8
    add r4, r3, r4
    mtctr r0
    cmpw r5, r8
    bge L_801BA174
    L_801BA164:
    lwz r0, 0x200(r4)
    addi r4, r4, 0x4
    add r6, r6, r0
    bdnz L_801BA164
    L_801BA174:
    lwz r0, 0x228(r3)
    add r3, r0, r6
    blr
}

asm void fn_801BA180(...) {
    nofralloc
    lwz r6, 0x224(r3)
    li r7, 0x0
    li r8, 0x0
    cmpwi r6, 0x0
    ble L_801BA22C
    cmpwi r6, 0x8
    subi r4, r6, 0x8
    ble L_801BA204
    addi r0, r4, 0x7
    mr r5, r3
    srwi r0, r0, 3
    mtctr r0
    cmpwi r4, 0x0
    ble L_801BA204
    L_801BA1B8:
    lwz r4, 0x200(r5)
    addi r8, r8, 0x8
    lwz r0, 0x204(r5)
    add r7, r7, r4
    lwz r4, 0x208(r5)
    add r7, r7, r0
    lwz r0, 0x20c(r5)
    add r7, r7, r4
    lwz r4, 0x210(r5)
    add r7, r7, r0
    lwz r0, 0x214(r5)
    add r7, r7, r4
    lwz r4, 0x218(r5)
    add r7, r7, r0
    lwz r0, 0x21c(r5)
    add r7, r7, r4
    addi r5, r5, 0x20
    add r7, r7, r0
    bdnz L_801BA1B8
    L_801BA204:
    slwi r4, r8, 2
    subf r0, r8, r6
    add r3, r3, r4
    mtctr r0
    cmpw r8, r6
    bge L_801BA22C
    L_801BA21C:
    lwz r0, 0x200(r3)
    addi r3, r3, 0x4
    add r7, r7, r0
    bdnz L_801BA21C
    L_801BA22C:
    mr r3, r7
    blr
}
