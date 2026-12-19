/* game/monster_801656E4.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801656E4; 126 instructions; 6 local label(s).
   claim: .text       start:0x801656E4 end:0x801658DC
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80007124(...);
extern void fn_80007668(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009C0C(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_800102BC(...);
extern void fn_80010B78(...);
extern void fn_800C93EC(...);
extern void fn_8018D900(...);
extern float lbl_8036A8B4;
extern float lbl_8036A8B8;
extern double lbl_8036A8C0;

asm void fn_801656E4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r3
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    mr r28, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    mr r3, r30
    mr r4, r28
    lwz r12, 0x0(r30)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    lfs f1, lbl_8036A8B4(r0)
    bl fn_80009C0C
    lwz r0, 0x34(r30)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    lha r4, 0xa(r30)
    addi r3, r30, 0x3c
    lha r0, 0xe(r30)
    lha r6, 0x4e(r30)
    lha r5, 0x52(r30)
    subf r0, r4, r0
    extsh r0, r0
    add r4, r6, r5
    subf r0, r4, r0
    extsh r28, r0
    bl fn_800C93EC
    cmplwi r3, 0x0
    beq L658BC
    lwz r0, 0x48(r30)
    cmpwi r0, 0x1
    beq L657B8
    bge L657A4
    cmpwi r0, 0x0
    bge L657B0
    b L65820
    L657A4:
    cmpwi r0, 0x3
    bge L65820
    b L657E8
    L657B0:
    lha r31, 0x4e(r30)
    b L65820
    L657B8:
    addi r3, r30, 0x3c
    bl fn_800C93EC
    lha r29, 0x4e(r30)
    li r4, -0x1
    lfs f1, lbl_8036A8B8(r0)
    bl fn_80010B78
    subf r3, r3, r28
    extsh r0, r29
    srawi r3, r3, 1
    add r0, r0, r3
    extsh r31, r0
    b L65820
    L657E8:
    addi r3, r30, 0x3c
    bl fn_800C93EC
    lha r5, 0xa(r30)
    li r4, -0x1
    lha r0, 0xe(r30)
    lha r29, 0x52(r30)
    subf r0, r5, r0
    lfs f1, lbl_8036A8B8(r0)
    extsh r31, r0
    bl fn_80010B78
    extsh r0, r29
    add r0, r0, r3
    subf r0, r0, r31
    extsh r31, r0
    L65820:
    lha r4, 0xc(r30)
    li r3, -0x1
    lha r0, 0x10(r30)
    lha r29, 0x50(r30)
    subf r0, r4, r0
    lfs f1, lbl_8036A8B8(r0)
    extsh r28, r0
    bl fn_800102BC
    subf r3, r3, r28
    extsh r0, r29
    add r0, r0, r3
    li r3, 0x6
    srawi r0, r0, 1
    extsh r28, r0
    bl fn_80007898
    extsh r0, r31
    lis r3, 0x4330
    xoris r4, r0, 0x8000
    xoris r0, r28, 0x8000
    stw r4, 0x14(r1)
    lfd f2, lbl_8036A8C0(r0)
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    lbz r3, 0x4c(r30)
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    addi r3, r30, 0x3c
    bl fn_800C93EC
    bl fn_80007124
    bl fn_80007884
    L658BC:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
