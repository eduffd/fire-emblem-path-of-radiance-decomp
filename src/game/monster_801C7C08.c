/* game/monster_801C7C08.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801C7C18; 210 instructions; 12 local label(s).
   claim: .text       start:0x801C7C18 end:0x801C7F60
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void GXFlush(...);
extern void GXSetCopyFilter(...);
extern void VIConfigure(...);
extern void fn_8006E658(...);
extern void fn_8009E574(...);
extern void memcpy(...);
extern char lbl_80366E9C;
extern char lbl_803682B0;
extern char lbl_803682B1;
extern char lbl_8036C522;
extern short lbl_80366E98;
extern short lbl_80366E9A;
extern short lbl_8036C520;
extern int lbl_803682A4;
extern int lbl_8036C51C;
extern float lbl_8036B478;
extern float lbl_8036B47C;
extern float lbl_8036B480;
extern float lbl_8036B484;
extern double lbl_8036B488;
extern double lbl_8036B490;

asm void fn_801C7C18(...) {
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
    bl fn_8006E658
    lha r0, lbl_80366E98(r0)
    cmpwi r0, 0x0
    blt LC7C58
    lha r0, lbl_80366E9A(r0)
    cmpwi r0, 0x0
    bge LC7C68
    LC7C58:
    lhz r0, 0xa(r3)
    sth r0, lbl_80366E98(r0)
    lhz r0, 0xc(r3)
    sth r0, lbl_80366E9A(r0)
    LC7C68:
    stb r29, lbl_803682B0(r0)
    stb r30, lbl_803682B1(r0)
    stb r31, lbl_80366E9C(r0)
    bl fn_8009E574
    bl fn_8006E658
    lbz r0, lbl_803682B0(r0)
    mr r31, r3
    lha r4, lbl_80366E98(r0)
    extsb r0, r0
    add r0, r4, r0
    sth r0, 0xa(r3)
    lbz r0, lbl_803682B1(r0)
    lha r4, lbl_80366E9A(r0)
    extsb r0, r0
    add r0, r4, r0
    sth r0, 0xc(r3)
    bl VIConfigure
    lwz r0, lbl_803682A4(r0)
    rlwinm. r0, r0, 0, 25, 25
    beq LC7CC0
    lfs f2, lbl_8036B478(r0)
    b LC7CC4
    LC7CC0:
    lfs f2, lbl_8036B47C(r0)
    LC7CC4:
    lbz r4, lbl_80366E9C(r0)
    lis r0, 0x4330
    stw r0, 0x18(r1)
    li r3, 0x2
    extsb r4, r4
    lfd f1, lbl_8036B488(r0)
    xoris r0, r4, 0x8000
    addi r8, r1, 0xc
    stw r0, 0x1c(r1)
    li r6, 0x0
    lfd f0, 0x18(r1)
    fsubs f0, f0, f1
    fmuls f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    clrlwi r9, r0, 16
    subf r4, r9, r4
    clrlwi r7, r4, 16
    slwi r4, r4, 30
    srwi r5, r7, 31
    subf r4, r5, r4
    rotlwi r4, r4, 2
    add r4, r4, r5
    mtctr r3
    LC7D28:
    cmpw r6, r4
    bge LC7D68
    lis r3, 0x4330
    stw r7, 0x24(r1)
    lfd f3, lbl_8036B490(r0)
    stw r3, 0x20(r1)
    lfs f1, lbl_8036B480(r0)
    lfd f2, 0x20(r1)
    lfs f0, lbl_8036B478(r0)
    fsubs f2, f2, f3
    fmadds f0, f2, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    stb r3, 0x0(r8)
    b LC7D98
    LC7D68:
    lis r3, 0x4330
    stw r7, 0x24(r1)
    lfd f2, lbl_8036B490(r0)
    stw r3, 0x20(r1)
    lfs f0, lbl_8036B480(r0)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    stb r3, 0x0(r8)
    LC7D98:
    addi r6, r6, 0x1
    cmpw r6, r4
    bge LC7DDC
    lis r3, 0x4330
    stw r7, 0x24(r1)
    lfd f3, lbl_8036B490(r0)
    stw r3, 0x20(r1)
    lfs f1, lbl_8036B480(r0)
    lfd f2, 0x20(r1)
    lfs f0, lbl_8036B478(r0)
    fsubs f2, f2, f3
    fmadds f0, f2, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    stb r3, 0x1(r8)
    b LC7E0C
    LC7DDC:
    lis r3, 0x4330
    stw r7, 0x24(r1)
    lfd f2, lbl_8036B490(r0)
    stw r3, 0x20(r1)
    lfs f0, lbl_8036B480(r0)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    stb r3, 0x1(r8)
    LC7E0C:
    addi r8, r8, 0x2
    addi r6, r6, 0x1
    bdnz LC7D28
    lis r4, 0x5555
    li r3, 0x3
    addi r4, r4, 0x5556
    addi r7, r1, 0x8
    mulhw r5, r4, r9
    li r6, 0x0
    srwi r4, r5, 31
    add r4, r5, r4
    mulli r4, r4, 0x3
    subf r5, r4, r9
    mtctr r3
    LC7E44:
    cmpw r6, r5
    bge LC7E8C
    clrlwi r4, r0, 16
    lis r3, 0x4330
    stw r4, 0x24(r1)
    lfd f2, lbl_8036B490(r0)
    stw r3, 0x20(r1)
    lfs f0, lbl_8036B484(r0)
    lfd f1, 0x20(r1)
    lfs f3, lbl_8036B478(r0)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fadds f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    stb r3, 0x0(r7)
    b LC7EC0
    LC7E8C:
    clrlwi r4, r0, 16
    lis r3, 0x4330
    stw r4, 0x24(r1)
    lfd f2, lbl_8036B490(r0)
    stw r3, 0x20(r1)
    lfs f0, lbl_8036B484(r0)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    stb r3, 0x0(r7)
    LC7EC0:
    addi r7, r7, 0x1
    addi r6, r6, 0x1
    bdnz LC7E44
    lwz r7, lbl_8036C51C(r0)
    addi r4, r31, 0x1a
    lhz r3, lbl_8036C520(r0)
    addi r6, r1, 0x10
    lbz r0, lbl_8036C522(r0)
    li r5, 0x1
    stw r7, 0x10(r1)
    lbz r11, 0xe(r1)
    lbz r10, 0xc(r1)
    lbz r9, 0x9(r1)
    lbz r8, 0x8(r1)
    sth r3, 0x14(r1)
    lbz r7, 0xa(r1)
    lbz r3, 0xd(r1)
    stb r0, 0x16(r1)
    lbz r0, 0xf(r1)
    stb r11, 0x10(r1)
    stb r10, 0x11(r1)
    stb r9, 0x12(r1)
    stb r8, 0x13(r1)
    stb r7, 0x14(r1)
    stb r3, 0x15(r1)
    stb r0, 0x16(r1)
    lbz r3, 0x19(r31)
    bl GXSetCopyFilter
    addi r3, r31, 0x32
    addi r4, r1, 0x10
    li r5, 0x7
    bl memcpy
    bl GXFlush
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
