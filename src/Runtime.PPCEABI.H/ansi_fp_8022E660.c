/* Runtime.PPCEABI.H/ansi_fp_8022E660.s whole-unit conversion (FIED-22-Q1 lane).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195 exemplars) transcribed verbatim from the DOL
   slice in written DOL order, prologue/epilogue/blr included - the scheduler
   never runs over asm-function bodies, so the two __two_exp tail __str2dec
   inline arms (0x80230774/778, 0x80230870/874) that wall'd the source-shape
   attempts of rows 98/237 transcribe free. Dance census clean (no xoris
   0x8000 / lis 0x4330 / fsubs / fctiwz / bias lfd): the float sites are
   argument spills plus one fneg and one fcmpu, so standing order 22 does
   not hold the unit in .s. The shared 0.0 literal lbl_8036BDC8 reads through
   a named-external double scalar (row 96; dtk-owned fragment, dec2num.c
   declares the same symbol) and emits R_PPC_EMB_SDA21 addend 0. The 23
   lbl_80282B78@ha/@l pairs keep their relocs verbatim on the array extern
   (digit table defined in dec2num.c .rodata). jumptable_8029E780 is defined
   in-TU as void*[73] with (char*)__two_exp + 0xNN entries (btlanm_80033F18.c
   form: R_PPC_ADDR32 __two_exp + addend); the asm lis@ha/addi@l pair reads
   the in-TU definition. The trailing 4B gap is not emitted: mwcc .data is
   8-aligned, the table ends 4 mod 8, and mwld zero-fills the alignment
   padding before ctype.o's 8-aligned .data (printf->strtoul 4B gap at
   0x8029EE0C is the in-tree precedent). Call targets: __num2dec_internal/
   __timesdec/__two_exp same-TU extern decls (61b96b45 recipe form), the rest
   named-external.
*/

extern void __div2u(...);
extern void __mod2u(...);
extern void __num2dec_internal(...);
extern void __timesdec(...);
extern void __two_exp(...);
extern void fn_8022CC2C(...);
extern void frexp(...);
extern void ldexp(...);
extern void modf(...);
extern char lbl_80282B78[];
extern double lbl_8036BDC8;

void* jumptable_8029E780[73] = {
    (void*)((char*)__two_exp + 0x40),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x13c),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x238),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x334),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x14dc),
    (void*)((char*)__two_exp + 0x430),
    (void*)((char*)__two_exp + 0x52c),
    (void*)((char*)__two_exp + 0x628),
    (void*)((char*)__two_exp + 0x724),
    (void*)((char*)__two_exp + 0x820),
    (void*)((char*)__two_exp + 0x91c),
    (void*)((char*)__two_exp + 0xa18),
    (void*)((char*)__two_exp + 0xb14),
    (void*)((char*)__two_exp + 0xc10),
    (void*)((char*)__two_exp + 0xd08),
    (void*)((char*)__two_exp + 0xe00),
    (void*)((char*)__two_exp + 0xef8),
    (void*)((char*)__two_exp + 0xff0),
    (void*)((char*)__two_exp + 0x10ec),
    (void*)((char*)__two_exp + 0x11e8),
    (void*)((char*)__two_exp + 0x12e4),
    (void*)((char*)__two_exp + 0x13e0),
};

asm void __num2dec(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    lha r30, 0x2(r3)
    mr r3, r31
    bl __num2dec_internal
    lbz r0, 0x5(r31)
    cmplwi r0, 0x9
    bgt L2e7ec
    extsh r0, r30
    cmpwi r0, 0x24
    ble L2e6a0
    li r30, 0x24
    L2e6a0:
    extsh. r6, r30
    ble L2e78c
    lbz r0, 0x4(r31)
    cmpw r6, r0
    bge L2e78c
    add r5, r31, r6
    lbz r0, 0x5(r5)
    cmplwi r0, 0x5
    ble L2e6cc
    li r0, 0x1
    b L2e72c
    L2e6cc:
    bge L2e6d8
    li r0, -0x1
    b L2e72c
    L2e6d8:
    lbz r3, 0x4(r31)
    addi r4, r5, 0x6
    addi r3, r3, 0x5
    add r3, r31, r3
    subf r0, r4, r3
    mtctr r0
    cmplw r4, r3
    bge L2e714
    L2e6f8:
    lbz r0, 0x0(r4)
    cmplwi r0, 0x0
    beq L2e70c
    li r0, 0x1
    b L2e72c
    L2e70c:
    addi r4, r4, 0x1
    bdnz L2e6f8
    L2e714:
    lbz r0, 0x4(r5)
    clrlwi. r0, r0, 31
    beq L2e728
    li r0, 0x1
    b L2e72c
    L2e728:
    li r0, -0x1
    L2e72c:
    cmpwi r0, 0x0
    stb r6, 0x4(r31)
    blt L2e78c
    addi r5, r31, 0x5
    subi r4, r6, 0x1
    add r4, r5, r4
    li r0, 0x0
    L2e748:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L2e760
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L2e78c
    L2e760:
    cmplw r4, r5
    bne L2e780
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L2e78c
    L2e780:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L2e748
    L2e78c:
    li r5, 0x0
    b L2e7a8
    L2e794:
    lbz r4, 0x4(r31)
    addi r3, r4, 0x1
    addi r0, r4, 0x5
    stb r3, 0x4(r31)
    stbx r5, r31, r0
    L2e7a8:
    lbz r3, 0x4(r31)
    cmpw r3, r6
    blt L2e794
    lha r0, 0x2(r31)
    subi r3, r3, 0x1
    li r5, 0x0
    subf r0, r3, r0
    sth r0, 0x2(r31)
    b L2e7e0
    L2e7cc:
    addi r4, r5, 0x5
    addi r5, r5, 0x1
    lbzx r3, r31, r4
    addi r0, r3, 0x30
    stbx r0, r31, r4
    L2e7e0:
    lbz r0, 0x4(r31)
    cmpw r5, r0
    blt L2e7cc
    L2e7ec:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void __num2dec_internal(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    lfd f0, lbl_8036BDC8(r0)
    stw r0, 0xb4(r1)
    fcmpu cr0, f0, f1
    stfd f31, 0xa8(r1)
    stmw r26, 0x90(r1)
    mr r30, r3
    stfd f1, 0x8(r1)
    lwz r0, 0x8(r1)
    srwi r0, r0, 31
    extsb r31, r0
    bne L2e854
    stb r31, 0x0(r30)
    li r3, 0x0
    li r0, 0x1
    sth r3, 0x2(r30)
    stb r0, 0x4(r30)
    stb r3, 0x5(r30)
    b L2eba0
    L2e854:
    stfd f1, 0x28(r1)
    lis r0, 0x7ff0
    lwz r4, 0x28(r1)
    rlwinm r3, r4, 0, 1, 11
    cmpw r3, r0
    beq L2e87c
    bge L2e8c4
    cmpwi r3, 0x0
    beq L2e8a0
    b L2e8c4
    L2e87c:
    clrlwi. r0, r4, 12
    bne L2e890
    lwz r0, 0x2c(r1)
    cmpwi r0, 0x0
    beq L2e898
    L2e890:
    li r0, 0x1
    b L2e8c8
    L2e898:
    li r0, 0x2
    b L2e8c8
    L2e8a0:
    clrlwi. r0, r4, 12
    bne L2e8b4
    lwz r0, 0x2c(r1)
    cmpwi r0, 0x0
    beq L2e8bc
    L2e8b4:
    li r0, 0x5
    b L2e8c8
    L2e8bc:
    li r0, 0x3
    b L2e8c8
    L2e8c4:
    li r0, 0x4
    L2e8c8:
    cmpwi r0, 0x2
    bgt L2e974
    lfd f0, 0x8(r1)
    li r3, 0x0
    stb r31, 0x0(r30)
    lis r0, 0x7ff0
    li r4, 0x1
    stfd f0, 0x20(r1)
    lwz r5, 0x20(r1)
    sth r3, 0x2(r30)
    rlwinm r3, r5, 0, 1, 11
    cmpw r3, r0
    stb r4, 0x4(r30)
    beq L2e910
    bge L2e958
    cmpwi r3, 0x0
    beq L2e934
    b L2e958
    L2e910:
    clrlwi. r0, r5, 12
    bne L2e924
    lwz r0, 0x24(r1)
    cmpwi r0, 0x0
    beq L2e92c
    L2e924:
    li r0, 0x1
    b L2e95c
    L2e92c:
    li r0, 0x2
    b L2e95c
    L2e934:
    clrlwi. r0, r5, 12
    bne L2e948
    lwz r0, 0x24(r1)
    cmpwi r0, 0x0
    beq L2e950
    L2e948:
    li r0, 0x5
    b L2e95c
    L2e950:
    li r0, 0x3
    b L2e95c
    L2e958:
    li r0, 0x4
    L2e95c:
    cmpwi r0, 0x1
    li r0, 0x49
    bne L2e96c
    li r0, 0x4e
    L2e96c:
    stb r0, 0x5(r30)
    b L2eba0
    L2e974:
    extsb. r0, r31
    beq L2e984
    fneg f0, f1
    stfd f0, 0x8(r1)
    L2e984:
    lfd f1, 0x8(r1)
    addi r3, r1, 0x10
    bl frexp
    fmr f31, f1
    stfd f31, 0x18(r1)
    lwz r8, 0x1c(r1)
    cmplwi r8, 0x0
    beq L2ea10
    li r5, 0x10
    lis r3, 0x1
    li r7, 0x0
    li r6, 0x20
    mr r4, r5
    subi r3, r3, 0x1
    b L2ea04
    L2e9c0:
    and. r0, r8, r3
    bne L2e9d8
    add r7, r7, r4
    srw r8, r8, r4
    subf r6, r4, r6
    b L2e9e0
    L2e9d8:
    cmplwi r3, 0x1
    beq L2ea84
    L2e9e0:
    cmpwi r5, 0x1
    ble L2e9f4
    srwi r0, r5, 31
    add r0, r0, r5
    srawi r5, r0, 1
    L2e9f4:
    cmplwi r3, 0x1
    ble L2ea04
    srw r3, r3, r5
    subf r4, r5, r4
    L2ea04:
    cmpwi r6, 0x0
    bne L2e9c0
    b L2ea84
    L2ea10:
    lwz r0, 0x18(r1)
    li r5, 0x10
    lis r3, 0x1
    li r7, 0x0
    mr r4, r5
    oris r8, r0, 0x10
    subi r3, r3, 0x1
    li r6, 0x20
    b L2ea78
    L2ea34:
    and. r0, r8, r3
    bne L2ea4c
    add r7, r7, r4
    srw r8, r8, r4
    subf r6, r4, r6
    b L2ea54
    L2ea4c:
    cmplwi r3, 0x1
    beq L2ea80
    L2ea54:
    cmpwi r5, 0x1
    ble L2ea68
    srwi r0, r5, 31
    add r0, r0, r5
    srawi r5, r0, 1
    L2ea68:
    cmplwi r3, 0x1
    ble L2ea78
    srw r3, r3, r5
    subf r4, r5, r4
    L2ea78:
    cmpwi r6, 0x0
    bne L2ea34
    L2ea80:
    addi r7, r7, 0x20
    L2ea84:
    lwz r0, 0x10(r1)
    subfic r26, r7, 0x35
    addi r3, r1, 0x38
    subf r4, r26, r0
    bl __two_exp
    fmr f1, f31
    mr r3, r26
    bl ldexp
    addi r3, r1, 0x30
    bl modf
    lfd f1, 0x30(r1)
    bl fn_8022CC2C
    li r28, 0x0
    mr r27, r3
    mr r26, r4
    stb r28, 0x64(r1)
    xor r3, r26, r28
    xor r0, r27, r28
    or. r0, r3, r0
    bne L2eae8
    li r0, 0x1
    sth r28, 0x66(r1)
    stb r0, 0x68(r1)
    stb r28, 0x69(r1)
    b L2eb8c
    L2eae8:
    stb r28, 0x68(r1)
    addi r29, r1, 0x64
    b L2eb38
    L2eaf4:
    mr r3, r27
    mr r4, r26
    li r5, 0x0
    li r6, 0xa
    bl __mod2u
    lbz r8, 0x68(r1)
    mr r3, r27
    li r5, 0x0
    li r6, 0xa
    addi r7, r8, 0x1
    addi r0, r8, 0x5
    stb r7, 0x68(r1)
    stbx r4, r29, r0
    mr r4, r26
    bl __div2u
    mr r26, r4
    mr r27, r3
    L2eb38:
    xor r3, r26, r28
    xor r0, r27, r28
    or. r0, r3, r0
    bne L2eaf4
    lbz r3, 0x68(r1)
    addi r0, r1, 0x64
    addi r5, r1, 0x69
    addi r4, r3, 0x5
    add r4, r0, r4
    b L2eb74
    L2eb60:
    lbz r3, 0x0(r5)
    lbz r0, 0x0(r4)
    stb r0, 0x0(r5)
    addi r5, r5, 0x1
    stb r3, 0x0(r4)
    L2eb74:
    subi r4, r4, 0x1
    cmplw r5, r4
    blt L2eb60
    lbz r3, 0x68(r1)
    subi r0, r3, 0x1
    sth r0, 0x66(r1)
    L2eb8c:
    mr r3, r30
    addi r4, r1, 0x64
    addi r5, r1, 0x38
    bl __timesdec
    stb r31, 0x0(r30)
    L2eba0:
    lfd f31, 0xa8(r1)
    lmw r26, 0x90(r1)
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void __minus_dec(...) {
    nofralloc
    lwz r0, 0x0(r4)
    lwz r6, 0x4(r4)
    stw r0, 0x0(r3)
    lwz r0, 0x8(r4)
    stw r6, 0x4(r3)
    lwz r6, 0xc(r4)
    stw r0, 0x8(r3)
    lwz r0, 0x10(r4)
    stw r6, 0xc(r3)
    lwz r6, 0x14(r4)
    stw r0, 0x10(r3)
    lwz r0, 0x18(r4)
    stw r6, 0x14(r3)
    lwz r6, 0x1c(r4)
    stw r0, 0x18(r3)
    lwz r0, 0x20(r4)
    stw r6, 0x1c(r3)
    lwz r6, 0x24(r4)
    stw r0, 0x20(r3)
    lhz r0, 0x28(r4)
    stw r6, 0x24(r3)
    sth r0, 0x28(r3)
    lbz r0, 0x5(r5)
    cmplwi r0, 0x0
    beqlr
    lbz r4, 0x4(r3)
    lbz r0, 0x4(r5)
    mr r8, r4
    cmpw r4, r0
    bge L2ec34
    mr r8, r0
    L2ec34:
    lha r4, 0x2(r5)
    lha r0, 0x2(r3)
    subf r0, r4, r0
    add r8, r8, r0
    cmpwi r8, 0x24
    ble L2ec50
    li r8, 0x24
    L2ec50:
    li r7, 0x0
    b L2ec6c
    L2ec58:
    lbz r4, 0x4(r3)
    addi r6, r4, 0x1
    addi r4, r4, 0x5
    stb r6, 0x4(r3)
    stbx r7, r3, r4
    L2ec6c:
    lbz r4, 0x4(r3)
    cmpw r4, r8
    blt L2ec58
    lbz r7, 0x4(r5)
    addi r4, r3, 0x5
    add r6, r4, r8
    add r7, r7, r0
    cmpw r7, r8
    bge L2ec94
    add r6, r4, r7
    L2ec94:
    subf r7, r4, r6
    addi r9, r5, 0x5
    subf r7, r0, r7
    add r10, r9, r7
    mr r11, r10
    b L2ede8
    L2ecac:
    lbzu r8, -0x1(r6)
    lbzu r7, -0x1(r10)
    cmplw r8, r7
    bge L2edd8
    subi r12, r6, 0x1
    b L2ecc8
    L2ecc4:
    subi r12, r12, 0x1
    L2ecc8:
    lbz r7, 0x0(r12)
    cmplwi r7, 0x0
    beq L2ecc4
    cmplw r12, r6
    subf r8, r12, r6
    beq L2edd8
    srwi. r7, r8, 3
    mtctr r7
    beq L2edb8
    L2ecec:
    lbz r7, 0x0(r12)
    subi r7, r7, 0x1
    stb r7, 0x0(r12)
    lbz r7, 0x1(r12)
    addi r7, r7, 0xa
    stb r7, 0x1(r12)
    lbz r7, 0x1(r12)
    subi r7, r7, 0x1
    stb r7, 0x1(r12)
    lbz r7, 0x2(r12)
    addi r7, r7, 0xa
    stb r7, 0x2(r12)
    lbz r7, 0x2(r12)
    subi r7, r7, 0x1
    stb r7, 0x2(r12)
    lbz r7, 0x3(r12)
    addi r7, r7, 0xa
    stb r7, 0x3(r12)
    lbz r7, 0x3(r12)
    subi r7, r7, 0x1
    stb r7, 0x3(r12)
    lbz r7, 0x4(r12)
    addi r7, r7, 0xa
    stb r7, 0x4(r12)
    lbz r7, 0x4(r12)
    subi r7, r7, 0x1
    stb r7, 0x4(r12)
    lbz r7, 0x5(r12)
    addi r7, r7, 0xa
    stb r7, 0x5(r12)
    lbz r7, 0x5(r12)
    subi r7, r7, 0x1
    stb r7, 0x5(r12)
    lbz r7, 0x6(r12)
    addi r7, r7, 0xa
    stb r7, 0x6(r12)
    lbz r7, 0x6(r12)
    subi r7, r7, 0x1
    stb r7, 0x6(r12)
    lbz r7, 0x7(r12)
    addi r7, r7, 0xa
    stb r7, 0x7(r12)
    lbz r7, 0x7(r12)
    subi r7, r7, 0x1
    stb r7, 0x7(r12)
    lbz r7, 0x8(r12)
    addi r7, r7, 0xa
    stbu r7, 0x8(r12)
    bdnz L2ecec
    andi. r8, r8, 0x7
    beq L2edd8
    L2edb8:
    mtctr r8
    L2edbc:
    lbz r7, 0x0(r12)
    subi r7, r7, 0x1
    stb r7, 0x0(r12)
    lbz r7, 0x1(r12)
    addi r7, r7, 0xa
    stbu r7, 0x1(r12)
    bdnz L2edbc
    L2edd8:
    lbz r8, 0x0(r10)
    lbz r7, 0x0(r6)
    subf r7, r8, r7
    stb r7, 0x0(r6)
    L2ede8:
    cmplw r6, r4
    ble L2edf8
    cmplw r10, r9
    bgt L2ecac
    L2edf8:
    lbz r8, 0x4(r5)
    subf r9, r9, r11
    cmpw r9, r8
    bge L2efac
    lbz r7, 0x0(r11)
    li r10, 0x0
    cmplwi r7, 0x5
    bge L2ee20
    li r10, 0x1
    b L2ee70
    L2ee20:
    bne L2ee70
    addi r7, r8, 0x5
    addi r6, r11, 0x1
    add r7, r5, r7
    subf r5, r6, r7
    mtctr r5
    cmplw r6, r7
    bge L2ee54
    L2ee40:
    lbz r5, 0x0(r6)
    cmplwi r5, 0x0
    bne L2efac
    addi r6, r6, 0x1
    bdnz L2ee40
    L2ee54:
    add r5, r9, r0
    subi r6, r5, 0x1
    add r6, r4, r6
    lbz r0, 0x0(r6)
    clrlwi. r0, r0, 31
    beq L2ee70
    li r10, 0x1
    L2ee70:
    cmpwi r10, 0x0
    beq L2efac
    lbz r0, 0x0(r6)
    cmplwi r0, 0x1
    bge L2efa0
    subi r8, r6, 0x1
    b L2ee90
    L2ee8c:
    subi r8, r8, 0x1
    L2ee90:
    lbz r0, 0x0(r8)
    cmplwi r0, 0x0
    beq L2ee8c
    cmplw r8, r6
    subf r5, r8, r6
    beq L2efa0
    srwi. r0, r5, 3
    mtctr r0
    beq L2ef80
    L2eeb4:
    lbz r7, 0x0(r8)
    subi r0, r7, 0x1
    stb r0, 0x0(r8)
    lbz r7, 0x1(r8)
    addi r0, r7, 0xa
    stb r0, 0x1(r8)
    lbz r7, 0x1(r8)
    subi r0, r7, 0x1
    stb r0, 0x1(r8)
    lbz r7, 0x2(r8)
    addi r0, r7, 0xa
    stb r0, 0x2(r8)
    lbz r7, 0x2(r8)
    subi r0, r7, 0x1
    stb r0, 0x2(r8)
    lbz r7, 0x3(r8)
    addi r0, r7, 0xa
    stb r0, 0x3(r8)
    lbz r7, 0x3(r8)
    subi r0, r7, 0x1
    stb r0, 0x3(r8)
    lbz r7, 0x4(r8)
    addi r0, r7, 0xa
    stb r0, 0x4(r8)
    lbz r7, 0x4(r8)
    subi r0, r7, 0x1
    stb r0, 0x4(r8)
    lbz r7, 0x5(r8)
    addi r0, r7, 0xa
    stb r0, 0x5(r8)
    lbz r7, 0x5(r8)
    subi r0, r7, 0x1
    stb r0, 0x5(r8)
    lbz r7, 0x6(r8)
    addi r0, r7, 0xa
    stb r0, 0x6(r8)
    lbz r7, 0x6(r8)
    subi r0, r7, 0x1
    stb r0, 0x6(r8)
    lbz r7, 0x7(r8)
    addi r0, r7, 0xa
    stb r0, 0x7(r8)
    lbz r7, 0x7(r8)
    subi r0, r7, 0x1
    stb r0, 0x7(r8)
    lbz r7, 0x8(r8)
    addi r0, r7, 0xa
    stbu r0, 0x8(r8)
    bdnz L2eeb4
    andi. r5, r5, 0x7
    beq L2efa0
    L2ef80:
    mtctr r5
    L2ef84:
    lbz r7, 0x0(r8)
    subi r0, r7, 0x1
    stb r0, 0x0(r8)
    lbz r7, 0x1(r8)
    addi r0, r7, 0xa
    stbu r0, 0x1(r8)
    bdnz L2ef84
    L2efa0:
    lbz r5, 0x0(r6)
    subi r0, r5, 0x1
    stb r0, 0x0(r6)
    L2efac:
    mr r6, r4
    b L2efb8
    L2efb4:
    addi r6, r6, 0x1
    L2efb8:
    lbz r0, 0x0(r6)
    cmplwi r0, 0x0
    beq L2efb4
    cmplw r6, r4
    ble L2f078
    subf r5, r4, r6
    lha r0, 0x2(r3)
    clrlwi r7, r5, 24
    subf r0, r7, r0
    sth r0, 0x2(r3)
    lbz r0, 0x4(r3)
    add r0, r4, r0
    cmplw r6, r0
    subf r5, r6, r0
    bge L2f06c
    srwi. r0, r5, 3
    mtctr r0
    beq L2f054
    L2f000:
    lbz r0, 0x0(r6)
    stb r0, 0x0(r4)
    lbz r0, 0x1(r6)
    stb r0, 0x1(r4)
    lbz r0, 0x2(r6)
    stb r0, 0x2(r4)
    lbz r0, 0x3(r6)
    stb r0, 0x3(r4)
    lbz r0, 0x4(r6)
    stb r0, 0x4(r4)
    lbz r0, 0x5(r6)
    stb r0, 0x5(r4)
    lbz r0, 0x6(r6)
    stb r0, 0x6(r4)
    lbz r0, 0x7(r6)
    addi r6, r6, 0x8
    stb r0, 0x7(r4)
    addi r4, r4, 0x8
    bdnz L2f000
    andi. r5, r5, 0x7
    beq L2f06c
    L2f054:
    mtctr r5
    L2f058:
    lbz r0, 0x0(r6)
    addi r6, r6, 0x1
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    bdnz L2f058
    L2f06c:
    lbz r0, 0x4(r3)
    subf r0, r7, r0
    stb r0, 0x4(r3)
    L2f078:
    lbz r0, 0x4(r3)
    addi r4, r3, 0x5
    add r5, r4, r0
    subf r0, r4, r5
    mtctr r0
    cmplw r5, r4
    ble L2f0a4
    L2f094:
    lbzu r0, -0x1(r5)
    cmplwi r0, 0x0
    bne L2f0a4
    bdnz L2f094
    L2f0a4:
    subf r4, r4, r5
    addi r0, r4, 0x1
    stb r0, 0x4(r3)
    blr
}

asm void __equals_dec(...) {
    nofralloc
    lbz r5, 0x5(r3)
    cmplwi r5, 0x0
    bne L2f0d0
    lbz r0, 0x5(r4)
    cntlzw r0, r0
    srwi r3, r0, 5
    blr
    L2f0d0:
    lbz r0, 0x5(r4)
    cmplwi r0, 0x0
    bne L2f0e8
    cntlzw r0, r5
    srwi r3, r0, 5
    blr
    L2f0e8:
    lha r5, 0x2(r3)
    lha r0, 0x2(r4)
    cmpw r5, r0
    bne L2f1b8
    lbz r7, 0x4(r3)
    lbz r6, 0x4(r4)
    mr r9, r7
    cmpw r7, r6
    ble L2f110
    mr r9, r6
    L2f110:
    li r8, 0x0
    mtctr r9
    cmpwi r9, 0x0
    ble L2f144
    L2f120:
    addi r0, r8, 0x5
    lbzx r5, r3, r0
    lbzx r0, r4, r0
    cmplw r5, r0
    beq L2f13c
    li r3, 0x0
    blr
    L2f13c:
    addi r8, r8, 0x1
    bdnz L2f120
    L2f144:
    cmpw r9, r7
    bne L2f180
    subf r0, r8, r6
    mtctr r0
    cmpw r8, r6
    bge L2f1b0
    L2f15c:
    addi r0, r8, 0x5
    lbzx r0, r4, r0
    cmplwi r0, 0x0
    beq L2f174
    li r3, 0x0
    blr
    L2f174:
    addi r8, r8, 0x1
    bdnz L2f15c
    b L2f1b0
    L2f180:
    subf r0, r8, r7
    mtctr r0
    cmpw r8, r7
    bge L2f1b0
    L2f190:
    addi r0, r8, 0x5
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L2f1a8
    li r3, 0x0
    blr
    L2f1a8:
    addi r8, r8, 0x1
    bdnz L2f190
    L2f1b0:
    li r3, 0x1
    blr
    L2f1b8:
    li r3, 0x0
    blr
}

asm void __two_exp(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stw r31, 0x6c(r1)
    mr r31, r3
    stw r30, 0x68(r1)
    mr r30, r4
    addi r0, r30, 0x40
    cmplwi r0, 0x48
    bgt L3069c
    lis r3, jumptable_8029E780@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8029E780@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r0, -0x14
    lis r3, lbl_80282B78@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_80282B78@l
    stb r4, 0x0(r31)
    addi r5, r3, 0x25
    b L2f238
    L2f220:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L2f238:
    cmpwi r4, 0x24
    bge L2f24c
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L2f220
    L2f24c:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L3092c
    extsb r0, r3
    cmpwi r0, 0x5
    blt L3092c
    bgt L2f2a0
    addi r3, r5, 0x1
    b L2f284
    L2f274:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L2f2a0
    addi r3, r3, 0x1
    L2f284:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L2f274
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L3092c
    L2f2a0:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L2f2b4:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L2f2cc
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L3092c
    L2f2cc:
    cmplw r4, r5
    bne L2f2ec
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L3092c
    L2f2ec:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L2f2b4
    b L3092c
    li r0, -0x10
    lis r3, lbl_80282B78@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_80282B78@l
    stb r4, 0x0(r31)
    addi r5, r3, 0x53
    b L2f334
    L2f31c:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L2f334:
    cmpwi r4, 0x24
    bge L2f348
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L2f31c
    L2f348:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L3092c
    extsb r0, r3
    cmpwi r0, 0x5
    blt L3092c
    bgt L2f39c
    addi r3, r5, 0x1
    b L2f380
    L2f370:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L2f39c
    addi r3, r3, 0x1
    L2f380:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L2f370
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L3092c
    L2f39c:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L2f3b0:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L2f3c8
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L3092c
    L2f3c8:
    cmplw r4, r5
    bne L2f3e8
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L3092c
    L2f3e8:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L2f3b0
    b L3092c
    li r0, -0xa
    lis r3, lbl_80282B78@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_80282B78@l
    stb r4, 0x0(r31)
    addi r5, r3, 0x7a
    b L2f430
    L2f418:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L2f430:
    cmpwi r4, 0x24
    bge L2f444
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L2f418
    L2f444:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L3092c
    extsb r0, r3
    cmpwi r0, 0x5
    blt L3092c
    bgt L2f498
    addi r3, r5, 0x1
    b L2f47c
    L2f46c:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L2f498
    addi r3, r3, 0x1
    L2f47c:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L2f46c
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L3092c
    L2f498:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L2f4ac:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L2f4c4
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L3092c
    L2f4c4:
    cmplw r4, r5
    bne L2f4e4
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L3092c
    L2f4e4:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L2f4ac
    b L3092c
    li r0, -0x5
    lis r3, lbl_80282B78@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_80282B78@l
    stb r4, 0x0(r31)
    addi r5, r3, 0x92
    b L2f52c
    L2f514:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L2f52c:
    cmpwi r4, 0x24
    bge L2f540
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L2f514
    L2f540:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L3092c
    extsb r0, r3
    cmpwi r0, 0x5
    blt L3092c
    bgt L2f594
    addi r3, r5, 0x1
    b L2f578
    L2f568:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L2f594
    addi r3, r3, 0x1
    L2f578:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L2f568
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L3092c
    L2f594:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L2f5a8:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L2f5c0
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L3092c
    L2f5c0:
    cmplw r4, r5
    bne L2f5e0
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L3092c
    L2f5e0:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L2f5a8
    b L3092c
    li r0, -0x3
    lis r3, lbl_80282B78@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_80282B78@l
    stb r4, 0x0(r31)
    addi r5, r3, 0x9f
    b L2f628
    L2f610:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L2f628:
    cmpwi r4, 0x24
    bge L2f63c
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L2f610
    L2f63c:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L3092c
    extsb r0, r3
    cmpwi r0, 0x5
    blt L3092c
    bgt L2f690
    addi r3, r5, 0x1
    b L2f674
    L2f664:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L2f690
    addi r3, r3, 0x1
    L2f674:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L2f664
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L3092c
    L2f690:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L2f6a4:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L2f6bc
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L3092c
    L2f6bc:
    cmplw r4, r5
    bne L2f6dc
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L3092c
    L2f6dc:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L2f6a4
    b L3092c
    li r0, -0x3
    lis r3, lbl_80282B78@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_80282B78@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xa6
    b L2f724
    L2f70c:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L2f724:
    cmpwi r4, 0x24
    bge L2f738
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L2f70c
    L2f738:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L3092c
    extsb r0, r3
    cmpwi r0, 0x5
    blt L3092c
    bgt L2f78c
    addi r3, r5, 0x1
    b L2f770
    L2f760:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L2f78c
    addi r3, r3, 0x1
    L2f770:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L2f760
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L3092c
    L2f78c:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L2f7a0:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L2f7b8
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L3092c
    L2f7b8:
    cmplw r4, r5
    bne L2f7d8
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L3092c
    L2f7d8:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L2f7a0
    b L3092c
    li r0, -0x2
    lis r3, lbl_80282B78@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_80282B78@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xac
    b L2f820
    L2f808:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L2f820:
    cmpwi r4, 0x24
    bge L2f834
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L2f808
    L2f834:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L3092c
    extsb r0, r3
    cmpwi r0, 0x5
    blt L3092c
    bgt L2f888
    addi r3, r5, 0x1
    b L2f86c
    L2f85c:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L2f888
    addi r3, r3, 0x1
    L2f86c:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L2f85c
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L3092c
    L2f888:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L2f89c:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L2f8b4
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L3092c
    L2f8b4:
    cmplw r4, r5
    bne L2f8d4
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L3092c
    L2f8d4:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L2f89c
    b L3092c
    li r0, -0x2
    lis r3, lbl_80282B78@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_80282B78@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xb2
    b L2f91c
    L2f904:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L2f91c:
    cmpwi r4, 0x24
    bge L2f930
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L2f904
    L2f930:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L3092c
    extsb r0, r3
    cmpwi r0, 0x5
    blt L3092c
    bgt L2f984
    addi r3, r5, 0x1
    b L2f968
    L2f958:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L2f984
    addi r3, r3, 0x1
    L2f968:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L2f958
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L3092c
    L2f984:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L2f998:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L2f9b0
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L3092c
    L2f9b0:
    cmplw r4, r5
    bne L2f9d0
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L3092c
    L2f9d0:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L2f998
    b L3092c
    li r0, -0x2
    lis r3, lbl_80282B78@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_80282B78@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xb7
    b L2fa18
    L2fa00:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L2fa18:
    cmpwi r4, 0x24
    bge L2fa2c
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L2fa00
    L2fa2c:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L3092c
    extsb r0, r3
    cmpwi r0, 0x5
    blt L3092c
    bgt L2fa80
    addi r3, r5, 0x1
    b L2fa64
    L2fa54:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L2fa80
    addi r3, r3, 0x1
    L2fa64:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L2fa54
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L3092c
    L2fa80:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L2fa94:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L2faac
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L3092c
    L2faac:
    cmplw r4, r5
    bne L2facc
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L3092c
    L2facc:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L2fa94
    b L3092c
    li r0, -0x1
    lis r3, lbl_80282B78@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_80282B78@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xbb
    b L2fb14
    L2fafc:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L2fb14:
    cmpwi r4, 0x24
    bge L2fb28
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L2fafc
    L2fb28:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L3092c
    extsb r0, r3
    cmpwi r0, 0x5
    blt L3092c
    bgt L2fb7c
    addi r3, r5, 0x1
    b L2fb60
    L2fb50:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L2fb7c
    addi r3, r3, 0x1
    L2fb60:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L2fb50
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L3092c
    L2fb7c:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L2fb90:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L2fba8
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L3092c
    L2fba8:
    cmplw r4, r5
    bne L2fbc8
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L3092c
    L2fbc8:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L2fb90
    b L3092c
    li r0, -0x1
    lis r3, lbl_80282B78@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_80282B78@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xbf
    b L2fc10
    L2fbf8:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L2fc10:
    cmpwi r4, 0x24
    bge L2fc24
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L2fbf8
    L2fc24:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L3092c
    extsb r0, r3
    cmpwi r0, 0x5
    blt L3092c
    bgt L2fc78
    addi r3, r5, 0x1
    b L2fc5c
    L2fc4c:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L2fc78
    addi r3, r3, 0x1
    L2fc5c:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L2fc4c
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L3092c
    L2fc78:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L2fc8c:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L2fca4
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L3092c
    L2fca4:
    cmplw r4, r5
    bne L2fcc4
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L3092c
    L2fcc4:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L2fc8c
    b L3092c
    li r0, -0x1
    lis r3, lbl_80282B78@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_80282B78@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xc2
    b L2fd0c
    L2fcf4:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L2fd0c:
    cmpwi r4, 0x24
    bge L2fd20
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L2fcf4
    L2fd20:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L3092c
    extsb r0, r3
    cmpwi r0, 0x5
    blt L3092c
    bgt L2fd74
    addi r3, r5, 0x1
    b L2fd58
    L2fd48:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L2fd74
    addi r3, r3, 0x1
    L2fd58:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L2fd48
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L3092c
    L2fd74:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L2fd88:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L2fda0
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L3092c
    L2fda0:
    cmplw r4, r5
    bne L2fdc0
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L3092c
    L2fdc0:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L2fd88
    b L3092c
    li r4, 0x0
    lis r3, lbl_80282B78@ha
    sth r4, 0x2(r31)
    addi r3, r3, lbl_80282B78@l
    addi r5, r3, 0xc4
    stb r4, 0x0(r31)
    b L2fe04
    L2fdec:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L2fe04:
    cmpwi r4, 0x24
    bge L2fe18
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L2fdec
    L2fe18:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L3092c
    extsb r0, r3
    cmpwi r0, 0x5
    blt L3092c
    bgt L2fe6c
    addi r3, r5, 0x1
    b L2fe50
    L2fe40:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L2fe6c
    addi r3, r3, 0x1
    L2fe50:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L2fe40
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L3092c
    L2fe6c:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L2fe80:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L2fe98
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L3092c
    L2fe98:
    cmplw r4, r5
    bne L2feb8
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L3092c
    L2feb8:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L2fe80
    b L3092c
    li r4, 0x0
    lis r3, lbl_80282B78@ha
    sth r4, 0x2(r31)
    addi r3, r3, lbl_80282B78@l
    addi r5, r3, 0xc6
    stb r4, 0x0(r31)
    b L2fefc
    L2fee4:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L2fefc:
    cmpwi r4, 0x24
    bge L2ff10
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L2fee4
    L2ff10:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L3092c
    extsb r0, r3
    cmpwi r0, 0x5
    blt L3092c
    bgt L2ff64
    addi r3, r5, 0x1
    b L2ff48
    L2ff38:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L2ff64
    addi r3, r3, 0x1
    L2ff48:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L2ff38
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L3092c
    L2ff64:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L2ff78:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L2ff90
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L3092c
    L2ff90:
    cmplw r4, r5
    bne L2ffb0
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L3092c
    L2ffb0:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L2ff78
    b L3092c
    li r4, 0x0
    lis r3, lbl_80282B78@ha
    sth r4, 0x2(r31)
    addi r3, r3, lbl_80282B78@l
    addi r5, r3, 0xc8
    stb r4, 0x0(r31)
    b L2fff4
    L2ffdc:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L2fff4:
    cmpwi r4, 0x24
    bge L30008
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L2ffdc
    L30008:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L3092c
    extsb r0, r3
    cmpwi r0, 0x5
    blt L3092c
    bgt L3005c
    addi r3, r5, 0x1
    b L30040
    L30030:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L3005c
    addi r3, r3, 0x1
    L30040:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L30030
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L3092c
    L3005c:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L30070:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L30088
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L3092c
    L30088:
    cmplw r4, r5
    bne L300a8
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L3092c
    L300a8:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L30070
    b L3092c
    li r4, 0x0
    lis r3, lbl_80282B78@ha
    sth r4, 0x2(r31)
    addi r3, r3, lbl_80282B78@l
    addi r5, r3, 0xca
    stb r4, 0x0(r31)
    b L300ec
    L300d4:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L300ec:
    cmpwi r4, 0x24
    bge L30100
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L300d4
    L30100:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L3092c
    extsb r0, r3
    cmpwi r0, 0x5
    blt L3092c
    bgt L30154
    addi r3, r5, 0x1
    b L30138
    L30128:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L30154
    addi r3, r3, 0x1
    L30138:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L30128
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L3092c
    L30154:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L30168:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L30180
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L3092c
    L30180:
    cmplw r4, r5
    bne L301a0
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L3092c
    L301a0:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L30168
    b L3092c
    li r0, 0x1
    lis r3, lbl_80282B78@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_80282B78@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xcc
    b L301e8
    L301d0:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L301e8:
    cmpwi r4, 0x24
    bge L301fc
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L301d0
    L301fc:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L3092c
    extsb r0, r3
    cmpwi r0, 0x5
    blt L3092c
    bgt L30250
    addi r3, r5, 0x1
    b L30234
    L30224:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L30250
    addi r3, r3, 0x1
    L30234:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L30224
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L3092c
    L30250:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L30264:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L3027c
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L3092c
    L3027c:
    cmplw r4, r5
    bne L3029c
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L3092c
    L3029c:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L30264
    b L3092c
    li r0, 0x1
    lis r3, lbl_80282B78@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_80282B78@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xcf
    b L302e4
    L302cc:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L302e4:
    cmpwi r4, 0x24
    bge L302f8
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L302cc
    L302f8:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L3092c
    extsb r0, r3
    cmpwi r0, 0x5
    blt L3092c
    bgt L3034c
    addi r3, r5, 0x1
    b L30330
    L30320:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L3034c
    addi r3, r3, 0x1
    L30330:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L30320
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L3092c
    L3034c:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L30360:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L30378
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L3092c
    L30378:
    cmplw r4, r5
    bne L30398
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L3092c
    L30398:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L30360
    b L3092c
    li r0, 0x1
    lis r3, lbl_80282B78@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_80282B78@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xd2
    b L303e0
    L303c8:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L303e0:
    cmpwi r4, 0x24
    bge L303f4
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L303c8
    L303f4:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L3092c
    extsb r0, r3
    cmpwi r0, 0x5
    blt L3092c
    bgt L30448
    addi r3, r5, 0x1
    b L3042c
    L3041c:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L30448
    addi r3, r3, 0x1
    L3042c:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L3041c
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L3092c
    L30448:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L3045c:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L30474
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L3092c
    L30474:
    cmplw r4, r5
    bne L30494
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L3092c
    L30494:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L3045c
    b L3092c
    li r0, 0x2
    lis r3, lbl_80282B78@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_80282B78@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xd5
    b L304dc
    L304c4:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L304dc:
    cmpwi r4, 0x24
    bge L304f0
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L304c4
    L304f0:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L3092c
    extsb r0, r3
    cmpwi r0, 0x5
    blt L3092c
    bgt L30544
    addi r3, r5, 0x1
    b L30528
    L30518:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L30544
    addi r3, r3, 0x1
    L30528:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L30518
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L3092c
    L30544:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L30558:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L30570
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L3092c
    L30570:
    cmplw r4, r5
    bne L30590
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L3092c
    L30590:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L30558
    b L3092c
    li r0, 0x2
    lis r3, lbl_80282B78@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_80282B78@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xd9
    b L305d8
    L305c0:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L305d8:
    cmpwi r4, 0x24
    bge L305ec
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L305c0
    L305ec:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L3092c
    extsb r0, r3
    cmpwi r0, 0x5
    blt L3092c
    bgt L30640
    addi r3, r5, 0x1
    b L30624
    L30614:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L30640
    addi r3, r3, 0x1
    L30624:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L30614
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L3092c
    L30640:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L30654:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L3066c
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L3092c
    L3066c:
    cmplw r4, r5
    bne L3068c
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L3092c
    L3068c:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L30654
    b L3092c
    L3069c:
    srwi r0, r30, 31
    addi r3, r1, 0x34
    add r0, r0, r30
    srawi r4, r0, 1
    bl __two_exp
    addi r4, r1, 0x34
    mr r3, r31
    mr r5, r4
    bl __timesdec
    clrlwi. r0, r30, 31
    beq L3092c
    lwz r3, 0x0(r31)
    cmpwi r30, 0x0
    lwz r0, 0x4(r31)
    stw r3, 0x8(r1)
    stw r0, 0xc(r1)
    lwz r3, 0x8(r31)
    lwz r0, 0xc(r31)
    stw r3, 0x10(r1)
    stw r0, 0x14(r1)
    lwz r3, 0x10(r31)
    lwz r0, 0x14(r31)
    stw r3, 0x18(r1)
    stw r0, 0x1c(r1)
    lwz r3, 0x18(r31)
    lwz r0, 0x1c(r31)
    stw r3, 0x20(r1)
    stw r0, 0x24(r1)
    lwz r3, 0x20(r31)
    lwz r0, 0x24(r31)
    stw r3, 0x28(r1)
    stw r0, 0x2c(r1)
    lhz r0, 0x28(r31)
    sth r0, 0x30(r1)
    ble L30820
    li r5, 0x0
    lis r3, lbl_80282B78@ha
    addi r4, r3, lbl_80282B78@l
    sth r5, 0x36(r1)
    addi r3, r1, 0x34
    stb r5, 0x34(r1)
    addi r6, r4, 0xc6
    b L30760
    L30748:
    lbz r4, 0x0(r6)
    addi r0, r5, 0x5
    addi r6, r6, 0x1
    addi r5, r5, 0x1
    subi r4, r4, 0x30
    stbx r4, r3, r0
    L30760:
    cmpwi r5, 0x24
    bge L30774
    lbz r0, 0x0(r6)
    extsb. r0, r0
    bne L30748
    L30774:
    stb r5, 0x38(r1)
    lbz r3, 0x0(r6)
    extsb. r0, r3
    beq L3091c
    extsb r0, r3
    cmpwi r0, 0x5
    blt L3091c
    bgt L307c8
    addi r3, r6, 0x1
    b L307ac
    L3079c:
    extsb r0, r4
    cmpwi r0, 0x30
    bne L307c8
    addi r3, r3, 0x1
    L307ac:
    lbz r4, 0x0(r3)
    extsb. r0, r4
    bne L3079c
    addi r3, r1, 0x38
    lbzx r0, r3, r5
    clrlwi. r0, r0, 31
    beq L3091c
    L307c8:
    lbz r3, 0x38(r1)
    addi r5, r1, 0x39
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L307dc:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L307f4
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L3091c
    L307f4:
    cmplw r4, r5
    bne L30814
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x36(r1)
    addi r0, r3, 0x1
    sth r0, 0x36(r1)
    b L3091c
    L30814:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L307dc
    L30820:
    li r5, 0x0
    lis r3, lbl_80282B78@ha
    li r0, -0x1
    stb r5, 0x34(r1)
    addi r3, r3, lbl_80282B78@l
    addi r6, r3, 0xc2
    sth r0, 0x36(r1)
    addi r3, r1, 0x34
    b L3085c
    L30844:
    lbz r4, 0x0(r6)
    addi r0, r5, 0x5
    addi r6, r6, 0x1
    addi r5, r5, 0x1
    subi r4, r4, 0x30
    stbx r4, r3, r0
    L3085c:
    cmpwi r5, 0x24
    bge L30870
    lbz r0, 0x0(r6)
    extsb. r0, r0
    bne L30844
    L30870:
    stb r5, 0x38(r1)
    lbz r3, 0x0(r6)
    extsb. r0, r3
    beq L3091c
    extsb r0, r3
    cmpwi r0, 0x5
    blt L3091c
    bgt L308c4
    addi r3, r6, 0x1
    b L308a8
    L30898:
    extsb r0, r4
    cmpwi r0, 0x30
    bne L308c4
    addi r3, r3, 0x1
    L308a8:
    lbz r4, 0x0(r3)
    extsb. r0, r4
    bne L30898
    addi r3, r1, 0x38
    lbzx r0, r3, r5
    clrlwi. r0, r0, 31
    beq L3091c
    L308c4:
    lbz r3, 0x38(r1)
    addi r5, r1, 0x39
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L308d8:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L308f0
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L3091c
    L308f0:
    cmplw r4, r5
    bne L30910
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x36(r1)
    addi r0, r3, 0x1
    sth r0, 0x36(r1)
    b L3091c
    L30910:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L308d8
    L3091c:
    mr r3, r31
    addi r4, r1, 0x8
    addi r5, r1, 0x34
    bl __timesdec
    L3092c:
    lwz r0, 0x74(r1)
    lwz r31, 0x6c(r1)
    lwz r30, 0x68(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void __timesdec(...) {
    nofralloc
    stwu r1, -0x70(r1)
    lis r7, 0xcccd
    lbz r12, 0x4(r5)
    li r0, 0x0
    stmw r27, 0x5c(r1)
    addi r8, r1, 0x8
    lbz r31, 0x4(r4)
    subi r29, r12, 0x1
    subi r9, r7, 0x3333
    li r30, 0x0
    add r29, r31, r29
    addi r6, r29, 0x1
    add r6, r8, r6
    stb r0, 0x0(r3)
    mr r0, r6
    b L30aac
    L30984:
    subi r8, r12, 0x1
    subf r7, r8, r29
    subic. r7, r7, 0x1
    bge L3099c
    li r7, 0x0
    subi r8, r29, 0x1
    L3099c:
    addi r10, r8, 0x1
    subf r11, r7, r31
    cmpw r10, r11
    addi r28, r7, 0x5
    addi r27, r8, 0x5
    add r28, r4, r28
    add r27, r5, r27
    ble L309c0
    mr r10, r11
    L309c0:
    cmpwi r10, 0x0
    mr r8, r10
    ble L30a8c
    srwi. r7, r10, 3
    mtctr r7
    beq L30a6c
    L309d8:
    lbz r11, 0x0(r28)
    lbz r10, 0x0(r27)
    mullw r7, r11, r10
    lbz r11, 0x1(r28)
    lbz r10, -0x1(r27)
    add r30, r30, r7
    mullw r7, r11, r10
    lbz r11, 0x2(r28)
    lbz r10, -0x2(r27)
    add r30, r30, r7
    mullw r7, r11, r10
    lbz r11, 0x3(r28)
    lbz r10, -0x3(r27)
    add r30, r30, r7
    mullw r7, r11, r10
    lbz r11, 0x4(r28)
    lbz r10, -0x4(r27)
    add r30, r30, r7
    mullw r7, r11, r10
    lbz r11, 0x5(r28)
    lbz r10, -0x5(r27)
    add r30, r30, r7
    mullw r7, r11, r10
    lbz r11, 0x6(r28)
    lbz r10, -0x6(r27)
    add r30, r30, r7
    mullw r7, r11, r10
    lbz r11, 0x7(r28)
    lbz r10, -0x7(r27)
    addi r28, r28, 0x8
    subi r27, r27, 0x8
    add r30, r30, r7
    mullw r7, r11, r10
    add r30, r30, r7
    bdnz L309d8
    andi. r8, r8, 0x7
    beq L30a8c
    L30a6c:
    mtctr r8
    L30a70:
    lbz r11, 0x0(r28)
    addi r28, r28, 0x1
    lbz r10, 0x0(r27)
    subi r27, r27, 0x1
    mullw r7, r11, r10
    add r30, r30, r7
    bdnz L30a70
    L30a8c:
    mulhwu r8, r9, r30
    subi r29, r29, 0x1
    mr r7, r8
    srwi r8, r8, 3
    mulli r8, r8, 0xa
    subf r8, r8, r30
    srwi r30, r7, 3
    stbu r8, -0x1(r6)
    L30aac:
    cmpwi r29, 0x0
    bgt L30984
    lha r7, 0x2(r4)
    cmplwi r30, 0x0
    lha r4, 0x2(r5)
    add r4, r7, r4
    sth r4, 0x2(r3)
    beq L30adc
    stbu r30, -0x1(r6)
    lha r4, 0x2(r3)
    addi r4, r4, 0x1
    sth r4, 0x2(r3)
    L30adc:
    li r7, 0x0
    b L30af8
    L30ae4:
    lbz r5, 0x0(r6)
    addi r4, r7, 0x5
    addi r7, r7, 0x1
    addi r6, r6, 0x1
    stbx r5, r3, r4
    L30af8:
    cmpwi r7, 0x24
    bge L30b08
    cmplw r6, r0
    blt L30ae4
    L30b08:
    cmplw r6, r0
    stb r7, 0x4(r3)
    bge L30bb0
    lbz r4, 0x0(r6)
    cmplwi r4, 0x5
    blt L30bb0
    bne L30b58
    addi r5, r6, 0x1
    subf r4, r5, r0
    mtctr r4
    cmplw r5, r0
    bge L30b4c
    L30b38:
    lbz r0, 0x0(r5)
    cmplwi r0, 0x0
    bne L30b58
    addi r5, r5, 0x1
    bdnz L30b38
    L30b4c:
    lbz r0, -0x1(r6)
    clrlwi. r0, r0, 31
    beq L30bb0
    L30b58:
    lbz r4, 0x4(r3)
    addi r6, r3, 0x5
    li r0, 0x0
    subi r5, r4, 0x1
    add r5, r6, r5
    L30b6c:
    lbz r4, 0x0(r5)
    cmplwi r4, 0x9
    bge L30b84
    addi r0, r4, 0x1
    stb r0, 0x0(r5)
    b L30bb0
    L30b84:
    cmplw r5, r6
    bne L30ba4
    li r0, 0x1
    stb r0, 0x0(r5)
    lha r4, 0x2(r3)
    addi r0, r4, 0x1
    sth r0, 0x2(r3)
    b L30bb0
    L30ba4:
    stb r0, 0x0(r5)
    subi r5, r5, 0x1
    b L30b6c
    L30bb0:
    lmw r27, 0x5c(r1)
    addi r1, r1, 0x70
    blr
}
