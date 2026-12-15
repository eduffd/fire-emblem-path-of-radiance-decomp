/* game/monster_80098E9C.s whole-unit conversion (lane FIED-22-Q57).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2195/2198 exemplars; monster_801181F8.c wave-8 whole-unit
   precedent) transcribed verbatim from the DOL slice in written DOL order,
   prologue/epilogue/blr included - the scheduler never runs over asm-function
   bodies, so scheduling/register-allocation products match by construction.
   6 fns / 3420B, contiguous 0x80098E9C-0x80099BF8. Zero indirect sites (no
   bctrl/bctr, no jumptables) and zero dance sites (no xoris ~0x8000, no
   lis 0x4330 stack-pack, no fsubs/lfd bias reads): the lone float sites are
   fctiwz stores of live values. The one sdata2 float read (lfs lbl_803697DC
   (r0), owned by data_803697D0.c) and the four sbss lwz reads (lbl_80367240
   (r0), extern scalar with no definition, row-2176 rule; monster_80085360.c
   same-word precedent) go named-external, so this TU emits no .sdata2/.sdata
   of its own, shifts no pool, needs no home grant. The twelve lbl_8026D230
   rodata reads keep their lis@ha/addi@l pairs verbatim on an array extern;
   the fn-address pair (fn_80098670@ha/@l, defined in monster_80098568.s)
   reads an extern void decl (monster_8009A67C.c precedent). The stmw/lmw
   pair in fn_8009933C transcribes verbatim.
*/

extern void fn_800056A0(...);
extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_8001B9F4(...);
extern void fn_80025624(...);
extern void fn_8004BF80(...);
extern void fn_8004FC70(...);
extern void fn_800504FC(...);
extern void fn_80052FB0(...);
extern void fn_8005306C(...);
extern void fn_8005366C(...);
extern void fn_800536B0(...);
extern void fn_800536CC(...);
extern void fn_800536D8(...);
extern void fn_800537E8(...);
extern void fn_80053AE8(...);
extern void fn_80053C30(...);
extern void fn_80055204(...);
extern void fn_8005F7F0(...);
extern void fn_8005F9B8(...);
extern void fn_800958A4(...);
extern void fn_800958C4(...);
extern void fn_80095934(...);
extern void fn_80095FF8(...);
extern void fn_80096C78(...);
extern void fn_80096D64(...);
extern void fn_800970C8(...);
extern void fn_800971F8(...);
extern void fn_800975C4(...);
extern void fn_80097740(...);
extern void fn_80098094(...);
extern void fn_8009809C(...);
extern void fn_800980E8(...);
extern void fn_80098140(...);
extern void fn_800983E0(...);
extern void fn_800984FC(...);
extern void fn_80098670(...);
extern void fn_8009A0A4(...);
extern void fn_80147548(...);
extern void fn_8017DF54(...);
extern void fn_8017E0C0(...);
extern void fn_8017F040(...);
extern void fn_8017F474(...);
extern void fn_8017F70C(...);
extern void fn_80184578(...);
extern void fn_80184688(...);
extern void fn_80184A00(...);
extern void fn_80184BE8(...);
extern void fn_80184C7C(...);
extern void fn_8018CFA4(...);

extern unsigned char lbl_8026D230[];
extern int lbl_80367240;
extern float lbl_803697DC;

asm void fn_80098E9C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    mr r29, r3
    stw r28, 0x40(r1)
    bl fn_80098140
    mr r30, r3
    li r4, 0x2
    addi r31, r30, 0x1c
    mr r3, r31
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L99004
    lwz r3, 0x38(r29)
    li r4, 0x0
    lwz r3, 0x0(r3)
    bl fn_80055204
    mr r4, r29
    bl fn_80053C30
    lfs f0, lbl_803697DC(r0)
    mr r28, r3
    lwz r4, 0x30(r3)
    stfs f0, 0x1c(r4)
    lwz r4, 0x38(r29)
    lwz r4, 0x0(r4)
    bl fn_800536CC
    lwz r4, 0x3c(r29)
    mr r3, r28
    lwz r4, 0x0(r4)
    bl fn_800536D8
    lis r3, fn_80098670@ha
    lwz r4, 0x30(r28)
    addi r0, r3, fn_80098670@l
    mr r3, r28
    stw r0, 0x40(r4)
    li r4, 0x0
    lwz r5, 0x30(r28)
    lwz r0, 0x8(r5)
    ori r0, r0, 0x200
    stw r0, 0x8(r5)
    lha r5, 0x46(r29)
    bl fn_8005366C
    lbz r0, 0x34(r29)
    cmpwi r0, 0x1
    beq L98f60
    b L98fb8
    L98f60:
    lwz r4, 0x38(r29)
    addi r3, r1, 0x14
    bl fn_800983E0
    lfs f2, 0x14(r1)
    addi r3, r1, 0x8
    lfs f1, 0x18(r1)
    lfs f0, 0x1c(r1)
    stfs f2, 0x2c(r1)
    stfs f1, 0x30(r1)
    stfs f0, 0x34(r1)
    lwz r4, 0x3c(r29)
    bl fn_800983E0
    lfs f2, 0x8(r1)
    mr r3, r28
    lfs f1, 0xc(r1)
    addi r4, r1, 0x2c
    lfs f0, 0x10(r1)
    addi r5, r1, 0x20
    stfs f2, 0x20(r1)
    stfs f1, 0x24(r1)
    stfs f0, 0x28(r1)
    bl fn_80052FB0
    L98fb8:
    mr r3, r28
    bl fn_8005306C
    lwz r0, 0x0(r31)
    ori r0, r0, 0x80
    stw r0, 0x0(r31)
    lbz r3, 0x41(r29)
    subi r0, r3, 0x1
    stb r0, 0x41(r29)
    lbz r0, 0x41(r29)
    extsb. r0, r0
    ble L99004
    bl fn_80097740
    sth r3, 0x46(r29)
    bl fn_80098094
    stw r3, 0x38(r29)
    bl fn_8009809C
    stw r3, 0x3c(r29)
    li r0, 0x0
    stb r0, 0x43(r29)
    L99004:
    mr r3, r31
    li r4, 0x8
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L99024
    lwz r0, 0x0(r31)
    ori r0, r0, 0x40
    stw r0, 0x0(r31)
    L99024:
    lwz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 24, 25
    beq L99048
    bl fn_800537E8
    clrlwi. r0, r3, 24
    bne L99048
    lwz r0, 0x0(r31)
    rlwinm r0, r0, 0, 26, 23
    stw r0, 0x0(r31)
    L99048:
    mr r3, r30
    bl fn_8004BF80
    clrlwi. r0, r3, 24
    beq L99074
    mr r3, r30
    li r4, 0x8
    li r5, 0x8
    li r6, 0x0
    bl fn_80184C7C
    mr r3, r29
    bl fn_8000C188
    L99074:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r28, 0x40(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80099094(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stw r31, 0x5c(r1)
    mr r31, r3
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    lha r29, 0x46(r3)
    mr r3, r29
    bl fn_800975C4
    lwz r4, 0x38(r31)
    lfs f0, 0xc(r4)
    fctiwz f0, f0
    stfd f0, 0x48(r1)
    lwz r30, 0x4c(r1)
    cmpwi r30, 0x0
    bne L991c4
    mr r3, r29
    bl fn_800970C8
    mr r30, r3
    mr r3, r29
    bl fn_800971F8
    mr r5, r3
    lwz r3, 0x38(r31)
    mr r4, r30
    bl fn_80095934
    cmplwi r3, 0x0
    beq L99134
    mr r4, r31
    bl fn_80053C30
    lwz r4, 0x38(r31)
    mr r29, r3
    lwz r4, 0x0(r4)
    bl fn_800536CC
    lwz r4, 0x3c(r31)
    mr r3, r29
    lwz r4, 0x0(r4)
    bl fn_800536D8
    mr r3, r29
    bl fn_8005306C
    L99134:
    lwz r3, 0x3c(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L9914c
    lwz r3, 0x280(r3)
    b L99150
    L9914c:
    li r3, 0x0
    L99150:
    mr r6, r31
    li r4, 0x1
    li r5, 0x2
    bl fn_80184688
    lwz r4, 0x3c(r31)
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
    lbz r0, 0x34(r31)
    cmplwi r0, 0x2
    beq L99320
    lwz r3, 0x38(r31)
    mr r4, r31
    bl fn_8017F70C
    b L99320
    L991c4:
    addi r3, r1, 0x2c
    bl fn_800983E0
    lwz r7, 0x2c(r1)
    lis r3, lbl_8026D230@ha
    lwz r6, 0x30(r1)
    addi r3, r3, lbl_8026D230@l
    lwz r0, 0x34(r1)
    addi r3, r3, 0x104
    stw r7, 0x20(r1)
    addi r4, r1, 0x38
    li r5, 0x64
    stw r6, 0x24(r1)
    stw r0, 0x28(r1)
    stw r7, 0x38(r1)
    stw r6, 0x3c(r1)
    stw r0, 0x40(r1)
    bl fn_80147548
    lwz r4, 0x38(r31)
    lwz r3, 0x0(r4)
    cmplwi r3, 0x0
    beq L99220
    lwz r0, 0x280(r3)
    b L99224
    L99220:
    li r0, 0x0
    L99224:
    cmplwi r0, 0x0
    beq L992ac
    lwz r3, 0x0(r4)
    cmplwi r3, 0x0
    beq L99240
    lwz r3, 0x280(r3)
    b L99244
    L99240:
    li r3, 0x0
    L99244:
    li r4, 0x9
    li r5, 0x2
    li r6, 0x0
    bl fn_80184C7C
    lwz r3, 0x38(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L9926c
    lwz r3, 0x280(r3)
    b L99270
    L9926c:
    li r3, 0x0
    L99270:
    li r4, 0x8
    li r5, 0x8
    li r6, 0x0
    bl fn_80184BE8
    lwz r3, 0x38(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L99298
    lwz r3, 0x280(r3)
    b L9929c
    L99298:
    li r3, 0x0
    L9929c:
    mr r6, r31
    li r4, 0x1
    li r5, 0x2
    bl fn_80184688
    L992ac:
    mr r7, r31
    li r3, 0xf
    li r4, 0x6
    li r5, 0x2
    li r6, 0x0
    bl fn_8018CFA4
    lis r3, lbl_8026D230@ha
    mr r4, r31
    addi r3, r3, lbl_8026D230@l
    addi r3, r3, 0x119
    bl fn_80053C30
    lfs f1, 0x20(r1)
    lfs f2, 0x24(r1)
    lfs f3, 0x28(r1)
    bl fn_800536B0
    lwz r3, 0x38(r31)
    mr r4, r30
    mr r5, r31
    bl fn_8017E0C0
    lbz r0, 0x34(r31)
    cmplwi r0, 0x2
    beq L99314
    lwz r3, 0x38(r31)
    mr r4, r30
    mr r5, r31
    bl fn_8017F040
    L99314:
    lwz r3, lbl_80367240(r0)
    li r4, 0x8
    bl fn_80025624
    L99320:
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8009933C(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stmw r27, 0x5c(r1)
    mr r31, r3
    bl fn_80098140
    mr r29, r3
    addi r30, r29, 0x1c
    mr r3, r30
    bl fn_8005F7F0
    clrlwi. r0, r3, 24
    beq L998dc
    lha r3, 0x46(r31)
    bl fn_800970C8
    mr r27, r3
    lha r3, 0x46(r31)
    bl fn_800971F8
    cmpwi r27, 0x52
    mr r28, r3
    beq L99740
    bge L99820
    cmpwi r27, 0x50
    bge L9939c
    b L99820
    L9939c:
    mr r3, r30
    li r4, 0x0
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L99820
    lbz r0, 0x41(r31)
    extsb. r0, r0
    bgt L993cc
    lha r4, 0x46(r31)
    mr r3, r31
    bl fn_8009A0A4
    b L99820
    L993cc:
    clrlwi. r0, r28, 31
    beq L995bc
    lha r28, 0x46(r31)
    mr r3, r28
    bl fn_800971F8
    mr r27, r3
    mr r3, r28
    bl fn_800975C4
    mr r3, r27
    bl fn_800958C4
    mr. r4, r3
    beq L99408
    lwz r3, 0x3c(r31)
    mr r5, r31
    bl fn_8017DF54
    L99408:
    lwz r3, 0x3c(r31)
    lfs f0, 0xc(r3)
    fctiwz f0, f0
    stfd f0, 0x50(r1)
    lwz r27, 0x54(r1)
    cmpwi r27, 0x0
    bne L99510
    mr r3, r28
    bl fn_800970C8
    mr r27, r3
    mr r3, r28
    bl fn_800971F8
    mr r5, r3
    lwz r3, 0x38(r31)
    mr r4, r27
    bl fn_80095934
    cmplwi r3, 0x0
    beq L99480
    mr r4, r31
    bl fn_80053C30
    lwz r4, 0x38(r31)
    mr r27, r3
    lwz r4, 0x0(r4)
    bl fn_800536CC
    lwz r4, 0x3c(r31)
    mr r3, r27
    lwz r4, 0x0(r4)
    bl fn_800536D8
    mr r3, r27
    bl fn_8005306C
    L99480:
    lwz r3, 0x3c(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L99498
    lwz r3, 0x280(r3)
    b L9949c
    L99498:
    li r3, 0x0
    L9949c:
    mr r6, r31
    li r4, 0x1
    li r5, 0x2
    bl fn_80184688
    lwz r4, 0x3c(r31)
    addi r3, r1, 0x2c
    bl fn_800983E0
    lwz r4, 0x2c(r1)
    lis r3, lbl_8026D230@ha
    lwz r6, 0x30(r1)
    addi r3, r3, lbl_8026D230@l
    lwz r0, 0x34(r1)
    addi r3, r3, 0xe3
    stw r4, 0x20(r1)
    addi r4, r1, 0x20
    li r5, 0x64
    stw r6, 0x24(r1)
    stw r0, 0x28(r1)
    bl fn_80147548
    lwz r3, lbl_80367240(r0)
    li r4, 0x4
    bl fn_80025624
    lbz r0, 0x34(r31)
    cmplwi r0, 0x2
    beq L99548
    lwz r3, 0x3c(r31)
    mr r4, r31
    bl fn_8017F70C
    b L99548
    L99510:
    mr r3, r31
    mr r4, r28
    bl fn_8009A0A4
    lwz r3, 0x3c(r31)
    mr r4, r27
    mr r5, r31
    bl fn_8017E0C0
    lbz r0, 0x34(r31)
    cmplwi r0, 0x2
    beq L99548
    lwz r3, 0x3c(r31)
    mr r4, r27
    mr r5, r31
    bl fn_8017F040
    L99548:
    lwz r3, 0x38(r31)
    lfs f0, 0xc(r3)
    fctiwz f0, f0
    stfd f0, 0x50(r1)
    lwz r27, 0x54(r1)
    cmpwi r27, 0x0
    beq L99730
    mr r4, r27
    mr r5, r31
    bl fn_8017E0C0
    lbz r0, 0x34(r31)
    cmplwi r0, 0x2
    beq L9958c
    lwz r3, 0x38(r31)
    mr r4, r27
    mr r5, r31
    bl fn_8017F040
    L9958c:
    lwz r3, 0x38(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L995a4
    lwz r3, 0x280(r3)
    b L995a8
    L995a4:
    li r3, 0x0
    L995a8:
    mr r6, r31
    li r4, 0x1
    li r5, 0x20
    bl fn_80184688
    b L99730
    L995bc:
    lha r28, 0x46(r31)
    mr r3, r28
    bl fn_800971F8
    mr r27, r3
    mr r3, r28
    bl fn_800975C4
    mr r3, r27
    bl fn_800958C4
    mr. r4, r3
    beq L995f0
    lwz r3, 0x3c(r31)
    mr r5, r31
    bl fn_8017DF54
    L995f0:
    lwz r3, 0x3c(r31)
    lfs f0, 0xc(r3)
    fctiwz f0, f0
    stfd f0, 0x50(r1)
    lwz r27, 0x54(r1)
    cmpwi r27, 0x0
    bne L996f8
    mr r3, r28
    bl fn_800970C8
    mr r27, r3
    mr r3, r28
    bl fn_800971F8
    mr r5, r3
    lwz r3, 0x38(r31)
    mr r4, r27
    bl fn_80095934
    cmplwi r3, 0x0
    beq L99668
    mr r4, r31
    bl fn_80053C30
    lwz r4, 0x38(r31)
    mr r27, r3
    lwz r4, 0x0(r4)
    bl fn_800536CC
    lwz r4, 0x3c(r31)
    mr r3, r27
    lwz r4, 0x0(r4)
    bl fn_800536D8
    mr r3, r27
    bl fn_8005306C
    L99668:
    lwz r3, 0x3c(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L99680
    lwz r3, 0x280(r3)
    b L99684
    L99680:
    li r3, 0x0
    L99684:
    mr r6, r31
    li r4, 0x1
    li r5, 0x2
    bl fn_80184688
    lwz r4, 0x3c(r31)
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
    lbz r0, 0x34(r31)
    cmplwi r0, 0x2
    beq L99730
    lwz r3, 0x3c(r31)
    mr r4, r31
    bl fn_8017F70C
    b L99730
    L996f8:
    mr r3, r31
    mr r4, r28
    bl fn_8009A0A4
    lwz r3, 0x3c(r31)
    mr r4, r27
    mr r5, r31
    bl fn_8017E0C0
    lbz r0, 0x34(r31)
    cmplwi r0, 0x2
    beq L99730
    lwz r3, 0x3c(r31)
    mr r4, r27
    mr r5, r31
    bl fn_8017F040
    L99730:
    lbz r3, 0x41(r31)
    subi r0, r3, 0x1
    stb r0, 0x41(r31)
    b L99820
    L99740:
    mr r3, r30
    li r4, 0x1
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L99820
    lha r3, 0x46(r31)
    bl fn_800975C4
    lbz r0, 0x34(r31)
    cmplwi r0, 0x1
    beq L997c0
    lwz r3, 0x3c(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L99780
    lwz r3, 0x280(r3)
    b L99784
    L99780:
    li r3, 0x0
    L99784:
    li r4, 0x7
    li r5, 0x2
    li r6, 0x0
    bl fn_80184C7C
    lwz r3, 0x3c(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L997ac
    lwz r3, 0x280(r3)
    b L997b0
    L997ac:
    li r3, 0x0
    L997b0:
    li r4, 0x8
    li r5, 0x8
    li r6, 0x0
    bl fn_80184BE8
    L997c0:
    lbz r0, 0x34(r31)
    cmplwi r0, 0x2
    beq L997d8
    lwz r3, 0x3c(r31)
    mr r4, r31
    bl fn_8017F474
    L997d8:
    lwz r4, 0x3c(r31)
    addi r3, r1, 0x44
    bl fn_800983E0
    lwz r4, 0x44(r1)
    lis r3, lbl_8026D230@ha
    lwz r6, 0x48(r1)
    addi r3, r3, lbl_8026D230@l
    lwz r0, 0x4c(r1)
    addi r3, r3, 0xf6
    stw r4, 0x38(r1)
    addi r4, r1, 0x38
    li r5, 0x64
    stw r6, 0x3c(r1)
    stw r0, 0x40(r1)
    bl fn_80147548
    lbz r3, 0x41(r31)
    subi r0, r3, 0x1
    stb r0, 0x41(r31)
    L99820:
    cmplwi r30, 0x0
    beq L9989c
    lbz r27, 0x43(r31)
    mr r3, r30
    li r4, 0x1
    extsb r27, r27
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L99850
    lbz r3, 0x43(r31)
    subi r0, r3, 0x1
    stb r0, 0x43(r31)
    L99850:
    mr r3, r30
    li r4, 0x0
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L99870
    lbz r3, 0x43(r31)
    addi r0, r3, 0x1
    stb r0, 0x43(r31)
    L99870:
    lbz r3, 0x43(r31)
    extsb r0, r3
    cmpw r27, r0
    beq L998b0
    extsb. r0, r3
    bne L998b0
    lbz r0, 0x41(r31)
    extsb. r0, r0
    ble L998b0
    li r0, 0x1
    b L998b4
    L9989c:
    lbz r0, 0x41(r31)
    extsb. r0, r0
    ble L998b0
    li r0, 0x1
    b L998b4
    L998b0:
    li r0, 0x0
    L998b4:
    clrlwi. r0, r0, 24
    beq L998dc
    bl fn_80097740
    sth r3, 0x46(r31)
    bl fn_80098094
    stw r3, 0x38(r31)
    bl fn_8009809C
    stw r3, 0x3c(r31)
    li r0, 0x0
    stb r0, 0x43(r31)
    L998dc:
    mr r3, r29
    bl fn_8004BF80
    clrlwi. r0, r3, 24
    beq L99908
    mr r3, r29
    li r4, 0x8
    li r5, 0x4
    li r6, 0x0
    bl fn_80184C7C
    mr r3, r31
    bl fn_8000C188
    L99908:
    lmw r27, 0x5c(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_8009991C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    bl fn_80098140
    mr r0, r3
    lwz r3, 0x38(r30)
    mr r31, r0
    bl fn_800984FC
    cmplwi r3, 0x0
    beq L99968
    bl fn_8001B9F4
    stw r3, 0x8(r1)
    mr r3, r31
    mr r5, r30
    addi r4, r1, 0x8
    bl fn_80184578
    L99968:
    lha r4, 0x44(r30)
    mr r3, r31
    li r5, 0x8
    li r6, 0x0
    bl fn_80184C7C
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80099994(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bl fn_80098140
    mr r0, r3
    lha r3, 0x46(r31)
    mr r29, r0
    bl fn_800971F8
    mr r30, r3
    lha r3, 0x46(r31)
    bl fn_80096C78
    clrrwi. r0, r30, 22
    li r4, -0x1
    sth r4, 0x44(r31)
    mr r30, r3
    beq L99a04
    mr r3, r29
    li r4, 0x4
    bl fn_800504FC
    clrlwi. r0, r3, 24
    beq L99a04
    li r0, 0x4
    sth r0, 0x44(r31)
    b L99a88
    L99a04:
    bl fn_80096D64
    cmpwi r3, 0x3
    beq L99a24
    bge L99a88
    cmpwi r3, 0x0
    beq L99a24
    bge L99a58
    b L99a88
    L99a24:
    clrlwi. r0, r30, 24
    beq L99a4c
    mr r3, r29
    li r4, 0x3
    bl fn_800504FC
    clrlwi. r0, r3, 24
    beq L99a4c
    li r0, 0x3
    sth r0, 0x44(r31)
    b L99a88
    L99a4c:
    li r0, 0x2
    sth r0, 0x44(r31)
    b L99a88
    L99a58:
    clrlwi. r0, r30, 24
    beq L99a80
    mr r3, r29
    li r4, 0xd
    bl fn_800504FC
    clrlwi. r0, r3, 24
    beq L99a80
    li r0, 0xd
    sth r0, 0x44(r31)
    b L99a88
    L99a80:
    li r0, 0xc
    sth r0, 0x44(r31)
    L99a88:
    lha r4, 0x44(r31)
    extsh. r0, r4
    bge L99aac
    li r3, 0x0
    bl fn_800056A0
    mr r3, r31
    li r4, 0x7
    bl fn_8000C070
    b L99ab4
    L99aac:
    mr r3, r29
    bl fn_8004FC70
    L99ab4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80099AD0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    mr r28, r3
    lha r3, 0x46(r3)
    bl fn_800971F8
    rlwinm. r0, r3, 0, 13, 13
    beq L99bd8
    li r3, 0x0
    bl fn_800980E8
    stw r3, 0x20(r1)
    li r3, 0x0
    bl fn_800958A4
    stw r3, 0x24(r1)
    li r3, 0x1
    bl fn_800958A4
    lwz r0, 0x20(r1)
    addi r31, r1, 0x20
    stw r3, 0x28(r1)
    cmplwi r0, 0x0
    beq L99bd8
    lwz r0, 0x24(r1)
    cmplwi r0, 0x0
    beq L99bd8
    lwz r0, 0x8(r31)
    cmplwi r0, 0x0
    beq L99bd8
    li r3, 0x1
    bl fn_800980E8
    lfs f0, 0x4(r3)
    mr r29, r3
    li r30, 0x0
    stfs f0, 0x8(r1)
    lfs f0, 0x8(r3)
    stfs f0, 0xc(r1)
    lfs f0, 0xc(r3)
    stfs f0, 0x10(r1)
    L99b74:
    lwz r3, 0x0(r31)
    mr r4, r29
    mr r6, r28
    li r5, 0x18
    bl fn_80184A00
    lwz r4, 0x0(r31)
    lis r3, 0x4
    lfs f0, 0x4(r4)
    stfs f0, 0x14(r1)
    lfs f0, 0x8(r4)
    stfs f0, 0x18(r1)
    lfs f0, 0xc(r4)
    stfs f0, 0x1c(r1)
    bl fn_80095FF8
    cmplwi r3, 0x0
    beq L99bc8
    mr r4, r28
    bl fn_80053AE8
    addi r4, r1, 0x14
    addi r5, r1, 0x8
    bl fn_80052FB0
    L99bc8:
    addi r30, r30, 0x1
    addi r31, r31, 0x4
    cmpwi r30, 0x3
    blt L99b74
    L99bd8:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
