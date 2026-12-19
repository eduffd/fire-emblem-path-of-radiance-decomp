/* game/map_8002887C.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_80028950, fn_800289D0; 127 instructions; 3 local label(s).
   claim: .text       start:0x80028950 end:0x80028B4C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8001FB04(...);
extern void fn_8001FC34(...);
extern void fn_800F0B18(...);
extern void fn_80105BC0(...);
extern void fn_8014CBD8(...);
extern void fn_80183A90(...);
extern void fn_80183F30(...);
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330708[];
extern double lbl_80368DD8;

asm void fn_80028950(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    lwz r31, lbl_802EF4C8@l(r3)
    mr r3, r31
    bl fn_80183A90
    lbz r3, 0x19e(r31)
    lis r4, 0x4330
    lbz r0, 0x19f(r31)
    lis r6, lbl_80330708@ha
    extsb r5, r3
    stw r4, 0x8(r1)
    extsb r0, r0
    lfd f2, lbl_80368DD8(r0)
    xoris r5, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    addi r3, r6, lbl_80330708@l
    stw r5, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014CBD8
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800289D0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    lis r5, lbl_80330708@ha
    stw r0, 0x34(r1)
    addi r6, r4, lbl_802EF4C8@l
    lis r4, lbl_802CA518@ha
    addi r5, r5, lbl_80330708@l
    stw r31, 0x2c(r1)
    li r0, 0x0
    stw r30, 0x28(r1)
    mr r30, r3
    stb r0, 0x51d(r5)
    addi r0, r4, lbl_802CA518@l
    lwz r31, 0x0(r6)
    mr r3, r0
    bl fn_8001FC34
    bl fn_800F0B18
    addi r3, r31, 0x1bc
    li r4, 0x4
    bl fn_80105BC0
    lbz r0, 0x19e(r31)
    lis r5, lbl_802CA518@ha
    mr r6, r3
    addi r4, r1, 0x9
    stb r0, 0x9(r1)
    addi r3, r5, lbl_802CA518@l
    addi r5, r1, 0x8
    li r7, 0x0
    lbz r0, 0x19f(r31)
    stb r0, 0x8(r1)
    bl fn_8001FB04
    clrlwi r0, r3, 24
    cmpwi r0, 0x2
    beq L28ACC
    bge L28B28
    cmpwi r0, 0x1
    bge L28A6C
    b L28B28
    L28A6C:
    lbz r3, 0x9(r1)
    lis r4, 0x4330
    lbz r0, 0x8(r1)
    lis r6, lbl_80330708@ha
    extsb r5, r3
    stw r4, 0x10(r1)
    extsb r0, r0
    lfd f2, lbl_80368DD8(r0)
    xoris r5, r5, 0x8000
    stw r4, 0x18(r1)
    xoris r0, r0, 0x8000
    addi r3, r6, lbl_80330708@l
    stw r5, 0x14(r1)
    stw r0, 0x1c(r1)
    lfd f1, 0x10(r1)
    lfd f0, 0x18(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014CBD8
    lis r3, lbl_802EF4C8@ha
    li r0, 0x24
    addi r3, r3, lbl_802EF4C8@l
    stb r0, 0x8(r3)
    b L28B28
    L28ACC:
    lbz r3, 0x9(r1)
    lis r4, 0x4330
    lbz r0, 0x8(r1)
    lis r6, lbl_80330708@ha
    extsb r5, r3
    stw r4, 0x18(r1)
    extsb r0, r0
    lfd f2, lbl_80368DD8(r0)
    xoris r5, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    addi r3, r6, lbl_80330708@l
    stw r5, 0x1c(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x18(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014CBD8
    lis r3, lbl_802EF4C8@ha
    li r0, 0x2d
    addi r3, r3, lbl_802EF4C8@l
    stb r0, 0x8(r3)
    L28B28:
    mr r3, r31
    mr r4, r30
    bl fn_80183F30
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
