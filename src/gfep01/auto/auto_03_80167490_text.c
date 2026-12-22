extern void fn_80167490(...);
extern void fn_80167518(...);
extern void fn_80167598(...);
extern void fn_801675F4(...);
extern void fn_80167624(...);
extern void fn_801676DC(...);
extern void fn_80167718(...);
extern void fn_80167D2C(...);
extern void fn_80167D9C(...);
extern void fn_80167ED4(...);
extern void fn_801680AC(...);
extern void fn_80168188(...);
extern void fn_801681CC(...);
extern void fn_801685E0(...);
extern void fn_80168820(...);
extern void fn_801688BC(...);
extern void fn_801689EC(...);
extern void fn_80168B1C(...);
extern void fn_800068FC(...);
extern void fn_80007718(...);
extern void fn_800077EC(...);
extern void fn_80007958(...);
extern void fn_80007978(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009CB4(...);
extern void fn_80009CC0(...);
extern void fn_80009CE8(...);
extern void fn_80009E9C(...);
extern void fn_8000A0B8(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000C1E8(...);
extern void fn_8000C2B0(...);
extern void fn_8000CBC8(...);
extern void fn_8000CC18(...);
extern void fn_8000E20C(...);
extern void fn_80010164(...);
extern void fn_80010CA0(...);
extern void fn_80013E6C(...);
extern void fn_80013F44(...);
extern void fn_8001A00C(...);
extern void fn_8001CC6C(...);
extern void fn_8001CEEC(...);
extern void fn_8001D4C4(...);
extern void fn_8001D544(...);
extern void fn_8001D5C4(...);
extern void fn_8001D648(...);
extern void fn_8001DEFC(...);
extern void fn_8001DF04(...);
extern void fn_8001E718(...);
extern void fn_8001EE64(...);
extern void fn_8003F810(...);
extern void fn_8003FE6C(...);
extern void fn_8005C35C(...);
extern void fn_8005C74C(...);
extern void fn_80067370(...);
extern void fn_8006F9F0(...);
extern void fn_8008A234(...);
extern void fn_8008D538(...);
extern void fn_800C4888(...);
extern void fn_800C95BC(...);
extern void fn_800C9630(...);
extern void fn_800C9760(...);
extern void fn_800CA2C4(...);
extern void fn_800CA320(...);
extern void fn_800DC234(...);
extern void fn_800DC29C(...);
extern void fn_800DC414(...);
extern void fn_800DC430(...);
extern void fn_800DFF70(...);
extern void fn_800E56C8(...);
extern void fn_800E5758(...);
extern void fn_800E84E0(...);
extern void fn_800E855C(...);
extern void fn_800E85F0(...);
extern void fn_800E8644(...);
extern void fn_800E86EC(...);
extern void fn_80148640(...);
extern void fn_8016A25C(...);
extern void fn_8018F780(...);
extern void fn_8020BCDC(...);
extern void fn_8020BD00(...);
extern void fn_8020BD24(...);
extern void fn_8020BD40(...);
extern void fn_8020BD84(...);
extern void fn_8020BE24(...);
extern void fn_802298A0(...);
extern void fn_8023AAE4(...);
extern void fn_8023ABC4(...);
extern void fn_8023D008(...);
extern void fn_8023D1A0(...);
extern void fn_80241388(...);
extern unsigned char lbl_80281130;
extern unsigned char lbl_80281268;
extern unsigned char lbl_802812F8;
extern unsigned char lbl_8028D1FC;
extern unsigned char lbl_80297E80;
extern unsigned char lbl_8029DDF0;
extern unsigned char lbl_8029DE40;
extern unsigned char lbl_8029DE60;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_8033AD68;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_803754E0;
extern unsigned char lbl_80376398;
extern unsigned char lbl_803770D4;
extern unsigned char lbl_80378C70;
extern unsigned char lbl_80378C78;
extern unsigned char lbl_80378C80;
extern unsigned char lbl_80378C88;
extern unsigned char lbl_80378C8C;
extern unsigned char lbl_80378C90;
extern unsigned char lbl_80378C94;
extern unsigned char lbl_80378C98;
extern unsigned char lbl_80378C9C;
extern unsigned char lbl_80378CA0;
extern unsigned char lbl_80378CA4;
extern unsigned char lbl_80378CA8;
extern unsigned char lbl_80378CAC;
extern unsigned char lbl_80378CB0;
extern unsigned char lbl_80378CB4;
extern unsigned char lbl_80378CB8;
extern unsigned char lbl_80378CBC;
extern unsigned char lbl_80378CC0;
extern unsigned char lbl_80378CC4;
extern unsigned char lbl_80378CC8;
extern unsigned char lbl_80378CD0;
extern unsigned char lbl_80378CD4;
extern unsigned char lbl_80378CD8;
extern unsigned char lbl_80378CDC;
extern unsigned char lbl_80378CE0;
extern unsigned char lbl_80378CE4;
extern unsigned char lbl_80378CE8;
extern unsigned char lbl_80378CEC;
extern unsigned char lbl_80378CF0;
extern unsigned char lbl_80378CF4;
extern unsigned char lbl_80378CF8;
extern unsigned char lbl_80378CFC;
extern unsigned char lbl_80378D00;
extern unsigned char lbl_80378D04;
extern unsigned char lbl_80378D08;
extern unsigned char lbl_80378D0C;
extern unsigned char lbl_80378D10;
extern unsigned char lbl_80378D14;
extern unsigned char lbl_80378D18;
extern unsigned char lbl_80378D1C;
extern unsigned char lbl_80378D20;
extern unsigned char lbl_80378D24;
extern unsigned char lbl_80378D28;
extern unsigned char lbl_80378D2C;
extern unsigned char lbl_80378D30;
extern unsigned char lbl_80378D38;
extern void memcpy(...);
extern void memset(...);

asm void fn_80167490(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r8, 0x6666
    lis r7, 0x4330
    stw r0, 0x24(r1)
    clrlwi r0, r6, 24
    clrlwi r5, r5, 16
    addi r6, r8, 0x6667
    mulhw r5, r6, r5
    stw r0, 0x14(r1)
    lfd f1, lbl_80378C80(r0)
    stw r7, 0x10(r1)
    lfd f2, lbl_80378C78(r0)
    lfd f0, 0x10(r1)
    srawi r0, r5, 2
    stw r7, 0x8(r1)
    srwi r5, r0, 31
    fsubs f0, f0, f1
    add r0, r0, r5
    lfs f3, lbl_80378C70(r0)
    add r0, r3, r0
    subf r0, r4, r0
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fmuls f1, f3, f1
    fdivs f1, f1, f0
    bl fn_80241388
    lwz r0, 0x24(r1)
    frsp f1, f1
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80167518(...) {
    nofralloc
    slwi r0, r4, 2
    cmpwi r4, 0x2
    add r5, r3, r0
    lwz r6, 0x14(r5)
    bne L_80167534
    mr r3, r6
    blr
    L_80167534:
    cmpwi r4, 0x3
    bne L_80167540
    li r4, 0x2
    L_80167540:
    lis r5, lbl_8033A708@ha
    addi r5, r5, lbl_8033A708@l
    lbz r0, 0xa6(r5)
    cmplwi r0, 0x1
    bne L_80167570
    slwi r0, r4, 2
    add r3, r3, r0
    lwz r0, 0x24(r3)
    cmplwi r0, 0x0
    beq L_80167590
    mr r6, r0
    b L_80167590
    L_80167570:
    cmplwi r0, 0x2
    bne L_80167590
    slwi r0, r4, 2
    add r3, r3, r0
    lwz r0, 0x30(r3)
    cmplwi r0, 0x0
    beq L_80167590
    mr r6, r0
    L_80167590:
    mr r3, r6
    blr
}

asm void fn_80167598(...) {
    nofralloc
    lis r4, lbl_8033A708@ha
    addi r4, r4, lbl_8033A708@l
    lbz r0, 0xa6(r4)
    cmpwi r0, 0x2
    beq L_801675DC
    bge L_801675C0
    cmpwi r0, 0x0
    beq L_801675CC
    bge L_801675D4
    b L_801675EC
    L_801675C0:
    cmpwi r0, 0x4
    bge L_801675EC
    b L_801675E4
    L_801675CC:
    lbz r3, 0x3d(r3)
    blr
    L_801675D4:
    lbz r3, 0x3e(r3)
    blr
    L_801675DC:
    lbz r3, 0x3f(r3)
    blr
    L_801675E4:
    lbz r3, 0x40(r3)
    blr
    L_801675EC:
    li r3, 0x0
    blr
}

asm void fn_801675F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, lbl_80376398(r0)
    cmplwi r3, 0x0
    beq L_80167610
    bl fn_8003F810
    L_80167610:
    bl fn_80013E6C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80167624(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    bl fn_8001A00C
    mr r31, r3
    lis r3, lbl_80281130@ha
    addi r5, r3, lbl_80281130@l
    lwz r6, 0x8(r31)
    addi r3, r1, 0x8
    li r4, 0x40
    addi r5, r5, 0x11a
    crclr 6
    bl fn_8023ABC4
    addi r3, r1, 0x8
    bl fn_80013F44
    lwz r6, 0xc(r31)
    cmplwi r6, 0x0
    bne L_8016767C
    li r0, 0x0
    stw r0, lbl_80376398(r0)
    b L_801676C8
    L_8016767C:
    lis r4, lbl_8033BFB8@ha
    lis r5, lbl_80281130@ha
    addi r4, r4, lbl_8033BFB8@l
    lis r3, lbl_8028D1FC@ha
    lbz r0, 0x44(r4)
    addi r4, r3, lbl_8028D1FC@l
    addi r7, r5, lbl_80281130@l
    addi r3, r1, 0x8
    clrlslwi r0, r0, 24, 2
    lwzx r5, r4, r0
    addi r4, r7, 0x129
    crclr 6
    bl fn_8023AAE4
    addi r3, r1, 0x8
    bl fn_8003FE6C
    stw r3, lbl_80376398(r0)
    addi r3, r1, 0x8
    li r4, 0x4
    bl fn_8005C35C
    L_801676C8:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801676DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    bne L_80167704
    lis r3, lbl_80281130@ha
    addi r3, r3, lbl_80281130@l
    addi r3, r3, 0x101
    b L_80167708
    L_80167704:
    bl fn_8000E20C
    L_80167708:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80167718(...) {
    nofralloc
    stwu r1, -0x150(r1)
    mflr r0
    stw r0, 0x154(r1)
    stfd f31, 0x140(r1)
    psq_st f31, 0x148(r1), 0, 0
    stfd f30, 0x130(r1)
    psq_st f30, 0x138(r1), 0, 0
    stfd f29, 0x120(r1)
    psq_st f29, 0x128(r1), 0, 0
    stfd f28, 0x110(r1)
    psq_st f28, 0x118(r1), 0, 0
    stmw r23, 0xec(r1)
    lwz r31, 0x0(r3)
    li r0, 0x0
    lfs f0, lbl_80378C88(r0)
    mr r30, r3
    lis r3, lbl_80281268@ha
    stw r0, 0x2c(r1)
    addi r4, r3, lbl_80281268@l
    addi r5, r1, 0x18
    stw r0, 0x28(r1)
    addi r3, r1, 0x90
    stfs f0, 0xd4(r1)
    stfs f0, 0xd0(r1)
    stfs f0, 0xcc(r1)
    bl fn_800CA320
    mr r3, r31
    addi r4, r1, 0x90
    bl fn_800E85F0
    mr r0, r3
    addi r3, r1, 0x90
    mr r26, r0
    li r4, -0x1
    bl fn_800CA2C4
    cmplwi r26, 0x0
    beq L_80167834
    lis r4, lbl_80281268@ha
    mr r3, r26
    addi r4, r4, lbl_80281268@l
    addi r4, r4, 0x5
    bl fn_800E5758
    cmpwi r3, -0x1
    bne L_801677F8
    lis r4, lbl_80281268@ha
    addi r3, r1, 0x84
    addi r4, r4, lbl_80281268@l
    addi r5, r1, 0x14
    addi r4, r4, 0x9
    bl fn_800CA320
    mr r3, r31
    addi r4, r1, 0x84
    bl fn_800E855C
    addi r3, r1, 0x84
    li r4, -0x1
    bl fn_800CA2C4
    b L_80167CF8
    L_801677F8:
    lis r3, lbl_80281268@ha
    mr r4, r26
    addi r5, r3, lbl_80281268@l
    addi r3, r1, 0x78
    addi r5, r5, 0x5
    bl fn_800E56C8
    mr r3, r30
    lfs f1, 0x78(r1)
    lwz r12, 0x40(r30)
    lfs f2, 0x7c(r1)
    lwz r12, 0x24(r12)
    lfs f3, 0x80(r1)
    mtctr r12
    bctrl
    b L_80167868
    L_80167834:
    lis r4, lbl_80281268@ha
    addi r3, r1, 0x6c
    addi r4, r4, lbl_80281268@l
    addi r5, r1, 0x10
    addi r4, r4, 0x9
    bl fn_800CA320
    mr r3, r31
    addi r4, r1, 0x6c
    bl fn_800E855C
    addi r3, r1, 0x6c
    li r4, -0x1
    bl fn_800CA2C4
    b L_80167CF8
    L_80167868:
    mr r4, r30
    addi r3, r1, 0x60
    bl fn_800DC234
    mr r4, r30
    addi r3, r1, 0x54
    bl fn_800DC29C
    lfs f4, 0x54(r1)
    lfs f3, 0x58(r1)
    lfs f1, lbl_80378C8C(r0)
    lfs f2, lbl_80378C88(r0)
    fneg f0, f3
    fmadds f29, f1, f4, f1
    lfs f1, lbl_80378C90(r0)
    stfs f4, 0xc0(r1)
    fmadds f30, f1, f0, f1
    fcmpo cr0, f29, f2
    stfs f3, 0xc4(r1)
    stfs f2, 0xc8(r1)
    cror eq, gt, eq
    bne L_80167900
    lfs f0, lbl_80378C94(r0)
    fcmpo cr0, f29, f0
    bge L_80167900
    fcmpo cr0, f30, f2
    cror eq, gt, eq
    bne L_80167900
    lfs f0, lbl_80378C98(r0)
    fcmpo cr0, f30, f0
    bge L_80167900
    fctiwz f1, f29
    addi r5, r1, 0x1c
    fctiwz f0, f30
    stfd f1, 0xd8(r1)
    stfd f0, 0xe0(r1)
    lwz r3, 0xdc(r1)
    lwz r4, 0xe4(r1)
    bl fn_802298A0
    b L_80167908
    L_80167900:
    li r0, 0x0
    stw r0, 0x1c(r1)
    L_80167908:
    lis r3, 0x100
    lwz r4, 0x1c(r1)
    subi r0, r3, 0x4000
    cmplw r4, r0
    bgt L_80167958
    lis r4, lbl_80281268@ha
    addi r3, r1, 0x48
    addi r4, r4, lbl_80281268@l
    addi r5, r1, 0xc
    addi r4, r4, 0x9
    bl fn_800CA320
    lfs f1, lbl_80378C9C(r0)
    mr r3, r31
    addi r4, r1, 0x48
    li r5, 0x1
    bl fn_800E84E0
    addi r3, r1, 0x48
    li r4, -0x1
    bl fn_800CA2C4
    b L_80167990
    L_80167958:
    lis r4, lbl_80281268@ha
    addi r3, r1, 0x3c
    addi r4, r4, lbl_80281268@l
    addi r5, r1, 0x8
    addi r4, r4, 0x9
    bl fn_800CA320
    lfs f1, lbl_80378CA0(r0)
    mr r3, r31
    addi r4, r1, 0x3c
    li r5, 0x1
    bl fn_800E84E0
    addi r3, r1, 0x3c
    li r4, -0x1
    bl fn_800CA2C4
    L_80167990:
    lfs f2, 0xc0(r1)
    addi r3, r1, 0x9c
    lfs f0, 0x12c(r30)
    lfs f1, 0xc4(r1)
    fsubs f0, f2, f0
    stfs f0, 0x9c(r1)
    lfs f0, 0x130(r30)
    fsubs f0, f1, f0
    stfs f0, 0xa0(r1)
    bl fn_8020BD84
    lfs f0, lbl_80378C88(r0)
    fcmpu cr0, f0, f1
    bne L_80167A04
    lfs f2, 0x144(r30)
    lfs f0, 0x138(r30)
    lfs f1, lbl_80378CA4(r0)
    fadds f0, f2, f0
    stfs f0, 0x144(r30)
    lfs f2, 0x148(r30)
    lfs f0, 0x13c(r30)
    fadds f0, f2, f0
    stfs f0, 0x148(r30)
    lfs f0, 0x138(r30)
    fmuls f0, f0, f1
    stfs f0, 0x138(r30)
    lfs f0, 0x13c(r30)
    fmuls f0, f0, f1
    stfs f0, 0x13c(r30)
    b L_80167A38
    L_80167A04:
    addi r3, r1, 0x9c
    mr r4, r3
    bl fn_8020BD40
    lfs f2, lbl_80378CA8(r0)
    lfs f1, 0x9c(r1)
    lfs f0, lbl_80378C88(r0)
    fmuls f1, f2, f1
    stfs f1, 0x138(r30)
    lfs f1, 0xa0(r1)
    fmuls f1, f2, f1
    stfs f1, 0x13c(r30)
    stfs f0, 0x148(r30)
    stfs f0, 0x144(r30)
    L_80167A38:
    lfs f0, 0xc0(r1)
    mr r3, r31
    stfs f0, 0x12c(r30)
    lfs f0, 0xc4(r1)
    stfs f0, 0x130(r30)
    lfs f2, 0xc0(r1)
    lfs f0, 0x144(r30)
    lfs f1, 0xc4(r1)
    fadds f0, f2, f0
    stfs f0, 0xc0(r1)
    lfs f0, 0x148(r30)
    fadds f0, f1, f0
    stfs f0, 0xc4(r1)
    bl fn_800E86EC
    mr r0, r3
    addi r3, r1, 0x30
    mr r4, r0
    bl fn_800DC414
    lfs f2, lbl_80378CAC(r0)
    addi r3, r1, 0xcc
    lfs f1, 0x38(r1)
    addi r4, r1, 0xc0
    lfs f0, lbl_80378CB0(r0)
    fadds f28, f2, f1
    fdivs f28, f28, f0
    bl fn_8020BE24
    fmr f31, f1
    addi r3, r1, 0xcc
    addi r4, r1, 0xc0
    addi r5, r1, 0xb4
    bl fn_8020BD00
    addi r3, r1, 0xb4
    bl fn_8020BD84
    lfs f0, lbl_80378C88(r0)
    fcmpu cr0, f0, f1
    beq L_80167CF8
    addi r3, r1, 0xb4
    mr r4, r3
    bl fn_8020BD40
    li r3, 0x0
    bl fn_80067370
    lfs f1, lbl_80378CB4(r0)
    lbz r25, 0x4(r3)
    fcmpo cr0, f31, f1
    lbz r24, 0x5(r3)
    lbz r23, 0x6(r3)
    ble L_80167AFC
    li r26, 0x0
    b L_80167B2C
    L_80167AFC:
    lfs f0, lbl_80378C88(r0)
    fcmpo cr0, f31, f0
    cror eq, lt, eq
    bne L_80167B14
    li r26, 0xff
    b L_80167B2C
    L_80167B14:
    fnmsubs f0, f31, f31, f1
    lfs f1, lbl_80378CB8(r0)
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0xe0(r1)
    lwz r26, 0xe4(r1)
    L_80167B2C:
    fctiwz f1, f30
    lfs f30, lbl_80378C88(r0)
    fctiwz f0, f29
    li r27, 0x0
    stfd f1, 0xe0(r1)
    stfd f0, 0xd8(r1)
    lwz r29, 0xe4(r1)
    lwz r28, 0xdc(r1)
    L_80167B4C:
    lfs f0, 0xec(r30)
    fcmpu cr0, f30, f0
    bne L_80167BA4
    lwz r3, 0xac(r30)
    cmplwi r3, 0x0
    beq L_80167C58
    lwz r12, 0x40(r3)
    mr r4, r28
    mr r5, r29
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r3, 0xac(r30)
    mr r4, r25
    mr r5, r24
    mr r6, r23
    lwz r12, 0x40(r3)
    clrlwi r7, r26, 24
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    b L_80167C58
    L_80167BA4:
    fmuls f0, f0, f31
    addi r3, r1, 0xb4
    addi r4, r1, 0xa8
    fmuls f1, f28, f0
    bl fn_8020BD24
    addi r4, r1, 0xa8
    addi r3, r1, 0xc0
    mr r5, r4
    bl fn_8020BCDC
    lfs f0, 0xac(r1)
    lfs f3, lbl_80378C8C(r0)
    fneg f0, f0
    lfs f2, 0xa8(r1)
    lfs f1, lbl_80378C90(r0)
    fmadds f3, f3, f2, f3
    fmadds f2, f1, f0, f1
    fctiwz f1, f3
    stfs f3, 0xa8(r1)
    fctiwz f0, f2
    stfs f2, 0xac(r1)
    stfd f1, 0xe0(r1)
    lwz r3, 0xac(r30)
    stfd f0, 0xd8(r1)
    lwz r4, 0xe4(r1)
    cmplwi r3, 0x0
    lwz r0, 0xdc(r1)
    stw r4, 0x28(r1)
    stw r0, 0x2c(r1)
    beq L_80167C58
    stw r4, 0x20(r1)
    addi r4, r1, 0x20
    stw r0, 0x24(r1)
    lwz r12, 0x40(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lwz r3, 0xac(r30)
    mr r4, r25
    mr r5, r24
    mr r6, r23
    lwz r12, 0x40(r3)
    clrlwi r7, r26, 24
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    L_80167C58:
    addi r27, r27, 0x1
    addi r30, r30, 0x4
    cmpwi r27, 0x10
    blt L_80167B4C
    lfs f0, lbl_80378CBC(r0)
    lfs f1, lbl_80378CB4(r0)
    fmuls f2, f31, f0
    fcmpo cr0, f2, f1
    ble L_80167C84
    li r28, 0x0
    b L_80167CB4
    L_80167C84:
    lfs f0, lbl_80378C88(r0)
    fcmpo cr0, f2, f0
    cror eq, lt, eq
    bne L_80167C9C
    li r28, 0xff
    b L_80167CB4
    L_80167C9C:
    fsubs f0, f1, f2
    lfs f1, lbl_80378CB8(r0)
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0xe0(r1)
    lwz r28, 0xe4(r1)
    L_80167CB4:
    mr r3, r31
    lis r4, lbl_80281268@ha
    lwz r12, 0x10(r31)
    addi r5, r4, lbl_80281268@l
    addi r4, r5, 0x13
    lwz r12, 0x10(r12)
    addi r5, r5, 0x18
    mtctr r12
    bctrl
    lwz r12, 0x40(r3)
    mr r4, r25
    mr r5, r24
    mr r6, r23
    lwz r12, 0x34(r12)
    clrlwi r7, r28, 24
    mtctr r12
    bctrl
    L_80167CF8:
    psq_l f31, 0x148(r1), 0, 0
    lfd f31, 0x140(r1)
    psq_l f30, 0x138(r1), 0, 0
    lfd f30, 0x130(r1)
    psq_l f29, 0x128(r1), 0, 0
    lfd f29, 0x120(r1)
    psq_l f28, 0x118(r1), 0, 0
    lfd f28, 0x110(r1)
    lmw r23, 0xec(r1)
    lwz r0, 0x154(r1)
    mtlr r0
    addi r1, r1, 0x150
    blr
}

asm void fn_80167D2C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_80167D80
    lis r4, lbl_8029DDF0@ha
    addi r0, r4, lbl_8029DDF0@l
    stw r0, 0x40(r30)
    beq L_80167D70
    lis r5, lbl_80297E80@ha
    li r4, 0x0
    addi r0, r5, lbl_80297E80@l
    stw r0, 0x40(r30)
    bl fn_800DFF70
    L_80167D70:
    extsh. r0, r31
    ble L_80167D80
    mr r3, r30
    bl fn_800C4888
    L_80167D80:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80167D9C(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stmw r26, 0x78(r1)
    mr r26, r3
    mr r27, r4
    mr r28, r5
    bl fn_800DC430
    lis r4, lbl_8029DDF0@ha
    lis r3, lbl_80281268@ha
    addi r0, r4, lbl_8029DDF0@l
    lfs f0, lbl_80378C88(r0)
    stw r0, 0x40(r26)
    addi r4, r3, lbl_80281268@l
    addi r3, r1, 0x1c
    addi r5, r1, 0xc
    stfs f0, 0x134(r26)
    addi r4, r4, 0x21
    stfs f0, 0x130(r26)
    stfs f0, 0x12c(r26)
    stfs f0, 0x140(r26)
    stfs f0, 0x13c(r26)
    stfs f0, 0x138(r26)
    stfs f0, 0x14c(r26)
    stfs f0, 0x148(r26)
    stfs f0, 0x144(r26)
    bl fn_800CA320
    mr r4, r28
    addi r3, r1, 0x58
    addi r5, r1, 0x1c
    bl fn_800C9630
    addi r3, r1, 0x1c
    li r4, -0x1
    bl fn_800CA2C4
    lis r3, lbl_80281268@ha
    li r29, 0x0
    addi r31, r3, lbl_80281268@l
    li r30, 0x0
    L_80167E34:
    mr r5, r29
    addi r3, r1, 0x28
    addi r4, r31, 0x2a
    crclr 6
    bl fn_8023AAE4
    addi r3, r1, 0x10
    addi r4, r1, 0x28
    addi r5, r1, 0x8
    bl fn_800CA320
    mr r3, r27
    addi r4, r1, 0x10
    bl fn_800E8644
    addi r0, r30, 0xac
    li r4, -0x1
    stwx r3, r26, r0
    addi r3, r1, 0x10
    bl fn_800CA2C4
    mr r3, r28
    bl fn_800C9760
    mr r4, r28
    addi r3, r1, 0x38
    bl fn_800C95BC
    addi r29, r29, 0x1
    lfs f0, 0x38(r1)
    addi r0, r30, 0xec
    addi r30, r30, 0x4
    cmpwi r29, 0x10
    stfsx f0, r26, r0
    blt L_80167E34
    lfs f0, lbl_80378C88(r0)
    mr r3, r26
    stfs f0, 0x13c(r26)
    stfs f0, 0x138(r26)
    stfs f0, 0x148(r26)
    stfs f0, 0x144(r26)
    lmw r26, 0x78(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_80167ED4(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    lis r7, lbl_8029DE60@ha
    stw r0, 0x94(r1)
    addi r0, r7, lbl_8029DE60@l
    stw r31, 0x8c(r1)
    mr r31, r5
    stw r30, 0x88(r1)
    mr r30, r4
    stw r29, 0x84(r1)
    mr r29, r3
    mr r3, r0
    stw r28, 0x80(r1)
    mr r28, r6
    mr r4, r28
    bl fn_8000CBC8
    mr r3, r31
    bl fn_8000E20C
    lis r4, lbl_8029DE40@ha
    mr r31, r3
    addi r0, r4, lbl_8029DE40@l
    mr r3, r0
    bl fn_8000C1E8
    cmplwi r3, 0x0
    bne L_80167F40
    li r0, 0x0
    b L_80167F58
    L_80167F40:
    lbz r0, 0x2e(r3)
    cmplwi r0, 0x0
    beq L_80167F54
    li r0, 0x0
    b L_80167F58
    L_80167F54:
    li r0, 0x1
    L_80167F58:
    clrlwi. r0, r0, 24
    bne L_8016806C
    lis r4, lbl_802812F8@ha
    addi r3, r1, 0x8
    addi r5, r4, lbl_802812F8@l
    addi r4, r5, 0x5b
    addi r5, r5, 0x63
    bl fn_8008A234
    lis r3, lbl_8029DE40@ha
    mr r4, r28
    addi r3, r3, lbl_8029DE40@l
    bl fn_8000CC18
    lis r3, lbl_8033AD68@ha
    li r4, 0x0
    addi r3, r3, lbl_8033AD68@l
    li r5, 0x124
    bl memset
    lis r5, 0x4330
    xoris r6, r29, 0x8000
    xoris r0, r30, 0x8000
    stw r6, 0x4c(r1)
    lis r3, lbl_8033AD68@ha
    lfd f5, lbl_80378CC8(r0)
    stw r5, 0x48(r1)
    addi r4, r3, lbl_8033AD68@l
    lfs f0, lbl_80378CC4(r0)
    addi r3, r1, 0x8
    lfd f1, 0x48(r1)
    stw r0, 0x54(r1)
    fsubs f4, f1, f5
    stw r5, 0x50(r1)
    lfd f1, 0x50(r1)
    stw r6, 0x5c(r1)
    fsubs f3, f1, f5
    stw r5, 0x58(r1)
    lfd f1, 0x58(r1)
    stw r0, 0x64(r1)
    fsubs f2, f1, f5
    stw r5, 0x60(r1)
    lfd f1, 0x60(r1)
    stfs f4, 0xdc(r4)
    fsubs f1, f1, f5
    stfs f3, 0xe0(r4)
    stfs f2, 0xf4(r4)
    stfs f1, 0xf8(r4)
    stfs f0, 0x10c(r4)
    stfs f0, 0x110(r4)
    bl fn_8005C74C
    lis r3, lbl_802812F8@ha
    li r4, 0x64
    addi r3, r3, lbl_802812F8@l
    addi r3, r3, 0x6c
    bl fn_80148640
    lis r5, 0x4330
    xoris r3, r29, 0x8000
    stw r3, 0x6c(r1)
    xoris r0, r30, 0x8000
    lis r3, lbl_8033AD68@ha
    lfd f2, lbl_80378CC8(r0)
    stw r5, 0x68(r1)
    addi r3, r3, lbl_8033AD68@l
    mr r4, r31
    lfd f0, 0x68(r1)
    stw r0, 0x74(r1)
    fsubs f1, f0, f2
    stw r5, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f2, f0, f2
    bl fn_801685E0
    L_8016806C:
    lis r3, lbl_8033AD68@ha
    lwz r0, lbl_803770D4(r0)
    addi r4, r3, lbl_8033AD68@l
    li r5, 0x1
    lwz r3, 0x0(r4)
    sth r5, 0xd8(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    lwz r31, 0x8c(r1)
    lwz r30, 0x88(r1)
    lwz r29, 0x84(r1)
    lwz r28, 0x80(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_801680AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, 0xf00
    stw r0, 0x14(r1)
    addi r0, r4, 0x1f7f
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r5, lbl_803754E0(r0)
    lwz r4, 0x4(r5)
    lwz r3, 0x8(r5)
    xor r3, r3, r4
    and r3, r4, r3
    and. r0, r3, r0
    beq L_80168174
    lis r3, lbl_8033AD68@ha
    addi r6, r3, lbl_8033AD68@l
    lwz r5, 0x0(r6)
    clrlwi. r0, r5, 31
    bne L_8016816C
    lfs f2, lbl_80378CD4(r0)
    li r0, 0x8
    lfs f1, 0xdc(r6)
    lis r3, lbl_802812F8@ha
    lwz r4, lbl_80378CD0(r0)
    addi r3, r3, lbl_802812F8@l
    lfs f0, lbl_80378CC4(r0)
    fadds f5, f2, f1
    lfs f7, 0xf4(r6)
    or r5, r5, r4
    lfs f6, 0xf8(r6)
    addi r3, r3, 0x86
    lfs f2, 0x10c(r6)
    lfs f1, 0x110(r6)
    li r4, 0x64
    lfs f4, lbl_80378CD8(r0)
    lfs f3, 0xe0(r6)
    stw r5, 0x0(r6)
    fadds f3, f4, f3
    stfs f7, 0xfc(r6)
    stfs f6, 0x100(r6)
    stfs f5, 0x104(r6)
    stfs f3, 0x108(r6)
    stfs f2, 0x114(r6)
    stfs f1, 0x118(r6)
    stfs f0, 0x11c(r6)
    stfs f0, 0x120(r6)
    stw r0, 0xcc(r6)
    bl fn_80148640
    L_8016816C:
    mr r3, r31
    bl fn_8000C2B0
    L_80168174:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80168188(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8029DE40@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8029DE40@l
    bl fn_8000C1E8
    cmplwi r3, 0x0
    bne L_801681B0
    li r3, 0x0
    b L_801681BC
    L_801681B0:
    lbz r0, 0x2e(r3)
    cntlzw r0, r0
    srwi r3, r0, 5
    L_801681BC:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801681CC(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stfd f31, 0x80(r1)
    psq_st f31, 0x88(r1), 0, 0
    stfd f30, 0x70(r1)
    psq_st f30, 0x78(r1), 0, 0
    stfd f29, 0x60(r1)
    psq_st f29, 0x68(r1), 0, 0
    stfd f28, 0x50(r1)
    psq_st f28, 0x58(r1), 0, 0
    stfd f27, 0x40(r1)
    psq_st f27, 0x48(r1), 0, 0
    stmw r25, 0x24(r1)
    lwz r0, 0x0(r3)
    fmr f30, f1
    fmr f31, f2
    mr r29, r3
    clrlwi. r0, r0, 31
    mr r30, r4
    bne L_801685A4
    lfs f0, 0xdc(r29)
    stfs f0, 0xe4(r29)
    lfs f0, 0xe0(r29)
    stfs f0, 0xe8(r29)
    stfs f30, 0xec(r29)
    stfs f31, 0xf0(r29)
    stw r30, 0xc8(r29)
    lwz r3, 0x0(r30)
    bl fn_8001EE64
    bl fn_8000E20C
    li r31, 0x0
    mr r28, r3
    stb r31, 0x4(r29)
    slwi r0, r31, 6
    li r27, 0x0
    mr r4, r28
    stb r31, 0x44(r29)
    mr r26, r27
    add r25, r29, r0
    stb r31, 0x84(r29)
    L_80168270:
    lbz r3, 0x0(r28)
    extsb. r0, r3
    beq L_80168288
    extsb r0, r3
    cmpwi r0, 0xa
    bne L_801682E8
    L_80168288:
    cmpwi r27, 0x0
    ble L_8016829C
    mr r5, r27
    addi r3, r25, 0x4
    bl memcpy
    L_8016829C:
    addi r0, r27, 0x4
    li r3, 0x0
    stbx r3, r25, r0
    addi r3, r25, 0x4
    lfs f1, lbl_80378CDC(r0)
    li r4, -0x1
    bl fn_80010CA0
    cmpw r3, r31
    addi r25, r25, 0x40
    addi r26, r26, 0x1
    ble L_801682CC
    mr r31, r3
    L_801682CC:
    lbz r0, 0x0(r28)
    extsb. r0, r0
    beq L_801682F4
    addi r28, r28, 0x1
    li r27, 0x0
    mr r4, r28
    b L_80168270
    L_801682E8:
    addi r28, r28, 0x1
    addi r27, r27, 0x1
    b L_80168270
    L_801682F4:
    stw r26, 0xd0(r29)
    lis r3, lbl_8033BFB8@ha
    addi r3, r3, lbl_8033BFB8@l
    stw r31, 0xd4(r29)
    lbz r0, 0x44(r3)
    cmplwi r0, 0x0
    bne L_80168320
    lfs f29, lbl_80378CE0(r0)
    lfs f28, lbl_80378CE4(r0)
    lfs f27, lbl_80378CE8(r0)
    b L_8016832C
    L_80168320:
    lfs f29, lbl_80378CEC(r0)
    lfs f28, lbl_80378CE4(r0)
    lfs f27, lbl_80378CF0(r0)
    L_8016832C:
    lwz r3, 0x0(r30)
    cmplwi r3, 0x0
    beq L_80168340
    lbz r0, 0x12(r3)
    b L_80168344
    L_80168340:
    li r0, 0xc
    L_80168344:
    clrlwi r0, r0, 24
    cmplwi r0, 0x7
    bne L_801683C8
    mr r3, r30
    bl fn_8001CC6C
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801683C8
    lwz r3, 0xd4(r29)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    xoris r0, r3, 0x8000
    lfd f1, lbl_80378CC8(r0)
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f0, f29
    bge L_801683B8
    fctiwz f0, f29
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    stw r0, 0xd4(r29)
    L_801683B8:
    lwz r3, 0xd0(r29)
    addi r0, r3, 0x1
    stw r0, 0xd0(r29)
    b L_801684AC
    L_801683C8:
    lwz r3, 0x0(r30)
    cmplwi r3, 0x0
    beq L_801683DC
    lbz r0, 0x12(r3)
    b L_801683E0
    L_801683DC:
    li r0, 0xc
    L_801683E0:
    clrlwi r0, r0, 24
    cmplwi r0, 0xb
    beq L_801684AC
    cmplwi r3, 0x0
    beq L_801683FC
    lbz r0, 0x12(r3)
    b L_80168400
    L_801683FC:
    li r0, 0xc
    L_80168400:
    clrlwi r0, r0, 24
    cmplwi r0, 0xa
    beq L_801684AC
    cmplwi r3, 0x0
    beq L_8016841C
    lbz r0, 0x12(r3)
    b L_80168420
    L_8016841C:
    li r0, 0xc
    L_80168420:
    clrlwi r0, r0, 24
    cmplwi r0, 0x9
    bne L_80168468
    lwz r3, 0xd4(r29)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    xoris r0, r3, 0x8000
    lfd f1, lbl_80378CC8(r0)
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f0, f28
    bge L_801684A0
    fctiwz f0, f28
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    stw r0, 0xd4(r29)
    b L_801684A0
    L_80168468:
    lwz r3, 0xd4(r29)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    xoris r0, r3, 0x8000
    lfd f1, lbl_80378CC8(r0)
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f0, f27
    bge L_801684A0
    fctiwz f0, f27
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    stw r0, 0xd4(r29)
    L_801684A0:
    lwz r3, 0xd0(r29)
    addi r0, r3, 0x1
    stw r0, 0xd0(r29)
    L_801684AC:
    lwz r4, 0xd4(r29)
    lis r3, 0x4330
    lwz r0, 0xd0(r29)
    addi r4, r4, 0x1e
    stw r3, 0x8(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0xc(r1)
    lfd f4, lbl_80378CC8(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f6, f0, f4
    lfs f0, lbl_80378CF8(r0)
    stw r3, 0x10(r1)
    lfs f3, lbl_80378CD4(r0)
    lfd f2, 0x10(r1)
    fcmpo cr0, f6, f0
    lfs f1, lbl_80378CF4(r0)
    fsubs f2, f2, f4
    fmadds f7, f3, f2, f1
    bge L_80168504
    fmr f6, f0
    L_80168504:
    lfs f0, lbl_80378CF4(r0)
    fcmpo cr0, f7, f0
    bge L_80168514
    fmr f7, f0
    L_80168514:
    lfs f3, lbl_80378CFC(r0)
    lfs f1, lbl_80378CD8(r0)
    fadds f2, f3, f30
    lfs f4, lbl_80378D00(r0)
    lfs f0, lbl_80378D04(r0)
    fadds f5, f1, f31
    fnmsubs f2, f4, f6, f2
    fcmpo cr0, f2, f0
    bge L_8016853C
    fmr f2, f3
    L_8016853C:
    fadds f1, f2, f6
    lfs f0, lbl_80378D08(r0)
    fcmpo cr0, f1, f0
    ble L_80168550
    fsubs f2, f0, f6
    L_80168550:
    fadds f1, f5, f7
    lfs f0, lbl_80378D0C(r0)
    fcmpo cr0, f1, f0
    ble L_8016856C
    lfs f0, lbl_80378CD8(r0)
    fsubs f0, f5, f0
    fsubs f5, f0, f7
    L_8016856C:
    lfs f0, 0xf4(r29)
    li r0, 0x8
    stfs f0, 0xfc(r29)
    lfs f0, 0xf8(r29)
    stfs f0, 0x100(r29)
    stfs f2, 0x104(r29)
    stfs f5, 0x108(r29)
    lfs f0, 0x10c(r29)
    stfs f0, 0x114(r29)
    lfs f0, 0x110(r29)
    stfs f0, 0x118(r29)
    stfs f6, 0x11c(r29)
    stfs f7, 0x120(r29)
    stw r0, 0xcc(r29)
    L_801685A4:
    psq_l f31, 0x88(r1), 0, 0
    lfd f31, 0x80(r1)
    psq_l f30, 0x78(r1), 0, 0
    lfd f30, 0x70(r1)
    psq_l f29, 0x68(r1), 0, 0
    lfd f29, 0x60(r1)
    psq_l f28, 0x58(r1), 0, 0
    lfd f28, 0x50(r1)
    psq_l f27, 0x48(r1), 0, 0
    lfd f27, 0x40(r1)
    lmw r25, 0x24(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_801685E0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stfd f30, 0x30(r1)
    psq_st f30, 0x38(r1), 0, 0
    stmw r26, 0x18(r1)
    lwz r0, 0x0(r3)
    fmr f30, f1
    fmr f31, f2
    mr r31, r3
    clrlwi. r0, r0, 31
    bne L_801687FC
    lfs f0, 0xdc(r31)
    cmplwi r4, 0x0
    li r0, 0x0
    stfs f0, 0xe4(r31)
    lfs f0, 0xe0(r31)
    stfs f0, 0xe8(r31)
    stfs f30, 0xec(r31)
    stfs f31, 0xf0(r31)
    stw r0, 0xc8(r31)
    beq L_80168700
    mr r3, r4
    bl fn_8000E20C
    li r29, 0x0
    mr r30, r3
    stb r29, 0x4(r31)
    slwi r0, r29, 6
    li r28, 0x0
    mr r4, r30
    stb r29, 0x44(r31)
    mr r27, r28
    add r26, r31, r0
    stb r29, 0x84(r31)
    L_80168670:
    lbz r3, 0x0(r30)
    extsb. r0, r3
    beq L_80168688
    extsb r0, r3
    cmpwi r0, 0xa
    bne L_801686E8
    L_80168688:
    cmpwi r28, 0x0
    ble L_8016869C
    mr r5, r28
    addi r3, r26, 0x4
    bl memcpy
    L_8016869C:
    addi r0, r28, 0x4
    li r3, 0x0
    stbx r3, r26, r0
    addi r3, r26, 0x4
    lfs f1, lbl_80378CDC(r0)
    li r4, -0x1
    bl fn_80010CA0
    cmpw r3, r29
    addi r26, r26, 0x40
    addi r27, r27, 0x1
    ble L_801686CC
    mr r29, r3
    L_801686CC:
    lbz r0, 0x0(r30)
    extsb. r0, r0
    beq L_801686F4
    addi r30, r30, 0x1
    li r28, 0x0
    mr r4, r30
    b L_80168670
    L_801686E8:
    addi r30, r30, 0x1
    addi r28, r28, 0x1
    b L_80168670
    L_801686F4:
    stw r27, 0xd0(r31)
    stw r29, 0xd4(r31)
    b L_80168704
    L_80168700:
    stb r0, 0x4(r31)
    L_80168704:
    lwz r4, 0xd4(r31)
    lis r3, 0x4330
    lwz r0, 0xd0(r31)
    addi r4, r4, 0x1e
    stw r3, 0x8(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0xc(r1)
    lfd f4, lbl_80378CC8(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f6, f0, f4
    lfs f0, lbl_80378CF8(r0)
    stw r3, 0x10(r1)
    lfs f3, lbl_80378CD4(r0)
    lfd f2, 0x10(r1)
    fcmpo cr0, f6, f0
    lfs f1, lbl_80378CF4(r0)
    fsubs f2, f2, f4
    fmadds f7, f3, f2, f1
    bge L_8016875C
    fmr f6, f0
    L_8016875C:
    lfs f0, lbl_80378CF4(r0)
    fcmpo cr0, f7, f0
    bge L_8016876C
    fmr f7, f0
    L_8016876C:
    lfs f3, lbl_80378CFC(r0)
    lfs f1, lbl_80378CD8(r0)
    fadds f2, f3, f30
    lfs f4, lbl_80378D00(r0)
    lfs f0, lbl_80378D04(r0)
    fadds f5, f1, f31
    fnmsubs f2, f4, f6, f2
    fcmpo cr0, f2, f0
    bge L_80168794
    fmr f2, f3
    L_80168794:
    fadds f1, f2, f6
    lfs f0, lbl_80378D08(r0)
    fcmpo cr0, f1, f0
    ble L_801687A8
    fsubs f2, f0, f6
    L_801687A8:
    fadds f1, f5, f7
    lfs f0, lbl_80378D0C(r0)
    fcmpo cr0, f1, f0
    ble L_801687C4
    lfs f0, lbl_80378CD8(r0)
    fsubs f0, f5, f0
    fsubs f5, f0, f7
    L_801687C4:
    lfs f0, 0xf4(r31)
    li r0, 0x8
    stfs f0, 0xfc(r31)
    lfs f0, 0xf8(r31)
    stfs f0, 0x100(r31)
    stfs f2, 0x104(r31)
    stfs f5, 0x108(r31)
    lfs f0, 0x10c(r31)
    stfs f0, 0x114(r31)
    lfs f0, 0x110(r31)
    stfs f0, 0x118(r31)
    stfs f6, 0x11c(r31)
    stfs f7, 0x120(r31)
    stw r0, 0xcc(r31)
    L_801687FC:
    psq_l f31, 0x48(r1), 0, 0
    lfd f31, 0x40(r1)
    psq_l f30, 0x38(r1), 0, 0
    lfd f30, 0x30(r1)
    lmw r26, 0x18(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80168820(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r6, 0x0(r3)
    clrlwi. r0, r6, 31
    bne L_801688AC
    lwz r5, lbl_80378CD0(r0)
    lis r4, lbl_802812F8@ha
    lfs f3, lbl_80378CD4(r0)
    li r0, 0x8
    or r5, r6, r5
    lfs f2, lbl_80378CD8(r0)
    stw r5, 0x0(r3)
    addi r5, r4, lbl_802812F8@l
    lfs f0, lbl_80378CC4(r0)
    li r4, 0x64
    lfs f1, 0xf4(r3)
    stfs f1, 0xfc(r3)
    lfs f1, 0xf8(r3)
    stfs f1, 0x100(r3)
    lfs f1, 0xdc(r3)
    fadds f1, f3, f1
    stfs f1, 0x104(r3)
    lfs f1, 0xe0(r3)
    fadds f1, f2, f1
    stfs f1, 0x108(r3)
    lfs f1, 0x10c(r3)
    stfs f1, 0x114(r3)
    lfs f1, 0x110(r3)
    stfs f1, 0x118(r3)
    stfs f0, 0x11c(r3)
    stfs f0, 0x120(r3)
    stw r0, 0xcc(r3)
    addi r3, r5, 0x86
    bl fn_80148640
    L_801688AC:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801688BC(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stfd f31, 0x70(r1)
    psq_st f31, 0x78(r1), 0, 0
    stfd f30, 0x60(r1)
    psq_st f30, 0x68(r1), 0, 0
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    lis r6, lbl_8029DE40@ha
    fmr f30, f1
    fmr f31, f2
    addi r0, r6, lbl_8029DE40@l
    mr r29, r3
    mr r30, r4
    mr r31, r5
    mr r3, r0
    bl fn_8000C1E8
    cmplwi r3, 0x0
    bne L_80168918
    li r0, 0x0
    b L_80168930
    L_80168918:
    lbz r0, 0x2e(r3)
    cmplwi r0, 0x0
    beq L_8016892C
    li r0, 0x0
    b L_80168930
    L_8016892C:
    li r0, 0x1
    L_80168930:
    clrlwi. r0, r0, 24
    bne L_801689C0
    lis r4, lbl_802812F8@ha
    addi r3, r1, 0x8
    addi r5, r4, lbl_802812F8@l
    addi r4, r5, 0x5b
    addi r5, r5, 0x63
    bl fn_8008A234
    lis r3, lbl_8029DE40@ha
    mr r4, r30
    addi r3, r3, lbl_8029DE40@l
    bl fn_8000CC18
    lis r3, lbl_8033AD68@ha
    li r4, 0x0
    addi r3, r3, lbl_8033AD68@l
    li r5, 0x124
    bl memset
    stfs f30, 0xdc(r29)
    addi r3, r1, 0x8
    lfs f0, lbl_80378CC4(r0)
    stfs f31, 0xe0(r29)
    stfs f30, 0xf4(r29)
    stfs f31, 0xf8(r29)
    stfs f0, 0x10c(r29)
    stfs f0, 0x110(r29)
    bl fn_8005C74C
    lis r3, lbl_802812F8@ha
    li r4, 0x64
    addi r3, r3, lbl_802812F8@l
    addi r3, r3, 0x6c
    bl fn_80148640
    fmr f1, f30
    mr r3, r29
    fmr f2, f31
    mr r4, r31
    bl fn_801681CC
    L_801689C0:
    psq_l f31, 0x78(r1), 0, 0
    lfd f31, 0x70(r1)
    psq_l f30, 0x68(r1), 0, 0
    lfd f30, 0x60(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r0, 0x84(r1)
    lwz r29, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_801689EC(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stfd f31, 0x70(r1)
    psq_st f31, 0x78(r1), 0, 0
    stfd f30, 0x60(r1)
    psq_st f30, 0x68(r1), 0, 0
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    lis r6, lbl_8029DE40@ha
    fmr f30, f1
    fmr f31, f2
    addi r0, r6, lbl_8029DE40@l
    mr r29, r3
    mr r30, r4
    mr r31, r5
    mr r3, r0
    bl fn_8000C1E8
    cmplwi r3, 0x0
    bne L_80168A48
    li r0, 0x0
    b L_80168A60
    L_80168A48:
    lbz r0, 0x2e(r3)
    cmplwi r0, 0x0
    beq L_80168A5C
    li r0, 0x0
    b L_80168A60
    L_80168A5C:
    li r0, 0x1
    L_80168A60:
    clrlwi. r0, r0, 24
    bne L_80168AF0
    lis r4, lbl_802812F8@ha
    addi r3, r1, 0x8
    addi r5, r4, lbl_802812F8@l
    addi r4, r5, 0x5b
    addi r5, r5, 0x63
    bl fn_8008A234
    lis r3, lbl_8029DE40@ha
    mr r4, r30
    addi r3, r3, lbl_8029DE40@l
    bl fn_8000CC18
    lis r3, lbl_8033AD68@ha
    li r4, 0x0
    addi r3, r3, lbl_8033AD68@l
    li r5, 0x124
    bl memset
    stfs f30, 0xdc(r29)
    addi r3, r1, 0x8
    lfs f0, lbl_80378CC4(r0)
    stfs f31, 0xe0(r29)
    stfs f30, 0xf4(r29)
    stfs f31, 0xf8(r29)
    stfs f0, 0x10c(r29)
    stfs f0, 0x110(r29)
    bl fn_8005C74C
    lis r3, lbl_802812F8@ha
    li r4, 0x64
    addi r3, r3, lbl_802812F8@l
    addi r3, r3, 0x6c
    bl fn_80148640
    fmr f1, f30
    mr r3, r29
    fmr f2, f31
    mr r4, r31
    bl fn_801685E0
    L_80168AF0:
    psq_l f31, 0x78(r1), 0, 0
    lfd f31, 0x70(r1)
    psq_l f30, 0x68(r1), 0, 0
    lfd f30, 0x60(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r0, 0x84(r1)
    lwz r29, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_80168B1C(...) {
    nofralloc
    stwu r1, -0x190(r1)
    mflr r0
    stw r0, 0x194(r1)
    stfd f31, 0x180(r1)
    psq_st f31, 0x188(r1), 0, 0
    stfd f30, 0x170(r1)
    psq_st f30, 0x178(r1), 0, 0
    stfd f29, 0x160(r1)
    psq_st f29, 0x168(r1), 0, 0
    stfd f28, 0x150(r1)
    psq_st f28, 0x158(r1), 0, 0
    stfd f27, 0x140(r1)
    psq_st f27, 0x148(r1), 0, 0
    stfd f26, 0x130(r1)
    psq_st f26, 0x138(r1), 0, 0
    stfd f25, 0x120(r1)
    psq_st f25, 0x128(r1), 0, 0
    stfd f24, 0x110(r1)
    psq_st f24, 0x118(r1), 0, 0
    stfd f23, 0x100(r1)
    psq_st f23, 0x108(r1), 0, 0
    stfd f22, 0xf0(r1)
    psq_st f22, 0xf8(r1), 0, 0
    stmw r27, 0xdc(r1)
    lwz r0, 0x0(r3)
    mr r31, r3
    mr r27, r4
    clrlwi. r0, r0, 31
    beq L_80168BBC
    lwz r0, 0xcc(r31)
    cmpwi r0, 0x0
    bgt L_80168BBC
    lis r3, lbl_8033AD68@ha
    li r4, 0x0
    addi r3, r3, lbl_8033AD68@l
    li r5, 0x124
    bl memset
    mr r3, r27
    bl fn_8000C2B0
    b L_8016A14C
    L_80168BBC:
    lwz r3, 0xcc(r31)
    cmpwi r3, 0x0
    ble L_80168D10
    subi r3, r3, 0x1
    lis r0, 0x4330
    stw r3, 0xcc(r31)
    li r3, 0x4
    lfd f3, lbl_80378CC8(r0)
    lwz r4, 0xcc(r31)
    stw r0, 0x50(r1)
    subfic r27, r4, 0x8
    lfs f1, 0xe4(r31)
    xoris r0, r27, 0x8000
    lfs f2, 0xec(r31)
    stw r0, 0x54(r1)
    lfs f4, lbl_80378D10(r0)
    lfd f0, 0x50(r1)
    fsubs f3, f0, f3
    bl fn_800068FC
    xoris r3, r27, 0x8000
    lis r0, 0x4330
    stw r3, 0x5c(r1)
    li r3, 0x4
    lfd f2, lbl_80378CC8(r0)
    stw r0, 0x58(r1)
    lfs f4, lbl_80378D10(r0)
    stfs f1, 0xdc(r31)
    lfd f0, 0x58(r1)
    lfs f1, 0xe8(r31)
    fsubs f3, f0, f2
    lfs f2, 0xf0(r31)
    bl fn_800068FC
    xoris r3, r27, 0x8000
    lis r0, 0x4330
    stw r3, 0x64(r1)
    li r3, 0x4
    lfd f2, lbl_80378CC8(r0)
    stw r0, 0x60(r1)
    lfs f4, lbl_80378D10(r0)
    stfs f1, 0xe0(r31)
    lfd f0, 0x60(r1)
    lfs f1, 0xfc(r31)
    fsubs f3, f0, f2
    lfs f2, 0x104(r31)
    bl fn_800068FC
    xoris r3, r27, 0x8000
    lis r0, 0x4330
    stw r3, 0x6c(r1)
    li r3, 0x4
    lfd f2, lbl_80378CC8(r0)
    stw r0, 0x68(r1)
    lfs f4, lbl_80378D10(r0)
    stfs f1, 0xf4(r31)
    lfd f0, 0x68(r1)
    lfs f1, 0x100(r31)
    fsubs f3, f0, f2
    lfs f2, 0x108(r31)
    bl fn_800068FC
    xoris r3, r27, 0x8000
    lis r0, 0x4330
    stw r3, 0x74(r1)
    li r3, 0x4
    lfd f2, lbl_80378CC8(r0)
    stw r0, 0x70(r1)
    lfs f4, lbl_80378D10(r0)
    stfs f1, 0xf8(r31)
    lfd f0, 0x70(r1)
    lfs f1, 0x114(r31)
    fsubs f3, f0, f2
    lfs f2, 0x11c(r31)
    bl fn_800068FC
    xoris r3, r27, 0x8000
    lis r0, 0x4330
    stw r3, 0x7c(r1)
    li r3, 0x4
    lfd f2, lbl_80378CC8(r0)
    stw r0, 0x78(r1)
    lfs f4, lbl_80378D10(r0)
    stfs f1, 0x10c(r31)
    lfd f0, 0x78(r1)
    lfs f1, 0x118(r31)
    fsubs f3, f0, f2
    lfs f2, 0x120(r31)
    bl fn_800068FC
    stfs f1, 0x110(r31)
    L_80168D10:
    bl fn_8000A380
    li r3, 0xff
    bl fn_80009CB4
    bl fn_8000A370
    lwz r3, 0x0(r31)
    clrlwi. r0, r3, 31
    bne L_80168D90
    rlwinm. r0, r3, 0, 30, 30
    bne L_80168D90
    bl fn_8000A380
    lfs f1, lbl_80378CC4(r0)
    lfs f3, lbl_80378D14(r0)
    fmr f2, f1
    lfs f4, lbl_80378CDC(r0)
    bl fn_80009E9C
    bl fn_8000A370
    lfs f1, lbl_80378D18(r0)
    li r5, 0x1
    lfs f0, 0xdc(r31)
    lfs f2, lbl_80378D10(r0)
    fadds f3, f1, f0
    lfs f1, lbl_80378D14(r0)
    lfs f0, 0xe0(r31)
    fsubs f2, f3, f2
    fadds f0, f1, f0
    fctiwz f1, f2
    fctiwz f0, f0
    stfd f1, 0x78(r1)
    stfd f0, 0x70(r1)
    lwz r3, 0x7c(r1)
    lwz r4, 0x74(r1)
    bl fn_8008D538
    L_80168D90:
    lfs f27, lbl_80378CDC(r0)
    lha r0, 0xd8(r31)
    fmr f26, f27
    lfs f25, 0x10c(r31)
    cmpwi r0, 0x1
    lfs f24, 0x110(r31)
    beq L_80168DB0
    b L_80168DDC
    L_80168DB0:
    lwz r0, lbl_80378CC0(r0)
    stw r0, 0x30(r1)
    lbz r5, 0x30(r1)
    lbz r4, 0x31(r1)
    lbz r3, 0x32(r1)
    lbz r0, 0x33(r1)
    stb r5, 0x34(r1)
    stb r4, 0x35(r1)
    stb r3, 0x36(r1)
    stb r0, 0x37(r1)
    b L_80168E04
    L_80168DDC:
    li r3, 0x1
    bl fn_8018F780
    lbz r6, 0x0(r3)
    lbz r5, 0x1(r3)
    lbz r4, 0x2(r3)
    lbz r0, 0x3(r3)
    stb r6, 0x34(r1)
    stb r5, 0x35(r1)
    stb r4, 0x36(r1)
    stb r0, 0x37(r1)
    L_80168E04:
    bl fn_8000A380
    lfs f1, lbl_80378CC4(r0)
    lfs f3, lbl_80378D1C(r0)
    fmr f2, f1
    lfs f4, lbl_80378CDC(r0)
    bl fn_80009E9C
    bl fn_8000A370
    lfs f2, 0x10c(r31)
    lfs f1, lbl_80378CF8(r0)
    fcmpo cr0, f2, f1
    bge L_80168E3C
    lfs f0, lbl_80378D20(r0)
    fmr f25, f1
    fmuls f27, f2, f0
    L_80168E3C:
    lfs f2, 0x110(r31)
    lfs f1, lbl_80378CF4(r0)
    fcmpo cr0, f2, f1
    bge L_80168E58
    lfs f0, lbl_80378D24(r0)
    fmr f24, f1
    fmuls f26, f2, f0
    L_80168E58:
    lha r0, 0xd8(r31)
    cmpwi r0, 0x1
    bne L_80168F1C
    lwz r0, 0x34(r1)
    li r4, 0x9
    lfs f29, 0xf8(r31)
    stw r0, 0x2c(r1)
    lfs f28, 0xf4(r31)
    lwz r3, 0xc4(r31)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A380
    lwz r3, 0xc4(r31)
    li r4, 0x9
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f3, lbl_80378CC4(r0)
    fmr f1, f28
    fmr f2, f29
    fmr f4, f3
    bl fn_80007978
    lis r0, 0x4330
    lfs f1, lbl_80378CF4(r0)
    stw r29, 0x7c(r1)
    lfs f0, lbl_80378D04(r0)
    fmadds f1, f1, f27, f28
    stw r0, 0x78(r1)
    lfd f4, lbl_80378D38(r0)
    fmadds f2, f0, f26, f29
    lfd f0, 0x78(r1)
    stw r28, 0x74(r1)
    fsubs f3, f0, f4
    stw r0, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f0, f4
    bl fn_80007958
    lbz r3, 0x2c(r1)
    li r6, 0xff
    lbz r4, 0x2d(r1)
    lbz r5, 0x2e(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    b L_80168FD0
    L_80168F1C:
    lwz r0, 0x34(r1)
    li r4, 0x0
    lfs f29, 0xf8(r31)
    stw r0, 0x28(r1)
    lfs f28, 0xf4(r31)
    lwz r3, 0xc4(r31)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A380
    lwz r3, 0xc4(r31)
    li r4, 0x0
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f3, lbl_80378CC4(r0)
    fmr f1, f28
    fmr f2, f29
    fmr f4, f3
    bl fn_80007978
    lis r0, 0x4330
    lfs f1, lbl_80378CF4(r0)
    stw r29, 0x7c(r1)
    lfs f0, lbl_80378D04(r0)
    fmadds f1, f1, f27, f28
    stw r0, 0x78(r1)
    lfd f4, lbl_80378D38(r0)
    fmadds f2, f0, f26, f29
    lfd f0, 0x78(r1)
    stw r28, 0x74(r1)
    fsubs f3, f0, f4
    stw r0, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f0, f4
    bl fn_80007958
    lbz r3, 0x28(r1)
    li r6, 0xff
    lbz r4, 0x29(r1)
    lbz r5, 0x2a(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    L_80168FD0:
    lfs f1, lbl_80378CF4(r0)
    li r4, 0x1
    lfs f0, 0xf4(r31)
    lwz r0, 0x34(r1)
    fmadds f28, f1, f27, f0
    lfs f29, 0xf8(r31)
    stw r0, 0x24(r1)
    lwz r3, 0xc4(r31)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A380
    lwz r3, 0xc4(r31)
    li r4, 0x1
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f3, lbl_80378CC4(r0)
    fmr f1, f28
    fmr f2, f29
    fmr f4, f3
    bl fn_80007978
    lis r0, 0x4330
    lfs f1, lbl_80378D28(r0)
    lfs f0, lbl_80378D04(r0)
    fsubs f1, f25, f1
    stw r29, 0x7c(r1)
    fmuls f31, f0, f26
    lfd f4, lbl_80378D38(r0)
    stw r0, 0x78(r1)
    fmadds f1, f1, f27, f28
    lfd f0, 0x78(r1)
    fadds f2, f29, f31
    stw r28, 0x74(r1)
    fsubs f3, f0, f4
    stw r0, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f0, f4
    bl fn_80007958
    lbz r3, 0x24(r1)
    li r6, 0xff
    lbz r4, 0x25(r1)
    lbz r5, 0x26(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    lfs f0, lbl_80378D04(r0)
    li r4, 0x2
    lwz r0, 0x34(r1)
    fsubs f0, f25, f0
    lfs f1, 0xf4(r31)
    stw r0, 0x20(r1)
    lfs f30, 0xf8(r31)
    fmuls f28, f0, f27
    lwz r3, 0xc4(r31)
    fadds f29, f1, f28
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A380
    lwz r3, 0xc4(r31)
    li r4, 0x2
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f3, lbl_80378CC4(r0)
    fmr f1, f29
    fmr f2, f30
    fmr f4, f3
    bl fn_80007978
    lis r0, 0x4330
    lfs f0, lbl_80378D04(r0)
    stw r29, 0x6c(r1)
    fadds f2, f30, f31
    fmuls f30, f0, f27
    lfd f4, lbl_80378D38(r0)
    stw r0, 0x68(r1)
    lfd f0, 0x68(r1)
    fadds f1, f29, f30
    stw r28, 0x64(r1)
    fsubs f3, f0, f4
    stw r0, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl fn_80007958
    lbz r3, 0x20(r1)
    li r6, 0xff
    lbz r4, 0x21(r1)
    lbz r5, 0x22(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    lfs f0, 0xf8(r31)
    li r4, 0x3
    lwz r0, 0x34(r1)
    fadds f23, f0, f31
    lfs f29, 0xf4(r31)
    stw r0, 0x1c(r1)
    lwz r3, 0xc4(r31)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A380
    lwz r3, 0xc4(r31)
    li r4, 0x3
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f3, lbl_80378CC4(r0)
    fmr f1, f29
    fmr f2, f23
    fmr f4, f3
    bl fn_80007978
    lfs f0, lbl_80378CF4(r0)
    lis r0, 0x4330
    stw r29, 0x5c(r1)
    fadds f1, f29, f30
    fsubs f0, f24, f0
    lfd f4, lbl_80378D38(r0)
    stw r0, 0x58(r1)
    fmuls f29, f0, f26
    stw r28, 0x54(r1)
    lfd f3, 0x58(r1)
    stw r0, 0x50(r1)
    fadds f2, f23, f29
    lfd f0, 0x50(r1)
    fsubs f3, f3, f4
    fsubs f4, f0, f4
    bl fn_80007958
    lbz r3, 0x1c(r1)
    li r6, 0xff
    lbz r4, 0x1d(r1)
    lbz r5, 0x1e(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    lfs f1, 0xf8(r31)
    li r4, 0x4
    lfs f0, 0xf4(r31)
    lwz r0, 0x34(r1)
    fadds f22, f1, f31
    fadds f23, f0, f30
    lwz r3, 0xc4(r31)
    stw r0, 0x18(r1)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A380
    lwz r3, 0xc4(r31)
    li r4, 0x4
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f3, lbl_80378CC4(r0)
    fmr f1, f23
    fmr f2, f22
    fmr f4, f3
    bl fn_80007978
    lfs f0, lbl_80378CF4(r0)
    lis r0, 0x4330
    stw r29, 0x84(r1)
    fadds f2, f22, f29
    fsubs f0, f25, f0
    lfd f4, lbl_80378D38(r0)
    stw r0, 0x80(r1)
    fmuls f27, f0, f27
    stw r28, 0x8c(r1)
    lfd f3, 0x80(r1)
    stw r0, 0x88(r1)
    fadds f1, f23, f27
    lfd f0, 0x88(r1)
    fsubs f3, f3, f4
    fsubs f4, f0, f4
    bl fn_80007958
    lbz r3, 0x18(r1)
    li r6, 0xff
    lbz r4, 0x19(r1)
    lbz r5, 0x1a(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    lfs f1, 0xf8(r31)
    li r4, 0x5
    lfs f0, 0xf4(r31)
    lwz r0, 0x34(r1)
    fadds f23, f1, f31
    fadds f22, f0, f28
    lwz r3, 0xc4(r31)
    stw r0, 0x14(r1)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A380
    lwz r3, 0xc4(r31)
    li r4, 0x5
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f3, lbl_80378CC4(r0)
    fmr f1, f22
    fmr f2, f23
    fmr f4, f3
    bl fn_80007978
    lis r0, 0x4330
    stw r29, 0x94(r1)
    lfd f4, lbl_80378D38(r0)
    fadds f1, f22, f30
    stw r0, 0x90(r1)
    fadds f2, f23, f29
    lfd f0, 0x90(r1)
    stw r28, 0x9c(r1)
    fsubs f3, f0, f4
    stw r0, 0x98(r1)
    lfd f0, 0x98(r1)
    fsubs f4, f0, f4
    bl fn_80007958
    lbz r3, 0x14(r1)
    li r6, 0xff
    lbz r4, 0x15(r1)
    lbz r5, 0x16(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    lfs f0, lbl_80378D04(r0)
    li r4, 0x6
    lwz r0, 0x34(r1)
    fsubs f0, f24, f0
    lfs f1, 0xf8(r31)
    stw r0, 0x10(r1)
    lfs f22, 0xf4(r31)
    fmuls f29, f0, f26
    lwz r3, 0xc4(r31)
    fadds f23, f1, f29
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A380
    lwz r3, 0xc4(r31)
    li r4, 0x6
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f3, lbl_80378CC4(r0)
    fmr f1, f22
    fmr f2, f23
    fmr f4, f3
    bl fn_80007978
    lis r0, 0x4330
    stw r29, 0xa4(r1)
    lfd f4, lbl_80378D38(r0)
    fadds f1, f22, f30
    stw r0, 0xa0(r1)
    fadds f2, f23, f31
    lfd f0, 0xa0(r1)
    stw r28, 0xac(r1)
    fsubs f3, f0, f4
    stw r0, 0xa8(r1)
    lfd f0, 0xa8(r1)
    fsubs f4, f0, f4
    bl fn_80007958
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    lfs f1, 0xf8(r31)
    li r4, 0x7
    lfs f0, 0xf4(r31)
    lwz r0, 0x34(r1)
    fadds f23, f1, f29
    fadds f22, f0, f30
    lwz r3, 0xc4(r31)
    stw r0, 0xc(r1)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A380
    lwz r3, 0xc4(r31)
    li r4, 0x7
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f3, lbl_80378CC4(r0)
    fmr f1, f22
    fmr f2, f23
    fmr f4, f3
    bl fn_80007978
    lis r0, 0x4330
    stw r29, 0xb4(r1)
    lfd f4, lbl_80378D38(r0)
    fadds f1, f22, f27
    stw r0, 0xb0(r1)
    fadds f2, f23, f31
    lfd f0, 0xb0(r1)
    stw r28, 0xbc(r1)
    fsubs f3, f0, f4
    stw r0, 0xb8(r1)
    lfd f0, 0xb8(r1)
    fsubs f4, f0, f4
    bl fn_80007958
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    lfs f1, 0xf8(r31)
    li r4, 0x8
    lfs f0, 0xf4(r31)
    lwz r0, 0x34(r1)
    fadds f23, f1, f29
    fadds f22, f0, f28
    lwz r3, 0xc4(r31)
    stw r0, 0x8(r1)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A380
    lwz r3, 0xc4(r31)
    li r4, 0x8
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f3, lbl_80378CC4(r0)
    fmr f1, f22
    fmr f2, f23
    fmr f4, f3
    bl fn_80007978
    lis r0, 0x4330
    stw r29, 0xc4(r1)
    lfd f4, lbl_80378D38(r0)
    fadds f1, f22, f30
    stw r0, 0xc0(r1)
    fadds f2, f23, f31
    lfd f0, 0xc0(r1)
    stw r28, 0xcc(r1)
    fsubs f3, f0, f4
    stw r0, 0xc8(r1)
    lfd f0, 0xc8(r1)
    fsubs f4, f0, f4
    bl fn_80007958
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    lwz r0, 0x0(r31)
    clrlwi. r0, r0, 31
    bne L_8016A14C
    lfs f3, lbl_80378D2C(r0)
    lfs f2, 0xf4(r31)
    lfs f1, lbl_80378D30(r0)
    lfs f0, 0xf8(r31)
    fadds f2, f3, f2
    fadds f0, f1, f0
    fctiwz f1, f2
    fctiwz f0, f0
    stfd f1, 0xc8(r1)
    stfd f0, 0xc0(r1)
    lwz r30, 0xcc(r1)
    lwz r29, 0xc4(r1)
    bl fn_8000A380
    lfs f1, lbl_80378CC4(r0)
    lfs f3, lbl_80378CDC(r0)
    fmr f2, f1
    fmr f4, f3
    bl fn_80009E9C
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    lis r3, fn_8016A25C@ha
    li r4, 0x0
    addi r3, r3, fn_8016A25C@l
    bl fn_80009CE8
    bl fn_8000A370
    lwz r3, 0xc8(r31)
    cmplwi r3, 0x0
    beq L_8016A0F0
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_80169640
    lbz r0, 0x12(r4)
    b L_80169644
    L_80169640:
    li r0, 0xc
    L_80169644:
    clrlwi r0, r0, 24
    cmplwi r0, 0x7
    bne L_80169A8C
    bl fn_8001CC6C
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_80169A8C
    lwz r3, 0xc8(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L_80169694
    lbz r0, 0x12(r3)
    b L_80169698
    L_80169694:
    li r0, 0xc
    L_80169698:
    clrlwi r3, r0, 24
    li r4, 0x0
    bl fn_8001E718
    bl fn_8000E20C
    lfs f1, lbl_80378CDC(r0)
    mr r8, r3
    lfs f2, lbl_80378CC4(r0)
    mr r3, r30
    mr r4, r29
    li r5, 0x6
    li r6, 0x0
    li r7, 0x1
    crset 6
    bl fn_80010164
    lwz r3, 0xc8(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L_801696E8
    lbz r0, 0x12(r3)
    b L_801696EC
    L_801696E8:
    li r0, 0xc
    L_801696EC:
    clrlwi r3, r0, 24
    li r4, 0x0
    bl fn_8001E718
    bl fn_8000E20C
    lfs f1, lbl_80378CDC(r0)
    li r4, -0x1
    bl fn_80010CA0
    lwz r4, 0xc8(r31)
    add r3, r3, r30
    addi r0, r3, 0x6
    lwz r3, 0x0(r4)
    extsh r28, r0
    cmplwi r3, 0x0
    beq L_8016972C
    lbz r0, 0x16(r3)
    b L_80169730
    L_8016972C:
    li r0, 0x0
    L_80169730:
    clrlwi r3, r0, 24
    bl fn_8001CEEC
    lis r4, lbl_802812F8@ha
    mr r9, r3
    addi r5, r4, lbl_802812F8@l
    lfs f1, lbl_80378CDC(r0)
    addi r8, r5, 0xa1
    lfs f2, lbl_80378CC4(r0)
    mr r3, r28
    mr r4, r29
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl fn_80010164
    lwz r3, 0xc8(r31)
    bl fn_8001D4C4
    lis r4, lbl_802812F8@ha
    clrlwi r5, r3, 24
    addi r4, r4, lbl_802812F8@l
    addi r3, r1, 0x38
    addi r4, r4, 0xa4
    crclr 6
    bl fn_8023AAE4
    lfs f1, lbl_80378CDC(r0)
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_80010CA0
    lis r4, lbl_802812F8@ha
    extsh r27, r3
    addi r3, r4, lbl_802812F8@l
    addi r3, r3, 0xa7
    bl fn_8000E20C
    addi r0, r28, 0x1e
    lfs f1, lbl_80378CDC(r0)
    mr r8, r3
    lfs f2, lbl_80378CC4(r0)
    mr r4, r29
    extsh r3, r0
    li r5, 0x6
    li r6, 0x0
    li r7, 0x1
    crset 6
    bl fn_80010164
    lwz r3, 0xc8(r31)
    bl fn_8001D4C4
    srwi r4, r27, 31
    addi r0, r28, 0x55
    add r5, r4, r27
    lfs f1, lbl_80378CDC(r0)
    lis r4, lbl_802812F8@ha
    extsh r0, r0
    srawi r6, r5, 1
    lfs f2, lbl_80378CC4(r0)
    addi r5, r4, lbl_802812F8@l
    clrlwi r9, r3, 24
    subf r0, r6, r0
    mr r4, r29
    addi r8, r5, 0xa4
    li r5, 0x2
    extsh r3, r0
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl fn_80010164
    lis r3, lbl_802812F8@ha
    addi r3, r3, lbl_802812F8@l
    addi r3, r3, 0xae
    bl fn_8000E20C
    addi r0, r28, 0x6e
    lfs f1, lbl_80378CDC(r0)
    mr r8, r3
    lfs f2, lbl_80378CC4(r0)
    mr r4, r29
    extsh r3, r0
    li r5, 0x6
    li r6, 0x0
    li r7, 0x1
    crset 6
    bl fn_80010164
    lwz r3, 0xc8(r31)
    addi r28, r28, 0xb4
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L_8016988C
    lwz r3, 0x0(r3)
    b L_80169890
    L_8016988C:
    li r3, 0x0
    L_80169890:
    lis r4, lbl_802812F8@ha
    addi r4, r4, lbl_802812F8@l
    addi r4, r4, 0xb5
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_801698C8
    lis r3, lbl_802812F8@ha
    addi r3, r3, lbl_802812F8@l
    addi r3, r3, 0xc4
    bl fn_8000E20C
    mr r4, r3
    addi r3, r1, 0x38
    bl fn_8023D1A0
    b L_801699E4
    L_801698C8:
    lwz r4, 0xc8(r31)
    lwz r3, 0x0(r4)
    cmplwi r3, 0x0
    beq L_801698E0
    lbz r27, 0x1d(r3)
    b L_801698E4
    L_801698E0:
    li r27, 0x0
    L_801698E4:
    lwz r3, 0x0(r4)
    bl fn_8001DEFC
    clrlwi r3, r3, 24
    clrlwi r0, r27, 24
    cmplw r0, r3
    bne L_80169938
    lwz r3, 0xc8(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L_80169914
    lbz r0, 0x1d(r3)
    b L_80169918
    L_80169914:
    li r0, 0x0
    L_80169918:
    lis r3, lbl_802812F8@ha
    clrlwi r5, r0, 24
    addi r4, r3, lbl_802812F8@l
    addi r3, r1, 0x38
    addi r4, r4, 0xcf
    crclr 6
    bl fn_8023AAE4
    b L_801699E4
    L_80169938:
    lwz r3, 0xc8(r31)
    lwz r3, 0x0(r3)
    bl fn_8001DEFC
    clrlwi r0, r3, 24
    cmplwi r0, 0xff
    beq L_80169994
    lwz r3, 0xc8(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L_80169968
    lbz r27, 0x1d(r3)
    b L_8016996C
    L_80169968:
    li r27, 0x0
    L_8016996C:
    bl fn_8001DEFC
    lis r4, lbl_802812F8@ha
    clrlwi r6, r3, 24
    addi r4, r4, lbl_802812F8@l
    clrlwi r5, r27, 24
    addi r3, r1, 0x38
    addi r4, r4, 0xd3
    crclr 6
    bl fn_8023AAE4
    b L_801699E0
    L_80169994:
    lwz r3, 0xc8(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L_801699AC
    lbz r27, 0x1d(r3)
    b L_801699B0
    L_801699AC:
    li r27, 0x0
    L_801699B0:
    lis r3, lbl_802812F8@ha
    addi r3, r3, lbl_802812F8@l
    addi r3, r3, 0xe1
    bl fn_8000E20C
    lis r4, lbl_802812F8@ha
    mr r6, r3
    addi r4, r4, lbl_802812F8@l
    clrlwi r5, r27, 24
    addi r3, r1, 0x38
    addi r4, r4, 0xda
    crclr 6
    bl fn_8023AAE4
    L_801699E0:
    addi r28, r28, 0xc
    L_801699E4:
    lfs f1, lbl_80378CDC(r0)
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_80010CA0
    extsh r3, r3
    lfs f1, lbl_80378CDC(r0)
    srwi r0, r3, 31
    lfs f2, lbl_80378CC4(r0)
    add r0, r0, r3
    mr r4, r29
    srawi r0, r0, 1
    addi r8, r1, 0x38
    subf r0, r0, r28
    li r5, 0x2
    extsh r3, r0
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl fn_80010164
    mr r27, r31
    extsh r28, r29
    li r29, 0x0
    L_80169A3C:
    addic. r0, r27, 0x4
    beq L_80169A78
    addi r0, r29, 0x1
    lfs f1, lbl_80378CDC(r0)
    mulli r0, r0, 0x18
    lfs f2, lbl_80378CC4(r0)
    mr r3, r30
    addi r8, r27, 0x4
    add r0, r28, r0
    li r5, 0x2
    extsh r4, r0
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl fn_80010164
    L_80169A78:
    addi r29, r29, 0x1
    addi r27, r27, 0x40
    cmpwi r29, 0x2
    blt L_80169A3C
    b L_8016A140
    L_80169A8C:
    lwz r3, 0xc8(r31)
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_80169AA4
    lbz r0, 0x12(r4)
    b L_80169AA8
    L_80169AA4:
    li r0, 0xc
    L_80169AA8:
    clrlwi r0, r0, 24
    cmplwi r0, 0xb
    beq L_80169AD8
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_80169AC8
    lbz r0, 0x12(r4)
    b L_80169ACC
    L_80169AC8:
    li r0, 0xc
    L_80169ACC:
    clrlwi r0, r0, 24
    cmplwi r0, 0xa
    bne L_80169B2C
    L_80169AD8:
    mr r27, r31
    extsh r28, r29
    li r29, 0x0
    L_80169AE4:
    addic. r0, r27, 0x4
    beq L_80169B14
    lfs f1, lbl_80378CDC(r0)
    mr r3, r30
    lfs f2, lbl_80378CC4(r0)
    extsh r4, r28
    addi r8, r27, 0x4
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl fn_80010164
    L_80169B14:
    addi r29, r29, 0x1
    addi r28, r28, 0x18
    cmpwi r29, 0x3
    addi r27, r27, 0x40
    blt L_80169AE4
    b L_8016A140
    L_80169B2C:
    cmplwi r4, 0x0
    mr r28, r30
    beq L_80169B40
    lbz r0, 0x12(r4)
    b L_80169B44
    L_80169B40:
    li r0, 0xc
    L_80169B44:
    clrlwi r0, r0, 24
    cmplwi r0, 0x9
    beq L_80169C44
    cmplwi r4, 0x0
    beq L_80169B60
    lbz r27, 0x12(r4)
    b L_80169B64
    L_80169B60:
    li r27, 0xc
    L_80169B64:
    bl fn_8001D648
    mr r4, r3
    clrlwi r3, r27, 24
    bl fn_8001E718
    bl fn_8000E20C
    lfs f1, lbl_80378CDC(r0)
    mr r8, r3
    lfs f2, lbl_80378CC4(r0)
    mr r3, r30
    mr r4, r29
    li r5, 0x6
    li r6, 0x0
    li r7, 0x1
    crset 6
    bl fn_80010164
    lwz r3, 0xc8(r31)
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_80169BB8
    lbz r27, 0x12(r4)
    b L_80169BBC
    L_80169BB8:
    li r27, 0xc
    L_80169BBC:
    bl fn_8001D648
    mr r4, r3
    clrlwi r3, r27, 24
    bl fn_8001E718
    bl fn_8000E20C
    lfs f1, lbl_80378CDC(r0)
    li r4, -0x1
    bl fn_80010CA0
    lwz r4, 0xc8(r31)
    add r3, r3, r28
    addi r0, r3, 0x6
    lwz r3, 0x0(r4)
    extsh r28, r0
    cmplwi r3, 0x0
    beq L_80169C00
    lbz r0, 0x16(r3)
    b L_80169C04
    L_80169C00:
    li r0, 0x0
    L_80169C04:
    clrlwi r3, r0, 24
    bl fn_8001CEEC
    lis r4, lbl_802812F8@ha
    mr r9, r3
    addi r5, r4, lbl_802812F8@l
    lfs f1, lbl_80378CDC(r0)
    addi r8, r5, 0xa1
    lfs f2, lbl_80378CC4(r0)
    mr r3, r28
    mr r4, r29
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl fn_80010164
    addi r28, r28, 0x1e
    L_80169C44:
    lwz r3, 0xc8(r31)
    bl fn_8001D648
    lis r4, lbl_802812F8@ha
    clrlwi r5, r3, 24
    addi r4, r4, lbl_802812F8@l
    addi r3, r1, 0x38
    addi r4, r4, 0xa4
    crclr 6
    bl fn_8023AAE4
    lfs f1, lbl_80378CDC(r0)
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_80010CA0
    lis r4, lbl_802812F8@ha
    extsh r27, r3
    addi r3, r4, lbl_802812F8@l
    addi r3, r3, 0xec
    bl fn_8000E20C
    lfs f1, lbl_80378CDC(r0)
    mr r8, r3
    lfs f2, lbl_80378CC4(r0)
    mr r3, r28
    mr r4, r29
    li r5, 0x6
    li r6, 0x0
    li r7, 0x1
    crset 6
    bl fn_80010164
    srwi r0, r27, 31
    extsh r28, r28
    add r3, r0, r27
    lfs f1, lbl_80378CDC(r0)
    addi r0, r28, 0x37
    lfs f2, lbl_80378CC4(r0)
    srawi r3, r3, 1
    mr r4, r29
    extsh r0, r0
    addi r8, r1, 0x38
    subf r0, r3, r0
    li r5, 0x2
    extsh r3, r0
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl fn_80010164
    lwz r3, 0xc8(r31)
    bl fn_8001D5C4
    lis r4, lbl_802812F8@ha
    clrlwi r5, r3, 24
    addi r4, r4, lbl_802812F8@l
    addi r3, r1, 0x38
    addi r4, r4, 0xa4
    crclr 6
    bl fn_8023AAE4
    lfs f1, lbl_80378CDC(r0)
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_80010CA0
    lis r4, lbl_802812F8@ha
    extsh r27, r3
    addi r3, r4, lbl_802812F8@l
    addi r3, r3, 0xf3
    bl fn_8000E20C
    addi r0, r28, 0x50
    lfs f1, lbl_80378CDC(r0)
    mr r8, r3
    lfs f2, lbl_80378CC4(r0)
    mr r4, r29
    extsh r3, r0
    li r5, 0x6
    li r6, 0x0
    li r7, 0x1
    crset 6
    bl fn_80010164
    srwi r3, r27, 31
    addi r0, r28, 0x87
    add r3, r3, r27
    lfs f1, lbl_80378CDC(r0)
    srawi r3, r3, 1
    extsh r0, r0
    subf r0, r3, r0
    lfs f2, lbl_80378CC4(r0)
    mr r4, r29
    addi r8, r1, 0x38
    extsh r3, r0
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl fn_80010164
    lwz r3, 0xc8(r31)
    bl fn_8001D544
    lis r4, lbl_802812F8@ha
    clrlwi r5, r3, 24
    addi r4, r4, lbl_802812F8@l
    addi r3, r1, 0x38
    addi r4, r4, 0xa4
    crclr 6
    bl fn_8023AAE4
    lfs f1, lbl_80378CDC(r0)
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_80010CA0
    lis r4, lbl_802812F8@ha
    extsh r27, r3
    addi r3, r4, lbl_802812F8@l
    addi r3, r3, 0xfa
    bl fn_8000E20C
    addi r0, r28, 0xa0
    lfs f1, lbl_80378CDC(r0)
    mr r8, r3
    lfs f2, lbl_80378CC4(r0)
    mr r4, r29
    extsh r3, r0
    li r5, 0x6
    li r6, 0x0
    li r7, 0x1
    crset 6
    bl fn_80010164
    srwi r3, r27, 31
    addi r0, r28, 0xd7
    add r3, r3, r27
    lfs f1, lbl_80378CDC(r0)
    srawi r3, r3, 1
    extsh r0, r0
    subf r0, r3, r0
    lfs f2, lbl_80378CC4(r0)
    mr r4, r29
    addi r8, r1, 0x38
    extsh r3, r0
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl fn_80010164
    lwz r3, 0xc8(r31)
    bl fn_8001D4C4
    lis r4, lbl_802812F8@ha
    clrlwi r5, r3, 24
    addi r4, r4, lbl_802812F8@l
    addi r3, r1, 0x38
    addi r4, r4, 0xa4
    crclr 6
    bl fn_8023AAE4
    lfs f1, lbl_80378CDC(r0)
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_80010CA0
    lis r4, lbl_802812F8@ha
    extsh r27, r3
    addi r3, r4, lbl_802812F8@l
    addi r3, r3, 0xa7
    bl fn_8000E20C
    addi r0, r28, 0xf0
    lfs f1, lbl_80378CDC(r0)
    mr r8, r3
    lfs f2, lbl_80378CC4(r0)
    mr r4, r29
    extsh r3, r0
    li r5, 0x6
    li r6, 0x0
    li r7, 0x1
    crset 6
    bl fn_80010164
    lwz r3, 0xc8(r31)
    bl fn_8001D4C4
    srwi r4, r27, 31
    addi r0, r28, 0x127
    add r5, r4, r27
    lfs f1, lbl_80378CDC(r0)
    lis r4, lbl_802812F8@ha
    extsh r0, r0
    srawi r6, r5, 1
    lfs f2, lbl_80378CC4(r0)
    addi r5, r4, lbl_802812F8@l
    clrlwi r9, r3, 24
    subf r0, r6, r0
    mr r4, r29
    addi r8, r5, 0xa4
    li r5, 0x2
    extsh r3, r0
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl fn_80010164
    lis r3, lbl_802812F8@ha
    addi r3, r3, lbl_802812F8@l
    addi r3, r3, 0xae
    bl fn_8000E20C
    addi r0, r28, 0x140
    lfs f1, lbl_80378CDC(r0)
    mr r8, r3
    lfs f2, lbl_80378CC4(r0)
    mr r4, r29
    extsh r3, r0
    li r5, 0x6
    li r6, 0x0
    li r7, 0x1
    crset 6
    bl fn_80010164
    lwz r3, 0xc8(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L_80169F80
    bl fn_8001DF04
    clrlwi r0, r3, 24
    b L_80169F84
    L_80169F80:
    li r0, 0x0
    L_80169F84:
    lwz r5, 0xc8(r31)
    clrlwi r3, r0, 24
    lwz r4, 0x0(r5)
    cmplwi r4, 0x0
    beq L_80169FA0
    lbz r0, 0x1d(r4)
    b L_80169FA4
    L_80169FA0:
    li r0, 0x0
    L_80169FA4:
    clrlwi r0, r0, 24
    cmplw r0, r3
    bne L_80169FE8
    lwz r3, 0x0(r5)
    cmplwi r3, 0x0
    beq L_80169FC4
    lbz r0, 0x1d(r3)
    b L_80169FC8
    L_80169FC4:
    li r0, 0x0
    L_80169FC8:
    lis r3, lbl_802812F8@ha
    clrlwi r5, r0, 24
    addi r4, r3, lbl_802812F8@l
    addi r3, r1, 0x38
    addi r4, r4, 0xcf
    crclr 6
    bl fn_8023AAE4
    b L_8016A040
    L_80169FE8:
    lwz r3, 0x0(r5)
    cmplwi r3, 0x0
    beq L_8016A000
    bl fn_8001DF04
    clrlwi r0, r3, 24
    b L_8016A004
    L_8016A000:
    li r0, 0x0
    L_8016A004:
    lwz r3, 0xc8(r31)
    clrlwi r6, r0, 24
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L_8016A020
    lbz r0, 0x1d(r3)
    b L_8016A024
    L_8016A020:
    li r0, 0x0
    L_8016A024:
    lis r3, lbl_802812F8@ha
    clrlwi r5, r0, 24
    addi r4, r3, lbl_802812F8@l
    addi r3, r1, 0x38
    addi r4, r4, 0x102
    crclr 6
    bl fn_8023AAE4
    L_8016A040:
    lfs f1, lbl_80378CDC(r0)
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_80010CA0
    extsh r4, r3
    addi r0, r28, 0x17c
    srwi r3, r4, 31
    lfs f1, lbl_80378CDC(r0)
    add r3, r3, r4
    extsh r0, r0
    srawi r3, r3, 1
    lfs f2, lbl_80378CC4(r0)
    subf r0, r3, r0
    mr r4, r29
    extsh r3, r0
    addi r8, r1, 0x38
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl fn_80010164
    mr r27, r31
    extsh r28, r29
    li r29, 0x0
    L_8016A0A0:
    addic. r0, r27, 0x4
    beq L_8016A0DC
    addi r0, r29, 0x1
    lfs f1, lbl_80378CDC(r0)
    mulli r0, r0, 0x18
    lfs f2, lbl_80378CC4(r0)
    mr r3, r30
    addi r8, r27, 0x4
    add r0, r28, r0
    li r5, 0x2
    extsh r4, r0
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl fn_80010164
    L_8016A0DC:
    addi r29, r29, 0x1
    addi r27, r27, 0x40
    cmpwi r29, 0x2
    blt L_8016A0A0
    b L_8016A140
    L_8016A0F0:
    mr r27, r31
    extsh r28, r29
    li r29, 0x0
    L_8016A0FC:
    addic. r0, r27, 0x4
    beq L_8016A12C
    lfs f1, lbl_80378CDC(r0)
    mr r3, r30
    lfs f2, lbl_80378CC4(r0)
    extsh r4, r28
    addi r8, r27, 0x4
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl fn_80010164
    L_8016A12C:
    addi r29, r29, 0x1
    addi r28, r28, 0x18
    cmpwi r29, 0x3
    addi r27, r27, 0x40
    blt L_8016A0FC
    L_8016A140:
    bl fn_8000A380
    bl fn_80009CC0
    bl fn_8000A370
    L_8016A14C:
    psq_l f31, 0x188(r1), 0, 0
    lfd f31, 0x180(r1)
    psq_l f30, 0x178(r1), 0, 0
    lfd f30, 0x170(r1)
    psq_l f29, 0x168(r1), 0, 0
    lfd f29, 0x160(r1)
    psq_l f28, 0x158(r1), 0, 0
    lfd f28, 0x150(r1)
    psq_l f27, 0x148(r1), 0, 0
    lfd f27, 0x140(r1)
    psq_l f26, 0x138(r1), 0, 0
    lfd f26, 0x130(r1)
    psq_l f25, 0x128(r1), 0, 0
    lfd f25, 0x120(r1)
    psq_l f24, 0x118(r1), 0, 0
    lfd f24, 0x110(r1)
    psq_l f23, 0x108(r1), 0, 0
    lfd f23, 0x100(r1)
    psq_l f22, 0xf8(r1), 0, 0
    lfd f22, 0xf0(r1)
    lmw r27, 0xdc(r1)
    lwz r0, 0x194(r1)
    mtlr r0
    addi r1, r1, 0x190
    blr
}
