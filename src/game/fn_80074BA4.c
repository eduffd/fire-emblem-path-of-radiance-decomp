/* game/fn_80074BA4.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80074BA4; 35 instructions; 2 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800299B8(...);
extern void fn_80105BC0(...);
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_802EF4E0[];

asm void fn_80074BA4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802EF4C8@l
    stw r31, 0xc(r1)
    lwz r12, 0x0(r3)
    lwz r4, 0x0(r4)
    lwz r12, 0x54(r12)
    addi r31, r4, 0x1bc
    mtctr r12
    bctrl
    mr r4, r3
    mr r3, r31
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L74BF0
    li r3, 0x3
    b L74C1C
    L74BF0:
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_800299B8
    lis r3, lbl_802EF4E0@ha
    li r0, 0x2
    lwz r4, lbl_802EF4E0@l(r3)
    neg r3, r4
    or r3, r3, r4
    srawi r3, r3, 31
    andc r3, r0, r3
    L74C1C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
