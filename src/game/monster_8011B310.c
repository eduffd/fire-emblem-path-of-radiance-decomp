/* game/monster_8011B310.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8011B310; 152 instructions; 8 local label(s).
   claim: .text       start:0x8011B310 end:0x8011B570
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800F20E0(...);
extern void fn_800F214C(...);
extern void fn_801475FC(...);
extern void fn_8014CBD8(...);
extern unsigned char lbl_80274508[];
extern unsigned char lbl_80330708[];
extern int lbl_80367110;
extern int lbl_80367240;
extern double lbl_8036A1E8;

asm void fn_8011B310(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    addi r31, r4, lbl_80330708@l
    mr r27, r3
    li r3, 0x0
    lfs f1, 0x524(r31)
    lfs f0, 0x528(r31)
    fctiwz f1, f1
    lwz r5, lbl_80367110(r0)
    fctiwz f0, f0
    rlwinm. r0, r5, 0, 27, 27
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r4, 0xc(r1)
    lwz r0, 0x14(r1)
    clrlwi r29, r4, 24
    clrlwi r28, r0, 24
    beq L1B370
    rlwinm. r0, r5, 0, 26, 26
    bne L1B370
    li r3, 0x1
    L1B370:
    clrlwi. r0, r3, 24
    bne L1B558
    lwz r3, lbl_80367240(r0)
    lwz r30, 0xc(r3)
    clrlwi. r0, r30, 31
    beq L1B3E0
    lwz r4, 0x30(r27)
    lis r0, 0x4330
    lis r3, lbl_80330708@ha
    stw r0, 0x10(r1)
    lwz r5, 0x4(r4)
    addi r3, r3, lbl_80330708@l
    stw r0, 0x8(r1)
    lfd f2, lbl_8036A1E8+8(r0)
    stw r5, 0x30(r27)
    lbz r4, 0x0(r5)
    lbz r0, 0x1(r5)
    extsb r4, r4
    extsb r0, r0
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    stw r0, 0xc(r1)
    lfd f1, 0x10(r1)
    lfd f0, 0x8(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014CBD8
    L1B3E0:
    rlwinm. r0, r30, 0, 28, 28
    beq L1B440
    lwz r4, 0x30(r27)
    lis r0, 0x4330
    lis r3, lbl_80330708@ha
    stw r0, 0x10(r1)
    lwz r5, 0xc(r4)
    addi r3, r3, lbl_80330708@l
    stw r0, 0x8(r1)
    lfd f2, lbl_8036A1E8+8(r0)
    stw r5, 0x30(r27)
    lbz r4, 0x0(r5)
    lbz r0, 0x1(r5)
    extsb r4, r4
    extsb r0, r0
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    stw r0, 0xc(r1)
    lfd f1, 0x10(r1)
    lfd f0, 0x8(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014CBD8
    L1B440:
    rlwinm. r0, r30, 0, 30, 30
    beq L1B4A0
    lwz r4, 0x30(r27)
    lis r0, 0x4330
    lis r3, lbl_80330708@ha
    stw r0, 0x10(r1)
    lwz r5, 0x8(r4)
    addi r3, r3, lbl_80330708@l
    stw r0, 0x8(r1)
    lfd f2, lbl_8036A1E8+8(r0)
    stw r5, 0x30(r27)
    lbz r4, 0x0(r5)
    lbz r0, 0x1(r5)
    extsb r4, r4
    extsb r0, r0
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    stw r0, 0xc(r1)
    lfd f1, 0x10(r1)
    lfd f0, 0x8(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014CBD8
    L1B4A0:
    rlwinm. r0, r30, 0, 29, 29
    beq L1B500
    lwz r4, 0x30(r27)
    lis r0, 0x4330
    lis r3, lbl_80330708@ha
    stw r0, 0x10(r1)
    lwz r5, 0x10(r4)
    addi r3, r3, lbl_80330708@l
    stw r0, 0x8(r1)
    lfd f2, lbl_8036A1E8+8(r0)
    stw r5, 0x30(r27)
    lbz r4, 0x0(r5)
    lbz r0, 0x1(r5)
    extsb r4, r4
    extsb r0, r0
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    stw r0, 0xc(r1)
    lfd f1, 0x10(r1)
    lfd f0, 0x8(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014CBD8
    L1B500:
    clrlwi. r0, r30, 28
    bne L1B50C
    bl fn_800F214C
    L1B50C:
    lfs f0, 0x524(r31)
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsb r0, r0
    cmpw r29, r0
    bne L1B544
    lfs f0, 0x528(r31)
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsb r0, r0
    cmpw r28, r0
    beq L1B558
    L1B544:
    lis r3, lbl_80274508@ha
    li r4, 0x64
    addi r3, r3, lbl_80274508@l
    addi r3, r3, 0x307
    bl fn_801475FC
    L1B558:
    bl fn_800F20E0
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
