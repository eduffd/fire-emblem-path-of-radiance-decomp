/* game/monster_800EE0B0.s whole-unit conversion (lane d50-qj).
   .text 0x800EE0B0-0x800F0C30, 19 fns. Every fn is a nofralloc
   register-asm function (rows 2175/2176/2185 recipe) transcribed
   verbatim from the DOL slice in written DOL order: prologue, body,
   epilogue, blr. The scheduler never runs over asm-function bodies.
   All sda21 reads go named-external through their landed owners
   (.sdata2 words in data_80369F30.c; sbss/sbss2 words extern scalars,
   no definitions needed, row 2176 rule); the TU emits no .sdata2,
   shifts no pool, needs no home grant. */

extern void DCFlushRange(...);
extern void GXCopyTex(...);
extern void GXGetTexBufferSize(...);
extern void GXInitTexObj(...);
extern void GXInitTexObjLOD(...);
extern void GXInvalidateTexAll(...);
extern void GXLoadTexMtxImm(...);
extern void GXLoadTexObj(...);
extern void GXPixModeSync(...);
extern void GXSetAlphaCompare(...);
extern void GXSetChanAmbColor(...);
extern void GXSetChanCtrl(...);
extern void GXSetChanMatColor(...);
extern void GXSetCullMode(...);
extern void GXSetIndTexCoordScale(...);
extern void GXSetIndTexMtx(...);
extern void GXSetIndTexOrder(...);
extern void GXSetNumChans(...);
extern void GXSetTevAlphaIn(...);
extern void GXSetTevAlphaOp(...);
extern void GXSetTevColor(...);
extern void GXSetTevColorIn(...);
extern void GXSetTevColorOp(...);
extern void GXSetTevIndWarp(...);
extern void GXSetTevKAlphaSel(...);
extern void GXSetTevKColor(...);
extern void GXSetTevKColorSel(...);
extern void GXSetTevOrder(...);
extern void GXSetTexCoordGen2(...);
extern void GXSetTexCopyDst(...);
extern void GXSetTexCopySrc(...);
extern void fn_800056A0(...);
extern void fn_8000C60C(...);
extern void fn_8000CAF0(...);
extern void fn_80023430(...);
extern void fn_80040844(...);
extern void fn_80046360(...);
extern void fn_80046EB8(...);
extern void fn_80048478(...);
extern void fn_8004D5D4(...);
extern void fn_80052B54(...);
extern void fn_800536B0(...);
extern void fn_80059F64(...);
extern void fn_80060664(...);
extern void fn_80060BA4(...);
extern void fn_80060F70(...);
extern void fn_8006135C(...);
extern void fn_8006469C(...);
extern void fn_80066D00(...);
extern void fn_80067478(...);
extern void fn_80067708(...);
extern void fn_8006785C(...);
extern void fn_80067984(...);
extern void fn_80067DA4(...);
extern void fn_80067FDC(...);
extern void fn_80068070(...);
extern void fn_800680AC(...);
extern void fn_80068124(...);
extern void fn_80068548(...);
extern void fn_80068550(...);
extern void fn_80069010(...);
extern void fn_800690D4(...);
extern void fn_80069354(...);
extern void fn_80069810(...);
extern void fn_80069CFC(...);
extern void fn_80069D58(...);
extern void fn_80069DBC(...);
extern void fn_80069E18(...);
extern void fn_80069E7C(...);
extern void fn_80069EA8(...);
extern void fn_80069F04(...);
extern void fn_8006A374(...);
extern void fn_8006A37C(...);
extern void fn_8006A384(...);
extern void fn_8006ECCC(...);
extern void fn_800C4588(...);
extern void fn_800C45B8(...);
extern void fn_800E4688(...);
extern void fn_800EE124(...);
extern void fn_800EE72C(...);
extern void fn_800EEEF0(...);
extern void fn_800EF1C0(...);
extern void fn_800EF364(...);
extern void fn_800EFC2C(...);
extern void fn_800EFEE0(...);
extern void fn_800F047C(...);
extern void fn_800F0C54(...);
extern void fn_800F0F90(...);
extern void fn_8014C5A8(...);
extern void fn_8014D8BC(...);
extern void fn_80201FF0(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_802026E4(...);
extern void fn_80202870(...);
extern void fn_8020293C(...);
extern void fn_802029C4(...);
extern void fn_802031A8(...);
extern void fn_802031E8(...);
extern void fn_8020322C(...);
extern void sin(...);

extern char jumptable_8028E598[];
extern char lbl_80272C00[];
extern char lbl_80272C64[];
extern char lbl_80272D08[];
extern char lbl_8028E4F8[];
extern char lbl_8028E558[];
extern char lbl_802CA518[];
extern char lbl_8032B2B8[];
extern char lbl_80330708[];
extern int lbl_803678D0;
extern int lbl_803678D4;
extern int lbl_803678DC;
extern int lbl_803678E0;
extern int lbl_803678E8;
extern int lbl_803678EC;
extern float lbl_80369F90;
extern double lbl_80369F98;
extern float lbl_80369FA0;
extern float lbl_80369FA4;
extern float lbl_80369FA8;
extern float lbl_80369FAC;
extern double lbl_80369FB0;
extern float lbl_80369FB8;
extern float lbl_80369FBC;
extern float lbl_80369FC0;
extern float lbl_80369FC4;
extern float lbl_80369FC8;
extern float lbl_80369FCC;
extern float lbl_80369FD0;
extern float lbl_80369FD4;
extern double lbl_80369FD8;
extern float lbl_80369FE0;
extern float lbl_80369FE4;
extern float lbl_80369FE8;
extern float lbl_80369FEC;
extern float lbl_80369FF0;
extern float lbl_80369FF4;
extern float lbl_80369FF8;
extern float lbl_80369FFC;
extern float lbl_8036A000;
extern float lbl_8036A004;
extern float lbl_8036A008;
extern float lbl_8036A010;
extern float lbl_8036A014;
extern double lbl_8036A018;
extern int lbl_8036C4D0;
extern int lbl_8036C4D4;

asm void fn_800EE0B0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800E4688
    lis r3, lbl_8028E4F8@ha
    addi r0, r3, lbl_8028E4F8@l
    stw r0, 0x40(r31)
    lwz r0, 0x60(r31)
    cmpwi r0, 0x0
    bne L800EE0E8
    li r0, 0x40
    stw r0, 0x60(r31)
    L800EE0E8:
    lwz r0, 0x64(r31)
    cmpwi r0, 0x0
    bne L800EE0FC
    li r0, 0x10
    stw r0, 0x64(r31)
    L800EE0FC:
    li r3, 0x64
    li r0, 0x0
    stw r3, 0xb0(r31)
    mr r3, r31
    stw r0, 0xb4(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800EE124(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lfs f0, lbl_80369FB8
    stw r0, 0x24(r1)
    li r0, 0x0
    stw r31, 0x1c(r1)
    la r31, lbl_803678D4(r0)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    stfs f0, 0x34(r3)
    stw r0, 0x30(r3)
    stfs f0, 0x38(r3)
    stw r0, 0x3c(r3)
    stw r0, lbl_803678D0
    stw r0, lbl_803678D4
    stw r0, 0x4(r31)
    stw r0, lbl_803678DC
    stw r0, lbl_803678E0
    bl fn_80040844
    lbz r0, 0x68(r3)
    mr r30, r3
    cmpwi r0, 0x1
    beq L800EE278
    bge L800EE474
    cmpwi r0, 0x0
    bge L800EE194
    b L800EE474
    L800EE194:
    lis r5, lbl_80272C64@ha
    lis r4, fn_800EFEE0@ha
    addi r8, r5, lbl_80272C64@l
    li r6, 0x0
    addi r5, r4, fn_800EFEE0@l
    li r7, 0x0
    addi r4, r8, 0x29
    li r8, 0x4000
    bl fn_80046360
    lis r3, lbl_80272C64@ha
    lis r4, fn_800EFEE0@ha
    addi r7, r3, lbl_80272C64@l
    li r6, 0x0
    addi r5, r4, fn_800EFEE0@l
    mr r3, r30
    addi r4, r7, 0x32
    li r7, 0x0
    li r8, 0x4000
    bl fn_80046360
    lwz r0, 0x64(r30)
    rlwinm. r0, r0, 0, 29, 29
    beq L800EE210
    lis r3, fn_800EFC2C@ha
    lis r4, 0x1
    addi r5, r3, fn_800EFC2C@l
    li r6, 0x110
    addi r8, r4, -0x8000
    mr r3, r30
    li r4, 0x0
    li r7, 0x0
    bl fn_80046360
    L800EE210:
    lwz r0, 0x64(r30)
    rlwinm. r0, r0, 0, 27, 27
    beq L800EE240
    lis r3, fn_800EF1C0@ha
    lis r4, 0x1
    addi r5, r3, fn_800EF1C0@l
    li r6, 0x2000
    addi r8, r4, -0x8000
    mr r3, r30
    li r4, 0x0
    li r7, 0x0
    bl fn_80046360
    L800EE240:
    lwz r0, 0x64(r30)
    rlwinm. r0, r0, 0, 26, 26
    beq L800EE474
    lis r3, lbl_80272C64@ha
    lis r4, fn_800EF364@ha
    addi r7, r3, lbl_80272C64@l
    li r6, 0x0
    addi r5, r4, fn_800EF364@l
    mr r3, r30
    addi r4, r7, 0x3b
    li r7, 0x0
    li r8, 0x4000
    bl fn_80046360
    b L800EE474
    L800EE278:
    lwz r0, 0x64(r30)
    rlwinm. r0, r0, 0, 29, 29
    beq L800EE35C
    lis r5, lbl_80272C64@ha
    lis r4, fn_800EEEF0@ha
    addi r8, r5, lbl_80272C64@l
    lis r7, 0x1
    addi r5, r4, fn_800EEEF0@l
    li r6, 0x110
    addi r4, r8, 0x45
    addi r8, r7, -0x8000
    li r7, 0x0
    bl fn_80046360
    lis r4, lbl_80272C64@ha
    lis r3, fn_800EEEF0@ha
    addi r4, r4, lbl_80272C64@l
    lis r6, 0x1
    addi r5, r3, fn_800EEEF0@l
    mr r3, r30
    addi r8, r6, -0x8000
    addi r4, r4, 0x4e
    li r6, 0x110
    li r7, 0x0
    bl fn_80046360
    lis r4, lbl_80272C64@ha
    lis r3, fn_800EEEF0@ha
    addi r4, r4, lbl_80272C64@l
    lis r6, 0x1
    addi r5, r3, fn_800EEEF0@l
    mr r3, r30
    addi r8, r6, -0x8000
    addi r4, r4, 0x58
    li r6, 0x110
    li r7, 0x0
    bl fn_80046360
    lis r4, lbl_80272C64@ha
    lis r3, fn_800EEEF0@ha
    addi r4, r4, lbl_80272C64@l
    lis r6, 0x1
    addi r5, r3, fn_800EEEF0@l
    mr r3, r30
    addi r8, r6, -0x8000
    addi r4, r4, 0x62
    li r6, 0x110
    li r7, 0x0
    bl fn_80046360
    lis r4, lbl_80272C64@ha
    lis r3, fn_800EEEF0@ha
    addi r4, r4, lbl_80272C64@l
    lis r6, 0x1
    addi r5, r3, fn_800EEEF0@l
    mr r3, r30
    addi r8, r6, -0x8000
    addi r4, r4, 0x6c
    li r6, 0x110
    li r7, 0x0
    bl fn_80046360
    L800EE35C:
    lis r3, lbl_80272C64@ha
    lis r4, fn_800EE72C@ha
    addi r7, r3, lbl_80272C64@l
    li r6, 0x0
    addi r5, r4, fn_800EE72C@l
    mr r3, r30
    addi r4, r7, 0x76
    li r7, 0x0
    li r8, 0x4000
    bl fn_80046360
    mr. r4, r3
    beq L800EE474
    mr r3, r30
    bl fn_80046EB8
    addi r0, r3, 0x14
    li r3, 0x130
    stw r0, 0x3c(r29)
    li r4, 0xe0
    li r5, 0x4
    li r6, 0x0
    li r7, 0x0
    bl GXGetTexBufferSize
    lis r4, lbl_80272C64@ha
    li r5, 0x0
    addi r4, r4, lbl_80272C64@l
    mr r30, r3
    addi r4, r4, 0x7e
    bl fn_800C45B8
    stw r3, lbl_803678D0
    mr r4, r30
    bl DCFlushRange
    li r3, 0x4
    li r4, 0x10
    li r5, 0x3
    li r6, 0x0
    li r7, 0x0
    bl GXGetTexBufferSize
    lis r4, lbl_80272C64@ha
    mr r30, r3
    addi r4, r4, lbl_80272C64@l
    li r5, 0x0
    addi r4, r4, 0x7e
    bl fn_800C45B8
    lis r4, lbl_80272C64@ha
    stw r3, lbl_803678D4
    addi r4, r4, lbl_80272C64@l
    mr r3, r30
    addi r4, r4, 0x7e
    li r5, 0x0
    bl fn_800C45B8
    stw r3, 0x4(r31)
    mr r4, r30
    lwz r3, lbl_803678D4
    bl DCFlushRange
    lwz r3, 0x4(r31)
    mr r4, r30
    bl DCFlushRange
    lwz r4, lbl_803678D4
    lis r3, lbl_80272C64@ha
    lwz r0, 0x4(r31)
    addi r3, r3, lbl_80272C64@l
    stw r4, lbl_803678DC
    addi r4, r3, 0x7f
    stw r0, lbl_803678E0
    lwz r3, 0x3c(r29)
    bl fn_8006135C
    cmpwi r3, 0x0
    bge L800EE474
    li r3, 0x0
    bl fn_800056A0
    L800EE474:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800EE490(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8028E558@ha
    li r4, 0x4
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8028E558@l
    stw r31, 0xc(r1)
    bl fn_8000CAF0
    mr r31, r3
    bl fn_800EE124
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800EE4D0(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stfd f31, 0xa0(r1)
    psq_st f31, 0xa8(r1), 0, 0
    stfd f30, 0x90(r1)
    psq_st f30, 0x98(r1), 0, 0
    stfd f29, 0x80(r1)
    psq_st f29, 0x88(r1), 0, 0
    stfd f28, 0x70(r1)
    psq_st f28, 0x78(r1), 0, 0
    stfd f27, 0x60(r1)
    psq_st f27, 0x68(r1), 0, 0
    stfd f26, 0x50(r1)
    psq_st f26, 0x58(r1), 0, 0
    stmw r27, 0x3c(r1)
    lwz r30, lbl_803678DC
    mr r29, r3
    cmplwi r30, 0x0
    beq L800EE638
    lwz r0, 0x30(r29)
    lis r28, 0x4330
    stw r28, 0x8(r1)
    li r31, 0x0
    xoris r0, r0, 0x8000
    lfd f27, lbl_80369FB0
    stw r0, 0xc(r1)
    lfs f0, lbl_80369F90
    lfd f1, 0x8(r1)
    lwz r27, lbl_803678E0
    fsubs f1, f1, f27
    lfd f28, lbl_80369F98
    lfs f29, lbl_80369FA0
    lfs f30, lbl_80369FA4
    fmuls f26, f1, f0
    lfs f31, lbl_80369FA8
    L800EE560:
    xoris r0, r31, 0x8000
    stw r28, 0x8(r1)
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f27
    fmuls f0, f0, f29
    fadds f0, f0, f26
    fmul f1, f28, f0
    frsp f1, f1
    bl sin
    frsp f0, f1
    srawi r0, r31, 2
    clrlslwi r3, r31, 30, 2
    addi r31, r31, 0x1
    slwi r0, r0, 4
    li r4, 0x80
    fmuls f0, f30, f0
    add r5, r3, r0
    addi r0, r5, 0x2
    cmpwi r31, 0x10
    slwi r7, r0, 1
    addi r3, r5, 0x1
    fadds f0, f31, f0
    addi r0, r5, 0x3
    slwi r6, r5, 1
    slwi r8, r3, 1
    add r3, r27, r6
    slwi r0, r0, 1
    fctiwz f0, f0
    add r6, r27, r7
    add r7, r27, r0
    add r5, r27, r8
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    stfd f0, 0x18(r1)
    stb r0, 0x0(r3)
    lwz r0, 0x1c(r1)
    stb r4, 0x1(r3)
    stb r0, 0x0(r5)
    stfd f0, 0x20(r1)
    stfd f0, 0x28(r1)
    lwz r3, 0x24(r1)
    stb r4, 0x1(r5)
    lwz r0, 0x2c(r1)
    stb r3, 0x0(r6)
    stb r4, 0x1(r6)
    stb r0, 0x0(r7)
    stb r4, 0x1(r7)
    blt L800EE560
    mr r3, r27
    li r4, 0x80
    bl DCFlushRange
    stw r30, lbl_803678E0
    stw r27, lbl_803678DC
    L800EE638:
    lwz r0, 0x3c(r29)
    cmplwi r0, 0x0
    beq L800EE65C
    lis r4, fn_800F047C@ha
    li r3, 0x3
    addi r5, r4, fn_800F047C@l
    li r6, 0x0
    li r4, 0x1
    bl fn_80067708
    L800EE65C:
    lwz r3, 0x30(r29)
    lfs f0, lbl_80369FAC
    addi r0, r3, 0x1
    stw r0, 0x30(r29)
    lfs f1, 0x34(r29)
    fadds f0, f1, f0
    stfs f0, 0x34(r29)
    psq_l f31, 0xa8(r1), 0, 0
    lfd f31, 0xa0(r1)
    psq_l f30, 0x98(r1), 0, 0
    lfd f30, 0x90(r1)
    psq_l f29, 0x88(r1), 0, 0
    lfd f29, 0x80(r1)
    psq_l f28, 0x78(r1), 0, 0
    lfd f28, 0x70(r1)
    psq_l f27, 0x68(r1), 0, 0
    lfd f27, 0x60(r1)
    psq_l f26, 0x58(r1), 0, 0
    lfd f26, 0x50(r1)
    lmw r27, 0x3c(r1)
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_800EE6BC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r3, lbl_803678D0
    cmplwi r3, 0x0
    beq L800EE6E4
    bl fn_800C4588
    li r0, 0x0
    stw r0, lbl_803678D0
    L800EE6E4:
    lwz r3, lbl_803678D4
    cmplwi r3, 0x0
    beq L800EE6FC
    bl fn_800C4588
    li r0, 0x0
    stw r0, lbl_803678D4
    L800EE6FC:
    la r31, lbl_803678D4(r0)
    lwz r3, 0x4(r31)
    cmplwi r3, 0x0
    beq L800EE718
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0x4(r31)
    L800EE718:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800EE72C(...) {
    nofralloc
    stwu r1, -0x2e0(r1)
    mflr r0
    stw r0, 0x2e4(r1)
    stfd f31, 0x2d0(r1)
    psq_st f31, 0x2d8(r1), 0, 0
    stmw r24, 0x2b0(r1)
    lis r5, lbl_80272C00@ha
    mr r29, r3
    mr r28, r4
    addi r31, r5, lbl_80272C00@l
    bl fn_8006A37C
    mr r24, r3
    bl fn_80060664
    mr r25, r3
    bl fn_8006A374
    lwz r27, 0x14(r29)
    mr r26, r3
    addi r3, r1, 0x22c
    bl fn_8006A384
    mr r3, r24
    mr r4, r26
    bl fn_80069010
    mr r3, r24
    mr r4, r26
    mr r5, r29
    bl fn_800690D4
    mr r3, r24
    mr r4, r25
    mr r5, r26
    mr r6, r29
    bl fn_80069810
    mr r3, r24
    mr r4, r25
    mr r5, r26
    mr r6, r27
    mr r7, r28
    bl fn_80069354
    bl fn_80068548
    lwz r5, 0x58(r31)
    mr r4, r3
    lwz r6, 0x5c(r31)
    addi r3, r4, 0xe0
    lwz r0, 0x60(r31)
    addi r4, r4, 0xd4
    stw r5, 0x88(r1)
    addi r5, r1, 0x88
    stw r6, 0x8c(r1)
    stw r0, 0x90(r1)
    bl fn_802031A8
    addi r3, r1, 0x88
    bl fn_8020322C
    lfs f0, lbl_80369FB8
    fcmpo cr0, f1, f0
    ble L800EE82C
    addi r3, r1, 0x88
    mr r4, r3
    bl fn_802031E8
    lfs f1, 0x8c(r1)
    lfs f0, lbl_80369FB8
    fcmpo cr0, f1, f0
    bge L800EE82C
    lfs f0, lbl_80369FBC
    fmuls f0, f1, f0
    stfs f0, 0x8c(r1)
    L800EE82C:
    lfs f31, 0x8c(r1)
    bl fn_80040844
    mr. r30, r3
    bne L800EE844
    li r3, 0x1
    b L800EEED4
    L800EE844:
    lwz r4, lbl_803678DC
    addi r3, r1, 0xac
    li r5, 0x4
    li r6, 0x10
    li r7, 0x3
    li r8, 0x1
    li r9, 0x1
    li r10, 0x0
    bl GXInitTexObj
    lfs f1, lbl_80369FB8
    addi r3, r1, 0xac
    li r4, 0x1
    li r5, 0x1
    fmr f2, f1
    li r6, 0x0
    fmr f3, f1
    li r7, 0x0
    li r8, 0x0
    bl GXInitTexObjLOD
    bl fn_80069E7C
    mr r26, r3
    bl fn_80069DBC
    mr r28, r3
    bl fn_80069D58
    mr r25, r3
    bl fn_80069E18
    mr r29, r3
    bl fn_80069CFC
    lfs f0, lbl_80369FB8
    mr r27, r3
    lfs f1, lbl_80369FC0
    addi r4, r1, 0x94
    stfs f0, 0x98(r1)
    li r3, 0x1
    li r5, 0x1
    stfs f1, 0x94(r1)
    stfs f0, 0x9c(r1)
    stfs f0, 0xa0(r1)
    stfs f1, 0xa4(r1)
    stfs f0, 0xa8(r1)
    bl GXSetIndTexMtx
    lwz r5, 0x1c(r31)
    lwz r4, 0x24(r31)
    lwz r3, 0x28(r31)
    lwz r0, 0x30(r31)
    stw r5, 0x70(r1)
    lfs f0, lbl_80369FB8
    lwz r10, 0x20(r31)
    lwz r7, 0x2c(r31)
    stw r4, 0x78(r1)
    lwz r4, 0x34(r31)
    stw r3, 0x7c(r1)
    lwz r3, 0x38(r31)
    stw r0, 0x84(r1)
    lwz r0, 0x3c(r31)
    stfs f0, 0x70(r1)
    stfs f0, 0x78(r1)
    lwz r9, 0x70(r1)
    stfs f0, 0x7c(r1)
    lwz r8, 0x78(r1)
    stfs f0, 0x84(r1)
    lwz r6, 0x7c(r1)
    lwz r5, 0x84(r1)
    stw r10, 0x74(r1)
    stw r9, 0x4c(r1)
    stw r10, 0x50(r1)
    stw r8, 0x54(r1)
    stw r7, 0x80(r1)
    stw r6, 0x58(r1)
    stw r7, 0x5c(r1)
    stw r5, 0x60(r1)
    stw r4, 0x64(r1)
    stw r3, 0x68(r1)
    stw r0, 0x6c(r1)
    bl fn_80040844
    mr r24, r3
    addi r4, r1, 0x4c
    mr r5, r4
    addi r3, r24, 0x70
    bl fn_802029C4
    addi r4, r1, 0x58
    addi r3, r24, 0x70
    mr r5, r4
    bl fn_802029C4
    addi r4, r1, 0x64
    addi r3, r24, 0x70
    mr r5, r4
    bl fn_802029C4
    addi r3, r1, 0x12c
    addi r4, r1, 0x4c
    addi r5, r1, 0x64
    addi r6, r1, 0x58
    bl fn_802026E4
    lfs f5, lbl_80369FC8
    addi r3, r1, 0x15c
    lfs f1, lbl_80369FBC
    lfs f2, lbl_80369FC4
    fmr f6, f5
    fmr f3, f1
    fmr f4, f2
    fmr f7, f5
    fmr f8, f5
    bl fn_8020293C
    addi r3, r1, 0x12c
    addi r4, r1, 0x22c
    mr r5, r3
    bl fn_80202024
    addi r3, r1, 0x15c
    addi r4, r1, 0x12c
    addi r5, r1, 0x25c
    bl fn_80202024
    mr r4, r25
    addi r3, r1, 0x25c
    li r5, 0x0
    bl GXLoadTexMtxImm
    mr r3, r28
    mr r6, r25
    li r4, 0x0
    li r5, 0x0
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    mr r4, r29
    addi r3, r1, 0xac
    bl GXLoadTexObj
    mr r3, r27
    mr r4, r28
    mr r5, r29
    bl GXSetIndTexOrder
    mr r3, r27
    li r4, 0x0
    li r5, 0x0
    bl GXSetIndTexCoordScale
    mr r3, r26
    mr r4, r27
    li r5, 0x1
    li r6, 0x0
    li r7, 0x1
    bl GXSetTevIndWarp
    lwz r24, 0x2c(r30)
    cmplwi r24, 0x0
    beq L800EECA4
    lfs f1, 0x38(r24)
    lfs f0, lbl_80369FB8
    fcmpu cr0, f1, f0
    beq L800EECA4
    lwz r4, lbl_803678D0
    addi r3, r1, 0xac
    li r5, 0x130
    li r6, 0xe0
    li r7, 0x4
    li r8, 0x0
    li r9, 0x0
    li r10, 0x0
    bl GXInitTexObj
    lfs f1, lbl_80369FB8
    addi r3, r1, 0xac
    li r4, 0x1
    li r5, 0x1
    fmr f2, f1
    li r6, 0x0
    fmr f3, f1
    li r7, 0x0
    li r8, 0x0
    bl GXInitTexObjLOD
    bl fn_80069DBC
    mr r26, r3
    bl fn_80069EA8
    mr r25, r3
    bl fn_80069E18
    mr r28, r3
    bl fn_80069D58
    lfs f3, lbl_80369FC8
    mr r27, r3
    lfs f1, lbl_80369FCC
    addi r3, r1, 0x1ec
    fmr f4, f3
    lfs f2, lbl_80369FD0
    fmr f5, f3
    fmr f6, f3
    bl fn_80202870
    bl fn_80067FDC
    addi r4, r1, 0x1bc
    bl fn_80201FF0
    addi r3, r1, 0x1bc
    addi r4, r1, 0x22c
    addi r5, r1, 0x18c
    bl fn_80202024
    addi r4, r1, 0x18c
    addi r3, r1, 0x1ec
    mr r5, r4
    bl fn_80202024
    mr r4, r27
    addi r3, r1, 0x18c
    li r5, 0x0
    bl GXLoadTexMtxImm
    mr r3, r26
    mr r6, r27
    li r4, 0x0
    li r5, 0x0
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    mr r4, r28
    addi r3, r1, 0xac
    bl GXLoadTexObj
    mr r3, r25
    mr r4, r26
    mr r5, r28
    li r6, 0x4
    bl GXSetTevOrder
    fmr f4, f31
    lfs f1, lbl_80369FA4
    lfs f2, lbl_80369FA8
    lfs f3, lbl_80369FC4
    bl fn_80059F64
    fctiwz f0, f1
    lis r0, 0x4330
    stw r0, 0x298(r1)
    lfd f2, lbl_80369FB0
    stfd f0, 0x290(r1)
    lfs f0, 0x38(r24)
    lwz r5, 0x294(r1)
    xoris r0, r5, 0x8000
    stw r0, 0x29c(r1)
    lfd f1, 0x298(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x2a0(r1)
    lwz r5, 0x2a4(r1)
    cmpwi r5, 0x0
    bge L800EEBEC
    li r5, 0x0
    L800EEBEC:
    cmpwi r5, 0xff
    ble L800EEBF8
    li r5, 0xff
    L800EEBF8:
    lwz r0, lbl_8036C4D4
    addi r4, r1, 0x8
    li r3, 0x3
    stw r0, 0xc(r1)
    stb r5, 0xc(r1)
    stb r5, 0xd(r1)
    stb r5, 0xe(r1)
    stb r5, 0xf(r1)
    lwz r0, 0xc(r1)
    stw r0, 0x8(r1)
    bl GXSetTevKColor
    mr r3, r25
    li r4, 0xf
    bl GXSetTevKColorSel
    mr r3, r25
    li r4, 0x1f
    bl GXSetTevKAlphaSel
    mr r3, r25
    li r4, 0x0
    li r5, 0x8
    li r6, 0xe
    li r7, 0xf
    bl GXSetTevColorIn
    mr r3, r25
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevColorOp
    mr r3, r25
    li r4, 0x7
    li r5, 0x7
    li r6, 0x7
    li r7, 0x0
    bl GXSetTevAlphaIn
    mr r3, r25
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevAlphaOp
    L800EECA4:
    lwz r4, lbl_803678DC
    addi r3, r1, 0xac
    li r5, 0x4
    li r6, 0x10
    li r7, 0x3
    li r8, 0x1
    li r9, 0x1
    li r10, 0x0
    bl GXInitTexObj
    lfs f1, lbl_80369FB8
    addi r3, r1, 0xac
    li r4, 0x1
    li r5, 0x1
    fmr f2, f1
    li r6, 0x0
    fmr f3, f1
    li r7, 0x0
    li r8, 0x0
    bl GXInitTexObjLOD
    bl fn_80069E7C
    mr r30, r3
    bl fn_80069DBC
    mr r29, r3
    bl fn_80069D58
    mr r28, r3
    bl fn_80069E18
    mr r27, r3
    bl fn_80069CFC
    lfs f0, lbl_80369FB8
    mr r26, r3
    lfs f1, lbl_80369FC0
    addi r4, r1, 0x94
    stfs f0, 0x98(r1)
    li r3, 0x1
    li r5, 0x1
    stfs f1, 0x94(r1)
    stfs f0, 0x9c(r1)
    stfs f0, 0xa0(r1)
    stfs f1, 0xa4(r1)
    stfs f0, 0xa8(r1)
    bl GXSetIndTexMtx
    lwz r5, 0x1c(r31)
    lwz r4, 0x24(r31)
    lwz r3, 0x28(r31)
    lwz r0, 0x30(r31)
    stw r5, 0x34(r1)
    lfs f0, lbl_80369FB8
    lwz r10, 0x20(r31)
    lwz r7, 0x2c(r31)
    stw r4, 0x3c(r1)
    lwz r4, 0x34(r31)
    stw r3, 0x40(r1)
    lwz r3, 0x38(r31)
    stw r0, 0x48(r1)
    lwz r0, 0x3c(r31)
    stfs f0, 0x34(r1)
    stfs f0, 0x3c(r1)
    lwz r9, 0x34(r1)
    stfs f0, 0x40(r1)
    lwz r8, 0x3c(r1)
    stfs f0, 0x48(r1)
    lwz r6, 0x40(r1)
    lwz r5, 0x48(r1)
    stw r10, 0x38(r1)
    stw r9, 0x10(r1)
    stw r10, 0x14(r1)
    stw r8, 0x18(r1)
    stw r7, 0x44(r1)
    stw r6, 0x1c(r1)
    stw r7, 0x20(r1)
    stw r5, 0x24(r1)
    stw r4, 0x28(r1)
    stw r3, 0x2c(r1)
    stw r0, 0x30(r1)
    bl fn_80040844
    mr r25, r3
    addi r4, r1, 0x10
    mr r5, r4
    addi r3, r25, 0x70
    bl fn_802029C4
    addi r4, r1, 0x1c
    addi r3, r25, 0x70
    mr r5, r4
    bl fn_802029C4
    addi r4, r1, 0x28
    addi r3, r25, 0x70
    mr r5, r4
    bl fn_802029C4
    addi r3, r1, 0xcc
    addi r4, r1, 0x10
    addi r5, r1, 0x28
    addi r6, r1, 0x1c
    bl fn_802026E4
    lfs f5, lbl_80369FC8
    addi r3, r1, 0xfc
    lfs f1, lbl_80369FBC
    lfs f2, lbl_80369FC4
    fmr f6, f5
    fmr f3, f1
    fmr f4, f2
    fmr f7, f5
    fmr f8, f5
    bl fn_8020293C
    addi r3, r1, 0xcc
    addi r4, r1, 0x22c
    mr r5, r3
    bl fn_80202024
    addi r3, r1, 0xfc
    addi r4, r1, 0xcc
    addi r5, r1, 0x25c
    bl fn_80202024
    mr r4, r28
    addi r3, r1, 0x25c
    li r5, 0x0
    bl GXLoadTexMtxImm
    mr r3, r29
    mr r6, r28
    li r4, 0x0
    li r5, 0x0
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    mr r4, r27
    addi r3, r1, 0xac
    bl GXLoadTexObj
    mr r3, r26
    mr r4, r29
    mr r5, r27
    bl GXSetIndTexOrder
    mr r3, r26
    li r4, 0x0
    li r5, 0x0
    bl GXSetIndTexCoordScale
    mr r3, r30
    mr r4, r26
    li r5, 0x1
    li r6, 0x0
    li r7, 0x1
    bl GXSetTevIndWarp
    li r3, 0x1
    L800EEED4:
    psq_l f31, 0x2d8(r1), 0, 0
    lfd f31, 0x2d0(r1)
    lmw r24, 0x2b0(r1)
    lwz r0, 0x2e4(r1)
    mtlr r0
    addi r1, r1, 0x2e0
    blr
}

asm void fn_800EEEF0(...) {
    nofralloc
    stwu r1, -0x170(r1)
    mflr r0
    stw r0, 0x174(r1)
    stfd f31, 0x160(r1)
    psq_st f31, 0x168(r1), 0, 0
    stmw r26, 0x148(r1)
    lis r5, lbl_80272C00@ha
    mr r27, r3
    mr r26, r4
    addi r3, r1, 0xc4
    addi r31, r5, lbl_80272C00@l
    bl fn_8006A384
    bl fn_80069EA8
    mr r30, r3
    bl fn_80069E18
    mr r28, r3
    bl fn_80069DBC
    lbz r0, 0x6(r27)
    mr r29, r3
    lwz r4, 0x14(r27)
    mulli r0, r0, 0x1c
    add r3, r4, r0
    lhz r27, -0x18(r3)
    bl fn_80040844
    lbz r4, 0x5f(r3)
    lis r11, 0x4330
    lbz r0, 0x5e(r3)
    stw r4, 0x134(r1)
    lbz r12, 0x60(r3)
    stw r11, 0x130(r1)
    lfd f2, lbl_80369FD8
    lfd f0, 0x130(r1)
    stw r0, 0x13c(r1)
    fsubs f1, f0, f2
    lfs f5, 0x6c(r3)
    stw r11, 0x138(r1)
    lfs f3, lbl_80369FD4
    lfd f0, 0x138(r1)
    fmuls f1, f1, f5
    lwz r6, 0x1c(r31)
    fsubs f0, f0, f2
    lwz r3, 0x24(r31)
    lwz r0, 0x28(r31)
    fmuls f4, f3, f1
    lwz r5, 0x30(r31)
    fmuls f0, f0, f5
    lwz r10, 0x20(r31)
    lwz r7, 0x2c(r31)
    stw r3, 0x34(r1)
    fmuls f1, f3, f0
    lwz r4, 0x34(r31)
    stw r6, 0x2c(r1)
    lwz r3, 0x38(r31)
    stw r0, 0x38(r1)
    lwz r0, 0x3c(r31)
    stw r5, 0x40(r1)
    lfs f0, lbl_80369FC8
    stfs f1, 0x2c(r1)
    stfs f4, 0x34(r1)
    lwz r9, 0x2c(r1)
    stfs f1, 0x38(r1)
    lwz r8, 0x34(r1)
    stfs f4, 0x40(r1)
    lwz r6, 0x38(r1)
    lwz r5, 0x40(r1)
    stw r12, 0x12c(r1)
    stw r11, 0x128(r1)
    lfd f1, 0x128(r1)
    stw r10, 0x30(r1)
    fsubs f1, f1, f2
    stw r9, 0x8(r1)
    fmuls f1, f1, f5
    stw r10, 0xc(r1)
    stw r8, 0x10(r1)
    fmuls f1, f3, f1
    stw r7, 0x3c(r1)
    fmuls f31, f1, f0
    stw r6, 0x14(r1)
    stw r7, 0x18(r1)
    stw r5, 0x1c(r1)
    stw r4, 0x20(r1)
    stw r3, 0x24(r1)
    stw r0, 0x28(r1)
    bl fn_80040844
    mr r31, r3
    addi r4, r1, 0x8
    mr r5, r4
    addi r3, r31, 0x70
    bl fn_802029C4
    addi r4, r1, 0x14
    addi r3, r31, 0x70
    mr r5, r4
    bl fn_802029C4
    addi r4, r1, 0x20
    addi r3, r31, 0x70
    mr r5, r4
    bl fn_802029C4
    addi r3, r1, 0x64
    addi r4, r1, 0x8
    addi r5, r1, 0x20
    addi r6, r1, 0x14
    bl fn_802026E4
    fneg f1, f31
    lfs f5, lbl_80369FC8
    fmr f2, f31
    addi r3, r1, 0x94
    fmr f4, f31
    fmr f3, f1
    fmr f6, f5
    fmr f7, f5
    fmr f8, f5
    bl fn_8020293C
    addi r3, r1, 0x64
    addi r4, r1, 0xc4
    mr r5, r3
    bl fn_80202024
    addi r3, r1, 0x94
    addi r4, r1, 0x64
    addi r5, r1, 0xf4
    bl fn_80202024
    bl fn_80069D58
    mr r0, r3
    addi r3, r1, 0xf4
    mr r31, r0
    li r5, 0x0
    mr r4, r31
    bl GXLoadTexMtxImm
    mr r3, r29
    mr r6, r31
    li r4, 0x0
    li r5, 0x0
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    mr r3, r26
    mr r5, r27
    addi r4, r1, 0x44
    bl fn_8006ECCC
    mr r4, r28
    addi r3, r1, 0x44
    bl GXLoadTexObj
    mr r3, r30
    mr r4, r29
    mr r5, r28
    li r6, 0x4
    bl GXSetTevOrder
    mr r3, r30
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevColorOp
    mr r3, r30
    li r4, 0xf
    li r5, 0x0
    li r6, 0x8
    li r7, 0xf
    bl GXSetTevColorIn
    mr r3, r30
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevAlphaOp
    mr r3, r30
    li r4, 0x7
    li r5, 0x7
    li r6, 0x7
    li r7, 0x0
    bl GXSetTevAlphaIn
    li r3, 0x1
    psq_l f31, 0x168(r1), 0, 0
    lfd f31, 0x160(r1)
    lmw r26, 0x148(r1)
    lwz r0, 0x174(r1)
    mtlr r0
    addi r1, r1, 0x170
    blr
}

asm void fn_800EF1C0(...) {
    nofralloc
    stwu r1, -0x100(r1)
    mflr r0
    stw r0, 0x104(r1)
    stw r31, 0xfc(r1)
    stw r30, 0xf8(r1)
    stw r29, 0xf4(r1)
    stw r28, 0xf0(r1)
    bl fn_80069DBC
    mr r30, r3
    bl fn_80069EA8
    mr r31, r3
    bl fn_80069E18
    mr r29, r3
    bl fn_80069D58
    mr r28, r3
    bl fn_80068548
    mr r6, r3
    addi r3, r1, 0x58
    addi r4, r6, 0xd4
    addi r5, r6, 0xec
    addi r6, r6, 0xe0
    bl fn_802026E4
    lfs f3, lbl_80369FC8
    addi r3, r1, 0x88
    lfs f1, lbl_80369FCC
    fmr f5, f3
    lfs f2, lbl_80369FD0
    fmr f6, f3
    lfs f4, lbl_80369FE0
    bl fn_80202870
    addi r3, r1, 0x28
    bl fn_8006A384
    addi r3, r1, 0x58
    addi r4, r1, 0x28
    addi r5, r1, 0xb8
    bl fn_80202024
    addi r4, r1, 0xb8
    addi r3, r1, 0x88
    mr r5, r4
    bl fn_80202024
    addi r3, r1, 0x8
    bl fn_8004D5D4
    mr r4, r29
    addi r3, r1, 0x8
    bl GXLoadTexObj
    mr r4, r28
    addi r3, r1, 0xb8
    li r5, 0x0
    bl GXLoadTexMtxImm
    mr r3, r30
    mr r6, r28
    li r4, 0x0
    li r5, 0x0
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    mr r3, r31
    mr r4, r30
    mr r5, r29
    li r6, 0x4
    bl GXSetTevOrder
    mr r3, r31
    li r4, 0xf
    li r5, 0xf
    li r6, 0xf
    li r7, 0x0
    bl GXSetTevColorIn
    mr r3, r31
    li r4, 0x1
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevColorOp
    mr r3, r31
    li r4, 0x2
    bl GXSetTevKAlphaSel
    mr r3, r31
    li r4, 0x7
    li r5, 0x6
    li r6, 0x4
    li r7, 0x0
    bl GXSetTevAlphaIn
    mr r3, r31
    li r4, 0x1
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevAlphaOp
    li r3, 0x4
    li r4, 0x0
    li r5, 0x1
    li r6, 0x0
    li r7, 0x0
    bl GXSetAlphaCompare
    lwz r0, 0x104(r1)
    li r3, 0x1
    lwz r31, 0xfc(r1)
    lwz r30, 0xf8(r1)
    lwz r29, 0xf4(r1)
    lwz r28, 0xf0(r1)
    mtlr r0
    addi r1, r1, 0x100
    blr
}

asm void fn_800EF364(...) {
    nofralloc
    stwu r1, -0x2d0(r1)
    mflr r0
    stw r0, 0x2d4(r1)
    stfd f31, 0x2c0(r1)
    psq_st f31, 0x2c8(r1), 0, 0
    stmw r23, 0x29c(r1)
    lis r5, lbl_80272C00@ha
    mr r26, r3
    mr r27, r4
    addi r30, r5, lbl_80272C00@l
    bl fn_8006A37C
    mr r31, r3
    bl fn_80060664
    lwz r9, 0x40(r30)
    mr r29, r3
    lwz r8, 0x44(r30)
    li r3, 0x1
    lwz r7, 0x48(r30)
    lwz r6, 0x4c(r30)
    lwz r5, 0x50(r30)
    lwz r0, 0x54(r30)
    lwz r4, 0x14(r26)
    stw r9, 0xd8(r1)
    lfs f31, lbl_80369FB8
    stw r8, 0xdc(r1)
    lhz r28, 0x4(r4)
    stw r7, 0xe0(r1)
    stw r6, 0xcc(r1)
    stw r5, 0xd0(r1)
    stw r0, 0xd4(r1)
    bl GXSetNumChans
    li r3, 0x0
    li r4, 0x1
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x2
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x2
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x2
    li r9, 0x2
    bl GXSetChanCtrl
    lbz r0, 0xb(r31)
    lis r3, 0x8081
    lbz r4, 0x8(r31)
    subi r5, r3, 0x7f7f
    mulli r0, r0, 0xff
    lbz r7, 0x9(r31)
    lbz r6, 0xa(r31)
    li r3, 0x4
    mulli r8, r4, 0xff
    addi r4, r1, 0x10
    mulhw r5, r5, r0
    srawi r8, r8, 7
    addze r8, r8
    stb r8, 0x14(r1)
    mulli r7, r7, 0xff
    add r0, r5, r0
    srawi r7, r7, 7
    addze r7, r7
    mulli r6, r6, 0xff
    stb r7, 0x15(r1)
    srawi r5, r6, 7
    addze r5, r5
    srawi r0, r0, 7
    stb r5, 0x16(r1)
    srwi r5, r0, 31
    add r0, r0, r5
    stb r0, 0x17(r1)
    lwz r0, 0x14(r1)
    stw r0, 0x10(r1)
    bl GXSetChanMatColor
    bl fn_80067478
    lwz r0, 0x0(r3)
    addi r4, r1, 0xc
    li r3, 0x4
    stw r0, 0xc(r1)
    bl GXSetChanAmbColor
    addi r3, r1, 0x224
    bl fn_8006A384
    cmplwi r29, 0x0
    beq L800EF510
    lfs f1, lbl_80369FB8
    mr r3, r29
    li r4, 0x0
    bl fn_8006469C
    stfs f1, 0xd8(r1)
    mr r3, r29
    lfs f1, lbl_80369FC4
    li r4, 0x0
    bl fn_8006469C
    stfs f1, 0xdc(r1)
    mr r3, r29
    lfs f1, lbl_80369FE4
    li r4, 0x0
    bl fn_8006469C
    stfs f1, 0xcc(r1)
    mr r3, r29
    lfs f1, lbl_80369FE8
    li r4, 0x0
    bl fn_8006469C
    stfs f1, 0xd0(r1)
    L800EF510:
    bl fn_80040844
    mr. r31, r3
    beq L800EF524
    lwz r3, 0x2c(r31)
    lfs f31, 0x34(r3)
    L800EF524:
    lfs f1, 0xd8(r1)
    lfs f0, 0xdc(r1)
    fmuls f3, f1, f31
    lwz r10, 0x20(r30)
    fmuls f2, f0, f31
    lwz r7, 0x2c(r30)
    lwz r5, 0x1c(r30)
    lwz r4, 0x24(r30)
    lwz r3, 0x28(r30)
    fneg f4, f2
    lwz r0, 0x30(r30)
    fneg f5, f3
    stw r5, 0xb4(r1)
    lfs f1, 0xcc(r1)
    stw r4, 0xbc(r1)
    lfs f0, 0xd0(r1)
    fmuls f1, f1, f31
    stw r3, 0xc0(r1)
    fmuls f0, f0, f31
    lwz r4, 0x34(r30)
    stw r0, 0xc8(r1)
    lwz r3, 0x38(r30)
    stfs f5, 0xb4(r1)
    lwz r0, 0x3c(r30)
    stfs f4, 0xbc(r1)
    lwz r9, 0xb4(r1)
    stfs f5, 0xc0(r1)
    lwz r8, 0xbc(r1)
    stfs f4, 0xc8(r1)
    lwz r6, 0xc0(r1)
    lwz r5, 0xc8(r1)
    stfs f3, 0xd8(r1)
    stfs f2, 0xdc(r1)
    stfs f1, 0xcc(r1)
    stfs f0, 0xd0(r1)
    stw r10, 0xb8(r1)
    stw r9, 0x90(r1)
    stw r10, 0x94(r1)
    stw r8, 0x98(r1)
    stw r7, 0xc4(r1)
    stw r6, 0x9c(r1)
    stw r7, 0xa0(r1)
    stw r5, 0xa4(r1)
    stw r4, 0xa8(r1)
    stw r3, 0xac(r1)
    stw r0, 0xb0(r1)
    bl fn_80040844
    mr r29, r3
    addi r4, r1, 0x90
    mr r5, r4
    addi r3, r29, 0x70
    bl fn_802029C4
    addi r4, r1, 0x9c
    addi r3, r29, 0x70
    mr r5, r4
    bl fn_802029C4
    addi r4, r1, 0xa8
    addi r3, r29, 0x70
    mr r5, r4
    bl fn_802029C4
    addi r3, r1, 0x1c4
    addi r4, r1, 0x90
    addi r5, r1, 0xa8
    addi r6, r1, 0x9c
    bl fn_802026E4
    lfs f2, lbl_80369FEC
    addi r3, r1, 0x1f4
    lfs f5, lbl_80369FC8
    fneg f31, f2
    fmr f4, f2
    fmr f6, f5
    fmr f1, f31
    fmr f3, f31
    fmr f7, f5
    fmr f8, f5
    bl fn_8020293C
    addi r3, r1, 0x1c4
    addi r4, r1, 0x224
    mr r5, r3
    bl fn_80202024
    addi r3, r1, 0x1f4
    addi r4, r1, 0x1c4
    addi r5, r1, 0x254
    bl fn_80202024
    bl fn_80069D58
    mr r0, r3
    addi r3, r1, 0x254
    mr r29, r0
    li r5, 0x0
    mr r4, r29
    bl GXLoadTexMtxImm
    bl fn_80069DBC
    mr r24, r3
    bl fn_80069EA8
    mr r23, r3
    bl fn_80069E18
    mr r0, r3
    mr r3, r27
    mr r25, r0
    mr r5, r28
    addi r4, r1, 0xe4
    bl fn_8006ECCC
    mr r4, r25
    addi r3, r1, 0xe4
    bl GXLoadTexObj
    mr r3, r24
    mr r6, r29
    li r4, 0x0
    li r5, 0x0
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    mr r3, r23
    mr r4, r24
    mr r5, r25
    li r6, 0x4
    bl GXSetTevOrder
    bl fn_80068548
    lfs f4, 0x100(r3)
    lfs f0, lbl_80369FB8
    fcmpo cr0, f4, f0
    bge L800EF710
    fmr f4, f0
    L800EF710:
    lfs f0, lbl_80369FF0
    fcmpo cr0, f4, f0
    ble L800EF720
    fmr f4, f0
    L800EF720:
    lfs f1, lbl_80369FF4
    lfs f2, lbl_80369FF8
    lfs f3, lbl_80369FF0
    bl fn_80059F64
    fctiwz f0, f1
    addi r4, r1, 0x8
    li r3, 0x3
    stfd f0, 0x288(r1)
    lwz r0, 0x28c(r1)
    stb r0, 0x17(r1)
    lwz r0, 0x14(r1)
    stw r0, 0x8(r1)
    bl GXSetTevKColor
    mr r3, r23
    li r4, 0x1f
    bl GXSetTevKAlphaSel
    mr r3, r23
    li r4, 0xf
    li r5, 0x8
    li r6, 0xa
    li r7, 0xf
    bl GXSetTevColorIn
    mr r3, r23
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevColorOp
    mr r3, r23
    li r4, 0x7
    li r5, 0x7
    li r6, 0x7
    li r7, 0x6
    bl GXSetTevAlphaIn
    mr r3, r23
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevAlphaOp
    lfs f1, 0xd0(r1)
    lfs f0, 0xcc(r1)
    lwz r5, 0x1c(r30)
    fneg f1, f1
    lwz r4, 0x24(r30)
    fneg f0, f0
    lwz r3, 0x28(r30)
    lwz r0, 0x30(r30)
    stw r5, 0x78(r1)
    lwz r10, 0x20(r30)
    lwz r7, 0x2c(r30)
    stw r4, 0x80(r1)
    lwz r4, 0x34(r30)
    stw r3, 0x84(r1)
    lwz r3, 0x38(r30)
    stw r0, 0x8c(r1)
    lwz r0, 0x3c(r30)
    stfs f0, 0x78(r1)
    stfs f1, 0x80(r1)
    lwz r9, 0x78(r1)
    stfs f0, 0x84(r1)
    lwz r8, 0x80(r1)
    stfs f1, 0x8c(r1)
    lwz r6, 0x84(r1)
    lwz r5, 0x8c(r1)
    stw r10, 0x7c(r1)
    stw r9, 0x54(r1)
    stw r10, 0x58(r1)
    stw r8, 0x5c(r1)
    stw r7, 0x88(r1)
    stw r6, 0x60(r1)
    stw r7, 0x64(r1)
    stw r5, 0x68(r1)
    stw r4, 0x6c(r1)
    stw r3, 0x70(r1)
    stw r0, 0x74(r1)
    bl fn_80040844
    mr r29, r3
    addi r4, r1, 0x54
    mr r5, r4
    addi r3, r29, 0x70
    bl fn_802029C4
    addi r4, r1, 0x60
    addi r3, r29, 0x70
    mr r5, r4
    bl fn_802029C4
    addi r4, r1, 0x6c
    addi r3, r29, 0x70
    mr r5, r4
    bl fn_802029C4
    addi r3, r1, 0x164
    addi r4, r1, 0x54
    addi r5, r1, 0x6c
    addi r6, r1, 0x60
    bl fn_802026E4
    lfs f5, lbl_80369FC8
    fmr f2, f31
    lfs f1, lbl_80369FEC
    fmr f3, f31
    fmr f6, f5
    addi r3, r1, 0x194
    fmr f4, f1
    fmr f7, f5
    fmr f8, f5
    bl fn_8020293C
    addi r3, r1, 0x164
    addi r4, r1, 0x224
    mr r5, r3
    bl fn_80202024
    addi r3, r1, 0x194
    addi r4, r1, 0x164
    addi r5, r1, 0x254
    bl fn_80202024
    bl fn_80069D58
    mr r29, r3
    addi r3, r1, 0x254
    li r5, 0x0
    mr r4, r29
    bl GXLoadTexMtxImm
    bl fn_80069DBC
    mr r25, r3
    bl fn_80069EA8
    mr r24, r3
    bl fn_80069E18
    mr r23, r3
    addi r3, r1, 0xe4
    mr r4, r23
    bl GXLoadTexObj
    mr r3, r25
    mr r6, r29
    li r4, 0x0
    li r5, 0x0
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    mr r3, r24
    mr r4, r25
    mr r5, r23
    li r6, 0x4
    bl GXSetTevOrder
    mr r3, r24
    li r4, 0xf
    li r5, 0x8
    li r6, 0xa
    li r7, 0x0
    bl GXSetTevColorIn
    mr r3, r24
    li r4, 0x0
    li r5, 0x0
    li r6, 0x3
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevColorOp
    mr r3, r24
    li r4, 0x7
    li r5, 0x7
    li r6, 0x7
    li r7, 0x0
    bl GXSetTevAlphaIn
    mr r3, r24
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevAlphaOp
    li r3, 0x2
    bl GXSetCullMode
    lbz r0, 0x6(r26)
    cmplwi r0, 0x1
    ble L800EFC0C
    lbz r3, 0x5d(r31)
    lis r4, 0x4330
    lbz r0, 0x5c(r31)
    subfic r3, r3, 0x40
    lwz r10, 0x20(r30)
    subfic r0, r0, 0x40
    lwz r7, 0x2c(r30)
    xoris r5, r3, 0x8000
    lwz r8, 0x1c(r30)
    xoris r3, r0, 0x8000
    stw r5, 0x28c(r1)
    lwz r0, 0x24(r30)
    stw r4, 0x288(r1)
    lwz r6, 0x28(r30)
    lwz r5, 0x30(r30)
    stw r3, 0x294(r1)
    lfd f2, lbl_80369FB0
    stw r4, 0x290(r1)
    lfd f1, 0x288(r1)
    lfd f0, 0x290(r1)
    lwz r4, 0x34(r30)
    fsubs f1, f1, f2
    stw r0, 0x44(r1)
    fsubs f0, f0, f2
    lwz r3, 0x38(r30)
    stw r8, 0x3c(r1)
    lwz r0, 0x3c(r30)
    stw r6, 0x48(r1)
    stw r5, 0x50(r1)
    stfs f0, 0x3c(r1)
    stfs f1, 0x44(r1)
    lwz r9, 0x3c(r1)
    stfs f0, 0x48(r1)
    lwz r8, 0x44(r1)
    stfs f1, 0x50(r1)
    lwz r6, 0x48(r1)
    lwz r5, 0x50(r1)
    stw r10, 0x40(r1)
    stw r9, 0x18(r1)
    stw r10, 0x1c(r1)
    stw r8, 0x20(r1)
    stw r7, 0x4c(r1)
    stw r6, 0x24(r1)
    stw r7, 0x28(r1)
    stw r5, 0x2c(r1)
    stw r4, 0x30(r1)
    stw r3, 0x34(r1)
    stw r0, 0x38(r1)
    bl fn_80040844
    mr r26, r3
    addi r4, r1, 0x18
    mr r5, r4
    addi r3, r26, 0x70
    bl fn_802029C4
    addi r4, r1, 0x24
    addi r3, r26, 0x70
    mr r5, r4
    bl fn_802029C4
    addi r4, r1, 0x30
    addi r3, r26, 0x70
    mr r5, r4
    bl fn_802029C4
    addi r3, r1, 0x104
    addi r4, r1, 0x18
    addi r5, r1, 0x30
    addi r6, r1, 0x24
    bl fn_802026E4
    lfs f5, lbl_80369FC8
    addi r3, r1, 0x134
    lfs f1, lbl_80369FFC
    lfs f2, lbl_80369FA4
    fmr f6, f5
    fmr f3, f1
    fmr f4, f2
    fmr f7, f5
    fmr f8, f5
    bl fn_8020293C
    addi r3, r1, 0x104
    addi r4, r1, 0x224
    mr r5, r3
    bl fn_80202024
    addi r3, r1, 0x134
    addi r4, r1, 0x104
    addi r5, r1, 0x254
    bl fn_80202024
    bl fn_80069D58
    mr r26, r3
    addi r3, r1, 0x254
    li r5, 0x0
    mr r4, r26
    bl GXLoadTexMtxImm
    bl fn_80069DBC
    mr r29, r3
    bl fn_80069EA8
    mr r25, r3
    bl fn_80069E18
    mr r24, r3
    mr r3, r27
    addi r4, r1, 0xe4
    addi r5, r28, 0x1
    bl fn_8006ECCC
    mr r4, r24
    addi r3, r1, 0xe4
    bl GXLoadTexObj
    mr r3, r29
    mr r6, r26
    li r4, 0x0
    li r5, 0x0
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    mr r3, r25
    mr r4, r29
    mr r5, r24
    li r6, 0x4
    bl GXSetTevOrder
    mr r3, r25
    li r4, 0xf
    li r5, 0x8
    li r6, 0xd
    li r7, 0x0
    bl GXSetTevColorIn
    mr r3, r25
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevColorOp
    mr r3, r25
    li r4, 0x7
    li r5, 0x4
    li r6, 0x6
    li r7, 0x0
    bl GXSetTevAlphaIn
    mr r3, r25
    li r4, 0x1
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevAlphaOp
    L800EFC0C:
    li r3, 0x1
    psq_l f31, 0x2c8(r1), 0, 0
    lfd f31, 0x2c0(r1)
    lmw r23, 0x29c(r1)
    lwz r0, 0x2d4(r1)
    mtlr r0
    addi r1, r1, 0x2d0
    blr
}

asm void fn_800EFC2C(...) {
    nofralloc
    stwu r1, -0x170(r1)
    mflr r0
    stw r0, 0x174(r1)
    stfd f31, 0x160(r1)
    psq_st f31, 0x168(r1), 0, 0
    stmw r26, 0x148(r1)
    lis r5, lbl_80272C00@ha
    mr r27, r3
    mr r26, r4
    addi r3, r1, 0xc4
    addi r31, r5, lbl_80272C00@l
    bl fn_8006A384
    bl fn_80069EA8
    mr r30, r3
    bl fn_80069E18
    mr r28, r3
    bl fn_80069DBC
    lbz r0, 0x6(r27)
    mr r29, r3
    lwz r4, 0x14(r27)
    mulli r0, r0, 0x1c
    add r3, r4, r0
    lhz r27, -0x18(r3)
    bl fn_80040844
    lbz r0, 0x5f(r3)
    lis r11, 0x4330
    lbz r4, 0x5e(r3)
    stw r0, 0x134(r1)
    lbz r0, 0x60(r3)
    stw r11, 0x130(r1)
    lwz r8, 0x1c(r31)
    srawi r3, r0, 1
    lwz r0, 0x24(r31)
    xoris r12, r3, 0x8000
    lwz r6, 0x28(r31)
    lwz r5, 0x30(r31)
    stw r4, 0x13c(r1)
    lfd f2, lbl_80369FD8
    lwz r10, 0x20(r31)
    lwz r7, 0x2c(r31)
    stw r11, 0x138(r1)
    lfd f1, 0x130(r1)
    lfd f0, 0x138(r1)
    lwz r4, 0x34(r31)
    fsubs f3, f1, f2
    stw r0, 0x34(r1)
    fsubs f0, f0, f2
    lwz r3, 0x38(r31)
    stw r8, 0x2c(r1)
    lwz r0, 0x3c(r31)
    stw r6, 0x38(r1)
    lfd f1, lbl_80369FB0
    stw r5, 0x40(r1)
    stfs f0, 0x2c(r1)
    stfs f3, 0x34(r1)
    lwz r9, 0x2c(r1)
    stfs f0, 0x38(r1)
    lwz r8, 0x34(r1)
    stfs f3, 0x40(r1)
    lwz r6, 0x38(r1)
    lwz r5, 0x40(r1)
    stw r12, 0x12c(r1)
    stw r11, 0x128(r1)
    lfd f0, 0x128(r1)
    stw r10, 0x30(r1)
    fsubs f31, f0, f1
    stw r9, 0x8(r1)
    stw r10, 0xc(r1)
    stw r8, 0x10(r1)
    stw r7, 0x3c(r1)
    stw r6, 0x14(r1)
    stw r7, 0x18(r1)
    stw r5, 0x1c(r1)
    stw r4, 0x20(r1)
    stw r3, 0x24(r1)
    stw r0, 0x28(r1)
    bl fn_80040844
    mr r31, r3
    addi r4, r1, 0x8
    mr r5, r4
    addi r3, r31, 0x70
    bl fn_802029C4
    addi r4, r1, 0x14
    addi r3, r31, 0x70
    mr r5, r4
    bl fn_802029C4
    addi r4, r1, 0x20
    addi r3, r31, 0x70
    mr r5, r4
    bl fn_802029C4
    addi r3, r1, 0x64
    addi r4, r1, 0x8
    addi r5, r1, 0x20
    addi r6, r1, 0x14
    bl fn_802026E4
    fneg f1, f31
    lfs f5, lbl_80369FC8
    fmr f2, f31
    addi r3, r1, 0x94
    fmr f4, f31
    fmr f3, f1
    fmr f6, f5
    fmr f7, f5
    fmr f8, f5
    bl fn_8020293C
    addi r3, r1, 0x64
    addi r4, r1, 0xc4
    mr r5, r3
    bl fn_80202024
    addi r3, r1, 0x94
    addi r4, r1, 0x64
    addi r5, r1, 0xf4
    bl fn_80202024
    bl fn_80069D58
    mr r0, r3
    addi r3, r1, 0xf4
    mr r31, r0
    li r5, 0x0
    mr r4, r31
    bl GXLoadTexMtxImm
    mr r3, r29
    mr r6, r31
    li r4, 0x0
    li r5, 0x0
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    mr r3, r26
    mr r5, r27
    addi r4, r1, 0x44
    bl fn_8006ECCC
    mr r4, r28
    addi r3, r1, 0x44
    bl GXLoadTexObj
    mr r3, r30
    mr r4, r29
    mr r5, r28
    li r6, 0x4
    bl GXSetTevOrder
    mr r3, r30
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevColorOp
    mr r3, r30
    li r4, 0xf
    li r5, 0x0
    li r6, 0x8
    li r7, 0xf
    bl GXSetTevColorIn
    mr r3, r30
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevAlphaOp
    mr r3, r30
    li r4, 0x7
    li r5, 0x7
    li r6, 0x7
    li r7, 0x0
    bl GXSetTevAlphaIn
    li r3, 0x1
    psq_l f31, 0x168(r1), 0, 0
    lfd f31, 0x160(r1)
    lmw r26, 0x148(r1)
    lwz r0, 0x174(r1)
    mtlr r0
    addi r1, r1, 0x170
    blr
}

asm void fn_800EFEE0(...) {
    nofralloc
    stwu r1, -0x160(r1)
    mflr r0
    lis r5, lbl_80272C00@ha
    stw r0, 0x164(r1)
    stmw r26, 0x148(r1)
    mr r27, r3
    mr r28, r4
    addi r31, r5, lbl_80272C00@l
    bl fn_80040844
    mr r26, r3
    bl fn_8006A37C
    mr r30, r3
    bl fn_8006A374
    mr r0, r3
    addi r3, r1, 0xd4
    mr r29, r0
    bl fn_8006A384
    lbz r3, 0x5d(r26)
    lis r4, 0x4330
    lbz r0, 0x5c(r26)
    subfic r3, r3, 0x40
    lwz r10, 0x20(r31)
    subfic r0, r0, 0x40
    lwz r7, 0x2c(r31)
    xoris r5, r3, 0x8000
    lwz r8, 0x1c(r31)
    xoris r3, r0, 0x8000
    stw r5, 0x13c(r1)
    lwz r0, 0x24(r31)
    stw r4, 0x138(r1)
    lwz r6, 0x28(r31)
    lwz r5, 0x30(r31)
    stw r3, 0x144(r1)
    lfd f2, lbl_80369FB0
    stw r4, 0x140(r1)
    lfd f1, 0x138(r1)
    lfd f0, 0x140(r1)
    lwz r4, 0x34(r31)
    fsubs f1, f1, f2
    stw r0, 0x44(r1)
    fsubs f0, f0, f2
    lwz r3, 0x38(r31)
    stw r8, 0x3c(r1)
    lwz r0, 0x3c(r31)
    stw r6, 0x48(r1)
    stw r5, 0x50(r1)
    stfs f0, 0x3c(r1)
    stfs f1, 0x44(r1)
    lwz r9, 0x3c(r1)
    stfs f0, 0x48(r1)
    lwz r8, 0x44(r1)
    stfs f1, 0x50(r1)
    lwz r6, 0x48(r1)
    lwz r5, 0x50(r1)
    stw r10, 0x40(r1)
    stw r9, 0x18(r1)
    stw r10, 0x1c(r1)
    stw r8, 0x20(r1)
    stw r7, 0x4c(r1)
    stw r6, 0x24(r1)
    stw r7, 0x28(r1)
    stw r5, 0x2c(r1)
    stw r4, 0x30(r1)
    stw r3, 0x34(r1)
    stw r0, 0x38(r1)
    bl fn_80040844
    mr r31, r3
    addi r4, r1, 0x18
    mr r5, r4
    addi r3, r31, 0x70
    bl fn_802029C4
    addi r4, r1, 0x24
    addi r3, r31, 0x70
    mr r5, r4
    bl fn_802029C4
    addi r4, r1, 0x30
    addi r3, r31, 0x70
    mr r5, r4
    bl fn_802029C4
    addi r3, r1, 0x74
    addi r4, r1, 0x18
    addi r5, r1, 0x30
    addi r6, r1, 0x24
    bl fn_802026E4
    lfs f5, lbl_80369FC8
    addi r3, r1, 0xa4
    lfs f1, lbl_80369FFC
    lfs f2, lbl_80369FA4
    fmr f6, f5
    fmr f3, f1
    fmr f4, f2
    fmr f7, f5
    fmr f8, f5
    bl fn_8020293C
    addi r3, r1, 0x74
    addi r4, r1, 0xd4
    mr r5, r3
    bl fn_80202024
    addi r3, r1, 0xa4
    addi r4, r1, 0x74
    addi r5, r1, 0x104
    bl fn_80202024
    mr r3, r30
    mr r4, r29
    mr r5, r27
    bl fn_800690D4
    lbz r0, 0xb(r30)
    lis r3, 0x8081
    lbz r4, 0x8(r30)
    subi r5, r3, 0x7f7f
    mulli r0, r0, 0xff
    lbz r7, 0x9(r30)
    lbz r6, 0xa(r30)
    li r3, 0x4
    mulli r8, r4, 0xff
    addi r4, r1, 0x10
    mulhw r5, r5, r0
    srawi r8, r8, 7
    addze r8, r8
    stb r8, 0x14(r1)
    mulli r7, r7, 0xff
    add r0, r5, r0
    srawi r7, r7, 7
    addze r7, r7
    mulli r6, r6, 0xff
    stb r7, 0x15(r1)
    srawi r5, r6, 7
    addze r5, r5
    srawi r0, r0, 7
    stb r5, 0x16(r1)
    srwi r5, r0, 31
    add r0, r0, r5
    stb r0, 0x17(r1)
    lwz r0, 0x14(r1)
    stw r0, 0x10(r1)
    bl GXSetChanMatColor
    lwz r5, 0x14(r27)
    mr r3, r28
    addi r4, r1, 0x54
    lhz r29, 0x4(r5)
    mr r5, r29
    bl fn_8006ECCC
    bl fn_80069DBC
    mr r27, r3
    bl fn_80069EA8
    mr r26, r3
    bl fn_80069E18
    mr r0, r3
    addi r3, r1, 0x54
    mr r30, r0
    mr r4, r30
    bl GXLoadTexObj
    mr r3, r26
    mr r4, r27
    mr r5, r30
    li r6, 0x4
    bl GXSetTevOrder
    mr r3, r27
    li r4, 0x0
    li r5, 0x4
    li r6, 0x3c
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    mr r3, r26
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x1
    bl GXSetTevColorOp
    mr r3, r26
    li r4, 0xf
    li r5, 0x8
    li r6, 0xa
    li r7, 0xf
    bl GXSetTevColorIn
    mr r3, r26
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x1
    bl GXSetTevAlphaOp
    mr r3, r26
    li r4, 0x7
    li r5, 0x7
    li r6, 0x7
    li r7, 0x7
    bl GXSetTevAlphaIn
    bl fn_80069DBC
    mr r26, r3
    bl fn_80069EA8
    mr r27, r3
    bl fn_80069E18
    mr r30, r3
    addi r3, r1, 0x54
    mr r4, r30
    bl GXLoadTexObj
    mr r3, r27
    mr r4, r26
    mr r5, r30
    li r6, 0x4
    bl GXSetTevOrder
    mr r3, r26
    li r4, 0x0
    li r5, 0x5
    li r6, 0x3c
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    mr r3, r27
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x2
    bl GXSetTevColorOp
    mr r3, r27
    li r4, 0xf
    li r5, 0x8
    li r6, 0xa
    li r7, 0xf
    bl GXSetTevColorIn
    mr r3, r27
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x2
    bl GXSetTevAlphaOp
    mr r3, r27
    li r4, 0x7
    li r5, 0x7
    li r6, 0x7
    li r7, 0x7
    bl GXSetTevAlphaIn
    bl fn_80069D58
    mr r0, r3
    addi r3, r1, 0x104
    mr r26, r0
    li r5, 0x0
    mr r4, r26
    bl GXLoadTexMtxImm
    bl fn_80069DBC
    mr r6, r26
    mr r26, r3
    li r4, 0x0
    li r5, 0x0
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    bl fn_80069EA8
    mr r27, r3
    bl fn_80069E18
    mr r30, r3
    mr r3, r28
    addi r4, r1, 0x54
    addi r5, r29, 0x1
    bl fn_8006ECCC
    mr r4, r30
    addi r3, r1, 0x54
    bl GXLoadTexObj
    mr r3, r27
    mr r4, r26
    mr r5, r30
    li r6, 0x4
    bl GXSetTevOrder
    mr r3, r27
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevColorOp
    mr r3, r27
    li r4, 0x2
    li r5, 0x4
    li r6, 0x8
    li r7, 0xf
    bl GXSetTevColorIn
    mr r3, r27
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevAlphaOp
    mr r3, r27
    li r4, 0x7
    li r5, 0x7
    li r6, 0x7
    li r7, 0x6
    bl GXSetTevAlphaIn
    lbz r0, 0x14(r1)
    cmplwi r0, 0xff
    blt L800F039C
    lbz r0, 0x15(r1)
    cmplwi r0, 0xff
    blt L800F039C
    lbz r0, 0x16(r1)
    cmplwi r0, 0xff
    bge L800F045C
    L800F039C:
    bl fn_80069EA8
    lwz r0, lbl_8036C4D0
    mr r26, r3
    lbz r7, 0x14(r1)
    addi r4, r1, 0xc
    stw r0, 0x8(r1)
    li r3, 0x3
    lbz r6, 0x15(r1)
    lbz r5, 0x16(r1)
    lbz r0, 0x17(r1)
    stb r7, 0x8(r1)
    stb r6, 0x9(r1)
    stb r5, 0xa(r1)
    stb r0, 0xb(r1)
    lwz r0, 0x8(r1)
    stw r0, 0xc(r1)
    bl GXSetTevColor
    mr r3, r26
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl GXSetTevOrder
    mr r3, r26
    li r4, 0xf
    li r5, 0x0
    li r6, 0x6
    li r7, 0xf
    bl GXSetTevColorIn
    mr r3, r26
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevColorOp
    mr r3, r26
    li r4, 0x7
    li r5, 0x7
    li r6, 0x7
    li r7, 0x0
    bl GXSetTevAlphaIn
    mr r3, r26
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevAlphaOp
    L800F045C:
    li r3, 0x2
    bl GXSetCullMode
    lmw r26, 0x148(r1)
    li r3, 0x1
    lwz r0, 0x164(r1)
    mtlr r0
    addi r1, r1, 0x160
    blr
}

asm void fn_800F047C(...) {
    nofralloc
    stwu r1, -0x240(r1)
    mflr r0
    stw r0, 0x244(r1)
    stfd f31, 0x230(r1)
    psq_st f31, 0x238(r1), 0, 0
    stfd f30, 0x220(r1)
    psq_st f30, 0x228(r1), 0, 0
    stw r31, 0x21c(r1)
    stw r30, 0x218(r1)
    stw r29, 0x214(r1)
    stw r28, 0x210(r1)
    bl fn_80040844
    mr. r29, r3
    beq L800F0744
    lwz r31, 0x2c(r29)
    cmplwi r31, 0x0
    beq L800F0744
    lwz r30, 0x3c(r31)
    cmplwi r30, 0x0
    beq L800F0744
    lfs f31, lbl_80369FB8
    lis r3, lbl_80272C64@ha
    addi r4, r3, lbl_80272C64@l
    mr r3, r30
    fmr f30, f31
    addi r4, r4, 0x7f
    bl fn_8006135C
    mr. r28, r3
    blt L800F0518
    mr r3, r30
    mr r4, r28
    addi r5, r1, 0x8
    bl fn_80060F70
    lfs f31, 0xc(r1)
    mr r3, r30
    mr r4, r28
    bl fn_80060BA4
    lfs f0, 0x6c(r29)
    fdivs f30, f1, f0
    L800F0518:
    lfs f0, lbl_80369FB8
    stfs f30, 0x38(r31)
    fcmpu cr0, f0, f30
    beq L800F0744
    bl fn_80068548
    mr r0, r3
    addi r3, r1, 0x74
    mr r28, r0
    bl fn_80068550
    mr r3, r28
    addi r4, r1, 0x74
    bl fn_80068124
    bl fn_80040844
    cmplwi r3, 0x0
    beq L800F0670
    lbz r0, 0x68(r3)
    cmpwi r0, 0x1
    beq L800F0650
    bge L800F0670
    cmpwi r0, 0x0
    bge L800F0570
    b L800F0670
    L800F0570:
    lfs f0, 0x15c(r1)
    addi r30, r1, 0x160
    lfs f4, lbl_80369FB8
    addi r31, r1, 0x148
    fsubs f2, f31, f0
    lfs f3, lbl_8036A000
    lfs f0, 0x174(r1)
    addi r3, r1, 0x14
    lfs f1, 0x16c(r1)
    li r4, 0x58
    fsubs f6, f3, f0
    lfs f0, lbl_8036A004
    fadds f5, f31, f2
    lfs f3, lbl_80369FBC
    fneg f2, f1
    stfs f4, 0x160(r1)
    fmuls f1, f0, f6
    stfs f6, 0x174(r1)
    stfs f5, 0x15c(r1)
    stfs f3, 0x164(r1)
    stfs f4, 0x168(r1)
    stfs f4, 0x148(r1)
    stfs f4, 0x14c(r1)
    stfs f2, 0x150(r1)
    bl fn_80202300
    lfs f1, lbl_8036A004
    addi r3, r1, 0x44
    lfs f0, 0x170(r1)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    addi r3, r1, 0x44
    addi r4, r1, 0x14
    mr r5, r3
    bl fn_80202024
    mr r4, r31
    mr r5, r31
    addi r3, r1, 0x44
    bl fn_802029C4
    mr r4, r30
    mr r5, r30
    addi r3, r1, 0x44
    bl fn_802029C4
    lfs f1, 0x148(r1)
    lfs f0, 0x154(r1)
    lfs f3, 0x14c(r1)
    lfs f2, 0x158(r1)
    fadds f4, f1, f0
    lfs f1, 0x150(r1)
    lfs f0, 0x15c(r1)
    fadds f2, f3, f2
    stfs f4, 0x148(r1)
    fadds f0, f1, f0
    stfs f2, 0x14c(r1)
    stfs f0, 0x150(r1)
    b L800F0670
    L800F0650:
    lfs f1, 0x14c(r1)
    lfs f0, 0x158(r1)
    fsubs f1, f31, f1
    fsubs f0, f31, f0
    fadds f1, f31, f1
    fadds f0, f31, f0
    stfs f1, 0x14c(r1)
    stfs f0, 0x158(r1)
    L800F0670:
    li r3, 0x0
    li r4, 0x0
    li r5, 0x130
    li r6, 0xe0
    bl fn_800680AC
    lfs f1, lbl_80369FB8
    lfs f3, lbl_8036A008
    fmr f2, f1
    lfs f4, lbl_80369FF4
    bl fn_80068070
    li r3, 0x0
    bl fn_80067DA4
    li r3, 0x2
    bl fn_80066D00
    lwz r3, 0x34(r29)
    cmplwi r3, 0x0
    beq L800F06B8
    bl fn_80069F04
    L800F06B8:
    li r3, 0x0
    bl fn_80066D00
    mr r3, r29
    li r4, 0x0
    li r5, 0x0
    li r6, 0x1
    bl fn_80048478
    li r3, 0x1
    bl fn_80066D00
    mr r3, r29
    li r4, 0x1
    li r5, 0x0
    li r6, 0x1
    bl fn_80048478
    li r3, 0x0
    bl fn_80067984
    mr r3, r28
    bl fn_80068550
    li r3, -0x1
    bl fn_80066D00
    li r3, 0x0
    li r4, 0x0
    li r5, 0x130
    li r6, 0xe0
    bl GXSetTexCopySrc
    li r3, 0x130
    li r4, 0xe0
    li r5, 0x4
    li r6, 0x0
    bl GXSetTexCopyDst
    lwz r3, lbl_803678D0
    li r4, 0x1
    bl GXCopyTex
    bl GXPixModeSync
    bl GXInvalidateTexAll
    L800F0744:
    psq_l f31, 0x238(r1), 0, 0
    lfd f31, 0x230(r1)
    psq_l f30, 0x228(r1), 0, 0
    lfd f30, 0x220(r1)
    lwz r31, 0x21c(r1)
    lwz r30, 0x218(r1)
    lwz r29, 0x214(r1)
    lwz r0, 0x244(r1)
    lwz r28, 0x210(r1)
    mtlr r0
    addi r1, r1, 0x240
    blr
}

asm void fn_800F0774(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, lbl_803678E8
    cmplwi r3, 0x0
    beq L800F0798
    bl fn_8000C60C
    li r0, 0x0
    stw r0, lbl_803678E8
    L800F0798:
    lwz r3, lbl_803678EC
    cmplwi r3, 0x0
    beq L800F07B0
    bl fn_8000C60C
    li r0, 0x0
    stw r0, lbl_803678EC
    L800F07B0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800F07C0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8BC
    clrlwi. r0, r3, 24
    beq L800F0984
    lwz r31, lbl_803678E8
    cmplwi r31, 0x0
    beq L800F08BC
    lis r3, lbl_80330708@ha
    li r4, 0x0
    addi r3, r3, lbl_80330708@l
    bl fn_8014C5A8
    lbz r0, 0x0(r3)
    cmplwi r0, 0x3
    beq L800F0830
    lwz r3, 0x30(r31)
    lwz r0, 0x8(r3)
    ori r0, r0, 0x10
    stw r0, 0x8(r3)
    b L800F08BC
    L800F0830:
    lwz r7, 0x30(r31)
    lis r5, 0x4330
    lis r4, lbl_802CA518@ha
    stw r5, 0x8(r1)
    lwz r6, 0x8(r7)
    addi r0, r4, lbl_802CA518@l
    stw r5, 0x10(r1)
    rlwinm r4, r6, 0, 28, 26
    lfd f2, lbl_8036A018
    stw r4, 0x8(r7)
    lfs f3, lbl_8036A010
    lbz r5, 0x2(r3)
    lbz r4, 0x3(r3)
    mr r3, r0
    extsb r5, r5
    extsb r0, r4
    xoris r4, r5, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f0, f0, f2
    fadds f30, f3, f1
    fadds f31, f3, f0
    fmr f1, f30
    fmr f2, f31
    bl fn_80023430
    lfs f0, lbl_8036A014
    fmr f2, f31
    mr r3, r31
    fsubs f3, f1, f0
    fmr f1, f30
    bl fn_800536B0
    L800F08BC:
    lwz r31, lbl_803678EC
    cmplwi r31, 0x0
    beq L800F0984
    lis r3, lbl_80330708@ha
    li r4, 0x3
    addi r3, r3, lbl_80330708@l
    bl fn_8014C5A8
    lbz r0, 0x0(r3)
    cmplwi r0, 0x3
    beq L800F08F8
    lwz r3, 0x30(r31)
    lwz r0, 0x8(r3)
    ori r0, r0, 0x10
    stw r0, 0x8(r3)
    b L800F0984
    L800F08F8:
    lwz r7, 0x30(r31)
    lis r5, 0x4330
    lis r4, lbl_802CA518@ha
    stw r5, 0x10(r1)
    lwz r6, 0x8(r7)
    addi r0, r4, lbl_802CA518@l
    stw r5, 0x8(r1)
    rlwinm r4, r6, 0, 28, 26
    lfd f2, lbl_8036A018
    stw r4, 0x8(r7)
    lfs f3, lbl_8036A010
    lbz r5, 0x2(r3)
    lbz r4, 0x3(r3)
    mr r3, r0
    extsb r5, r5
    extsb r0, r4
    xoris r4, r5, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    stw r0, 0xc(r1)
    lfd f1, 0x10(r1)
    lfd f0, 0x8(r1)
    fsubs f1, f1, f2
    fsubs f0, f0, f2
    fadds f31, f3, f1
    fadds f30, f3, f0
    fmr f1, f31
    fmr f2, f30
    bl fn_80023430
    lfs f0, lbl_8036A014
    fmr f2, f30
    mr r3, r31
    fsubs f3, f1, f0
    fmr f1, f31
    bl fn_800536B0
    L800F0984:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r0, 0x44(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800F09A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80330708@l
    bl fn_8014D8BC
    clrlwi. r0, r3, 24
    beq L800F0A28
    lis r3, lbl_80272D08@ha
    mr r4, r31
    addi r3, r3, lbl_80272D08@l
    addi r3, r3, 0x1d
    bl fn_80052B54
    lis r4, lbl_80272D08@ha
    stw r3, lbl_803678E8
    addi r3, r4, lbl_80272D08@l
    mr r4, r31
    addi r3, r3, 0x2a
    bl fn_80052B54
    stw r3, lbl_803678EC
    lwz r3, lbl_803678E8
    lwz r3, 0x30(r3)
    lwz r0, 0x8(r3)
    ori r0, r0, 0x164
    stw r0, 0x8(r3)
    lwz r3, lbl_803678EC
    lwz r3, 0x30(r3)
    lwz r0, 0x8(r3)
    ori r0, r0, 0x164
    stw r0, 0x8(r3)
    L800F0A28:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800F0A3C(...) {
    nofralloc
    lis r4, lbl_8032B2B8@ha
    li r0, 0x0
    addi r5, r4, lbl_8032B2B8@l
    lbz r4, 0x80(r5)
    stb r0, 0x100(r5)
    subf r0, r4, r3
    extsb r4, r0
    b L800F0AAC
    L800F0A5C:
    extsb r0, r3
    add r3, r5, r0
    lbz r0, 0x80(r3)
    add r0, r0, r4
    stb r0, 0x80(r3)
    lbz r0, 0x100(r5)
    extsb r0, r0
    add r3, r5, r0
    lbz r0, 0xc0(r3)
    extsb r0, r0
    cmpwi r0, 0xc
    bge L800F0A94
    cmpwi r0, 0x8
    bge L800F0ABC
    L800F0A94:
    lbz r0, 0x80(r3)
    extsb. r0, r0
    ble L800F0ABC
    lbz r3, 0x100(r5)
    addi r0, r3, 0x1
    stb r0, 0x100(r5)
    L800F0AAC:
    lbz r3, 0x100(r5)
    extsb r0, r3
    cmpwi r0, 0x40
    blt L800F0A5C
    L800F0ABC:
    lbz r0, 0x100(r5)
    lis r3, lbl_8032B2B8@ha
    addi r3, r3, lbl_8032B2B8@l
    extsb r0, r0
    add r5, r3, r0
    lbzu r4, 0xc0(r5)
    cmplwi r4, 0x13
    bgt L800F0B10
    lis r3, jumptable_8028E598@ha
    slwi r0, r4, 2
    addi r3, r3, jumptable_8028E598@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r4, 0x8
    b L800F0B10
    li r4, 0xb
    b L800F0B10
    li r4, 0x9
    b L800F0B10
    li r4, 0xa
    L800F0B10:
    stb r4, 0x0(r5)
    blr
}

asm void fn_800F0B18(...) {
    nofralloc
    lis r4, lbl_8032B2B8@ha
    li r7, 0x0
    addi r6, r4, lbl_8032B2B8@l
    mr r8, r6
    b L800F0BAC
    L800F0B2C:
    lbz r5, 0x0(r8)
    lbz r0, 0x1(r8)
    lbz r4, 0x40(r8)
    subf r5, r5, r0
    lbz r0, 0x41(r8)
    extsb. r5, r5
    subf r0, r4, r0
    extsb r4, r0
    bge L800F0B60
    li r0, 0x1
    stb r0, 0x0(r3)
    addi r3, r3, 0x1
    b L800F0BA4
    L800F0B60:
    extsb. r0, r5
    ble L800F0B78
    li r0, 0x2
    stb r0, 0x0(r3)
    addi r3, r3, 0x1
    b L800F0BA4
    L800F0B78:
    extsb. r0, r4
    bge L800F0B90
    li r0, 0x8
    stb r0, 0x0(r3)
    addi r3, r3, 0x1
    b L800F0BA4
    L800F0B90:
    extsb. r0, r4
    ble L800F0BA4
    li r0, 0x4
    stb r0, 0x0(r3)
    addi r3, r3, 0x1
    L800F0BA4:
    addi r8, r8, 0x1
    addi r7, r7, 0x1
    L800F0BAC:
    lbz r0, 0x100(r6)
    extsb r0, r0
    cmpw r7, r0
    blt L800F0B2C
    li r0, 0x10
    stb r0, 0x0(r3)
    blr
}

asm void fn_800F0BC8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, fn_800F0C54@ha
    lis r5, lbl_8032B2B8@ha
    stw r0, 0x14(r1)
    addi r4, r3, fn_800F0C54@l
    li r3, 0x1
    addi r5, r5, lbl_8032B2B8@l
    bl fn_8006785C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800F0BFC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8032B2B8@ha
    stw r0, 0x14(r1)
    mr r0, r3
    addi r3, r5, lbl_8032B2B8@l
    mr r5, r4
    mr r4, r0
    bl fn_800F0F90
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

