/* game/gutil_8007B044.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8007B044; 48 instructions; 2 local label(s).
   claim: .text       start:0x8007B044 end:0x8007B104
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800067BC(...);
extern void fn_8000C188(...);
extern unsigned char lbl_80312040[];
extern float lbl_803693D4;
extern float lbl_803693EC;
extern double lbl_803693C0;

asm void fn_8007B044(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, 0x4330
    lis r5, lbl_80312040@ha
    stw r0, 0x34(r1)
    addi r5, r5, lbl_80312040@l
    lfd f4, lbl_803693C0+8(r0)
    stw r31, 0x2c(r1)
    lfs f1, lbl_803693D4(r0)
    stw r30, 0x28(r1)
    mr r30, r3
    lfs f2, lbl_803693EC(r0)
    lwz r3, 0x68(r3)
    lwz r0, 0x64(r30)
    xoris r3, r3, 0x8000
    lwz r6, 0x60(r30)
    stw r3, 0xc(r1)
    xoris r0, r0, 0x8000
    slwi r6, r6, 2
    li r3, 0x0
    stw r4, 0x8(r1)
    lwzx r31, r5, r6
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f3, f0, f4
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f4, f0, f4
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    stb r0, 0x42(r31)
    lwz r0, 0x64(r30)
    lwz r3, 0x68(r30)
    cmpw r0, r3
    bne L7B0E4
    mr r3, r30
    bl fn_8000C188
    b L7B0EC
    L7B0E4:
    addi r0, r3, 0x1
    stw r0, 0x68(r30)
    L7B0EC:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
