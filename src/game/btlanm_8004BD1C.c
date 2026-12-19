/* game/btlanm_8004BD1C.s whole-unit asm->C conversion (predicate campaign).
   7 fn(s): fn_8004BD1C, fn_8004BDA8, fn_8004BE18, fn_8004BE88, fn_8004BF24, fn_8004BF80, fn_8004C00C; 225 instructions; 14 local label(s).
   claim: .text       start:0x8004BD1C end:0x8004C0A0
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8001885C(...);
extern void fn_80059440(...);
extern void fn_8005FEE8(...);
extern void fn_80060664(...);
extern void fn_8014CBD8(...);
extern unsigned char lbl_80330708[];
extern float lbl_80368FC4;
extern float lbl_80368FCC;
extern float lbl_80368FF4;
extern float lbl_80368FF8;
extern float lbl_80368FFC;
extern double lbl_80368FE0;

asm void fn_8004BD1C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    lfs f2, lbl_80368FCC(r0)
    lwz r6, 0x17c(r3)
    fmr f0, f2
    cmplwi r6, 0x0
    beq L4BD74
    lbz r5, 0xa(r6)
    lis r3, 0x4330
    lbz r0, 0xb(r6)
    extsb r5, r5
    stw r3, 0x8(r1)
    extsb r0, r0
    lfd f3, lbl_80368FE0(r0)
    xoris r5, r5, 0x8000
    stw r3, 0x10(r1)
    xoris r0, r0, 0x8000
    stw r5, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f2, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f2, f3
    fsubs f0, f0, f3
    L4BD74:
    fmuls f3, f2, f1
    lfs f4, lbl_80368FF4(r0)
    fmuls f2, f0, f1
    lfs f0, lbl_80368FCC(r0)
    fmuls f3, f3, f4
    fmuls f0, f0, f1
    fmuls f1, f2, f4
    stfs f3, 0x0(r4)
    fmuls f0, f0, f4
    stfs f1, 0x4(r4)
    stfs f0, 0x8(r4)
    addi r1, r1, 0x20
    blr
}

asm void fn_8004BDA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    fmr f3, f1
    stw r0, 0x14(r1)
    fmr f4, f2
    lfs f1, 0x4(r3)
    fcmpu cr0, f3, f1
    bne L4BE00
    lfs f0, 0x8(r3)
    fcmpu cr0, f4, f0
    bne L4BE00
    lha r3, 0x15c(r3)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_80368FE0(r0)
    stw r0, 0xc(r1)
    lfs f0, lbl_80368FF8(r0)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fdivs f1, f1, f0
    b L4BE08
    L4BE00:
    lfs f2, 0x8(r3)
    bl fn_80059440
    L4BE08:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8004BE18(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lfs f3, 0x4(r4)
    lfs f1, 0x4(r3)
    lfs f4, 0x8(r4)
    fcmpu cr0, f3, f1
    bne L4BE70
    lfs f0, 0x8(r3)
    fcmpu cr0, f4, f0
    bne L4BE70
    lha r3, 0x15c(r3)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_80368FE0(r0)
    stw r0, 0xc(r1)
    lfs f0, lbl_80368FF8(r0)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fdivs f1, f1, f0
    b L4BE78
    L4BE70:
    lfs f2, 0x8(r3)
    bl fn_80059440
    L4BE78:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8004BE88(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r4
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 27, 28
    bne L4BF10
    lfs f1, 0x4(r3)
    lis r4, 0x4330
    lfs f0, 0x8(r3)
    lis r3, lbl_80330708@ha
    fctiwz f1, f1
    stw r4, 0x10(r1)
    fctiwz f0, f0
    lfd f2, lbl_80368FE0(r0)
    stw r4, 0x20(r1)
    addi r3, r3, lbl_80330708@l
    stfd f1, 0x8(r1)
    stfd f0, 0x18(r1)
    lwz r5, 0xc(r1)
    lwz r0, 0x1c(r1)
    xoris r5, r5, 0x8000
    xoris r0, r0, 0x8000
    stw r5, 0x14(r1)
    stw r0, 0x24(r1)
    lfd f1, 0x10(r1)
    lfd f0, 0x20(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014CBD8
    clrlwi. r0, r31, 24
    beq L4BF10
    bl fn_8001885C
    L4BF10:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8004BF24(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lbz r0, 0x3(r3)
    rlwinm. r0, r0, 0, 30, 30
    beq L4BF6C
    addi r31, r3, 0x1c
    mr r3, r31
    bl fn_80060664
    cmplwi r3, 0x0
    beq L4BF6C
    lwz r0, 0x10(r3)
    cmpwi r0, 0x0
    bne L4BF6C
    lfs f1, lbl_80368FFC(r0)
    mr r3, r31
    bl fn_8005FEE8
    L4BF6C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8004BF80(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lbz r0, 0x3(r3)
    rlwinm. r0, r0, 0, 30, 30
    bne L4BFA4
    li r3, 0x1
    b L4BFF8
    L4BFA4:
    lis r4, 0x100
    lwz r5, 0x1a0(r3)
    addi r0, r4, 0xdc
    and. r0, r5, r0
    beq L4BFC0
    li r3, 0x1
    b L4BFF8
    L4BFC0:
    addi r31, r3, 0x1c
    mr r3, r31
    bl fn_80060664
    cmplwi r3, 0x0
    bne L4BFDC
    li r3, 0x1
    b L4BFF8
    L4BFDC:
    lwz r0, 0x10(r3)
    cmpwi r0, 0x0
    beq L4BFF0
    li r3, 0x1
    b L4BFF8
    L4BFF0:
    lwz r0, 0x0(r31)
    extrwi r3, r0, 1, 27
    L4BFF8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8004C00C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    lis r4, 0x4330
    lfd f3, lbl_80368FE0(r0)
    lbz r0, 0x19e(r3)
    stw r4, 0x8(r1)
    extsb r0, r0
    lfs f4, lbl_80368FC4(r0)
    xoris r0, r0, 0x8000
    lfs f1, 0x4(r3)
    stw r0, 0xc(r1)
    lfs f0, 0x10(r3)
    lfd f2, 0x8(r1)
    fadds f0, f1, f0
    fsubs f2, f2, f3
    fadds f1, f4, f2
    fcmpu cr0, f1, f0
    beq L4C058
    li r3, 0x1
    b L4C098
    L4C058:
    lbz r0, 0x19f(r3)
    stw r4, 0x8(r1)
    extsb r0, r0
    lfs f1, 0x8(r3)
    xoris r0, r0, 0x8000
    lfs f0, 0x14(r3)
    stw r0, 0xc(r1)
    fadds f0, f1, f0
    lfd f1, 0x8(r1)
    fsubs f1, f1, f3
    fadds f1, f4, f1
    fcmpu cr0, f1, f0
    mfcr r0
    extrwi r0, r0, 1, 2
    xori r0, r0, 0x1
    clrlwi r3, r0, 24
    L4C098:
    addi r1, r1, 0x10
    blr
}
