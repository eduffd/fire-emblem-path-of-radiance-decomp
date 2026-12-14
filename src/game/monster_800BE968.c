/* game/monster_800BE968.s whole-unit conversion (wave-11 lane fied22-q39).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. No float dance in this unit
   (zero xoris 0x8000 / lis 0x4330 / lfd / fsubs sites), no indirect sites
   (no bctrl/bctr/mtctr, no jumptables), no sda21 reads, so this TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant. The four
   data labels (lbl_8028D544/lbl_802EF4C8/lbl_8031FFC0/lbl_80330708) are
   address-only lis@ha/addi@l pairs plus one lwzu lbl_802EF4C8@l(r4) that
   keeps its @l reloc verbatim (row 2198 correction), all reading array
   externs; the fn-address lis@ha/addi@l pairs (fn_800BEC5C/fn_800BF0A8/
   fn_800BF494 in-unit, fn_800BF694 out-of-unit) read extern void decls
   (monster_8009A67C.c precedent).
*/

extern void fn_8000CAA0(...);
extern void fn_80013B60(...);
extern void fn_80019E8C(...);
extern void fn_800BDD08(...);
extern void fn_800BEC5C(...);
extern void fn_800BF0A8(...);
extern void fn_800BF494(...);
extern void fn_800BF694(...);
extern void fn_800C273C(...);

extern unsigned char lbl_8028D544[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_8031FFC0[];
extern unsigned char lbl_80330708[];

asm void fn_800BE968(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_8031FFC0@ha
    stw r0, 0x24(r1)
    clrlwi r0, r3, 24
    extsb r3, r4
    extsb r4, r5
    stw r31, 0x1c(r1)
    addi r31, r6, lbl_8031FFC0@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    sth r3, 0x0(r31)
    li r3, 0x0
    sth r4, 0x2(r31)
    sth r0, 0x4(r31)
    bl fn_80013B60
    lis r4, lbl_80330708@ha
    mr r30, r3
    addi r4, r4, lbl_80330708@l
    addi r29, r4, 0xb4
    b LBea98
    LBe9bc:
    lbz r0, 0xc(r30)
    cmpwi r0, 0x5
    bne LBea8c
    lis r3, lbl_8031FFC0@ha
    addi r3, r3, lbl_8031FFC0@l
    lha r3, 0x0(r3)
    extsh. r0, r3
    blt LBe9f0
    lha r0, 0x14(r30)
    cmpw r3, r0
    beq LBe9f0
    li r4, 0x0
    b LBea7c
    LBe9f0:
    lha r3, 0x2(r31)
    extsh. r0, r3
    blt LBea10
    lha r0, 0x16(r30)
    cmpw r3, r0
    beq LBea10
    li r4, 0x0
    b LBea7c
    LBea10:
    lha r3, 0x4(r31)
    extsh. r0, r3
    beq LBea30
    lha r0, 0x18(r30)
    cmpw r3, r0
    beq LBea30
    li r4, 0x0
    b LBea7c
    LBea30:
    lha r0, 0x1a(r30)
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C273C
    mr r4, r3
    mr r3, r29
    bl fn_800BDD08
    clrlwi. r0, r3, 24
    beq LBea5c
    li r4, 0x0
    b LBea7c
    LBea5c:
    lha r0, 0x14(r30)
    lis r3, lbl_8031FFC0@ha
    li r4, 0x1
    sth r0, lbl_8031FFC0@l(r3)
    lha r0, 0x16(r30)
    sth r0, 0x2(r31)
    lha r0, 0x18(r30)
    sth r0, 0x4(r31)
    LBea7c:
    clrlwi. r0, r4, 24
    beq LBea8c
    li r3, 0x1
    b LBeaa4
    LBea8c:
    mr r3, r30
    bl fn_80013B60
    mr r30, r3
    LBea98:
    cmplwi r30, 0x0
    bne LBe9bc
    li r3, 0x0
    LBeaa4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BEAC0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, lbl_8031FFC0@ha
    stw r0, 0x24(r1)
    clrlwi r0, r4, 24
    stw r31, 0x1c(r1)
    addi r31, r7, lbl_8031FFC0@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    extsb r3, r5
    extsb r5, r6
    sth r3, 0x0(r31)
    li r3, 0x0
    sth r5, 0x2(r31)
    sth r0, 0x4(r31)
    bl fn_80013B60
    lis r4, lbl_80330708@ha
    mr r30, r3
    addi r4, r4, lbl_80330708@l
    addi r29, r4, 0xb4
    b LBebf8
    LBeb1c:
    lbz r0, 0xc(r30)
    cmpwi r0, 0x5
    bne LBebec
    lis r3, lbl_8031FFC0@ha
    addi r3, r3, lbl_8031FFC0@l
    lha r3, 0x0(r3)
    extsh. r0, r3
    blt LBeb50
    lha r0, 0x14(r30)
    cmpw r3, r0
    beq LBeb50
    li r4, 0x0
    b LBebdc
    LBeb50:
    lha r3, 0x2(r31)
    extsh. r0, r3
    blt LBeb70
    lha r0, 0x16(r30)
    cmpw r3, r0
    beq LBeb70
    li r4, 0x0
    b LBebdc
    LBeb70:
    lha r3, 0x4(r31)
    extsh. r0, r3
    beq LBeb90
    lha r0, 0x18(r30)
    cmpw r3, r0
    beq LBeb90
    li r4, 0x0
    b LBebdc
    LBeb90:
    lha r0, 0x1a(r30)
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C273C
    mr r4, r3
    mr r3, r29
    bl fn_800BDD08
    clrlwi. r0, r3, 24
    beq LBebbc
    li r4, 0x0
    b LBebdc
    LBebbc:
    lha r0, 0x14(r30)
    lis r3, lbl_8031FFC0@ha
    li r4, 0x1
    sth r0, lbl_8031FFC0@l(r3)
    lha r0, 0x16(r30)
    sth r0, 0x2(r31)
    lha r0, 0x18(r30)
    sth r0, 0x4(r31)
    LBebdc:
    clrlwi. r0, r4, 24
    beq LBebec
    li r0, 0x1
    b LBec04
    LBebec:
    mr r3, r30
    bl fn_80013B60
    mr r30, r3
    LBebf8:
    cmplwi r30, 0x0
    bne LBeb1c
    li r0, 0x0
    LBec04:
    clrlwi. r0, r0, 24
    bne LBec14
    li r3, 0x0
    b LBec3c
    LBec14:
    lis r3, lbl_8028D544@ha
    mr r4, r28
    addi r3, r3, lbl_8028D544@l
    bl fn_8000CAA0
    li r0, 0x5
    lis r4, fn_800BEC5C@ha
    stw r0, 0x34(r3)
    addi r0, r4, fn_800BEC5C@l
    stw r0, 0x38(r3)
    li r3, 0x1
    LBec3c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BEC5C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8031FFC0@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r4, lbl_8031FFC0@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lha r3, 0x0(r3)
    extsh. r0, r3
    blt LBeca0
    lha r0, 0x14(r31)
    cmpw r3, r0
    beq LBeca0
    li r3, 0x0
    b LBed48
    LBeca0:
    lis r3, lbl_8031FFC0@ha
    addi r29, r3, lbl_8031FFC0@l
    lha r3, 0x2(r29)
    extsh. r0, r3
    blt LBecc8
    lha r0, 0x16(r31)
    cmpw r3, r0
    beq LBecc8
    li r3, 0x0
    b LBed48
    LBecc8:
    lis r3, lbl_8031FFC0@ha
    addi r30, r3, lbl_8031FFC0@l
    lha r3, 0x4(r30)
    extsh. r0, r3
    beq LBecf0
    lha r0, 0x18(r31)
    cmpw r3, r0
    beq LBecf0
    li r3, 0x0
    b LBed48
    LBecf0:
    lha r0, 0x1a(r31)
    mr r3, r31
    clrlwi r4, r0, 16
    bl fn_800C273C
    lis r4, lbl_80330708@ha
    addi r5, r4, lbl_80330708@l
    mr r4, r3
    addi r3, r5, 0xb4
    bl fn_800BDD08
    clrlwi. r0, r3, 24
    beq LBed24
    li r3, 0x0
    b LBed48
    LBed24:
    lis r3, lbl_8031FFC0@ha
    lha r0, 0x14(r31)
    addi r4, r3, lbl_8031FFC0@l
    li r3, 0x1
    sth r0, 0x0(r4)
    lha r0, 0x16(r31)
    sth r0, 0x2(r29)
    lha r0, 0x18(r31)
    sth r0, 0x4(r30)
    LBed48:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BED64(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    bl fn_80013B60
    lis r4, lbl_80330708@ha
    mr r30, r3
    addi r5, r4, lbl_80330708@l
    lis r4, lbl_802EF4C8@ha
    addi r29, r5, 0xb4
    addi r31, r4, lbl_802EF4C8@l
    b LBeec8
    LBeda4:
    lbz r0, 0xc(r30)
    cmpwi r0, 0x9
    bne LBeebc
    lha r0, 0x1a(r30)
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C273C
    mr r4, r3
    mr r3, r29
    bl fn_800BDD08
    clrlwi. r0, r3, 24
    beq LBeddc
    li r0, 0x0
    b LBeeac
    LBeddc:
    lwz r0, 0x4(r31)
    cmplwi r0, 0x0
    bne LBedf0
    li r0, 0x0
    b LBeeac
    LBedf0:
    lha r0, 0x14(r30)
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C273C
    bl fn_80019E8C
    lha r0, 0x16(r30)
    mr r28, r3
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C273C
    bl fn_80019E8C
    lis r4, lbl_802EF4C8@ha
    lha r0, 0x18(r30)
    addi r5, r4, lbl_802EF4C8@l
    lwz r4, 0x4(r31)
    lwz r5, 0x0(r5)
    cmpwi r0, 0x0
    lwz r4, 0x188(r4)
    lwz r0, 0x188(r5)
    bne LBee68
    cmplw r28, r0
    beq LBee50
    li r0, 0x0
    b LBeeac
    LBee50:
    cmplwi r3, 0x0
    beq LBeea8
    cmplw r3, r4
    beq LBeea8
    li r0, 0x0
    b LBeeac
    LBee68:
    cmplwi r28, 0x0
    beq LBee88
    cmplw r28, r0
    beq LBee88
    cmplw r28, r4
    beq LBee88
    li r0, 0x0
    b LBeeac
    LBee88:
    cmplwi r3, 0x0
    beq LBeea8
    cmplw r3, r0
    beq LBeea8
    cmplw r3, r4
    beq LBeea8
    li r0, 0x0
    b LBeeac
    LBeea8:
    li r0, 0x1
    LBeeac:
    clrlwi. r0, r0, 24
    beq LBeebc
    li r3, 0x1
    b LBeed4
    LBeebc:
    mr r3, r30
    bl fn_80013B60
    mr r30, r3
    LBeec8:
    cmplwi r30, 0x0
    bne LBeda4
    li r3, 0x0
    LBeed4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BEEF4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r28, r3
    li r3, 0x0
    bl fn_80013B60
    lis r4, lbl_80330708@ha
    mr r30, r3
    addi r5, r4, lbl_80330708@l
    lis r4, lbl_802EF4C8@ha
    addi r29, r5, 0xb4
    addi r31, r4, lbl_802EF4C8@l
    b LBf050
    LBef2c:
    lbz r0, 0xc(r30)
    cmpwi r0, 0x9
    bne LBf044
    lha r0, 0x1a(r30)
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C273C
    mr r4, r3
    mr r3, r29
    bl fn_800BDD08
    clrlwi. r0, r3, 24
    beq LBef64
    li r0, 0x0
    b LBf034
    LBef64:
    lwz r0, 0x4(r31)
    cmplwi r0, 0x0
    bne LBef78
    li r0, 0x0
    b LBf034
    LBef78:
    lha r0, 0x14(r30)
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C273C
    bl fn_80019E8C
    lha r0, 0x16(r30)
    mr r27, r3
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C273C
    bl fn_80019E8C
    lis r4, lbl_802EF4C8@ha
    lha r0, 0x18(r30)
    addi r5, r4, lbl_802EF4C8@l
    lwz r4, 0x4(r31)
    lwz r5, 0x0(r5)
    cmpwi r0, 0x0
    lwz r4, 0x188(r4)
    lwz r0, 0x188(r5)
    bne LBeff0
    cmplw r27, r0
    beq LBefd8
    li r0, 0x0
    b LBf034
    LBefd8:
    cmplwi r3, 0x0
    beq LBf030
    cmplw r3, r4
    beq LBf030
    li r0, 0x0
    b LBf034
    LBeff0:
    cmplwi r27, 0x0
    beq LBf010
    cmplw r27, r0
    beq LBf010
    cmplw r27, r4
    beq LBf010
    li r0, 0x0
    b LBf034
    LBf010:
    cmplwi r3, 0x0
    beq LBf030
    cmplw r3, r0
    beq LBf030
    cmplw r3, r4
    beq LBf030
    li r0, 0x0
    b LBf034
    LBf030:
    li r0, 0x1
    LBf034:
    clrlwi. r0, r0, 24
    beq LBf044
    li r0, 0x1
    b LBf05c
    LBf044:
    mr r3, r30
    bl fn_80013B60
    mr r30, r3
    LBf050:
    cmplwi r30, 0x0
    bne LBef2c
    li r0, 0x0
    LBf05c:
    clrlwi. r0, r0, 24
    bne LBf06c
    li r3, 0x0
    b LBf094
    LBf06c:
    lis r3, lbl_8028D544@ha
    mr r4, r28
    addi r3, r3, lbl_8028D544@l
    bl fn_8000CAA0
    li r0, 0x9
    lis r4, fn_800BF0A8@ha
    stw r0, 0x34(r3)
    addi r0, r4, fn_800BF0A8@l
    stw r0, 0x38(r3)
    li r3, 0x1
    LBf094:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BF0A8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lha r0, 0x1a(r3)
    clrlwi r4, r0, 16
    bl fn_800C273C
    lis r4, lbl_80330708@ha
    addi r5, r4, lbl_80330708@l
    mr r4, r3
    addi r3, r5, 0xb4
    bl fn_800BDD08
    clrlwi. r0, r3, 24
    beq LBf0f4
    li r3, 0x0
    b LBf1cc
    LBf0f4:
    lis r3, lbl_802EF4C8@ha
    addi r30, r3, lbl_802EF4C8@l
    lwz r0, 0x4(r30)
    cmplwi r0, 0x0
    bne LBf110
    li r3, 0x0
    b LBf1cc
    LBf110:
    lha r0, 0x14(r29)
    mr r3, r29
    clrlwi r4, r0, 16
    bl fn_800C273C
    bl fn_80019E8C
    lha r0, 0x16(r29)
    mr r31, r3
    mr r3, r29
    clrlwi r4, r0, 16
    bl fn_800C273C
    bl fn_80019E8C
    lis r4, lbl_802EF4C8@ha
    lha r0, 0x18(r29)
    addi r5, r4, lbl_802EF4C8@l
    lwz r4, 0x4(r30)
    lwz r5, 0x0(r5)
    cmpwi r0, 0x0
    lwz r4, 0x188(r4)
    lwz r0, 0x188(r5)
    bne LBf188
    cmplw r31, r0
    beq LBf170
    li r3, 0x0
    b LBf1cc
    LBf170:
    cmplwi r3, 0x0
    beq LBf1c8
    cmplw r3, r4
    beq LBf1c8
    li r3, 0x0
    b LBf1cc
    LBf188:
    cmplwi r31, 0x0
    beq LBf1a8
    cmplw r31, r0
    beq LBf1a8
    cmplw r31, r4
    beq LBf1a8
    li r3, 0x0
    b LBf1cc
    LBf1a8:
    cmplwi r3, 0x0
    beq LBf1c8
    cmplw r3, r0
    beq LBf1c8
    cmplw r3, r4
    beq LBf1c8
    li r3, 0x0
    b LBf1cc
    LBf1c8:
    li r3, 0x1
    LBf1cc:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BF1E8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    bl fn_80013B60
    lis r4, lbl_80330708@ha
    mr r30, r3
    addi r5, r4, lbl_80330708@l
    lis r4, lbl_802EF4C8@ha
    addi r29, r5, 0xb4
    addi r31, r4, lbl_802EF4C8@l
    b LBf300
    LBf228:
    lbz r0, 0xc(r30)
    cmpwi r0, 0x8
    bne LBf2f4
    lha r0, 0x1a(r30)
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C273C
    mr r4, r3
    mr r3, r29
    bl fn_800BDD08
    clrlwi. r0, r3, 24
    beq LBf260
    li r0, 0x0
    b LBf2e4
    LBf260:
    lha r0, 0x14(r30)
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C273C
    bl fn_80019E8C
    lha r0, 0x16(r30)
    mr r28, r3
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C273C
    bl fn_80019E8C
    lis r5, lbl_802EF4C8@ha
    lwz r4, 0x4(r31)
    addi r5, r5, lbl_802EF4C8@l
    lwz r5, 0x0(r5)
    lwz r6, 0x188(r4)
    lwz r4, 0x188(r5)
    cmplw r4, r28
    bne LBf2bc
    cmplw r6, r3
    bne LBf2bc
    li r0, 0x1
    b LBf2e4
    LBf2bc:
    lha r0, 0x18(r30)
    cmpwi r0, 0x0
    beq LBf2e0
    cmplw r4, r3
    bne LBf2e0
    cmplw r6, r28
    bne LBf2e0
    li r0, 0x1
    b LBf2e4
    LBf2e0:
    li r0, 0x0
    LBf2e4:
    clrlwi. r0, r0, 24
    beq LBf2f4
    li r3, 0x1
    b LBf30c
    LBf2f4:
    mr r3, r30
    bl fn_80013B60
    mr r30, r3
    LBf300:
    cmplwi r30, 0x0
    bne LBf228
    li r3, 0x0
    LBf30c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BF32C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r28, r3
    li r3, 0x0
    bl fn_80013B60
    lis r4, lbl_80330708@ha
    mr r30, r3
    addi r5, r4, lbl_80330708@l
    lis r4, lbl_802EF4C8@ha
    addi r29, r5, 0xb4
    addi r31, r4, lbl_802EF4C8@l
    b LBf43c
    LBf364:
    lbz r0, 0xc(r30)
    cmpwi r0, 0x8
    bne LBf430
    lha r0, 0x1a(r30)
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C273C
    mr r4, r3
    mr r3, r29
    bl fn_800BDD08
    clrlwi. r0, r3, 24
    beq LBf39c
    li r0, 0x0
    b LBf420
    LBf39c:
    lha r0, 0x14(r30)
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C273C
    bl fn_80019E8C
    lha r0, 0x16(r30)
    mr r27, r3
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C273C
    bl fn_80019E8C
    lis r5, lbl_802EF4C8@ha
    lwz r4, 0x4(r31)
    addi r5, r5, lbl_802EF4C8@l
    lwz r5, 0x0(r5)
    lwz r6, 0x188(r4)
    lwz r4, 0x188(r5)
    cmplw r4, r27
    bne LBf3f8
    cmplw r6, r3
    bne LBf3f8
    li r0, 0x1
    b LBf420
    LBf3f8:
    lha r0, 0x18(r30)
    cmpwi r0, 0x0
    beq LBf41c
    cmplw r4, r3
    bne LBf41c
    cmplw r6, r27
    bne LBf41c
    li r0, 0x1
    b LBf420
    LBf41c:
    li r0, 0x0
    LBf420:
    clrlwi. r0, r0, 24
    beq LBf430
    li r0, 0x1
    b LBf448
    LBf430:
    mr r3, r30
    bl fn_80013B60
    mr r30, r3
    LBf43c:
    cmplwi r30, 0x0
    bne LBf364
    li r0, 0x0
    LBf448:
    clrlwi. r0, r0, 24
    bne LBf458
    li r3, 0x0
    b LBf480
    LBf458:
    lis r3, lbl_8028D544@ha
    mr r4, r28
    addi r3, r3, lbl_8028D544@l
    bl fn_8000CAA0
    li r0, 0x8
    lis r4, fn_800BF494@ha
    stw r0, 0x34(r3)
    addi r0, r4, fn_800BF494@l
    stw r0, 0x38(r3)
    li r3, 0x1
    LBf480:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BF494(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lha r0, 0x1a(r3)
    clrlwi r4, r0, 16
    bl fn_800C273C
    lis r4, lbl_80330708@ha
    addi r5, r4, lbl_80330708@l
    mr r4, r3
    addi r3, r5, 0xb4
    bl fn_800BDD08
    clrlwi. r0, r3, 24
    beq LBf4dc
    li r3, 0x0
    b LBf55c
    LBf4dc:
    lha r0, 0x14(r30)
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C273C
    bl fn_80019E8C
    lha r0, 0x16(r30)
    mr r31, r3
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C273C
    bl fn_80019E8C
    lis r4, lbl_802EF4C8@ha
    lwzu r5, lbl_802EF4C8@l(r4)
    lwz r5, 0x188(r5)
    lwz r4, 0x4(r4)
    cmplw r5, r31
    lwz r4, 0x188(r4)
    bne LBf534
    cmplw r4, r3
    bne LBf534
    li r3, 0x1
    b LBf55c
    LBf534:
    lha r0, 0x18(r30)
    cmpwi r0, 0x0
    beq LBf558
    cmplw r5, r3
    bne LBf558
    cmplw r4, r31
    bne LBf558
    li r3, 0x1
    b LBf55c
    LBf558:
    li r3, 0x0
    LBf55c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BF574(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x0
    bl fn_80013B60
    b LBf5ac
    LBf594:
    lbz r0, 0xc(r3)
    cmpwi r0, 0xf
    bne LBf5a8
    li r0, 0x1
    b LBf5b8
    LBf5a8:
    bl fn_80013B60
    LBf5ac:
    cmplwi r3, 0x0
    bne LBf594
    li r0, 0x0
    LBf5b8:
    clrlwi. r0, r0, 24
    bne LBf5c8
    li r3, 0x0
    b LBf5f0
    LBf5c8:
    lis r3, lbl_8028D544@ha
    mr r4, r31
    addi r3, r3, lbl_8028D544@l
    bl fn_8000CAA0
    li r0, 0xf
    lis r4, fn_800BF694@ha
    stw r0, 0x34(r3)
    addi r0, r4, fn_800BF694@l
    stw r0, 0x38(r3)
    li r3, 0x1
    LBf5f0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BF604(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x0
    bl fn_80013B60
    b LBf63c
    LBf624:
    lbz r0, 0xc(r3)
    cmpwi r0, 0x7
    bne LBf638
    li r0, 0x1
    b LBf648
    LBf638:
    bl fn_80013B60
    LBf63c:
    cmplwi r3, 0x0
    bne LBf624
    li r0, 0x0
    LBf648:
    clrlwi. r0, r0, 24
    bne LBf658
    li r3, 0x0
    b LBf680
    LBf658:
    lis r3, lbl_8028D544@ha
    mr r4, r31
    addi r3, r3, lbl_8028D544@l
    bl fn_8000CAA0
    li r0, 0x7
    lis r4, fn_800BF694@ha
    stw r0, 0x34(r3)
    addi r0, r4, fn_800BF694@l
    stw r0, 0x38(r3)
    li r3, 0x1
    LBf680:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
