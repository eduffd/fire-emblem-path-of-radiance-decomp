extern void fn_802473D4(...);
extern void _restgpr_26(...);
extern void _savegpr_26(...);
extern void fn_80246270(...);
extern void fn_80246C30(...);
extern void fn_80246D90(...);
extern void fn_80246DC4(...);
extern void fn_8025BF5C(...);
extern void fn_8025D740(...);
extern void fn_8025D778(...);
extern unsigned char lbl_8034B3D8;
extern unsigned char lbl_80366384;
extern unsigned char lbl_80369D18;
extern unsigned char lbl_80369D20;

asm void fn_802473D4(...) {
    nofralloc
    L_802473D4:
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    addi r11, r1, 0x40
    bl _savegpr_26
    mr r31, r3
    mr r26, r4
    mr r27, r5
    mr r28, r6
    mr r29, r7
    bl fn_8025D778
    lis r3, lbl_8034B3D8@ha
    li r0, 0x8
    addi r30, r3, lbl_8034B3D8@l
    li r3, 0x0
    mr r4, r30
    mtctr r0
    L_80247418:
    lbz r0, 0xc(r4)
    cmplwi r0, 0x0
    beq L_80247434
    lwz r0, 0x4(r4)
    cmplw r31, r0
    bne L_80247434
    b L_80247540
    L_80247434:
    lbz r0, 0x70(r4)
    addi r3, r3, 0x1
    addi r4, r4, 0x64
    cmplwi r0, 0x0
    beq L_80247458
    lwz r0, 0x4(r4)
    cmplw r31, r0
    bne L_80247458
    b L_80247540
    L_80247458:
    lbz r0, 0x70(r4)
    addi r3, r3, 0x1
    addi r4, r4, 0x64
    cmplwi r0, 0x0
    beq L_8024747C
    lwz r0, 0x4(r4)
    cmplw r31, r0
    bne L_8024747C
    b L_80247540
    L_8024747C:
    lbz r0, 0x70(r4)
    addi r3, r3, 0x1
    addi r4, r4, 0x64
    cmplwi r0, 0x0
    beq L_802474A0
    lwz r0, 0x4(r4)
    cmplw r31, r0
    bne L_802474A0
    b L_80247540
    L_802474A0:
    lbz r0, 0x70(r4)
    addi r3, r3, 0x1
    addi r4, r4, 0x64
    cmplwi r0, 0x0
    beq L_802474C4
    lwz r0, 0x4(r4)
    cmplw r31, r0
    bne L_802474C4
    b L_80247540
    L_802474C4:
    lbz r0, 0x70(r4)
    addi r3, r3, 0x1
    addi r4, r4, 0x64
    cmplwi r0, 0x0
    beq L_802474E8
    lwz r0, 0x4(r4)
    cmplw r31, r0
    bne L_802474E8
    b L_80247540
    L_802474E8:
    lbz r0, 0x70(r4)
    addi r3, r3, 0x1
    addi r4, r4, 0x64
    cmplwi r0, 0x0
    beq L_8024750C
    lwz r0, 0x4(r4)
    cmplw r31, r0
    bne L_8024750C
    b L_80247540
    L_8024750C:
    lbz r0, 0x70(r4)
    addi r3, r3, 0x1
    addi r4, r4, 0x64
    cmplwi r0, 0x0
    beq L_80247530
    lwz r0, 0x4(r4)
    cmplw r31, r0
    bne L_80247530
    b L_80247540
    L_80247530:
    addi r4, r4, 0x64
    addi r3, r3, 0x1
    bdnz L_80247418
    li r3, -0x1
    L_80247540:
    addis r0, r3, 0x1
    cmplwi r0, 0xffff
    beq L_802478C4
    mulli r31, r3, 0x64
    lis r3, lbl_8034B3D8@ha
    lwz r4, lbl_80366384(r0)
    mr r6, r28
    addi r0, r3, lbl_8034B3D8@l
    add r3, r0, r31
    stb r27, 0x5e(r3)
    clrlwi. r0, r4, 31
    mr r5, r27
    stb r28, 0x5f(r3)
    beq L_80247584
    li r5, 0x40
    li r6, 0x0
    b L_80247590
    L_80247584:
    rlwinm. r0, r4, 0, 30, 30
    bne L_80247590
    li r6, 0x0
    L_80247590:
    lis r3, lbl_8034B3D8@ha
    lis r7, 0x4330
    addi r3, r3, lbl_8034B3D8@l
    li r0, 0x0
    add r8, r3, r31
    stw r7, 0x10(r1)
    lfd f3, lbl_80369D20(r0)
    li r4, 0x0
    stb r26, 0x59(r8)
    lfs f4, lbl_80369D18(r0)
    stb r5, 0x5a(r8)
    stb r6, 0x5b(r8)
    stb r29, 0x5c(r8)
    stb r0, 0x5d(r8)
    lbz r5, 0x59(r8)
    lbz r3, 0x5c(r8)
    lbz r0, 0x5d(r8)
    stw r5, 0x14(r1)
    lbz r5, 0x5a(r8)
    lfd f0, 0x10(r1)
    stw r3, 0x1c(r1)
    slwi r5, r5, 16
    fsubs f1, f0, f3
    lbz r6, 0x5b(r8)
    stw r7, 0x18(r1)
    lwz r3, 0x4c(r8)
    slwi r6, r6, 16
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fmuls f1, f4, f1
    fsubs f2, f0, f3
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    fmuls f2, f4, f2
    fsubs f0, f0, f3
    fmuls f3, f4, f0
    bl fn_8025BF5C
    lis r3, lbl_8034B3D8@ha
    addi r3, r3, lbl_8034B3D8@l
    lwzx r31, r3, r31
    addis r0, r31, 0x1
    cmplwi r0, 0xffff
    beq L_802478C4
    bl fn_8025D778
    li r0, 0x8
    li r3, 0x0
    mtctr r0
    L_8024764C:
    lbz r0, 0xc(r30)
    cmplwi r0, 0x0
    beq L_80247668
    lwz r0, 0x4(r30)
    cmplw r31, r0
    bne L_80247668
    b L_80247774
    L_80247668:
    lbz r0, 0x70(r30)
    addi r3, r3, 0x1
    addi r30, r30, 0x64
    cmplwi r0, 0x0
    beq L_8024768C
    lwz r0, 0x4(r30)
    cmplw r31, r0
    bne L_8024768C
    b L_80247774
    L_8024768C:
    lbz r0, 0x70(r30)
    addi r3, r3, 0x1
    addi r30, r30, 0x64
    cmplwi r0, 0x0
    beq L_802476B0
    lwz r0, 0x4(r30)
    cmplw r31, r0
    bne L_802476B0
    b L_80247774
    L_802476B0:
    lbz r0, 0x70(r30)
    addi r3, r3, 0x1
    addi r30, r30, 0x64
    cmplwi r0, 0x0
    beq L_802476D4
    lwz r0, 0x4(r30)
    cmplw r31, r0
    bne L_802476D4
    b L_80247774
    L_802476D4:
    lbz r0, 0x70(r30)
    addi r3, r3, 0x1
    addi r30, r30, 0x64
    cmplwi r0, 0x0
    beq L_802476F8
    lwz r0, 0x4(r30)
    cmplw r31, r0
    bne L_802476F8
    b L_80247774
    L_802476F8:
    lbz r0, 0x70(r30)
    addi r3, r3, 0x1
    addi r30, r30, 0x64
    cmplwi r0, 0x0
    beq L_8024771C
    lwz r0, 0x4(r30)
    cmplw r31, r0
    bne L_8024771C
    b L_80247774
    L_8024771C:
    lbz r0, 0x70(r30)
    addi r3, r3, 0x1
    addi r30, r30, 0x64
    cmplwi r0, 0x0
    beq L_80247740
    lwz r0, 0x4(r30)
    cmplw r31, r0
    bne L_80247740
    b L_80247774
    L_80247740:
    lbz r0, 0x70(r30)
    addi r3, r3, 0x1
    addi r30, r30, 0x64
    cmplwi r0, 0x0
    beq L_80247764
    lwz r0, 0x4(r30)
    cmplw r31, r0
    bne L_80247764
    b L_80247774
    L_80247764:
    addi r30, r30, 0x64
    addi r3, r3, 0x1
    bdnz L_8024764C
    li r3, -0x1
    L_80247774:
    addis r0, r3, 0x1
    cmplwi r0, 0xffff
    beq L_802478C0
    mulli r4, r3, 0x64
    lis r3, lbl_8034B3D8@ha
    stb r28, 0x8(r1)
    addi r0, r3, lbl_8034B3D8@l
    add r30, r0, r4
    stb r27, 0x9(r1)
    addi r3, r1, 0x9
    addi r4, r1, 0x8
    stb r27, 0x5e(r30)
    stb r28, 0x5f(r30)
    bl fn_80246D90
    stb r26, 0x59(r30)
    lis r7, 0x4330
    lbz r5, 0x9(r1)
    li r0, 0x0
    lbz r3, 0x8(r1)
    li r4, 0x0
    stb r5, 0x5a(r30)
    lfd f3, lbl_80369D20(r0)
    stb r3, 0x5b(r30)
    lfs f4, lbl_80369D18(r0)
    stb r29, 0x5c(r30)
    stb r0, 0x5d(r30)
    lbz r5, 0x59(r30)
    lbz r3, 0x5c(r30)
    lbz r0, 0x5d(r30)
    stw r5, 0x24(r1)
    lbz r5, 0x5a(r30)
    stw r7, 0x20(r1)
    lbz r6, 0x5b(r30)
    slwi r5, r5, 16
    lfd f0, 0x20(r1)
    stw r3, 0x1c(r1)
    slwi r6, r6, 16
    fsubs f1, f0, f3
    lwz r3, 0x4c(r30)
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fmuls f1, f4, f1
    stw r0, 0x14(r1)
    fsubs f2, f0, f3
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    fmuls f2, f4, f2
    fsubs f0, f0, f3
    fmuls f3, f4, f0
    bl fn_8025BF5C
    lwz r30, 0x0(r30)
    addis r0, r30, 0x1
    cmplwi r0, 0xffff
    beq L_802478C0
    bl fn_8025D778
    mr r3, r30
    bl fn_80246C30
    addis r0, r3, 0x1
    cmplwi r0, 0xffff
    beq L_802478BC
    mulli r5, r3, 0x64
    lis r3, lbl_8034B3D8@ha
    mr r4, r26
    addi r0, r3, lbl_8034B3D8@l
    add r30, r0, r5
    mr r5, r27
    mr r3, r30
    mr r6, r28
    mr r7, r29
    li r8, 0x0
    bl fn_80246DC4
    mr r3, r30
    bl fn_80246270
    lwz r3, 0x0(r30)
    addis r0, r3, 0x1
    cmplwi r0, 0xffff
    beq L_802478BC
    mr r4, r26
    mr r5, r27
    mr r6, r28
    mr r7, r29
    bl fn_802473D4
    L_802478BC:
    bl fn_8025D740
    L_802478C0:
    bl fn_8025D740
    L_802478C4:
    bl fn_8025D740
    addi r11, r1, 0x40
    bl _restgpr_26
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
