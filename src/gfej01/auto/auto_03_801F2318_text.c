extern void fn_801F2318(...);
extern void fn_801F236C(...);
extern void fn_801F23F0(...);
extern void fn_801F2444(...);
extern void fn_801F2470(...);
extern void fn_801F247C(...);
extern void fn_801F2538(...);
extern void fn_801F25DC(...);
extern void fn_801F26C0(...);
extern void fn_800056CC(...);
extern void fn_80009D44(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000BED0(...);
extern void fn_8000C040(...);
extern void fn_8000C158(...);
extern void fn_8000CAC0(...);
extern void fn_800C24C8(...);
extern void fn_800C2578(...);
extern void fn_80106974(...);
extern void fn_80106AD4(...);
extern void fn_801DA580(...);
extern void fn_801DB284(...);
extern void fn_8025F5BC(...);
extern void fn_80260854(...);
extern void fn_802609AC(...);
extern unsigned char lbl_8027C468;
extern unsigned char lbl_802994A8;
extern unsigned char lbl_80365DE0;
extern unsigned char lbl_80369410;
extern unsigned char lbl_80369414;
extern unsigned char lbl_80369430;
extern void memset(...);

asm void fn_801F2318(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x50(r3)
    cmplwi r3, 0x0
    beq L_801F2344
    bl fn_800C24C8
    li r0, 0x0
    stw r0, 0x50(r31)
    L_801F2344:
    li r3, 0x0
    bl fn_80106974
    lis r3, lbl_802994A8@ha
    addi r3, r3, lbl_802994A8@l
    bl fn_8000BED0
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F236C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8027C468@ha
    li r5, 0x0
    stw r0, 0x14(r1)
    addi r4, r4, lbl_8027C468@l
    addi r4, r4, 0xf7
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    li r3, 0x1e6
    bl fn_800C2578
    stw r3, 0x50(r30)
    li r4, 0x0
    li r5, 0x1e6
    lwz r31, 0x50(r30)
    mr r3, r31
    bl memset
    li r0, 0x0
    lis r3, lbl_8027C468@ha
    sth r0, 0x2(r31)
    addi r3, r3, lbl_8027C468@l
    mr r4, r30
    sth r0, 0x0(r31)
    addi r3, r3, 0xf8
    sth r0, 0x1a(r31)
    bl fn_80106AD4
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F23F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8000A228
    lfs f1, lbl_80369410(r0)
    lfs f3, lbl_80369430(r0)
    fmr f2, f1
    lfs f4, lbl_80369414(r0)
    bl fn_80009D44
    bl fn_8000A218
    lwz r3, 0x50(r31)
    bl fn_801DB284
    lwz r3, 0x50(r31)
    bl fn_801DA580
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F2444(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802994A8@ha
    li r4, 0x3
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802994A8@l
    bl fn_8000CAC0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F2470(...) {
    nofralloc
    li r0, 0x4
    stb r0, 0x4c(r3)
    blr
}

asm void fn_801F247C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r4, r31, 0x4b
    lwz r3, 0x38(r3)
    bl fn_8025F5BC
    cmpwi r3, 0x0
    bne L_801F24B4
    lbz r3, 0x4b(r31)
    rlwinm r0, r3, 0, 26, 27
    cmpwi r0, 0x30
    beq L_801F24C4
    L_801F24B4:
    mr r3, r31
    li r4, 0x2
    bl fn_8000C040
    b L_801F2524
    L_801F24C4:
    cmplwi r3, 0x38
    bne L_801F2524
    lwz r3, 0x38(r31)
    addi r4, r31, 0x40
    addi r5, r31, 0x4b
    bl fn_80260854
    lis r3, lbl_8027C468@ha
    lwz r4, 0x40(r31)
    addi r3, r3, lbl_8027C468@l
    addi r3, r3, 0x101
    crclr 6
    bl fn_800056CC
    lwz r3, 0x40(r31)
    addis r0, r3, 0x1
    cmplwi r0, 0xffff
    beq L_801F251C
    mr r3, r31
    li r4, 0x3
    bl fn_8000C040
    li r0, 0x3
    stb r0, 0x4c(r31)
    b L_801F2524
    L_801F251C:
    mr r3, r31
    bl fn_8000C158
    L_801F2524:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F2538(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r4, r31, 0x4b
    lwz r3, 0x38(r3)
    bl fn_8025F5BC
    cmpwi r3, 0x0
    bne L_801F2570
    lbz r3, 0x4b(r31)
    rlwinm r0, r3, 0, 26, 27
    cmpwi r0, 0x30
    beq L_801F2580
    L_801F2570:
    mr r3, r31
    li r4, 0x2
    bl fn_8000C040
    b L_801F25C8
    L_801F2580:
    rlwinm. r0, r3, 0, 30, 30
    bne L_801F25C8
    lwz r3, 0x38(r31)
    addi r4, r31, 0x44
    addi r5, r31, 0x4b
    bl fn_802609AC
    cmpwi r3, 0x0
    bne L_801F25B0
    lbz r0, 0x4b(r31)
    rlwinm r0, r0, 0, 26, 27
    cmpwi r0, 0x30
    beq L_801F25C0
    L_801F25B0:
    mr r3, r31
    li r4, 0x2
    bl fn_8000C040
    b L_801F25C8
    L_801F25C0:
    mr r3, r31
    bl fn_8000C158
    L_801F25C8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F25DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lha r4, 0x48(r3)
    addi r0, r4, 0x1
    sth r0, 0x48(r3)
    lha r0, 0x48(r3)
    cmpwi r0, 0xf0
    ble L_801F2614
    li r4, 0x2
    bl fn_8000C040
    b L_801F26AC
    L_801F2614:
    lwz r3, 0x38(r31)
    addi r4, r31, 0x4b
    bl fn_8025F5BC
    cmpwi r3, 0x0
    bne L_801F26AC
    lbz r0, 0x4b(r31)
    cmplwi r0, 0x20
    bne L_801F26AC
    lwz r3, 0x38(r31)
    addi r5, r31, 0x4b
    lwz r4, lbl_80365DE0(r0)
    bl fn_802609AC
    cmpwi r3, 0x0
    bne L_801F26AC
    lwz r3, 0x38(r31)
    addi r4, r31, 0x4b
    bl fn_8025F5BC
    lbz r0, 0x4b(r31)
    cmplwi r0, 0x30
    bne L_801F26AC
    lwz r7, lbl_80365DE0(r0)
    lis r3, lbl_8027C468@ha
    addi r3, r3, lbl_8027C468@l
    lbz r4, 0x0(r7)
    addi r3, r3, 0x114
    lbz r5, 0x1(r7)
    lbz r6, 0x2(r7)
    extsb r4, r4
    lbz r7, 0x3(r7)
    extsb r5, r5
    extsb r6, r6
    extsb r7, r7
    crclr 6
    bl fn_800056CC
    mr r3, r31
    bl fn_8000C158
    li r0, 0x0
    sth r0, 0x48(r31)
    L_801F26AC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F26C0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r5, lbl_80365DE0(r0)
    lwz r6, 0x40(r3)
    lbz r0, 0x0(r5)
    srwi r4, r6, 24
    extsb r0, r0
    cmplw r4, r0
    bne L_801F2730
    lbz r0, 0x1(r5)
    extrwi r4, r6, 8, 8
    extsb r0, r0
    cmplw r4, r0
    bne L_801F2730
    lbz r0, 0x2(r5)
    extrwi r4, r6, 8, 16
    extsb r0, r0
    cmplw r4, r0
    bne L_801F2730
    lbz r0, 0x3(r5)
    clrlwi r4, r6, 24
    extsb r0, r0
    cmplw r4, r0
    bne L_801F2730
    li r0, -0x1
    stw r0, 0x40(r3)
    b L_801F2738
    L_801F2730:
    li r4, 0x2
    bl fn_8000C040
    L_801F2738:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
