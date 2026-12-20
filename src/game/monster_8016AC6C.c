/* game/monster_8016AC6C.c whole-unit asm->C conversion (predicate campaign).
   3 fn(s): fn_8016AC6C, fn_8016ACA8, fn_8016ADAC; 91 instructions; 3 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C070(...);
extern void fn_8000C0C0(...);
extern void fn_8000E0E4(...);
extern void fn_80176888(...);
extern void fn_801E3620(...);
extern unsigned char lbl_80277BC0[];
extern unsigned char lbl_80293D8C[];
extern unsigned char lbl_80331FB8[];
extern double lbl_8036A9B8;

asm void fn_8016AC6C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80331FB8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80331FB8@l
    bl fn_801E3620
    clrlwi. r0, r3, 24
    li r3, 0x2
    beq L6AC94
    li r3, 0x0
    L6AC94:
    lwz r0, 0x14(r1)
    clrlwi r3, r3, 24
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016ACA8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stfd f31, 0x20(r1)
    psq_st f31, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r5
    mr r31, r4
    lbz r0, 0x39(r5)
    cmplwi r0, 0x2
    bne L6AD70
    lwz r3, 0x3c(r31)
    lwz r12, 0x4(r3)
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    lha r4, 0x30(r30)
    extsh r5, r3
    lwz r3, 0x3c(r31)
    lis r0, 0x4330
    add r4, r5, r4
    stw r0, 0x8(r1)
    xoris r0, r4, 0x8000
    lwz r12, 0x4(r3)
    stw r0, 0xc(r1)
    lfd f1, lbl_8036A9B8(r0)
    lfd f0, 0x8(r1)
    lwz r12, 0x60(r12)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    lha r4, 0x32(r30)
    extsh r5, r3
    lis r0, 0x4330
    lis r3, lbl_80277BC0@ha
    add r4, r5, r4
    stw r0, 0x10(r1)
    xoris r0, r4, 0x8000
    addi r3, r3, lbl_80277BC0@l
    stw r0, 0x14(r1)
    fmr f1, f31
    lfd f2, lbl_8036A9B8(r0)
    mr r4, r31
    lfd f0, 0x10(r1)
    addi r3, r3, 0x1d1
    fsubs f2, f0, f2
    bl fn_80176888
    li r3, 0x0
    b L6AD8C
    L6AD70:
    lis r3, lbl_80293D8C@ha
    addi r3, r3, lbl_80293D8C@l
    bl fn_8000C0C0
    stw r31, 0x50(r3)
    li r4, 0xb
    bl fn_8000C070
    li r3, 0x4
    L6AD8C:
    psq_l f31, 0x28(r1), 0, 0
    lwz r0, 0x34(r1)
    lfd f31, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8016ADAC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80277BC0@ha
    addi r3, r3, lbl_80277BC0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x1e2
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
