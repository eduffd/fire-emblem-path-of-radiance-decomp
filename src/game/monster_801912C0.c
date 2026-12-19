/* game/monster_801912C0.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_80191590, fn_80191794; 234 instructions; 17 local label(s).
   claim: .text       start:0x80191590 end:0x80191938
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
extern void fn_8014004C(...);
extern void fn_80140258(...);
extern void fn_801402A0(...);
extern void fn_8014D268(...);
extern void fn_8014D8DC(...);
extern void fn_801658DC(...);
extern void fn_801925A0(...);
extern void fn_80193344(...);
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_803200AC[];
extern unsigned char lbl_80330708[];
extern double lbl_8036AE28;

asm void fn_80191590(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r4, 0x2
    li r5, 0x0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r30, r3
    lwz r29, 0x50(r3)
    bl fn_8013FF94
    mr r0, r3
    mr r3, r30
    mr r28, r0
    li r4, 0x4
    li r5, 0x0
    bl fn_8013FF94
    mr r0, r3
    mr r3, r30
    mr r27, r0
    li r4, 0x5
    li r5, 0x0
    bl fn_8013FF94
    mr r0, r3
    mr r3, r30
    mr r26, r0
    li r4, 0x6
    li r5, 0x0
    bl fn_8013FF94
    mr r0, r3
    mr r3, r30
    mr r31, r0
    mr r4, r29
    bl fn_8014004C
    lha r7, 0xc(r28)
    li r0, 0x260
    mr r3, r30
    mr r4, r28
    sth r0, 0x14(r1)
    addi r5, r1, 0x14
    li r6, 0x0
    sth r7, 0x16(r1)
    bl fn_80140258
    cmplwi r27, 0x0
    beq L91660
    lha r7, 0xc(r27)
    li r0, 0x260
    mr r3, r30
    mr r4, r27
    sth r0, 0x10(r1)
    addi r5, r1, 0x10
    li r6, 0x0
    sth r7, 0x12(r1)
    bl fn_80140258
    L91660:
    cmplwi r26, 0x0
    beq L9168C
    lha r7, 0xc(r26)
    li r0, 0x260
    mr r3, r30
    mr r4, r26
    sth r0, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x0
    sth r7, 0xe(r1)
    bl fn_80140258
    L9168C:
    lwz r3, 0x54(r30)
    cmplwi r3, 0x0
    beq L916CC
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L916C4
    cmplwi r3, 0x0
    beq L916C4
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L916C4:
    li r0, 0x0
    stw r0, 0x54(r30)
    L916CC:
    cmplwi r31, 0x0
    beq L916F8
    lha r7, 0xc(r31)
    li r0, 0x260
    mr r3, r30
    mr r4, r31
    sth r0, 0x8(r1)
    addi r5, r1, 0x8
    li r6, 0x0
    sth r7, 0xa(r1)
    bl fn_80140258
    L916F8:
    lwz r3, 0x58(r30)
    cmplwi r3, 0x0
    beq L91738
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L91730
    cmplwi r3, 0x0
    beq L91730
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L91730:
    li r0, 0x0
    stw r0, 0x58(r30)
    L91738:
    lwz r3, 0x68(r30)
    lwz r3, 0x8(r3)
    bl fn_8011D79C
    mr r3, r30
    bl fn_80193344
    lwz r6, 0x68(r30)
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x44(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L91774
    mr r4, r31
    bl fn_801658DC
    L91774:
    mr r3, r30
    li r4, 0x3
    bl fn_8000C070
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80191794(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x34(r1)
    addi r4, r4, lbl_802EF4C8@l
    stw r31, 0x2c(r1)
    mr r31, r3
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    lbz r0, 0x8(r4)
    lwz r29, 0x58(r3)
    cmpwi r0, 0x81
    beq L917D8
    bge L9191C
    cmpwi r0, 0x80
    bge L918AC
    b L9191C
    L917D8:
    lwz r30, 0x50(r31)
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
    beq L91870
    mr r3, r30
    bl fn_8013AC54
    lwz r4, 0x0(r29)
    cmplwi r4, 0x0
    beq L91864
    lwz r4, 0x0(r4)
    b L91868
    L91864:
    li r4, 0x0
    L91868:
    bl fn_80094A54
    b L9191C
    L91870:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    beq L9191C
    lwz r3, 0x0(r29)
    cmplwi r3, 0x0
    beq L91898
    lwz r4, 0x0(r3)
    b L9189C
    L91898:
    li r4, 0x0
    L9189C:
    lis r3, lbl_803200AC@ha
    addi r3, r3, lbl_803200AC@l
    bl fn_800C3AB0
    b L9191C
    L918AC:
    lha r6, 0xa(r29)
    li r0, 0x108
    mr r4, r29
    addi r5, r1, 0x8
    sth r6, 0x8(r1)
    li r6, 0x0
    sth r0, 0xa(r1)
    bl fn_801402A0
    li r0, 0x1
    stw r0, 0x3c(r29)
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
    beq L91910
    mr r4, r29
    bl fn_801658DC
    L91910:
    mr r3, r31
    li r4, 0x7
    bl fn_8000C070
    L9191C:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
