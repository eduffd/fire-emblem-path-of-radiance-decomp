extern void fn_80245C88(...);
extern void fn_80245CE8(...);
extern void fn_80245D48(...);
extern void fn_80245D88(...);
extern void fn_80245E0C(...);
extern void fn_80245E4C(...);
extern void fn_80245F10(...);
extern void fn_80245F70(...);
extern void fn_8024605C(...);
extern void fn_802461B4(...);
extern void _restgpr_22(...);
extern void _savegpr_22(...);
extern void fn_8023E638(...);
extern void fn_80244A34(...);
extern void fn_80244B84(...);
extern void fn_80244C68(...);
extern void fn_80244DD0(...);
extern void fn_80244E58(...);
extern void fn_80246E08(...);
extern void fn_8025052C(...);
extern void fn_8025C21C(...);
extern void fn_8025C5D0(...);
extern void fn_8025D740(...);
extern void fn_8025D778(...);
extern unsigned char lbl_8034A030;
extern unsigned char lbl_8034AA04;
extern unsigned char lbl_8034AA24;
extern unsigned char lbl_8034AA44;
extern unsigned char lbl_8034AA64;
extern unsigned char lbl_8034AA84;
extern unsigned char lbl_8034B3D8;
extern unsigned char lbl_8036635C;
extern unsigned char lbl_80366364;
extern unsigned char lbl_8036636C;
extern unsigned char lbl_80366374;
extern unsigned char lbl_80366384;
extern unsigned char lbl_80366388;
extern unsigned char lbl_803663A0;
extern unsigned char lbl_803663A4;
extern unsigned char lbl_803663A5;
extern unsigned char lbl_80369D00;
extern unsigned char lbl_80369D04;
extern unsigned char lbl_80369D08;
extern unsigned char lbl_80369D10;

asm void fn_80245C88(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    bl fn_8025D778
    mr r3, r29
    mr r4, r30
    mr r5, r31
    bl fn_80244B84
    mr r31, r3
    bl fn_8025D740
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80245CE8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    bl fn_8025D778
    mr r3, r29
    mr r4, r30
    mr r5, r31
    bl fn_80244C68
    mr r31, r3
    bl fn_8025D740
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80245D48(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8025D778
    mr r3, r31
    bl fn_80244DD0
    mr r31, r3
    bl fn_8025D740
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80245D88(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r6
    stw r30, 0x18(r1)
    mr r30, r5
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    bl fn_8025D778
    lis r3, lbl_8034AA84@ha
    clrlslwi r0, r31, 24, 1
    addi r4, r3, lbl_8034AA84@l
    mr r6, r31
    add r5, r4, r0
    mr r3, r28
    lbz r7, 0x1(r5)
    mr r4, r29
    mr r5, r30
    bl fn_80244A34
    mr r31, r3
    bl fn_8025D740
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80245E0C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8025052C
    addis r0, r3, 0x1
    li r3, -0x1
    cmplwi r0, 0xffff
    beq L_80245E38
    mr r3, r31
    L_80245E38:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80245E4C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    cmpwi r4, 0x1
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r3
    bne L_80245EE0
    bl fn_8025D778
    subi r3, r31, 0x50
    lis r0, 0x4330
    stw r3, 0xc(r1)
    mr r3, r30
    lfd f2, lbl_80369D10(r0)
    li r4, 0x1f
    stw r0, 0x8(r1)
    lfs f0, lbl_80369D08(r0)
    lfd f1, 0x8(r1)
    lfs f3, lbl_80369D04(r0)
    fsubs f1, f1, f2
    lfs f2, lbl_80369D00(r0)
    fdivs f0, f1, f0
    fsubs f0, f3, f0
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r5, 0x14(r1)
    bl fn_80244C68
    bl fn_8025D740
    bl fn_8025D778
    mr r3, r30
    li r4, 0x4f
    li r5, 0x7f
    bl fn_80244B84
    bl fn_8025D740
    b L_80245EF8
    L_80245EE0:
    bl fn_8025D778
    mr r3, r30
    li r4, 0x4f
    li r5, 0x0
    bl fn_80244B84
    bl fn_8025D740
    L_80245EF8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80245F10(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    bl fn_8025D778
    mr r3, r29
    mr r4, r30
    mr r5, r31
    li r6, 0x0
    li r7, -0x1
    bl fn_80244E58
    bl fn_8025D740
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80245F70(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r3, 0x1
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r31, lbl_80366384(r0)
    beq L_80245FC0
    bge L_80245F9C
    cmpwi r3, 0x0
    bge L_80245FA8
    b L_80245FEC
    L_80245F9C:
    cmpwi r3, 0x3
    bge L_80245FEC
    b L_80245FD8
    L_80245FA8:
    ori r0, r31, 0x1
    stw r0, lbl_80366384(r0)
    rlwinm r0, r0, 0, 31, 29
    stw r0, lbl_80366384(r0)
    bl fn_8025C5D0
    b L_80245FEC
    L_80245FC0:
    clrrwi r3, r31, 1
    clrrwi r0, r31, 2
    stw r3, lbl_80366384(r0)
    stw r0, lbl_80366384(r0)
    bl fn_8025C5D0
    b L_80245FEC
    L_80245FD8:
    clrrwi r0, r31, 1
    stw r0, lbl_80366384(r0)
    ori r0, r0, 0x2
    stw r0, lbl_80366384(r0)
    bl fn_8025C5D0
    L_80245FEC:
    lwz r0, lbl_80366384(r0)
    cmplw r31, r0
    beq L_80246048
    lis r3, lbl_8034A030@ha
    li r7, 0x0
    addi r5, r3, lbl_8034A030@l
    li r6, 0x0
    b L_80246038
    L_8024600C:
    lwz r3, lbl_80366388(r0)
    addi r0, r6, 0x114
    addi r6, r6, 0x458
    addi r7, r7, 0x1
    add r4, r3, r0
    add r3, r3, r0
    lwz r0, 0x0(r4)
    lwz r4, 0x4(r4)
    ori r0, r0, 0x2000
    stw r4, 0x4(r3)
    stw r0, 0x0(r3)
    L_80246038:
    lbz r0, 0x210(r5)
    cmplw r7, r0
    blt L_8024600C
    bl fn_80246E08
    L_80246048:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8024605C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    addi r11, r1, 0x30
    bl _savegpr_22
    lwz r31, 0x38(r1)
    mr r25, r3
    mr r26, r4
    mr r27, r5
    mr r22, r6
    mr r23, r7
    mr r28, r8
    mr r29, r9
    mr r30, r10
    bl fn_8025D778
    cmplwi r26, 0x0
    beq L_802460E8
    clrlwi r0, r22, 24
    clrlwi r24, r25, 24
    la r3, lbl_80366374
    cmplwi r0, 0xff
    stbx r22, r3, r24
    beq L_8024610C
    mr r3, r23
    bl fn_8023E638
    lis r5, lbl_8034AA24@ha
    lis r4, lbl_8034AA04@ha
    la r6, lbl_8036636C
    slwi r0, r24, 2
    addi r5, r5, lbl_8034AA24@l
    addi r4, r4, lbl_8034AA04@l
    stbx r3, r6, r24
    stwx r26, r5, r0
    stwx r27, r4, r0
    b L_8024610C
    L_802460E8:
    lis r3, lbl_8034AA24@ha
    clrlwi r7, r25, 24
    clrlslwi r5, r25, 24, 2
    li r6, 0x0
    addi r4, r3, lbl_8034AA24@l
    li r0, 0xff
    la r3, lbl_80366374
    stwx r6, r4, r5
    stbx r0, r3, r7
    L_8024610C:
    cmplwi r28, 0x0
    beq L_8024615C
    clrlwi r0, r30, 24
    clrlwi r24, r25, 24
    la r3, lbl_80366364
    cmplwi r0, 0xff
    stbx r30, r3, r24
    beq L_80246180
    mr r3, r31
    bl fn_8023E638
    lis r5, lbl_8034AA64@ha
    lis r4, lbl_8034AA44@ha
    la r6, lbl_8036635C
    slwi r0, r24, 2
    addi r5, r5, lbl_8034AA64@l
    addi r4, r4, lbl_8034AA44@l
    stbx r3, r6, r24
    stwx r28, r5, r0
    stwx r29, r4, r0
    b L_80246180
    L_8024615C:
    lis r3, lbl_8034AA64@ha
    clrlwi r7, r25, 24
    clrlslwi r5, r25, 24, 2
    li r6, 0x0
    addi r4, r3, lbl_8034AA64@l
    li r0, 0xff
    la r3, lbl_80366364
    stwx r6, r4, r5
    stbx r0, r3, r7
    L_80246180:
    mr r3, r25
    mr r4, r26
    mr r5, r27
    mr r6, r28
    mr r7, r29
    bl fn_8025C21C
    bl fn_8025D740
    addi r11, r1, 0x30
    bl _restgpr_22
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_802461B4(...) {
    nofralloc
    lis r3, lbl_8034A030@ha
    li r5, 0x0
    addi r4, r3, lbl_8034A030@l
    li r0, 0x3
    lbz r3, 0x210(r4)
    li r7, 0x0
    stb r5, lbl_803663A5(r0)
    cmpwi r3, 0x0
    stb r0, lbl_803663A4(r0)
    ble L_80246264
    cmpwi r3, 0x8
    subi r6, r3, 0x8
    ble L_80246230
    addi r0, r6, 0x7
    lis r3, lbl_8034B3D8@ha
    srwi r0, r0, 3
    addi r3, r3, lbl_8034B3D8@l
    mtctr r0
    cmpwi r6, 0x0
    ble L_80246230
    L_80246204:
    stb r5, 0xc(r3)
    addi r7, r7, 0x8
    stb r5, 0x70(r3)
    stb r5, 0xd4(r3)
    stb r5, 0x138(r3)
    stb r5, 0x19c(r3)
    stb r5, 0x200(r3)
    stb r5, 0x264(r3)
    stb r5, 0x2c8(r3)
    addi r3, r3, 0x320
    bdnz L_80246204
    L_80246230:
    lbz r6, 0x210(r4)
    mulli r5, r7, 0x64
    lis r3, lbl_8034B3D8@ha
    subf r0, r7, r6
    addi r4, r3, lbl_8034B3D8@l
    li r3, 0x0
    add r4, r4, r5
    mtctr r0
    cmpw r7, r6
    bge L_80246264
    L_80246258:
    stb r3, 0xc(r4)
    addi r4, r4, 0x64
    bdnz L_80246258
    L_80246264:
    li r0, 0x0
    stw r0, lbl_803663A0(r0)
    blr
}
