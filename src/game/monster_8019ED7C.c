/* game/monster_8019ED7C.s whole-unit conversion (wave-10 lane fied22-q33).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2195 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Dance census clean (no xoris
   0x8000 / lis 0x4330 / lfd bias / fsubs sites): pure integer unit. Zero
   indirect sites (no bctrl/bctr/mtctr, no jumptables): all 104 branch
   sites are direct beq/bne/blt/bge/b. The 7 lbl_80367110 small-data reads
   spell named-external int scalars (row 2175/2176; landed precedents
   8019E8B0_band.c / monster_800B82D8.c on the same word), so this TU emits
   no .sdata/.sdata2 of its own, shifts no pool, needs no home grant. The
   23 lbl_8032BB58 lis@ha/addi@l pairs and the 2 lbl_80296FA8 pairs keep
   their @ha/@l relocs verbatim on unsigned char array externs (rows
   2185/2198; precedents 80078334_band.c / monster_800F2E70.c). All li
   sites are numeric immediates; no lwzu, no store-to-label sites.
*/

extern void fn_800056A0(...);
extern void fn_8000C0C0(...);
extern void fn_8000CAF0(...);
extern void fn_80013864(...);
extern void fn_80016180(...);
extern void fn_80040844(...);
extern void fn_80044450(...);
extern void fn_80046400(...);
extern void fn_80046F14(...);
extern void fn_8004721C(...);
extern void fn_800498A4(...);
extern void fn_80049B1C(...);
extern void fn_80049B78(...);
extern void fn_80049BD4(...);
extern void fn_80049C30(...);
extern void fn_80049C8C(...);
extern void fn_80049D58(...);
extern void fn_80049D6C(...);
extern void fn_800C0658(...);
extern void fn_8010FE08(...);
extern void fn_8010FEEC(...);
extern void fn_8010FF24(...);
extern void fn_80127C48(...);
extern void fn_8012942C(...);
extern void fn_80129588(...);
extern void fn_80129708(...);
extern void fn_80129888(...);
extern void fn_80129A84(...);

extern unsigned char lbl_80296FA8[];
extern unsigned char lbl_8032BB58[];
extern int lbl_80367110;

asm void fn_8019ED7C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    mr r29, r3
    stw r28, 0x30(r1)
    mr r28, r4
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq L9ee58
    bl fn_80040844
    mr r4, r29
    mr r5, r28
    li r6, 0x800
    li r7, 0x10
    bl fn_8004721C
    mr. r31, r3
    bne L9edd8
    li r3, 0x0
    bl fn_800056A0
    b L9ee50
    L9edd8:
    lis r3, lbl_8032BB58@ha
    extsb r4, r29
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r28
    li r6, 0x22
    bl fn_8010FE08
    bl fn_80040844
    mr r4, r31
    addi r5, r1, 0x8
    bl fn_80046400
    mr r31, r3
    addi r28, r1, 0x8
    li r30, 0x0
    b L9ee38
    L9ee10:
    lwz r29, 0x0(r28)
    mr r3, r29
    bl fn_80049D58
    clrlwi. r0, r3, 24
    bne L9ee30
    mr r3, r29
    li r4, 0x0
    bl fn_80049BD4
    L9ee30:
    addi r28, r28, 0x4
    addi r30, r30, 0x1
    L9ee38:
    cmpw r30, r31
    blt L9ee10
    bl fn_80040844
    li r4, 0x1
    bl fn_80044450
    bl fn_80016180
    L9ee50:
    li r3, 0x0
    b L9eec0
    L9ee58:
    bl fn_80040844
    mr r4, r29
    mr r5, r28
    li r6, 0x800
    li r7, 0x10
    bl fn_8004721C
    mr. r28, r3
    bne L9ee88
    li r3, 0x0
    bl fn_800056A0
    li r3, 0x0
    b L9eec0
    L9ee88:
    bl fn_800C0658
    mr r4, r3
    mr r3, r28
    bl fn_80129888
    lbz r4, 0x0(r28)
    lis r3, lbl_8032BB58@ha
    lbz r0, 0x1(r28)
    addi r3, r3, lbl_8032BB58@l
    extsb r4, r4
    li r6, 0x22
    extsb r5, r0
    bl fn_8010FE08
    bl fn_80013864
    li r3, 0x1
    L9eec0:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8019EEE0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    mr r29, r3
    stw r28, 0x30(r1)
    mr r28, r4
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq L9efc0
    bl fn_80040844
    mr r4, r29
    mr r5, r28
    li r6, 0x800
    li r7, 0x10
    bl fn_8004721C
    mr. r31, r3
    bne L9ef3c
    li r3, 0x0
    bl fn_800056A0
    b L9efb8
    L9ef3c:
    lis r3, lbl_8032BB58@ha
    extsb r4, r29
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r28
    li r6, 0x22
    li r7, 0x0
    bl fn_8010FEEC
    bl fn_80040844
    mr r4, r31
    addi r5, r1, 0x8
    bl fn_80046400
    mr r31, r3
    addi r28, r1, 0x8
    li r30, 0x0
    b L9efa0
    L9ef78:
    lwz r29, 0x0(r28)
    mr r3, r29
    bl fn_80049D6C
    clrlwi. r0, r3, 24
    bne L9ef98
    mr r3, r29
    li r4, 0x0
    bl fn_80049C30
    L9ef98:
    addi r28, r28, 0x4
    addi r30, r30, 0x1
    L9efa0:
    cmpw r30, r31
    blt L9ef78
    bl fn_80040844
    li r4, 0x1
    bl fn_80044450
    bl fn_80016180
    L9efb8:
    li r3, 0x0
    b L9f02c
    L9efc0:
    bl fn_80040844
    mr r4, r29
    mr r5, r28
    li r6, 0x800
    li r7, 0x10
    bl fn_8004721C
    mr. r28, r3
    bne L9eff0
    li r3, 0x0
    bl fn_800056A0
    li r3, 0x0
    b L9f02c
    L9eff0:
    bl fn_800C0658
    mr r4, r3
    mr r3, r28
    bl fn_80129A84
    lbz r4, 0x0(r28)
    lis r3, lbl_8032BB58@ha
    lbz r0, 0x1(r28)
    addi r3, r3, lbl_8032BB58@l
    extsb r4, r4
    li r6, 0x22
    extsb r5, r0
    li r7, 0x0
    bl fn_8010FEEC
    bl fn_80013864
    li r3, 0x1
    L9f02c:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8019F04C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    mr r30, r3
    stw r29, 0x34(r1)
    mr r29, r4
    stw r28, 0x30(r1)
    bl fn_80040844
    mr r4, r30
    mr r5, r29
    li r6, 0x800
    li r7, 0x10
    bl fn_8004721C
    mr. r28, r3
    bne L9f0a0
    li r3, 0x0
    bl fn_800056A0
    li r3, 0x0
    b L9f11c
    L9f0a0:
    lis r3, lbl_8032BB58@ha
    extsb r4, r30
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r29
    li r6, 0x22
    bl fn_8010FE08
    bl fn_80040844
    mr r4, r28
    addi r5, r1, 0x8
    bl fn_80046400
    mr r31, r3
    addi r28, r1, 0x8
    li r30, 0x0
    b L9f100
    L9f0d8:
    lwz r29, 0x0(r28)
    mr r3, r29
    bl fn_80049D58
    clrlwi. r0, r3, 24
    bne L9f0f8
    mr r3, r29
    li r4, 0x0
    bl fn_80049BD4
    L9f0f8:
    addi r28, r28, 0x4
    addi r30, r30, 0x1
    L9f100:
    cmpw r30, r31
    blt L9f0d8
    bl fn_80040844
    li r4, 0x1
    bl fn_80044450
    bl fn_80016180
    li r3, 0x1
    L9f11c:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8019F13C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    mr r30, r3
    stw r29, 0x34(r1)
    mr r29, r4
    stw r28, 0x30(r1)
    bl fn_80040844
    mr r4, r30
    mr r5, r29
    li r6, 0x800
    li r7, 0x10
    bl fn_8004721C
    mr. r28, r3
    bne L9f190
    li r3, 0x0
    bl fn_800056A0
    li r3, 0x0
    b L9f210
    L9f190:
    lis r3, lbl_8032BB58@ha
    extsb r4, r30
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r29
    li r6, 0x22
    li r7, 0x0
    bl fn_8010FEEC
    bl fn_80040844
    mr r4, r28
    addi r5, r1, 0x8
    bl fn_80046400
    mr r31, r3
    addi r28, r1, 0x8
    li r30, 0x0
    b L9f1f4
    L9f1cc:
    lwz r29, 0x0(r28)
    mr r3, r29
    bl fn_80049D6C
    clrlwi. r0, r3, 24
    bne L9f1ec
    mr r3, r29
    li r4, 0x0
    bl fn_80049C30
    L9f1ec:
    addi r28, r28, 0x4
    addi r30, r30, 0x1
    L9f1f4:
    cmpw r30, r31
    blt L9f1cc
    bl fn_80040844
    li r4, 0x1
    bl fn_80044450
    bl fn_80016180
    li r3, 0x1
    L9f210:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8019F230(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    bl fn_80040844
    mr r4, r29
    mr r5, r30
    li r6, 0x200
    li r7, 0x410
    bl fn_8004721C
    mr. r31, r3
    bne L9f280
    li r3, 0x0
    bl fn_800056A0
    li r3, 0x0
    b L9f2b4
    L9f280:
    bl fn_800C0658
    mr r4, r3
    mr r3, r31
    bl fn_8012942C
    lis r3, lbl_8032BB58@ha
    extsb r4, r29
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r30
    li r6, 0x23
    li r7, 0x0
    bl fn_8010FEEC
    bl fn_80013864
    li r3, 0x1
    L9f2b4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8019F2D0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    mr r30, r3
    stw r29, 0x34(r1)
    mr r29, r4
    stw r28, 0x30(r1)
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq L9f400
    bl fn_80040844
    mr r4, r30
    mr r5, r29
    li r6, 0x1000
    li r7, 0x10
    bl fn_8004721C
    mr. r31, r3
    bne L9f32c
    li r3, 0x0
    bl fn_800056A0
    b L9f3f8
    L9f32c:
    lis r3, lbl_8032BB58@ha
    extsb r4, r30
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r29
    li r6, 0x21
    bl fn_8010FE08
    lis r3, lbl_8032BB58@ha
    extsb r4, r30
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r29
    li r6, 0x4
    bl fn_8010FF24
    cmplwi r3, 0x0
    beq L9f36c
    lbz r0, 0x5(r3)
    stb r0, 0x4(r3)
    L9f36c:
    mr r3, r31
    li r4, 0x0
    bl fn_80049B1C
    bl fn_80040844
    mr r4, r30
    mr r5, r29
    li r6, 0x800
    li r7, 0x0
    bl fn_80046F14
    mr. r28, r3
    beq L9f3e8
    bl fn_80040844
    mr r4, r28
    addi r5, r1, 0x8
    bl fn_80046400
    mr r31, r3
    addi r28, r1, 0x8
    li r30, 0x0
    b L9f3e0
    L9f3b8:
    lwz r29, 0x0(r28)
    mr r3, r29
    bl fn_80049D58
    clrlwi. r0, r3, 24
    bne L9f3d8
    mr r3, r29
    li r4, 0x0
    bl fn_80049BD4
    L9f3d8:
    addi r28, r28, 0x4
    addi r30, r30, 0x1
    L9f3e0:
    cmpw r30, r31
    blt L9f3b8
    L9f3e8:
    bl fn_80040844
    li r4, 0x1
    bl fn_80044450
    bl fn_80016180
    L9f3f8:
    li r3, 0x0
    b L9f488
    L9f400:
    bl fn_80040844
    mr r4, r30
    mr r5, r29
    li r6, 0x1000
    li r7, 0x10
    bl fn_8004721C
    mr. r28, r3
    bne L9f430
    li r3, 0x0
    bl fn_800056A0
    li r3, 0x0
    b L9f488
    L9f430:
    lis r3, lbl_8032BB58@ha
    extsb r4, r30
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r29
    li r6, 0x21
    bl fn_8010FE08
    lis r3, lbl_8032BB58@ha
    extsb r4, r30
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r29
    li r6, 0x4
    bl fn_8010FF24
    cmplwi r3, 0x0
    beq L9f470
    lbz r0, 0x5(r3)
    stb r0, 0x4(r3)
    L9f470:
    bl fn_800C0658
    mr r4, r3
    mr r3, r28
    bl fn_80129588
    bl fn_80013864
    li r3, 0x1
    L9f488:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8019F4A8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    mr r30, r3
    stw r29, 0x34(r1)
    mr r29, r4
    stw r28, 0x30(r1)
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq L9f5dc
    bl fn_80040844
    mr r4, r30
    mr r5, r29
    li r6, 0x1000
    li r7, 0x10
    bl fn_8004721C
    mr. r31, r3
    bne L9f504
    li r3, 0x0
    bl fn_800056A0
    b L9f5d4
    L9f504:
    lis r3, lbl_8032BB58@ha
    extsb r4, r30
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r29
    li r6, 0x21
    li r7, 0x0
    bl fn_8010FEEC
    lis r3, lbl_8032BB58@ha
    extsb r4, r30
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r29
    li r6, 0x4
    bl fn_8010FF24
    cmplwi r3, 0x0
    beq L9f548
    li r0, 0x0
    stb r0, 0x4(r3)
    L9f548:
    mr r3, r31
    li r4, 0x0
    bl fn_80049B78
    bl fn_80040844
    mr r4, r30
    mr r5, r29
    li r6, 0x800
    li r7, 0x0
    bl fn_80046F14
    mr. r28, r3
    beq L9f5c4
    bl fn_80040844
    mr r4, r28
    addi r5, r1, 0x8
    bl fn_80046400
    mr r31, r3
    addi r28, r1, 0x8
    li r30, 0x0
    b L9f5bc
    L9f594:
    lwz r29, 0x0(r28)
    mr r3, r29
    bl fn_80049D6C
    clrlwi. r0, r3, 24
    bne L9f5b4
    mr r3, r29
    li r4, 0x0
    bl fn_80049C30
    L9f5b4:
    addi r28, r28, 0x4
    addi r30, r30, 0x1
    L9f5bc:
    cmpw r30, r31
    blt L9f594
    L9f5c4:
    bl fn_80040844
    li r4, 0x1
    bl fn_80044450
    bl fn_80016180
    L9f5d4:
    li r3, 0x0
    b L9f668
    L9f5dc:
    bl fn_80040844
    mr r4, r30
    mr r5, r29
    li r6, 0x1000
    li r7, 0x10
    bl fn_8004721C
    mr. r28, r3
    bne L9f60c
    li r3, 0x0
    bl fn_800056A0
    li r3, 0x0
    b L9f668
    L9f60c:
    lis r3, lbl_8032BB58@ha
    extsb r4, r30
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r29
    li r6, 0x21
    li r7, 0x0
    bl fn_8010FEEC
    lis r3, lbl_8032BB58@ha
    extsb r4, r30
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r29
    li r6, 0x4
    bl fn_8010FF24
    cmplwi r3, 0x0
    beq L9f650
    li r0, 0x0
    stb r0, 0x4(r3)
    L9f650:
    bl fn_800C0658
    mr r4, r3
    mr r3, r28
    bl fn_80129708
    bl fn_80013864
    li r3, 0x1
    L9f668:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8019F688(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    mr r30, r3
    stw r29, 0x34(r1)
    mr r29, r4
    stw r28, 0x30(r1)
    bl fn_80040844
    mr r4, r30
    mr r5, r29
    li r6, 0x1000
    li r7, 0x10
    bl fn_8004721C
    mr. r28, r3
    bne L9f6dc
    li r3, 0x0
    bl fn_800056A0
    li r3, 0x0
    b L9f7ac
    L9f6dc:
    lis r3, lbl_8032BB58@ha
    extsb r4, r30
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r29
    li r6, 0x21
    bl fn_8010FE08
    lis r3, lbl_8032BB58@ha
    extsb r4, r30
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r29
    li r6, 0x4
    bl fn_8010FF24
    cmplwi r3, 0x0
    beq L9f71c
    lbz r0, 0x5(r3)
    stb r0, 0x4(r3)
    L9f71c:
    mr r3, r28
    li r4, 0x0
    bl fn_80049B1C
    bl fn_80040844
    mr r4, r30
    mr r5, r29
    li r6, 0x800
    li r7, 0x0
    bl fn_80046F14
    mr. r28, r3
    beq L9f798
    bl fn_80040844
    mr r4, r28
    addi r5, r1, 0x8
    bl fn_80046400
    mr r31, r3
    addi r28, r1, 0x8
    li r30, 0x0
    b L9f790
    L9f768:
    lwz r29, 0x0(r28)
    mr r3, r29
    bl fn_80049D58
    clrlwi. r0, r3, 24
    bne L9f788
    mr r3, r29
    li r4, 0x0
    bl fn_80049BD4
    L9f788:
    addi r28, r28, 0x4
    addi r30, r30, 0x1
    L9f790:
    cmpw r30, r31
    blt L9f768
    L9f798:
    bl fn_80040844
    li r4, 0x1
    bl fn_80044450
    bl fn_80016180
    li r3, 0x1
    L9f7ac:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8019F7CC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    mr r30, r3
    stw r29, 0x34(r1)
    mr r29, r4
    stw r28, 0x30(r1)
    bl fn_80040844
    mr r4, r30
    mr r5, r29
    li r6, 0x1000
    li r7, 0x10
    bl fn_8004721C
    mr. r28, r3
    bne L9f820
    li r3, 0x0
    bl fn_800056A0
    li r3, 0x0
    b L9f8f4
    L9f820:
    lis r3, lbl_8032BB58@ha
    extsb r4, r30
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r29
    li r6, 0x21
    li r7, 0x0
    bl fn_8010FEEC
    lis r3, lbl_8032BB58@ha
    extsb r4, r30
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r29
    li r6, 0x4
    bl fn_8010FF24
    cmplwi r3, 0x0
    beq L9f864
    li r0, 0x0
    stb r0, 0x4(r3)
    L9f864:
    mr r3, r28
    li r4, 0x0
    bl fn_80049B78
    bl fn_80040844
    mr r4, r30
    mr r5, r29
    li r6, 0x800
    li r7, 0x0
    bl fn_80046F14
    mr. r28, r3
    beq L9f8e0
    bl fn_80040844
    mr r4, r28
    addi r5, r1, 0x8
    bl fn_80046400
    mr r31, r3
    addi r28, r1, 0x8
    li r30, 0x0
    b L9f8d8
    L9f8b0:
    lwz r29, 0x0(r28)
    mr r3, r29
    bl fn_80049D6C
    clrlwi. r0, r3, 24
    bne L9f8d0
    mr r3, r29
    li r4, 0x0
    bl fn_80049C30
    L9f8d0:
    addi r28, r28, 0x4
    addi r30, r30, 0x1
    L9f8d8:
    cmpw r30, r31
    blt L9f8b0
    L9f8e0:
    bl fn_80040844
    li r4, 0x1
    bl fn_80044450
    bl fn_80016180
    li r3, 0x1
    L9f8f4:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8019F914(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    bl fn_80040844
    mr r4, r29
    mr r5, r30
    lis r6, 0x8
    li r7, 0x10
    bl fn_8004721C
    mr. r31, r3
    bne L9f95c
    li r3, 0x0
    b L9f998
    L9f95c:
    lis r3, lbl_8032BB58@ha
    extsb r4, r29
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r30
    li r6, 0x29
    li r7, 0x0
    bl fn_8010FEEC
    mr r3, r31
    li r4, 0x0
    bl fn_80049C8C
    bl fn_80040844
    li r4, 0x1
    bl fn_80044450
    bl fn_80016180
    li r3, 0x1
    L9f998:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8019F9B4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    bl fn_80040844
    mr r4, r29
    mr r5, r30
    lis r6, 0x8
    li r7, 0x10
    bl fn_8004721C
    mr. r31, r3
    bne L9f9fc
    li r3, 0x0
    b L9fa34
    L9f9fc:
    lis r3, lbl_8032BB58@ha
    extsb r4, r29
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r30
    li r6, 0x29
    bl fn_8010FE08
    mr r3, r31
    li r4, 0x1
    bl fn_80049C8C
    bl fn_80040844
    li r4, 0x1
    bl fn_80044450
    bl fn_80016180
    li r3, 0x1
    L9fa34:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8019FA50(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r5
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    bl fn_80040844
    mr r4, r28
    mr r5, r29
    li r6, 0x200
    li r7, 0x410
    bl fn_8004721C
    mr. r31, r3
    bne L9faa0
    li r3, 0x0
    b L9fbe8
    L9faa0:
    cmpwi r30, 0x2
    beq L9fb04
    bge L9fabc
    cmpwi r30, 0x0
    beq L9facc
    bge L9faec
    b L9fb04
    L9fabc:
    cmpwi r30, 0x4
    beq L9facc
    bge L9fb04
    b L9faec
    L9facc:
    lis r3, lbl_8032BB58@ha
    extsb r4, r28
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r29
    li r6, 0x28
    li r7, 0x0
    bl fn_8010FEEC
    b L9fb04
    L9faec:
    lis r3, lbl_8032BB58@ha
    extsb r4, r28
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r29
    li r6, 0x28
    bl fn_8010FE08
    L9fb04:
    cmpwi r30, 0x1
    beq L9fb3c
    bge L9fb1c
    cmpwi r30, 0x0
    bge L9fb28
    b L9fb64
    L9fb1c:
    cmpwi r30, 0x3
    bge L9fb64
    b L9fb50
    L9fb28:
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq L9fb64
    li r30, 0x4
    b L9fb64
    L9fb3c:
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq L9fb64
    li r30, 0x3
    b L9fb64
    L9fb50:
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq L9fb64
    li r3, 0x0
    b L9fbe8
    L9fb64:
    cmpwi r30, 0x3
    bge L9fb78
    cmpwi r30, 0x0
    bge L9fb84
    b L9fbe4
    L9fb78:
    cmpwi r30, 0x5
    bge L9fbe4
    b L9fbd4
    L9fb84:
    lis r3, lbl_80296FA8@ha
    addi r3, r3, lbl_80296FA8@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    beq L9fba0
    mr r4, r3
    b L9fbc4
    L9fba0:
    bl fn_80127C48
    cmplwi r3, 0x0
    bne L9fbb0
    bl fn_800C0658
    L9fbb0:
    lis r5, lbl_80296FA8@ha
    mr r4, r3
    addi r3, r5, lbl_80296FA8@l
    bl fn_8000CAF0
    mr r4, r3
    L9fbc4:
    mr r3, r31
    clrlwi r5, r30, 24
    bl fn_800498A4
    b L9fbe4
    L9fbd4:
    mr r3, r31
    clrlwi r5, r30, 24
    li r4, 0x0
    bl fn_800498A4
    L9fbe4:
    li r3, 0x1
    L9fbe8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
