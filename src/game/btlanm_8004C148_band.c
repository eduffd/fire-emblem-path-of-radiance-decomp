/* game/btlanm_8004C148.s head band whole-unit transcription (lane d50-qa).
   .text 0x8004C148-0x8004EB14, 24 fns. nofralloc register-asm functions
   (ptmf.c row-199 recipe; rows 2175/2176/2185/2189) transcribed verbatim
   from the DOL slice in written order: prologue, body, epilogue, blr --
   the scheduler never runs over asm-function bodies.

   The 3 wall fns (fn_8004EB14, fn_8004F128, fn_8004F5EC; .text
   0x8004EB14-0x8004FA88, residual game/btlanm_8004C148.s) read the
   .sdata word lbl_80366DC8, which has NO definition anywhere in the tree
   (the 0x80366DA0-0x80366F18 .sdata band is unclaimed in splits.txt), so
   they stay .s per banked rule 8. All sda21 reads here go named-external
   as scalar externs against tree definitions (game/data_80368F98.c,
   data_80368F00.c own the .sdata2 floats; .sbss words need no definitions);
   the 4 'li rX, lbl_803672C0@sda21' immediates spell 'la rX, lbl' (row
   2185); 24 crclr cr1eq spell crxor 6,6,6; psq qr0 operands spell 0;
   .L_ branch labels drop the dot. The two bctr jumptables
   (jumptable_8028591C/80285940) are tree-owned payloads in
   game/data_802832E0_head2b.s.*/

extern void GXBegin(...);
extern void GXClearVtxDesc(...);
extern void GXCopyTex(...);
extern void GXInitTexObj(...);
extern void GXInitTexObjLOD(...);
extern void GXInvalidateTexAll(...);
extern void GXLoadPosMtxImm(...);
extern void GXLoadTexMtxImm(...);
extern void GXLoadTexObj(...);
extern void GXPixModeSync(...);
extern void GXSetAlphaCompare(...);
extern void GXSetBlendMode(...);
extern void GXSetChanAmbColor(...);
extern void GXSetChanCtrl(...);
extern void GXSetCullMode(...);
extern void GXSetCurrentMtx(...);
extern void GXSetNumChans(...);
extern void GXSetNumTevStages(...);
extern void GXSetNumTexGens(...);
extern void GXSetTevAlphaIn(...);
extern void GXSetTevAlphaOp(...);
extern void GXSetTevColorIn(...);
extern void GXSetTevColorOp(...);
extern void GXSetTevOp(...);
extern void GXSetTevOrder(...);
extern void GXSetTexCoordGen2(...);
extern void GXSetTexCopyDst(...);
extern void GXSetTexCopySrc(...);
extern void GXSetVtxAttrFmt(...);
extern void GXSetVtxDesc(...);
extern void GXSetZMode(...);
extern void acos(...);
extern void fn_800067B4(...);
extern void fn_80007340(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B28(...);
extern void fn_80009B8C(...);
extern void fn_80009D74(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_80015320(...);
extern void fn_80018ADC(...);
extern void fn_80023068(...);
extern void fn_80040844(...);
extern void fn_80040B1C(...);
extern void fn_8004C444(...);
extern void fn_8004C80C(...);
extern void fn_8004CACC(...);
extern void fn_8004D688(...);
extern void fn_8004DAFC(...);
extern void fn_8004DC8C(...);
extern void fn_8004DEAC(...);
extern void fn_8004EB14(...);
extern void fn_80051564(...);
extern void fn_80055D94(...);
extern void fn_8005956C(...);
extern void fn_800599D0(...);
extern void fn_80059C2C(...);
extern void fn_80059EB8(...);
extern void fn_80059F64(...);
extern void fn_8005A1E8(...);
extern void fn_8005AC24(...);
extern void fn_8005C7E8(...);
extern void fn_8005F780(...);
extern void fn_80060060(...);
extern void fn_800609DC(...);
extern void fn_80060F70(...);
extern void fn_800616A0(...);
extern void fn_80066D00(...);
extern void fn_80067440(...);
extern void fn_80067708(...);
extern void fn_80067984(...);
extern void fn_80067EDC(...);
extern void fn_80067FDC(...);
extern void fn_80068070(...);
extern void fn_800680AC(...);
extern void fn_8006CAD4(...);
extern void fn_8006DA64(...);
extern void fn_8006ECCC(...);
extern void fn_800F2E50(...);
extern void fn_800F2E60(...);
extern void fn_80105BC0(...);
extern void fn_80184F20(...);
extern void fn_80201FF0(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_80202540(...);
extern void fn_802025C0(...);
extern void fn_802026E4(...);
extern void fn_8020293C(...);
extern void fn_802029C4(...);
extern void fn_802031E8(...);
extern void fn_80203270(...);
extern void fn_802033AC(...);

extern int lbl_803672B0;
extern int lbl_803672B4;
extern int lbl_803672B8;
extern char lbl_803672BC;
extern char lbl_803672BD;
extern char lbl_803672C0;
extern short lbl_803672C4;
extern short lbl_803672C6;
extern short lbl_803672C8;
extern short lbl_803672CA;
extern int lbl_80368FA8;
extern int lbl_80368FAC;
extern int lbl_80368FB0;
extern float lbl_80368FB8;
extern float lbl_80368FBC;
extern float lbl_80368FC0;
extern float lbl_80368FC4;
extern float lbl_80368FCC;
extern float lbl_80368FD4;
extern float lbl_80368FD8;
extern float lbl_80368FDC;
extern double lbl_80368FE0;
extern double lbl_80368FE8;
extern float lbl_80368FF0;
extern float lbl_80368FF8;
extern float lbl_80368FFC;
extern float lbl_80369000;
extern float lbl_80369004;
extern float lbl_80369008;
extern float lbl_8036900C;
extern float lbl_80369010;
extern float lbl_80369014;
extern float lbl_80369018;
extern float lbl_8036901C;
extern float lbl_80369020;
extern float lbl_80369024;
extern float lbl_80369028;
extern float lbl_8036902C;
extern float lbl_80369030;
extern float lbl_80369034;
extern float lbl_80369038;
extern float lbl_8036903C;
extern float lbl_80369040;
extern float lbl_80369044;
extern float lbl_80369048;
extern char jumptable_8028591C[];
extern char jumptable_80285940[];
extern char lbl_8026AA98[];
extern char lbl_8026AAD8[];
extern char lbl_8026AB18[];
extern char lbl_802B14E4[];
extern char lbl_802CA518[];
extern char lbl_802F0308[];
extern char lbl_80330708[];

asm void fn_8004C148(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    li r5, 0x1
    stw r0, 0xb4(r1)
    addi r4, r1, 0x18
    stw r31, 0xac(r1)
    stw r30, 0xa8(r1)
    lwz r3, lbl_803672B0(r0)
    bl fn_8006ECCC
    addi r3, r1, 0x18
    li r4, 0x0
    bl GXLoadTexObj
    li r3, 0x2
    bl GXSetCullMode
    bl GXClearVtxDesc
    li r3, 0x9
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0xb
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x4
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x0
    li r4, 0xb
    li r5, 0x1
    li r6, 0x5
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x1
    bl GXSetNumChans
    li r3, 0x0
    li r4, 0x1
    li r5, 0x0
    li r6, 0x1
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x2
    li r4, 0x0
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x0
    bl fn_80067440
    lbz r4, 0x4(r3)
    lbz r0, 0x0(r3)
    lbz r6, 0x5(r3)
    add r7, r4, r0
    lbz r5, 0x1(r3)
    cmpwi r7, 0xff
    lbz r4, 0x6(r3)
    lbz r0, 0x2(r3)
    add r5, r6, r5
    add r6, r4, r0
    ble L8004C24C
    li r7, 0xff
    L8004C24C:
    cmpwi r5, 0xff
    ble L8004C258
    li r5, 0xff
    L8004C258:
    cmpwi r6, 0xff
    ble L8004C264
    li r6, 0xff
    L8004C264:
    lwz r0, lbl_80368FB0(r0)
    addi r4, r1, 0x8
    li r3, 0x4
    stw r0, 0xc(r1)
    stb r7, 0xc(r1)
    stb r5, 0xd(r1)
    stb r6, 0xe(r1)
    lwz r0, 0xc(r1)
    stw r0, 0x8(r1)
    bl GXSetChanAmbColor
    li r3, 0x1
    bl GXSetNumTevStages
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl GXSetTevOrder
    li r3, 0x1
    bl GXSetNumTexGens
    lfs f1, lbl_80368FCC(r0)
    addi r3, r1, 0x38
    lfs f3, lbl_80368FF0(r0)
    fmr f2, f1
    bl fn_80202540
    bl fn_80067FDC
    addi r4, r1, 0x38
    addi r5, r1, 0x68
    bl fn_80202024
    addi r3, r1, 0x68
    li r4, 0x0
    bl GXLoadPosMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
    li r3, 0x1
    li r4, 0x3
    li r5, 0x0
    bl GXSetZMode
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x7
    bl GXSetBlendMode
    li r3, 0x7
    li r4, 0x0
    li r5, 0x1
    li r6, 0x7
    li r7, 0x0
    bl GXSetAlphaCompare
    li r3, 0x0
    li r4, 0x0
    bl GXSetTevOp
    addi r4, r1, 0x10
    li r3, 0x3
    bl fn_80015320
    li r30, 0x1
    L8004C340:
    clrlwi. r3, r30, 24
    beq L8004C360
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r31, r0, r4
    b L8004C364
    L8004C360:
    li r31, 0x0
    L8004C364:
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    beq L8004C418
    lwz r4, 0x190(r31)
    addi r3, r1, 0x10
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L8004C418
    bl fn_80040844
    lfs f1, 0x4(r31)
    lfs f0, 0x8(r31)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x98(r1)
    stfd f0, 0xa0(r1)
    lwz r4, 0x9c(r1)
    lwz r5, 0xa4(r1)
    bl fn_80040B1C
    clrlwi. r0, r3, 24
    bne L8004C418
    lis r3, 0x100
    lwz r4, 0x1a0(r31)
    addi r0, r3, 0xfc
    and. r0, r4, r0
    beq L8004C3D4
    li r0, 0x0
    b L8004C408
    L8004C3D4:
    lbz r0, 0x3(r31)
    andi. r0, r0, 0x22
    clrlwi r0, r0, 24
    cmplwi r0, 0x2
    beq L8004C3F0
    li r0, 0x0
    b L8004C408
    L8004C3F0:
    lbz r0, 0x27(r31)
    cmplwi r0, 0x0
    bne L8004C404
    li r0, 0x0
    b L8004C408
    L8004C404:
    li r0, 0x1
    L8004C408:
    clrlwi. r0, r0, 24
    beq L8004C418
    mr r3, r31
    bl fn_8004C444
    L8004C418:
    addi r30, r30, 0x1
    cmpwi r30, 0x9f
    ble L8004C340
    li r3, -0x1
    bl fn_80066D00
    lwz r0, 0xb4(r1)
    lwz r31, 0xac(r1)
    lwz r30, 0xa8(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_8004C444(...) {
    nofralloc
    stwu r1, -0x1b0(r1)
    mflr r0
    stw r0, 0x1b4(r1)
    stfd f31, 0x1a0(r1)
    psq_st f31, 0x1a8(r1), 0, 0
    stfd f30, 0x190(r1)
    psq_st f30, 0x198(r1), 0, 0
    stfd f29, 0x180(r1)
    psq_st f29, 0x188(r1), 0, 0
    stw r31, 0x17c(r1)
    stw r30, 0x178(r1)
    stw r29, 0x174(r1)
    mr r29, r3
    lis r0, 0x4330
    lhz r3, 0x0(r3)
    lis r4, lbl_8026AA98@ha
    stw r0, 0x150(r1)
    addi r31, r4, lbl_8026AA98@l
    lfd f1, lbl_80368FE8(r0)
    stw r3, 0x154(r1)
    lfs f31, 0x4(r29)
    lfd f0, 0x150(r1)
    lfs f30, 0x8(r29)
    fsubs f29, f0, f1
    bl fn_800067B4
    lfs f1, lbl_80368FD4(r0)
    mr r4, r3
    lfs f2, lbl_80369000(r0)
    li r3, 0x80
    bl fn_80059EB8
    lbz r3, 0x27(r29)
    lis r0, 0x4330
    lwz r10, 0x24(r31)
    stw r3, 0x15c(r1)
    lwz r7, 0x30(r31)
    stw r0, 0x158(r1)
    lfd f2, lbl_80368FE8(r0)
    lfd f0, 0x158(r1)
    lwz r5, 0x1c(r31)
    fsubs f0, f0, f2
    lwz r4, 0x20(r31)
    lwz r3, 0x28(r31)
    lfs f2, lbl_80369000(r0)
    fmuls f1, f0, f1
    lwz r0, 0x2c(r31)
    stw r5, 0x34(r1)
    lfs f0, lbl_80368FCC(r0)
    fdivs f1, f1, f2
    stw r4, 0x38(r1)
    lwz r4, 0x34(r31)
    stw r3, 0x40(r1)
    lwz r3, 0x38(r31)
    stw r0, 0x44(r1)
    fctiwz f1, f1
    stfs f31, 0x34(r1)
    lwz r0, 0x3c(r31)
    fcmpu cr0, f0, f29
    stfs f30, 0x38(r1)
    lwz r9, 0x34(r1)
    stfs f31, 0x40(r1)
    lwz r8, 0x38(r1)
    stfs f30, 0x44(r1)
    lwz r6, 0x40(r1)
    stfd f1, 0x160(r1)
    lwz r5, 0x44(r1)
    stw r10, 0x3c(r1)
    lwz r30, 0x164(r1)
    stw r9, 0x10(r1)
    stw r8, 0x14(r1)
    stw r10, 0x18(r1)
    stw r7, 0x48(r1)
    stw r6, 0x1c(r1)
    stw r5, 0x20(r1)
    stw r7, 0x24(r1)
    stw r4, 0x28(r1)
    stw r3, 0x2c(r1)
    stw r0, 0x30(r1)
    beq L8004C638
    lfs f0, lbl_80368FD8(r0)
    addi r3, r1, 0xbc
    li r4, 0x5a
    fmuls f1, f0, f29
    bl fn_80202300
    addi r3, r1, 0x8c
    addi r4, r1, 0x1c
    addi r5, r1, 0x28
    addi r6, r1, 0x10
    bl fn_802026E4
    lfs f2, lbl_80368FC4(r0)
    addi r3, r1, 0x5c
    fneg f1, f2
    fmr f4, f2
    fmr f5, f2
    fmr f3, f1
    fmr f6, f2
    fmr f7, f2
    fmr f8, f2
    bl fn_8020293C
    addi r3, r1, 0x5c
    addi r4, r1, 0x8c
    addi r5, r1, 0x11c
    bl fn_80202024
    lfs f1, lbl_80368FDC(r0)
    addi r3, r1, 0xec
    lfs f3, lbl_80368FCC(r0)
    fmr f2, f1
    bl fn_80202540
    addi r3, r1, 0xbc
    addi r4, r1, 0xec
    mr r5, r3
    bl fn_80202024
    lfs f1, lbl_80368FC4(r0)
    addi r3, r1, 0xec
    lfs f3, lbl_80368FCC(r0)
    fmr f2, f1
    bl fn_80202540
    addi r4, r1, 0xbc
    addi r3, r1, 0xec
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0x11c
    addi r3, r1, 0xbc
    mr r5, r4
    bl fn_80202024
    b L8004C684
    L8004C638:
    addi r3, r1, 0x8c
    addi r4, r1, 0x1c
    addi r5, r1, 0x28
    addi r6, r1, 0x10
    bl fn_802026E4
    lfs f2, lbl_80368FC4(r0)
    addi r3, r1, 0x5c
    fneg f1, f2
    fmr f4, f2
    fmr f5, f2
    fmr f3, f1
    fmr f6, f2
    fmr f7, f2
    fmr f8, f2
    bl fn_8020293C
    addi r3, r1, 0x5c
    addi r4, r1, 0x8c
    addi r5, r1, 0x11c
    bl fn_80202024
    L8004C684:
    addi r3, r1, 0x11c
    li r4, 0x1e
    li r5, 0x0
    bl GXLoadTexMtxImm
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x1e
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    lwz r3, 0x190(r29)
    lwz r7, 0x70(r31)
    lwz r6, 0x74(r31)
    lwz r5, 0x78(r31)
    lwz r4, 0x7c(r31)
    lbz r0, 0x8(r3)
    stw r7, 0x4c(r1)
    cmpwi r0, 0x2
    stw r6, 0x50(r1)
    stw r5, 0x54(r1)
    stw r4, 0x58(r1)
    stb r30, 0x4f(r1)
    stb r30, 0x53(r1)
    stb r30, 0x57(r1)
    stb r30, 0x5b(r1)
    beq L8004C750
    bge L8004C704
    cmpwi r0, 0x0
    beq L8004C710
    bge L8004C730
    b L8004C78C
    L8004C704:
    cmpwi r0, 0x4
    bge L8004C78C
    b L8004C770
    L8004C710:
    lbz r4, 0x4c(r1)
    lbz r3, 0x4d(r1)
    lbz r0, 0x4e(r1)
    stb r4, 0xc(r1)
    stb r3, 0xd(r1)
    stb r0, 0xe(r1)
    stb r30, 0xf(r1)
    b L8004C78C
    L8004C730:
    lbz r4, 0x50(r1)
    lbz r3, 0x51(r1)
    lbz r0, 0x52(r1)
    stb r4, 0xc(r1)
    stb r3, 0xd(r1)
    stb r0, 0xe(r1)
    stb r30, 0xf(r1)
    b L8004C78C
    L8004C750:
    lbz r4, 0x54(r1)
    lbz r3, 0x55(r1)
    lbz r0, 0x56(r1)
    stb r4, 0xc(r1)
    stb r3, 0xd(r1)
    stb r0, 0xe(r1)
    stb r30, 0xf(r1)
    b L8004C78C
    L8004C770:
    lbz r4, 0x58(r1)
    lbz r3, 0x59(r1)
    lbz r0, 0x5a(r1)
    stb r4, 0xc(r1)
    stb r3, 0xd(r1)
    stb r0, 0xe(r1)
    stb r30, 0xf(r1)
    L8004C78C:
    lwz r0, 0x1a0(r29)
    clrlwi. r0, r0, 31
    beq L8004C7BC
    lbz r0, 0xc(r1)
    lbz r3, 0xd(r1)
    srawi r4, r0, 1
    lbz r0, 0xe(r1)
    srawi r3, r3, 1
    stb r4, 0xc(r1)
    srawi r0, r0, 1
    stb r3, 0xd(r1)
    stb r0, 0xe(r1)
    L8004C7BC:
    lwz r0, 0xc(r1)
    fmr f1, f31
    fmr f2, f30
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    li r4, 0x0
    bl fn_80051564
    psq_l f31, 0x1a8(r1), 0, 0
    lfd f31, 0x1a0(r1)
    psq_l f30, 0x198(r1), 0, 0
    lfd f30, 0x190(r1)
    psq_l f29, 0x188(r1), 0, 0
    lfd f29, 0x180(r1)
    lwz r31, 0x17c(r1)
    lwz r30, 0x178(r1)
    lwz r0, 0x1b4(r1)
    lwz r29, 0x174(r1)
    mtlr r0
    addi r1, r1, 0x1b0
    blr
}

asm void fn_8004C80C(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    li r5, 0x0
    stw r0, 0xa4(r1)
    addi r4, r1, 0x10
    stw r31, 0x9c(r1)
    stw r30, 0x98(r1)
    lwz r3, lbl_803672B0(r0)
    bl fn_8006ECCC
    addi r3, r1, 0x10
    li r4, 0x0
    bl GXLoadTexObj
    li r3, 0x2
    bl GXSetCullMode
    bl GXClearVtxDesc
    li r3, 0x9
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0xb
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x4
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x0
    li r4, 0xb
    li r5, 0x1
    li r6, 0x5
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x1
    bl GXSetNumChans
    li r3, 0x4
    li r4, 0x0
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x1
    bl GXSetNumTevStages
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl GXSetTevOrder
    li r3, 0x1
    bl GXSetNumTexGens
    lfs f1, lbl_80368FCC(r0)
    addi r3, r1, 0x30
    lfs f3, lbl_80368FF0(r0)
    fmr f2, f1
    bl fn_80202540
    bl fn_80067FDC
    addi r4, r1, 0x30
    addi r5, r1, 0x60
    bl fn_80202024
    addi r3, r1, 0x60
    li r4, 0x0
    bl GXLoadPosMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
    li r3, 0x1
    li r4, 0x3
    li r5, 0x0
    bl GXSetZMode
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x7
    bl GXSetBlendMode
    li r3, 0x7
    li r4, 0x0
    li r5, 0x1
    li r6, 0x7
    li r7, 0x0
    bl GXSetAlphaCompare
    li r3, 0x0
    li r4, 0x0
    bl GXSetTevOp
    li r3, 0x0
    bl fn_80067440
    lbz r5, 0x2(r3)
    lis r6, 0x5555
    lbz r0, 0x1(r3)
    lis r4, 0x8081
    addi r8, r6, 0x5556
    lbz r7, 0x6(r3)
    add r0, r0, r5
    lbz r5, 0x0(r3)
    subi r9, r4, 0x7f7f
    lbz r6, 0x5(r3)
    lbz r4, 0x4(r3)
    add r0, r5, r0
    add r3, r6, r7
    add r4, r4, r3
    mulhw r3, r8, r0
    srwi r0, r3, 31
    add r0, r3, r0
    mulhw r4, r8, r4
    subfic r0, r0, 0xff
    srwi r3, r4, 31
    add r3, r4, r3
    mullw r0, r3, r0
    mulhw r3, r9, r0
    add r0, r3, r0
    srawi r0, r0, 7
    srwi r3, r0, 31
    add r31, r0, r3
    slwi. r31, r31, 1
    bge L8004C9DC
    li r31, 0x0
    L8004C9DC:
    cmpwi r31, 0xff
    ble L8004C9E8
    li r31, 0xff
    L8004C9E8:
    addi r4, r1, 0x8
    li r3, 0x3
    bl fn_80015320
    li r30, 0x1
    L8004C9F8:
    clrlwi. r3, r30, 24
    beq L8004CA18
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b L8004CA1C
    L8004CA18:
    li r3, 0x0
    L8004CA1C:
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    beq L8004CAA0
    lwz r5, 0x190(r3)
    addi r4, r1, 0x8
    lbz r0, 0x8(r5)
    lbzx r0, r4, r0
    cmplwi r0, 0x0
    beq L8004CAA0
    lis r4, 0x100
    lwz r5, 0x1a0(r3)
    addi r0, r4, 0xfc
    and. r0, r5, r0
    beq L8004CA5C
    li r0, 0x0
    b L8004CA90
    L8004CA5C:
    lbz r0, 0x3(r3)
    andi. r0, r0, 0x22
    clrlwi r0, r0, 24
    cmplwi r0, 0x2
    beq L8004CA78
    li r0, 0x0
    b L8004CA90
    L8004CA78:
    lbz r0, 0x27(r3)
    cmplwi r0, 0x0
    bne L8004CA8C
    li r0, 0x0
    b L8004CA90
    L8004CA8C:
    li r0, 0x1
    L8004CA90:
    clrlwi. r0, r0, 24
    beq L8004CAA0
    mr r4, r31
    bl fn_8004CACC
    L8004CAA0:
    addi r30, r30, 0x1
    cmpwi r30, 0x9f
    ble L8004C9F8
    li r3, -0x1
    bl fn_80066D00
    lwz r0, 0xa4(r1)
    lwz r31, 0x9c(r1)
    lwz r30, 0x98(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_8004CACC(...) {
    nofralloc
    stwu r1, -0x430(r1)
    mflr r0
    stw r0, 0x434(r1)
    stfd f31, 0x420(r1)
    psq_st f31, 0x428(r1), 0, 0
    stfd f30, 0x410(r1)
    psq_st f30, 0x418(r1), 0, 0
    stfd f29, 0x400(r1)
    psq_st f29, 0x408(r1), 0, 0
    stfd f28, 0x3f0(r1)
    psq_st f28, 0x3f8(r1), 0, 0
    stfd f27, 0x3e0(r1)
    psq_st f27, 0x3e8(r1), 0, 0
    stfd f26, 0x3d0(r1)
    psq_st f26, 0x3d8(r1), 0, 0
    stfd f25, 0x3c0(r1)
    psq_st f25, 0x3c8(r1), 0, 0
    stfd f24, 0x3b0(r1)
    psq_st f24, 0x3b8(r1), 0, 0
    stmw r27, 0x39c(r1)
    lha r5, 0x15e(r3)
    lis r6, 0x4330
    lha r0, 0x162(r3)
    lis r7, 0x8081
    xoris r5, r5, 0x8000
    lfs f1, 0x4(r3)
    stw r5, 0x374(r1)
    xoris r0, r0, 0x8000
    lfs f2, 0x8(r3)
    lis r8, lbl_8026AA98@ha
    stw r6, 0x370(r1)
    lis r5, lbl_802CA518@ha
    lfd f5, lbl_80368FE0(r0)
    subi r7, r7, 0x7f7f
    lfd f0, 0x370(r1)
    fmr f30, f1
    stw r0, 0x37c(r1)
    fmr f29, f2
    fsubs f3, f0, f5
    lfs f4, lbl_80369008(r0)
    stw r6, 0x378(r1)
    lbz r0, 0x27(r3)
    addi r28, r3, 0x1c
    lfd f0, 0x378(r1)
    fdivs f3, f3, f4
    mullw r4, r4, r0
    addi r0, r5, lbl_802CA518@l
    lfs f6, lbl_80369004(r0)
    lbz r29, 0x168(r3)
    addi r31, r8, lbl_8026AA98@l
    fsubs f0, f0, f5
    mulhw r5, r7, r4
    lbz r27, 0x169(r3)
    fmuls f28, f6, f3
    lfs f25, 0xc(r3)
    mr r3, r0
    fdivs f0, f0, f4
    add r4, r5, r4
    extsb r29, r29
    srawi r4, r4, 7
    extsb r27, r27
    srwi r0, r4, 31
    fmuls f27, f6, f0
    add r30, r4, r0
    bl fn_80023068
    fsubs f1, f25, f1
    lfs f0, lbl_8036900C(r0)
    fneg f4, f1
    fcmpo cr0, f4, f0
    ble L8004CBE8
    fmr f4, f0
    L8004CBE8:
    lfs f1, lbl_80368FC0(r0)
    lfs f2, lbl_80368FBC(r0)
    lfs f3, lbl_8036900C(r0)
    bl fn_80059F64
    fmr f31, f1
    cmpwi r29, 0x0
    blt L8004D1E4
    cmpwi r27, 0x0
    blt L8004D1E4
    mr r3, r28
    mr r4, r29
    addi r5, r1, 0x148
    bl fn_80060F70
    addi r5, r1, 0x154
    mr r3, r28
    mr r4, r27
    bl fn_80060F70
    lfs f3, 0x148(r1)
    lfs f1, 0x154(r1)
    lfs f4, 0x14c(r1)
    lfs f0, 0x158(r1)
    fadds f2, f3, f1
    lfs f1, lbl_80368FC4(r0)
    fadds f0, f4, f0
    lfs f5, lbl_80368FCC(r0)
    fmuls f30, f2, f1
    fmuls f29, f0, f1
    fsubs f26, f30, f3
    fsubs f25, f29, f4
    fcmpu cr0, f5, f26
    bne L8004CC6C
    fcmpu cr0, f5, f25
    beq L8004CDD0
    L8004CC6C:
    lfs f0, lbl_80369008(r0)
    lis r5, 0x4330
    lwz r7, 0x60(r31)
    addi r3, r1, 0x130
    fmuls f1, f0, f26
    lwz r9, 0x58(r31)
    fmuls f0, f0, f25
    lwz r8, 0x5c(r31)
    lwz r12, 0x4c(r31)
    mr r4, r3
    fctiwz f1, f1
    lwz r11, 0x50(r31)
    fctiwz f0, f0
    lwz r10, 0x54(r31)
    stw r5, 0x370(r1)
    lfd f2, lbl_80368FE0(r0)
    stfd f1, 0x378(r1)
    stfd f0, 0x380(r1)
    lwz r6, 0x37c(r1)
    lwz r0, 0x384(r1)
    xoris r6, r6, 0x8000
    stw r5, 0x388(r1)
    xoris r0, r0, 0x8000
    stw r6, 0x374(r1)
    stw r0, 0x38c(r1)
    lfd f1, 0x370(r1)
    lfd f0, 0x388(r1)
    fsubs f1, f1, f2
    stw r9, 0x118(r1)
    fsubs f0, f0, f2
    stw r8, 0x11c(r1)
    stfs f1, 0x118(r1)
    stfs f0, 0x11c(r1)
    lwz r5, 0x118(r1)
    lwz r0, 0x11c(r1)
    stw r12, 0x13c(r1)
    stw r11, 0x140(r1)
    stw r10, 0x144(r1)
    stw r7, 0x120(r1)
    stw r5, 0x130(r1)
    stw r0, 0x134(r1)
    stw r7, 0x138(r1)
    bl fn_802031E8
    addi r3, r1, 0x13c
    addi r4, r1, 0x130
    bl fn_80203270
    lfs f0, lbl_80368FC0(r0)
    fcmpo cr0, f1, f0
    ble L8004CD34
    fmr f1, f0
    L8004CD34:
    lfs f0, lbl_80368FFC(r0)
    fcmpo cr0, f1, f0
    bge L8004CD44
    fmr f1, f0
    L8004CD44:
    bl acos
    frsp f1, f1
    lfs f0, lbl_80368FCC(r0)
    fcmpo cr0, f25, f0
    fmr f24, f1
    bge L8004CD64
    lfs f0, lbl_80368FFC(r0)
    fmuls f24, f1, f0
    L8004CD64:
    lwz r0, 0x6c(r31)
    fneg f1, f24
    lwz r5, 0x64(r31)
    addi r3, r1, 0x340
    stw r0, 0x114(r1)
    li r4, 0x7a
    lwz r0, 0x68(r31)
    stw r5, 0x10c(r1)
    lfs f0, 0x114(r1)
    stw r0, 0x110(r1)
    stfs f26, 0x10c(r1)
    stfs f25, 0x110(r1)
    stfs f26, 0x130(r1)
    stfs f25, 0x134(r1)
    stfs f0, 0x138(r1)
    bl fn_80202300
    addi r4, r1, 0x130
    addi r3, r1, 0x340
    mr r5, r4
    bl fn_802029C4
    lfs f0, lbl_80369014(r0)
    lfs f2, lbl_80369010(r0)
    lfs f1, 0x130(r1)
    fmuls f5, f0, f24
    lfs f0, 0x134(r1)
    fadds f26, f2, f1
    fadds f25, f2, f0
    L8004CDD0:
    fcmpo cr0, f26, f28
    bge L8004CDDC
    fmr f26, f28
    L8004CDDC:
    fcmpo cr0, f25, f27
    bge L8004CDE8
    fmr f25, f27
    L8004CDE8:
    lwz r5, 0x1c(r31)
    lwz r4, 0x20(r31)
    lwz r3, 0x28(r31)
    lwz r0, 0x2c(r31)
    stw r5, 0xf4(r1)
    lfs f0, lbl_80368FCC(r0)
    lwz r10, 0x24(r31)
    lwz r7, 0x30(r31)
    fcmpu cr0, f0, f5
    stw r4, 0xf8(r1)
    lwz r4, 0x34(r31)
    stw r3, 0x100(r1)
    lwz r3, 0x38(r31)
    stw r0, 0x104(r1)
    lwz r0, 0x3c(r31)
    stfs f30, 0xf4(r1)
    stfs f29, 0xf8(r1)
    lwz r9, 0xf4(r1)
    stfs f30, 0x100(r1)
    lwz r8, 0xf8(r1)
    stfs f29, 0x104(r1)
    lwz r6, 0x100(r1)
    lwz r5, 0x104(r1)
    stw r10, 0xfc(r1)
    stw r9, 0xd0(r1)
    stw r8, 0xd4(r1)
    stw r10, 0xd8(r1)
    stw r7, 0x108(r1)
    stw r6, 0xdc(r1)
    stw r5, 0xe0(r1)
    stw r7, 0xe4(r1)
    stw r4, 0xe8(r1)
    stw r3, 0xec(r1)
    stw r0, 0xf0(r1)
    beq L8004CF40
    lfs f0, lbl_80368FD8(r0)
    addi r3, r1, 0x2e0
    li r4, 0x5a
    fmuls f1, f0, f5
    bl fn_80202300
    addi r4, r1, 0xe8
    addi r3, r1, 0x2e0
    mr r5, r4
    bl fn_802029C4
    addi r3, r1, 0x2b0
    addi r4, r1, 0xdc
    addi r5, r1, 0xe8
    addi r6, r1, 0xd0
    bl fn_802026E4
    fmuls f4, f26, f31
    lfs f5, lbl_80368FC4(r0)
    fmuls f2, f25, f31
    addi r3, r1, 0x280
    fmr f6, f5
    fmr f7, f5
    fmr f8, f5
    fneg f1, f2
    fneg f3, f4
    bl fn_8020293C
    addi r3, r1, 0x280
    addi r4, r1, 0x2b0
    addi r5, r1, 0x340
    bl fn_80202024
    lfs f1, lbl_80368FDC(r0)
    addi r3, r1, 0x310
    lfs f3, lbl_80368FCC(r0)
    fmr f2, f1
    bl fn_80202540
    addi r3, r1, 0x2e0
    addi r4, r1, 0x310
    mr r5, r3
    bl fn_80202024
    lfs f1, lbl_80368FC4(r0)
    addi r3, r1, 0x310
    lfs f3, lbl_80368FCC(r0)
    fmr f2, f1
    bl fn_80202540
    addi r4, r1, 0x2e0
    addi r3, r1, 0x310
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0x340
    addi r3, r1, 0x2e0
    mr r5, r4
    bl fn_80202024
    b L8004CF8C
    L8004CF40:
    addi r3, r1, 0x2b0
    addi r4, r1, 0xdc
    addi r5, r1, 0xe8
    addi r6, r1, 0xd0
    bl fn_802026E4
    fmuls f4, f26, f31
    lfs f5, lbl_80368FC4(r0)
    fmuls f2, f25, f31
    addi r3, r1, 0x280
    fmr f6, f5
    fmr f7, f5
    fmr f8, f5
    fneg f1, f2
    fneg f3, f4
    bl fn_8020293C
    addi r3, r1, 0x280
    addi r4, r1, 0x2b0
    addi r5, r1, 0x340
    bl fn_80202024
    L8004CF8C:
    li r3, 0x100
    bl fn_80055D94
    cmplwi r3, 0x0
    beq L8004D2C8
    lwz r7, 0x1c(r31)
    addi r3, r1, 0x250
    lwz r0, 0x28(r31)
    addi r4, r1, 0xa0
    lwz r12, 0x20(r31)
    addi r5, r1, 0xac
    lwz r9, 0x2c(r31)
    addi r6, r1, 0x94
    stw r7, 0xb8(r1)
    lfs f0, 0x148(r1)
    stw r0, 0xc4(r1)
    lwz r10, lbl_80368FA8(r0)
    lwz r29, 0x24(r31)
    lwz r11, 0x30(r31)
    stfs f0, 0xb8(r1)
    lwz r8, 0x34(r31)
    stfs f0, 0xc4(r1)
    lwz r7, 0x38(r31)
    stw r10, 0x18(r1)
    lwz r28, 0xb8(r1)
    lwz r10, 0xc4(r1)
    lwz r0, 0x3c(r31)
    stw r12, 0xbc(r1)
    lfs f0, 0x14c(r1)
    stw r9, 0xc8(r1)
    stfs f0, 0xbc(r1)
    stfs f0, 0xc8(r1)
    lwz r12, 0xbc(r1)
    lwz r9, 0xc8(r1)
    stb r30, 0x1b(r1)
    stw r29, 0xc0(r1)
    stw r28, 0x94(r1)
    stw r12, 0x98(r1)
    stw r29, 0x9c(r1)
    stw r11, 0xcc(r1)
    stw r10, 0xa0(r1)
    stw r9, 0xa4(r1)
    stw r11, 0xa8(r1)
    stw r8, 0xac(r1)
    stw r7, 0xb0(r1)
    stw r0, 0xb4(r1)
    bl fn_802026E4
    lfs f5, lbl_80368FC4(r0)
    addi r3, r1, 0x220
    lfs f1, lbl_80369018(r0)
    lfs f2, lbl_80369010(r0)
    fmr f6, f5
    fmr f3, f1
    fmr f4, f2
    fmr f7, f5
    fmr f8, f5
    bl fn_8020293C
    addi r3, r1, 0x220
    addi r4, r1, 0x250
    addi r5, r1, 0x340
    bl fn_80202024
    addi r3, r1, 0x340
    li r4, 0x1e
    li r5, 0x0
    bl GXLoadTexMtxImm
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x1e
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    lwz r0, 0x18(r1)
    fmr f1, f30
    fmr f2, f29
    addi r3, r1, 0x10
    stw r0, 0x10(r1)
    li r4, 0x1
    bl fn_80051564
    lwz r7, 0x1c(r31)
    addi r3, r1, 0x1f0
    lwz r12, 0x20(r31)
    addi r4, r1, 0x64
    lwz r0, 0x28(r31)
    addi r5, r1, 0x70
    lwz r9, 0x2c(r31)
    addi r6, r1, 0x58
    stw r7, 0x7c(r1)
    lfs f0, 0x154(r1)
    lwz r29, 0x24(r31)
    lwz r11, 0x30(r31)
    stw r0, 0x88(r1)
    lwz r8, 0x34(r31)
    stfs f0, 0x7c(r1)
    lwz r7, 0x38(r31)
    stfs f0, 0x88(r1)
    lwz r28, 0x7c(r1)
    lwz r10, 0x88(r1)
    lwz r0, 0x3c(r31)
    stw r12, 0x80(r1)
    lfs f0, 0x158(r1)
    stw r9, 0x8c(r1)
    stfs f0, 0x80(r1)
    stfs f0, 0x8c(r1)
    lwz r12, 0x80(r1)
    lwz r9, 0x8c(r1)
    stw r29, 0x84(r1)
    stw r28, 0x58(r1)
    stw r12, 0x5c(r1)
    stw r29, 0x60(r1)
    stw r11, 0x90(r1)
    stw r10, 0x64(r1)
    stw r9, 0x68(r1)
    stw r11, 0x6c(r1)
    stw r8, 0x70(r1)
    stw r7, 0x74(r1)
    stw r0, 0x78(r1)
    bl fn_802026E4
    lfs f5, lbl_80368FC4(r0)
    addi r3, r1, 0x1c0
    lfs f1, lbl_80369018(r0)
    lfs f2, lbl_80369010(r0)
    fmr f6, f5
    fmr f3, f1
    fmr f4, f2
    fmr f7, f5
    fmr f8, f5
    bl fn_8020293C
    addi r3, r1, 0x1c0
    addi r4, r1, 0x1f0
    addi r5, r1, 0x340
    bl fn_80202024
    addi r3, r1, 0x340
    li r4, 0x1e
    li r5, 0x0
    bl GXLoadTexMtxImm
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x1e
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    lwz r0, 0x18(r1)
    fmr f1, f30
    fmr f2, f29
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    li r4, 0x1
    bl fn_80051564
    b L8004D31C
    L8004D1E4:
    mr r3, r28
    addi r5, r1, 0x124
    li r4, 0x1
    bl fn_80060F70
    lwz r7, 0x1c(r31)
    addi r3, r1, 0x190
    lwz r12, 0x20(r31)
    addi r4, r1, 0x28
    lwz r0, 0x28(r31)
    addi r5, r1, 0x34
    lwz r9, 0x2c(r31)
    addi r6, r1, 0x1c
    stw r7, 0x40(r1)
    lfs f0, 0x124(r1)
    lwz r28, 0x24(r31)
    lwz r11, 0x30(r31)
    stw r0, 0x4c(r1)
    lwz r8, 0x34(r31)
    stfs f0, 0x40(r1)
    lwz r7, 0x38(r31)
    stfs f0, 0x4c(r1)
    lwz r29, 0x40(r1)
    lwz r10, 0x4c(r1)
    lwz r0, 0x3c(r31)
    stw r12, 0x44(r1)
    lfs f0, 0x128(r1)
    stw r9, 0x50(r1)
    stfs f0, 0x44(r1)
    stfs f0, 0x50(r1)
    lwz r12, 0x44(r1)
    lwz r9, 0x50(r1)
    stw r28, 0x48(r1)
    stw r29, 0x1c(r1)
    stw r12, 0x20(r1)
    stw r28, 0x24(r1)
    stw r11, 0x54(r1)
    stw r10, 0x28(r1)
    stw r9, 0x2c(r1)
    stw r11, 0x30(r1)
    stw r8, 0x34(r1)
    stw r7, 0x38(r1)
    stw r0, 0x3c(r1)
    bl fn_802026E4
    fmuls f4, f27, f31
    lfs f5, lbl_80368FC4(r0)
    fmuls f2, f28, f31
    addi r3, r1, 0x160
    fmr f6, f5
    fmr f7, f5
    fmr f8, f5
    fneg f1, f2
    fneg f3, f4
    bl fn_8020293C
    addi r3, r1, 0x160
    addi r4, r1, 0x190
    addi r5, r1, 0x340
    bl fn_80202024
    L8004D2C8:
    addi r3, r1, 0x340
    li r4, 0x1e
    li r5, 0x0
    bl GXLoadTexMtxImm
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x1e
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    lwz r0, lbl_80368FAC(r0)
    fmr f1, f30
    fmr f2, f29
    addi r3, r1, 0x8
    stw r0, 0x14(r1)
    li r4, 0x1
    stb r30, 0x17(r1)
    lwz r0, 0x14(r1)
    stw r0, 0x8(r1)
    bl fn_80051564
    L8004D31C:
    psq_l f31, 0x428(r1), 0, 0
    lfd f31, 0x420(r1)
    psq_l f30, 0x418(r1), 0, 0
    lfd f30, 0x410(r1)
    psq_l f29, 0x408(r1), 0, 0
    lfd f29, 0x400(r1)
    psq_l f28, 0x3f8(r1), 0, 0
    lfd f28, 0x3f0(r1)
    psq_l f27, 0x3e8(r1), 0, 0
    lfd f27, 0x3e0(r1)
    psq_l f26, 0x3d8(r1), 0, 0
    lfd f26, 0x3d0(r1)
    psq_l f25, 0x3c8(r1), 0, 0
    lfd f25, 0x3c0(r1)
    psq_l f24, 0x3b8(r1), 0, 0
    lfd f24, 0x3b0(r1)
    lmw r27, 0x39c(r1)
    lwz r0, 0x434(r1)
    mtlr r0
    addi r1, r1, 0x430
    blr
}

asm void fn_8004D370(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, fn_8004C80C@ha
    li r3, 0x2
    stw r0, 0x14(r1)
    addi r5, r4, fn_8004C80C@l
    li r4, 0x1
    li r6, 0x0
    bl fn_80067708
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8004D3A4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    lis r3, 0x100
    stw r30, 0x28(r1)
    addi r0, r3, 0xfc
    lwz r4, 0x1a0(r31)
    and. r0, r4, r0
    beq L8004D3D8
    li r0, 0x0
    b L8004D40C
    L8004D3D8:
    lbz r0, 0x3(r31)
    andi. r0, r0, 0x22
    clrlwi r0, r0, 24
    cmplwi r0, 0x2
    beq L8004D3F4
    li r0, 0x0
    b L8004D40C
    L8004D3F4:
    lbz r0, 0x27(r31)
    cmplwi r0, 0x0
    bne L8004D408
    li r0, 0x0
    b L8004D40C
    L8004D408:
    li r0, 0x1
    L8004D40C:
    clrlwi. r0, r0, 24
    beq L8004D5BC
    addi r3, r31, 0x1c
    bl fn_8006CAD4
    lwz r0, 0x1a0(r31)
    rlwinm. r0, r0, 0, 30, 30
    beq L8004D4C0
    lbz r30, 0x27(r31)
    bl fn_8000A258
    lfs f2, lbl_80368FC4(r0)
    lis r0, 0x4330
    lfs f1, 0x170(r31)
    lfs f0, 0x174(r31)
    fadds f1, f2, f1
    stw r0, 0x10(r1)
    fadds f0, f2, f0
    lfd f2, lbl_80368FE0(r0)
    stw r0, 0x20(r1)
    fctiwz f1, f1
    fctiwz f0, f0
    lfs f3, lbl_8036901C(r0)
    lfs f4, lbl_80368FC0(r0)
    stfd f1, 0x8(r1)
    stfd f0, 0x18(r1)
    lwz r3, 0xc(r1)
    lwz r0, 0x1c(r1)
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x14(r1)
    stw r0, 0x24(r1)
    lfd f1, 0x10(r1)
    lfd f0, 0x20(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80009D74
    mr r3, r30
    bl fn_80009B8C
    bl fn_8000A248
    lis r3, lbl_802F0308@ha
    li r4, 0x0
    addi r3, r3, lbl_802F0308@l
    li r5, -0x14
    li r6, 0x4f
    bl fn_8005AC24
    bl fn_80009B28
    L8004D4C0:
    lwz r0, 0x1a0(r31)
    rlwinm. r0, r0, 0, 20, 20
    beq L8004D564
    bl fn_800067B4
    clrlwi r0, r3, 27
    cmplwi r0, 0x14
    bge L8004D564
    bl fn_8000A258
    lfs f2, lbl_80368FC4(r0)
    lis r0, 0x4330
    lfs f1, 0x170(r31)
    lfs f0, 0x174(r31)
    fadds f1, f2, f1
    stw r0, 0x18(r1)
    fadds f0, f2, f0
    lfd f2, lbl_80368FE0(r0)
    stw r0, 0x8(r1)
    fctiwz f1, f1
    fctiwz f0, f0
    lfs f3, lbl_8036901C(r0)
    lfs f4, lbl_80368FC0(r0)
    stfd f1, 0x20(r1)
    stfd f0, 0x10(r1)
    lwz r3, 0x24(r1)
    lwz r0, 0x14(r1)
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x1c(r1)
    stw r0, 0xc(r1)
    lfd f1, 0x18(r1)
    lfd f0, 0x8(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80009D74
    bl fn_8000A248
    lis r3, lbl_802F0308@ha
    li r4, -0xc
    addi r3, r3, lbl_802F0308@l
    li r5, -0x18
    li r6, 0x38
    bl fn_8005AC24
    L8004D564:
    lfs f0, 0x8(r31)
    lis r3, 0x5398
    lfs f1, 0x4(r31)
    subi r0, r3, 0x7d63
    fctiwz f0, f0
    addi r3, r31, 0x1c
    fctiwz f1, f1
    stfd f0, 0x18(r1)
    lwz r4, 0x1c(r1)
    stfd f1, 0x20(r1)
    mulli r4, r4, 0x7
    lwz r5, 0x24(r1)
    add r5, r5, r4
    mulhw r0, r0, r5
    srawi r0, r0, 4
    srwi r4, r0, 31
    add r0, r0, r4
    mulli r0, r0, 0x31
    subf r4, r0, r5
    addi r0, r4, 0xa
    clrlslwi r4, r0, 26, 2
    bl fn_8005F780
    L8004D5BC:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8004D5D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r5, 0xa0
    li r6, 0x78
    stw r0, 0x14(r1)
    li r7, 0x0
    li r8, 0x0
    li r9, 0x0
    stw r31, 0xc(r1)
    mr r31, r3
    li r10, 0x0
    lwz r4, lbl_803672B8(r0)
    bl GXInitTexObj
    lfs f1, lbl_80368FCC(r0)
    mr r3, r31
    li r4, 0x1
    li r5, 0x1
    fmr f2, f1
    li r6, 0x0
    fmr f3, f1
    li r7, 0x0
    li r8, 0x0
    bl GXInitTexObjLOD
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8004D644(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80040844
    lwz r0, 0x64(r3)
    rlwinm. r0, r0, 0, 27, 27
    beq L8004D678
    lis r4, fn_8004D688@ha
    li r3, 0x3
    addi r5, r4, fn_8004D688@l
    li r6, 0x0
    li r4, 0x1
    bl fn_80067708
    L8004D678:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8004D688(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stfd f30, 0x50(r1)
    psq_st f30, 0x58(r1), 0, 0
    stw r31, 0x4c(r1)
    lfs f30, lbl_80369020(r0)
    bl fn_80018ADC
    cmplwi r3, 0x0
    beq L8004D6D8
    lfs f2, lbl_80369024(r0)
    lfs f4, 0x18(r3)
    lfs f0, lbl_80369028(r0)
    fmr f3, f2
    lfs f1, lbl_80369020(r0)
    fsubs f4, f4, f0
    bl fn_80059F64
    fmr f30, f1
    L8004D6D8:
    lwz r3, lbl_803672B0(r0)
    addi r4, r1, 0x1c
    li r5, 0x2
    bl fn_8006ECCC
    addi r3, r1, 0x1c
    li r4, 0x0
    bl GXLoadTexObj
    bl GXClearVtxDesc
    li r3, 0x9
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0xb
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0xd
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x4
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x0
    li r4, 0xb
    li r5, 0x1
    li r6, 0x5
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x0
    li r4, 0xd
    li r5, 0x1
    li r6, 0x4
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x1
    bl GXSetNumTexGens
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x3c
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    li r3, 0x1
    bl GXSetNumChans
    li r3, 0x4
    li r4, 0x0
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x1
    bl GXSetNumTevStages
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl GXSetTevOrder
    li r3, 0x2
    bl GXSetCullMode
    li r3, 0x0
    li r4, 0xf
    li r5, 0x8
    li r6, 0xa
    li r7, 0xf
    bl GXSetTevColorIn
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevColorOp
    li r3, 0x0
    li r4, 0x7
    li r5, 0x7
    li r6, 0x7
    li r7, 0x6
    bl GXSetTevAlphaIn
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevAlphaOp
    li r3, 0x1
    li r4, 0x1
    li r5, 0x1
    li r6, 0x0
    bl GXSetBlendMode
    li r3, 0x0
    li r4, 0x3
    li r5, 0x0
    bl GXSetZMode
    addi r4, r1, 0x8
    li r3, 0x3
    bl fn_80015320
    li r31, 0x1
    L8004D870:
    clrlwi. r3, r31, 24
    beq L8004D890
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b L8004D894
    L8004D890:
    li r3, 0x0
    L8004D894:
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    beq L8004D918
    lwz r5, 0x190(r3)
    addi r4, r1, 0x8
    lbz r0, 0x8(r5)
    lbzx r0, r4, r0
    cmplwi r0, 0x0
    beq L8004D918
    lis r4, 0x100
    lwz r5, 0x1a0(r3)
    addi r0, r4, 0xfc
    and. r0, r5, r0
    beq L8004D8D4
    li r0, 0x0
    b L8004D908
    L8004D8D4:
    lbz r0, 0x3(r3)
    andi. r0, r0, 0x22
    clrlwi r0, r0, 24
    cmplwi r0, 0x2
    beq L8004D8F0
    li r0, 0x0
    b L8004D908
    L8004D8F0:
    lbz r0, 0x27(r3)
    cmplwi r0, 0x0
    bne L8004D904
    li r0, 0x0
    b L8004D908
    L8004D904:
    li r0, 0x1
    L8004D908:
    clrlwi. r0, r0, 24
    beq L8004D918
    fmr f1, f30
    bl fn_8004DAFC
    L8004D918:
    addi r31, r31, 0x1
    cmpwi r31, 0x9f
    ble L8004D870
    bl fn_800F2E60
    clrlwi. r0, r3, 24
    beq L8004DA94
    lis r3, lbl_8026AAD8@ha
    lis r4, lbl_80330708@ha
    addi r6, r3, lbl_8026AAD8@l
    lwz r0, 0x0(r6)
    addi r4, r4, lbl_80330708@l
    lwz r5, 0x4(r6)
    lis r3, lbl_802CA518@ha
    stw r0, 0x10(r1)
    addi r3, r3, lbl_802CA518@l
    lfs f1, 0x534(r4)
    lwz r0, 0x8(r6)
    lfs f2, 0x538(r4)
    stw r5, 0x14(r1)
    stw r0, 0x18(r1)
    stfs f1, 0x10(r1)
    stfs f2, 0x14(r1)
    bl fn_80023068
    addi r4, r1, 0x10
    stfs f1, 0x18(r1)
    mr r5, r4
    li r3, 0x0
    bl fn_8005A1E8
    lfs f1, lbl_80368FCC(r0)
    lfs f30, 0x10(r1)
    fmr f2, f1
    lfs f31, 0x14(r1)
    lfs f3, lbl_8036902C(r0)
    lfs f4, lbl_80369030(r0)
    bl fn_80068070
    li r3, 0x0
    li r4, 0x0
    li r5, 0xa0
    li r6, 0x78
    bl fn_800680AC
    li r3, 0x0
    bl fn_80067EDC
    li r3, 0x98
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lfs f0, lbl_80369034(r0)
    lis r4, 0xcc01
    lfs f3, lbl_80368FCC(r0)
    li r0, 0xff
    fsubs f5, f30, f0
    lfs f1, lbl_80368FC0(r0)
    fsubs f4, f31, f0
    li r3, 0x0
    fadds f2, f30, f0
    stfs f5, -0x8000(r4)
    fadds f0, f31, f0
    stfs f4, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stfs f2, -0x8000(r4)
    stfs f4, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stfs f1, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stfs f5, -0x8000(r4)
    stfs f0, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stfs f1, -0x8000(r4)
    stfs f2, -0x8000(r4)
    stfs f0, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stfs f1, -0x8000(r4)
    stfs f1, -0x8000(r4)
    bl fn_80067984
    li r3, 0x0
    bl fn_800F2E50
    L8004DA94:
    li r3, 0x0
    li r4, 0x0
    li r5, 0xa0
    li r6, 0x78
    bl GXSetTexCopySrc
    li r3, 0xa0
    li r4, 0x78
    li r5, 0x20
    li r6, 0x0
    bl GXSetTexCopyDst
    lwz r3, lbl_803672B8(r0)
    li r4, 0x1
    bl GXCopyTex
    bl GXPixModeSync
    bl GXInvalidateTexAll
    li r3, -0x1
    bl fn_80066D00
    psq_l f31, 0x68(r1), 0, 0
    lfd f31, 0x60(r1)
    psq_l f30, 0x58(r1), 0, 0
    lfd f30, 0x50(r1)
    lwz r0, 0x74(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_8004DAFC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stfd f31, 0x20(r1)
    psq_st f31, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    mr r31, r3
    fmr f31, f1
    lfs f1, lbl_80368FCC(r0)
    lwz r4, 0x170(r3)
    lwz r3, 0x174(r3)
    fmr f2, f1
    lwz r0, 0x178(r31)
    stw r4, 0x8(r1)
    lfs f3, lbl_8036902C(r0)
    stw r3, 0xc(r1)
    lfs f4, lbl_80369030(r0)
    stw r0, 0x10(r1)
    bl fn_80068070
    li r3, 0x0
    li r4, 0x0
    li r5, 0xa0
    li r6, 0x78
    bl fn_800680AC
    li r3, 0x0
    bl fn_80067EDC
    lbz r31, 0x27(r31)
    li r3, 0x98
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lfs f2, 0x8(r1)
    lis r4, 0xcc01
    lfs f5, 0xc(r1)
    li r0, 0xff
    fsubs f4, f2, f31
    lfs f1, lbl_80368FCC(r0)
    fsubs f3, f5, f31
    lfs f0, lbl_80368FC0(r0)
    fadds f2, f2, f31
    li r3, 0x0
    stfs f4, -0x8000(r4)
    fadds f5, f5, f31
    stfs f3, -0x8000(r4)
    stfs f1, -0x8000(r4)
    stb r31, -0x8000(r4)
    stb r31, -0x8000(r4)
    stb r31, -0x8000(r4)
    stb r0, -0x8000(r4)
    stfs f1, -0x8000(r4)
    stfs f1, -0x8000(r4)
    stfs f2, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stfs f1, -0x8000(r4)
    stb r31, -0x8000(r4)
    stb r31, -0x8000(r4)
    stb r31, -0x8000(r4)
    stb r0, -0x8000(r4)
    stfs f0, -0x8000(r4)
    stfs f1, -0x8000(r4)
    stfs f4, -0x8000(r4)
    stfs f5, -0x8000(r4)
    stfs f1, -0x8000(r4)
    stb r31, -0x8000(r4)
    stb r31, -0x8000(r4)
    stb r31, -0x8000(r4)
    stb r0, -0x8000(r4)
    stfs f1, -0x8000(r4)
    stfs f0, -0x8000(r4)
    stfs f2, -0x8000(r4)
    stfs f5, -0x8000(r4)
    stfs f1, -0x8000(r4)
    stb r31, -0x8000(r4)
    stb r31, -0x8000(r4)
    stb r31, -0x8000(r4)
    stb r0, -0x8000(r4)
    stfs f0, -0x8000(r4)
    stfs f0, -0x8000(r4)
    bl fn_80067984
    psq_l f31, 0x28(r1), 0, 0
    lwz r0, 0x34(r1)
    lfd f31, 0x20(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8004DC54(...) {
    nofralloc
    stb r3, lbl_803672BC(r0)
    blr
}

asm void fn_8004DC5C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, fn_8004DC8C@ha
    li r4, 0x1
    stw r0, 0x14(r1)
    addi r5, r5, fn_8004DC8C@l
    li r6, 0x0
    bl fn_80067708
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8004DC8C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x80
    stw r0, 0x14(r1)
    bl fn_80055D94
    cmplwi r3, 0x0
    bne L8004DDA8
    lha r0, lbl_803672C4(r0)
    li r6, 0x30
    la r5, lbl_803672C0
    li r4, 0x60
    li r3, 0x1
    cmpwi r0, 0x0
    stb r6, lbl_803672C0(r0)
    stb r6, 0x1(r5)
    stb r4, 0x2(r5)
    stb r4, 0x3(r5)
    stb r3, lbl_803672BD(r0)
    bge L8004DCE0
    li r0, 0x0
    sth r0, lbl_803672C4(r0)
    L8004DCE0:
    lha r0, lbl_803672C6(r0)
    cmpwi r0, 0x0
    bge L8004DCF4
    li r0, 0x0
    sth r0, lbl_803672C6(r0)
    L8004DCF4:
    lha r0, lbl_803672C8(r0)
    cmpwi r0, 0x260
    ble L8004DD08
    li r0, 0x260
    sth r0, lbl_803672C8(r0)
    L8004DD08:
    lha r0, lbl_803672CA(r0)
    cmpwi r0, 0x1c0
    ble L8004DD1C
    li r0, 0x1c0
    sth r0, lbl_803672CA(r0)
    L8004DD1C:
    lha r3, lbl_803672C4(r0)
    lha r5, lbl_803672C8(r0)
    cmpw r3, r5
    bge L8004DDA8
    lha r4, lbl_803672C6(r0)
    lha r0, lbl_803672CA(r0)
    cmpw r4, r0
    blt L8004DD40
    b L8004DDA8
    L8004DD40:
    subf r5, r3, r5
    subf r0, r4, r0
    clrlwi r3, r3, 16
    clrlwi r4, r4, 16
    clrlwi r5, r5, 16
    clrlwi r6, r0, 16
    bl fn_800680AC
    li r3, 0x0
    bl fn_80067EDC
    lwz r7, lbl_803672B4(r0)
    li r3, 0x0
    li r4, 0x0
    li r5, 0x260
    li r6, 0x1c0
    bl fn_800599D0
    lfs f1, lbl_80368FCC(r0)
    li r3, 0x0
    lbz r7, lbl_803672BD(r0)
    li r4, 0x0
    lwz r9, lbl_803672B4(r0)
    li r5, 0x260
    li r6, 0x1c0
    la r8, lbl_803672C0
    bl fn_8005956C
    li r3, 0x0
    bl fn_80067984
    L8004DDA8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8004DDB8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    li r3, 0x80
    bl fn_80055D94
    cmplwi r3, 0x0
    bne L8004DE64
    li r4, 0x60
    la r3, lbl_803672C0
    li r0, 0x1
    stb r4, lbl_803672C0(r0)
    stb r4, 0x1(r3)
    stb r4, 0x2(r3)
    stb r4, 0x3(r3)
    stb r0, lbl_803672BD(r0)
    bl fn_8000A258
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfs f1, lbl_80368FCC(r0)
    stw r0, 0x8(r1)
    lfd f3, lbl_80368FE0(r0)
    fmr f2, f1
    lfd f0, 0x8(r1)
    lfs f4, lbl_80368FC0(r0)
    fsubs f3, f0, f3
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x410
    bl fn_8000A174
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    li r3, 0xb
    bl fn_80007898
    lis r3, fn_8004DEAC@ha
    li r4, 0x0
    addi r3, r3, fn_8004DEAC@l
    bl fn_80007340
    bl fn_80007884
    bl fn_80009B28
    L8004DE64:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8004DE78(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    li r4, 0x0
    stw r0, 0x14(r1)
    li r5, 0x260
    li r6, 0x1c0
    li r7, 0x0
    bl fn_80059C2C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8004DEAC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    li r4, 0x0
    stw r0, 0x14(r1)
    li r5, 0x260
    li r6, 0x1c0
    lwz r7, lbl_803672B4(r0)
    bl fn_800599D0
    lfs f1, lbl_80368FCC(r0)
    li r3, 0x0
    lbz r7, lbl_803672BD(r0)
    li r4, 0x0
    lwz r9, lbl_803672B4(r0)
    li r5, 0x260
    li r6, 0x1c0
    la r8, lbl_803672C0
    bl fn_8005956C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8004DF04(...) {
    nofralloc
    li r3, 0x3e8
    li r0, -0x3e8
    sth r3, lbl_803672C4(r0)
    sth r3, lbl_803672C6(r0)
    sth r0, lbl_803672C8(r0)
    sth r0, lbl_803672CA(r0)
    blr
}

asm void fn_8004DF20(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r4, 0x3(r3)
    rlwinm. r0, r4, 0, 30, 30
    beq L8004DF48
    rlwinm. r0, r4, 0, 28, 28
    bne L8004DF48
    addi r3, r3, 0x1c
    bl fn_80060060
    L8004DF48:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8004DF58(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r6, 0x3(r3)
    addi r3, r31, 0x1c
    rlwinm. r0, r6, 0, 28, 28
    bne L8004E02C
    lis r4, 0x100
    lwz r5, 0x1a0(r31)
    addi r0, r4, 0xfc
    and. r0, r5, r0
    beq L8004DF98
    li r0, 0x0
    b L8004DFC8
    L8004DF98:
    andi. r0, r6, 0x22
    clrlwi r0, r0, 24
    cmplwi r0, 0x2
    beq L8004DFB0
    li r0, 0x0
    b L8004DFC8
    L8004DFB0:
    lbz r0, 0x27(r31)
    cmplwi r0, 0x0
    bne L8004DFC4
    li r0, 0x0
    b L8004DFC8
    L8004DFC4:
    li r0, 0x1
    L8004DFC8:
    clrlwi. r0, r0, 24
    beq L8004DFD4
    bl fn_800609DC
    L8004DFD4:
    lwz r0, 0x1a0(r31)
    clrlwi. r0, r0, 31
    bne L8004E02C
    lwz r4, 0x190(r31)
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r4, 0x8(r4)
    lbz r0, 0x11(r3)
    cmplw r4, r0
    bne L8004E02C
    lhz r4, 0x0(r31)
    lis r3, 0xb60b
    addi r0, r3, 0x60b7
    addi r4, r4, 0x1
    mulhw r0, r0, r4
    add r0, r0, r4
    srawi r0, r0, 8
    srwi r3, r0, 31
    add r0, r0, r3
    mulli r0, r0, 0x168
    subf r0, r0, r4
    sth r0, 0x0(r31)
    L8004E02C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8004E040(...) {
    nofralloc
    stwu r1, -0xf0(r1)
    mflr r0
    lfd f2, lbl_80368FE0(r0)
    li r4, 0x59
    stw r0, 0xf4(r1)
    lis r0, 0x4330
    lfs f0, lbl_80368FF8(r0)
    stw r31, 0xec(r1)
    mr r31, r3
    lfs f3, lbl_80368FD8(r0)
    lha r5, 0x15c(r3)
    addi r3, r1, 0x38
    stw r0, 0xc8(r1)
    xoris r0, r5, 0x8000
    stw r0, 0xcc(r1)
    lfd f1, 0xc8(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fmuls f1, f3, f0
    bl fn_80202300
    lfs f1, lbl_80368FB8(r0)
    addi r3, r1, 0x68
    li r4, 0x58
    bl fn_80202300
    lha r6, 0x15e(r31)
    lis r5, 0x4330
    lha r4, 0x160(r31)
    addi r3, r1, 0x8
    lha r0, 0x162(r31)
    xoris r6, r6, 0x8000
    xoris r4, r4, 0x8000
    stw r6, 0xd4(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_80368FE0(r0)
    stw r5, 0xd0(r1)
    lfs f3, lbl_80369008(r0)
    lfd f0, 0xd0(r1)
    stw r4, 0xdc(r1)
    fsubs f0, f0, f4
    stw r5, 0xd8(r1)
    lfd f2, 0xd8(r1)
    fdivs f1, f0, f3
    stw r0, 0xe4(r1)
    stw r5, 0xe0(r1)
    lfd f0, 0xe0(r1)
    fsubs f2, f2, f4
    fsubs f0, f0, f4
    fdivs f2, f2, f3
    fdivs f3, f0, f3
    bl fn_802025C0
    lfs f1, 0x4(r31)
    addi r3, r1, 0x98
    lfs f0, 0x10(r31)
    lfs f4, 0x8(r31)
    lfs f2, 0x14(r31)
    fadds f1, f1, f0
    lfs f3, 0xc(r31)
    lfs f0, 0x18(r31)
    fadds f2, f4, f2
    fadds f3, f3, f0
    bl fn_80202540
    addi r4, r1, 0x8
    addi r3, r1, 0x38
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0x8
    addi r3, r1, 0x68
    mr r5, r4
    bl fn_80202024
    addi r3, r1, 0x98
    addi r4, r1, 0x8
    addi r5, r31, 0x2c
    bl fn_80202024
    lwz r0, 0xf4(r1)
    lwz r31, 0xec(r1)
    mtlr r0
    addi r1, r1, 0xf0
    blr
}

asm void fn_8004E178(...) {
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
    stw r31, 0x13c(r1)
    mr r31, r3
    lis r3, 0x100
    lwz r4, 0x1a0(r31)
    addi r0, r3, 0xdc
    and. r0, r4, r0
    bne L8004E634
    lbz r0, 0x3(r31)
    rlwinm. r0, r0, 0, 30, 30
    beq L8004E634
    lbz r0, 0x27(r31)
    cmplwi r0, 0x0
    beq L8004E634
    lfs f31, lbl_80368FCC(r0)
    lfs f30, lbl_80369038(r0)
    fmr f29, f31
    lfs f28, lbl_8036903C(r0)
    bl fn_80018ADC
    cmplwi r3, 0x0
    beq L8004E26C
    lfs f2, 0x18(r3)
    lfs f0, lbl_80369028(r0)
    lfs f1, lbl_80368FF8(r0)
    fsubs f4, f2, f0
    lfs f2, lbl_80369040(r0)
    lfs f3, lbl_80369024(r0)
    bl fn_80059F64
    fmr f27, f1
    lfs f0, lbl_80369040(r0)
    fcmpo cr0, f27, f0
    bge L8004E22C
    fmr f27, f0
    L8004E22C:
    lfs f0, lbl_80368FF8(r0)
    fcmpo cr0, f27, f0
    ble L8004E23C
    fmr f27, f0
    L8004E23C:
    addi r3, r31, 0x1bc
    li r4, 0x7
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8004E258
    lfs f0, lbl_80369044(r0)
    fmuls f27, f27, f0
    L8004E258:
    lfs f0, lbl_80369048(r0)
    fsubs f31, f31, f27
    fadds f30, f30, f27
    fsubs f29, f29, f27
    fmadds f28, f0, f27, f28
    L8004E26C:
    lwz r0, 0x28(r31)
    cmplwi r0, 0x8
    bgt L8004E4D0
    lis r3, jumptable_8028591C@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8028591C@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0x68
    lfs f0, 0x38(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0x98
    lfs f0, 0x3c(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x40(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    b L8004E4E8
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0x68
    lfs f0, 0x3c(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0x98
    lfs f0, 0x40(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x38(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    b L8004E4E8
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0x68
    lfs f0, 0x40(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0x98
    lfs f0, 0x38(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x3c(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    b L8004E4E8
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0x68
    lfs f0, 0x38(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0x98
    lfs f0, 0x40(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x3c(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    b L8004E4E8
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0x68
    lfs f0, 0x3c(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0x98
    lfs f0, 0x38(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x40(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    b L8004E4E8
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0x68
    lfs f0, 0x40(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0x98
    lfs f0, 0x3c(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x38(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    b L8004E4E8
    lfs f1, 0x44(r31)
    addi r3, r1, 0x8
    lfs f2, 0x48(r31)
    lfs f3, 0x4c(r31)
    bl fn_802025C0
    lfs f1, 0x2c(r31)
    addi r3, r1, 0x38
    lfs f2, 0x30(r31)
    lfs f3, 0x34(r31)
    bl fn_80202540
    addi r3, r31, 0x2c
    addi r4, r1, 0x68
    bl fn_802033AC
    addi r3, r1, 0x68
    addi r4, r1, 0x8
    addi r5, r1, 0xf8
    bl fn_80202024
    addi r4, r1, 0xf8
    addi r3, r1, 0x68
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0xf8
    addi r3, r1, 0x38
    mr r5, r4
    bl fn_80202024
    b L8004E550
    addi r3, r31, 0x2c
    addi r4, r1, 0xf8
    bl fn_80201FF0
    b L8004E550
    L8004E4D0:
    lis r3, lbl_8026AB18@ha
    li r4, 0xb8
    addi r5, r3, lbl_8026AB18@l
    addi r3, r5, 0x2b
    addi r5, r5, 0x33
    bl fn_8006DA64
    L8004E4E8:
    lfs f1, 0x44(r31)
    addi r3, r1, 0x8
    lfs f2, 0x48(r31)
    lfs f3, 0x4c(r31)
    bl fn_802025C0
    lfs f1, 0x2c(r31)
    addi r3, r1, 0x38
    lfs f2, 0x30(r31)
    lfs f3, 0x34(r31)
    bl fn_80202540
    addi r3, r1, 0x68
    addi r4, r1, 0x8
    addi r5, r1, 0xf8
    bl fn_80202024
    addi r4, r1, 0xf8
    addi r3, r1, 0x98
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0xf8
    addi r3, r1, 0xc8
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0xf8
    addi r3, r1, 0x38
    mr r5, r4
    bl fn_80202024
    L8004E550:
    lfs f1, 0x104(r1)
    addi r4, r31, 0x170
    lfs f0, lbl_80368FC4(r0)
    mr r5, r4
    stfs f1, 0x170(r31)
    li r3, 0x0
    lfs f1, 0x114(r1)
    stfs f1, 0x174(r31)
    lfs f1, 0x124(r1)
    fsubs f0, f1, f0
    stfs f0, 0x178(r31)
    bl fn_8005A1E8
    lfs f0, 0x170(r31)
    fcmpo cr0, f0, f31
    ble L8004E628
    fcmpo cr0, f0, f30
    bge L8004E628
    lfs f0, 0x174(r31)
    fcmpo cr0, f0, f29
    ble L8004E628
    fcmpo cr0, f0, f28
    bge L8004E628
    lwz r0, 0x1a0(r31)
    rlwinm r0, r0, 0, 27, 25
    stw r0, 0x1a0(r31)
    lfs f0, 0x170(r31)
    lfs f1, 0x174(r31)
    fctiwz f0, f0
    lha r3, lbl_803672C4(r0)
    fctiwz f1, f1
    stfd f0, 0x130(r1)
    lwz r4, 0x134(r1)
    stfd f1, 0x128(r1)
    subi r0, r4, 0x40
    cmpw r3, r0
    lwz r5, 0x12c(r1)
    ble L8004E5E8
    sth r0, lbl_803672C4(r0)
    L8004E5E8:
    lha r3, lbl_803672C6(r0)
    subi r0, r5, 0x40
    cmpw r3, r0
    ble L8004E5FC
    sth r0, lbl_803672C6(r0)
    L8004E5FC:
    lha r3, lbl_803672C8(r0)
    addi r0, r4, 0x40
    cmpw r3, r0
    bge L8004E610
    sth r0, lbl_803672C8(r0)
    L8004E610:
    lha r3, lbl_803672CA(r0)
    addi r0, r5, 0x40
    cmpw r3, r0
    bge L8004E634
    sth r0, lbl_803672CA(r0)
    b L8004E634
    L8004E628:
    lwz r0, 0x1a0(r31)
    ori r0, r0, 0x20
    stw r0, 0x1a0(r31)
    L8004E634:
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
    lwz r0, 0x194(r1)
    lwz r31, 0x13c(r1)
    mtlr r0
    addi r1, r1, 0x190
    blr
}

asm void fn_8004E670(...) {
    nofralloc
    stwu r1, -0x130(r1)
    mflr r0
    stw r0, 0x134(r1)
    clrlwi. r0, r5, 24
    stw r31, 0x12c(r1)
    mr r31, r4
    stw r30, 0x128(r1)
    mr r30, r3
    beq L8004E9A8
    lwz r0, 0x28(r31)
    cmplwi r0, 0x8
    bgt L8004E8F8
    lis r3, jumptable_80285940@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80285940@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0x68
    lfs f0, 0x38(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0x98
    lfs f0, 0x3c(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x40(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    b L8004E910
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0x68
    lfs f0, 0x3c(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0x98
    lfs f0, 0x40(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x38(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    b L8004E910
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0x68
    lfs f0, 0x40(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0x98
    lfs f0, 0x38(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x3c(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    b L8004E910
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0x68
    lfs f0, 0x38(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0x98
    lfs f0, 0x40(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x3c(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    b L8004E910
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0x68
    lfs f0, 0x3c(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0x98
    lfs f0, 0x38(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x40(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    b L8004E910
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0x68
    lfs f0, 0x40(r31)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0x98
    lfs f0, 0x3c(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_80368FD8(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x38(r31)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    b L8004E910
    lfs f1, 0x44(r31)
    addi r3, r1, 0x8
    lfs f2, 0x48(r31)
    lfs f3, 0x4c(r31)
    bl fn_802025C0
    lfs f1, 0x2c(r31)
    addi r3, r1, 0x38
    lfs f2, 0x30(r31)
    lfs f3, 0x34(r31)
    bl fn_80202540
    addi r3, r31, 0x2c
    addi r4, r1, 0x68
    bl fn_802033AC
    addi r3, r1, 0x68
    addi r4, r1, 0x8
    addi r5, r1, 0xf8
    bl fn_80202024
    addi r4, r1, 0xf8
    addi r3, r1, 0x68
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0xf8
    addi r3, r1, 0x38
    mr r5, r4
    bl fn_80202024
    b L8004E978
    addi r3, r31, 0x2c
    addi r4, r1, 0xf8
    bl fn_80201FF0
    b L8004E978
    L8004E8F8:
    lis r3, lbl_8026AB18@ha
    li r4, 0xb8
    addi r5, r3, lbl_8026AB18@l
    addi r3, r5, 0x2b
    addi r5, r5, 0x33
    bl fn_8006DA64
    L8004E910:
    lfs f1, 0x44(r31)
    addi r3, r1, 0x8
    lfs f2, 0x48(r31)
    lfs f3, 0x4c(r31)
    bl fn_802025C0
    lfs f1, 0x2c(r31)
    addi r3, r1, 0x38
    lfs f2, 0x30(r31)
    lfs f3, 0x34(r31)
    bl fn_80202540
    addi r3, r1, 0x68
    addi r4, r1, 0x8
    addi r5, r1, 0xf8
    bl fn_80202024
    addi r4, r1, 0xf8
    addi r3, r1, 0x98
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0xf8
    addi r3, r1, 0xc8
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0xf8
    addi r3, r1, 0x38
    mr r5, r4
    bl fn_80202024
    L8004E978:
    lfs f1, 0x104(r1)
    addi r4, r31, 0x170
    lfs f0, lbl_80368FC4(r0)
    mr r5, r4
    stfs f1, 0x170(r31)
    li r3, 0x0
    lfs f1, 0x114(r1)
    stfs f1, 0x174(r31)
    lfs f1, 0x124(r1)
    fsubs f0, f1, f0
    stfs f0, 0x178(r31)
    bl fn_8005A1E8
    L8004E9A8:
    lwz r3, 0x170(r31)
    lwz r0, 0x174(r31)
    stw r3, 0x0(r30)
    stw r0, 0x4(r30)
    lwz r0, 0x178(r31)
    stw r0, 0x8(r30)
    lwz r31, 0x12c(r1)
    lwz r30, 0x128(r1)
    lwz r0, 0x134(r1)
    mtlr r0
    addi r1, r1, 0x130
    blr
}

asm void fn_8004E9D8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r30, 0xbc
    bl fn_800616A0
    lbz r3, 0x3(r30)
    rlwinm. r0, r3, 0, 30, 30
    beq L8004EA3C
    rlwinm r0, r3, 0, 31, 29
    mr r3, r30
    stb r0, 0x3(r30)
    bl fn_80184F20
    addi r3, r30, 0x1c
    bl fn_800616A0
    lwz r3, 0x164(r30)
    cmplwi r3, 0x0
    beq L8004EA30
    bl fn_8005C7E8
    L8004EA30:
    li r0, 0x0
    stw r0, 0x164(r30)
    stw r0, 0x17c(r30)
    L8004EA3C:
    mr r3, r30
    mr r4, r31
    bl fn_8004EB14
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8004EA60(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r30, 0xbc
    bl fn_800616A0
    lbz r3, 0x3(r30)
    rlwinm. r0, r3, 0, 30, 30
    beq L8004EAFC
    rlwinm r0, r3, 0, 31, 29
    mr r3, r30
    stb r0, 0x3(r30)
    bl fn_80184F20
    addi r3, r30, 0x1c
    bl fn_800616A0
    lwz r3, 0x164(r30)
    cmplwi r3, 0x0
    beq L8004EAB8
    bl fn_8005C7E8
    L8004EAB8:
    li r3, 0x0
    clrlwi. r0, r31, 24
    stw r3, 0x164(r30)
    stw r3, 0x17c(r30)
    beq L8004EAFC
    stb r3, 0x3(r30)
    li r0, -0x1
    lfs f0, lbl_80368FCC(r0)
    sth r3, 0x15c(r30)
    sth r3, 0x0(r30)
    sth r0, 0x16e(r30)
    stb r0, 0x16d(r30)
    stb r0, 0x16c(r30)
    stfs f0, 0x170(r30)
    stfs f0, 0x174(r30)
    stfs f0, 0x178(r30)
    stw r3, 0x17c(r30)
    L8004EAFC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
