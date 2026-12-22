extern void fn_80241388(...);
extern void fn_80241460(...);
extern void fn_802414D8(...);
extern void fn_802414F8(...);
extern void fn_80241518(...);
extern void fn_80241538(...);
extern void fn_8024175C(...);
extern void fn_80241780(...);
extern void fn_802417A4(...);
extern void fn_802417C8(...);
extern void fn_802417EC(...);
extern void fn_8023E89C(...);
extern void fn_8023EAD8(...);
extern void fn_8023EE14(...);
extern void fn_8023F644(...);
extern void fn_8023F9E4(...);
extern void fn_8024092C(...);
extern void fn_802409CC(...);
extern void fn_80240E20(...);
extern unsigned char lbl_80375308;
extern unsigned char lbl_80376AF0;
extern unsigned char lbl_8037A670;
extern unsigned char lbl_8037A678;
extern unsigned char lbl_8037A680;

asm void fn_80241388(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, 0x3fe9
    stfd f1, 0x8(r1)
    stw r0, 0x24(r1)
    addi r0, r3, 0x21fb
    lwz r3, 0x8(r1)
    clrlwi r3, r3, 1
    cmpw r3, r0
    bgt L_802413C0
    lfd f2, lbl_8037A670(r0)
    li r3, 0x0
    bl fn_8024092C
    b L_80241450
    L_802413C0:
    lis r0, 0x7ff0
    cmpw r3, r0
    blt L_802413D4
    fsub f1, f1, f1
    b L_80241450
    L_802413D4:
    addi r3, r1, 0x10
    bl fn_8023F644
    clrlwi r0, r3, 30
    cmpwi r0, 0x1
    beq L_80241418
    bge L_802413F8
    cmpwi r0, 0x0
    bge L_80241404
    b L_80241440
    L_802413F8:
    cmpwi r0, 0x3
    bge L_80241440
    b L_80241428
    L_80241404:
    lfd f1, 0x10(r1)
    li r3, 0x1
    lfd f2, 0x18(r1)
    bl fn_8024092C
    b L_80241450
    L_80241418:
    lfd f1, 0x10(r1)
    lfd f2, 0x18(r1)
    bl fn_8023F9E4
    b L_80241450
    L_80241428:
    lfd f1, 0x10(r1)
    li r3, 0x1
    lfd f2, 0x18(r1)
    bl fn_8024092C
    fneg f1, f1
    b L_80241450
    L_80241440:
    lfd f1, 0x10(r1)
    lfd f2, 0x18(r1)
    bl fn_8023F9E4
    fneg f1, f1
    L_80241450:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80241460(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, 0x3fe9
    stfd f1, 0x8(r1)
    stw r0, 0x24(r1)
    addi r0, r3, 0x21fb
    lwz r3, 0x8(r1)
    clrlwi r3, r3, 1
    cmpw r3, r0
    bgt L_80241498
    lfd f2, lbl_8037A678(r0)
    li r3, 0x1
    bl fn_802409CC
    b L_802414C8
    L_80241498:
    lis r0, 0x7ff0
    cmpw r3, r0
    blt L_802414AC
    fsub f1, f1, f1
    b L_802414C8
    L_802414AC:
    addi r3, r1, 0x10
    bl fn_8023F644
    clrlslwi r0, r3, 31, 1
    lfd f1, 0x10(r1)
    lfd f2, 0x18(r1)
    subfic r3, r0, 0x1
    bl fn_802409CC
    L_802414C8:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_802414D8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8023E89C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_802414F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8023EAD8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80241518(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8023EE14
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80241538(...) {
    nofralloc
    stwu r1, -0x20(r1)
    stfd f1, 0x8(r1)
    lwz r6, 0x8(r1)
    lwz r0, 0xc(r1)
    rlwinm r3, r6, 0, 1, 11
    subis r3, r3, 0x7ff0
    cmplwi r3, 0x0
    bne L_80241568
    fmadd f1, f1, f1, f1
    li r0, 0x21
    stw r0, lbl_80376AF0(r0)
    b L_80241754
    L_80241568:
    cmpwi r6, 0x0
    bgt L_8024159C
    clrlwi r3, r6, 1
    or. r3, r0, r3
    bne L_80241580
    b L_80241754
    L_80241580:
    cmpwi r6, 0x0
    bge L_8024159C
    lis r3, lbl_80375308@ha
    li r0, 0x21
    stw r0, lbl_80376AF0(r0)
    lfs f1, lbl_80375308@l(r3)
    b L_80241754
    L_8024159C:
    srawi. r3, r6, 20
    bne L_802415F0
    b L_802415B8
    L_802415A8:
    srwi r4, r0, 11
    slwi r0, r0, 21
    or r6, r6, r4
    subi r3, r3, 0x15
    L_802415B8:
    cmpwi r6, 0x0
    beq L_802415A8
    li r7, 0x0
    b L_802415D0
    L_802415C8:
    slwi r6, r6, 1
    addi r7, r7, 0x1
    L_802415D0:
    rlwinm. r4, r6, 0, 11, 11
    beq L_802415C8
    subfic r4, r7, 0x20
    subi r5, r7, 0x1
    srw r4, r0, r4
    slw r0, r0, r7
    subf r3, r5, r3
    or r6, r6, r4
    L_802415F0:
    subi r4, r3, 0x3ff
    clrlwi r5, r6, 12
    clrlwi. r4, r4, 31
    oris r5, r5, 0x10
    beq L_80241614
    srwi r4, r0, 31
    add r0, r0, r0
    add r4, r4, r5
    add r5, r5, r4
    L_80241614:
    srwi r4, r0, 31
    add r0, r0, r0
    add r4, r4, r5
    li r9, 0x0
    add r5, r5, r4
    li r11, 0x0
    li r10, 0x0
    li r12, 0x0
    lis r6, 0x20
    b L_80241668
    L_8024163C:
    add r4, r11, r6
    cmpw r4, r5
    bgt L_80241654
    add r11, r4, r6
    subf r5, r4, r5
    add r12, r12, r6
    L_80241654:
    srwi r4, r0, 31
    add r0, r0, r0
    add r4, r4, r5
    srwi r6, r6, 1
    add r5, r5, r4
    L_80241668:
    cmplwi r6, 0x0
    bne L_8024163C
    lis r6, 0x8000
    b L_802416E0
    L_80241678:
    cmpw r11, r5
    mr r7, r11
    add r8, r9, r6
    blt L_80241694
    bne L_802416CC
    cmplw r8, r0
    bgt L_802416CC
    L_80241694:
    clrrwi r4, r8, 31
    add r9, r8, r6
    addis r4, r4, 0x8000
    cmplwi r4, 0x0
    bne L_802416B4
    clrrwi. r4, r9, 31
    bne L_802416B4
    addi r11, r11, 0x1
    L_802416B4:
    cmplw r0, r8
    subf r5, r7, r5
    bge L_802416C4
    subi r5, r5, 0x1
    L_802416C4:
    subf r0, r8, r0
    add r10, r10, r6
    L_802416CC:
    srwi r4, r0, 31
    add r0, r0, r0
    add r4, r4, r5
    srwi r6, r6, 1
    add r5, r5, r4
    L_802416E0:
    cmplwi r6, 0x0
    bne L_80241678
    or. r0, r5, r0
    beq L_8024171C
    lfd f0, lbl_8037A680(r0)
    addis r0, r10, 0x1
    cmplwi r0, 0xffff
    stfd f0, 0x10(r1)
    stfd f0, 0x10(r1)
    bne L_80241714
    li r10, 0x0
    addi r12, r12, 0x1
    b L_8024171C
    L_80241714:
    clrlwi r0, r10, 31
    add r10, r10, r0
    L_8024171C:
    clrlwi r0, r12, 31
    srawi r4, r12, 1
    cmpwi r0, 0x1
    srwi r5, r10, 1
    addis r4, r4, 0x3fe0
    bne L_80241738
    oris r5, r5, 0x8000
    L_80241738:
    subi r0, r3, 0x3ff
    stw r5, 0x14(r1)
    srawi r0, r0, 1
    slwi r0, r0, 20
    add r4, r4, r0
    stw r4, 0x10(r1)
    lfd f1, 0x10(r1)
    L_80241754:
    addi r1, r1, 0x20
    blr
}

asm void fn_8024175C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80241460
    lwz r0, 0x14(r1)
    frsp f1, f1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80241780(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80241388
    lwz r0, 0x14(r1)
    frsp f1, f1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_802417A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80240E20
    lwz r0, 0x14(r1)
    frsp f1, f1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_802417C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_802414D8
    lwz r0, 0x14(r1)
    frsp f1, f1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_802417EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80241538
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
