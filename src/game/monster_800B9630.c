/* game/monster_800B9630.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800B9630; 61 instructions; 5 local label(s).
   claim: .text       start:0x800B9630 end:0x800B9724
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_801CF760(...);
extern void fn_801D029C(...);
extern int lbl_80367110;
extern int lbl_80369CF0;
extern float lbl_80369D00;
extern double lbl_80369CF4;

asm void fn_800B9630(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    lis r0, 0x8000
    cmplw r3, r0
    stmw r27, 0x2c(r1)
    mr r27, r4
    mr r28, r5
    mr r29, r6
    mr r30, r7
    mr r31, r8
    blt LB966C
    lis r0, 0x8180
    cmplw r3, r0
    blt LB9674
    LB966C:
    li r3, 0x0
    b LB9710
    LB9674:
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq LB9688
    li r3, 0x0
    b LB9710
    LB9688:
    bl fn_801CF760
    cmplwi r3, 0x0
    bne LB969C
    li r3, 0x0
    b LB9710
    LB969C:
    lwz r4, lbl_80369CF0(r0)
    xoris r6, r30, 0x8000
    lis r0, 0x4330
    stw r6, 0x1c(r1)
    extrwi r10, r31, 8, 8
    extrwi r9, r31, 8, 16
    stw r4, 0xc(r1)
    mr r4, r27
    lfd f1, lbl_80369CF4+4(r0)
    mr r5, r28
    stw r0, 0x18(r1)
    mr r6, r29
    lbz r8, 0xf(r1)
    addi r7, r1, 0x8
    lfd f0, 0x18(r1)
    stb r10, 0x10(r1)
    fsubs f0, f0, f1
    lfs f2, lbl_80369D00(r0)
    stb r9, 0x11(r1)
    stb r31, 0x12(r1)
    fmuls f1, f2, f0
    stb r8, 0x13(r1)
    lwz r0, 0x10(r1)
    stb r10, 0xc(r1)
    stb r9, 0xd(r1)
    stb r31, 0xe(r1)
    stw r0, 0x8(r1)
    bl fn_801D029C
    li r3, 0x1
    LB9710:
    lmw r27, 0x2c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
