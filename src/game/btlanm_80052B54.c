/* game/btlanm_80052B54.s whole-unit asm->C conversion (predicate campaign).
   8 fn(s): fn_80052B54, fn_80052CA8, fn_80052EBC, fn_80052F90, fn_80052F9C, fn_80052FB0, fn_8005306C, fn_80053260; 663 instructions; 29 local label(s).
   claim: .text       start:0x80052B54 end:0x800535B0
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C188(...);
extern void fn_8000CAF0(...);
extern void fn_8000D354(...);
extern void fn_80023430(...);
extern void fn_80040844(...);
extern void fn_80043F9C(...);
extern void fn_8004E670(...);
extern void fn_80059440(...);
extern void fn_80059F64(...);
extern void fn_8005A1E8(...);
extern void fn_8005F84C(...);
extern void fn_800C42D8(...);
extern void fn_80201FC4(...);
extern void fn_80201FF0(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_80202540(...);
extern void fn_802025C0(...);
extern unsigned char lbl_802859E0[];
extern unsigned char lbl_80285A00[];
extern unsigned char lbl_802CA518[];
extern int lbl_80369080;
extern float lbl_80369084;
extern float lbl_8036908C;
extern float lbl_80369098;
extern float lbl_8036909C;
extern float lbl_803690A0;
extern float lbl_803690A4;
extern float lbl_803690A8;
extern float lbl_803690AC;
extern float lbl_803690B0;
extern double lbl_80369088;
extern double lbl_803690B8;

asm void fn_80052B54(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    cmplwi r4, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    bne L52B7C
    li r4, 0x4
    L52B7C:
    lis r3, lbl_80285A00@ha
    addi r3, r3, lbl_80285A00@l
    bl fn_8000CAF0
    mr r0, r3
    li r3, 0x60
    mr r31, r0
    bl fn_800C42D8
    stw r3, 0x30(r31)
    li r4, 0x0
    lfs f0, lbl_80369084(r0)
    li r0, -0x1
    lwz r30, 0x30(r31)
    mr r3, r29
    stfs f0, 0xc(r30)
    stfs f0, 0x10(r30)
    stfs f0, 0x14(r30)
    sth r4, 0x0(r30)
    stb r0, 0x3(r30)
    stb r0, 0x4(r30)
    stw r4, 0x30(r30)
    stw r4, 0x34(r30)
    stw r4, 0x3c(r30)
    stw r4, 0x40(r30)
    stw r4, 0x44(r30)
    stw r4, 0x8(r30)
    stw r4, 0x5c(r30)
    stw r4, 0x48(r30)
    lwz r0, lbl_80369080(r0)
    stw r0, 0x8(r1)
    lbz r4, 0x8(r1)
    lbz r0, 0x9(r1)
    stb r4, 0x38(r30)
    lbz r4, 0xa(r1)
    stb r0, 0x39(r30)
    lbz r0, 0xb(r1)
    stb r4, 0x3a(r30)
    stb r0, 0x3b(r30)
    bl fn_8000D354
    stw r3, 0x2c(r30)
    li r3, 0x3
    lfs f2, lbl_80369084(r0)
    li r0, 0x0
    lfs f1, lbl_80369088(r0)
    stfs f2, 0x20(r30)
    lfs f0, lbl_8036908C(r0)
    stfs f2, 0x24(r30)
    stfs f2, 0x28(r30)
    stfs f1, 0x1c(r30)
    stfs f0, 0x18(r30)
    stb r3, 0x5(r30)
    stw r0, 0x4c(r30)
    stw r0, 0x50(r30)
    stw r0, 0x54(r30)
    stw r0, 0x58(r30)
    lwz r3, 0x30(r31)
    lwz r0, 0x8(r3)
    oris r0, r0, 0x800
    stw r0, 0x8(r3)
    lwz r4, 0x30(r31)
    lwz r3, 0x2c(r4)
    lbz r0, 0x4(r3)
    rlwinm r0, r0, 0, 28, 29
    cmplwi r0, 0x4
    bne L52C88
    lwz r0, 0x8(r4)
    oris r0, r0, 0x2000
    stw r0, 0x8(r4)
    L52C88:
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80052CA8(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    mr r31, r3
    lwz r3, 0x30(r3)
    lwz r0, 0x34(r3)
    cmplwi r0, 0x0
    beq L52E9C
    lwz r0, 0x30(r3)
    cmplwi r0, 0x0
    bne L52CE8
    b L52E9C
    L52CE8:
    lwz r0, 0x8(r3)
    xoris r0, r0, 0x2000
    stw r0, 0x8(r3)
    lwz r3, 0x30(r31)
    lwz r0, 0x8(r3)
    rlwinm. r0, r0, 0, 2, 2
    beq L52D14
    lwz r5, 0x34(r3)
    cmplwi r5, 0x0
    beq L52D14
    b L52D18
    L52D14:
    lwz r5, 0x30(r3)
    L52D18:
    lbz r0, 0x19e(r5)
    lis r4, 0x4330
    lis r3, lbl_802CA518@ha
    lbz r6, 0x19f(r5)
    extsb r0, r0
    stw r4, 0x38(r1)
    xoris r5, r0, 0x8000
    lfd f4, lbl_80369088+8(r0)
    extsb r0, r6
    stw r5, 0x3c(r1)
    xoris r0, r0, 0x8000
    lfs f3, lbl_80369098(r0)
    lfd f0, 0x38(r1)
    addi r3, r3, lbl_802CA518@l
    stw r0, 0x44(r1)
    fsubs f1, f0, f4
    stw r4, 0x40(r1)
    lfd f0, 0x40(r1)
    fadds f2, f3, f1
    stw r5, 0x4c(r1)
    fsubs f0, f0, f4
    stw r4, 0x48(r1)
    fadds f3, f3, f0
    lfd f0, 0x48(r1)
    stw r0, 0x54(r1)
    fsubs f1, f0, f4
    stw r4, 0x50(r1)
    lfd f0, 0x50(r1)
    stfs f2, 0x2c(r1)
    fsubs f2, f0, f4
    stfs f3, 0x30(r1)
    bl fn_80023430
    lfs f0, lbl_8036909C(r0)
    lwz r3, 0x30(r31)
    fadds f0, f0, f1
    lwz r30, 0x5c(r3)
    cmplwi r30, 0x0
    stfs f0, 0x34(r1)
    beq L52E9C
    lfs f0, 0x58(r30)
    mr r3, r30
    li r5, 0x13
    fctiwz f0, f0
    stfd f0, 0x50(r1)
    lwz r4, 0x54(r1)
    bl fn_8005F84C
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x4c(r1)
    lfd f1, lbl_80369088+8(r0)
    stw r0, 0x48(r1)
    lfs f3, lbl_80369084(r0)
    lfd f0, 0x48(r1)
    fsubs f31, f0, f1
    fcmpo cr0, f31, f3
    blt L52E9C
    lwz r3, 0x30(r31)
    lfs f0, 0x58(r30)
    lfs f2, 0xc(r3)
    lfs f1, 0x10(r3)
    fsubs f31, f31, f0
    lfs f0, 0x14(r3)
    stfs f2, 0x8(r1)
    lwz r7, 0x2c(r1)
    fcmpo cr0, f31, f3
    stfs f1, 0xc(r1)
    lwz r6, 0x30(r1)
    stfs f0, 0x10(r1)
    lwz r5, 0x34(r1)
    lwz r4, 0x8(r1)
    lwz r3, 0xc(r1)
    lwz r0, 0x10(r1)
    stw r7, 0x20(r1)
    stw r6, 0x24(r1)
    stw r5, 0x28(r1)
    stw r4, 0x14(r1)
    stw r3, 0x18(r1)
    stw r0, 0x1c(r1)
    blt L52E9C
    lis r3, lbl_802859E0@ha
    mr r4, r31
    addi r3, r3, lbl_802859E0@l
    bl fn_8000CAF0
    lfs f1, 0x14(r1)
    lfs f0, 0x18(r1)
    stfs f1, 0x34(r3)
    lfs f1, 0x1c(r1)
    stfs f0, 0x38(r3)
    lfs f0, 0x20(r1)
    stfs f1, 0x3c(r3)
    lfs f1, 0x24(r1)
    stfs f0, 0x40(r3)
    lfs f0, 0x28(r1)
    stfs f1, 0x44(r3)
    stfs f0, 0x48(r3)
    stw r31, 0x30(r3)
    stfs f31, 0x4c(r3)
    L52E9C:
    psq_l f31, 0x68(r1), 0, 0
    lwz r0, 0x74(r1)
    lfd f31, 0x60(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80052EBC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stfd f31, 0x20(r1)
    psq_st f31, 0x28(r1), 0, 0
    stfd f30, 0x10(r1)
    psq_st f30, 0x18(r1), 0, 0
    stw r31, 0xc(r1)
    mr r31, r3
    lfs f0, lbl_8036908C(r0)
    lfs f1, 0x50(r3)
    fadds f0, f1, f0
    stfs f0, 0x50(r3)
    lfs f1, 0x34(r3)
    lfs f2, 0x40(r3)
    lfs f3, 0x4c(r3)
    lfs f4, 0x50(r3)
    bl fn_80059F64
    fmr f30, f1
    lfs f1, 0x38(r31)
    lfs f2, 0x44(r31)
    lfs f3, 0x4c(r31)
    lfs f4, 0x50(r31)
    bl fn_80059F64
    fmr f31, f1
    lfs f1, 0x3c(r31)
    lfs f2, 0x48(r31)
    lfs f3, 0x4c(r31)
    lfs f4, 0x50(r31)
    bl fn_80059F64
    lwz r4, 0x30(r31)
    lwz r3, 0x30(r4)
    stfs f30, 0xc(r3)
    lwz r3, 0x30(r4)
    stfs f31, 0x10(r3)
    lwz r3, 0x30(r4)
    stfs f1, 0x14(r3)
    lfs f1, 0x50(r31)
    lfs f0, 0x4c(r31)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L52F6C
    mr r3, r31
    bl fn_8000C188
    L52F6C:
    psq_l f31, 0x28(r1), 0, 0
    lfd f31, 0x20(r1)
    psq_l f30, 0x18(r1), 0, 0
    lfd f30, 0x10(r1)
    lwz r0, 0x34(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80052F90(...) {
    nofralloc
    lfs f0, lbl_80369084(r0)
    stfs f0, 0x50(r3)
    blr
}

asm void fn_80052F9C(...) {
    nofralloc
    lwz r3, 0x30(r3)
    lwz r3, 0x2c(r3)
    lbz r0, 0x4(r3)
    clrlwi r3, r0, 30
    blr
}

asm void fn_80052FB0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr. r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    beq L52FFC
    cmplwi r31, 0x0
    beq L52FFC
    lfs f1, 0x0(r30)
    lfs f2, 0x4(r30)
    lfs f3, 0x0(r31)
    lfs f4, 0x4(r31)
    bl fn_80059440
    lwz r3, 0x30(r29)
    stfs f1, 0x24(r3)
    L52FFC:
    lwz r3, 0x30(r29)
    lwz r0, 0x8(r3)
    rlwinm. r0, r0, 0, 2, 2
    beq L5301C
    cmplwi r30, 0x0
    beq L5301C
    mr r4, r30
    b L53020
    L5301C:
    mr r4, r31
    L53020:
    cmplwi r4, 0x0
    beq L53050
    lfs f1, 0x8(r4)
    lfs f3, 0x4(r4)
    lfs f0, 0x0(r4)
    lfs f2, lbl_8036909C(r0)
    stfs f0, 0xc(r3)
    fadds f0, f2, f1
    lwz r3, 0x30(r29)
    stfs f3, 0x10(r3)
    lwz r3, 0x30(r29)
    stfs f0, 0x14(r3)
    L53050:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005306C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    li r31, 0x0
    stw r30, 0x48(r1)
    li r30, 0x0
    stw r29, 0x44(r1)
    stw r28, 0x40(r1)
    mr r28, r3
    lwz r3, 0x30(r3)
    lwz r5, 0x34(r3)
    lwz r29, 0x30(r3)
    cmplwi r5, 0x0
    beq L53130
    lbz r0, 0x19e(r5)
    lis r4, 0x4330
    lis r3, lbl_802CA518@ha
    stw r4, 0x20(r1)
    extsb r0, r0
    lfd f4, lbl_80369088+8(r0)
    xoris r0, r0, 0x8000
    lfs f3, lbl_80369098(r0)
    stw r0, 0x24(r1)
    addi r3, r3, lbl_802CA518@l
    lfd f0, 0x20(r1)
    stw r0, 0x34(r1)
    fsubs f0, f0, f4
    stw r4, 0x30(r1)
    fadds f1, f3, f0
    stw r4, 0x28(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x38(r1)
    stfs f1, 0x14(r1)
    fsubs f1, f0, f4
    lbz r0, 0x19f(r5)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x2c(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x3c(r1)
    fsubs f2, f0, f4
    lfd f0, 0x38(r1)
    fadds f3, f3, f2
    fsubs f2, f0, f4
    stfs f3, 0x18(r1)
    bl fn_80023430
    stfs f1, 0x1c(r1)
    addi r31, r1, 0x14
    L53130:
    cmplwi r29, 0x0
    beq L531C0
    lbz r0, 0x19e(r29)
    lis r4, 0x4330
    lis r3, lbl_802CA518@ha
    stw r4, 0x38(r1)
    extsb r0, r0
    lfd f4, lbl_80369088+8(r0)
    xoris r0, r0, 0x8000
    lfs f3, lbl_80369098(r0)
    stw r0, 0x3c(r1)
    addi r3, r3, lbl_802CA518@l
    lfd f0, 0x38(r1)
    stw r0, 0x2c(r1)
    fsubs f0, f0, f4
    stw r4, 0x28(r1)
    fadds f1, f3, f0
    stw r4, 0x30(r1)
    lfd f0, 0x28(r1)
    stw r4, 0x20(r1)
    stfs f1, 0x8(r1)
    fsubs f1, f0, f4
    lbz r0, 0x19f(r29)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x34(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x24(r1)
    fsubs f2, f0, f4
    lfd f0, 0x20(r1)
    fadds f3, f3, f2
    fsubs f2, f0, f4
    stfs f3, 0xc(r1)
    bl fn_80023430
    stfs f1, 0x10(r1)
    addi r30, r1, 0x8
    L531C0:
    cmplwi r31, 0x0
    beq L531EC
    cmplwi r30, 0x0
    beq L531EC
    lfs f1, 0x0(r31)
    lfs f2, 0x4(r31)
    lfs f3, 0x0(r30)
    lfs f4, 0x4(r30)
    bl fn_80059440
    lwz r3, 0x30(r28)
    stfs f1, 0x24(r3)
    L531EC:
    lwz r4, 0x30(r28)
    lwz r0, 0x8(r4)
    rlwinm. r0, r0, 0, 2, 2
    beq L5320C
    cmplwi r31, 0x0
    beq L5320C
    mr r3, r31
    b L53210
    L5320C:
    mr r3, r30
    L53210:
    cmplwi r3, 0x0
    beq L53240
    lfs f1, 0x8(r3)
    lfs f3, 0x4(r3)
    lfs f0, 0x0(r3)
    lfs f2, lbl_8036909C(r0)
    stfs f0, 0xc(r4)
    fadds f0, f2, f1
    lwz r3, 0x30(r28)
    stfs f3, 0x10(r3)
    lwz r3, 0x30(r28)
    stfs f0, 0x14(r3)
    L53240:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r28, 0x40(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80053260(...) {
    nofralloc
    stwu r1, -0x1b0(r1)
    mflr r0
    stw r0, 0x1b4(r1)
    stfd f31, 0x1a0(r1)
    psq_st f31, 0x1a8(r1), 0, 0
    stw r31, 0x19c(r1)
    stw r30, 0x198(r1)
    stw r29, 0x194(r1)
    lwz r5, 0x30(r3)
    mr r30, r3
    lfs f2, 0xc(r5)
    lfs f1, 0x10(r5)
    lfs f0, 0x14(r5)
    stfs f2, 0x8(r1)
    lfs f31, 0x18(r5)
    stfs f1, 0xc(r1)
    lwz r4, 0x8(r1)
    stfs f0, 0x10(r1)
    lwz r3, 0xc(r1)
    lwz r0, 0x10(r1)
    stw r4, 0x20(r1)
    stw r3, 0x24(r1)
    stw r0, 0x28(r1)
    lwz r0, 0x8(r5)
    lwz r31, 0x5c(r5)
    rlwinm. r0, r0, 0, 2, 2
    beq L532DC
    lwz r3, 0x34(r5)
    cmplwi r3, 0x0
    beq L532DC
    b L532E0
    L532DC:
    lwz r3, 0x30(r5)
    L532E0:
    cmplwi r3, 0x0
    bne L532F0
    li r29, 0x0
    b L532F4
    L532F0:
    lwz r29, 0x280(r3)
    L532F4:
    addi r3, r1, 0x11c
    bl fn_80201FC4
    lfs f1, lbl_803690A0(r0)
    addi r3, r1, 0xbc
    li r4, 0x58
    bl fn_80202300
    lwz r4, 0x30(r30)
    lwz r0, 0x8(r4)
    rlwinm. r0, r0, 0, 28, 28
    beq L5335C
    lfs f0, 0x28(r1)
    lis r0, 0x4330
    lfs f2, lbl_803690A4(r0)
    fctiwz f0, f0
    stw r0, 0x188(r1)
    lfd f1, lbl_80369088+8(r0)
    fmuls f31, f31, f2
    stfd f0, 0x180(r1)
    lwz r0, 0x184(r1)
    extsh r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x18c(r1)
    lfd f0, 0x188(r1)
    fsubs f0, f0, f1
    stfs f0, 0x1c(r4)
    b L53534
    L5335C:
    lwz r3, 0x2c(r4)
    lbz r0, 0x4(r3)
    clrlwi r0, r0, 30
    cmpwi r0, 0x2
    beq L53404
    bge L53450
    cmpwi r0, 0x1
    bge L53380
    b L53450
    L53380:
    lfs f0, lbl_803690A4(r0)
    cmplwi r29, 0x0
    fmuls f31, f31, f0
    beq L533BC
    mr r4, r29
    addi r3, r1, 0x14
    li r5, 0x1
    bl fn_8004E670
    lfs f2, 0x14(r1)
    lfs f1, 0x18(r1)
    lfs f0, 0x1c(r1)
    stfs f2, 0x20(r1)
    stfs f1, 0x24(r1)
    stfs f0, 0x28(r1)
    b L533CC
    L533BC:
    addi r4, r1, 0x20
    li r3, 0x0
    mr r5, r4
    bl fn_8005A1E8
    L533CC:
    lwz r3, 0x30(r30)
    lis r0, 0x4330
    stw r0, 0x180(r1)
    lfs f0, 0x1c(r3)
    lfd f1, lbl_80369088+8(r0)
    fctiwz f0, f0
    stfd f0, 0x188(r1)
    lwz r0, 0x18c(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x184(r1)
    lfd f0, 0x180(r1)
    fsubs f0, f0, f1
    stfs f0, 0x28(r1)
    b L53534
    L53404:
    lfs f1, lbl_803690A8(r0)
    lis r0, 0x4330
    lfs f0, lbl_803690AC(r0)
    stfs f1, 0x20(r1)
    lfs f2, lbl_803690A4(r0)
    stfs f0, 0x24(r1)
    lfd f1, lbl_80369088+8(r0)
    fmuls f31, f31, f2
    lfs f0, 0x1c(r4)
    stw r0, 0x180(r1)
    fctiwz f0, f0
    stfd f0, 0x188(r1)
    lwz r0, 0x18c(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x184(r1)
    lfd f0, 0x180(r1)
    fsubs f0, f0, f1
    stfs f0, 0x28(r1)
    b L53534
    L53450:
    lfs f1, lbl_803690B0(r0)
    addi r3, r1, 0x8c
    lfs f0, 0x20(r4)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lwz r5, 0x30(r30)
    addi r3, r1, 0x5c
    lfs f1, lbl_803690B0(r0)
    li r4, 0x59
    lfs f0, 0x24(r5)
    fmuls f1, f1, f0
    bl fn_80202300
    lwz r5, 0x30(r30)
    addi r3, r1, 0x2c
    lfs f1, lbl_803690B0(r0)
    li r4, 0x5a
    lfs f0, 0x28(r5)
    fmuls f1, f1, f0
    bl fn_80202300
    addi r3, r1, 0x5c
    addi r4, r1, 0x8c
    addi r5, r1, 0x11c
    bl fn_80202024
    addi r4, r1, 0x11c
    addi r3, r1, 0x2c
    mr r5, r4
    bl fn_80202024
    bl fn_80040844
    mr. r29, r3
    beq L53534
    addi r3, r29, 0x70
    addi r4, r1, 0xbc
    bl fn_80201FF0
    lbz r0, 0x68(r29)
    cmpwi r0, 0x1
    beq L53534
    bge L53534
    cmpwi r0, 0x0
    bge L534F4
    b L53534
    L534F4:
    lfd f0, lbl_803690B8(r0)
    lwz r3, 0x30(r30)
    fmul f31, f31, f0
    lwz r0, 0x8(r3)
    rlwinm. r0, r0, 0, 25, 25
    frsp f31, f31
    beq L53534
    lfs f1, 0x20(r1)
    mr r3, r29
    lfs f2, 0x24(r1)
    addi r4, r1, 0x8c
    bl fn_80043F9C
    addi r4, r1, 0xbc
    addi r3, r1, 0x8c
    mr r5, r4
    bl fn_80202024
    L53534:
    fmr f1, f31
    addi r3, r1, 0x14c
    fmr f2, f31
    fmr f3, f31
    bl fn_802025C0
    lfs f1, 0x20(r1)
    addi r3, r1, 0xec
    lfs f2, 0x24(r1)
    lfs f3, 0x28(r1)
    bl fn_80202540
    addi r3, r1, 0x14c
    addi r4, r1, 0x11c
    mr r5, r3
    bl fn_80202024
    addi r4, r1, 0x14c
    addi r3, r1, 0xbc
    mr r5, r4
    bl fn_80202024
    addi r3, r1, 0xec
    addi r4, r1, 0x14c
    addi r5, r31, 0x10
    bl fn_80202024
    psq_l f31, 0x1a8(r1), 0, 0
    lwz r0, 0x1b4(r1)
    lfd f31, 0x1a0(r1)
    lwz r31, 0x19c(r1)
    lwz r30, 0x198(r1)
    lwz r29, 0x194(r1)
    mtlr r0
    addi r1, r1, 0x1b0
    blr
}
