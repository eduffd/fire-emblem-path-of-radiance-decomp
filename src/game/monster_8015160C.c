/* game/monster_8015160C.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8015160C; 109 instructions; 2 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800536B0(...);
extern void fn_8005F84C(...);
extern void fn_8005F9B8(...);
extern float lbl_8036A850;
extern double lbl_8036A858;

asm void fn_8015160C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lfs f0, lbl_8036A850(r0)
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    mr r29, r3
    lwz r4, 0x30(r3)
    stfs f0, 0x10(r1)
    lwz r30, 0x4c(r4)
    stfs f0, 0xc(r1)
    lwz r12, 0x40(r30)
    mr r3, r30
    lwz r31, 0x5c(r4)
    lwz r12, 0x20(r12)
    stfs f0, 0x8(r1)
    mtctr r12
    bctrl
    cmplwi r31, 0x0
    beq L516B0
    mr r3, r31
    li r4, 0x11
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L516B0
    lfs f4, 0x48(r30)
    lfs f3, 0x4c(r30)
    lfs f2, 0x50(r30)
    lfs f1, 0xb4(r30)
    lfs f0, lbl_8036A850(r0)
    stfs f1, 0x48(r30)
    stfs f0, 0x4c(r30)
    lfs f0, 0xbc(r30)
    stfs f4, 0x8(r1)
    stfs f0, 0x50(r30)
    stfs f4, 0xb4(r30)
    stfs f3, 0xb8(r30)
    stfs f3, 0xc(r1)
    stfs f2, 0x10(r1)
    stfs f2, 0xbc(r30)
    L516B0:
    cmplwi r31, 0x0
    beq L51768
    mr r3, r31
    li r4, 0x12
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L51768
    lfs f0, 0x58(r31)
    mr r3, r31
    li r5, 0x13
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r4, 0x24(r1)
    bl fn_8005F84C
    cmpwi r3, 0x0
    ble L51768
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x24(r1)
    mr r3, r30
    lfs f2, 0xb4(r30)
    addi r4, r1, 0x14
    stw r0, 0x20(r1)
    lfs f1, lbl_8036A850(r0)
    lfs f0, 0xbc(r30)
    stfs f2, 0x8(r1)
    lfd f4, lbl_8036A858(r0)
    lfd f3, 0x20(r1)
    stfs f1, 0xc(r1)
    fsubs f4, f3, f4
    lfs f3, 0x58(r31)
    stfs f0, 0x10(r1)
    lwz r7, 0x8(r1)
    fsubs f2, f4, f3
    lwz r6, 0xc(r1)
    lwz r0, 0x10(r1)
    stw r7, 0x14(r1)
    fctiwz f0, f2
    stw r6, 0x18(r1)
    stw r0, 0x1c(r1)
    lwz r12, 0x40(r30)
    stfd f0, 0x28(r1)
    lwz r12, 0x44(r12)
    lwz r5, 0x2c(r1)
    mtctr r12
    bctrl
    L51768:
    lfs f1, 0x48(r30)
    mr r3, r29
    lfs f2, 0x4c(r30)
    lfs f3, 0x50(r30)
    bl fn_800536B0
    lfs f0, 0x6c(r30)
    li r3, 0x0
    lwz r4, 0x30(r29)
    stfs f0, 0x18(r4)
    lfs f0, 0x54(r30)
    lwz r4, 0x30(r29)
    stfs f0, 0x20(r4)
    lfs f0, 0x58(r30)
    lwz r4, 0x30(r29)
    stfs f0, 0x24(r4)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
