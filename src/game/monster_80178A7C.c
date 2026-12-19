/* game/monster_80178A7C.s whole-unit asm->C conversion (predicate campaign).
   7 fn(s): fn_80178A7C, fn_80178AFC, fn_80178B98, fn_80178C5C, fn_80178D88, fn_80178DCC, fn_80178FFC; 499 instructions; 20 local label(s).
   claim: .text       start:0x80178A7C end:0x80179248
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80009B80(...);
extern void fn_80009B8C(...);
extern void fn_80009C0C(...);
extern void fn_80009D74(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000B908(...);
extern void fn_80010770(...);
extern void fn_80010B78(...);
extern void fn_8008AB7C(...);
extern void fn_8008BF68(...);
extern void fn_801475FC(...);
extern void fn_80166D8C(...);
extern void fn_80167190(...);
extern unsigned char lbl_80278080[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330D68[];
extern int lbl_80367110;
extern int lbl_80367240;
extern float lbl_8036AB6C;
extern float lbl_8036AB74;
extern float lbl_8036AB80;
extern float lbl_8036AB84;
extern double lbl_8036AB60;

asm void fn_80178A7C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r12, 0x4(r3)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r31, r3
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    lis r3, 0x5555
    slwi r0, r0, 1
    subf r4, r0, r31
    addi r0, r3, 0x5556
    extsh r3, r4
    mulhw r3, r0, r3
    srwi r0, r3, 31
    add r0, r3, r0
    extsh r3, r0
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80178AFC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    li r0, 0x0
    addi r3, r3, lbl_802EF4C8@l
    stw r31, 0xc(r1)
    mr r31, r4
    stb r0, 0x8(r3)
    b L78B4C
    L78B24:
    extsb r3, r4
    addi r0, r3, 0x40
    lbzx r3, r31, r0
    bl fn_8000B908
    lbz r0, 0x39(r3)
    cmplwi r0, 0x2
    bne L78B64
    lbz r3, 0x62(r31)
    addi r0, r3, 0x1
    stb r0, 0x62(r31)
    L78B4C:
    lbz r4, 0x62(r31)
    lbz r0, 0x60(r31)
    extsb r3, r4
    extsb r0, r0
    cmpw r3, r0
    blt L78B24
    L78B64:
    lbz r3, 0x62(r31)
    lbz r0, 0x60(r31)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    blt L78B84
    li r0, 0x0
    stb r0, 0x62(r31)
    L78B84:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80178B98(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r4
    b L78C2C
    L78BC0:
    addi r0, r30, 0x40
    lbzx r3, r28, r0
    bl fn_8000B908
    mr r31, r3
    lwz r3, 0x3c(r28)
    lwz r12, 0x4(r3)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    lbz r0, 0x60(r28)
    extsh r5, r3
    lwz r3, 0x3c(r28)
    extsb r4, r0
    addi r0, r4, 0x1
    lwz r12, 0x4(r3)
    divw r0, r5, r0
    lwz r12, 0x48(r12)
    extsh r29, r0
    mtctr r12
    bctrl
    addi r4, r30, 0x1
    li r0, 0x0
    mullw r4, r4, r29
    addi r30, r30, 0x1
    add r3, r4, r3
    sth r3, 0x30(r31)
    sth r0, 0x32(r31)
    L78C2C:
    lbz r0, 0x60(r28)
    extsb r0, r0
    cmpw r30, r0
    blt L78BC0
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80178C5C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    mr r31, r4
    bl fn_8000A258
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    mr r3, r30
    fmr f30, f1
    lwz r12, 0x4(r30)
    lwz r12, 0x60(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    mr r3, r30
    stw r4, 0xc(r1)
    lwz r12, 0x4(r30)
    stw r0, 0x8(r1)
    lfd f1, lbl_8036AB60(r0)
    lfd f0, 0x8(r1)
    lwz r12, 0x5c(r12)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x10(r1)
    lfd f1, lbl_8036AB60(r0)
    fmr f2, f31
    stw r3, 0x14(r1)
    fmr f3, f30
    lfs f4, lbl_8036AB6C(r0)
    lfd f0, 0x10(r1)
    fsubs f1, f0, f1
    bl fn_80009D74
    li r3, 0xff
    bl fn_80009B8C
    lbz r0, 0x2d(r31)
    li r3, 0x0
    cmplwi r0, 0x0
    bne L78D44
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    bne L78D44
    li r3, 0x1
    L78D44:
    clrlwi. r0, r3, 24
    li r3, 0x40
    beq L78D54
    li r3, 0x80
    L78D54:
    clrlwi r3, r3, 24
    bl fn_80009B80
    bl fn_8000A248
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r0, 0x44(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80178D88(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x4(r3)
    lwz r12, 0x80(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    lfs f1, lbl_8036AB80(r0)
    bl fn_80009C0C
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80178DCC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r29, r4
    mr r28, r3
    lbz r0, 0x62(r4)
    extsb r0, r0
    add r3, r29, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    mr r27, r3
    lwz r3, 0x34(r3)
    lha r26, 0x30(r27)
    lwz r12, 0x0(r3)
    lha r31, 0x32(r27)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036AB6C(r0)
    li r4, -0x1
    bl fn_80010B78
    extsh r30, r3
    lwz r3, 0x34(r27)
    srwi r0, r30, 31
    lwz r12, 0x0(r3)
    add r0, r0, r30
    srawi r0, r0, 1
    lwz r12, 0xc(r12)
    subf r0, r0, r26
    extsh r26, r0
    mtctr r12
    bctrl
    lfs f1, lbl_8036AB6C(r0)
    li r4, -0x1
    bl fn_80010770
    subfic r3, r3, 0x1c
    lha r4, 0x38(r29)
    srwi r0, r3, 31
    add r3, r0, r3
    extsh. r0, r4
    srawi r0, r3, 1
    add r0, r31, r0
    extsh r31, r0
    blt L78E8C
    lha r0, 0x3a(r29)
    cmpwi r0, 0x0
    bge L78E98
    L78E8C:
    sth r26, 0x38(r29)
    sth r31, 0x3a(r29)
    b L78EC4
    L78E98:
    add r3, r4, r26
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x38(r29)
    lha r0, 0x3a(r29)
    add r3, r0, r31
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x3a(r29)
    L78EC4:
    bl fn_8000A258
    lfs f1, lbl_8036AB80(r0)
    bl fn_80009C0C
    lbz r0, 0x2d(r29)
    li r3, 0x0
    cmplwi r0, 0x0
    bne L78EF0
    lbz r0, 0x2e(r29)
    cmplwi r0, 0x0
    bne L78EF0
    li r3, 0x1
    L78EF0:
    clrlwi. r0, r3, 24
    li r3, 0x40
    beq L78F00
    li r3, 0x80
    L78F00:
    clrlwi r3, r3, 24
    bl fn_80009B80
    bl fn_8000A248
    lbz r0, 0x2d(r29)
    li r5, 0x0
    lha r3, 0x38(r29)
    cmplwi r0, 0x0
    lha r4, 0x3a(r29)
    bne L78F34
    lbz r0, 0x2e(r29)
    cmplwi r0, 0x0
    bne L78F34
    li r5, 0x1
    L78F34:
    bl fn_8008BF68
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x94(r12)
    mtctr r12
    bctrl
    mr r31, r3
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    mr r28, r3
    bl fn_8000A258
    lfs f1, lbl_8036AB74(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lbz r0, 0x2d(r29)
    srawi r5, r30, 1
    extsh r3, r28
    lha r6, 0x38(r29)
    cmplwi r0, 0x0
    lha r4, 0x3a(r29)
    srawi r0, r3, 1
    add r3, r6, r5
    add r4, r4, r0
    extsh r5, r31
    li r6, 0x18
    li r7, 0x19
    li r8, 0x4c
    li r9, 0x0
    bne L78FC4
    lbz r0, 0x2e(r29)
    cmplwi r0, 0x0
    bne L78FC4
    li r9, 0x1
    L78FC4:
    bl fn_8008AB7C
    bl fn_8000A258
    lfs f1, lbl_8036AB84(r0)
    bl fn_80009C0C
    bl fn_8000A248
    bl fn_8000A258
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80178FFC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    lwz r5, lbl_80367110(r0)
    mr r31, r4
    li r3, 0x0
    rlwinm. r0, r5, 0, 27, 27
    beq L7903C
    rlwinm. r0, r5, 0, 26, 26
    bne L7903C
    li r3, 0x1
    L7903C:
    clrlwi. r0, r3, 24
    bne L79224
    lwz r3, lbl_80367240(r0)
    lbz r0, 0x62(r31)
    lwz r4, 0x4(r3)
    lwz r3, 0x8(r3)
    stb r0, 0x63(r31)
    xor r0, r3, r4
    and r6, r4, r0
    lbz r4, 0x62(r31)
    extsb. r0, r4
    beq L79084
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r6, r0
    beq L79084
    subi r0, r4, 0x1
    stb r0, 0x62(r31)
    L79084:
    lbz r0, 0x60(r31)
    lbz r5, 0x62(r31)
    extsb r3, r0
    extsb r4, r5
    subi r0, r3, 0x1
    cmpw r4, r0
    beq L790B8
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r6, r0
    beq L790B8
    addi r0, r5, 0x1
    stb r0, 0x62(r31)
    L790B8:
    lbz r3, 0x62(r31)
    lbz r0, 0x63(r31)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq L791A0
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L791A0
    lbz r0, 0x62(r31)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    lha r5, 0x30(r31)
    lis r4, 0x4330
    lha r3, 0x30(r3)
    lbz r0, 0x62(r31)
    add r3, r5, r3
    stw r4, 0x8(r1)
    xoris r3, r3, 0x8000
    extsb r0, r0
    stw r3, 0xc(r1)
    add r3, r31, r0
    lfd f1, lbl_8036AB60(r0)
    lfd f0, 0x8(r1)
    lbz r3, 0x40(r3)
    fsubs f31, f0, f1
    bl fn_8000B908
    lha r5, 0x32(r31)
    lis r4, 0x4330
    lha r3, 0x32(r3)
    lbz r0, 0x62(r31)
    add r3, r5, r3
    stw r4, 0x10(r1)
    xoris r3, r3, 0x8000
    extsb r0, r0
    stw r3, 0x14(r1)
    add r3, r31, r0
    lfd f1, lbl_8036AB60(r0)
    lfd f0, 0x10(r1)
    lbz r3, 0x40(r3)
    fsubs f30, f0, f1
    bl fn_8000B908
    lwz r3, 0x34(r3)
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    mr. r4, r3
    beq L791A0
    fmr f1, f31
    lis r3, lbl_80330D68@ha
    fmr f2, f30
    addi r3, r3, lbl_80330D68@l
    bl fn_80167190
    L791A0:
    lbz r0, 0x62(r31)
    lbz r4, 0x63(r31)
    extsb r3, r0
    extsb r0, r4
    cmpw r3, r0
    beq L79224
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    mr r5, r3
    lwz r3, 0x34(r3)
    mr r4, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    lbz r0, 0x62(r31)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    mr r5, r3
    lwz r3, 0x34(r3)
    mr r4, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    lis r3, lbl_80278080@ha
    li r4, 0x64
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x64e
    bl fn_801475FC
    L79224:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r0, 0x44(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
