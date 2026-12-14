/* game/btlanm_8003A1E0.s whole-unit conversion (lane FIED-22-Q41).
   Every fn is a nofralloc register-asm function transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Census-confirmed shape: 38 fns,
   zero @sda21 scalar reads, zero float/dance sites, zero operand-position
   label stores. The 3 rodata/bss labels (lbl_8026A458/lbl_8026A4D0/
   lbl_80330708) and the 2 .data jumptables (jumptable_80285680/
   jumptable_802856A4, payload tree-owned in data_802832E0_head2b.s) appear
   only as lis@ha/addi@l address pairs and spell array externs verbatim
   (rows 2185/2189/2198). The 2 mtctr/bctr sites drive real jumptables and
   transcribe free. 25 bl fn_ targets + libc strcmp go extern void decls.
   24 stwu/mflr/mtlr sequences are manual frame management, transcribed
   verbatim under nofralloc.
*/

extern void fn_8000D2BC(...);
extern void fn_8000D354(...);
extern void fn_8000E0E4(...);
extern void fn_800173B4(...);
extern void fn_80019E8C(...);
extern void fn_8001CB64(...);
extern void fn_8001D580(...);
extern void fn_80037BBC(...);
extern void fn_80038A48(...);
extern void fn_80038F28(...);
extern void fn_80039408(...);
extern void fn_80091CD8(...);
extern void fn_80091D74(...);
extern void fn_80094A54(...);
extern void fn_80104410(...);
extern void fn_80105BC0(...);
extern void fn_80165E90(...);
extern void fn_801660A8(...);
extern void fn_801660C4(...);
extern void fn_8017A574(...);
extern void fn_8017A5C4(...);
extern void fn_8017A5EC(...);
extern void fn_8017A950(...);
extern void fn_8017A9B0(...);
extern void fn_8017A9DC(...);
extern void strcmp(...);
extern char jumptable_80285680[];
extern char jumptable_802856A4[];
extern unsigned char lbl_8026A458[];
extern unsigned char lbl_8026A4D0[];
extern unsigned char lbl_80330708[];

asm void fn_8003A1E0(...) {
    nofralloc
    lwz r5, 0x188(r3)
    li r6, 0x0
    lbz r0, 0x1d1(r3)
    lwz r4, 0x18c(r3)
    extrwi. r0, r0, 1, 24
    lbz r5, 0x1c(r5)
    lbz r0, 0x3d(r4)
    extsb r4, r5
    add r5, r4, r0
    beq L3a21c
    lwz r0, 0x1cc(r3)
    cmplwi r0, 0x0
    beq L3a21c
    mr r4, r6
    b L3a280
    L3a21c:
    lbz r0, 0x1d9(r3)
    extrwi. r0, r0, 1, 24
    beq L3a23c
    lwz r0, 0x1d4(r3)
    cmplwi r0, 0x0
    beq L3a23c
    li r4, 0x1
    b L3a280
    L3a23c:
    lbz r0, 0x1e1(r3)
    extrwi. r0, r0, 1, 24
    beq L3a25c
    lwz r0, 0x1dc(r3)
    cmplwi r0, 0x0
    beq L3a25c
    li r4, 0x2
    b L3a280
    L3a25c:
    lbz r0, 0x1e9(r3)
    extrwi. r0, r0, 1, 24
    beq L3a27c
    lwz r0, 0x1e4(r3)
    cmplwi r0, 0x0
    beq L3a27c
    li r4, 0x3
    b L3a280
    L3a27c:
    li r4, -0x1
    L3a280:
    extsb. r0, r4
    bge L3a290
    li r4, 0x0
    b L3a2a0
    L3a290:
    extsb r0, r4
    slwi r4, r0, 3
    addi r4, r4, 0x1cc
    add r4, r3, r4
    L3a2a0:
    cmplwi r4, 0x0
    beq L3a2b4
    lwz r4, 0x0(r4)
    lbz r0, 0x28(r4)
    extsb r6, r0
    L3a2b4:
    lbz r0, 0x1f1(r3)
    extrwi. r0, r0, 1, 24
    beq L3a2d4
    lwz r0, 0x1ec(r3)
    cmplwi r0, 0x0
    beq L3a2d4
    li r4, 0x0
    b L3a338
    L3a2d4:
    lbz r0, 0x1f9(r3)
    extrwi. r0, r0, 1, 24
    beq L3a2f4
    lwz r0, 0x1f4(r3)
    cmplwi r0, 0x0
    beq L3a2f4
    li r4, 0x1
    b L3a338
    L3a2f4:
    lbz r0, 0x201(r3)
    extrwi. r0, r0, 1, 24
    beq L3a314
    lwz r0, 0x1fc(r3)
    cmplwi r0, 0x0
    beq L3a314
    li r4, 0x2
    b L3a338
    L3a314:
    lbz r0, 0x209(r3)
    extrwi. r0, r0, 1, 24
    beq L3a334
    lwz r0, 0x204(r3)
    cmplwi r0, 0x0
    beq L3a334
    li r4, 0x3
    b L3a338
    L3a334:
    li r4, -0x1
    L3a338:
    extsb. r0, r4
    bge L3a348
    li r4, 0x0
    b L3a358
    L3a348:
    extsb r0, r4
    slwi r4, r0, 3
    addi r4, r4, 0x1ec
    add r4, r3, r4
    L3a358:
    cmplwi r4, 0x0
    beq L3a370
    lwz r4, 0x0(r4)
    lbz r0, 0x28(r4)
    add r0, r6, r0
    extsb r6, r0
    L3a370:
    lbz r3, 0x1a9(r3)
    extsb r0, r6
    add r5, r0, r5
    extsb r0, r3
    add r5, r0, r5
    cmpwi r5, 0x63
    ble L3a390
    li r5, 0x63
    L3a390:
    extsb r3, r5
    blr
}

asm void fn_8003A398(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lbz r0, 0x1a4(r3)
    extrwi. r0, r0, 3, 27
    beq L3a3c4
    li r3, 0x0
    b L3a59c
    L3a3c4:
    lwz r5, 0x18c(r30)
    addi r3, r30, 0x1bc
    lbz r0, 0x1aa(r30)
    li r4, 0xe
    lbz r31, 0x3e(r5)
    extsb r0, r0
    add r31, r31, r0
    bl fn_80105BC0
    clrlwi r5, r3, 24
    lbz r0, 0x1d1(r30)
    neg r4, r5
    li r3, 0x2
    or r4, r4, r5
    extrwi. r0, r0, 1, 24
    srawi r4, r4, 31
    li r5, 0x0
    and r3, r3, r4
    add r31, r31, r3
    beq L3a424
    lwz r0, 0x1cc(r30)
    cmplwi r0, 0x0
    beq L3a424
    mr r3, r5
    b L3a488
    L3a424:
    lbz r0, 0x1d9(r30)
    extrwi. r0, r0, 1, 24
    beq L3a444
    lwz r0, 0x1d4(r30)
    cmplwi r0, 0x0
    beq L3a444
    li r3, 0x1
    b L3a488
    L3a444:
    lbz r0, 0x1e1(r30)
    extrwi. r0, r0, 1, 24
    beq L3a464
    lwz r0, 0x1dc(r30)
    cmplwi r0, 0x0
    beq L3a464
    li r3, 0x2
    b L3a488
    L3a464:
    lbz r0, 0x1e9(r30)
    extrwi. r0, r0, 1, 24
    beq L3a484
    lwz r0, 0x1e4(r30)
    cmplwi r0, 0x0
    beq L3a484
    li r3, 0x3
    b L3a488
    L3a484:
    li r3, -0x1
    L3a488:
    extsb. r0, r3
    bge L3a498
    li r3, 0x0
    b L3a4a8
    L3a498:
    extsb r0, r3
    slwi r3, r0, 3
    addi r3, r3, 0x1cc
    add r3, r30, r3
    L3a4a8:
    cmplwi r3, 0x0
    beq L3a4bc
    lwz r3, 0x0(r3)
    lbz r0, 0x27(r3)
    extsb r5, r0
    L3a4bc:
    lbz r0, 0x1f1(r30)
    extrwi. r0, r0, 1, 24
    beq L3a4dc
    lwz r0, 0x1ec(r30)
    cmplwi r0, 0x0
    beq L3a4dc
    li r3, 0x0
    b L3a540
    L3a4dc:
    lbz r0, 0x1f9(r30)
    extrwi. r0, r0, 1, 24
    beq L3a4fc
    lwz r0, 0x1f4(r30)
    cmplwi r0, 0x0
    beq L3a4fc
    li r3, 0x1
    b L3a540
    L3a4fc:
    lbz r0, 0x201(r30)
    extrwi. r0, r0, 1, 24
    beq L3a51c
    lwz r0, 0x1fc(r30)
    cmplwi r0, 0x0
    beq L3a51c
    li r3, 0x2
    b L3a540
    L3a51c:
    lbz r0, 0x209(r30)
    extrwi. r0, r0, 1, 24
    beq L3a53c
    lwz r0, 0x204(r30)
    cmplwi r0, 0x0
    beq L3a53c
    li r3, 0x3
    b L3a540
    L3a53c:
    li r3, -0x1
    L3a540:
    extsb. r0, r3
    bge L3a550
    li r3, 0x0
    b L3a560
    L3a550:
    extsb r0, r3
    slwi r3, r0, 3
    addi r3, r3, 0x1ec
    add r3, r30, r3
    L3a560:
    cmplwi r3, 0x0
    beq L3a578
    lwz r3, 0x0(r3)
    lbz r0, 0x27(r3)
    add r0, r5, r0
    extsb r5, r0
    L3a578:
    extsb r0, r5
    add r31, r31, r0
    cmpwi r31, 0x14
    ble L3a58c
    li r31, 0x14
    L3a58c:
    cmpwi r31, 0x0
    bge L3a598
    li r31, 0x0
    L3a598:
    extsb r3, r31
    L3a59c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8003A5B4(...) {
    nofralloc
    lwz r4, 0x188(r3)
    li r6, 0x0
    lwz r5, 0x18c(r3)
    lbz r7, 0x1b(r4)
    lbz r0, 0x1d1(r3)
    lbz r4, 0x1a9(r3)
    extsb r7, r7
    extrwi. r0, r0, 1, 24
    lbz r5, 0x3c(r5)
    extsb r0, r4
    add r7, r7, r5
    add r7, r7, r0
    beq L3a5fc
    lwz r0, 0x1cc(r3)
    cmplwi r0, 0x0
    beq L3a5fc
    mr r4, r6
    b L3a660
    L3a5fc:
    lbz r0, 0x1d9(r3)
    extrwi. r0, r0, 1, 24
    beq L3a61c
    lwz r0, 0x1d4(r3)
    cmplwi r0, 0x0
    beq L3a61c
    li r4, 0x1
    b L3a660
    L3a61c:
    lbz r0, 0x1e1(r3)
    extrwi. r0, r0, 1, 24
    beq L3a63c
    lwz r0, 0x1dc(r3)
    cmplwi r0, 0x0
    beq L3a63c
    li r4, 0x2
    b L3a660
    L3a63c:
    lbz r0, 0x1e9(r3)
    extrwi. r0, r0, 1, 24
    beq L3a65c
    lwz r0, 0x1e4(r3)
    cmplwi r0, 0x0
    beq L3a65c
    li r4, 0x3
    b L3a660
    L3a65c:
    li r4, -0x1
    L3a660:
    extsb. r0, r4
    bge L3a670
    li r4, 0x0
    b L3a680
    L3a670:
    extsb r0, r4
    slwi r4, r0, 3
    addi r4, r4, 0x1cc
    add r4, r3, r4
    L3a680:
    cmplwi r4, 0x0
    beq L3a694
    lwz r4, 0x0(r4)
    lbz r0, 0x28(r4)
    extsb r6, r0
    L3a694:
    lbz r0, 0x1f1(r3)
    extrwi. r0, r0, 1, 24
    beq L3a6b4
    lwz r0, 0x1ec(r3)
    cmplwi r0, 0x0
    beq L3a6b4
    li r4, 0x0
    b L3a718
    L3a6b4:
    lbz r0, 0x1f9(r3)
    extrwi. r0, r0, 1, 24
    beq L3a6d4
    lwz r0, 0x1f4(r3)
    cmplwi r0, 0x0
    beq L3a6d4
    li r4, 0x1
    b L3a718
    L3a6d4:
    lbz r0, 0x201(r3)
    extrwi. r0, r0, 1, 24
    beq L3a6f4
    lwz r0, 0x1fc(r3)
    cmplwi r0, 0x0
    beq L3a6f4
    li r4, 0x2
    b L3a718
    L3a6f4:
    lbz r0, 0x209(r3)
    extrwi. r0, r0, 1, 24
    beq L3a714
    lwz r0, 0x204(r3)
    cmplwi r0, 0x0
    beq L3a714
    li r4, 0x3
    b L3a718
    L3a714:
    li r4, -0x1
    L3a718:
    extsb. r0, r4
    bge L3a728
    li r4, 0x0
    b L3a738
    L3a728:
    extsb r0, r4
    slwi r4, r0, 3
    addi r4, r4, 0x1ec
    add r4, r3, r4
    L3a738:
    cmplwi r4, 0x0
    beq L3a750
    lwz r3, 0x0(r4)
    lbz r0, 0x28(r3)
    add r0, r6, r0
    extsb r6, r0
    L3a750:
    extsb r0, r6
    add r7, r7, r0
    cmpwi r7, 0x63
    ble L3a764
    li r7, 0x63
    L3a764:
    cmpwi r7, 0x0
    bge L3a770
    li r7, 0x0
    L3a770:
    extsb r3, r7
    blr
}

asm void fn_8003A778(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r3
    lwz r5, 0x18c(r3)
    lwz r3, 0x188(r3)
    lbz r0, 0x4b(r5)
    lbz r4, 0x1b2(r29)
    lbz r5, 0x53(r5)
    lbz r3, 0x24(r3)
    add r0, r0, r4
    extsb r5, r5
    add r0, r3, r0
    extsb r31, r0
    cmpw r31, r5
    ble L3a7c8
    mr r31, r5
    L3a7c8:
    extsb. r0, r31
    bge L3a7d4
    li r31, 0x0
    L3a7d4:
    lbz r0, 0x1d1(r29)
    li r30, 0x0
    extrwi. r0, r0, 1, 24
    beq L3a7f8
    lwz r0, 0x1cc(r29)
    cmplwi r0, 0x0
    beq L3a7f8
    mr r3, r30
    b L3a85c
    L3a7f8:
    lbz r0, 0x1d9(r29)
    extrwi. r0, r0, 1, 24
    beq L3a818
    lwz r0, 0x1d4(r29)
    cmplwi r0, 0x0
    beq L3a818
    li r3, 0x1
    b L3a85c
    L3a818:
    lbz r0, 0x1e1(r29)
    extrwi. r0, r0, 1, 24
    beq L3a838
    lwz r0, 0x1dc(r29)
    cmplwi r0, 0x0
    beq L3a838
    li r3, 0x2
    b L3a85c
    L3a838:
    lbz r0, 0x1e9(r29)
    extrwi. r0, r0, 1, 24
    beq L3a858
    lwz r0, 0x1e4(r29)
    cmplwi r0, 0x0
    beq L3a858
    li r3, 0x3
    b L3a85c
    L3a858:
    li r3, -0x1
    L3a85c:
    extsb. r0, r3
    bge L3a86c
    li r3, 0x0
    b L3a87c
    L3a86c:
    extsb r0, r3
    slwi r3, r0, 3
    addi r3, r3, 0x1cc
    add r3, r29, r3
    L3a87c:
    cmplwi r3, 0x0
    beq L3a890
    lwz r3, 0x0(r3)
    lbz r0, 0x26(r3)
    extsb r30, r0
    L3a890:
    lbz r0, 0x1f1(r29)
    extrwi. r0, r0, 1, 24
    beq L3a8b0
    lwz r0, 0x1ec(r29)
    cmplwi r0, 0x0
    beq L3a8b0
    li r3, 0x0
    b L3a914
    L3a8b0:
    lbz r0, 0x1f9(r29)
    extrwi. r0, r0, 1, 24
    beq L3a8d0
    lwz r0, 0x1f4(r29)
    cmplwi r0, 0x0
    beq L3a8d0
    li r3, 0x1
    b L3a914
    L3a8d0:
    lbz r0, 0x201(r29)
    extrwi. r0, r0, 1, 24
    beq L3a8f0
    lwz r0, 0x1fc(r29)
    cmplwi r0, 0x0
    beq L3a8f0
    li r3, 0x2
    b L3a914
    L3a8f0:
    lbz r0, 0x209(r29)
    extrwi. r0, r0, 1, 24
    beq L3a910
    lwz r0, 0x204(r29)
    cmplwi r0, 0x0
    beq L3a910
    li r3, 0x3
    b L3a914
    L3a910:
    li r3, -0x1
    L3a914:
    extsb. r0, r3
    bge L3a924
    li r3, 0x0
    b L3a934
    L3a924:
    extsb r0, r3
    slwi r3, r0, 3
    addi r3, r3, 0x1ec
    add r3, r29, r3
    L3a934:
    cmplwi r3, 0x0
    beq L3a9bc
    lwz r4, 0x0(r3)
    lbz r0, 0x26(r4)
    add r30, r30, r0
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x2
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L3a9bc
    lwz r3, 0x18c(r29)
    lwz r3, 0xc(r3)
    cmplwi r3, 0x0
    beq L3a98c
    bl fn_8000D354
    b L3a990
    L3a98c:
    mr r3, r4
    L3a990:
    lwz r4, 0x18c(r29)
    lbz r3, 0x4b(r3)
    lbz r0, 0x4b(r4)
    extsb r3, r3
    extsb r0, r0
    subf r3, r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    subf r0, r0, r30
    extsb r30, r0
    L3a9bc:
    lbz r0, 0x1a6(r29)
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    extrwi r0, r0, 3, 24
    add r0, r30, r0
    addi r3, r3, 0x3c0
    extsb r30, r0
    bl fn_801660A8
    lwz r6, 0x188(r29)
    lhz r5, 0x228(r29)
    lhz r4, 0x58(r6)
    lbz r6, 0x55(r6)
    bl fn_801660C4
    addi r3, r1, 0x8
    addi r4, r29, 0x1bc
    bl fn_80165E90
    lwz r0, 0x8(r1)
    lbz r3, 0xc(r1)
    stw r0, 0x10(r1)
    lbz r0, 0x11(r1)
    stb r3, 0x14(r1)
    add r30, r30, r0
    add r0, r31, r30
    extsb. r3, r0
    bge L3aa24
    li r3, 0x0
    L3aa24:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8003AA40(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r3
    lwz r5, 0x18c(r3)
    lwz r3, 0x188(r3)
    lbz r0, 0x4a(r5)
    lbz r4, 0x1b1(r29)
    lbz r5, 0x52(r5)
    lbz r3, 0x23(r3)
    add r0, r0, r4
    extsb r5, r5
    add r0, r3, r0
    extsb r31, r0
    cmpw r31, r5
    ble L3aa90
    mr r31, r5
    L3aa90:
    extsb. r0, r31
    bge L3aa9c
    li r31, 0x0
    L3aa9c:
    lbz r0, 0x1d1(r29)
    li r30, 0x0
    extrwi. r0, r0, 1, 24
    beq L3aac0
    lwz r0, 0x1cc(r29)
    cmplwi r0, 0x0
    beq L3aac0
    mr r3, r30
    b L3ab24
    L3aac0:
    lbz r0, 0x1d9(r29)
    extrwi. r0, r0, 1, 24
    beq L3aae0
    lwz r0, 0x1d4(r29)
    cmplwi r0, 0x0
    beq L3aae0
    li r3, 0x1
    b L3ab24
    L3aae0:
    lbz r0, 0x1e1(r29)
    extrwi. r0, r0, 1, 24
    beq L3ab00
    lwz r0, 0x1dc(r29)
    cmplwi r0, 0x0
    beq L3ab00
    li r3, 0x2
    b L3ab24
    L3ab00:
    lbz r0, 0x1e9(r29)
    extrwi. r0, r0, 1, 24
    beq L3ab20
    lwz r0, 0x1e4(r29)
    cmplwi r0, 0x0
    beq L3ab20
    li r3, 0x3
    b L3ab24
    L3ab20:
    li r3, -0x1
    L3ab24:
    extsb. r0, r3
    bge L3ab34
    li r3, 0x0
    b L3ab44
    L3ab34:
    extsb r0, r3
    slwi r3, r0, 3
    addi r3, r3, 0x1cc
    add r3, r29, r3
    L3ab44:
    cmplwi r3, 0x0
    beq L3ab58
    lwz r3, 0x0(r3)
    lbz r0, 0x25(r3)
    extsb r30, r0
    L3ab58:
    lbz r0, 0x1f1(r29)
    extrwi. r0, r0, 1, 24
    beq L3ab78
    lwz r0, 0x1ec(r29)
    cmplwi r0, 0x0
    beq L3ab78
    li r3, 0x0
    b L3abdc
    L3ab78:
    lbz r0, 0x1f9(r29)
    extrwi. r0, r0, 1, 24
    beq L3ab98
    lwz r0, 0x1f4(r29)
    cmplwi r0, 0x0
    beq L3ab98
    li r3, 0x1
    b L3abdc
    L3ab98:
    lbz r0, 0x201(r29)
    extrwi. r0, r0, 1, 24
    beq L3abb8
    lwz r0, 0x1fc(r29)
    cmplwi r0, 0x0
    beq L3abb8
    li r3, 0x2
    b L3abdc
    L3abb8:
    lbz r0, 0x209(r29)
    extrwi. r0, r0, 1, 24
    beq L3abd8
    lwz r0, 0x204(r29)
    cmplwi r0, 0x0
    beq L3abd8
    li r3, 0x3
    b L3abdc
    L3abd8:
    li r3, -0x1
    L3abdc:
    extsb. r0, r3
    bge L3abec
    li r3, 0x0
    b L3abfc
    L3abec:
    extsb r0, r3
    slwi r3, r0, 3
    addi r3, r3, 0x1ec
    add r3, r29, r3
    L3abfc:
    cmplwi r3, 0x0
    beq L3ac84
    lwz r4, 0x0(r3)
    lbz r0, 0x25(r4)
    add r30, r30, r0
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x2
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L3ac84
    lwz r3, 0x18c(r29)
    lwz r3, 0xc(r3)
    cmplwi r3, 0x0
    beq L3ac54
    bl fn_8000D354
    b L3ac58
    L3ac54:
    mr r3, r4
    L3ac58:
    lwz r4, 0x18c(r29)
    lbz r3, 0x4a(r3)
    lbz r0, 0x4a(r4)
    extsb r3, r3
    extsb r0, r0
    subf r3, r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    subf r0, r0, r30
    extsb r30, r0
    L3ac84:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    addi r3, r3, 0x3c0
    bl fn_801660A8
    lwz r6, 0x188(r29)
    lhz r5, 0x228(r29)
    lhz r4, 0x58(r6)
    lbz r6, 0x55(r6)
    bl fn_801660C4
    addi r3, r1, 0x8
    addi r4, r29, 0x1bc
    bl fn_80165E90
    lwz r0, 0x8(r1)
    lbz r3, 0xc(r1)
    stw r0, 0x10(r1)
    lbz r0, 0x11(r1)
    stb r3, 0x14(r1)
    add r30, r30, r0
    add r0, r31, r30
    extsb. r3, r0
    bge L3acdc
    li r3, 0x0
    L3acdc:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8003ACF8(...) {
    nofralloc
    lwz r4, 0x188(r3)
    lbz r0, 0x1b0(r3)
    lbz r4, 0x22(r4)
    add r0, r4, r0
    extsb r5, r0
    cmpwi r5, 0x28
    ble L3ad18
    li r5, 0x28
    L3ad18:
    extsb. r0, r5
    bge L3ad24
    li r5, 0x0
    L3ad24:
    lbz r0, 0x1d1(r3)
    li r6, 0x0
    extrwi. r0, r0, 1, 24
    beq L3ad48
    lwz r0, 0x1cc(r3)
    cmplwi r0, 0x0
    beq L3ad48
    mr r4, r6
    b L3adac
    L3ad48:
    lbz r0, 0x1d9(r3)
    extrwi. r0, r0, 1, 24
    beq L3ad68
    lwz r0, 0x1d4(r3)
    cmplwi r0, 0x0
    beq L3ad68
    li r4, 0x1
    b L3adac
    L3ad68:
    lbz r0, 0x1e1(r3)
    extrwi. r0, r0, 1, 24
    beq L3ad88
    lwz r0, 0x1dc(r3)
    cmplwi r0, 0x0
    beq L3ad88
    li r4, 0x2
    b L3adac
    L3ad88:
    lbz r0, 0x1e9(r3)
    extrwi. r0, r0, 1, 24
    beq L3ada8
    lwz r0, 0x1e4(r3)
    cmplwi r0, 0x0
    beq L3ada8
    li r4, 0x3
    b L3adac
    L3ada8:
    li r4, -0x1
    L3adac:
    extsb. r0, r4
    bge L3adbc
    li r4, 0x0
    b L3adcc
    L3adbc:
    extsb r0, r4
    slwi r4, r0, 3
    addi r4, r4, 0x1cc
    add r4, r3, r4
    L3adcc:
    cmplwi r4, 0x0
    beq L3ade0
    lwz r4, 0x0(r4)
    lbz r0, 0x24(r4)
    extsb r6, r0
    L3ade0:
    lbz r0, 0x1f1(r3)
    extrwi. r0, r0, 1, 24
    beq L3ae00
    lwz r0, 0x1ec(r3)
    cmplwi r0, 0x0
    beq L3ae00
    li r4, 0x0
    b L3ae64
    L3ae00:
    lbz r0, 0x1f9(r3)
    extrwi. r0, r0, 1, 24
    beq L3ae20
    lwz r0, 0x1f4(r3)
    cmplwi r0, 0x0
    beq L3ae20
    li r4, 0x1
    b L3ae64
    L3ae20:
    lbz r0, 0x201(r3)
    extrwi. r0, r0, 1, 24
    beq L3ae40
    lwz r0, 0x1fc(r3)
    cmplwi r0, 0x0
    beq L3ae40
    li r4, 0x2
    b L3ae64
    L3ae40:
    lbz r0, 0x209(r3)
    extrwi. r0, r0, 1, 24
    beq L3ae60
    lwz r0, 0x204(r3)
    cmplwi r0, 0x0
    beq L3ae60
    li r4, 0x3
    b L3ae64
    L3ae60:
    li r4, -0x1
    L3ae64:
    extsb. r0, r4
    bge L3ae74
    li r4, 0x0
    b L3ae84
    L3ae74:
    extsb r0, r4
    slwi r4, r0, 3
    addi r4, r4, 0x1ec
    add r4, r3, r4
    L3ae84:
    cmplwi r4, 0x0
    beq L3ae9c
    lwz r3, 0x0(r4)
    lbz r0, 0x24(r3)
    add r0, r6, r0
    extsb r6, r0
    L3ae9c:
    add r0, r5, r6
    extsb. r3, r0
    bgelr
    li r3, 0x0
    blr
}

asm void fn_8003AEB0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r6, 0x18c(r3)
    lwz r4, 0x188(r3)
    lbz r0, 0x48(r6)
    lbz r5, 0x1af(r3)
    lbz r6, 0x50(r6)
    lbz r4, 0x21(r4)
    add r0, r0, r5
    extsb r6, r6
    add r0, r4, r0
    extsb r31, r0
    cmpw r31, r6
    ble L3aef4
    mr r31, r6
    L3aef4:
    extsb. r0, r31
    bge L3af00
    li r31, 0x0
    L3af00:
    bl fn_80038A48
    add r0, r31, r3
    extsb. r3, r0
    bge L3af14
    li r3, 0x0
    L3af14:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8003AF28(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r6, 0x18c(r3)
    lwz r4, 0x188(r3)
    lbz r0, 0x47(r6)
    lbz r5, 0x1ae(r3)
    lbz r6, 0x4f(r6)
    lbz r4, 0x20(r4)
    add r0, r0, r5
    extsb r6, r6
    add r0, r4, r0
    extsb r31, r0
    cmpw r31, r6
    ble L3af6c
    mr r31, r6
    L3af6c:
    extsb. r0, r31
    bge L3af78
    li r31, 0x0
    L3af78:
    bl fn_80038F28
    add r0, r31, r3
    extsb. r3, r0
    bge L3af8c
    li r3, 0x0
    L3af8c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8003AFA0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r3
    lwz r5, 0x18c(r3)
    lwz r3, 0x188(r3)
    lbz r0, 0x46(r5)
    lbz r4, 0x1ad(r29)
    lbz r5, 0x4e(r5)
    lbz r3, 0x1f(r3)
    add r0, r0, r4
    extsb r5, r5
    add r0, r3, r0
    extsb r31, r0
    cmpw r31, r5
    ble L3aff0
    mr r31, r5
    L3aff0:
    extsb. r0, r31
    bge L3affc
    li r31, 0x0
    L3affc:
    lbz r0, 0x1d1(r29)
    li r30, 0x0
    extrwi. r0, r0, 1, 24
    beq L3b020
    lwz r0, 0x1cc(r29)
    cmplwi r0, 0x0
    beq L3b020
    mr r3, r30
    b L3b084
    L3b020:
    lbz r0, 0x1d9(r29)
    extrwi. r0, r0, 1, 24
    beq L3b040
    lwz r0, 0x1d4(r29)
    cmplwi r0, 0x0
    beq L3b040
    li r3, 0x1
    b L3b084
    L3b040:
    lbz r0, 0x1e1(r29)
    extrwi. r0, r0, 1, 24
    beq L3b060
    lwz r0, 0x1dc(r29)
    cmplwi r0, 0x0
    beq L3b060
    li r3, 0x2
    b L3b084
    L3b060:
    lbz r0, 0x1e9(r29)
    extrwi. r0, r0, 1, 24
    beq L3b080
    lwz r0, 0x1e4(r29)
    cmplwi r0, 0x0
    beq L3b080
    li r3, 0x3
    b L3b084
    L3b080:
    li r3, -0x1
    L3b084:
    extsb. r0, r3
    bge L3b094
    li r3, 0x0
    b L3b0a4
    L3b094:
    extsb r0, r3
    slwi r3, r0, 3
    addi r3, r3, 0x1cc
    add r3, r29, r3
    L3b0a4:
    cmplwi r3, 0x0
    beq L3b0b8
    lwz r3, 0x0(r3)
    lbz r0, 0x21(r3)
    extsb r30, r0
    L3b0b8:
    lbz r0, 0x1f1(r29)
    extrwi. r0, r0, 1, 24
    beq L3b0d8
    lwz r0, 0x1ec(r29)
    cmplwi r0, 0x0
    beq L3b0d8
    li r3, 0x0
    b L3b13c
    L3b0d8:
    lbz r0, 0x1f9(r29)
    extrwi. r0, r0, 1, 24
    beq L3b0f8
    lwz r0, 0x1f4(r29)
    cmplwi r0, 0x0
    beq L3b0f8
    li r3, 0x1
    b L3b13c
    L3b0f8:
    lbz r0, 0x201(r29)
    extrwi. r0, r0, 1, 24
    beq L3b118
    lwz r0, 0x1fc(r29)
    cmplwi r0, 0x0
    beq L3b118
    li r3, 0x2
    b L3b13c
    L3b118:
    lbz r0, 0x209(r29)
    extrwi. r0, r0, 1, 24
    beq L3b138
    lwz r0, 0x204(r29)
    cmplwi r0, 0x0
    beq L3b138
    li r3, 0x3
    b L3b13c
    L3b138:
    li r3, -0x1
    L3b13c:
    extsb. r0, r3
    bge L3b14c
    li r3, 0x0
    b L3b15c
    L3b14c:
    extsb r0, r3
    slwi r3, r0, 3
    addi r3, r3, 0x1ec
    add r3, r29, r3
    L3b15c:
    cmplwi r3, 0x0
    beq L3b1e4
    lwz r4, 0x0(r3)
    lbz r0, 0x21(r4)
    add r30, r30, r0
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x2
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L3b1e4
    lwz r3, 0x18c(r29)
    lwz r3, 0xc(r3)
    cmplwi r3, 0x0
    beq L3b1b4
    bl fn_8000D354
    b L3b1b8
    L3b1b4:
    mr r3, r4
    L3b1b8:
    lwz r4, 0x18c(r29)
    lbz r3, 0x46(r3)
    lbz r0, 0x46(r4)
    extsb r3, r3
    extsb r0, r0
    subf r3, r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    subf r0, r0, r30
    extsb r30, r0
    L3b1e4:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    addi r3, r3, 0x3c0
    bl fn_801660A8
    lwz r6, 0x188(r29)
    lhz r5, 0x228(r29)
    lhz r4, 0x58(r6)
    lbz r6, 0x55(r6)
    bl fn_801660C4
    addi r3, r1, 0x8
    addi r4, r29, 0x1bc
    bl fn_80165E90
    lwz r0, 0x8(r1)
    lbz r3, 0xc(r1)
    stw r0, 0x10(r1)
    lbz r0, 0x10(r1)
    stb r3, 0x14(r1)
    add r30, r30, r0
    add r0, r31, r30
    extsb. r3, r0
    bge L3b23c
    li r3, 0x0
    L3b23c:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8003B258(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r6, 0x18c(r3)
    lwz r4, 0x188(r3)
    lbz r0, 0x45(r6)
    lbz r5, 0x1ac(r3)
    lbz r6, 0x4d(r6)
    lbz r4, 0x1e(r4)
    add r0, r0, r5
    extsb r6, r6
    add r0, r4, r0
    extsb r31, r0
    cmpw r31, r6
    ble L3b29c
    mr r31, r6
    L3b29c:
    extsb. r0, r31
    bge L3b2a8
    li r31, 0x0
    L3b2a8:
    bl fn_80039408
    add r0, r31, r3
    extsb. r3, r0
    bge L3b2bc
    li r3, 0x0
    L3b2bc:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8003B2D0(...) {
    nofralloc
    lwz r6, 0x18c(r3)
    lwz r4, 0x188(r3)
    lbz r5, 0x1ab(r3)
    lbz r0, 0x44(r6)
    lbz r6, 0x4c(r6)
    lbz r4, 0x1d(r4)
    add r0, r0, r5
    extsb r6, r6
    add r0, r4, r0
    extsb r5, r0
    cmpw r5, r6
    ble L3b304
    mr r5, r6
    L3b304:
    extsb. r0, r5
    bge L3b310
    li r5, 0x0
    L3b310:
    lbz r0, 0x1d1(r3)
    li r6, 0x0
    extrwi. r0, r0, 1, 24
    beq L3b334
    lwz r0, 0x1cc(r3)
    cmplwi r0, 0x0
    beq L3b334
    mr r4, r6
    b L3b398
    L3b334:
    lbz r0, 0x1d9(r3)
    extrwi. r0, r0, 1, 24
    beq L3b354
    lwz r0, 0x1d4(r3)
    cmplwi r0, 0x0
    beq L3b354
    li r4, 0x1
    b L3b398
    L3b354:
    lbz r0, 0x1e1(r3)
    extrwi. r0, r0, 1, 24
    beq L3b374
    lwz r0, 0x1dc(r3)
    cmplwi r0, 0x0
    beq L3b374
    li r4, 0x2
    b L3b398
    L3b374:
    lbz r0, 0x1e9(r3)
    extrwi. r0, r0, 1, 24
    beq L3b394
    lwz r0, 0x1e4(r3)
    cmplwi r0, 0x0
    beq L3b394
    li r4, 0x3
    b L3b398
    L3b394:
    li r4, -0x1
    L3b398:
    extsb. r0, r4
    bge L3b3a8
    li r4, 0x0
    b L3b3b8
    L3b3a8:
    extsb r0, r4
    slwi r4, r0, 3
    addi r4, r4, 0x1cc
    add r4, r3, r4
    L3b3b8:
    cmplwi r4, 0x0
    beq L3b3c8
    lwz r4, 0x0(r4)
    lbz r6, 0x1f(r4)
    L3b3c8:
    lbz r0, 0x1f1(r3)
    extrwi. r0, r0, 1, 24
    beq L3b3e8
    lwz r0, 0x1ec(r3)
    cmplwi r0, 0x0
    beq L3b3e8
    li r4, 0x0
    b L3b44c
    L3b3e8:
    lbz r0, 0x1f9(r3)
    extrwi. r0, r0, 1, 24
    beq L3b408
    lwz r0, 0x1f4(r3)
    cmplwi r0, 0x0
    beq L3b408
    li r4, 0x1
    b L3b44c
    L3b408:
    lbz r0, 0x201(r3)
    extrwi. r0, r0, 1, 24
    beq L3b428
    lwz r0, 0x1fc(r3)
    cmplwi r0, 0x0
    beq L3b428
    li r4, 0x2
    b L3b44c
    L3b428:
    lbz r0, 0x209(r3)
    extrwi. r0, r0, 1, 24
    beq L3b448
    lwz r0, 0x204(r3)
    cmplwi r0, 0x0
    beq L3b448
    li r4, 0x3
    b L3b44c
    L3b448:
    li r4, -0x1
    L3b44c:
    extsb. r0, r4
    bge L3b45c
    li r4, 0x0
    b L3b46c
    L3b45c:
    extsb r0, r4
    slwi r4, r0, 3
    addi r4, r4, 0x1ec
    add r4, r3, r4
    L3b46c:
    cmplwi r4, 0x0
    beq L3b484
    lwz r3, 0x0(r4)
    lbz r0, 0x1f(r3)
    add r0, r6, r0
    extsb r6, r0
    L3b484:
    add r0, r5, r6
    extsb r3, r0
    blr
}

asm void fn_8003B490(...) {
    nofralloc
    lwz r6, 0x18c(r3)
    lwz r4, 0x188(r3)
    lbz r5, 0x1b2(r3)
    lbz r0, 0x4b(r6)
    lbz r6, 0x53(r6)
    lbz r3, 0x24(r4)
    add r0, r0, r5
    extsb r6, r6
    add r0, r3, r0
    extsb r3, r0
    cmpw r3, r6
    ble L3b4c4
    mr r3, r6
    L3b4c4:
    extsb. r0, r3
    bgelr
    li r3, 0x0
    blr
}

asm void fn_8003B4D4(...) {
    nofralloc
    lwz r6, 0x18c(r3)
    lwz r4, 0x188(r3)
    lbz r5, 0x1b1(r3)
    lbz r0, 0x4a(r6)
    lbz r6, 0x52(r6)
    lbz r3, 0x23(r4)
    add r0, r0, r5
    extsb r6, r6
    add r0, r3, r0
    extsb r3, r0
    cmpw r3, r6
    ble L3b508
    mr r3, r6
    L3b508:
    extsb. r0, r3
    bgelr
    li r3, 0x0
    blr
}

asm void fn_8003B518(...) {
    nofralloc
    lwz r4, 0x188(r3)
    lbz r0, 0x1b0(r3)
    lbz r3, 0x22(r4)
    add r0, r3, r0
    extsb r3, r0
    cmpwi r3, 0x28
    ble L3b538
    li r3, 0x28
    L3b538:
    extsb. r0, r3
    bgelr
    li r3, 0x0
    blr
}

asm void fn_8003B548(...) {
    nofralloc
    lwz r6, 0x18c(r3)
    lwz r4, 0x188(r3)
    lbz r5, 0x1af(r3)
    lbz r0, 0x48(r6)
    lbz r6, 0x50(r6)
    lbz r3, 0x21(r4)
    add r0, r0, r5
    extsb r6, r6
    add r0, r3, r0
    extsb r3, r0
    cmpw r3, r6
    ble L3b57c
    mr r3, r6
    L3b57c:
    extsb. r0, r3
    bgelr
    li r3, 0x0
    blr
}

asm void fn_8003B58C(...) {
    nofralloc
    lwz r6, 0x18c(r3)
    lwz r4, 0x188(r3)
    lbz r5, 0x1ae(r3)
    lbz r0, 0x47(r6)
    lbz r6, 0x4f(r6)
    lbz r3, 0x20(r4)
    add r0, r0, r5
    extsb r6, r6
    add r0, r3, r0
    extsb r3, r0
    cmpw r3, r6
    ble L3b5c0
    mr r3, r6
    L3b5c0:
    extsb. r0, r3
    bgelr
    li r3, 0x0
    blr
}

asm void fn_8003B5D0(...) {
    nofralloc
    lwz r6, 0x18c(r3)
    lwz r4, 0x188(r3)
    lbz r5, 0x1ad(r3)
    lbz r0, 0x46(r6)
    lbz r6, 0x4e(r6)
    lbz r3, 0x1f(r4)
    add r0, r0, r5
    extsb r6, r6
    add r0, r3, r0
    extsb r3, r0
    cmpw r3, r6
    ble L3b604
    mr r3, r6
    L3b604:
    extsb. r0, r3
    bgelr
    li r3, 0x0
    blr
}

asm void fn_8003B614(...) {
    nofralloc
    lwz r6, 0x18c(r3)
    lwz r4, 0x188(r3)
    lbz r5, 0x1ac(r3)
    lbz r0, 0x45(r6)
    lbz r6, 0x4d(r6)
    lbz r3, 0x1e(r4)
    add r0, r0, r5
    extsb r6, r6
    add r0, r3, r0
    extsb r3, r0
    cmpw r3, r6
    ble L3b648
    mr r3, r6
    L3b648:
    extsb. r0, r3
    bgelr
    li r3, 0x0
    blr
}

asm void fn_8003B658(...) {
    nofralloc
    lwz r6, 0x18c(r3)
    lwz r4, 0x188(r3)
    lbz r5, 0x1ab(r3)
    lbz r0, 0x44(r6)
    lbz r6, 0x4c(r6)
    lbz r3, 0x1d(r4)
    add r0, r0, r5
    extsb r6, r6
    add r0, r3, r0
    extsb r3, r0
    cmpw r3, r6
    ble L3b68c
    mr r3, r6
    L3b68c:
    extsb. r0, r3
    bgelr
    li r3, 0x0
    blr
}

asm void fn_8003B69C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    addi r3, r3, 0x236
    stw r0, 0x14(r1)
    bl fn_800173B4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8003B6C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r4, 0x190(r3)
    mr r4, r3
    addi r3, r3, 0x236
    bl fn_800173B4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8003B6F0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, 0x0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    stw r0, 0x180(r3)
    addi r3, r28, 0x1a4
    stw r0, 0x184(r28)
    stw r0, 0x188(r28)
    stw r0, 0x18c(r28)
    stw r0, 0x190(r28)
    stw r0, 0x194(r28)
    stb r0, 0x19a(r28)
    stb r0, 0x19b(r28)
    stb r0, 0x19c(r28)
    stb r0, 0x19d(r28)
    stb r0, 0x19e(r28)
    stb r0, 0x19f(r28)
    stw r0, 0x1a0(r28)
    bl fn_80104410
    li r0, 0x0
    mr r31, r28
    stb r0, 0x1a8(r28)
    li r30, 0x0
    stb r0, 0x1b2(r28)
    stb r0, 0x1b1(r28)
    stb r0, 0x1b0(r28)
    stb r0, 0x1af(r28)
    stb r0, 0x1ae(r28)
    stb r0, 0x1ad(r28)
    stb r0, 0x1ac(r28)
    stb r0, 0x1ab(r28)
    stb r0, 0x1bb(r28)
    stb r0, 0x1ba(r28)
    stb r0, 0x1b9(r28)
    stb r0, 0x1b8(r28)
    stb r0, 0x1b7(r28)
    stb r0, 0x1b6(r28)
    stb r0, 0x1b5(r28)
    stb r0, 0x1b4(r28)
    stw r0, 0x1c8(r28)
    stw r0, 0x1c4(r28)
    stw r0, 0x1c0(r28)
    stw r0, 0x1bc(r28)
    L3b7b4:
    addi r3, r31, 0x1cc
    bl fn_8001D580
    addi r3, r31, 0x1ec
    bl fn_8001D580
    addi r30, r30, 0x1
    addi r31, r31, 0x8
    cmpwi r30, 0x4
    blt L3b7b4
    li r0, 0x0
    cmpwi r29, 0x0
    stb r0, 0x20c(r28)
    stb r0, 0x20d(r28)
    stb r0, 0x20e(r28)
    stb r0, 0x20f(r28)
    stb r0, 0x210(r28)
    stb r0, 0x211(r28)
    stb r0, 0x212(r28)
    stb r0, 0x213(r28)
    sth r0, 0x228(r28)
    sth r0, 0x22a(r28)
    sth r0, 0x22c(r28)
    sth r0, 0x22e(r28)
    sth r0, 0x230(r28)
    sth r0, 0x232(r28)
    stb r0, 0x234(r28)
    stb r0, 0x235(r28)
    blt L3b824
    stb r29, 0x198(r28)
    L3b824:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8003B844(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r4
    mr r29, r3
    li r28, 0x0
    b L3b8b8
    L3b864:
    mr r30, r29
    li r31, 0x0
    b L3b88c
    L3b870:
    lwz r3, 0x8(r30)
    cmplwi r3, 0x0
    beq L3b884
    bl fn_80019E8C
    stw r3, 0x8(r30)
    L3b884:
    addi r30, r30, 0x8
    addi r31, r31, 0x1
    L3b88c:
    lwz r0, 0x4(r29)
    cmpw r31, r0
    blt L3b870
    lwz r3, 0x0(r29)
    bl fn_80019E8C
    stw r29, 0x50(r3)
    addi r28, r28, 0x1
    lwz r0, 0x4(r29)
    slwi r3, r0, 3
    addi r0, r3, 0x8
    add r29, r29, r0
    L3b8b8:
    cmpw r28, r27
    blt L3b864
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8003B8D4(...) {
    nofralloc
    lbz r0, 0x4(r3)
    extsb r0, r0
    srawi r0, r0, 1
    stb r0, 0x4(r3)
    lbz r0, 0x5(r3)
    extsb r0, r0
    srawi r0, r0, 1
    stb r0, 0x5(r3)
    lbz r0, 0x6(r3)
    extsb r0, r0
    srawi r0, r0, 1
    stb r0, 0x6(r3)
    lbz r0, 0x7(r3)
    extsb r0, r0
    srawi r0, r0, 1
    stb r0, 0x7(r3)
    lbz r0, 0x8(r3)
    extsb r0, r0
    srawi r0, r0, 1
    stb r0, 0x8(r3)
    lbz r0, 0x9(r3)
    extsb r0, r0
    srawi r0, r0, 1
    stb r0, 0x9(r3)
    blr
}

asm void fn_8003B938(...) {
    nofralloc
    clrlwi r0, r3, 24
    cmplwi r0, 0x8
    bgt L3b9a4
    lis r3, jumptable_80285680@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80285680@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r3, 0x0
    blr
    li r3, 0x7
    blr
    li r3, 0x9
    blr
    li r3, 0x8
    blr
    li r3, 0x4
    blr
    li r3, 0x6
    blr
    li r3, 0x5
    blr
    li r3, 0x2
    blr
    li r3, 0x3
    blr
    L3b9a4:
    li r3, 0x0
    blr
}

asm void fn_8003B9AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    clrlwi r0, r3, 24
    cmplwi r0, 0x8
    bgt L3ba5c
    lis r3, jumptable_802856A4@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_802856A4@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lis r3, lbl_8026A458@ha
    addi r3, r3, lbl_8026A458@l
    addi r3, r3, 0x8
    b L3ba6c
    lis r3, lbl_8026A458@ha
    addi r3, r3, lbl_8026A458@l
    addi r3, r3, 0xf
    b L3ba6c
    lis r3, lbl_8026A458@ha
    addi r3, r3, lbl_8026A458@l
    addi r3, r3, 0x16
    b L3ba6c
    lis r3, lbl_8026A458@ha
    addi r3, r3, lbl_8026A458@l
    addi r3, r3, 0x1d
    b L3ba6c
    lis r3, lbl_8026A458@ha
    addi r3, r3, lbl_8026A458@l
    addi r3, r3, 0x25
    b L3ba6c
    lis r3, lbl_8026A458@ha
    addi r3, r3, lbl_8026A458@l
    addi r3, r3, 0x2b
    b L3ba6c
    lis r3, lbl_8026A458@ha
    addi r3, r3, lbl_8026A458@l
    addi r3, r3, 0x33
    b L3ba6c
    lis r3, lbl_8026A458@ha
    addi r3, r3, lbl_8026A458@l
    addi r3, r3, 0x3a
    b L3ba6c
    L3ba5c:
    lis r3, lbl_8026A458@ha
    addi r3, r3, lbl_8026A458@l
    addi r3, r3, 0x43
    b L3ba70
    L3ba6c:
    bl fn_8000E0E4
    L3ba70:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8003BA80(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    bne L3baa0
    li r3, 0x0
    b L3bbc0
    L3baa0:
    lis r4, lbl_8026A458@ha
    addi r4, r4, lbl_8026A458@l
    addi r4, r4, 0x44
    bl strcmp
    cmpwi r3, 0x0
    bne L3bac0
    li r3, 0x1
    b L3bbc0
    L3bac0:
    lis r4, lbl_8026A458@ha
    mr r3, r31
    addi r4, r4, lbl_8026A458@l
    addi r4, r4, 0x49
    bl strcmp
    cmpwi r3, 0x0
    bne L3bae4
    li r3, 0x2
    b L3bbc0
    L3bae4:
    lis r4, lbl_8026A458@ha
    mr r3, r31
    addi r4, r4, lbl_8026A458@l
    addi r4, r4, 0x51
    bl strcmp
    cmpwi r3, 0x0
    bne L3bb08
    li r3, 0x3
    b L3bbc0
    L3bb08:
    lis r4, lbl_8026A458@ha
    mr r3, r31
    addi r4, r4, lbl_8026A458@l
    addi r4, r4, 0x56
    bl strcmp
    cmpwi r3, 0x0
    bne L3bb2c
    li r3, 0x4
    b L3bbc0
    L3bb2c:
    lis r4, lbl_8026A458@ha
    mr r3, r31
    addi r4, r4, lbl_8026A458@l
    addi r4, r4, 0x5c
    bl strcmp
    cmpwi r3, 0x0
    bne L3bb50
    li r3, 0x5
    b L3bbc0
    L3bb50:
    lis r4, lbl_8026A458@ha
    mr r3, r31
    addi r4, r4, lbl_8026A458@l
    addi r4, r4, 0x61
    bl strcmp
    cmpwi r3, 0x0
    bne L3bb74
    li r3, 0x6
    b L3bbc0
    L3bb74:
    lis r4, lbl_8026A458@ha
    mr r3, r31
    addi r4, r4, lbl_8026A458@l
    addi r4, r4, 0x67
    bl strcmp
    cmpwi r3, 0x0
    bne L3bb98
    li r3, 0x7
    b L3bbc0
    L3bb98:
    lis r4, lbl_8026A458@ha
    mr r3, r31
    addi r4, r4, lbl_8026A458@l
    addi r4, r4, 0x6e
    bl strcmp
    neg r4, r3
    li r0, 0x8
    or r3, r4, r3
    srawi r3, r3, 31
    andc r3, r0, r3
    L3bbc0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8003BBD4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r31, 0x1bc
    stw r30, 0x8(r1)
    mr r30, r4
    li r4, 0x8
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L3bd40
    addi r3, r31, 0x1bc
    li r4, 0xa
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L3bd40
    mr r3, r31
    bl fn_80091D74
    clrlwi. r0, r3, 24
    bne L3bd40
    clrlwi. r0, r30, 24
    beq L3bc48
    addi r3, r31, 0x1bc
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L3bc5c
    b L3bd40
    L3bc48:
    addi r3, r31, 0x1bc
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L3bd40
    L3bc5c:
    lwz r4, 0x18c(r31)
    lwz r3, 0x1bc(r31)
    lwz r0, 0x1c(r4)
    andc r0, r3, r0
    stw r0, 0x1bc(r31)
    lwz r3, 0x1c0(r31)
    lwz r0, 0x20(r4)
    andc r0, r3, r0
    stw r0, 0x1c0(r31)
    lwz r3, 0x1c4(r31)
    lwz r0, 0x24(r4)
    andc r0, r3, r0
    stw r0, 0x1c4(r31)
    lwz r3, 0x1c8(r31)
    lwz r0, 0x28(r4)
    andc r0, r3, r0
    stw r0, 0x1c8(r31)
    lwz r3, 0x18c(r31)
    lwz r3, 0xc(r3)
    cmplwi r3, 0x0
    beq L3bcb8
    bl fn_8000D354
    b L3bcbc
    L3bcb8:
    li r3, 0x0
    L3bcbc:
    stw r3, 0x18c(r31)
    addi r3, r31, 0x1bc
    li r4, 0x9
    lwz r6, 0x18c(r31)
    lwz r5, 0x1bc(r31)
    lwz r0, 0x1c(r6)
    or r0, r5, r0
    stw r0, 0x1bc(r31)
    lwz r5, 0x1c0(r31)
    lwz r0, 0x20(r6)
    or r0, r5, r0
    stw r0, 0x1c0(r31)
    lwz r5, 0x1c4(r31)
    lwz r0, 0x24(r6)
    or r0, r5, r0
    stw r0, 0x1c4(r31)
    lwz r5, 0x1c8(r31)
    lwz r0, 0x28(r6)
    or r0, r5, r0
    stw r0, 0x1c8(r31)
    lwz r0, 0x1a0(r31)
    rlwinm r0, r0, 0, 19, 17
    stw r0, 0x1a0(r31)
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L3bd30
    li r0, 0x14
    stb r0, 0x19c(r31)
    b L3bd38
    L3bd30:
    li r0, 0x0
    stb r0, 0x19c(r31)
    L3bd38:
    mr r3, r31
    bl fn_80091CD8
    L3bd40:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8003BD58(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x8
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r30, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L3be38
    li r31, 0x0
    L3bd88:
    mr r3, r30
    mr r4, r31
    bl fn_80037BBC
    bl fn_8001D580
    addi r31, r31, 0x1
    cmpwi r31, 0x4
    blt L3bd88
    lwz r3, 0x18c(r30)
    li r31, 0x0
    lwz r0, 0x14(r3)
    cmplwi r0, 0x0
    beq L3bdbc
    mr r31, r0
    L3bdbc:
    cmplwi r31, 0x0
    bne L3be08
    lwz r3, 0xc(r3)
    cmplwi r3, 0x0
    beq L3bdd8
    bl fn_8000D354
    b L3bddc
    L3bdd8:
    li r3, 0x0
    L3bddc:
    lwz r0, 0x14(r3)
    cmplwi r0, 0x0
    beq L3be08
    lwz r3, 0x18c(r30)
    lwz r3, 0xc(r3)
    cmplwi r3, 0x0
    beq L3be00
    bl fn_8000D354
    b L3be04
    L3be00:
    li r3, 0x0
    L3be04:
    lwz r31, 0x14(r3)
    L3be08:
    cmplwi r31, 0x0
    beq L3be38
    mr r3, r30
    mr r4, r31
    bl fn_80094A54
    mr r3, r30
    li r4, 0x0
    bl fn_80037BBC
    lbz r0, 0x5(r3)
    li r4, 0x1
    rlwimi r0, r4, 7, 24, 24
    stb r0, 0x5(r3)
    L3be38:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8003BE50(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, 0x18c(r3)
    lwz r3, 0x1bc(r3)
    lwz r0, 0x1c(r4)
    andc r0, r3, r0
    stw r0, 0x1bc(r31)
    lwz r3, 0x1c0(r31)
    lwz r0, 0x20(r4)
    andc r0, r3, r0
    stw r0, 0x1c0(r31)
    lwz r3, 0x1c4(r31)
    lwz r0, 0x24(r4)
    andc r0, r3, r0
    stw r0, 0x1c4(r31)
    lwz r3, 0x1c8(r31)
    lwz r0, 0x28(r4)
    andc r0, r3, r0
    stw r0, 0x1c8(r31)
    lwz r3, 0x18c(r31)
    lwz r3, 0xc(r3)
    cmplwi r3, 0x0
    beq L3bec0
    bl fn_8000D354
    b L3bec4
    L3bec0:
    li r3, 0x0
    L3bec4:
    stw r3, 0x18c(r31)
    addi r3, r31, 0x1bc
    li r4, 0x9
    lwz r6, 0x18c(r31)
    lwz r5, 0x1bc(r31)
    lwz r0, 0x1c(r6)
    or r0, r5, r0
    stw r0, 0x1bc(r31)
    lwz r5, 0x1c0(r31)
    lwz r0, 0x20(r6)
    or r0, r5, r0
    stw r0, 0x1c0(r31)
    lwz r5, 0x1c4(r31)
    lwz r0, 0x24(r6)
    or r0, r5, r0
    stw r0, 0x1c4(r31)
    lwz r5, 0x1c8(r31)
    lwz r0, 0x28(r6)
    or r0, r5, r0
    stw r0, 0x1c8(r31)
    lwz r0, 0x1a0(r31)
    rlwinm r0, r0, 0, 19, 17
    stw r0, 0x1a0(r31)
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L3bf38
    li r0, 0x14
    stb r0, 0x19c(r31)
    b L3bf40
    L3bf38:
    li r0, 0x0
    stb r0, 0x19c(r31)
    L3bf40:
    mr r3, r31
    bl fn_80091CD8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8003BF5C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x8
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r31, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L3bf8c
    li r3, 0x0
    b L3c024
    L3bf8c:
    addi r3, r31, 0x1bc
    li r4, 0xa
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L3bfa8
    li r3, 0x0
    b L3c024
    L3bfa8:
    mr r3, r31
    bl fn_80091D74
    clrlwi. r0, r3, 24
    beq L3bfc0
    li r3, 0x0
    b L3c024
    L3bfc0:
    addi r3, r31, 0x1bc
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    li r3, 0x4
    beq L3bfdc
    li r3, -0x3
    L3bfdc:
    lbz r0, 0x19c(r31)
    add r0, r0, r3
    stb r0, 0x19c(r31)
    lbz r3, 0x19c(r31)
    extsb. r0, r3
    bgt L3c004
    li r0, 0x0
    li r3, 0x1
    stb r0, 0x19c(r31)
    b L3c024
    L3c004:
    extsb r0, r3
    cmpwi r0, 0x14
    blt L3c020
    li r0, 0x14
    li r3, 0x1
    stb r0, 0x19c(r31)
    b L3c024
    L3c020:
    li r3, 0x0
    L3c024:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8003C038(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x8
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r31, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L3c068
    li r3, 0x0
    b L3c100
    L3c068:
    addi r3, r31, 0x1bc
    li r4, 0xa
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L3c084
    li r3, 0x0
    b L3c100
    L3c084:
    mr r3, r31
    bl fn_80091D74
    clrlwi. r0, r3, 24
    beq L3c09c
    li r3, 0x0
    b L3c100
    L3c09c:
    addi r3, r31, 0x1bc
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    li r3, 0x2
    beq L3c0b8
    li r3, -0x1
    L3c0b8:
    lbz r0, 0x19c(r31)
    add r0, r0, r3
    stb r0, 0x19c(r31)
    lbz r3, 0x19c(r31)
    extsb. r0, r3
    bgt L3c0e0
    li r0, 0x0
    li r3, 0x1
    stb r0, 0x19c(r31)
    b L3c100
    L3c0e0:
    extsb r0, r3
    cmpwi r0, 0x14
    blt L3c0fc
    li r0, 0x14
    li r3, 0x1
    stb r0, 0x19c(r31)
    b L3c100
    L3c0fc:
    li r3, 0x0
    L3c100:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8003C114(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0xa
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r31, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L3c144
    li r3, 0x14
    b L3c148
    L3c144:
    lbz r3, 0x19c(r31)
    L3c148:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8003C15C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x9
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r31, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L3c190
    li r0, 0x14
    stb r0, 0x19c(r31)
    b L3c198
    L3c190:
    li r0, 0x0
    stb r0, 0x19c(r31)
    L3c198:
    mr r3, r31
    bl fn_80091CD8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8003C1B4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x8
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r31, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L3c208
    addi r3, r31, 0x1bc
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L3c1fc
    li r0, 0x14
    stb r0, 0x19c(r31)
    b L3c208
    L3c1fc:
    lwz r3, 0x188(r31)
    lbz r0, 0x56(r3)
    stb r0, 0x19c(r31)
    L3c208:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8003C21C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r5, 0x0
    stw r0, 0x24(r1)
    li r0, 0x10
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    stw r5, 0x238(r3)
    lis r3, lbl_8026A4D0@ha
    addi r3, r3, lbl_8026A4D0@l
    stw r5, 0x23c(r30)
    addi r3, r3, 0x8
    stw r5, 0x240(r30)
    stw r5, 0x244(r30)
    stb r5, 0x248(r30)
    stw r5, 0x24c(r30)
    stb r5, 0x250(r30)
    stb r5, 0x251(r30)
    stw r5, 0x254(r30)
    sth r5, 0x258(r30)
    sth r5, 0x25a(r30)
    stw r5, 0x25c(r30)
    stb r0, 0x260(r30)
    bl fn_8000D2BC
    mr r29, r3
    mr r3, r31
    bl fn_8017A9DC
    clrlslwi r0, r3, 24, 2
    lwzx r3, r29, r0
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L3c2b8
    lwz r3, 0x14(r3)
    li r0, 0x0
    stw r3, 0x238(r30)
    stb r0, 0x250(r30)
    L3c2b8:
    lis r3, lbl_8026A4D0@ha
    addi r3, r3, lbl_8026A4D0@l
    addi r3, r3, 0x17
    bl fn_8000D2BC
    mr r29, r3
    mr r3, r31
    bl fn_8017A9DC
    clrlslwi r0, r3, 24, 2
    lwzx r3, r29, r0
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L3c2f8
    lwz r3, 0x14(r3)
    li r0, 0x0
    stw r3, 0x23c(r30)
    stb r0, 0x251(r30)
    L3c2f8:
    lis r3, lbl_8026A4D0@ha
    addi r3, r3, lbl_8026A4D0@l
    addi r3, r3, 0x26
    bl fn_8000D2BC
    mr r29, r3
    mr r3, r31
    bl fn_8017A9DC
    clrlslwi r0, r3, 24, 2
    lwzx r3, r29, r0
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L3c330
    lwz r0, 0x0(r3)
    stw r0, 0x240(r30)
    L3c330:
    lis r3, lbl_8026A4D0@ha
    addi r3, r3, lbl_8026A4D0@l
    addi r3, r3, 0x36
    bl fn_8000D2BC
    mr r29, r3
    mr r3, r31
    bl fn_8017A9DC
    clrlslwi r0, r3, 24, 2
    lwzx r3, r29, r0
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L3c368
    lwz r0, 0x0(r3)
    stw r0, 0x244(r30)
    L3c368:
    mr r3, r31
    bl fn_8017A9DC
    stb r3, 0x250(r30)
    mr r3, r31
    bl fn_8017A9DC
    stb r3, 0x251(r30)
    mr r3, r31
    bl fn_8017A950
    stw r3, 0x254(r30)
    mr r3, r31
    bl fn_8017A9B0
    sth r3, 0x258(r30)
    mr r3, r31
    bl fn_8017A9B0
    sth r3, 0x25a(r30)
    mr r3, r31
    bl fn_8017A9DC
    stb r3, 0x248(r30)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8003C3CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0x238(r3)
    bl fn_8000D2BC
    mr r4, r3
    mr r3, r31
    lwz r0, 0x20(r4)
    clrlwi r4, r0, 24
    bl fn_8017A5EC
    lwz r3, 0x23c(r30)
    bl fn_8000D2BC
    mr r4, r3
    mr r3, r31
    lwz r0, 0x20(r4)
    clrlwi r4, r0, 24
    bl fn_8017A5EC
    lwz r3, 0x240(r30)
    bl fn_8000D2BC
    mr r4, r3
    mr r3, r31
    lbz r4, 0x4(r4)
    bl fn_8017A5EC
    lwz r3, 0x244(r30)
    bl fn_8000D2BC
    mr r4, r3
    mr r3, r31
    lbz r4, 0x4(r4)
    bl fn_8017A5EC
    lbz r4, 0x250(r30)
    mr r3, r31
    bl fn_8017A5EC
    lbz r4, 0x251(r30)
    mr r3, r31
    bl fn_8017A5EC
    lwz r4, 0x254(r30)
    mr r3, r31
    bl fn_8017A574
    lhz r4, 0x258(r30)
    mr r3, r31
    bl fn_8017A5C4
    lhz r4, 0x25a(r30)
    mr r3, r31
    bl fn_8017A5C4
    lbz r4, 0x248(r30)
    mr r3, r31
    bl fn_8017A5EC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8003C4B0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r30, 0x40(r4)
    lwz r31, 0x3c(r4)
    lwz r3, 0x38(r4)
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L3c4fc
    lwz r3, 0x14(r3)
    li r0, 0x0
    stw r3, 0x238(r28)
    stb r0, 0x250(r28)
    L3c4fc:
    mr r3, r31
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L3c51c
    lwz r3, 0x14(r3)
    li r0, 0x0
    stw r3, 0x23c(r28)
    stb r0, 0x251(r28)
    L3c51c:
    mr r3, r30
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L3c534
    lwz r0, 0x0(r3)
    stw r0, 0x240(r28)
    L3c534:
    lwz r3, 0x44(r29)
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L3c54c
    lwz r0, 0x0(r3)
    stw r0, 0x244(r28)
    L3c54c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
