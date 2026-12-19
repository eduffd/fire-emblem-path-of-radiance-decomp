/* game/monster_8009EAB4.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8009EAB4; 50 instructions; 2 local label(s).
   claim: .text       start:0x8009EAB4 end:0x8009EB7C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800056CC(...);
extern void fn_800EB774(...);
extern void fn_801E0B48(...);
extern unsigned char lbl_8026D8D8[];
extern unsigned char lbl_80330708[];
extern int lbl_803682F0;

asm void fn_8009EAB4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    bl fn_800EB774
    cmpwi r3, 0x0
    beq L9EAEC
    lis r3, lbl_8026D8D8@ha
    addi r3, r3, lbl_8026D8D8@l
    addi r3, r3, 0x178
    crxor 6, 6, 6
    bl fn_800056CC
    b L9EB68
    L9EAEC:
    lis r4, lbl_80330708@ha
    lis r3, 0x6666
    addi r4, r4, lbl_80330708@l
    mr r6, r31
    lfs f1, 0x524(r4)
    addi r7, r3, 0x6667
    lfs f0, 0x528(r4)
    la r3, lbl_803682F0
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r4, 0xc(r1)
    lwz r0, 0x14(r1)
    extsb r8, r4
    mulhw r4, r7, r8
    extsb r5, r0
    mulhw r0, r7, r5
    srawi r4, r4, 1
    srwi r7, r4, 31
    srawi r0, r0, 1
    add r7, r4, r7
    srwi r4, r0, 31
    add r0, r0, r4
    mulli r4, r7, 0x5
    mulli r0, r0, 0x5
    subf r4, r4, r8
    subf r0, r0, r5
    extsb r4, r4
    extsb r5, r0
    bl fn_801E0B48
    L9EB68:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
