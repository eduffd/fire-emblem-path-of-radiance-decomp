extern void fn_800990CC(...);
extern void fn_80034284(...);
extern unsigned char lbl_8031C780;
extern unsigned char lbl_8033AEAC;
extern unsigned char lbl_803757C8;
extern unsigned char lbl_803757CC;
extern unsigned char lbl_80377AFC;
extern unsigned char lbl_80377B08;

asm void fn_800990CC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r3, lbl_8031C780@ha
    lfs f0, lbl_80377AFC(r0)
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    addi r31, r3, lbl_8031C780@l
    li r26, 0x0
    lis r3, lbl_8033AEAC@ha
    addi r4, r3, lbl_8033AEAC@l
    addi r28, r31, 0x14
    addi r30, r4, 0x8a0
    mr r3, r30
    stw r26, 0x0(r31)
    lha r25, 0x8a0(r4)
    stfs f0, 0x4(r31)
    stfs f0, 0x8(r31)
    stfs f0, 0xc(r31)
    stfs f0, 0x10(r31)
    stw r26, 0x14(r31)
    stfs f0, 0x18(r31)
    stfs f0, 0x1c(r31)
    stfs f0, 0x20(r31)
    stfs f0, 0x24(r31)
    stw r26, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stfs f0, 0x34(r31)
    stfs f0, 0x38(r31)
    stw r4, 0x0(r31)
    bl fn_80034284
    lis r3, lbl_8033AEAC@ha
    addi r3, r3, lbl_8033AEAC@l
    addi r29, r3, 0x2e0
    L_80099154:
    lha r0, 0x0(r30)
    slwi r5, r0, 2
    addi r0, r5, 0x4
    lbzx r0, r30, r0
    cmpwi r0, 0x10
    beq L_800991BC
    bge L_80099188
    cmpwi r0, 0x4
    beq L_80099194
    bge L_800991D8
    cmpwi r0, 0x0
    beq L_800991E8
    b L_800991D8
    L_80099188:
    cmpwi r0, 0x54
    beq L_800991E8
    b L_800991D8
    L_80099194:
    lis r3, lbl_8031C780@ha
    lis r4, lbl_8033AEAC@ha
    lwz r0, lbl_8031C780@l(r3)
    addi r3, r4, lbl_8033AEAC@l
    cmplw r3, r0
    bne L_800991D8
    addi r0, r5, 0x6
    lhax r0, r30, r0
    extsb r26, r0
    b L_800991D8
    L_800991BC:
    lis r3, lbl_8031C780@ha
    lwz r0, lbl_8031C780@l(r3)
    cmplw r29, r0
    bne L_800991D8
    addi r0, r5, 0x6
    lhax r0, r30, r0
    extsb r26, r0
    L_800991D8:
    lha r3, 0x0(r30)
    addi r0, r3, 0x1
    sth r0, 0x0(r30)
    b L_80099154
    L_800991E8:
    xoris r3, r26, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lis r3, lbl_8031C780@ha
    lfd f1, lbl_80377B08(r0)
    addi r26, r3, lbl_8031C780@l
    stw r0, 0x8(r1)
    mr r3, r30
    li r27, 0x0
    lfd f0, 0x8(r1)
    sth r25, 0x0(r30)
    fsubs f0, f0, f1
    stfs f0, 0x4(r26)
    bl fn_80034284
    L_80099220:
    lha r0, 0x0(r30)
    slwi r5, r0, 2
    addi r0, r5, 0x4
    lbzx r0, r30, r0
    cmpwi r0, 0xf
    beq L_80099288
    bge L_80099254
    cmpwi r0, 0x3
    beq L_80099260
    bge L_800992A4
    cmpwi r0, 0x0
    beq L_800992B4
    b L_800992A4
    L_80099254:
    cmpwi r0, 0x54
    beq L_800992B4
    b L_800992A4
    L_80099260:
    lis r3, lbl_8031C780@ha
    lis r4, lbl_8033AEAC@ha
    lwz r0, lbl_8031C780@l(r3)
    addi r3, r4, lbl_8033AEAC@l
    cmplw r3, r0
    bne L_800992A4
    addi r0, r5, 0x6
    lhax r0, r30, r0
    extsb r27, r0
    b L_800992A4
    L_80099288:
    lis r3, lbl_8031C780@ha
    lwz r0, lbl_8031C780@l(r3)
    cmplw r29, r0
    bne L_800992A4
    addi r0, r5, 0x6
    lhax r0, r30, r0
    extsb r27, r0
    L_800992A4:
    lha r3, 0x0(r30)
    addi r0, r3, 0x1
    sth r0, 0x0(r30)
    b L_80099220
    L_800992B4:
    xoris r3, r27, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lis r3, lbl_8031C780@ha
    lfd f3, lbl_80377B08(r0)
    addi r4, r3, lbl_8031C780@l
    stw r0, 0x8(r1)
    mr r3, r30
    lfs f1, 0x4(r26)
    extsh r26, r25
    lfd f2, 0x8(r1)
    li r27, 0x0
    lfs f0, lbl_80377AFC(r0)
    fsubs f2, f2, f3
    sth r25, 0x0(r30)
    stfs f1, 0x10(r4)
    stfs f2, 0x8(r4)
    stfs f0, 0xc(r4)
    stw r29, 0x0(r28)
    bl fn_80034284
    L_80099304:
    lha r0, 0x0(r30)
    slwi r4, r0, 2
    addi r0, r4, 0x4
    lbzx r0, r30, r0
    cmpwi r0, 0x10
    beq L_80099368
    bge L_80099338
    cmpwi r0, 0x4
    beq L_80099344
    bge L_80099380
    cmpwi r0, 0x0
    beq L_80099390
    b L_80099380
    L_80099338:
    cmpwi r0, 0x54
    beq L_80099390
    b L_80099380
    L_80099344:
    lis r3, lbl_8033AEAC@ha
    lwz r0, 0x0(r28)
    addi r3, r3, lbl_8033AEAC@l
    cmplw r3, r0
    bne L_80099380
    addi r0, r4, 0x6
    lhax r0, r30, r0
    extsb r27, r0
    b L_80099380
    L_80099368:
    lwz r0, 0x0(r28)
    cmplw r29, r0
    bne L_80099380
    addi r0, r4, 0x6
    lhax r0, r30, r0
    extsb r27, r0
    L_80099380:
    lha r3, 0x0(r30)
    addi r0, r3, 0x1
    sth r0, 0x0(r30)
    b L_80099304
    L_80099390:
    xoris r3, r27, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    mr r3, r30
    lfd f1, lbl_80377B08(r0)
    li r25, 0x0
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    sth r26, 0x0(r30)
    fsubs f0, f0, f1
    stfs f0, 0x18(r31)
    bl fn_80034284
    L_800993C0:
    lha r0, 0x0(r30)
    slwi r4, r0, 2
    addi r0, r4, 0x4
    lbzx r0, r30, r0
    cmpwi r0, 0xf
    beq L_80099424
    bge L_800993F4
    cmpwi r0, 0x3
    beq L_80099400
    bge L_8009943C
    cmpwi r0, 0x0
    beq L_8009944C
    b L_8009943C
    L_800993F4:
    cmpwi r0, 0x54
    beq L_8009944C
    b L_8009943C
    L_80099400:
    lis r3, lbl_8033AEAC@ha
    lwz r0, 0x0(r28)
    addi r3, r3, lbl_8033AEAC@l
    cmplw r3, r0
    bne L_8009943C
    addi r0, r4, 0x6
    lhax r0, r30, r0
    extsb r25, r0
    b L_8009943C
    L_80099424:
    lwz r0, 0x0(r28)
    cmplw r29, r0
    bne L_8009943C
    addi r0, r4, 0x6
    lhax r0, r30, r0
    extsb r25, r0
    L_8009943C:
    lha r3, 0x0(r30)
    addi r0, r3, 0x1
    sth r0, 0x0(r30)
    b L_800993C0
    L_8009944C:
    xoris r3, r25, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lis r3, lbl_8033AEAC@ha
    addi r3, r3, lbl_8033AEAC@l
    lfs f1, 0x18(r31)
    stw r0, 0x8(r1)
    addi r0, r3, 0x5c0
    lfd f3, lbl_80377B08(r0)
    mr r3, r30
    lfd f2, 0x8(r1)
    extsh r27, r26
    lfs f0, lbl_80377AFC(r0)
    li r25, 0x0
    fsubs f2, f2, f3
    sth r26, 0x0(r30)
    stfs f1, 0x24(r31)
    stfs f2, 0x1c(r31)
    stfs f0, 0x20(r31)
    stw r0, 0x28(r31)
    bl fn_80034284
    L_800994A0:
    lha r0, 0x0(r30)
    slwi r4, r0, 2
    addi r0, r4, 0x4
    lbzx r0, r30, r0
    cmpwi r0, 0x10
    beq L_80099504
    bge L_800994D4
    cmpwi r0, 0x4
    beq L_800994E0
    bge L_8009951C
    cmpwi r0, 0x0
    beq L_8009952C
    b L_8009951C
    L_800994D4:
    cmpwi r0, 0x54
    beq L_8009952C
    b L_8009951C
    L_800994E0:
    lis r3, lbl_8033AEAC@ha
    lwz r0, 0x28(r31)
    addi r3, r3, lbl_8033AEAC@l
    cmplw r3, r0
    bne L_8009951C
    addi r0, r4, 0x6
    lhax r0, r30, r0
    extsb r25, r0
    b L_8009951C
    L_80099504:
    lwz r0, 0x28(r31)
    cmplw r29, r0
    bne L_8009951C
    addi r0, r4, 0x6
    lhax r0, r30, r0
    extsb r25, r0
    L_8009951C:
    lha r3, 0x0(r30)
    addi r0, r3, 0x1
    sth r0, 0x0(r30)
    b L_800994A0
    L_8009952C:
    xoris r3, r25, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    mr r3, r30
    lfd f1, lbl_80377B08(r0)
    li r25, 0x0
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    sth r27, 0x0(r30)
    fsubs f0, f0, f1
    stfs f0, 0x2c(r31)
    bl fn_80034284
    L_8009955C:
    lha r0, 0x0(r30)
    slwi r4, r0, 2
    addi r0, r4, 0x4
    lbzx r0, r30, r0
    cmpwi r0, 0xf
    beq L_800995C0
    bge L_80099590
    cmpwi r0, 0x3
    beq L_8009959C
    bge L_800995D8
    cmpwi r0, 0x0
    beq L_800995E8
    b L_800995D8
    L_80099590:
    cmpwi r0, 0x54
    beq L_800995E8
    b L_800995D8
    L_8009959C:
    lis r3, lbl_8033AEAC@ha
    lwz r0, 0x28(r31)
    addi r3, r3, lbl_8033AEAC@l
    cmplw r3, r0
    bne L_800995D8
    addi r0, r4, 0x6
    lhax r0, r30, r0
    extsb r25, r0
    b L_800995D8
    L_800995C0:
    lwz r0, 0x28(r31)
    cmplw r29, r0
    bne L_800995D8
    addi r0, r4, 0x6
    lhax r0, r30, r0
    extsb r25, r0
    L_800995D8:
    lha r3, 0x0(r30)
    addi r0, r3, 0x1
    sth r0, 0x0(r30)
    b L_8009955C
    L_800995E8:
    xoris r3, r25, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lis r3, lbl_8031C780@ha
    lfs f1, 0x2c(r31)
    addic. r3, r3, 0xc780
    stw r0, 0x8(r1)
    lfd f3, lbl_80377B08(r0)
    lfd f2, 0x8(r1)
    lfs f0, lbl_80377AFC(r0)
    fsubs f2, f2, f3
    sth r27, 0x0(r30)
    stfs f1, 0x38(r31)
    stfs f2, 0x30(r31)
    stfs f0, 0x34(r31)
    beq L_80099650
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_8009963C
    lwz r0, 0x280(r4)
    b L_80099640
    L_8009963C:
    li r0, 0x0
    L_80099640:
    cmplwi r0, 0x0
    beq L_80099650
    stw r3, lbl_803757C8(r0)
    b L_80099658
    L_80099650:
    li r0, 0x0
    stw r0, lbl_803757C8(r0)
    L_80099658:
    cmplwi r28, 0x0
    beq L_80099688
    lwz r3, 0x0(r28)
    cmplwi r3, 0x0
    beq L_80099674
    lwz r0, 0x280(r3)
    b L_80099678
    L_80099674:
    li r0, 0x0
    L_80099678:
    cmplwi r0, 0x0
    beq L_80099688
    stw r28, lbl_803757CC(r0)
    b L_80099690
    L_80099688:
    li r0, 0x0
    stw r0, lbl_803757CC(r0)
    L_80099690:
    mr r3, r30
    bl fn_80034284
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
