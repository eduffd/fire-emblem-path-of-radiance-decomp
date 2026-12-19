/* game/monster_8012AA90.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8012AA90; 71 instructions; 4 local label(s).
   claim: .text       start:0x8012AA90 end:0x8012ABAC
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800056A0(...);
extern void fn_8000CAA0(...);
extern void fn_8000CAF0(...);
extern void fn_80040844(...);
extern void fn_8004721C(...);
extern void fn_8010FE08(...);
extern void fn_8010FEEC(...);
extern void fn_8014CBD8(...);
extern unsigned char lbl_80290AA0[];
extern unsigned char lbl_8032BB58[];
extern unsigned char lbl_80330708[];
extern double lbl_8036A418;

asm void fn_8012AA90(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r6, lbl_8032BB58@ha
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r5
    stw r29, 0x24(r1)
    mr r29, r4
    extsb r5, r29
    stw r28, 0x20(r1)
    mr r28, r3
    addi r3, r6, lbl_8032BB58@l
    li r6, 0x9
    extsb r4, r28
    bl fn_8010FE08
    lis r3, lbl_8032BB58@ha
    extsb r4, r28
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r29
    li r6, 0x26
    li r7, 0x0
    bl fn_8010FEEC
    bl fn_80040844
    mr r4, r28
    mr r5, r29
    li r6, 0x800
    li r7, 0x10
    bl fn_8004721C
    mr. r31, r3
    bne L2AB18
    li r3, 0x0
    bl fn_800056A0
    b L2AB8C
    L2AB18:
    cmplwi r30, 0x0
    beq L2AB38
    lis r3, lbl_80290AA0@ha
    mr r4, r30
    addi r3, r3, lbl_80290AA0@l
    bl fn_8000CAA0
    mr r5, r3
    b L2AB4C
    L2AB38:
    lis r3, lbl_80290AA0@ha
    li r4, 0x3
    addi r3, r3, lbl_80290AA0@l
    bl fn_8000CAF0
    mr r5, r3
    L2AB4C:
    lis r4, 0x4330
    xoris r3, r28, 0x8000
    stw r3, 0xc(r1)
    xoris r0, r29, 0x8000
    lis r3, lbl_80330708@ha
    lfd f2, lbl_8036A418(r0)
    stw r4, 0x8(r1)
    addi r3, r3, lbl_80330708@l
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r31, 0x30(r5)
    fsubs f2, f0, f2
    bl fn_8014CBD8
    L2AB8C:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
