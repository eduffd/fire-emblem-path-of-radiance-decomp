/* game/autoproc_800561C8.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800561EC; 229 instructions; 8 local label(s).
   claim: .text       start:0x800561EC end:0x80056580
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C188(...);
extern int lbl_80369100;
extern float lbl_80369108;
extern float lbl_8036910C;
extern float lbl_80369114;
extern double lbl_80369110;
extern double lbl_80369120;

asm void fn_800561EC(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stw r31, 0x8c(r1)
    mr r31, r3
    lbz r0, 0x31(r3)
    lwz r4, lbl_80369100(r0)
    cmpwi r0, 0x1
    stw r4, 0x8(r1)
    beq L563F8
    bge L5656C
    cmpwi r0, 0x0
    bge L56224
    b L5656C
    L56224:
    lha r4, 0x36(r31)
    addi r0, r4, 0x1
    sth r0, 0x36(r31)
    lha r0, 0x36(r31)
    lha r4, 0x34(r31)
    cmpw r0, r4
    blt L56248
    sth r4, 0x36(r31)
    bl fn_8000C188
    L56248:
    lha r3, 0x34(r31)
    lha r4, 0x36(r31)
    srawi r5, r3, 1
    divw r0, r4, r3
    mullw r0, r0, r3
    subf r4, r0, r4
    cmpw r4, r5
    bge L562B0
    lis r3, 0x4330
    xoris r0, r4, 0x8000
    stw r0, 0x14(r1)
    xoris r0, r5, 0x8000
    lfd f3, lbl_80369110+8(r0)
    stw r3, 0x10(r1)
    lfs f1, lbl_8036910C(r0)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f2, f0, f3
    lfs f4, lbl_80369108(r0)
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fmuls f1, f2, f1
    fsubs f0, f0, f3
    fdivs f0, f1, f0
    fadds f0, f4, f0
    b L562F8
    L562B0:
    subf r0, r5, r4
    lis r3, 0x4330
    xoris r4, r0, 0x8000
    xoris r0, r5, 0x8000
    stw r4, 0x24(r1)
    lfd f3, lbl_80369110+8(r0)
    stw r3, 0x20(r1)
    lfs f1, lbl_80369110(r0)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f2, f0, f3
    lfs f4, lbl_8036910C(r0)
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fmuls f1, f2, f1
    fsubs f0, f0, f3
    fdivs f0, f1, f0
    fadds f0, f4, f0
    L562F8:
    fctiwz f0, f0
    lis r5, 0x4330
    lbz r3, 0x38(r31)
    lbz r0, 0x39(r31)
    stfd f0, 0x30(r1)
    lbz r4, 0x3a(r31)
    lwz r6, 0x34(r1)
    stw r3, 0x44(r1)
    xoris r6, r6, 0x8000
    lfd f3, lbl_80369120(r0)
    stw r5, 0x40(r1)
    lfd f7, lbl_80369110+8(r0)
    lfd f0, 0x40(r1)
    stw r0, 0x5c(r1)
    fsubs f1, f0, f3
    lfs f6, lbl_80369108(r0)
    stw r5, 0x58(r1)
    lfs f5, lbl_80369114(r0)
    lfd f0, 0x58(r1)
    fsubs f1, f1, f6
    stw r6, 0x3c(r1)
    fsubs f0, f0, f3
    lwz r3, 0x4c(r31)
    stw r5, 0x38(r1)
    lbz r0, 0xb(r1)
    lfd f4, 0x38(r1)
    fsubs f2, f0, f6
    stw r4, 0x74(r1)
    fsubs f4, f4, f7
    stw r5, 0x70(r1)
    lfd f0, 0x70(r1)
    fmuls f1, f4, f1
    stw r6, 0x54(r1)
    fsubs f0, f0, f3
    fmadds f3, f1, f5, f6
    stw r5, 0x50(r1)
    lfd f1, 0x50(r1)
    fsubs f0, f0, f6
    fctiwz f4, f3
    stw r6, 0x6c(r1)
    fsubs f3, f1, f7
    stw r5, 0x68(r1)
    lfd f1, 0x68(r1)
    fmuls f2, f3, f2
    stfd f4, 0x48(r1)
    fsubs f1, f1, f7
    lwz r4, 0x4c(r1)
    fmadds f2, f2, f5, f6
    fmuls f0, f1, f0
    stb r4, 0x4(r3)
    fctiwz f1, f2
    stb r4, 0x8(r1)
    fmadds f0, f0, f5, f6
    stfd f1, 0x60(r1)
    lwz r5, 0x64(r1)
    fctiwz f0, f0
    stb r5, 0x5(r3)
    stfd f0, 0x78(r1)
    lwz r4, 0x7c(r1)
    stb r5, 0x9(r1)
    stb r4, 0x6(r3)
    stb r4, 0xa(r1)
    stb r0, 0x7(r3)
    b L5656C
    L563F8:
    lbz r0, 0x32(r31)
    lha r4, 0x36(r31)
    extsb r0, r0
    add r0, r4, r0
    sth r0, 0x36(r31)
    lha r0, 0x36(r31)
    cmpwi r0, 0x0
    bgt L56424
    li r0, 0x0
    sth r0, 0x36(r31)
    bl fn_8000C188
    L56424:
    lha r0, 0x36(r31)
    lha r3, 0x34(r31)
    cmpw r0, r3
    blt L56438
    sth r3, 0x36(r31)
    L56438:
    lbz r3, 0x39(r31)
    lis r5, 0x4330
    lbz r0, 0x38(r31)
    stw r3, 0x54(r1)
    lha r4, 0x36(r31)
    stw r5, 0x50(r1)
    lfd f3, lbl_80369120(r0)
    xoris r6, r4, 0x8000
    stw r0, 0x74(r1)
    lfd f0, 0x50(r1)
    stw r5, 0x70(r1)
    lbz r0, 0x3a(r31)
    fsubs f0, f0, f3
    lfd f1, 0x70(r1)
    lfs f7, lbl_80369108(r0)
    stw r0, 0x34(r1)
    fsubs f1, f1, f3
    lha r4, 0x34(r31)
    fsubs f2, f0, f7
    stw r5, 0x30(r1)
    xoris r4, r4, 0x8000
    lfd f6, lbl_80369110+8(r0)
    lfd f0, 0x30(r1)
    fsubs f1, f1, f7
    stw r6, 0x7c(r1)
    fsubs f0, f0, f3
    lwz r3, 0x4c(r31)
    stw r5, 0x78(r1)
    lbz r0, 0xb(r1)
    lfd f4, 0x78(r1)
    stw r6, 0x5c(r1)
    fsubs f4, f4, f6
    stw r5, 0x58(r1)
    fmuls f5, f4, f1
    lfd f3, 0x58(r1)
    fsubs f1, f0, f7
    stw r4, 0x6c(r1)
    fsubs f0, f3, f6
    stw r5, 0x68(r1)
    lfd f3, 0x68(r1)
    fmuls f4, f0, f2
    stw r6, 0x3c(r1)
    fsubs f2, f3, f6
    stw r5, 0x38(r1)
    fdivs f5, f5, f2
    lfd f0, 0x38(r1)
    stw r4, 0x4c(r1)
    stw r5, 0x48(r1)
    lfd f3, 0x48(r1)
    stw r4, 0x2c(r1)
    fsubs f2, f0, f6
    stw r5, 0x28(r1)
    fsubs f3, f3, f6
    lfd f0, 0x28(r1)
    fadds f5, f7, f5
    fmuls f1, f2, f1
    fsubs f0, f0, f6
    fdivs f2, f4, f3
    fdivs f0, f1, f0
    fadds f1, f7, f2
    fctiwz f2, f5
    fadds f0, f7, f0
    fctiwz f1, f1
    stfd f2, 0x60(r1)
    fctiwz f0, f0
    lwz r6, 0x64(r1)
    stfd f1, 0x40(r1)
    lwz r5, 0x44(r1)
    stfd f0, 0x20(r1)
    stb r6, 0x4(r3)
    lwz r4, 0x24(r1)
    stb r5, 0x5(r3)
    stb r4, 0x6(r3)
    stb r6, 0x8(r1)
    stb r5, 0x9(r1)
    stb r4, 0xa(r1)
    stb r0, 0x7(r3)
    L5656C:
    lwz r0, 0x94(r1)
    lwz r31, 0x8c(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}
