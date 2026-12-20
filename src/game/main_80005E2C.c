/* game/main_80005E2C.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80005F04; 125 instructions; 2 local label(s).
   claim: .text       start:0x80005F04 end:0x800060F8
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C0C0(...);
extern void fn_80016C58(...);
extern void fn_80016DE0(...);
extern void fn_800187F0(...);
extern void fn_8002D548(...);
extern void fn_80121414(...);
extern void fn_8014CBD8(...);
extern void fn_8014D2B0(...);
extern void fn_8014D41C(...);
extern void fn_8014D920(...);
extern void fn_8016947C(...);
extern void fn_801E2594(...);
extern void fn_801E379C(...);
extern void fn_801ED3D4(...);
extern unsigned char jumptable_80283748[];
extern unsigned char lbl_802832FC[];
extern unsigned char lbl_80330708[];
extern int lbl_803682F0;
extern double lbl_80368B60;

asm void fn_80005F04(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    la r3, lbl_803682F0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    lwz r31, 0x4(r3)
    bl fn_801ED3D4
    bl fn_80121414
    mr r3, r31
    bl fn_801E379C
    lbz r0, 0x65(r31)
    cmplwi r0, 0xa
    bgt L060E4
    lis r3, jumptable_80283748@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80283748@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lis r3, lbl_80330708@ha
    li r4, 0x1
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x9f(r3)
    rlwimi r0, r4, 3, 28, 28
    stb r0, 0x9f(r3)
    lbz r4, 0x64(r31)
    bl fn_8014D2B0
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D41C
    la r3, lbl_803682F0
    bl fn_801E2594
    lis r3, lbl_802832FC@ha
    addi r3, r3, lbl_802832FC@l
    bl fn_8000C0C0
    li r0, 0xa
    stw r0, 0x60(r3)
    b L060E4
    bl fn_8002D548
    bl fn_8014D920
    mr r3, r31
    bl fn_801E379C
    la r3, lbl_803682F0
    bl fn_801E2594
    lis r3, lbl_802832FC@ha
    addi r3, r3, lbl_802832FC@l
    bl fn_8000C0C0
    li r0, 0x11
    stw r0, 0x60(r3)
    b L060E4
    bl fn_8002D548
    bl fn_8014D920
    mr r3, r31
    bl fn_801E379C
    la r3, lbl_803682F0
    bl fn_801E2594
    bl fn_8016947C
    clrlwi. r0, r3, 24
    bne L0600C
    bl fn_80016C58
    lis r3, lbl_802832FC@ha
    addi r3, r3, lbl_802832FC@l
    bl fn_8000C0C0
    li r0, 0xe
    stw r0, 0x60(r3)
    b L060E4
    L0600C:
    lis r3, lbl_80330708@ha
    lis r4, 0x4330
    addi r3, r3, lbl_80330708@l
    stw r4, 0x8(r1)
    lbz r5, 0x52(r3)
    lbz r0, 0x53(r3)
    extsb r5, r5
    stw r4, 0x10(r1)
    extsb r0, r0
    lfd f2, lbl_80368B60(r0)
    xoris r4, r5, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014CBD8
    bl fn_800187F0
    lis r3, lbl_802832FC@ha
    addi r3, r3, lbl_802832FC@l
    bl fn_8000C0C0
    li r0, 0x15
    stw r0, 0x60(r3)
    b L060E4
    bl fn_8002D548
    bl fn_8014D920
    mr r3, r31
    bl fn_801E379C
    la r3, lbl_803682F0
    bl fn_801E2594
    lis r3, lbl_802832FC@ha
    addi r3, r3, lbl_802832FC@l
    bl fn_8000C0C0
    li r0, 0x16
    stw r0, 0x60(r3)
    b L060E4
    la r3, lbl_803682F0
    bl fn_801E2594
    mr r3, r31
    bl fn_801E379C
    bl fn_80016DE0
    lis r3, lbl_802832FC@ha
    addi r3, r3, lbl_802832FC@l
    bl fn_8000C0C0
    li r0, 0xa
    stw r0, 0x60(r3)
    b L060E4
    lis r3, lbl_802832FC@ha
    addi r3, r3, lbl_802832FC@l
    bl fn_8000C0C0
    li r0, 0x12
    stw r0, 0x60(r3)
    L060E4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
