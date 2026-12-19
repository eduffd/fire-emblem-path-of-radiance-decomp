/* game/monster_801919B8.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_801919B8, fn_80191AD0; 177 instructions; 9 local label(s).
   claim: .text       start:0x801919B8 end:0x80191C7C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C070(...);
extern void fn_8001D2A4(...);
extern void fn_80094A54(...);
extern void fn_800C3AB0(...);
extern void fn_8011D79C(...);
extern void fn_8013AC54(...);
extern void fn_8013FF94(...);
extern void fn_80140258(...);
extern void fn_8014027C(...);
extern void fn_801402A0(...);
extern void fn_8014D268(...);
extern void fn_8014D8DC(...);
extern void fn_801658DC(...);
extern void fn_801925A0(...);
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_803200AC[];
extern unsigned char lbl_80330708[];
extern double lbl_8036AE28;

asm void fn_801919B8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r4, 0x2
    li r5, 0x0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r3
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    lwz r29, 0x50(r3)
    bl fn_8013FF94
    lwz r31, 0x58(r30)
    mr r28, r3
    lha r7, 0xc(r29)
    li r0, 0x260
    mr r3, r30
    mr r4, r29
    sth r0, 0x10(r1)
    addi r5, r1, 0x10
    li r6, 0x0
    sth r7, 0x12(r1)
    bl fn_80140258
    li r3, 0x138
    li r0, 0x74
    sth r3, 0xc(r1)
    mr r3, r30
    mr r4, r28
    addi r5, r1, 0xc
    sth r0, 0xe(r1)
    li r6, 0x0
    bl fn_8014027C
    lha r5, 0xa(r28)
    li r4, 0x14
    li r0, 0x0
    mr r3, r28
    addi r5, r5, 0x108
    sth r5, 0xe(r28)
    sth r4, 0x4a(r28)
    sth r0, 0x4c(r28)
    lwz r12, 0x0(r28)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    li r0, 0x1
    li r5, 0x2
    stb r0, 0x48(r28)
    li r0, 0xa7
    mr r3, r30
    mr r4, r31
    stb r5, 0x44(r28)
    addi r5, r1, 0x8
    li r6, 0x0
    lha r7, 0xa(r31)
    sth r7, 0x8(r1)
    sth r0, 0xa(r1)
    bl fn_801402A0
    li r0, 0x0
    stw r0, 0x3c(r31)
    lwz r3, 0x68(r30)
    lwz r3, 0x1c(r3)
    bl fn_8011D79C
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80191AD0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r4, 0x4
    li r5, 0x0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    bl fn_8013FF94
    lis r4, lbl_802EF4C8@ha
    addi r4, r4, lbl_802EF4C8@l
    lbz r0, 0x8(r4)
    mr r4, r3
    cmpwi r0, 0x81
    beq L91B20
    bge L91C60
    cmpwi r0, 0x80
    bge L91BF8
    b L91C60
    L91B20:
    lwz r30, 0x50(r31)
    mr r3, r31
    li r4, 0x2
    li r5, 0x0
    bl fn_8013FF94
    lwz r29, 0x3c(r3)
    mr r3, r29
    bl fn_8001D2A4
    clrlwi r3, r3, 16
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x10(r1)
    lfd f1, lbl_8036AE28(r0)
    lis r4, lbl_80330708@ha
    stw r3, 0x14(r1)
    addi r3, r4, lbl_80330708@l
    lfs f2, 0x64(r31)
    lfd f0, 0x10(r1)
    lwz r0, 0x18(r3)
    fsubs f0, f0, f1
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r4, 0x1c(r1)
    subf r4, r4, r0
    bl fn_8014D268
    lha r0, 0x4e(r30)
    cmpwi r0, 0x7fff
    beq L91BBC
    mr r3, r30
    bl fn_8013AC54
    lwz r4, 0x0(r29)
    cmplwi r4, 0x0
    beq L91BB0
    lwz r4, 0x0(r4)
    b L91BB4
    L91BB0:
    li r4, 0x0
    L91BB4:
    bl fn_80094A54
    b L91C60
    L91BBC:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    beq L91C60
    lwz r3, 0x0(r29)
    cmplwi r3, 0x0
    beq L91BE4
    lwz r4, 0x0(r3)
    b L91BE8
    L91BE4:
    li r4, 0x0
    L91BE8:
    lis r3, lbl_803200AC@ha
    addi r3, r3, lbl_803200AC@l
    bl fn_800C3AB0
    b L91C60
    L91BF8:
    lha r7, 0xc(r4)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0x8
    sth r0, 0x8(r1)
    li r6, 0x0
    sth r7, 0xa(r1)
    bl fn_80140258
    lwz r3, 0x68(r31)
    lwz r3, 0x14(r3)
    bl fn_8011D79C
    mr r3, r31
    bl fn_801925A0
    lwz r6, 0x68(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r29, 0x48(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L91C54
    mr r4, r29
    bl fn_801658DC
    L91C54:
    mr r3, r31
    li r4, 0x7
    bl fn_8000C070
    L91C60:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
