/* game/gutil_8007AF48.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8007AF48; 53 instructions; 2 local label(s).
   claim: .text       start:0x8007AF48 end:0x8007B01C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800067BC(...);
extern void fn_8000C188(...);
extern unsigned char lbl_80312040[];
extern float lbl_803693D4;
extern double lbl_803693C0;

asm void fn_8007AF48(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r5, 0x4330
    lis r6, lbl_80312040@ha
    stw r0, 0x34(r1)
    addi r7, r6, lbl_80312040@l
    lfd f4, lbl_803693C0+8(r0)
    stw r31, 0x2c(r1)
    lfs f2, lbl_803693D4(r0)
    stw r30, 0x28(r1)
    mr r30, r3
    lwz r4, 0x6c(r3)
    lwz r0, 0x64(r30)
    xoris r6, r4, 0x8000
    lwz r3, 0x68(r3)
    stw r6, 0xc(r1)
    xoris r0, r0, 0x8000
    xoris r4, r3, 0x8000
    lwz r6, 0x60(r30)
    stw r5, 0x8(r1)
    li r3, 0x0
    slwi r6, r6, 2
    lfd f0, 0x8(r1)
    stw r4, 0x14(r1)
    fsubs f1, f0, f4
    lwzx r31, r7, r6
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f3, f0, f4
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f4, f0, f4
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    stb r0, 0x42(r31)
    lwz r0, 0x64(r30)
    lwz r3, 0x68(r30)
    cmpw r0, r3
    bne L7AFFC
    mr r3, r30
    bl fn_8000C188
    b L7B004
    L7AFFC:
    addi r0, r3, 0x1
    stw r0, 0x68(r30)
    L7B004:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
