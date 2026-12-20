/* game/map_80032B5C.c whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_80032B90, fn_80032C80; 111 instructions; 2 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80009B8C(...);
extern void fn_80009D74(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8002F740(...);
extern void fn_80090688(...);
extern void fn_800907B8(...);
extern float lbl_80368E24;
extern float lbl_80368E28;
extern double lbl_80368E80;

asm void fn_80032B90(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r4
    lwz r0, 0x40(r4)
    cmplwi r0, 0x0
    beq L32C68
    lwz r12, 0x4(r3)
    addi r4, r1, 0x10
    addi r5, r1, 0xc
    addi r6, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    lwz r5, 0x10(r1)
    lis r4, 0x4330
    lwz r3, 0xc(r1)
    addi r5, r5, 0x20
    stw r4, 0x18(r1)
    addi r0, r3, 0x30
    lfd f2, lbl_80368E80(r0)
    xoris r3, r5, 0x8000
    stw r4, 0x20(r1)
    xoris r0, r0, 0x8000
    lfs f3, lbl_80368E24(r0)
    stw r3, 0x1c(r1)
    lfs f4, lbl_80368E28(r0)
    stw r0, 0x24(r1)
    lfd f1, 0x18(r1)
    lfd f0, 0x20(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80009D74
    lwz r0, 0x8(r1)
    clrlwi r3, r0, 24
    bl fn_80009B8C
    bl fn_8000A248
    lwz r3, 0x40(r30)
    bl fn_8002F740
    mr r31, r3
    lwz r3, 0x40(r30)
    bl fn_8002F740
    lbz r0, 0x1a6(r31)
    li r4, 0x7
    extrwi r0, r0, 3, 24
    subfic r5, r0, 0x7
    bl fn_80090688
    bl fn_8000A258
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    L32C68:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80032C80(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r4
    lwz r0, 0x40(r4)
    cmplwi r0, 0x0
    beq L32D38
    lwz r12, 0x4(r3)
    addi r4, r1, 0x10
    addi r5, r1, 0xc
    addi r6, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    lwz r5, 0x10(r1)
    lis r4, 0x4330
    lwz r3, 0xc(r1)
    addi r5, r5, 0x20
    stw r4, 0x18(r1)
    addi r0, r3, 0x30
    lfd f2, lbl_80368E80(r0)
    xoris r3, r5, 0x8000
    stw r4, 0x20(r1)
    xoris r0, r0, 0x8000
    lfs f3, lbl_80368E24(r0)
    stw r3, 0x1c(r1)
    lfs f4, lbl_80368E28(r0)
    stw r0, 0x24(r1)
    lfd f1, 0x18(r1)
    lfd f0, 0x20(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80009D74
    lwz r0, 0x8(r1)
    clrlwi r3, r0, 24
    bl fn_80009B8C
    bl fn_8000A248
    lwz r3, 0x40(r31)
    bl fn_8002F740
    bl fn_800907B8
    bl fn_8000A258
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    L32D38:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
