extern void fn_8024FF7C(...);
extern void fn_8024FFE4(...);
extern void fn_802500C4(...);
extern void fn_80250414(...);
extern void fn_80250428(...);
extern void fn_80251B90(...);
extern unsigned char lbl_8034A030;
extern unsigned char lbl_80357330;
extern unsigned char lbl_80366388;
extern unsigned char lbl_803663F8;
extern unsigned char lbl_803663FC;
extern unsigned char lbl_80366400;
extern unsigned char lbl_80366404;
extern unsigned char lbl_80366410;
extern unsigned char lbl_80366414;
extern unsigned char lbl_80366418;

asm void fn_8024FF7C(...) {
    nofralloc
    li r8, 0x0
    lis r3, lbl_8034A030@ha
    stw r8, lbl_80366404(r0)
    mr r9, r8
    addi r7, r3, lbl_8034A030@l
    li r10, 0x0
    stw r8, lbl_80366400(r0)
    li r5, 0x2
    stw r8, lbl_803663FC(r0)
    stw r8, lbl_803663F8(r0)
    b L_8024FFD4
    L_8024FFA8:
    lwz r6, lbl_80366388(r0)
    addi r4, r9, 0x34
    addi r3, r9, 0x4c
    addi r0, r9, 0xaa
    stwx r8, r6, r4
    addi r9, r9, 0x458
    addi r10, r10, 0x1
    lwz r4, lbl_80366388(r0)
    stwx r5, r4, r3
    lwz r3, lbl_80366388(r0)
    sthx r8, r3, r0
    L_8024FFD4:
    lbz r0, 0x210(r7)
    cmplw r10, r0
    blt L_8024FFA8
    blr
}

asm void fn_8024FFE4(...) {
    nofralloc
    lis r3, lbl_80357330@ha
    li r4, 0x0
    addi r3, r3, lbl_80357330@l
    li r0, 0x10
    stw r4, lbl_80366418(r0)
    li r6, 0x0
    li r5, 0x0
    stw r4, lbl_80366414(r0)
    stw r3, lbl_80366410(r0)
    mtctr r0
    L_8025000C:
    cmplwi r6, 0x0
    stw r6, 0x4(r3)
    beq L_8025001C
    stw r3, 0x0(r6)
    L_8025001C:
    mr. r6, r3
    stw r6, 0x14(r3)
    addi r3, r3, 0x10
    beq L_80250030
    stw r3, 0x0(r6)
    L_80250030:
    mr. r6, r3
    stw r6, 0x14(r3)
    addi r3, r3, 0x10
    beq L_80250044
    stw r3, 0x0(r6)
    L_80250044:
    mr. r6, r3
    stw r6, 0x14(r3)
    addi r3, r3, 0x10
    beq L_80250058
    stw r3, 0x0(r6)
    L_80250058:
    mr. r6, r3
    stw r6, 0x14(r3)
    addi r3, r3, 0x10
    beq L_8025006C
    stw r3, 0x0(r6)
    L_8025006C:
    mr. r6, r3
    stw r6, 0x14(r3)
    addi r3, r3, 0x10
    beq L_80250080
    stw r3, 0x0(r6)
    L_80250080:
    mr. r6, r3
    stw r6, 0x14(r3)
    addi r3, r3, 0x10
    beq L_80250094
    stw r3, 0x0(r6)
    L_80250094:
    mr. r6, r3
    stw r6, 0x14(r3)
    addi r3, r3, 0x10
    beq L_802500A8
    stw r3, 0x0(r6)
    L_802500A8:
    mr r6, r3
    addi r3, r3, 0x10
    addi r5, r5, 0x7
    bdnz L_8025000C
    li r0, 0x0
    stw r0, 0x0(r6)
    blr
}

asm void fn_802500C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, 0xf4(r3)
    addis r0, r4, 0x1
    cmplwi r0, 0xffff
    beq L_80250400
    bl fn_80251B90
    lwz r3, 0xf0(r31)
    addis r0, r3, 0x1
    cmplwi r0, 0xffff
    beq L_802501B4
    clrlwi r0, r3, 24
    lwz r3, lbl_80366388(r0)
    mulli r0, r0, 0x458
    lwz r4, 0xec(r31)
    add r3, r3, r0
    stw r4, 0xec(r3)
    lwz r3, 0xec(r31)
    addis r0, r3, 0x1
    cmplwi r0, 0xffff
    beq L_8025013C
    clrlwi r0, r3, 24
    lwz r3, lbl_80366388(r0)
    mulli r0, r0, 0x458
    lwz r4, 0xf0(r31)
    add r3, r3, r0
    stw r4, 0xf0(r3)
    L_8025013C:
    lwz r3, 0xf8(r31)
    lwz r4, 0x4(r3)
    cmplwi r4, 0x0
    beq L_80250158
    lwz r0, 0x0(r3)
    stw r0, 0x0(r4)
    b L_80250160
    L_80250158:
    lwz r0, 0x0(r3)
    stw r0, lbl_80366414(r0)
    L_80250160:
    lwz r3, 0xf8(r31)
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_80250178
    lwz r0, 0x4(r3)
    stw r0, 0x4(r4)
    L_80250178:
    lwz r0, lbl_80366410(r0)
    lwz r3, 0xf8(r31)
    stw r0, 0x0(r3)
    lwz r3, lbl_80366410(r0)
    cmplwi r3, 0x0
    beq L_80250198
    lwz r0, 0xf8(r31)
    stw r0, 0x4(r3)
    L_80250198:
    lwz r3, 0xf8(r31)
    li r4, 0x0
    stw r4, 0x4(r3)
    lwz r0, 0xf8(r31)
    stw r0, lbl_80366410(r0)
    stw r4, 0xf8(r31)
    b L_80250400
    L_802501B4:
    lwz r5, 0xec(r31)
    addis r0, r5, 0x1
    cmplwi r0, 0xffff
    beq L_80250294
    lwz r3, 0xf8(r31)
    li r4, -0x1
    stw r5, 0xc(r3)
    lwz r0, 0xec(r31)
    lwz r3, lbl_80366388(r0)
    clrlwi r0, r0, 24
    mulli r0, r0, 0x458
    add r3, r3, r0
    stw r4, 0xf0(r3)
    lwz r0, 0xec(r31)
    lwz r3, lbl_80366388(r0)
    clrlwi r0, r0, 24
    lwz r4, 0xfc(r31)
    mulli r0, r0, 0x458
    add r3, r3, r0
    stw r4, 0xfc(r3)
    lwz r3, 0xf8(r31)
    lwz r0, 0xfc(r31)
    cmplw r3, r0
    beq L_80250284
    lwz r4, 0x4(r3)
    cmplwi r4, 0x0
    beq L_8025022C
    lwz r0, 0x0(r3)
    stw r0, 0x0(r4)
    b L_80250234
    L_8025022C:
    lwz r0, 0x0(r3)
    stw r0, lbl_80366414(r0)
    L_80250234:
    lwz r3, 0xf8(r31)
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_8025024C
    lwz r0, 0x4(r3)
    stw r0, 0x4(r4)
    L_8025024C:
    lwz r0, lbl_80366410(r0)
    lwz r3, 0xf8(r31)
    stw r0, 0x0(r3)
    lwz r3, lbl_80366410(r0)
    cmplwi r3, 0x0
    beq L_8025026C
    lwz r0, 0xf8(r31)
    stw r0, 0x4(r3)
    L_8025026C:
    lwz r3, 0xf8(r31)
    li r4, 0x0
    stw r4, 0x4(r3)
    lwz r0, 0xf8(r31)
    stw r0, lbl_80366410(r0)
    stw r4, 0xf8(r31)
    L_80250284:
    li r0, 0x0
    stw r0, 0xf8(r31)
    stw r0, 0xfc(r31)
    b L_80250400
    L_80250294:
    lwz r3, 0xf8(r31)
    lwz r0, 0xfc(r31)
    cmplw r3, r0
    beq L_8025038C
    lwz r4, 0x4(r3)
    cmplwi r4, 0x0
    beq L_802502BC
    lwz r0, 0x0(r3)
    stw r0, 0x0(r4)
    b L_802502C4
    L_802502BC:
    lwz r0, 0x0(r3)
    stw r0, lbl_80366414(r0)
    L_802502C4:
    lwz r3, 0xf8(r31)
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_802502DC
    lwz r0, 0x4(r3)
    stw r0, 0x4(r4)
    L_802502DC:
    lwz r0, lbl_80366410(r0)
    lwz r3, 0xf8(r31)
    stw r0, 0x0(r3)
    lwz r3, lbl_80366410(r0)
    cmplwi r3, 0x0
    beq L_802502FC
    lwz r0, 0xf8(r31)
    stw r0, 0x4(r3)
    L_802502FC:
    lwz r3, 0xf8(r31)
    li r4, 0x0
    stw r4, 0x4(r3)
    lwz r0, 0xf8(r31)
    stw r0, lbl_80366410(r0)
    stw r4, 0xf8(r31)
    lwz r3, 0xfc(r31)
    lwz r4, 0x4(r3)
    cmplwi r4, 0x0
    beq L_80250330
    lwz r0, 0x0(r3)
    stw r0, 0x0(r4)
    b L_80250338
    L_80250330:
    lwz r0, 0x0(r3)
    stw r0, lbl_80366414(r0)
    L_80250338:
    lwz r3, 0xfc(r31)
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_80250350
    lwz r0, 0x4(r3)
    stw r0, 0x4(r4)
    L_80250350:
    lwz r0, lbl_80366410(r0)
    lwz r3, 0xfc(r31)
    stw r0, 0x0(r3)
    lwz r3, lbl_80366410(r0)
    cmplwi r3, 0x0
    beq L_80250370
    lwz r0, 0xfc(r31)
    stw r0, 0x4(r3)
    L_80250370:
    lwz r3, 0xfc(r31)
    li r4, 0x0
    stw r4, 0x4(r3)
    lwz r0, 0xfc(r31)
    stw r0, lbl_80366410(r0)
    stw r4, 0xfc(r31)
    b L_80250400
    L_8025038C:
    lwz r4, 0x4(r3)
    cmplwi r4, 0x0
    beq L_802503A4
    lwz r0, 0x0(r3)
    stw r0, 0x0(r4)
    b L_802503AC
    L_802503A4:
    lwz r0, 0x0(r3)
    stw r0, lbl_80366414(r0)
    L_802503AC:
    lwz r3, 0xf8(r31)
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_802503C4
    lwz r0, 0x4(r3)
    stw r0, 0x4(r4)
    L_802503C4:
    lwz r0, lbl_80366410(r0)
    lwz r3, 0xf8(r31)
    stw r0, 0x0(r3)
    lwz r3, lbl_80366410(r0)
    cmplwi r3, 0x0
    beq L_802503E4
    lwz r0, 0xf8(r31)
    stw r0, 0x4(r3)
    L_802503E4:
    lwz r3, 0xf8(r31)
    li r4, 0x0
    stw r4, 0x4(r3)
    lwz r0, 0xf8(r31)
    stw r0, lbl_80366410(r0)
    stw r4, 0xf8(r31)
    stw r4, 0xfc(r31)
    L_80250400:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80250414(...) {
    nofralloc
    lwz r0, 0xf8(r3)
    stw r0, 0xfc(r3)
    lwz r3, 0xf8(r3)
    lwz r3, 0x8(r3)
    blr
}

asm void fn_80250428(...) {
    nofralloc
    lwz r6, lbl_80366418(r0)
    L_8025042C:
    addis r0, r6, 0x1
    mr r5, r6
    cmplwi r0, 0xffff
    addi r6, r6, 0x1
    beq L_8025042C
    stw r6, lbl_80366418(r0)
    mr r6, r5
    lwz r7, lbl_80366414(r0)
    li r8, 0x0
    b L_8025048C
    L_80250454:
    lwz r0, 0x8(r7)
    cmplw r0, r6
    bgt L_80250494
    bne L_80250484
    lwz r6, lbl_80366418(r0)
    L_80250468:
    addis r0, r6, 0x1
    mr r5, r6
    cmplwi r0, 0xffff
    addi r6, r6, 0x1
    beq L_80250468
    stw r6, lbl_80366418(r0)
    mr r6, r5
    L_80250484:
    mr r8, r7
    lwz r7, 0x0(r7)
    L_8025048C:
    cmplwi r7, 0x0
    bne L_80250454
    L_80250494:
    lwz r5, lbl_80366410(r0)
    cmplwi r5, 0x0
    mr r9, r5
    bne L_802504AC
    li r3, -0x1
    blr
    L_802504AC:
    lwz r5, 0x0(r5)
    cmplwi r5, 0x0
    stw r5, lbl_80366410(r0)
    beq L_802504C4
    li r0, 0x0
    stw r0, 0x4(r5)
    L_802504C4:
    cmplwi r8, 0x0
    bne L_802504D4
    stw r9, lbl_80366414(r0)
    b L_802504D8
    L_802504D4:
    stw r9, 0x0(r8)
    L_802504D8:
    stw r8, 0x4(r9)
    cmplwi r7, 0x0
    stw r7, 0x0(r9)
    beq L_802504EC
    stw r9, 0x4(r7)
    L_802504EC:
    stw r6, 0x8(r9)
    cmplwi r4, 0x0
    lwz r0, 0xf4(r3)
    stw r0, 0xc(r9)
    beq L_80250508
    mr r0, r9
    b L_8025050C
    L_80250508:
    li r0, 0x0
    L_8025050C:
    stw r0, 0xfc(r3)
    cmplwi r4, 0x0
    stw r9, 0xf8(r3)
    beq L_80250524
    mr r3, r6
    blr
    L_80250524:
    lwz r3, 0xf4(r3)
    blr
}
