/* game/monster_80098568.s whole-unit conversion (lane FIED-22-Q208).
   Single nofralloc register-asm function (fn_80098670, 1,068B,
   0x80098670-0x80098A9C) transcribed verbatim from the DOL slice in
   written DOL order, prologue/epilogue/blr included - the scheduler
   never runs over asm-function bodies, so products match by
   construction (recipe 83c9b199; monster_80098E9C.c row-2340
   neighbor precedent). Zero indirect sites and zero dance sites
   (0 fsubs, no xoris ~0x8000, no lis 0x4330 stack-pack, no lfd bias
   reads): the two float sites are lfs/fctiwz/stfd of live values.
   The lone sbss lwz read (lbl_80367240(r0), extern int with no
   definition, row-2176 rule) and the two lbl_8026D230 rodata reads
   (lis@ha/addi@l pairs verbatim on an unsigned char[] array extern)
   go named-external, so this TU emits no .sdata2/.sdata of its own.
   The stmw/lmw pair transcribes verbatim.
*/

extern void fn_80025624(...);
extern void fn_8005306C(...);
extern void fn_800535B0(...);
extern void fn_8005366C(...);
extern void fn_800536CC(...);
extern void fn_800536D8(...);
extern void fn_80053C30(...);
extern void fn_80054C14(...);
extern void fn_8005F7F0(...);
extern void fn_8005F9B8(...);
extern void fn_800958C4(...);
extern void fn_80095934(...);
extern void fn_800970C8(...);
extern void fn_800971F8(...);
extern void fn_800975C4(...);
extern void fn_800983E0(...);
extern void fn_8009A0A4(...);
extern void fn_80147548(...);
extern void fn_8017DF54(...);
extern void fn_8017E0C0(...);
extern void fn_8017F040(...);
extern void fn_8017F474(...);
extern void fn_8017F70C(...);
extern void fn_80184688(...);
extern void fn_80184BE8(...);
extern void fn_80184C7C(...);
extern unsigned char lbl_8026D230[];
extern int lbl_80367240;

asm void fn_80098670(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r27, 0x4c(r1)
    mr r29, r3
    lwz r3, 0x30(r3)
    lwz r27, 0x5c(r3)
    cmplwi r27, 0x0
    bne L8009869c
    li r3, 0x0
    b L80098a88
    L8009869c:
    mr r3, r27
    bl fn_8005F7F0
    clrlwi. r0, r3, 24
    bne L800986b4
    li r3, 0x0
    b L80098a88
    L800986b4:
    mr r3, r29
    bl fn_80054C14
    lwz r30, 0x18(r29)
    mr r3, r27
    li r4, 0x37
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L800986fc
    lwz r3, 0x38(r30)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L800986ec
    lwz r3, 0x280(r3)
    b L800986f0
    L800986ec:
    li r3, 0x0
    L800986f0:
    lwz r0, 0x1c(r3)
    rlwinm r0, r0, 0, 26, 23
    stw r0, 0x1c(r3)
    L800986fc:
    lwz r3, 0x30(r29)
    lwz r0, 0x4c(r3)
    extsh. r31, r0
    bne L80098714
    li r3, 0x0
    b L80098a88
    L80098714:
    mr r3, r31
    bl fn_800970C8
    mr r28, r3
    mr r3, r31
    bl fn_800971F8
    cmpwi r28, 0x52
    beq L80098998
    bge L80098a84
    cmpwi r28, 0x50
    bge L80098740
    b L80098a84
    L80098740:
    rlwinm. r0, r3, 0, 29, 29
    beq L80098810
    clrlwi. r0, r3, 31
    beq L800987dc
    mr r3, r27
    li r4, 0x31
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L80098810
    lwz r3, 0x38(r30)
    lfs f0, 0xc(r3)
    fctiwz f0, f0
    stfd f0, 0x38(r1)
    lwz r28, 0x3c(r1)
    cmpwi r28, 0x0
    beq L800987d4
    mr r4, r28
    mr r5, r30
    bl fn_8017E0C0
    lbz r0, 0x34(r30)
    cmplwi r0, 0x2
    beq L800987a8
    lwz r3, 0x38(r30)
    mr r4, r28
    mr r5, r30
    bl fn_8017F040
    L800987a8:
    lwz r3, 0x38(r30)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L800987c0
    lwz r3, 0x280(r3)
    b L800987c4
    L800987c0:
    li r3, 0x0
    L800987c4:
    mr r6, r30
    li r4, 0x1
    li r5, 0x20
    bl fn_80184688
    L800987d4:
    li r3, 0x0
    b L80098a88
    L800987dc:
    mr r3, r27
    li r4, 0x8
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L80098810
    mr r3, r29
    bl fn_800535B0
    mr r3, r29
    li r4, 0x0
    li r5, 0x0
    bl fn_8005366C
    li r3, 0x0
    b L80098a88
    L80098810:
    mr r3, r27
    li r4, 0x0
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L80098a84
    mr r3, r31
    bl fn_800971F8
    mr r28, r3
    mr r3, r31
    bl fn_800975C4
    mr r3, r28
    bl fn_800958C4
    mr. r4, r3
    beq L80098854
    lwz r3, 0x3c(r30)
    mr r5, r30
    bl fn_8017DF54
    L80098854:
    lwz r3, 0x3c(r30)
    lfs f0, 0xc(r3)
    fctiwz f0, f0
    stfd f0, 0x38(r1)
    lwz r28, 0x3c(r1)
    cmpwi r28, 0x0
    bne L8009895c
    mr r3, r31
    bl fn_800970C8
    mr r28, r3
    mr r3, r31
    bl fn_800971F8
    mr r5, r3
    lwz r3, 0x38(r30)
    mr r4, r28
    bl fn_80095934
    cmplwi r3, 0x0
    beq L800988cc
    mr r4, r30
    bl fn_80053C30
    lwz r4, 0x38(r30)
    mr r28, r3
    lwz r4, 0x0(r4)
    bl fn_800536CC
    lwz r4, 0x3c(r30)
    mr r3, r28
    lwz r4, 0x0(r4)
    bl fn_800536D8
    mr r3, r28
    bl fn_8005306C
    L800988cc:
    lwz r3, 0x3c(r30)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L800988e4
    lwz r3, 0x280(r3)
    b L800988e8
    L800988e4:
    li r3, 0x0
    L800988e8:
    mr r6, r30
    li r4, 0x1
    li r5, 0x2
    bl fn_80184688
    lwz r4, 0x3c(r30)
    addi r3, r1, 0x14
    bl fn_800983E0
    lwz r4, 0x14(r1)
    lis r3, lbl_8026D230@ha
    lwz r6, 0x18(r1)
    addi r3, r3, lbl_8026D230@l
    lwz r0, 0x1c(r1)
    addi r3, r3, 0xe3
    stw r4, 0x8(r1)
    addi r4, r1, 0x8
    li r5, 0x64
    stw r6, 0xc(r1)
    stw r0, 0x10(r1)
    bl fn_80147548
    lwz r3, lbl_80367240(r0)
    li r4, 0x4
    bl fn_80025624
    lbz r0, 0x34(r30)
    cmplwi r0, 0x2
    beq L80098a84
    lwz r3, 0x3c(r30)
    mr r4, r30
    bl fn_8017F70C
    b L80098a84
    L8009895c:
    mr r3, r30
    mr r4, r31
    bl fn_8009A0A4
    lwz r3, 0x3c(r30)
    mr r4, r28
    mr r5, r30
    bl fn_8017E0C0
    lbz r0, 0x34(r30)
    cmplwi r0, 0x2
    beq L80098a84
    lwz r3, 0x3c(r30)
    mr r4, r28
    mr r5, r30
    bl fn_8017F040
    b L80098a84
    L80098998:
    mr r3, r27
    li r4, 0x1
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L80098a84
    mr r3, r31
    bl fn_800975C4
    lbz r0, 0x34(r30)
    cmplwi r0, 0x1
    beq L80098a18
    lwz r3, 0x3c(r30)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L800989d8
    lwz r3, 0x280(r3)
    b L800989dc
    L800989d8:
    li r3, 0x0
    L800989dc:
    li r4, 0x7
    li r5, 0x2
    li r6, 0x0
    bl fn_80184C7C
    lwz r3, 0x3c(r30)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L80098a04
    lwz r3, 0x280(r3)
    b L80098a08
    L80098a04:
    li r3, 0x0
    L80098a08:
    li r4, 0x8
    li r5, 0x8
    li r6, 0x0
    bl fn_80184BE8
    L80098a18:
    lbz r0, 0x34(r30)
    cmplwi r0, 0x2
    beq L80098a30
    lwz r3, 0x3c(r30)
    mr r4, r30
    bl fn_8017F474
    L80098a30:
    lwz r4, 0x3c(r30)
    addi r3, r1, 0x2c
    bl fn_800983E0
    lwz r4, 0x2c(r1)
    lis r3, lbl_8026D230@ha
    lwz r6, 0x30(r1)
    addi r3, r3, lbl_8026D230@l
    lwz r0, 0x34(r1)
    addi r3, r3, 0xf6
    stw r4, 0x20(r1)
    addi r4, r1, 0x20
    li r5, 0x64
    stw r6, 0x24(r1)
    stw r0, 0x28(r1)
    bl fn_80147548
    mr r3, r29
    bl fn_800535B0
    mr r3, r29
    li r4, 0x0
    li r5, 0x0
    bl fn_8005366C
    L80098a84:
    li r3, 0x0
    L80098a88:
    lmw r27, 0x4c(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
