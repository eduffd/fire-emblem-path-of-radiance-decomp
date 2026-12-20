/* game/gutil_800776A0.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800776A0; 77 instructions; 3 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80026770(...);
extern void fn_8009226C(...);
extern void fn_8009233C(...);
extern void fn_80166AE8(...);
extern unsigned char lbl_802EF4C8[];

asm void fn_800776A0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r27, r3
    mr r26, r4
    lbz r0, 0x39(r5)
    cmplwi r0, 0x0
    beq L77730
    lwz r12, 0x0(r3)
    lwz r27, 0x3c(r26)
    lwz r12, 0x54(r12)
    lha r29, 0x32(r5)
    lha r28, 0x30(r5)
    mtctr r12
    bctrl
    mr r30, r3
    mr r3, r27
    lwz r12, 0x4(r27)
    lwz r12, 0x60(r12)
    mtctr r12
    bctrl
    extsh r31, r3
    mr r3, r27
    lwz r12, 0x4(r27)
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    mr r5, r30
    mr r6, r26
    add r4, r31, r29
    add r3, r0, r28
    bl fn_80166AE8
    li r3, 0x0
    b L777C0
    L77730:
    lwz r12, 0x0(r3)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    lis r4, lbl_802EF4C8@ha
    addi r4, r4, lbl_802EF4C8@l
    stb r3, 0x8(r4)
    addi r3, r1, 0x10
    lwz r4, 0x0(r4)
    bl fn_8009233C
    lbz r0, 0x10(r1)
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    addi r4, r1, 0xc
    stb r0, 0xc(r1)
    bl fn_80026770
    mr r4, r27
    lis r3, lbl_802EF4C8@ha
    lwz r12, 0x0(r27)
    addi r5, r3, lbl_802EF4C8@l
    addi r3, r1, 0x8
    lwz r28, 0x0(r5)
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    mr r3, r28
    addi r4, r1, 0x8
    bl fn_8009226C
    cmpwi r3, 0x0
    li r0, -0x1
    blt L777B0
    addi r0, r3, 0x4
    L777B0:
    lis r3, lbl_802EF4C8@ha
    addi r4, r3, lbl_802EF4C8@l
    stb r0, 0xa(r4)
    li r3, 0x5
    L777C0:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
