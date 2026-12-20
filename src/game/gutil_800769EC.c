/* game/gutil_800769EC.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80076A88; 45 instructions; 2 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000E0E4(...);
extern void fn_80166AE8(...);
extern unsigned char lbl_8026C0B8[];
extern unsigned char lbl_802EF4C8[];

asm void fn_80076A88(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r26, r4
    lbz r0, 0x39(r5)
    cmplwi r0, 0x0
    beq L76B14
    lis r3, lbl_8026C0B8@ha
    lwz r27, 0x3c(r26)
    addi r3, r3, lbl_8026C0B8@l
    lha r29, 0x32(r5)
    lha r28, 0x30(r5)
    addi r3, r3, 0x2fc
    bl fn_8000E0E4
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
    b L76B28
    L76B14:
    lis r3, lbl_802EF4C8@ha
    li r0, 0x1e
    addi r4, r3, lbl_802EF4C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    L76B28:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
