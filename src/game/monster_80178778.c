/* game/monster_80178778.s whole-unit conversion (FIED-22 lane Q264).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2186/2195/2198 exemplars) transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. The unit is dance-free (0
   fsubs census): every register/float instruction transcribes as written.
   The 4 mtctr r12/bctrl sites are computed function-pointer (vtable) calls
   with no table payload and transcribe as written (row 2236;
   monster_80170058.c precedent). The 4 crclr cr1eq sites spell
   crxor 6, 6, 6 (row 2186). The 4 sda21 lfs reads (lbl_8036AB80 x2,
   lbl_8036AB6C x2) go named-external float scalars; the .sdata2 words are
   defined in the landed fragment game/data_8036A9A0.c (u8[4] anchors), so
   this TU emits no .sdata2 of its own and shifts no pool. The 6
   lis@ha/addi@l pairs read lbl_80278080 (.rodata, tree-owned band) x5 and
   lbl_803200AC (.bss, needs no definitions) x1 as named-external unsigned
   char arrays (rows 2185/2198). The 20 bl sites over 11 out-of-unit
   targets read extern void decls; fn_800C3E54 resolves to the landed
   game/monster_800C3E54.c function. Zero scheduler filler branches
   (default flags, no -opt level=0).
*/

extern void fn_80009C0C(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000E0E4(...);
extern void fn_8001019C(...);
extern void fn_800102BC(...);
extern void fn_80010B78(...);
extern void fn_800A8A88(...);
extern void fn_800C3E54(...);
extern void fn_8015BA88(...);

extern unsigned char lbl_80278080[];
extern unsigned char lbl_803200AC[];

extern float lbl_8036AB6C;
extern float lbl_8036AB80;

asm void fn_80178778(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    mr r3, r29
    mr r4, r30
    lwz r12, 0x0(r29)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    lfs f1, lbl_8036AB80(r0)
    bl fn_80009C0C
    lwz r0, 0x34(r29)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    lwz r0, 0x40(r29)
    cmplwi r0, 0x0
    bne L78800
    lis r3, lbl_80278080@ha
    addi r3, r3, lbl_80278080@l
    addi r31, r3, 0x5f9
    b L7882C
L78800:
    lwz r3, 0x44(r29)
    cmplwi r3, 0x0
    beq L78818
    lwz r3, 0x188(r3)
    bl fn_800A8A88
    b L78828
L78818:
    lis r3, lbl_80278080@ha
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x58d
    bl fn_8000E0E4
L78828:
    mr r31, r3
L7882C:
    lha r5, 0x12(r29)
    mr r3, r31
    lha r0, 0x16(r29)
    li r4, -0x1
    lfs f1, lbl_8036AB6C(r0)
    subf r0, r5, r0
    extsh r30, r0
    bl fn_80010B78
    subf r0, r3, r30
    lfs f1, lbl_8036AB6C(r0)
    srawi r0, r0, 1
    li r3, -0x1
    extsh r30, r0
    bl fn_800102BC
    subfic r0, r3, 0x16
    mr r3, r30
    srawi r0, r0, 1
    mr r6, r31
    extsh r4, r0
    li r5, 0x1
    crxor 6, 6, 6
    bl fn_8001019C
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801788A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    lfs f1, lbl_8036AB80(r0)
    bl fn_80009C0C
    lwz r0, 0x34(r30)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    lis r3, lbl_80278080@ha
    lha r31, 0x3c(r30)
    addi r3, r3, lbl_80278080@l
    lha r30, 0x3e(r30)
    addi r3, r3, 0x618
    bl fn_8000E0E4
    mr r6, r3
    mr r3, r31
    mr r4, r30
    li r5, 0xf
    crxor 6, 6, 6
    bl fn_8001019C
    lis r3, lbl_803200AC@ha
    addi r3, r3, lbl_803200AC@l
    bl fn_800C3E54
    extsh r31, r31
    lis r5, lbl_80278080@ha
    addi r6, r5, lbl_80278080@l
    mr r4, r30
    addi r0, r31, 0x40
    mr r7, r3
    li r5, 0x1
    addi r6, r6, 0x62d
    extsh r3, r0
    li r8, 0xc8
    crxor 6, 6, 6
    bl fn_8001019C
    lis r3, lbl_80278080@ha
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x63e
    bl fn_8000E0E4
    addi r0, r31, 0xa0
    mr r6, r3
    mr r4, r30
    li r5, 0xf
    extsh r3, r0
    crxor 6, 6, 6
    bl fn_8001019C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017899C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r31)
    li r3, 0x0
    lha r5, 0xe(r31)
    li r4, 0x0
    lha r6, 0xc(r31)
    li r7, 0xb3
    lha r0, 0x10(r31)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_8015BA88
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}