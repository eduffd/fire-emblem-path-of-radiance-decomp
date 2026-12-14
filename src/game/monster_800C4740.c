/* game/monster_800C4740.s whole-unit conversion (FIED-22 wave-5 lane fied22-q15).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2186/2189/2195/2198 exemplars) transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Zero indirect sites (no
   bctrl/bctr, no jumptables): the 13 mtctr sites drive counted bdnz loops and
   transcribe free. The dance census is vacuous (zero lfs/lfd/stfs/stfd, zero
   fadd-family, zero xoris 0x8000, zero lis 0x4330), so this TU emits no
   .sdata/.sdata2/.rodata/.data of its own, shifts no pool, needs no home
   grant. The 61 sda21 sites (lbl_80367860/64/68/6C/70, five .sbss 4byte words
   per symbols.txt; 49 lwz reads + 12 stw stores) spell named-external int
   scalars with the @sda21 suffix dropped (rows 2175/2176), stores typed by
   width per the row-2186 store-kind rule so no store-only label becomes an
   array extern. The 51 lis@ha/addi@l pairs on lbl_802700D8 (.rodata, defined
   in game/data_80267B60_rodata.s), lbl_8028D7A4/lbl_8028D908 (.data, defined
   in game/data_8028D40C.s) and lbl_80320B88 (.bss, needs no definition, row
   2176) keep their @ha/@l relocs verbatim on array externs (row 2185 rule).
   The 34 crclr cr1eq spell crxor 6, 6, 6. .L_ labels drop the leading dot
   (mwcc asm rejects it). All other labels read named-external through dtk's
   auto bands.
*/

extern void OSGetArenaHi(...);
extern void OSGetArenaLo(...);
extern void fn_800056CC(...);
extern void fn_8000C0C0(...);
extern void fn_8000C188(...);
extern void fn_8000CAA0(...);
extern void fn_8000CAF0(...);
extern void fn_8005BA08(...);
extern void fn_8005BC8C(...);
extern void fn_8005C7A4(...);
extern void fn_800C55B0(...);
extern void fn_802001F8(...);
extern void strncpy(...);

extern unsigned char lbl_802700D8[];
extern unsigned char lbl_8028D7A4[];
extern unsigned char lbl_8028D908[];
extern unsigned char lbl_80320B88[];
extern int lbl_80367860;
extern int lbl_80367864;
extern int lbl_80367868;
extern int lbl_8036786C;
extern int lbl_80367870;

asm void fn_800C4740(...) {
    nofralloc
    lis r3, lbl_80320B88@ha
    li r0, 0x2
    addi r5, r3, lbl_80320B88@l
    lwz r4, lbl_80367870(r0)
    li r3, 0x0
    mtctr r0
    LC4758:
    lwz r0, 0x0(r5)
    cmplw r0, r4
    beqlr
    lwzu r0, 0x4(r5)
    addi r3, r3, 0x1
    cmplw r0, r4
    beqlr
    lwzu r0, 0x4(r5)
    addi r3, r3, 0x1
    cmplw r0, r4
    beqlr
    lwzu r0, 0x4(r5)
    addi r3, r3, 0x1
    cmplw r0, r4
    beqlr
    lwzu r0, 0x4(r5)
    addi r3, r3, 0x1
    cmplw r0, r4
    beqlr
    lwzu r0, 0x4(r5)
    addi r3, r3, 0x1
    cmplw r0, r4
    beqlr
    lwzu r0, 0x4(r5)
    addi r3, r3, 0x1
    cmplw r0, r4
    beqlr
    lwzu r0, 0x4(r5)
    addi r3, r3, 0x1
    cmplw r0, r4
    beqlr
    addi r5, r5, 0x4
    addi r3, r3, 0x1
    bdnz LC4758
    li r3, -0x1
    blr
}

asm void fn_800C47E8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80320B88@ha
    stw r0, 0x24(r1)
    li r0, 0x2
    stmw r27, 0xc(r1)
    addi r31, r3, lbl_80320B88@l
    li r28, 0x0
    mr r3, r31
    lwz r4, lbl_8036786C(r0)
    mtctr r0
    LC4814:
    lwz r0, 0x0(r3)
    cmplw r0, r4
    bne LC4824
    b LC48c0
    LC4824:
    lwzu r0, 0x4(r3)
    addi r28, r28, 0x1
    cmplw r0, r4
    bne LC4838
    b LC48c0
    LC4838:
    lwzu r0, 0x4(r3)
    addi r28, r28, 0x1
    cmplw r0, r4
    bne LC484c
    b LC48c0
    LC484c:
    lwzu r0, 0x4(r3)
    addi r28, r28, 0x1
    cmplw r0, r4
    bne LC4860
    b LC48c0
    LC4860:
    lwzu r0, 0x4(r3)
    addi r28, r28, 0x1
    cmplw r0, r4
    bne LC4874
    b LC48c0
    LC4874:
    lwzu r0, 0x4(r3)
    addi r28, r28, 0x1
    cmplw r0, r4
    bne LC4888
    b LC48c0
    LC4888:
    lwzu r0, 0x4(r3)
    addi r28, r28, 0x1
    cmplw r0, r4
    bne LC489c
    b LC48c0
    LC489c:
    lwzu r0, 0x4(r3)
    addi r28, r28, 0x1
    cmplw r0, r4
    bne LC48b0
    b LC48c0
    LC48b0:
    addi r3, r3, 0x4
    addi r28, r28, 0x1
    bdnz LC4814
    li r28, -0x1
    LC48c0:
    lis r3, lbl_802700D8@ha
    addi r4, r4, 0x4
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0xee
    crxor 6, 6, 6
    bl fn_800056CC
    li r0, 0x2
    mr r4, r31
    lwz r3, lbl_80367870(r0)
    li r5, 0x0
    mtctr r0
    LC48ec:
    lwz r0, 0x0(r4)
    cmplw r0, r3
    bne LC48fc
    b LC4998
    LC48fc:
    lwzu r0, 0x4(r4)
    addi r5, r5, 0x1
    cmplw r0, r3
    bne LC4910
    b LC4998
    LC4910:
    lwzu r0, 0x4(r4)
    addi r5, r5, 0x1
    cmplw r0, r3
    bne LC4924
    b LC4998
    LC4924:
    lwzu r0, 0x4(r4)
    addi r5, r5, 0x1
    cmplw r0, r3
    bne LC4938
    b LC4998
    LC4938:
    lwzu r0, 0x4(r4)
    addi r5, r5, 0x1
    cmplw r0, r3
    bne LC494c
    b LC4998
    LC494c:
    lwzu r0, 0x4(r4)
    addi r5, r5, 0x1
    cmplw r0, r3
    bne LC4960
    b LC4998
    LC4960:
    lwzu r0, 0x4(r4)
    addi r5, r5, 0x1
    cmplw r0, r3
    bne LC4974
    b LC4998
    LC4974:
    lwzu r0, 0x4(r4)
    addi r5, r5, 0x1
    cmplw r0, r3
    bne LC4988
    b LC4998
    LC4988:
    addi r4, r4, 0x4
    addi r5, r5, 0x1
    bdnz LC48ec
    li r5, -0x1
    LC4998:
    lwz r4, lbl_8036786C(r0)
    lis r3, lbl_80320B88@ha
    subf r5, r28, r5
    slwi r29, r28, 2
    lwz r0, 0x10(r4)
    addi r30, r3, lbl_80320B88@l
    lwzx r27, r30, r29
    cntlzw r3, r5
    stw r0, lbl_8036786C(r0)
    srwi r28, r3, 5
    mr r3, r27
    lwz r4, 0x1c(r27)
    bl fn_802001F8
    li r0, 0x2
    mr r4, r31
    li r3, 0x0
    mtctr r0
    LC49dc:
    lwz r0, 0x0(r4)
    cmplw r0, r27
    bne LC49ec
    b LC4a88
    LC49ec:
    lwzu r0, 0x4(r4)
    addi r3, r3, 0x1
    cmplw r0, r27
    bne LC4a00
    b LC4a88
    LC4a00:
    lwzu r0, 0x4(r4)
    addi r3, r3, 0x1
    cmplw r0, r27
    bne LC4a14
    b LC4a88
    LC4a14:
    lwzu r0, 0x4(r4)
    addi r3, r3, 0x1
    cmplw r0, r27
    bne LC4a28
    b LC4a88
    LC4a28:
    lwzu r0, 0x4(r4)
    addi r3, r3, 0x1
    cmplw r0, r27
    bne LC4a3c
    b LC4a88
    LC4a3c:
    lwzu r0, 0x4(r4)
    addi r3, r3, 0x1
    cmplw r0, r27
    bne LC4a50
    b LC4a88
    LC4a50:
    lwzu r0, 0x4(r4)
    addi r3, r3, 0x1
    cmplw r0, r27
    bne LC4a64
    b LC4a88
    LC4a64:
    lwzu r0, 0x4(r4)
    addi r3, r3, 0x1
    cmplw r0, r27
    bne LC4a78
    b LC4a88
    LC4a78:
    addi r4, r4, 0x4
    addi r3, r3, 0x1
    bdnz LC49dc
    li r3, -0x1
    LC4a88:
    bl fn_8005C7A4
    lwz r3, lbl_8036786C(r0)
    li r5, 0x0
    stwx r5, r30, r29
    cmplwi r3, 0x0
    beq LC4b78
    li r0, 0x2
    mtctr r0
    LC4aa8:
    lwz r0, 0x0(r31)
    cmplw r0, r3
    bne LC4ab8
    b LC4b54
    LC4ab8:
    lwzu r0, 0x4(r31)
    addi r5, r5, 0x1
    cmplw r0, r3
    bne LC4acc
    b LC4b54
    LC4acc:
    lwzu r0, 0x4(r31)
    addi r5, r5, 0x1
    cmplw r0, r3
    bne LC4ae0
    b LC4b54
    LC4ae0:
    lwzu r0, 0x4(r31)
    addi r5, r5, 0x1
    cmplw r0, r3
    bne LC4af4
    b LC4b54
    LC4af4:
    lwzu r0, 0x4(r31)
    addi r5, r5, 0x1
    cmplw r0, r3
    bne LC4b08
    b LC4b54
    LC4b08:
    lwzu r0, 0x4(r31)
    addi r5, r5, 0x1
    cmplw r0, r3
    bne LC4b1c
    b LC4b54
    LC4b1c:
    lwzu r0, 0x4(r31)
    addi r5, r5, 0x1
    cmplw r0, r3
    bne LC4b30
    b LC4b54
    LC4b30:
    lwzu r0, 0x4(r31)
    addi r5, r5, 0x1
    cmplw r0, r3
    bne LC4b44
    b LC4b54
    LC4b44:
    addi r31, r31, 0x4
    addi r5, r5, 0x1
    bdnz LC4aa8
    li r5, -0x1
    LC4b54:
    clrlwi. r0, r28, 24
    beq LC4b78
    lis r3, lbl_80320B88@ha
    slwi r0, r5, 2
    addi r4, r3, lbl_80320B88@l
    extsb r3, r5
    lwzx r0, r4, r0
    stw r0, lbl_80367870(r0)
    bl fn_8005BA08
    LC4b78:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800C4B8C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80320B88@ha
    stw r0, 0x24(r1)
    li r0, 0x2
    stmw r27, 0xc(r1)
    addi r31, r3, lbl_80320B88@l
    li r28, 0x0
    mr r3, r31
    lwz r4, lbl_80367868(r0)
    mtctr r0
    LC4bb8:
    lwz r0, 0x0(r3)
    cmplw r0, r4
    bne LC4bc8
    b LC4c64
    LC4bc8:
    lwzu r0, 0x4(r3)
    addi r28, r28, 0x1
    cmplw r0, r4
    bne LC4bdc
    b LC4c64
    LC4bdc:
    lwzu r0, 0x4(r3)
    addi r28, r28, 0x1
    cmplw r0, r4
    bne LC4bf0
    b LC4c64
    LC4bf0:
    lwzu r0, 0x4(r3)
    addi r28, r28, 0x1
    cmplw r0, r4
    bne LC4c04
    b LC4c64
    LC4c04:
    lwzu r0, 0x4(r3)
    addi r28, r28, 0x1
    cmplw r0, r4
    bne LC4c18
    b LC4c64
    LC4c18:
    lwzu r0, 0x4(r3)
    addi r28, r28, 0x1
    cmplw r0, r4
    bne LC4c2c
    b LC4c64
    LC4c2c:
    lwzu r0, 0x4(r3)
    addi r28, r28, 0x1
    cmplw r0, r4
    bne LC4c40
    b LC4c64
    LC4c40:
    lwzu r0, 0x4(r3)
    addi r28, r28, 0x1
    cmplw r0, r4
    bne LC4c54
    b LC4c64
    LC4c54:
    addi r3, r3, 0x4
    addi r28, r28, 0x1
    bdnz LC4bb8
    li r28, -0x1
    LC4c64:
    lis r3, lbl_802700D8@ha
    addi r4, r4, 0x4
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0xee
    crxor 6, 6, 6
    bl fn_800056CC
    li r0, 0x2
    mr r4, r31
    lwz r3, lbl_80367870(r0)
    li r5, 0x0
    mtctr r0
    LC4c90:
    lwz r0, 0x0(r4)
    cmplw r0, r3
    bne LC4ca0
    b LC4d3c
    LC4ca0:
    lwzu r0, 0x4(r4)
    addi r5, r5, 0x1
    cmplw r0, r3
    bne LC4cb4
    b LC4d3c
    LC4cb4:
    lwzu r0, 0x4(r4)
    addi r5, r5, 0x1
    cmplw r0, r3
    bne LC4cc8
    b LC4d3c
    LC4cc8:
    lwzu r0, 0x4(r4)
    addi r5, r5, 0x1
    cmplw r0, r3
    bne LC4cdc
    b LC4d3c
    LC4cdc:
    lwzu r0, 0x4(r4)
    addi r5, r5, 0x1
    cmplw r0, r3
    bne LC4cf0
    b LC4d3c
    LC4cf0:
    lwzu r0, 0x4(r4)
    addi r5, r5, 0x1
    cmplw r0, r3
    bne LC4d04
    b LC4d3c
    LC4d04:
    lwzu r0, 0x4(r4)
    addi r5, r5, 0x1
    cmplw r0, r3
    bne LC4d18
    b LC4d3c
    LC4d18:
    lwzu r0, 0x4(r4)
    addi r5, r5, 0x1
    cmplw r0, r3
    bne LC4d2c
    b LC4d3c
    LC4d2c:
    addi r4, r4, 0x4
    addi r5, r5, 0x1
    bdnz LC4c90
    li r5, -0x1
    LC4d3c:
    lwz r4, lbl_80367868(r0)
    lis r3, lbl_80320B88@ha
    subf r5, r28, r5
    slwi r29, r28, 2
    lwz r0, 0x10(r4)
    addi r30, r3, lbl_80320B88@l
    lwzx r27, r30, r29
    cntlzw r3, r5
    stw r0, lbl_80367868(r0)
    srwi r28, r3, 5
    mr r3, r27
    lwz r4, 0x1c(r27)
    bl fn_802001F8
    li r0, 0x2
    mr r4, r31
    li r3, 0x0
    mtctr r0
    LC4d80:
    lwz r0, 0x0(r4)
    cmplw r0, r27
    bne LC4d90
    b LC4e2c
    LC4d90:
    lwzu r0, 0x4(r4)
    addi r3, r3, 0x1
    cmplw r0, r27
    bne LC4da4
    b LC4e2c
    LC4da4:
    lwzu r0, 0x4(r4)
    addi r3, r3, 0x1
    cmplw r0, r27
    bne LC4db8
    b LC4e2c
    LC4db8:
    lwzu r0, 0x4(r4)
    addi r3, r3, 0x1
    cmplw r0, r27
    bne LC4dcc
    b LC4e2c
    LC4dcc:
    lwzu r0, 0x4(r4)
    addi r3, r3, 0x1
    cmplw r0, r27
    bne LC4de0
    b LC4e2c
    LC4de0:
    lwzu r0, 0x4(r4)
    addi r3, r3, 0x1
    cmplw r0, r27
    bne LC4df4
    b LC4e2c
    LC4df4:
    lwzu r0, 0x4(r4)
    addi r3, r3, 0x1
    cmplw r0, r27
    bne LC4e08
    b LC4e2c
    LC4e08:
    lwzu r0, 0x4(r4)
    addi r3, r3, 0x1
    cmplw r0, r27
    bne LC4e1c
    b LC4e2c
    LC4e1c:
    addi r4, r4, 0x4
    addi r3, r3, 0x1
    bdnz LC4d80
    li r3, -0x1
    LC4e2c:
    bl fn_8005C7A4
    lwz r3, lbl_80367868(r0)
    li r5, 0x0
    stwx r5, r30, r29
    cmplwi r3, 0x0
    beq LC4f1c
    li r0, 0x2
    mtctr r0
    LC4e4c:
    lwz r0, 0x0(r31)
    cmplw r0, r3
    bne LC4e5c
    b LC4ef8
    LC4e5c:
    lwzu r0, 0x4(r31)
    addi r5, r5, 0x1
    cmplw r0, r3
    bne LC4e70
    b LC4ef8
    LC4e70:
    lwzu r0, 0x4(r31)
    addi r5, r5, 0x1
    cmplw r0, r3
    bne LC4e84
    b LC4ef8
    LC4e84:
    lwzu r0, 0x4(r31)
    addi r5, r5, 0x1
    cmplw r0, r3
    bne LC4e98
    b LC4ef8
    LC4e98:
    lwzu r0, 0x4(r31)
    addi r5, r5, 0x1
    cmplw r0, r3
    bne LC4eac
    b LC4ef8
    LC4eac:
    lwzu r0, 0x4(r31)
    addi r5, r5, 0x1
    cmplw r0, r3
    bne LC4ec0
    b LC4ef8
    LC4ec0:
    lwzu r0, 0x4(r31)
    addi r5, r5, 0x1
    cmplw r0, r3
    bne LC4ed4
    b LC4ef8
    LC4ed4:
    lwzu r0, 0x4(r31)
    addi r5, r5, 0x1
    cmplw r0, r3
    bne LC4ee8
    b LC4ef8
    LC4ee8:
    addi r31, r31, 0x4
    addi r5, r5, 0x1
    bdnz LC4e4c
    li r5, -0x1
    LC4ef8:
    clrlwi. r0, r28, 24
    beq LC4f1c
    lis r3, lbl_80320B88@ha
    slwi r0, r5, 2
    addi r4, r3, lbl_80320B88@l
    extsb r3, r5
    lwzx r0, r4, r0
    stw r0, lbl_80367870(r0)
    bl fn_8005BA08
    LC4f1c:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800C4F30(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    addi r0, r4, 0x1f
    stw r31, 0x1c(r1)
    clrrwi r31, r0, 5
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r5, lbl_8036786C(r0)
    cmplwi r5, 0x0
    beq LC4f6c
    subf r30, r31, r5
    b LC4f74
    LC4f6c:
    lwz r0, lbl_80367864(r0)
    subf r30, r31, r0
    LC4f74:
    lis r3, lbl_80320B88@ha
    li r0, 0x2
    addi r3, r3, lbl_80320B88@l
    li r29, 0x0
    mtctr r0
    LC4f88:
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne LC4f98
    b LC5034
    LC4f98:
    lwzu r0, 0x4(r3)
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    bne LC4fac
    b LC5034
    LC4fac:
    lwzu r0, 0x4(r3)
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    bne LC4fc0
    b LC5034
    LC4fc0:
    lwzu r0, 0x4(r3)
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    bne LC4fd4
    b LC5034
    LC4fd4:
    lwzu r0, 0x4(r3)
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    bne LC4fe8
    b LC5034
    LC4fe8:
    lwzu r0, 0x4(r3)
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    bne LC4ffc
    b LC5034
    LC4ffc:
    lwzu r0, 0x4(r3)
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    bne LC5010
    b LC5034
    LC5010:
    lwzu r0, 0x4(r3)
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    bne LC5024
    b LC5034
    LC5024:
    addi r3, r3, 0x4
    addi r29, r29, 0x1
    bdnz LC4f88
    li r29, -0x1
    LC5034:
    mr r4, r28
    addi r3, r30, 0x4
    li r5, 0xb
    bl strncpy
    li r7, 0x0
    lis r4, 0x4845
    stb r7, 0xf(r30)
    lis r3, lbl_80320B88@ha
    addi r6, r30, 0x20
    addi r5, r4, 0x4150
    stw r7, 0x10(r30)
    slwi r0, r29, 2
    addi r4, r3, lbl_80320B88@l
    extsb r3, r29
    stw r31, 0x1c(r30)
    stw r7, 0x14(r30)
    stw r6, 0x18(r30)
    stw r5, 0x0(r30)
    lwz r5, 0x18(r30)
    stw r7, 0xc(r5)
    lwz r5, 0x18(r30)
    stw r7, 0x8(r5)
    lwz r6, 0x1c(r30)
    lwz r5, 0x18(r30)
    subi r6, r6, 0x20
    stw r6, 0x10(r5)
    stwx r30, r4, r0
    lwzx r0, r4, r0
    stw r0, lbl_80367870(r0)
    bl fn_8005BA08
    lis r3, lbl_802700D8@ha
    mr r4, r30
    addi r3, r3, lbl_802700D8@l
    mr r5, r28
    addi r3, r3, 0x106
    srwi r6, r31, 10
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r0, lbl_8036786C(r0)
    mr r3, r29
    stw r0, 0x10(r30)
    stw r30, lbl_8036786C(r0)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800C50FC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    addi r0, r4, 0x1f
    stw r31, 0x1c(r1)
    clrrwi r31, r0, 5
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r5, lbl_80367868(r0)
    cmplwi r5, 0x0
    beq LC513c
    lwz r0, 0x1c(r5)
    add r30, r5, r0
    b LC5140
    LC513c:
    lwz r30, lbl_80367860(r0)
    LC5140:
    lis r3, lbl_80320B88@ha
    li r0, 0x2
    addi r3, r3, lbl_80320B88@l
    li r29, 0x0
    mtctr r0
    LC5154:
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne LC5164
    b LC5200
    LC5164:
    lwzu r0, 0x4(r3)
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    bne LC5178
    b LC5200
    LC5178:
    lwzu r0, 0x4(r3)
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    bne LC518c
    b LC5200
    LC518c:
    lwzu r0, 0x4(r3)
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    bne LC51a0
    b LC5200
    LC51a0:
    lwzu r0, 0x4(r3)
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    bne LC51b4
    b LC5200
    LC51b4:
    lwzu r0, 0x4(r3)
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    bne LC51c8
    b LC5200
    LC51c8:
    lwzu r0, 0x4(r3)
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    bne LC51dc
    b LC5200
    LC51dc:
    lwzu r0, 0x4(r3)
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    bne LC51f0
    b LC5200
    LC51f0:
    addi r3, r3, 0x4
    addi r29, r29, 0x1
    bdnz LC5154
    li r29, -0x1
    LC5200:
    mr r4, r28
    addi r3, r30, 0x4
    li r5, 0xb
    bl strncpy
    li r7, 0x0
    lis r4, 0x4845
    stb r7, 0xf(r30)
    lis r3, lbl_80320B88@ha
    addi r6, r30, 0x20
    addi r5, r4, 0x4150
    stw r7, 0x10(r30)
    slwi r0, r29, 2
    addi r4, r3, lbl_80320B88@l
    extsb r3, r29
    stw r31, 0x1c(r30)
    stw r7, 0x14(r30)
    stw r6, 0x18(r30)
    stw r5, 0x0(r30)
    lwz r5, 0x18(r30)
    stw r7, 0xc(r5)
    lwz r5, 0x18(r30)
    stw r7, 0x8(r5)
    lwz r6, 0x1c(r30)
    lwz r5, 0x18(r30)
    subi r6, r6, 0x20
    stw r6, 0x10(r5)
    stwx r30, r4, r0
    lwzx r0, r4, r0
    stw r0, lbl_80367870(r0)
    bl fn_8005BA08
    lis r3, lbl_802700D8@ha
    mr r4, r30
    addi r3, r3, lbl_802700D8@l
    mr r5, r28
    addi r3, r3, 0x106
    srwi r6, r31, 10
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r0, lbl_80367868(r0)
    mr r3, r29
    stw r0, 0x10(r30)
    stw r30, lbl_80367868(r0)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800C52C8(...) {
    nofralloc
    lwz r3, lbl_80367868(r0)
    cmplwi r3, 0x0
    beq LC52e0
    lwz r0, 0x1c(r3)
    add r0, r3, r0
    b LC52e4
    LC52e0:
    lwz r0, lbl_80367860(r0)
    LC52e4:
    lwz r3, lbl_8036786C(r0)
    cmplwi r3, 0x0
    beq LC52f4
    b LC52f8
    LC52f4:
    lwz r3, lbl_80367864(r0)
    LC52f8:
    subf r3, r0, r3
    blr
}

asm void fn_800C5300(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl OSGetArenaLo
    stw r3, lbl_80367860(r0)
    bl OSGetArenaHi
    lis r4, lbl_80320B88@ha
    li r0, 0x0
    addi r5, r4, lbl_80320B88@l
    stw r3, lbl_80367864(r0)
    lis r4, lbl_802700D8@ha
    stw r0, 0x0(r5)
    addi r4, r4, lbl_802700D8@l
    addi r3, r4, 0x13d
    stw r0, 0x4(r5)
    stw r0, 0x8(r5)
    stw r0, 0xc(r5)
    stw r0, 0x10(r5)
    stw r0, 0x14(r5)
    stw r0, 0x18(r5)
    stw r0, 0x1c(r5)
    stw r0, 0x20(r5)
    stw r0, 0x24(r5)
    stw r0, 0x28(r5)
    stw r0, 0x2c(r5)
    stw r0, 0x30(r5)
    stw r0, 0x34(r5)
    stw r0, 0x38(r5)
    stw r0, lbl_80367868(r0)
    stw r0, lbl_8036786C(r0)
    stw r0, 0x3c(r5)
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_802700D8@ha
    lwz r4, lbl_80367860(r0)
    addi r3, r3, lbl_802700D8@l
    lwz r5, lbl_80367864(r0)
    addi r3, r3, 0x152
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C53B0(...) {
    nofralloc
    lwz r0, 0x10(r4)
    cmpwi r0, 0x0
    bge LC54c4
    neg r0, r0
    stw r0, 0x10(r4)
    lwz r6, 0xc(r4)
    lwz r5, 0x14(r3)
    cmplwi r6, 0x0
    beq LC53dc
    lwz r0, 0x8(r4)
    stw r0, 0x8(r6)
    LC53dc:
    lwz r6, 0x8(r4)
    cmplwi r6, 0x0
    beq LC53f4
    lwz r0, 0xc(r4)
    stw r0, 0xc(r6)
    b LC53f8
    LC53f4:
    lwz r5, 0xc(r4)
    LC53f8:
    stw r5, 0x14(r3)
    li r7, 0x0
    lwz r8, 0x18(r3)
    mr r6, r8
    b LC5414
    LC540c:
    mr r7, r6
    lwz r6, 0xc(r6)
    LC5414:
    cmplwi r6, 0x0
    bne LC540c
    b LC5430
    LC5420:
    cmplw r7, r4
    ble LC5438
    mr r6, r7
    lwz r7, 0x8(r7)
    LC5430:
    cmplwi r7, 0x0
    bne LC5420
    LC5438:
    stw r6, 0xc(r4)
    cmplwi r6, 0x0
    stw r7, 0x8(r4)
    beq LC547c
    stw r4, 0x8(r6)
    lwz r5, 0x10(r4)
    add r0, r4, r5
    cmplw r0, r6
    bne LC547c
    lwz r0, 0x10(r6)
    add r0, r5, r0
    stw r0, 0x10(r4)
    lwz r6, 0xc(r6)
    cmplwi r6, 0x0
    stw r6, 0xc(r4)
    beq LC547c
    stw r4, 0x8(r6)
    LC547c:
    cmplwi r7, 0x0
    beq LC54b8
    stw r4, 0xc(r7)
    lwz r5, 0x10(r7)
    add r0, r7, r5
    cmplw r0, r4
    bne LC54bc
    lwz r0, 0x10(r4)
    cmplwi r6, 0x0
    add r0, r5, r0
    stw r0, 0x10(r7)
    stw r6, 0xc(r7)
    beq LC54bc
    stw r7, 0x8(r6)
    b LC54bc
    LC54b8:
    mr r8, r4
    LC54bc:
    stw r8, 0x18(r3)
    blr
    LC54c4:
    lwz r6, 0xc(r4)
    lwz r5, 0x14(r3)
    cmplwi r6, 0x0
    beq LC54dc
    lwz r0, 0x8(r4)
    stw r0, 0x8(r6)
    LC54dc:
    lwz r6, 0x8(r4)
    cmplwi r6, 0x0
    beq LC54f4
    lwz r0, 0xc(r4)
    stw r0, 0xc(r6)
    b LC54f8
    LC54f4:
    lwz r5, 0xc(r4)
    LC54f8:
    stw r5, 0x14(r3)
    li r7, 0x0
    lwz r8, 0x18(r3)
    mr r6, r8
    b LC551c
    LC550c:
    cmplw r4, r6
    ble LC5524
    mr r7, r6
    lwz r6, 0xc(r6)
    LC551c:
    cmplwi r6, 0x0
    bne LC550c
    LC5524:
    stw r6, 0xc(r4)
    cmplwi r6, 0x0
    stw r7, 0x8(r4)
    beq LC5568
    stw r4, 0x8(r6)
    lwz r5, 0x10(r4)
    add r0, r4, r5
    cmplw r0, r6
    bne LC5568
    lwz r0, 0x10(r6)
    add r0, r5, r0
    stw r0, 0x10(r4)
    lwz r6, 0xc(r6)
    cmplwi r6, 0x0
    stw r6, 0xc(r4)
    beq LC5568
    stw r4, 0x8(r6)
    LC5568:
    cmplwi r7, 0x0
    beq LC55a4
    stw r4, 0xc(r7)
    lwz r5, 0x10(r7)
    add r0, r7, r5
    cmplw r0, r4
    bne LC55a8
    lwz r0, 0x10(r4)
    cmplwi r6, 0x0
    add r0, r5, r0
    stw r0, 0x10(r7)
    stw r6, 0xc(r7)
    beq LC55a8
    stw r7, 0x8(r6)
    b LC55a8
    LC55a4:
    mr r8, r4
    LC55a8:
    stw r8, 0x18(r3)
    blr
}

asm void fn_800C55B0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    addi r0, r4, 0x3f
    li r4, 0x0
    stmw r25, 0x14(r1)
    mr r31, r3
    lis r3, 0x8000
    clrrwi r30, r0, 5
    subi r0, r3, 0x1
    lwz r5, 0x18(r31)
    b LC5600
    LC55e0:
    lwz r3, 0x10(r5)
    cmplw r3, r0
    bgt LC55fc
    cmplw r3, r30
    blt LC55fc
    mr r0, r3
    mr r4, r5
    LC55fc:
    lwz r5, 0xc(r5)
    LC5600:
    cmplwi r5, 0x0
    bne LC55e0
    cmplwi r4, 0x0
    mr r28, r4
    bne LC597c
    lwz r3, lbl_80367860(r0)
    lis r0, 0x8180
    li r28, 0x18
    cmplw r3, r0
    ble LC562c
    li r28, 0x30
    LC562c:
    lis r3, lbl_802700D8@ha
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0x18
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_802700D8@ha
    slwi r6, r28, 20
    addi r3, r3, lbl_802700D8@l
    lis r4, 0x8000
    addis r5, r6, 0x8000
    addi r3, r3, 0x1a
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_802700D8@ha
    lwz r5, lbl_80367864(r0)
    lwz r4, lbl_80367860(r0)
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0x46
    subf r6, r4, r5
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r3, lbl_80367868(r0)
    cmplwi r3, 0x0
    beq LC5698
    lwz r0, 0x1c(r3)
    add r4, r3, r0
    b LC569c
    LC5698:
    lwz r4, lbl_80367860(r0)
    LC569c:
    lwz r5, lbl_8036786C(r0)
    cmplwi r5, 0x0
    beq LC56ac
    b LC56b0
    LC56ac:
    lwz r5, lbl_80367864(r0)
    LC56b0:
    lis r3, lbl_802700D8@ha
    subf r6, r4, r5
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0x7a
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80320B88@ha
    li r28, 0x0
    addi r29, r3, lbl_80320B88@l
    mr r26, r29
    LC56d8:
    lwz r25, 0x0(r26)
    cmplwi r25, 0x0
    beq LC573c
    lis r3, lbl_802700D8@ha
    lwz r27, 0x1c(r25)
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0x18
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_802700D8@ha
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0xa2
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r8, 0x0(r26)
    lis r3, lbl_802700D8@ha
    addi r3, r3, lbl_802700D8@l
    mr r4, r28
    mr r5, r25
    mr r7, r27
    addi r3, r3, 0xd4
    add r6, r25, r27
    addi r8, r8, 0x4
    crxor 6, 6, 6
    bl fn_800056CC
    LC573c:
    addi r28, r28, 0x1
    addi r26, r26, 0x4
    cmpwi r28, 0x10
    blt LC56d8
    li r0, 0x2
    mr r4, r29
    li r3, 0x0
    mtctr r0
    LC575c:
    lwz r0, 0x0(r4)
    cmplw r0, r31
    bne LC576c
    b LC5808
    LC576c:
    lwzu r0, 0x4(r4)
    addi r3, r3, 0x1
    cmplw r0, r31
    bne LC5780
    b LC5808
    LC5780:
    lwzu r0, 0x4(r4)
    addi r3, r3, 0x1
    cmplw r0, r31
    bne LC5794
    b LC5808
    LC5794:
    lwzu r0, 0x4(r4)
    addi r3, r3, 0x1
    cmplw r0, r31
    bne LC57a8
    b LC5808
    LC57a8:
    lwzu r0, 0x4(r4)
    addi r3, r3, 0x1
    cmplw r0, r31
    bne LC57bc
    b LC5808
    LC57bc:
    lwzu r0, 0x4(r4)
    addi r3, r3, 0x1
    cmplw r0, r31
    bne LC57d0
    b LC5808
    LC57d0:
    lwzu r0, 0x4(r4)
    addi r3, r3, 0x1
    cmplw r0, r31
    bne LC57e4
    b LC5808
    LC57e4:
    lwzu r0, 0x4(r4)
    addi r3, r3, 0x1
    cmplw r0, r31
    bne LC57f8
    b LC5808
    LC57f8:
    addi r4, r4, 0x4
    addi r3, r3, 0x1
    bdnz LC575c
    li r3, -0x1
    LC5808:
    extsb r3, r3
    bl fn_8005BC8C
    lis r3, 0x8000
    lwz r5, 0x18(r31)
    subi r0, r3, 0x1
    li r4, 0x0
    b LC5844
    LC5824:
    lwz r3, 0x10(r5)
    cmplw r3, r0
    bgt LC5840
    cmplw r3, r30
    blt LC5840
    mr r0, r3
    mr r4, r5
    LC5840:
    lwz r5, 0xc(r5)
    LC5844:
    cmplwi r5, 0x0
    bne LC5824
    lwz r3, lbl_80367860(r0)
    lis r0, 0x8180
    mr r28, r4
    li r27, 0x18
    cmplw r3, r0
    ble LC5868
    li r27, 0x30
    LC5868:
    lis r3, lbl_802700D8@ha
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0x18
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_802700D8@ha
    slwi r6, r27, 20
    addi r3, r3, lbl_802700D8@l
    lis r4, 0x8000
    addis r5, r6, 0x8000
    addi r3, r3, 0x1a
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_802700D8@ha
    lwz r5, lbl_80367864(r0)
    lwz r4, lbl_80367860(r0)
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0x46
    subf r6, r4, r5
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r3, lbl_80367868(r0)
    cmplwi r3, 0x0
    beq LC58d4
    lwz r0, 0x1c(r3)
    add r4, r3, r0
    b LC58d8
    LC58d4:
    lwz r4, lbl_80367860(r0)
    LC58d8:
    lwz r5, lbl_8036786C(r0)
    cmplwi r5, 0x0
    beq LC58e8
    b LC58ec
    LC58e8:
    lwz r5, lbl_80367864(r0)
    LC58ec:
    lis r3, lbl_802700D8@ha
    subf r6, r4, r5
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0x7a
    crxor 6, 6, 6
    bl fn_800056CC
    li r27, 0x0
    LC5908:
    lwz r25, 0x0(r29)
    cmplwi r25, 0x0
    beq LC596c
    lis r3, lbl_802700D8@ha
    lwz r26, 0x1c(r25)
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0x18
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_802700D8@ha
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0xa2
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r8, 0x0(r29)
    lis r3, lbl_802700D8@ha
    addi r3, r3, lbl_802700D8@l
    mr r4, r27
    mr r5, r25
    mr r7, r26
    addi r3, r3, 0xd4
    add r6, r25, r26
    addi r8, r8, 0x4
    crxor 6, 6, 6
    bl fn_800056CC
    LC596c:
    addi r27, r27, 0x1
    addi r29, r29, 0x4
    cmpwi r27, 0x10
    blt LC5908
    LC597c:
    lwz r0, 0x10(r28)
    subf r0, r30, r0
    cmplwi r0, 0x40
    bge LC59cc
    lwz r4, 0xc(r28)
    lwz r3, 0x18(r31)
    cmplwi r4, 0x0
    beq LC59a4
    lwz r0, 0x8(r28)
    stw r0, 0x8(r4)
    LC59a4:
    lwz r4, 0x8(r28)
    cmplwi r4, 0x0
    beq LC59bc
    lwz r0, 0xc(r28)
    stw r0, 0xc(r4)
    b LC59c0
    LC59bc:
    lwz r3, 0xc(r28)
    LC59c0:
    stw r3, 0x18(r31)
    stw r31, 0x14(r28)
    b LC59e0
    LC59cc:
    stw r0, 0x10(r28)
    add r28, r28, r0
    neg r0, r30
    stw r0, 0x10(r28)
    stw r31, 0x14(r28)
    LC59e0:
    lwz r4, 0x14(r31)
    cmplwi r4, 0x0
    mr r3, r4
    beq LC5a04
    b LC59f8
    LC59f4:
    mr r3, r0
    LC59f8:
    lwz r0, 0xc(r3)
    cmplwi r0, 0x0
    bne LC59f4
    LC5a04:
    li r0, 0x0
    cmplwi r3, 0x0
    stw r0, 0xc(r28)
    stw r3, 0x8(r28)
    beq LC5a1c
    stw r28, 0xc(r3)
    LC5a1c:
    cmplwi r4, 0x0
    beq LC5a28
    b LC5a2c
    LC5a28:
    mr r4, r28
    LC5a2c:
    stw r4, 0x14(r31)
    mr r3, r28
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800C5A48(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr. r30, r4
    mr r31, r3
    bge LC5a70
    neg r4, r30
    bl fn_800C55B0
    b LC5ee4
    LC5a70:
    addi r0, r30, 0x3f
    lis r3, 0x8000
    lwz r4, 0x18(r31)
    clrrwi r30, r0, 5
    subi r0, r3, 0x1
    li r3, 0x0
    b LC5aac
    LC5a8c:
    lwz r5, 0x10(r4)
    cmplw r5, r0
    bgt LC5aa8
    cmplw r5, r30
    blt LC5aa8
    mr r0, r5
    mr r3, r4
    LC5aa8:
    lwz r4, 0xc(r4)
    LC5aac:
    cmplwi r4, 0x0
    bne LC5a8c
    cmplwi r3, 0x0
    mr r28, r3
    bne LC5e28
    lwz r3, lbl_80367860(r0)
    lis r0, 0x8180
    li r28, 0x18
    cmplw r3, r0
    ble LC5ad8
    li r28, 0x30
    LC5ad8:
    lis r3, lbl_802700D8@ha
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0x18
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_802700D8@ha
    slwi r6, r28, 20
    addi r3, r3, lbl_802700D8@l
    lis r4, 0x8000
    addis r5, r6, 0x8000
    addi r3, r3, 0x1a
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_802700D8@ha
    lwz r5, lbl_80367864(r0)
    lwz r4, lbl_80367860(r0)
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0x46
    subf r6, r4, r5
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r3, lbl_80367868(r0)
    cmplwi r3, 0x0
    beq LC5b44
    lwz r0, 0x1c(r3)
    add r4, r3, r0
    b LC5b48
    LC5b44:
    lwz r4, lbl_80367860(r0)
    LC5b48:
    lwz r5, lbl_8036786C(r0)
    cmplwi r5, 0x0
    beq LC5b58
    b LC5b5c
    LC5b58:
    lwz r5, lbl_80367864(r0)
    LC5b5c:
    lis r3, lbl_802700D8@ha
    subf r6, r4, r5
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0x7a
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80320B88@ha
    li r28, 0x0
    addi r29, r3, lbl_80320B88@l
    mr r26, r29
    LC5b84:
    lwz r25, 0x0(r26)
    cmplwi r25, 0x0
    beq LC5be8
    lis r3, lbl_802700D8@ha
    lwz r27, 0x1c(r25)
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0x18
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_802700D8@ha
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0xa2
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r8, 0x0(r26)
    lis r3, lbl_802700D8@ha
    addi r3, r3, lbl_802700D8@l
    mr r4, r28
    mr r5, r25
    mr r7, r27
    addi r3, r3, 0xd4
    add r6, r25, r27
    addi r8, r8, 0x4
    crxor 6, 6, 6
    bl fn_800056CC
    LC5be8:
    addi r28, r28, 0x1
    addi r26, r26, 0x4
    cmpwi r28, 0x10
    blt LC5b84
    li r0, 0x2
    mr r4, r29
    li r3, 0x0
    mtctr r0
    LC5c08:
    lwz r0, 0x0(r4)
    cmplw r0, r31
    bne LC5c18
    b LC5cb4
    LC5c18:
    lwzu r0, 0x4(r4)
    addi r3, r3, 0x1
    cmplw r0, r31
    bne LC5c2c
    b LC5cb4
    LC5c2c:
    lwzu r0, 0x4(r4)
    addi r3, r3, 0x1
    cmplw r0, r31
    bne LC5c40
    b LC5cb4
    LC5c40:
    lwzu r0, 0x4(r4)
    addi r3, r3, 0x1
    cmplw r0, r31
    bne LC5c54
    b LC5cb4
    LC5c54:
    lwzu r0, 0x4(r4)
    addi r3, r3, 0x1
    cmplw r0, r31
    bne LC5c68
    b LC5cb4
    LC5c68:
    lwzu r0, 0x4(r4)
    addi r3, r3, 0x1
    cmplw r0, r31
    bne LC5c7c
    b LC5cb4
    LC5c7c:
    lwzu r0, 0x4(r4)
    addi r3, r3, 0x1
    cmplw r0, r31
    bne LC5c90
    b LC5cb4
    LC5c90:
    lwzu r0, 0x4(r4)
    addi r3, r3, 0x1
    cmplw r0, r31
    bne LC5ca4
    b LC5cb4
    LC5ca4:
    addi r4, r4, 0x4
    addi r3, r3, 0x1
    bdnz LC5c08
    li r3, -0x1
    LC5cb4:
    extsb r3, r3
    bl fn_8005BC8C
    lis r3, 0x8000
    lwz r5, 0x18(r31)
    subi r0, r3, 0x1
    li r4, 0x0
    b LC5cf0
    LC5cd0:
    lwz r3, 0x10(r5)
    cmplw r3, r0
    bgt LC5cec
    cmplw r3, r30
    blt LC5cec
    mr r0, r3
    mr r4, r5
    LC5cec:
    lwz r5, 0xc(r5)
    LC5cf0:
    cmplwi r5, 0x0
    bne LC5cd0
    lwz r3, lbl_80367860(r0)
    lis r0, 0x8180
    mr r28, r4
    li r27, 0x18
    cmplw r3, r0
    ble LC5d14
    li r27, 0x30
    LC5d14:
    lis r3, lbl_802700D8@ha
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0x18
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_802700D8@ha
    slwi r6, r27, 20
    addi r3, r3, lbl_802700D8@l
    lis r4, 0x8000
    addis r5, r6, 0x8000
    addi r3, r3, 0x1a
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_802700D8@ha
    lwz r5, lbl_80367864(r0)
    lwz r4, lbl_80367860(r0)
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0x46
    subf r6, r4, r5
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r3, lbl_80367868(r0)
    cmplwi r3, 0x0
    beq LC5d80
    lwz r0, 0x1c(r3)
    add r4, r3, r0
    b LC5d84
    LC5d80:
    lwz r4, lbl_80367860(r0)
    LC5d84:
    lwz r5, lbl_8036786C(r0)
    cmplwi r5, 0x0
    beq LC5d94
    b LC5d98
    LC5d94:
    lwz r5, lbl_80367864(r0)
    LC5d98:
    lis r3, lbl_802700D8@ha
    subf r6, r4, r5
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0x7a
    crxor 6, 6, 6
    bl fn_800056CC
    li r27, 0x0
    LC5db4:
    lwz r25, 0x0(r29)
    cmplwi r25, 0x0
    beq LC5e18
    lis r3, lbl_802700D8@ha
    lwz r26, 0x1c(r25)
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0x18
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_802700D8@ha
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0xa2
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r8, 0x0(r29)
    lis r3, lbl_802700D8@ha
    addi r3, r3, lbl_802700D8@l
    mr r4, r27
    mr r5, r25
    mr r7, r26
    addi r3, r3, 0xd4
    add r6, r25, r26
    addi r8, r8, 0x4
    crxor 6, 6, 6
    bl fn_800056CC
    LC5e18:
    addi r27, r27, 0x1
    addi r29, r29, 0x4
    cmpwi r27, 0x10
    blt LC5db4
    LC5e28:
    lwz r0, 0x10(r28)
    subf r0, r30, r0
    cmplwi r0, 0x40
    bge LC5e78
    lwz r4, 0xc(r28)
    lwz r3, 0x18(r31)
    cmplwi r4, 0x0
    beq LC5e50
    lwz r0, 0x8(r28)
    stw r0, 0x8(r4)
    LC5e50:
    lwz r4, 0x8(r28)
    cmplwi r4, 0x0
    beq LC5e68
    lwz r0, 0xc(r28)
    stw r0, 0xc(r4)
    b LC5e6c
    LC5e68:
    lwz r3, 0xc(r28)
    LC5e6c:
    stw r3, 0x18(r31)
    stw r31, 0x14(r28)
    b LC5ec0
    LC5e78:
    stw r30, 0x10(r28)
    add r4, r28, r30
    stw r31, 0x14(r28)
    stw r0, 0x10(r4)
    lwz r0, 0x8(r28)
    stw r0, 0x8(r4)
    lwz r0, 0xc(r28)
    stw r0, 0xc(r4)
    lwz r3, 0xc(r4)
    cmplwi r3, 0x0
    beq LC5ea8
    stw r4, 0x8(r3)
    LC5ea8:
    lwz r3, 0x8(r4)
    cmplwi r3, 0x0
    beq LC5ebc
    stw r4, 0xc(r3)
    b LC5ec0
    LC5ebc:
    stw r4, 0x18(r31)
    LC5ec0:
    lwz r3, 0x14(r31)
    li r0, 0x0
    stw r3, 0xc(r28)
    cmplwi r3, 0x0
    stw r0, 0x8(r28)
    beq LC5edc
    stw r28, 0x8(r3)
    LC5edc:
    stw r28, 0x14(r31)
    mr r3, r28
    LC5ee4:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800C5EF8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8028D908@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_8028D908@l
    bl fn_8000CAA0
    lis r3, lbl_8028D7A4@ha
    li r4, 0x5
    addi r3, r3, lbl_8028D7A4@l
    bl fn_8000CAF0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800C5F34(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8028D7A4@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8028D7A4@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    bne LC5f64
    mr r3, r31
    bl fn_8000C188
    LC5f64:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
