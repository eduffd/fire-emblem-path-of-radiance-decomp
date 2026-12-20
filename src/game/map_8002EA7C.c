/* game/map_8002EA7C.s whole-unit asm->C conversion (predicate campaign).
   11 fn(s): fn_8002EA7C, fn_8002EB54, fn_8002EEA8, fn_8002EEDC, fn_8002EF10, fn_8002F0B0, fn_8002F0D0, fn_8002F468, fn_8002F480, fn_8002F4EC, fn_8002F564; 744 instructions; 53 local label(s).
   claim: .text       start:0x8002EA7C end:0x8002F61C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800067BC(...);
extern void fn_8000C070(...);
extern void fn_8000CAA0(...);
extern void fn_8000CAF0(...);
extern void fn_80022DAC(...);
extern void fn_8004A1F0(...);
extern void fn_8004A224(...);
extern void fn_800F20E0(...);
extern void fn_800F214C(...);
extern void fn_801475FC(...);
extern void fn_8014CBD8(...);
extern unsigned char lbl_802694B8[];
extern unsigned char lbl_80285028[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_802EF4E0[];
extern unsigned char lbl_80330708[];
extern char lbl_8036723A;
extern int lbl_80367110;
extern int lbl_80367240;
extern int lbl_80367258;
extern float lbl_80368DF0;
extern float lbl_80368DF4;
extern float lbl_80368DF8;
extern float lbl_80368DFC;
extern float lbl_80368E08;
extern double lbl_80368E00;

asm void fn_8002EA7C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    li r0, 0x0
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    mr r30, r6
    stw r29, 0x34(r1)
    mr r29, r4
    stw r0, 0x0(r5)
    lwz r31, 0x0(r3)
    addi r31, r31, 0x1
    cmpwi r31, 0x8
    ble L2EAB8
    li r31, 0x8
    L2EAB8:
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    li r3, 0x6
    lfd f3, lbl_80368E00(r0)
    stw r0, 0x8(r1)
    lfs f1, lbl_80368DF0(r0)
    lfd f0, 0x8(r1)
    lfs f2, lbl_80368DF4(r0)
    fsubs f3, f0, f3
    lfs f4, lbl_80368DF8(r0)
    bl fn_800067BC
    fctiwz f0, f1
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0x1c(r1)
    lfd f2, lbl_80368E00(r0)
    li r3, 0x0
    stw r0, 0x18(r1)
    lfs f1, lbl_80368DF4(r0)
    stfd f0, 0x10(r1)
    lfd f0, 0x18(r1)
    lwz r0, 0x14(r1)
    fsubs f3, f0, f2
    lfs f2, lbl_80368DFC(r0)
    stw r0, 0x0(r29)
    lfs f4, lbl_80368DF8(r0)
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    stw r0, 0x0(r30)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8002EB54(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    cmplwi r4, 0x0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r3
    beq L2EB84
    lis r3, lbl_80285028@ha
    addi r3, r3, lbl_80285028@l
    bl fn_8000CAA0
    b L2EB94
    L2EB84:
    lis r3, lbl_80285028@ha
    li r4, 0x3
    addi r3, r3, lbl_80285028@l
    bl fn_8000CAF0
    L2EB94:
    lis r5, lbl_80330708@ha
    lis r4, lbl_802EF4E0@ha
    addi r5, r5, lbl_80330708@l
    mr r31, r3
    lfs f0, 0x524(r5)
    addi r4, r4, lbl_802EF4E0@l
    li r7, 0x0
    fctiwz f0, f0
    mr r8, r4
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    stb r0, 0x48(r3)
    lfs f0, 0x528(r5)
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    stb r0, 0x49(r3)
    b L2EC28
    L2EBDC:
    subi r0, r9, 0x1
    addi r3, r7, 0x1
    add r6, r7, r0
    addi r7, r7, 0x1
    divw r5, r6, r9
    divw r0, r3, r9
    mullw r5, r5, r9
    mullw r0, r0, r9
    subf r5, r5, r6
    subf r0, r0, r3
    mulli r5, r5, 0x14
    add r3, r4, r5
    addi r5, r3, 0x8
    mulli r0, r0, 0x14
    stw r5, 0xc(r8)
    add r3, r4, r0
    addi r0, r3, 0x8
    stw r0, 0x10(r8)
    addi r8, r8, 0x14
    L2EC28:
    lwz r9, 0x0(r4)
    cmpw r7, r9
    blt L2EBDC
    stw r30, 0x30(r31)
    lis r3, lbl_802EF4E0@ha
    lwzu r0, lbl_802EF4E0@l(r3)
    cmpwi r0, 0x0
    addi r3, r3, 0x8
    bgt L2EC50
    li r3, 0x0
    L2EC50:
    cmplwi r3, 0x0
    stw r3, 0x40(r31)
    beq L2EC60
    stw r3, 0x44(r31)
    L2EC60:
    lis r3, lbl_802EF4E0@ha
    lwzu r0, lbl_802EF4E0@l(r3)
    cmpwi r0, 0x0
    addi r5, r3, 0x8
    bgt L2EC78
    li r5, 0x0
    L2EC78:
    lis r3, lbl_802EF4E0@ha
    cmpwi r0, 0x0
    addi r3, r3, lbl_802EF4E0@l
    lbz r0, 0x1(r5)
    addi r3, r3, 0x8
    bgt L2EC94
    li r3, 0x0
    L2EC94:
    lbz r5, 0x0(r3)
    lis r3, 0x4330
    extsb r0, r0
    lbz r6, 0x3e(r31)
    extsb r5, r5
    stw r3, 0x10(r1)
    xoris r5, r5, 0x8000
    xoris r0, r0, 0x8000
    stw r5, 0x14(r1)
    lfd f2, lbl_80368E00(r0)
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f0, f0, f2
    lfs f3, lbl_80368E08(r0)
    stw r3, 0x8(r1)
    stb r6, 0x3c(r31)
    fadds f1, f3, f0
    lfd f0, 0x8(r1)
    lbz r0, 0x3f(r31)
    fsubs f0, f0, f2
    stb r0, 0x3d(r31)
    fadds f0, f3, f0
    stfs f1, 0x34(r31)
    stfs f0, 0x38(r31)
    lfs f0, 0x34(r31)
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    stb r0, 0x3e(r31)
    lfs f0, 0x38(r31)
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    stb r0, 0x3f(r31)
    lbz r0, 0x3c(r31)
    lbz r5, 0x3e(r31)
    extsb r3, r0
    extsb r0, r5
    cmpw r3, r0
    bne L2ED4C
    lbz r3, 0x3d(r31)
    lbz r0, 0x3f(r31)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq L2EDC8
    L2ED4C:
    lis r3, lbl_802EF4E0@ha
    lbz r0, 0x3f(r31)
    lwz r7, lbl_802EF4E0@l(r3)
    extsb r5, r5
    extsb r3, r0
    li r6, 0x0
    mtctr r7
    cmpwi r7, 0x0
    ble L2EDB4
    L2ED70:
    lbz r0, 0x8(r4)
    extsb r0, r0
    cmpw r5, r0
    bne L2EDA8
    lbz r0, 0x9(r4)
    extsb r0, r0
    cmpw r3, r0
    bne L2EDA8
    mulli r4, r6, 0x14
    lis r3, lbl_802EF4E0@ha
    addi r0, r3, lbl_802EF4E0@l
    add r3, r0, r4
    addi r0, r3, 0x8
    b L2EDB8
    L2EDA8:
    addi r4, r4, 0x14
    addi r6, r6, 0x1
    bdnz L2ED70
    L2EDB4:
    li r0, 0x0
    L2EDB8:
    cmplwi r0, 0x0
    stw r0, 0x40(r31)
    beq L2EDC8
    stw r0, 0x44(r31)
    L2EDC8:
    lis r3, lbl_802EF4E0@ha
    lwzu r0, lbl_802EF4E0@l(r3)
    cmpwi r0, 0x0
    addi r4, r3, 0x8
    bgt L2EDE0
    li r4, 0x0
    L2EDE0:
    lis r3, lbl_802EF4E0@ha
    cmpwi r0, 0x0
    addi r3, r3, lbl_802EF4E0@l
    lbz r5, 0x0(r4)
    addi r3, r3, 0x8
    bgt L2EDFC
    li r3, 0x0
    L2EDFC:
    lbz r0, 0x1(r3)
    extsb r3, r5
    lis r4, 0x4330
    lfd f2, lbl_80368E00(r0)
    xoris r5, r3, 0x8000
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r4, 0x20(r1)
    lis r6, lbl_80330708@ha
    stw r5, 0x24(r1)
    addi r3, r6, lbl_80330708@l
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_8014CBD8
    mr r3, r30
    mr r4, r31
    lwz r12, 0x4(r30)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    li r0, 0x0
    mr r3, r30
    stw r0, 0x0(r30)
    mr r4, r31
    lwz r12, 0x4(r30)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    lis r3, lbl_80330708@ha
    li r0, 0x10
    addi r4, r3, lbl_80330708@l
    mr r3, r31
    stb r0, 0x51d(r4)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8002EEA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    stw r0, 0x14(r1)
    lwz r3, 0x30(r3)
    lwz r12, 0x4(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002EEDC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    stw r0, 0x14(r1)
    lwz r3, 0x30(r3)
    lwz r12, 0x4(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002EF10(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x40(r3)
    cmplwi r0, 0x0
    bne L2EF40
    lwz r3, 0x30(r31)
    li r0, 0x0
    stw r0, 0x0(r3)
    b L2EF50
    L2EF40:
    lwz r4, 0x30(r31)
    lwz r3, 0x0(r4)
    addi r0, r3, 0x1
    stw r0, 0x0(r4)
    L2EF50:
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 24, 24
    beq L2EF78
    lwz r3, 0x30(r31)
    mr r4, r31
    lwz r12, 0x4(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    b L2F018
    L2EF78:
    lwz r3, 0x30(r31)
    mr r4, r31
    lwz r12, 0x4(r3)
    lwz r12, 0x24(r12)
    mtctr r12
    bctrl
    lwz r3, 0x30(r31)
    mr r4, r31
    lwz r12, 0x4(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    li r0, 0x0
    lwz r3, lbl_80367240(r0)
    stw r0, lbl_80367258(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r3, r4, r0
    rlwinm. r0, r3, 0, 23, 23
    beq L2EFF0
    lwz r3, 0x30(r31)
    mr r4, r31
    lwz r12, 0x4(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    clrlwi r0, r3, 24
    stw r0, lbl_80367258(r0)
    b L2F018
    L2EFF0:
    rlwinm. r0, r3, 0, 22, 22
    beq L2F018
    lwz r3, 0x30(r31)
    mr r4, r31
    lwz r12, 0x4(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    clrlwi r0, r3, 24
    stw r0, lbl_80367258(r0)
    L2F018:
    lwz r3, lbl_80367258(r0)
    rlwinm. r0, r3, 0, 29, 29
    stb r3, lbl_8036723A(r0)
    beq L2F044
    lwz r3, 0x30(r31)
    lwz r12, 0x4(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    li r4, 0x64
    bl fn_801475FC
    L2F044:
    lwz r0, lbl_80367258(r0)
    rlwinm. r0, r0, 0, 28, 28
    beq L2F064
    lis r3, lbl_802694B8@ha
    li r4, 0x64
    addi r3, r3, lbl_802694B8@l
    addi r3, r3, 0xee
    bl fn_801475FC
    L2F064:
    lwz r0, lbl_80367258(r0)
    rlwinm. r0, r0, 0, 27, 27
    beq L2F084
    lis r3, lbl_802694B8@ha
    li r4, 0x64
    addi r3, r3, lbl_802694B8@l
    addi r3, r3, 0xfe
    bl fn_801475FC
    L2F084:
    lwz r0, lbl_80367258(r0)
    clrlwi. r0, r0, 31
    beq L2F09C
    mr r3, r31
    li r4, 0x63
    bl fn_8000C070
    L2F09C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002F0B0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800F20E0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002F0D0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    mr r30, r4
    stw r29, 0x34(r1)
    mr r29, r3
    lwz r5, lbl_80367240(r0)
    lwz r0, 0x4(r5)
    clrlwi. r0, r0, 28
    bne L2F208
    bl fn_800F214C
    lis r3, lbl_80330708@ha
    lbz r0, 0x3e(r30)
    addi r3, r3, lbl_80330708@l
    lfs f0, 0x538(r3)
    lfs f1, 0x534(r3)
    stb r0, 0x3c(r30)
    lbz r0, 0x3f(r30)
    stb r0, 0x3d(r30)
    stfs f1, 0x34(r30)
    stfs f0, 0x38(r30)
    lfs f0, 0x34(r30)
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    stb r0, 0x3e(r30)
    lfs f0, 0x38(r30)
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    stb r0, 0x3f(r30)
    lbz r0, 0x3c(r30)
    lbz r4, 0x3e(r30)
    extsb r3, r0
    extsb r0, r4
    cmpw r3, r0
    bne L2F184
    lbz r3, 0x3d(r30)
    lbz r0, 0x3f(r30)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq L2F3EC
    L2F184:
    lis r3, lbl_802EF4E0@ha
    lbz r0, 0x3f(r30)
    addi r6, r3, lbl_802EF4E0@l
    extsb r4, r4
    lwz r7, 0x0(r6)
    extsb r3, r0
    li r5, 0x0
    mtctr r7
    cmpwi r7, 0x0
    ble L2F1F0
    L2F1AC:
    lbz r0, 0x8(r6)
    extsb r0, r0
    cmpw r4, r0
    bne L2F1E4
    lbz r0, 0x9(r6)
    extsb r0, r0
    cmpw r3, r0
    bne L2F1E4
    mulli r4, r5, 0x14
    lis r3, lbl_802EF4E0@ha
    addi r0, r3, lbl_802EF4E0@l
    add r3, r0, r4
    addi r0, r3, 0x8
    b L2F1F4
    L2F1E4:
    addi r6, r6, 0x14
    addi r5, r5, 0x1
    bdnz L2F1AC
    L2F1F0:
    li r0, 0x0
    L2F1F4:
    cmplwi r0, 0x0
    stw r0, 0x40(r30)
    beq L2F3EC
    stw r0, 0x44(r30)
    b L2F3EC
    L2F208:
    lwz r4, 0xc(r5)
    li r31, 0x0
    lwz r3, 0x44(r30)
    andi. r0, r4, 0x9
    beq L2F220
    lwz r31, 0x4(r3)
    L2F220:
    rlwinm. r0, r4, 0, 29, 30
    beq L2F22C
    lwz r31, 0x8(r3)
    L2F22C:
    cmplwi r31, 0x0
    beq L2F44C
    cmplw r31, r3
    bne L2F240
    b L2F44C
    L2F240:
    lbz r0, 0x0(r31)
    lis r3, 0x4330
    lbz r6, 0x1(r31)
    extsb r0, r0
    lbz r5, 0x3e(r30)
    xoris r4, r0, 0x8000
    extsb r0, r6
    stw r4, 0x14(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80368E00(r0)
    stw r3, 0x10(r1)
    lfs f3, lbl_80368E08(r0)
    lfd f0, 0x10(r1)
    stb r5, 0x3c(r30)
    fsubs f0, f0, f2
    lbz r4, 0x3f(r30)
    stw r0, 0xc(r1)
    fadds f1, f3, f0
    stw r3, 0x8(r1)
    lfd f0, 0x8(r1)
    stb r4, 0x3d(r30)
    fsubs f0, f0, f2
    stfs f1, 0x34(r30)
    fadds f0, f3, f0
    stfs f0, 0x38(r30)
    lfs f0, 0x34(r30)
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    stb r0, 0x3e(r30)
    lfs f0, 0x38(r30)
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    stb r0, 0x3f(r30)
    lbz r0, 0x3c(r30)
    lbz r4, 0x3e(r30)
    extsb r3, r0
    extsb r0, r4
    cmpw r3, r0
    bne L2F2FC
    lbz r3, 0x3d(r30)
    lbz r0, 0x3f(r30)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq L2F37C
    L2F2FC:
    lis r3, lbl_802EF4E0@ha
    lbz r0, 0x3f(r30)
    addi r6, r3, lbl_802EF4E0@l
    extsb r4, r4
    lwz r7, 0x0(r6)
    extsb r3, r0
    li r5, 0x0
    mtctr r7
    cmpwi r7, 0x0
    ble L2F368
    L2F324:
    lbz r0, 0x8(r6)
    extsb r0, r0
    cmpw r4, r0
    bne L2F35C
    lbz r0, 0x9(r6)
    extsb r0, r0
    cmpw r3, r0
    bne L2F35C
    mulli r4, r5, 0x14
    lis r3, lbl_802EF4E0@ha
    addi r0, r3, lbl_802EF4E0@l
    add r3, r0, r4
    addi r0, r3, 0x8
    b L2F36C
    L2F35C:
    addi r6, r6, 0x14
    addi r5, r5, 0x1
    bdnz L2F324
    L2F368:
    li r0, 0x0
    L2F36C:
    cmplwi r0, 0x0
    stw r0, 0x40(r30)
    beq L2F37C
    stw r0, 0x44(r30)
    L2F37C:
    lbz r3, 0x0(r31)
    lis r4, 0x4330
    lbz r0, 0x1(r31)
    lis r6, lbl_80330708@ha
    extsb r5, r3
    stw r4, 0x20(r1)
    extsb r0, r0
    lfd f2, lbl_80368E00(r0)
    xoris r5, r5, 0x8000
    stw r4, 0x18(r1)
    xoris r0, r0, 0x8000
    addi r3, r6, lbl_80330708@l
    stw r5, 0x24(r1)
    stw r0, 0x1c(r1)
    lfd f1, 0x20(r1)
    lfd f0, 0x18(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014CBD8
    lis r3, lbl_802694B8@ha
    li r4, 0x64
    addi r3, r3, lbl_802694B8@l
    addi r3, r3, 0x10c
    bl fn_801475FC
    cmplwi r31, 0x0
    stw r31, 0x40(r30)
    beq L2F3EC
    stw r31, 0x44(r30)
    L2F3EC:
    lbz r3, 0x3e(r30)
    li r4, 0x0
    lbz r0, 0x3c(r30)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L2F420
    lbz r3, 0x3f(r30)
    lbz r0, 0x3d(r30)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq L2F424
    L2F420:
    li r4, 0x1
    L2F424:
    clrlwi. r0, r4, 24
    beq L2F44C
    mr r3, r29
    mr r4, r30
    lwz r12, 0x4(r29)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    li r0, 0x0
    stw r0, 0x0(r29)
    L2F44C:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8002F468(...) {
    nofralloc
    lis r3, lbl_80330708@ha
    li r0, 0xf
    addi r4, r3, lbl_80330708@l
    li r3, 0x9
    stb r0, 0x51d(r4)
    blr
}

asm void fn_8002F480(...) {
    nofralloc
    lwz r4, 0x40(r4)
    cmplwi r4, 0x0
    bne L2F494
    li r3, 0x10
    blr
    L2F494:
    lis r3, lbl_802EF4C8@ha
    lbz r5, 0x1(r4)
    lbz r0, 0x0(r4)
    addi r3, r3, lbl_802EF4C8@l
    stb r0, 0xf(r3)
    stb r5, 0x10(r3)
    lbz r3, 0x2(r4)
    cmplwi r3, 0x0
    beq L2F4E4
    beq L2F4D4
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r0, r0, r4
    b L2F4D8
    L2F4D4:
    li r0, 0x0
    L2F4D8:
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    stw r0, 0x4(r3)
    L2F4E4:
    li r3, 0x5
    blr
}

asm void fn_8002F4EC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    bl fn_8004A1F0
    lbz r3, 0x48(r31)
    lis r4, 0x4330
    lbz r0, 0x49(r31)
    lis r6, lbl_80330708@ha
    extsb r5, r3
    stw r4, 0x8(r1)
    extsb r0, r0
    lfd f2, lbl_80368E00(r0)
    xoris r5, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    addi r3, r6, lbl_80330708@l
    stw r5, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014CBD8
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002F564(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802CA518@ha
    li r4, 0x5
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802CA518@l
    li r5, -0x1
    bl fn_80022DAC
    lis r3, lbl_802CA518@ha
    li r4, 0x8
    addi r3, r3, lbl_802CA518@l
    li r5, 0x0
    bl fn_80022DAC
    lis r4, lbl_802EF4E0@ha
    lis r3, lbl_802CA518@ha
    addi r6, r4, lbl_802EF4E0@l
    li r8, 0x0
    lwz r7, 0x0(r6)
    addi r0, r3, lbl_802CA518@l
    li r5, 0x1
    mtctr r7
    cmpwi r7, 0x0
    ble L2F608
    L2F5C0:
    cmpw r8, r7
    blt L2F5D0
    li r4, 0x0
    b L2F5D4
    L2F5D0:
    addi r4, r6, 0x8
    L2F5D4:
    lbz r3, 0x1(r4)
    addi r6, r6, 0x14
    lbz r4, 0x0(r4)
    addi r8, r8, 0x1
    extsb r3, r3
    extsb r4, r4
    slwi r3, r3, 6
    add r3, r4, r3
    slwi r3, r3, 1
    add r3, r0, r3
    addis r3, r3, 0x1
    sth r5, -0x3e72(r3)
    bdnz L2F5C0
    L2F608:
    bl fn_8004A224
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
