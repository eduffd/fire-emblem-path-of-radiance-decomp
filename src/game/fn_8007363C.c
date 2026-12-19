/* game/fn_8007363C.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8007363C; 45 instructions; 2 local label(s).
   claim: .text       start:0x8007363C end:0x800736F0
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000CAA0(...);
extern void fn_8000E0E4(...);
extern void fn_80166AE8(...);
extern unsigned char lbl_8026BE40[];
extern unsigned char lbl_80286ED8[];

asm void fn_8007363C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r27, r5
    mr r26, r4
    lbz r0, 0x39(r5)
    cmplwi r0, 0x0
    beq L736CC
    lis r3, lbl_8026BE40@ha
    addi r3, r3, lbl_8026BE40@l
    addi r3, r3, 0x242
    bl fn_8000E0E4
    lwz r31, 0x3c(r26)
    mr r29, r3
    lha r28, 0x30(r27)
    lwz r12, 0x4(r31)
    mr r3, r31
    lwz r12, 0x60(r12)
    mtctr r12
    bctrl
    extsh r30, r3
    mr r3, r31
    lwz r12, 0x4(r31)
    lha r31, 0x32(r27)
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    mr r5, r29
    mr r6, r26
    add r4, r30, r31
    add r3, r0, r28
    bl fn_80166AE8
    li r3, 0x0
    b L736DC
    L736CC:
    lis r3, lbl_80286ED8@ha
    addi r3, r3, lbl_80286ED8@l
    bl fn_8000CAA0
    li r3, 0x4
    L736DC:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
