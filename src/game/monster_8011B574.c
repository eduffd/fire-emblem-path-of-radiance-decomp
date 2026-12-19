/* game/monster_8011B574.s whole-unit asm->C conversion (predicate campaign).
   7 fn(s): fn_8011B578, fn_8011B580, fn_8011B5FC, fn_8011B710, fn_8011B74C, fn_8011B754, fn_8011B78C; 256 instructions; 10 local label(s).
   claim: .text       start:0x8011B578 end:0x8011B978
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80009C0C(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000B908(...);
extern void fn_800102BC(...);
extern void fn_80071D28(...);
extern void fn_8008AB7C(...);
extern void fn_8008C1D8(...);
extern void fn_80166D8C(...);
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330D68[];
extern char lbl_80367A48;
extern int lbl_80367110;
extern int lbl_80367240;
extern float lbl_8036A234;
extern float lbl_8036A238;
extern float lbl_8036A23C;
extern double lbl_8036A1E8;

asm void fn_8011B578(...) {
    nofralloc
    li r3, 0xb0
    blr
}

asm void fn_8011B580(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r4
    lwz r12, 0x4(r3)
    lbz r31, 0x60(r4)
    lwz r12, 0x7c(r12)
    extsb r31, r31
    mtctr r12
    bctrl
    lwz r3, 0x3c(r30)
    lwz r12, 0x4(r3)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    li r3, 0x0
    mullw r6, r31, r0
    li r4, 0x0
    li r5, 0x0
    li r7, 0x2
    addi r6, r6, 0x20
    bl fn_8008C1D8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011B5FC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r4
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    mr r28, r3
    bl fn_80071D28
    mr r3, r28
    mr r4, r31
    lwz r12, 0x4(r28)
    lwz r12, 0x7c(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    lfs f1, lbl_8036A234(r0)
    bl fn_80009C0C
    bl fn_8000A248
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f3, lbl_8036A1E8+8(r0)
    li r3, -0x1
    stw r4, 0xc(r1)
    lfs f0, lbl_8036A238(r0)
    lfd f2, 0x8(r1)
    lfs f1, lbl_8036A1E8(r0)
    fsubs f2, f2, f3
    fmuls f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r29, 0x14(r1)
    bl fn_800102BC
    srawi r30, r3, 1
    mr r3, r28
    lwz r12, 0x4(r28)
    lha r31, 0x3a(r31)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    mr r5, r29
    srawi r3, r0, 1
    add r4, r31, r30
    li r6, 0x17
    li r7, 0xa
    li r8, 0x28
    li r9, 0x1
    bl fn_8008AB7C
    bl fn_8000A258
    lfs f1, lbl_8036A23C(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8011B710(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x4(r3)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    subfic r0, r0, 0x260
    srawi r0, r0, 1
    extsh r3, r0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011B74C(...) {
    nofralloc
    li r3, 0x40
    blr
}

asm void fn_8011B754(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80330D68@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    li r3, 0x10
    beq L1B77C
    li r3, 0x40
    L1B77C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011B78C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    lbz r0, 0x62(r4)
    extsb r0, r0
    add r3, r30, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    lwz r4, lbl_80367110(r0)
    mr r31, r3
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L1B7DC
    rlwinm. r0, r4, 0, 26, 26
    bne L1B7DC
    li r3, 0x1
    L1B7DC:
    clrlwi. r0, r3, 24
    beq L1B804
    lwz r3, 0x34(r31)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    b L1B95C
    L1B804:
    lwz r4, lbl_80367240(r0)
    lbz r3, 0x3a(r31)
    lwz r5, 0x4(r4)
    lwz r4, 0x8(r4)
    addi r0, r3, 0x80
    xor r3, r4, r5
    stb r0, lbl_80367A48(r0)
    and r29, r5, r3
    rlwinm. r0, r29, 0, 23, 23
    beq L1B860
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L1B860
    lwz r3, 0x34(r31)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    b L1B95C
    L1B860:
    rlwinm. r0, r29, 0, 22, 22
    beq L1B888
    lwz r3, 0x3c(r30)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x4(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    b L1B95C
    L1B888:
    rlwinm. r0, r29, 0, 21, 21
    beq L1B8B0
    lwz r3, 0x34(r31)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    b L1B95C
    L1B8B0:
    rlwinm. r0, r29, 0, 20, 20
    beq L1B8D8
    lwz r3, 0x3c(r30)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x4(r3)
    lwz r12, 0x24(r12)
    mtctr r12
    bctrl
    b L1B95C
    L1B8D8:
    rlwinm. r0, r29, 0, 27, 27
    beq L1B900
    lwz r3, 0x34(r31)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    b L1B95C
    L1B900:
    rlwinm. r0, r29, 0, 19, 19
    beq L1B940
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L1B940
    lwz r4, 0x18(r30)
    li r5, 0x1
    lis r3, lbl_802EF4C8@ha
    li r0, 0x88
    stb r5, 0x48(r4)
    addi r4, r3, lbl_802EF4C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    b L1B95C
    L1B940:
    lwz r3, 0x34(r31)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    L1B95C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
