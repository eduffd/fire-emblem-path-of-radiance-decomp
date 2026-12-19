/* game/monster_8012A260.s whole-unit asm->C conversion (predicate campaign).
   4 fn(s): fn_8012A260, fn_8012A45C, fn_8012A4CC, fn_8012A530; 514 instructions; 25 local label(s).
   claim: .text       start:0x8012A260 end:0x8012AA68
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_8001F53C(...);
extern void fn_80023068(...);
extern void fn_80040824(...);
extern void fn_80040844(...);
extern void fn_80044450(...);
extern void fn_800C4588(...);
extern void fn_8012AA68(...);
extern void fn_80147578(...);
extern void fn_8014CBD8(...);
extern void fn_80183E3C(...);
extern void fn_80184688(...);
extern void fn_80184BE8(...);
extern void fn_80184C7C(...);
extern void fn_80202024(...);
extern void fn_802024D0(...);
extern void fn_80202540(...);
extern void fn_802025C0(...);
extern void fn_802029C4(...);
extern unsigned char lbl_80275688[];
extern unsigned char lbl_80275734[];
extern unsigned char lbl_80275740[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_80330708[];
extern float lbl_8036A410;
extern float lbl_8036A420;
extern float lbl_8036A42C;
extern float lbl_8036A430;
extern float lbl_8036A434;
extern float lbl_8036A438;
extern float lbl_8036A43C;
extern float lbl_8036A440;
extern float lbl_8036A444;
extern float lbl_8036A448;
extern float lbl_8036A44C;
extern float lbl_8036A450;
extern float lbl_8036A454;
extern float lbl_8036A458;
extern float lbl_8036A45C;
extern float lbl_8036A460;
extern float lbl_8036A464;
extern double lbl_8036A418;

asm void fn_8012A260(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r5, lbl_80275688@ha
    stw r0, 0x54(r1)
    li r0, 0x0
    addi r5, r5, lbl_80275688@l
    lwz r4, 0x30(r3)
    sth r0, 0x8(r4)
    lwz r6, 0x30(r3)
    lbz r0, 0xb(r6)
    add r4, r6, r0
    lbz r0, 0x6c(r4)
    cmpwi r0, 0x10
    bne L2A2A4
    li r4, 0x2
    bl fn_8000C070
    b L2A44C
    L2A2A4:
    lfs f1, lbl_8036A410(r0)
    lfs f0, 0x10(r6)
    fadds f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x38(r1)
    lwz r0, 0x3c(r1)
    stb r0, 0xc(r6)
    lwz r4, 0x30(r3)
    stb r0, 0xe(r4)
    lwz r4, 0x30(r3)
    lfs f0, 0x14(r4)
    fadds f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x40(r1)
    lwz r0, 0x44(r1)
    stb r0, 0xd(r4)
    lwz r4, 0x30(r3)
    stb r0, 0xf(r4)
    lwz r6, 0x30(r3)
    lbz r4, 0xb(r6)
    addi r0, r4, 0x1
    add r4, r6, r4
    stb r0, 0xb(r6)
    lbz r0, 0x6c(r4)
    stb r0, 0xa(r6)
    lwz r6, 0x30(r3)
    lbz r0, 0xa(r6)
    cmpwi r0, 0x4
    beq L2A384
    bge L2A334
    cmpwi r0, 0x2
    beq L2A40C
    bge L2A44C
    cmpwi r0, 0x1
    bge L2A3C8
    b L2A44C
    L2A334:
    cmpwi r0, 0x8
    beq L2A340
    b L2A44C
    L2A340:
    lwz r0, 0x7c(r5)
    lwz r4, 0x80(r5)
    stw r0, 0x8(r1)
    lwz r0, 0x84(r5)
    stw r4, 0xc(r1)
    lfs f0, 0x8(r1)
    stw r0, 0x10(r1)
    lfs f1, 0xc(r1)
    stfs f0, 0x20(r6)
    lfs f0, 0x10(r1)
    stfs f1, 0x24(r6)
    stfs f0, 0x28(r6)
    lwz r4, 0x30(r3)
    lbz r3, 0xf(r4)
    subi r0, r3, 0x1
    stb r0, 0xd(r4)
    b L2A44C
    L2A384:
    lwz r0, 0x88(r5)
    lwz r4, 0x8c(r5)
    stw r0, 0x14(r1)
    lwz r0, 0x90(r5)
    stw r4, 0x18(r1)
    lfs f0, 0x14(r1)
    stw r0, 0x1c(r1)
    lfs f1, 0x18(r1)
    stfs f0, 0x20(r6)
    lfs f0, 0x1c(r1)
    stfs f1, 0x24(r6)
    stfs f0, 0x28(r6)
    lwz r4, 0x30(r3)
    lbz r3, 0xf(r4)
    addi r0, r3, 0x1
    stb r0, 0xd(r4)
    b L2A44C
    L2A3C8:
    lwz r0, 0x94(r5)
    lwz r4, 0x98(r5)
    stw r0, 0x20(r1)
    lwz r0, 0x9c(r5)
    stw r4, 0x24(r1)
    lfs f0, 0x20(r1)
    stw r0, 0x28(r1)
    lfs f1, 0x24(r1)
    stfs f0, 0x20(r6)
    lfs f0, 0x28(r1)
    stfs f1, 0x24(r6)
    stfs f0, 0x28(r6)
    lwz r4, 0x30(r3)
    lbz r3, 0xe(r4)
    subi r0, r3, 0x1
    stb r0, 0xc(r4)
    b L2A44C
    L2A40C:
    lwz r0, 0xa0(r5)
    lwz r4, 0xa4(r5)
    stw r0, 0x2c(r1)
    lwz r0, 0xa8(r5)
    stw r4, 0x30(r1)
    lfs f0, 0x2c(r1)
    stw r0, 0x34(r1)
    lfs f1, 0x30(r1)
    stfs f0, 0x20(r6)
    lfs f0, 0x34(r1)
    stfs f1, 0x24(r6)
    stfs f0, 0x28(r6)
    lwz r4, 0x30(r3)
    lbz r3, 0xe(r4)
    addi r0, r3, 0x1
    stb r0, 0xc(r4)
    L2A44C:
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8012A45C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    mr r5, r3
    stw r0, 0x24(r1)
    lwz r4, 0x30(r3)
    lwz r0, 0x4(r4)
    cmplwi r0, 0x0
    bne L2A488
    li r4, 0x1
    bl fn_8000C070
    b L2A4BC
    L2A488:
    lfs f1, 0x10(r4)
    lis r3, fn_8012AA68@ha
    lfs f0, 0x14(r4)
    addi r4, r3, fn_8012AA68@l
    fctiwz f1, f1
    mr r3, r0
    fctiwz f0, f0
    li r8, 0x0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r6, 0xc(r1)
    lwz r7, 0x14(r1)
    bl fn_80183E3C
    L2A4BC:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8012A4CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x30(r3)
    lwz r3, 0x0(r3)
    lbz r0, 0x2(r3)
    ori r0, r0, 0x1
    stb r0, 0x2(r3)
    bl fn_80040824
    clrlwi. r0, r3, 24
    beq L2A50C
    bl fn_80040844
    li r4, 0x1
    bl fn_80044450
    L2A50C:
    lwz r3, 0x30(r31)
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0x30(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012A530(...) {
    nofralloc
    stwu r1, -0x150(r1)
    mflr r0
    stw r0, 0x154(r1)
    stfd f31, 0x140(r1)
    psq_st f31, 0x148(r1), 0, 0
    stmw r27, 0x12c(r1)
    lis r4, lbl_80275734@ha
    mr r27, r3
    addi r6, r4, lbl_80275734@l
    lfs f1, lbl_8036A44C(r0)
    lwz r5, 0x0(r6)
    addi r3, r1, 0xd4
    lwz r4, 0x4(r6)
    lwz r0, 0x8(r6)
    stw r5, 0x8(r1)
    stw r4, 0xc(r1)
    stw r0, 0x10(r1)
    lwz r4, 0x30(r27)
    addi r4, r4, 0x20
    bl fn_802024D0
    addi r4, r1, 0x8
    addi r3, r1, 0xd4
    mr r5, r4
    bl fn_802029C4
    lwz r4, 0x30(r27)
    lis r3, lbl_802CA518@ha
    lfs f2, lbl_8036A450(r0)
    addi r3, r3, lbl_802CA518@l
    lfs f0, 0x2c(r4)
    lfs f1, lbl_8036A454(r0)
    fmuls f2, f2, f0
    lfs f0, 0x8(r1)
    lfs f3, 0x10(r4)
    lfs f5, 0x10(r1)
    fdivs f6, f2, f1
    lfs f4, lbl_8036A410(r0)
    lfs f1, 0x14(r4)
    fmuls f0, f0, f6
    fadds f2, f4, f3
    fadds f1, f4, f1
    fadds f0, f3, f0
    fctiwz f2, f2
    fctiwz f1, f1
    stfs f0, 0x10(r4)
    fmuls f3, f5, f6
    lwz r4, 0x30(r27)
    stfd f1, 0x110(r1)
    lfs f0, 0x14(r4)
    stfd f2, 0x108(r1)
    fadds f0, f0, f3
    lwz r30, 0x114(r1)
    lwz r31, 0x10c(r1)
    stfs f0, 0x14(r4)
    lwz r4, 0x30(r27)
    lfs f1, 0x10(r4)
    lfs f0, 0x14(r4)
    fadds f1, f4, f1
    lbz r6, 0xa(r4)
    fadds f0, f4, f0
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x118(r1)
    lwz r0, 0x11c(r1)
    stfd f0, 0x120(r1)
    mr r29, r0
    extsb r4, r0
    lwz r0, 0x124(r1)
    mr r28, r0
    extsb r5, r0
    bl fn_8001F53C
    lfs f0, lbl_8036A458(r0)
    lwz r3, 0x30(r27)
    fmuls f1, f0, f1
    lfs f0, lbl_8036A45C(r0)
    stfs f1, 0x30(r3)
    lwz r3, 0x30(r27)
    lfs f2, 0x2c(r3)
    lfs f1, 0x30(r3)
    fadds f1, f2, f1
    stfs f1, 0x2c(r3)
    lwz r3, 0x30(r27)
    lfs f1, 0x2c(r3)
    fcmpo cr0, f1, f0
    ble L2A684
    stfs f0, 0x2c(r3)
    L2A684:
    lwz r3, 0x30(r27)
    lfs f0, lbl_8036A430(r0)
    lfs f1, 0x2c(r3)
    fcmpo cr0, f1, f0
    bge L2A69C
    stfs f0, 0x2c(r3)
    L2A69C:
    lwz r4, 0x30(r27)
    lfs f2, 0x10(r4)
    lbz r3, 0xe(r4)
    fctiwz f0, f2
    stfd f0, 0x120(r1)
    lwz r0, 0x124(r1)
    cmpw r0, r3
    bgt L2A70C
    lfs f3, 0x14(r4)
    lbz r5, 0xf(r4)
    fctiwz f0, f3
    stfd f0, 0x120(r1)
    lwz r0, 0x124(r1)
    cmpw r0, r5
    bgt L2A70C
    lfs f1, lbl_8036A460(r0)
    fadds f0, f1, f2
    fctiwz f0, f0
    stfd f0, 0x120(r1)
    lwz r0, 0x124(r1)
    cmpw r0, r3
    blt L2A70C
    fadds f0, f1, f3
    fctiwz f0, f0
    stfd f0, 0x120(r1)
    lwz r0, 0x124(r1)
    cmpw r0, r5
    bge L2A76C
    L2A70C:
    lbz r0, 0xb(r4)
    add r3, r4, r0
    lbz r0, 0x6c(r3)
    cmpwi r0, 0x10
    bne L2A764
    lbz r3, 0xc(r4)
    lis r0, 0x4330
    stw r0, 0x120(r1)
    xoris r3, r3, 0x8000
    lfd f1, lbl_8036A418(r0)
    stw r3, 0x124(r1)
    lfd f0, 0x120(r1)
    stw r0, 0x118(r1)
    fsubs f0, f0, f1
    stfs f0, 0x10(r4)
    lwz r3, 0x30(r27)
    lbz r0, 0xd(r3)
    xoris r0, r0, 0x8000
    stw r0, 0x11c(r1)
    lfd f0, 0x118(r1)
    fsubs f0, f0, f1
    stfs f0, 0x14(r3)
    L2A764:
    mr r3, r27
    bl fn_8000C188
    L2A76C:
    cmpw r31, r29
    bne L2A77C
    cmpw r30, r28
    beq L2A82C
    L2A77C:
    lwz r3, 0x30(r27)
    lwz r12, 0x34(r3)
    cmplwi r12, 0x0
    beq L2A7A4
    mr r3, r29
    mr r4, r28
    mr r5, r27
    mtctr r12
    bctrl
    b L2A82C
    L2A7A4:
    lis r3, lbl_802CA518@ha
    extsb r0, r28
    addi r4, r3, lbl_802CA518@l
    extsb r3, r29
    add r3, r4, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L2A7E4
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r28, r0, r4
    b L2A7E8
    L2A7E4:
    li r28, 0x0
    L2A7E8:
    cmplwi r28, 0x0
    beq L2A82C
    mr r3, r28
    li r4, 0x9
    li r5, 0x8
    li r6, 0x0
    bl fn_80184C7C
    mr r3, r28
    li r4, 0x0
    li r5, 0x8
    li r6, 0x0
    bl fn_80184BE8
    mr r3, r28
    li r4, 0x1
    li r5, 0x2
    li r6, 0x0
    bl fn_80184688
    L2A82C:
    lwz r4, 0x30(r27)
    lis r3, lbl_802CA518@ha
    lfs f2, lbl_8036A410(r0)
    addi r3, r3, lbl_802CA518@l
    lfs f1, 0x10(r4)
    lfs f0, 0x14(r4)
    fadds f1, f2, f1
    fadds f2, f2, f0
    bl fn_80023068
    lwz r3, 0x30(r27)
    lfs f0, 0x18(r3)
    fcmpo cr0, f0, f1
    bge L2A874
    lfs f2, 0x1c(r3)
    lfs f0, lbl_8036A464(r0)
    fmuls f0, f2, f0
    stfs f0, 0x1c(r3)
    b L2A87C
    L2A874:
    lfs f0, lbl_8036A42C(r0)
    stfs f0, 0x1c(r3)
    L2A87C:
    lwz r3, 0x30(r27)
    lfs f2, 0x18(r3)
    lfs f0, 0x1c(r3)
    fadds f0, f2, f0
    stfs f0, 0x18(r3)
    lwz r3, 0x30(r27)
    lfs f0, 0x18(r3)
    fcmpo cr0, f0, f1
    ble L2A8A4
    stfs f1, 0x18(r3)
    L2A8A4:
    bl fn_80040844
    lwz r5, 0x30(r27)
    mr r29, r3
    lfs f1, lbl_8036A434(r0)
    addi r3, r1, 0x44
    lfs f0, 0x2c(r5)
    addi r4, r5, 0x20
    lwz r28, 0x0(r5)
    fmuls f1, f1, f0
    bl fn_802024D0
    lwz r4, 0x30(r27)
    addi r3, r1, 0x44
    addi r4, r4, 0x3c
    mr r5, r4
    bl fn_80202024
    lfs f1, lbl_8036A438(r0)
    addi r3, r1, 0x74
    lfs f2, lbl_8036A43C(r0)
    fmr f3, f1
    bl fn_80202540
    lwz r3, 0x30(r27)
    addi r4, r1, 0x74
    addi r5, r1, 0x44
    addi r3, r3, 0x3c
    bl fn_80202024
    lfs f1, lbl_8036A440(r0)
    addi r3, r1, 0x74
    lfs f2, lbl_8036A444(r0)
    fmr f3, f1
    bl fn_80202540
    addi r3, r1, 0x74
    addi r4, r1, 0x44
    addi r5, r1, 0xa4
    bl fn_80202024
    lfs f31, 0x6c(r29)
    addi r3, r1, 0x14
    fmr f1, f31
    fmr f2, f31
    fmr f3, f31
    bl fn_802025C0
    addi r4, r1, 0xa4
    addi r3, r1, 0x14
    mr r5, r4
    bl fn_80202024
    lwz r4, 0x30(r27)
    addi r3, r1, 0x74
    lfs f4, lbl_8036A430(r0)
    lfs f0, 0x18(r4)
    lfs f2, 0x10(r4)
    fneg f1, f0
    lfs f0, 0x14(r4)
    fmuls f3, f2, f31
    fmuls f0, f0, f31
    fmuls f2, f1, f31
    fmuls f1, f4, f3
    fmuls f3, f4, f0
    fmuls f2, f4, f2
    bl fn_80202540
    addi r4, r1, 0xa4
    addi r3, r1, 0x74
    mr r5, r4
    bl fn_80202024
    addi r3, r29, 0x70
    addi r4, r1, 0xa4
    addi r5, r28, 0x24
    bl fn_80202024
    lwz r4, 0x30(r27)
    lfs f3, lbl_8036A448(r0)
    lfs f4, 0x38(r4)
    lfs f1, 0x2c(r4)
    fdivs f2, f4, f3
    lfs f0, lbl_8036A420(r0)
    fadds f1, f4, f1
    fctiwz f2, f2
    fcmpu cr0, f0, f4
    fdivs f0, f1, f3
    stfd f2, 0x120(r1)
    lwz r3, 0x124(r1)
    fctiwz f0, f0
    stfd f0, 0x118(r1)
    lwz r0, 0x11c(r1)
    beq L2A9F4
    cmpw r3, r0
    beq L2AA20
    L2A9F4:
    lfs f2, lbl_8036A410(r0)
    lis r3, lbl_80275740@ha
    lfs f1, 0x10(r4)
    addi r3, r3, lbl_80275740@l
    lfs f0, 0x14(r4)
    addi r3, r3, 0x16f
    fadds f1, f2, f1
    lfs f3, 0x18(r4)
    fadds f2, f2, f0
    li r4, 0x64
    bl fn_80147578
    L2AA20:
    lwz r4, 0x30(r27)
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lfs f1, 0x38(r4)
    lfs f0, 0x2c(r4)
    fadds f0, f1, f0
    stfs f0, 0x38(r4)
    lwz r4, 0x30(r27)
    lfs f1, 0x10(r4)
    lfs f2, 0x14(r4)
    bl fn_8014CBD8
    psq_l f31, 0x148(r1), 0, 0
    lfd f31, 0x140(r1)
    lmw r27, 0x12c(r1)
    lwz r0, 0x154(r1)
    mtlr r0
    addi r1, r1, 0x150
    blr
}
