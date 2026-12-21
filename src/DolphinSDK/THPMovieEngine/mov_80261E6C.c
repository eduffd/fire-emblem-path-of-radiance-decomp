/* src/DolphinSDK/THPMovieEngine/mov_80261E6C.c whole-unit asm->C conversion.
   1 fn(s): fn_80261E6C; 176 instructions.
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/
extern void fn_8025CC38(...);
extern unsigned char lbl_802831E0[];
extern unsigned char lbl_8035B838[];
extern int lbl_80368AA0;
extern float lbl_8036C35C;
extern float lbl_8036C370;

asm void fn_80261E6C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lfs f0, lbl_8036C35C(r0)
    stw r0, 0x54(r1)
    mulli r0, r3, 0xf8
    fcmpo cr0, f1, f0
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    mr r30, r5
    lwz r3, lbl_80368AA0(r0)
    add r31, r3, r0
    cror eq, gt, eq
    bne L61EA4
    fmr f1, f0
    L61EA4:
    lfs f0, lbl_8036C35C(r0)
    fcmpo cr0, f2, f0
    cror eq, gt, eq
    bne L61EB8
    fmr f2, f0
    L61EB8:
    lfs f0, lbl_8036C35C(r0)
    fcmpo cr0, f3, f0
    cror eq, gt, eq
    bne L61ECC
    fmr f3, f0
    L61ECC:
    lbz r0, 0xf3(r31)
    lis r3, lbl_8035B838@ha
    addi r7, r3, lbl_8035B838@l
    lwz r8, 0xf4(r31)
    mulli r0, r0, 0xbc
    mr r3, r4
    mr r5, r30
    add r4, r7, r0
    srwi r7, r8, 31
    lwz r0, 0x54(r4)
    addi r4, r1, 0x8
    subfic r0, r0, 0x1
    cntlzw r0, r0
    srwi r8, r0, 5
    bl fn_8025CC38
    lfs f3, lbl_8036C370(r0)
    lfs f2, 0x8(r1)
    lfs f1, 0xc(r1)
    lfs f0, 0x10(r1)
    fmuls f2, f3, f2
    fmuls f1, f3, f1
    lbz r0, 0xe9(r31)
    fmuls f0, f3, f0
    fctiwz f2, f2
    cmplwi r0, 0xff
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f2, 0x30(r1)
    stfd f1, 0x38(r1)
    lwz r4, 0x34(r1)
    stfd f0, 0x40(r1)
    lwz r5, 0x3c(r1)
    lwz r6, 0x44(r1)
    beq L61F84
    lhz r3, 0x4c(r31)
    clrlwi r0, r4, 16
    cmplw r3, r0
    bne L61F84
    lhz r3, 0x4e(r31)
    clrlwi r0, r5, 16
    cmplw r3, r0
    bne L61F84
    lhz r3, 0x50(r31)
    clrlwi r0, r6, 16
    cmplw r3, r0
    beq L61FA4
    L61F84:
    sth r4, 0x4c(r31)
    li r0, 0x0
    sth r5, 0x4e(r31)
    sth r6, 0x50(r31)
    lwz r3, 0x24(r31)
    ori r3, r3, 0x1
    stw r3, 0x24(r31)
    stb r0, 0xe9(r31)
    L61FA4:
    lfs f3, lbl_8036C370(r0)
    lfs f2, 0x14(r1)
    lfs f1, 0x18(r1)
    lfs f0, 0x1c(r1)
    fmuls f2, f3, f2
    fmuls f1, f3, f1
    lbz r0, 0xea(r31)
    fmuls f0, f3, f0
    fctiwz f2, f2
    cmplwi r0, 0xff
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f2, 0x40(r1)
    stfd f1, 0x38(r1)
    lwz r4, 0x44(r1)
    stfd f0, 0x30(r1)
    lwz r5, 0x3c(r1)
    lwz r6, 0x34(r1)
    beq L62020
    lhz r3, 0x52(r31)
    clrlwi r0, r4, 16
    cmplw r3, r0
    bne L62020
    lhz r3, 0x54(r31)
    clrlwi r0, r5, 16
    cmplw r3, r0
    bne L62020
    lhz r3, 0x56(r31)
    clrlwi r0, r6, 16
    cmplw r3, r0
    beq L62040
    L62020:
    sth r4, 0x52(r31)
    li r0, 0x0
    sth r5, 0x54(r31)
    sth r6, 0x56(r31)
    lwz r3, 0x24(r31)
    ori r3, r3, 0x2
    stw r3, 0x24(r31)
    stb r0, 0xea(r31)
    L62040:
    lfs f3, lbl_8036C370(r0)
    lfs f2, 0x20(r1)
    lfs f1, 0x24(r1)
    lfs f0, 0x28(r1)
    fmuls f2, f3, f2
    fmuls f1, f3, f1
    lbz r0, 0xeb(r31)
    fmuls f0, f3, f0
    fctiwz f2, f2
    cmplwi r0, 0xff
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f2, 0x40(r1)
    stfd f1, 0x38(r1)
    lwz r4, 0x44(r1)
    stfd f0, 0x30(r1)
    lwz r5, 0x3c(r1)
    lwz r6, 0x34(r1)
    beq L620BC
    lhz r3, 0x58(r31)
    clrlwi r0, r4, 16
    cmplw r3, r0
    bne L620BC
    lhz r3, 0x5a(r31)
    clrlwi r0, r5, 16
    cmplw r3, r0
    bne L620BC
    lhz r3, 0x5c(r31)
    clrlwi r0, r6, 16
    cmplw r3, r0
    beq L620DC
    L620BC:
    sth r4, 0x58(r31)
    li r0, 0x0
    sth r5, 0x5a(r31)
    sth r6, 0x5c(r31)
    lwz r3, 0x24(r31)
    ori r3, r3, 0x4
    stw r3, 0x24(r31)
    stb r0, 0xeb(r31)
    L620DC:
    lwz r0, 0xf4(r31)
    clrrwi. r0, r0, 31
    beq L62114
    lis r3, lbl_802831E0@ha
    rlwinm r0, r30, 17, 23, 30
    addi r4, r3, lbl_802831E0@l
    lhzx r3, r4, r0
    lhzx r0, r4, r0
    sth r3, 0xd0(r31)
    subfic r0, r0, 0x20
    sth r0, 0xd2(r31)
    lwz r0, 0x24(r31)
    ori r0, r0, 0x200
    stw r0, 0x24(r31)
    L62114:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
