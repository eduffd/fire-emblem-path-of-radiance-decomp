/* game/monster_8014A25C_fn_8014AE50.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_8014AE50, fn_8014B078; 239 instructions; 9 local label(s).
   claim: .text       start:0x8014AE50 end:0x8014B20C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80007124(...);
extern void fn_8000727C(...);
extern void fn_80007290(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009D74(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_80146BE4(...);
extern void sprintf(...);
extern unsigned char lbl_80276F00[];
extern unsigned char lbl_803301A8[];
extern int lbl_80367240;
extern int lbl_80367B14;
extern float lbl_8036A7BC;
extern float lbl_8036A7C0;
extern float lbl_8036A7C4;
extern double lbl_8036A7C8;

asm void fn_8014AE50(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r5
    stw r30, 0x38(r1)
    mr r30, r4
    stw r29, 0x34(r1)
    mr r29, r3
    bl fn_8000A258
    lwz r3, 0x3c(r30)
    lwz r12, 0x4(r3)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    lha r4, 0x30(r30)
    lis r3, 0x4330
    lha r0, 0x32(r30)
    xoris r4, r4, 0x8000
    lfs f0, lbl_8036A7C0(r0)
    stw r4, 0x14(r1)
    xoris r0, r0, 0x8000
    fsubs f3, f1, f0
    lfd f2, lbl_8036A7C8(r0)
    stw r3, 0x10(r1)
    lfs f4, lbl_8036A7BC(r0)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x5
    bl fn_80007898
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    xoris r4, r4, 0x8000
    stw r3, 0x20(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036A7C8(r0)
    stw r4, 0x24(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    lwz r3, 0x34(r31)
    mr r4, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    bl fn_80007124
    lfs f1, lbl_8036A7C4(r0)
    bl fn_8000727C
    lbz r0, 0x38(r31)
    cmplwi r0, 0x0
    beq L4AF6C
    li r3, 0xff
    li r4, 0xff
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    L4AF6C:
    lbz r0, 0x39(r31)
    cmplwi r0, 0x2
    bne L4AF8C
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    L4AF8C:
    bl fn_80007884
    mr r3, r29
    lwz r12, 0x0(r29)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    lis r4, lbl_80276F00@ha
    mr r5, r3
    addi r4, r4, lbl_80276F00@l
    addi r3, r1, 0x8
    addi r4, r4, 0x10d
    crxor 6, 6, 6
    bl sprintf
    li r3, 0x5
    bl fn_80007898
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    addi r4, r4, 0x60
    stw r3, 0x28(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x2c(r1)
    lfd f2, lbl_8036A7C8(r0)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    addi r3, r1, 0x8
    bl fn_80007124
    lfs f1, lbl_8036A7C4(r0)
    bl fn_8000727C
    lbz r0, 0x38(r31)
    cmplwi r0, 0x0
    beq L4B038
    li r3, 0xff
    li r4, 0xff
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    L4B038:
    lbz r0, 0x39(r31)
    cmplwi r0, 0x2
    bne L4B058
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    L4B058:
    bl fn_80007884
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8014B078(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    lwz r5, lbl_80367240(r0)
    lis r4, 0x100
    addi r0, r4, 0x1
    mr r31, r3
    lwz r5, 0x10(r5)
    and. r0, r5, r0
    beq L4B0D4
    mr r3, r30
    lwz r12, 0x0(r30)
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    subf r31, r3, r31
    L4B0D4:
    lwz r4, lbl_80367240(r0)
    lis r3, 0x200
    addi r0, r3, 0x2
    lwz r3, 0x10(r4)
    and. r0, r3, r0
    beq L4B104
    mr r3, r30
    lwz r12, 0x0(r30)
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    add r31, r31, r3
    L4B104:
    mr r3, r30
    lwz r12, 0x0(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    cmpw r31, r3
    bge L4B138
    mr r3, r30
    lwz r12, 0x0(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r31, r3
    L4B138:
    mr r3, r30
    lwz r12, 0x0(r30)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    cmpw r31, r3
    ble L4B16C
    mr r3, r30
    lwz r12, 0x0(r30)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    mr r31, r3
    L4B16C:
    mr r3, r30
    mr r4, r31
    lwz r12, 0x0(r30)
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    lwz r3, lbl_80367B14(r0)
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L4B1F0
    lwz r3, 0x0(r3)
    bl fn_80146BE4
    extsb. r0, r3
    blt L4B1F0
    clrlwi r0, r3, 24
    lis r4, lbl_803301A8@ha
    mulli r5, r0, 0x30
    lwz r3, lbl_80367B14(r0)
    addi r0, r4, lbl_803301A8@l
    lbz r4, 0x6(r3)
    add r31, r0, r5
    mr r3, r31
    lwz r12, 0x8(r31)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    mr r3, r31
    lwz r4, lbl_80367B14(r0)
    lwz r12, 0x8(r31)
    lbz r4, 0x7(r4)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    L4B1F0:
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
