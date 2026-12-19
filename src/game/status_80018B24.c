/* game/status_80018B24.s whole-unit asm->C conversion (predicate campaign).
   5 fn(s): fn_80018B24, fn_80018E0C, fn_80018EC0, fn_80018F08, fn_80019208; 536 instructions; 13 local label(s).
   claim: .text       start:0x80018B24 end:0x80019384
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800193D8(...);
extern void fn_80040844(...);
extern void fn_80059F64(...);
extern void fn_8006785C(...);
extern void fn_80067FE8(...);
extern void fn_80068548(...);
extern void fn_801475FC(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_802029C4(...);
extern unsigned char lbl_80268330[];
extern unsigned char lbl_802CA2C8[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_80330708[];
extern char lbl_803671C0;
extern char lbl_803671C1;
extern char lbl_803671C8;
extern char lbl_8036728B;
extern int lbl_803671C4;
extern float lbl_80368C88;
extern float lbl_80368C8C;
extern float lbl_80368CA0;
extern float lbl_80368CA4;
extern float lbl_80368CB4;
extern float lbl_80368CB8;
extern float lbl_80368CBC;
extern float lbl_80368CC0;
extern float lbl_80368CC4;
extern float lbl_80368CC8;
extern float lbl_80368CCC;
extern float lbl_80368CD0;
extern float lbl_80368CD4;
extern float lbl_80368CD8;
extern float lbl_80368CDC;
extern float lbl_80368CE0;
extern double lbl_80368C98;

asm void fn_80018B24(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stfd f31, 0xa0(r1)
    psq_st f31, 0xa8(r1), 0, 0
    stfd f30, 0x90(r1)
    psq_st f30, 0x98(r1), 0, 0
    stfd f29, 0x80(r1)
    psq_st f29, 0x88(r1), 0, 0
    stw r31, 0x7c(r1)
    lwz r3, lbl_803671C4(r0)
    lwz r12, 0x74(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lbz r0, lbl_8036728B(r0)
    lwz r31, lbl_803671C4(r0)
    clrlwi. r0, r0, 31
    beq L18B80
    lfs f0, lbl_80368C88(r0)
    stfs f0, 0x64(r31)
    stfs f0, 0x68(r31)
    b L18C4C
    L18B80:
    lis r4, lbl_802CA518@ha
    lis r3, 0x4330
    addi r5, r4, lbl_802CA518@l
    stw r3, 0x68(r1)
    lwz r4, 0x4(r5)
    lwz r0, 0x0(r5)
    xoris r4, r4, 0x8000
    stw r3, 0x70(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80368C98(r0)
    stw r4, 0x6c(r1)
    lfs f5, lbl_80368CA4(r0)
    stw r0, 0x74(r1)
    lfd f1, 0x68(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f1, f2
    lfs f3, 0x18(r31)
    fsubs f2, f0, f2
    lfs f0, lbl_80368CBC(r0)
    lfs f1, lbl_80368C88(r0)
    fmuls f29, f5, f4
    fmuls f30, f5, f2
    lfs f2, lbl_80368CB4(r0)
    fsubs f4, f3, f0
    lfs f3, lbl_80368CB8(r0)
    bl fn_80059F64
    fmr f31, f1
    lfs f0, lbl_80368C88(r0)
    fcmpo cr0, f31, f0
    bge L18BFC
    fmr f31, f0
    L18BFC:
    lfs f0, lbl_80368CB4(r0)
    fcmpo cr0, f31, f0
    ble L18C0C
    fmr f31, f0
    L18C0C:
    lfs f0, 0x40(r31)
    fmr f2, f31
    fmr f3, f30
    lfs f1, lbl_80368C88(r0)
    fsubs f4, f0, f30
    bl fn_80059F64
    fneg f0, f1
    lfs f1, lbl_80368C88(r0)
    fmr f2, f31
    fmr f3, f29
    stfs f0, 0x64(r31)
    lfs f0, 0x44(r31)
    fsubs f4, f0, f29
    bl fn_80059F64
    fneg f0, f1
    stfs f0, 0x68(r31)
    L18C4C:
    lfs f0, 0x18(r31)
    lwz r3, 0x0(r31)
    stfs f0, 0xf8(r3)
    lfs f0, 0x10(r31)
    lwz r3, 0x0(r31)
    stfs f0, 0xfc(r3)
    lfs f0, 0x14(r31)
    lwz r3, 0x0(r31)
    stfs f0, 0x100(r3)
    lfs f1, 0x40(r31)
    lfs f0, 0x58(r31)
    lfs f2, 0x64(r31)
    fadds f0, f1, f0
    lwz r3, 0x0(r31)
    fadds f0, f2, f0
    stfs f0, 0xe0(r3)
    lfs f1, 0x44(r31)
    lfs f0, 0x5c(r31)
    lfs f2, 0x68(r31)
    fadds f0, f1, f0
    lwz r3, 0x0(r31)
    fadds f0, f2, f0
    stfs f0, 0xe4(r3)
    bl fn_80040844
    lfs f2, 0x48(r31)
    li r4, 0x58
    lwz r5, 0x30(r3)
    addi r3, r1, 0x8
    lfs f0, 0x60(r31)
    lfs f1, 0x48(r5)
    fadds f3, f2, f0
    lwz r5, 0x0(r31)
    lfs f2, lbl_80368C88(r0)
    lfs f0, lbl_80368CC0(r0)
    fsubs f3, f3, f1
    lfs f1, lbl_80368CC4(r0)
    stfs f3, 0xe8(r5)
    lwz r5, 0x0(r31)
    stfs f2, 0xec(r5)
    lwz r5, 0x0(r31)
    stfs f0, 0xf0(r5)
    lwz r5, 0x0(r31)
    stfs f2, 0xf4(r5)
    lwz r5, 0x0(r31)
    stfs f2, 0xd4(r5)
    lwz r5, 0x0(r31)
    stfs f2, 0xd8(r5)
    lwz r5, 0x0(r31)
    lfs f0, 0xf8(r5)
    fneg f0, f0
    stfs f0, 0xdc(r5)
    lwz r5, 0x0(r31)
    lfs f0, 0x100(r5)
    fmuls f1, f1, f0
    bl fn_80202300
    lwz r5, 0x0(r31)
    addi r3, r1, 0x38
    lfs f1, lbl_80368CC4(r0)
    li r4, 0x5a
    lfs f0, 0xfc(r5)
    fmuls f1, f1, f0
    bl fn_80202300
    addi r3, r1, 0x38
    addi r4, r1, 0x8
    mr r5, r3
    bl fn_80202024
    lwz r4, 0x0(r31)
    addi r3, r1, 0x38
    addi r4, r4, 0xd4
    mr r5, r4
    bl fn_802029C4
    lwz r4, 0x0(r31)
    addi r3, r1, 0x38
    addi r4, r4, 0xec
    mr r5, r4
    bl fn_802029C4
    lwz r3, 0x0(r31)
    lfs f1, 0xd4(r3)
    lfs f0, 0xe0(r3)
    fadds f0, f1, f0
    stfs f0, 0xd4(r3)
    lwz r3, 0x0(r31)
    lfs f1, 0xd8(r3)
    lfs f0, 0xe4(r3)
    fadds f0, f1, f0
    stfs f0, 0xd8(r3)
    lwz r3, 0x0(r31)
    lfs f1, 0xdc(r3)
    lfs f0, 0xe8(r3)
    fadds f0, f1, f0
    stfs f0, 0xdc(r3)
    lwz r5, 0x0(r31)
    addi r3, r5, 0xd4
    addi r4, r5, 0xec
    addi r5, r5, 0xe0
    bl fn_80067FE8
    lis r3, fn_800193D8@ha
    mr r5, r31
    addi r4, r3, fn_800193D8@l
    li r3, 0x0
    bl fn_8006785C
    psq_l f31, 0xa8(r1), 0, 0
    lfd f31, 0xa0(r1)
    psq_l f30, 0x98(r1), 0, 0
    lfd f30, 0x90(r1)
    psq_l f29, 0x88(r1), 0, 0
    lfd f29, 0x80(r1)
    lwz r0, 0xb4(r1)
    lwz r31, 0x7c(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_80018E0C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802CA2C8@ha
    stw r0, 0x14(r1)
    addi r4, r3, lbl_802CA2C8@l
    lbz r0, lbl_803671C0(r0)
    cmplwi r0, 0x0
    bne L18EB0
    lbz r3, lbl_803671C8(r0)
    addi r0, r3, 0x1
    srwi r3, r0, 31
    clrlwi r0, r0, 31
    xor r0, r0, r3
    subf r0, r3, r0
    cmpwi r0, 0x2
    stb r0, lbl_803671C8(r0)
    beq L18E88
    bge L18E64
    cmpwi r0, 0x0
    beq L18E70
    bge L18E7C
    b L18E9C
    L18E64:
    cmpwi r0, 0x4
    bge L18E9C
    b L18E94
    L18E70:
    addi r0, r4, 0x0
    stw r0, lbl_803671C4(r0)
    b L18E9C
    L18E7C:
    addi r0, r4, 0x78
    stw r0, lbl_803671C4(r0)
    b L18E9C
    L18E88:
    addi r0, r4, 0xf0
    stw r0, lbl_803671C4(r0)
    b L18E9C
    L18E94:
    addi r0, r4, 0x16c
    stw r0, lbl_803671C4(r0)
    L18E9C:
    lis r3, lbl_80268330@ha
    li r4, 0x64
    addi r3, r3, lbl_80268330@l
    addi r3, r3, 0x18c
    bl fn_801475FC
    L18EB0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80018EC0(...) {
    nofralloc
    lwz r3, lbl_803671C4(r0)
    cmplwi r3, 0x0
    beqlr
    lfs f2, lbl_80368CA0(r0)
    li r0, 0x0
    lfs f1, lbl_80368C88(r0)
    stfs f2, 0x28(r3)
    lfs f0, lbl_80368C8C(r0)
    stfs f2, 0x34(r3)
    stfs f1, 0x58(r3)
    stfs f1, 0x5c(r3)
    stfs f1, 0x60(r3)
    stfs f1, 0x64(r3)
    stfs f1, 0x68(r3)
    stfs f1, 0x6c(r3)
    stw r0, 0x1c(r3)
    stfs f0, 0x70(r3)
    blr
}

asm void fn_80018F08(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802CA2C8@ha
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r31, 0xc(r1)
    addi r31, r3, lbl_802CA2C8@l
    stw r30, 0x8(r1)
    addi r30, r31, 0x0
    stw r0, 0x20(r30)
    bl fn_80068548
    lfs f1, lbl_80368C88(r0)
    mr r5, r30
    lfs f0, lbl_80368CC8(r0)
    stw r3, 0x0(r31)
    mr r3, r5
    lwz r4, 0x20(r30)
    stfs f1, 0x10(r30)
    stfs f1, 0x4(r30)
    stfs f0, 0x14(r30)
    stfs f0, 0x8(r30)
    lwz r12, 0x74(r5)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lfs f3, lbl_80368C88(r0)
    mr r4, r30
    li r0, 0x0
    lfs f2, lbl_80368CA0(r0)
    lfs f0, lbl_80368C8C(r0)
    addi r30, r31, 0x78
    li r3, 0x1
    stfs f1, 0x18(r4)
    stfs f1, 0xc(r4)
    stb r3, 0x24(r4)
    stb r0, lbl_803671C0(r0)
    stb r0, lbl_803671C1(r0)
    stfs f3, 0x40(r4)
    stfs f3, 0x4c(r4)
    stfs f3, 0x44(r4)
    stfs f3, 0x50(r4)
    stfs f3, 0x48(r4)
    stfs f3, 0x54(r4)
    stfs f2, 0x28(r4)
    stfs f2, 0x34(r4)
    stfs f3, 0x58(r4)
    stfs f3, 0x5c(r4)
    stfs f3, 0x60(r4)
    stfs f3, 0x64(r4)
    stfs f3, 0x68(r4)
    stfs f3, 0x6c(r4)
    stw r0, 0x1c(r4)
    stfs f0, 0x70(r4)
    stw r0, 0x20(r30)
    bl fn_80068548
    lfs f1, lbl_80368C88(r0)
    mr r5, r30
    lfs f0, lbl_80368CC8(r0)
    stw r3, 0x78(r31)
    mr r3, r5
    lwz r4, 0x20(r30)
    stfs f1, 0x10(r30)
    stfs f1, 0x4(r30)
    stfs f0, 0x14(r30)
    stfs f0, 0x8(r30)
    lwz r12, 0x74(r5)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lfs f3, lbl_80368C88(r0)
    mr r4, r30
    li r0, 0x0
    lfs f2, lbl_80368CA0(r0)
    lfs f0, lbl_80368C8C(r0)
    addi r30, r31, 0xf0
    li r3, 0x1
    stfs f1, 0x18(r4)
    stfs f1, 0xc(r4)
    stb r3, 0x24(r4)
    stb r0, lbl_803671C0(r0)
    stb r0, lbl_803671C1(r0)
    stfs f3, 0x40(r4)
    stfs f3, 0x4c(r4)
    stfs f3, 0x44(r4)
    stfs f3, 0x50(r4)
    stfs f3, 0x48(r4)
    stfs f3, 0x54(r4)
    stfs f2, 0x28(r4)
    stfs f2, 0x34(r4)
    stfs f3, 0x58(r4)
    stfs f3, 0x5c(r4)
    stfs f3, 0x60(r4)
    stfs f3, 0x64(r4)
    stfs f3, 0x68(r4)
    stfs f3, 0x6c(r4)
    stw r0, 0x1c(r4)
    stfs f0, 0x70(r4)
    stw r0, 0x20(r30)
    bl fn_80068548
    lfs f1, lbl_80368C88(r0)
    mr r5, r30
    lfs f0, lbl_80368CC8(r0)
    stw r3, 0xf0(r31)
    mr r3, r5
    lwz r4, 0x20(r30)
    stfs f1, 0x10(r30)
    stfs f1, 0x4(r30)
    stfs f0, 0x14(r30)
    stfs f0, 0x8(r30)
    lwz r12, 0x74(r5)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lfs f3, lbl_80368C88(r0)
    mr r4, r30
    li r0, 0x0
    lfs f2, lbl_80368CA0(r0)
    lfs f0, lbl_80368C8C(r0)
    addi r30, r31, 0x16c
    li r3, 0x1
    stfs f1, 0x18(r4)
    stfs f1, 0xc(r4)
    stb r3, 0x24(r4)
    stb r0, lbl_803671C0(r0)
    stb r0, lbl_803671C1(r0)
    stfs f3, 0x40(r4)
    stfs f3, 0x4c(r4)
    stfs f3, 0x44(r4)
    stfs f3, 0x50(r4)
    stfs f3, 0x48(r4)
    stfs f3, 0x54(r4)
    stfs f2, 0x28(r4)
    stfs f2, 0x34(r4)
    stfs f3, 0x58(r4)
    stfs f3, 0x5c(r4)
    stfs f3, 0x60(r4)
    stfs f3, 0x64(r4)
    stfs f3, 0x68(r4)
    stfs f3, 0x6c(r4)
    stw r0, 0x1c(r4)
    stfs f0, 0x70(r4)
    stw r0, 0x20(r30)
    bl fn_80068548
    lfs f1, lbl_80368C88(r0)
    mr r5, r30
    lfs f0, lbl_80368CC8(r0)
    stw r3, 0x16c(r31)
    mr r3, r5
    lwz r4, 0x20(r30)
    stfs f1, 0x10(r30)
    stfs f1, 0x4(r30)
    stfs f0, 0x14(r30)
    stfs f0, 0x8(r30)
    lwz r12, 0x74(r5)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lfs f3, lbl_80368C88(r0)
    li r3, 0x0
    lfs f2, lbl_80368CA0(r0)
    addi r0, r31, 0x0
    lfs f0, lbl_80368C8C(r0)
    li r4, 0x1
    stfs f1, 0x18(r30)
    stfs f1, 0xc(r30)
    stb r4, 0x24(r30)
    stb r3, lbl_803671C0(r0)
    stb r3, lbl_803671C1(r0)
    stfs f3, 0x40(r30)
    stfs f3, 0x4c(r30)
    stfs f3, 0x44(r30)
    stfs f3, 0x50(r30)
    stfs f3, 0x48(r30)
    stfs f3, 0x54(r30)
    stfs f2, 0x28(r30)
    stfs f2, 0x34(r30)
    stfs f3, 0x58(r30)
    stfs f3, 0x5c(r30)
    stfs f3, 0x60(r30)
    stfs f3, 0x64(r30)
    stfs f3, 0x68(r30)
    stfs f3, 0x6c(r30)
    stw r3, 0x1c(r30)
    stfs f0, 0x70(r30)
    stb r3, lbl_803671C8(r0)
    stw r0, lbl_803671C4(r0)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80019208(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    lbz r0, lbl_803671C0(r0)
    cmplwi r0, 0x0
    bne L19244
    lbz r0, lbl_8036728B(r0)
    rlwinm. r0, r0, 0, 29, 29
    bne L19244
    lwz r12, 0x74(r3)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L19244:
    lfs f5, lbl_80368CCC(r0)
    lis r3, lbl_80330708@ha
    lfs f0, 0x70(r31)
    addi r3, r3, lbl_80330708@l
    lfs f4, lbl_80368C8C(r0)
    lfs f2, lbl_80368CD0(r0)
    fmadds f3, f5, f0, f4
    lfs f1, lbl_80368CD4(r0)
    lfs f0, lbl_80368CD8(r0)
    fmuls f2, f3, f2
    stfs f2, 0x70(r31)
    lfs f2, 0x70(r31)
    lfs f3, 0x18(r31)
    fmuls f5, f5, f2
    lfs f2, 0xc(r31)
    fmadds f2, f3, f5, f2
    fadds f4, f4, f5
    fdivs f2, f2, f4
    stfs f2, 0x18(r31)
    lfs f3, 0x10(r31)
    lfs f2, 0x4(r31)
    fmadds f2, f3, f5, f2
    fdivs f2, f2, f4
    stfs f2, 0x10(r31)
    lfs f3, 0x14(r31)
    lfs f2, 0x8(r31)
    fmadds f2, f3, f5, f2
    fdivs f2, f2, f4
    stfs f2, 0x14(r31)
    lfs f2, 0x52c(r3)
    stfs f2, 0x4c(r31)
    lfs f2, 0x530(r3)
    stfs f2, 0x50(r31)
    lfs f2, 0x53c(r3)
    stfs f2, 0x54(r31)
    lfs f2, 0x70(r31)
    lbz r0, lbl_803671C1(r0)
    lwz r7, 0x4c(r31)
    fmuls f6, f1, f2
    lwz r6, 0x50(r31)
    cmplwi r0, 0x0
    lwz r5, 0x54(r31)
    fmuls f7, f0, f2
    lwz r4, 0x40(r31)
    lwz r3, 0x44(r31)
    lwz r0, 0x48(r31)
    stw r7, 0x14(r1)
    stw r6, 0x18(r1)
    stw r5, 0x1c(r1)
    stw r4, 0x8(r1)
    stw r3, 0xc(r1)
    stw r0, 0x10(r1)
    beq L19328
    lfs f1, lbl_80368CDC(r0)
    lfs f0, lbl_80368CE0(r0)
    fmuls f6, f1, f2
    fmuls f7, f0, f2
    L19328:
    lfs f0, lbl_80368C8C(r0)
    lfs f2, 0x8(r1)
    lfs f1, 0x14(r1)
    fadds f5, f0, f6
    lfs f3, 0xc(r1)
    fadds f0, f0, f7
    fmadds f4, f2, f6, f1
    lfs f1, 0x18(r1)
    lfs f2, 0x10(r1)
    fmadds f3, f3, f6, f1
    lfs f1, 0x1c(r1)
    fdivs f4, f4, f5
    fmadds f1, f2, f7, f1
    stfs f4, 0x40(r31)
    fdivs f2, f3, f5
    fdivs f0, f1, f0
    stfs f2, 0x44(r31)
    stfs f0, 0x48(r31)
    lwz r31, 0x2c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
