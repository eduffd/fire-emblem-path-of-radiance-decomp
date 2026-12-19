/* game/status_8001779C.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_80017840, fn_80017998; 239 instructions; 10 local label(s).
   claim: .text       start:0x80017840 end:0x80017BFC
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C0C0(...);
extern void fn_8000C188(...);
extern void fn_80017C1C(...);
extern void fn_80059F64(...);
extern void fn_80059F78(...);
extern void fn_8005A028(...);
extern unsigned char lbl_80268324[];
extern unsigned char lbl_802841B0[];
extern int lbl_80367110;
extern float lbl_80368C88;
extern float lbl_80368C90;
extern double lbl_80368C98;

asm void fn_80017840(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stfd f30, 0x50(r1)
    psq_st f30, 0x58(r1), 0, 0
    stfd f29, 0x40(r1)
    psq_st f29, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    lis r5, lbl_802841B0@ha
    fmr f29, f1
    fmr f30, f2
    addi r0, r5, lbl_802841B0@l
    mr r30, r3
    fmr f31, f3
    mr r31, r4
    mr r3, r0
    bl fn_8000C0C0
    cmplwi r3, 0x0
    beq L17968
    xoris r4, r31, 0x8000
    lis r0, 0x4330
    stw r4, 0x24(r1)
    lis r4, lbl_80268324@ha
    addi r5, r4, lbl_80268324@l
    lbz r4, 0x44(r3)
    stw r0, 0x20(r1)
    lfd f2, lbl_80368C98(r0)
    mulli r0, r4, 0x14
    lfd f1, 0x20(r1)
    lfs f0, lbl_80368C90(r0)
    fsubs f1, f1, f2
    lwz r7, 0x0(r5)
    lwz r6, 0x4(r5)
    lwz r5, 0x8(r5)
    fdivs f0, f1, f0
    lwz r4, 0x40(r3)
    stw r7, 0x8(r1)
    stbx r30, r4, r0
    lbz r0, 0x44(r3)
    stw r6, 0xc(r1)
    fctiwz f0, f0
    mulli r0, r0, 0x14
    lwz r4, 0x40(r3)
    stfs f29, 0x8(r1)
    add r4, r4, r0
    stfd f0, 0x28(r1)
    lwz r6, 0x8(r1)
    lwz r0, 0x2c(r1)
    stw r5, 0x10(r1)
    stw r0, 0x4(r4)
    lbz r0, 0x44(r3)
    stfs f30, 0xc(r1)
    mulli r4, r0, 0x14
    lwz r0, 0x40(r3)
    stfs f31, 0x10(r1)
    lwz r5, 0xc(r1)
    stw r6, 0x14(r1)
    addi r6, r4, 0x8
    lwz r4, 0x10(r1)
    add r6, r0, r6
    stw r5, 0x18(r1)
    lfs f0, 0x14(r1)
    stw r4, 0x1c(r1)
    lfs f1, 0x18(r1)
    stfs f0, 0x0(r6)
    lfs f0, 0x1c(r1)
    stfs f1, 0x4(r6)
    stfs f0, 0x8(r6)
    lbz r4, 0x44(r3)
    addi r0, r4, 0x1
    stb r0, 0x44(r3)
    L17968:
    psq_l f31, 0x68(r1), 0, 0
    lfd f31, 0x60(r1)
    psq_l f30, 0x58(r1), 0, 0
    lfd f30, 0x50(r1)
    psq_l f29, 0x48(r1), 0, 0
    lfd f29, 0x40(r1)
    lwz r31, 0x3c(r1)
    lwz r0, 0x74(r1)
    lwz r30, 0x38(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80017998(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    lwz r3, 0x34(r3)
    addi r0, r3, 0x1
    stw r0, 0x34(r31)
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq L179CC
    lwz r0, 0x38(r31)
    stw r0, 0x34(r31)
    L179CC:
    lwz r0, 0x34(r31)
    lwz r3, 0x38(r31)
    cmpw r0, r3
    blt L179F0
    stw r3, 0x34(r31)
    mr r3, r31
    bl fn_8000C188
    li r0, 0x1
    stb r0, 0x3c(r31)
    L179F0:
    lwz r0, 0x30(r31)
    lfs f1, lbl_80368C88(r0)
    cmpwi r0, 0x2
    beq L17AC4
    bge L17A14
    cmpwi r0, 0x0
    beq L17A20
    bge L17A70
    b L17BE0
    L17A14:
    cmpwi r0, 0x4
    bge L17BE0
    b L17B18
    L17A20:
    lwz r4, 0x38(r31)
    lis r3, 0x4330
    lwz r0, 0x34(r31)
    xoris r4, r4, 0x8000
    stw r3, 0x8(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_80368C98(r0)
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    stw r4, 0x14(r1)
    fsubs f2, f0, f4
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f3, f0, f4
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    b L17BE0
    L17A70:
    lwz r3, 0x38(r31)
    lis r4, 0x4330
    lwz r0, 0x34(r31)
    xoris r5, r3, 0x8000
    stw r4, 0x18(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_80368C98(r0)
    stw r5, 0x1c(r1)
    li r3, 0x2
    lfd f0, 0x18(r1)
    stw r5, 0x14(r1)
    fsubs f2, f0, f4
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f3, f0, f4
    stw r4, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f4, f0, f4
    bl fn_80059F78
    b L17BE0
    L17AC4:
    lwz r3, 0x38(r31)
    lis r4, 0x4330
    lwz r0, 0x34(r31)
    xoris r5, r3, 0x8000
    stw r4, 0x18(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_80368C98(r0)
    stw r5, 0x1c(r1)
    li r3, 0x2
    lfd f0, 0x18(r1)
    stw r5, 0x14(r1)
    fsubs f2, f0, f4
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f3, f0, f4
    stw r4, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f4, f0, f4
    bl fn_8005A028
    b L17BE0
    L17B18:
    lwz r4, 0x38(r31)
    lwz r3, 0x34(r31)
    srwi r0, r4, 31
    add r0, r0, r4
    srawi r6, r0, 1
    cmpw r3, r6
    bge L17B80
    lis r4, 0x4330
    xoris r5, r6, 0x8000
    stw r5, 0x1c(r1)
    xoris r0, r3, 0x8000
    lfd f4, lbl_80368C98(r0)
    li r3, 0x2
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r5, 0x14(r1)
    fsubs f2, f0, f4
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f3, f0, f4
    stw r4, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f4, f0, f4
    bl fn_80059F78
    b L17BE0
    L17B80:
    subf r0, r6, r3
    lis r5, 0x4330
    xoris r6, r6, 0x8000
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x1c(r1)
    lfd f4, lbl_80368C98(r0)
    li r3, 0x2
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x14(r1)
    fsubs f1, f0, f4
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r6, 0xc(r1)
    fsubs f2, f0, f4
    stw r5, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_8005A028
    L17BE0:
    mr r3, r31
    bl fn_80017C1C
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
