/* game/monster_800A0260.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800A0260; 26 instructions; 3 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000BCA4(...);
extern void fn_8018DC98(...);
extern void fn_8018DCC0(...);
extern unsigned char lbl_8026D8D8[];
extern char lbl_80366E24;

asm void fn_800A0260(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, 0x2
    lbz r3, lbl_80366E24(r0)
    xori r4, r3, 0x1
    clrlwi. r3, r4, 24
    stb r4, lbl_80366E24(r0)
    beq LA0288
    li r0, 0x0
    LA0288:
    stb r0, 0x39(r5)
    lbz r0, lbl_80366E24(r0)
    cmplwi r0, 0x0
    beq LA02B0
    lis r3, lbl_8026D8D8@ha
    addi r3, r3, lbl_8026D8D8@l
    addi r3, r3, 0x3d0
    bl fn_8000BCA4
    bl fn_8018DCC0
    b LA02B4
    LA02B0:
    bl fn_8018DC98
    LA02B4:
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}
