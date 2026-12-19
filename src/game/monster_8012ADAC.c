/* game/monster_8012ADAC.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8012ADAC; 70 instructions; 5 local label(s).
   claim: .text       start:0x8012ADAC end:0x8012AEC4
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800056A0(...);
extern void fn_8000CAA0(...);
extern void fn_8000CAF0(...);
extern void fn_80040844(...);
extern void fn_80046F14(...);
extern void fn_8004721C(...);
extern void fn_8014CBD8(...);
extern unsigned char lbl_80290A58[];
extern unsigned char lbl_80330708[];
extern double lbl_8036A418;

asm void fn_8012ADAC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r29, r3
    mr r28, r4
    mr r27, r5
    bl fn_80040844
    mr r4, r29
    mr r5, r28
    li r6, 0xa00
    li r7, 0x0
    bl fn_80046F14
    mr. r30, r3
    bne L2ADF4
    li r3, 0x0
    bl fn_800056A0
    b L2AEB0
    L2ADF4:
    lbz r29, 0x0(r30)
    lbz r28, 0x1(r30)
    extsb r29, r29
    extsb r28, r28
    bl fn_80040844
    mr r4, r29
    mr r5, r28
    lis r6, 0x2
    li r7, 0x0
    bl fn_8004721C
    mr. r31, r3
    bne L2AE30
    li r3, 0x0
    bl fn_800056A0
    b L2AEB0
    L2AE30:
    cmplwi r27, 0x0
    beq L2AE50
    lis r3, lbl_80290A58@ha
    mr r4, r27
    addi r3, r3, lbl_80290A58@l
    bl fn_8000CAA0
    mr r6, r3
    b L2AE64
    L2AE50:
    lis r3, lbl_80290A58@ha
    li r4, 0x3
    addi r3, r3, lbl_80290A58@l
    bl fn_8000CAF0
    mr r6, r3
    L2AE64:
    lis r4, 0x4330
    xoris r5, r29, 0x8000
    stw r5, 0xc(r1)
    xoris r0, r28, 0x8000
    lis r3, lbl_80330708@ha
    lfd f2, lbl_8036A418(r0)
    stw r4, 0x8(r1)
    addi r3, r3, lbl_80330708@l
    stw r30, 0x38(r6)
    lfd f0, 0x8(r1)
    stw r31, 0x3c(r6)
    fsubs f1, f0, f2
    stw r29, 0x30(r6)
    stw r0, 0x14(r1)
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r28, 0x34(r6)
    fsubs f2, f0, f2
    bl fn_8014CBD8
    L2AEB0:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
