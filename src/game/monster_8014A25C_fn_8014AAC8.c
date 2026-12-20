/* game/monster_8014A25C_fn_8014AAC8.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8014AAC8; 104 instructions; 4 local label(s).
   claim: .text       start:0x8014AAC8 end:0x8014AC68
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
extern void fn_8000D2BC(...);
extern char lbl_80367B0D;
extern int lbl_80367B00;
extern int lbl_80367B04;
extern float lbl_8036A7BC;
extern float lbl_8036A7C0;
extern float lbl_8036A7C4;
extern double lbl_8036A7C8;

asm void fn_8014AAC8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r5
    stw r30, 0x28(r1)
    mr r30, r4
    lbz r0, lbl_80367B0D(r0)
    lbz r5, 0x3a(r5)
    extsb r3, r0
    lwz r0, lbl_80367B04(r0)
    mulli r3, r3, 0x18
    add r5, r5, r3
    cmpw r5, r0
    bge L4AB34
    lwz r3, lbl_80367B00(r0)
    slwi r0, r5, 2
    lwzx r3, r3, r0
    bl fn_8000D2BC
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 28, 28
    beq L4AB2C
    li r0, 0x2
    stb r0, 0x39(r31)
    b L4AB34
    L4AB2C:
    li r0, 0x0
    stb r0, 0x39(r31)
    L4AB34:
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
    stw r4, 0xc(r1)
    xoris r0, r0, 0x8000
    fsubs f3, f1, f0
    lfd f2, lbl_8036A7C8(r0)
    stw r3, 0x8(r1)
    lfs f4, lbl_8036A7BC(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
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
    stw r3, 0x18(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036A7C8(r0)
    stw r4, 0x1c(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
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
    beq L4AC2C
    li r3, 0xff
    li r4, 0xff
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    L4AC2C:
    lbz r0, 0x39(r31)
    cmplwi r0, 0x2
    bne L4AC4C
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    L4AC4C:
    bl fn_80007884
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
