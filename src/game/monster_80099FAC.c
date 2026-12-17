/* game/monster_80099FAC.s whole-unit conversion (FIED-22-Q182 lane).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Census: 2 fns
   (fn_80099FAC 248B/62 insns / fn_8009A0A4 1,136B/284 insns), 346
   instructions, 30 .L_ labels, .text 0x80099FAC-0x8009A514 1,384B. The
   unit is dance-free (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs,
   0 lfd bias literals); standing order 22 dissolved per the lane context,
   not engaged. The 3 lwz sda21 reads (lbl_803697D8 x1 .sdata2 defined in
   data_803697D0.c, lbl_80367240 x2 .sbss) type int per symbols.txt
   data:4byte and read named-external with @sda21 dropped and (r0) kept
   (Q55/Q56 correction; monster_80085360.c/monster_80180624.c declare and
   read the same lbl_80367240 word), so this TU emits no .sdata2/.sdata of
   its own, shifts no pool, needs no home grant. The 9 far-global
   lis@ha/addi@l pairs (lbl_8026D230 .rodata 0xCE) keep their relocs
   verbatim on an unsigned char[] array extern (rows 2185/2198;
   monster_80098E9C.c precedent on the same symbol). The 39 bl sites over
   21 distinct fn_ externs go extern void decls. The 4 record forms
   (clrlwi. x3, clrrwi. x1) transcribe verbatim. No mtctr/bctrl/bctr, no
   lwzu, no li-to-label sites, no psq, no cr* sites; zero 48 00 00 04
   scheduler fillers (rows 2334/2338 did not fire; default flags, no -opt
   level=0). All 30 .L_ branch labels spell L + last-5-hex (collision-free:
   single 0x8009A___ window). */


extern void fn_80025624(...);
extern void fn_80048E08(...);
extern void fn_8005306C(...);
extern void fn_800536B0(...);
extern void fn_800536CC(...);
extern void fn_800536D8(...);
extern void fn_80053C30(...);
extern void fn_80095934(...);
extern void fn_80096C18(...);
extern void fn_800970C8(...);
extern void fn_800971F8(...);
extern void fn_800980E8(...);
extern void fn_800983E0(...);
extern void fn_800984FC(...);
extern void fn_80147548(...);
extern void fn_8017E2BC(...);
extern void fn_80184688(...);
extern void fn_80184A00(...);
extern void fn_80184BE8(...);
extern void fn_80184C7C(...);
extern void fn_8018CFA4(...);

extern unsigned char lbl_8026D230[];
extern int lbl_80367240;
extern int lbl_803697D8;

asm void fn_80099FAC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    li r3, 0x0
    bl fn_800980E8
    mr r0, r3
    li r3, 0x1
    mr r31, r0
    bl fn_800980E8
    mr r0, r3
    li r3, 0x2
    mr r30, r0
    bl fn_800980E8
    mr r0, r3
    mr r3, r31
    mr r29, r0
    mr r6, r28
    li r4, 0x8
    li r5, 0x10
    bl fn_80184C7C
    cmplwi r30, 0x0
    beq L9A084
    mr r3, r31
    mr r4, r30
    mr r6, r28
    li r5, 0x18
    bl fn_80184A00
    mr r3, r30
    mr r4, r31
    mr r6, r28
    li r5, 0x18
    bl fn_80184A00
    mr r3, r30
    mr r6, r28
    li r4, 0x8
    li r5, 0x10
    bl fn_80184C7C
    cmplwi r29, 0x0
    beq L9A084
    mr r3, r29
    mr r4, r30
    mr r6, r28
    li r5, 0x18
    bl fn_80184A00
    mr r3, r29
    mr r6, r28
    li r4, 0x8
    li r5, 0x10
    bl fn_80184C7C
    L9A084:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8009A0A4(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stw r31, 0x9c(r1)
    stw r30, 0x98(r1)
    mr r30, r4
    stw r29, 0x94(r1)
    mr r29, r3
    mr r3, r30
    bl fn_800970C8
    mr r0, r3
    mr r3, r30
    mr r31, r0
    bl fn_800971F8
    lwz r4, 0x3c(r29)
    mr r30, r3
    addi r3, r1, 0x78
    bl fn_800983E0
    lbz r0, 0x34(r29)
    lwz r4, 0x78(r1)
    lwz r3, 0x7c(r1)
    cmpwi r0, 0x1
    lwz r0, 0x80(r1)
    stw r4, 0x84(r1)
    stw r3, 0x88(r1)
    stw r0, 0x8c(r1)
    beq L9A114
    b L9A1B0
    L9A114:
    bl fn_80096C18
    clrlwi. r0, r3, 24
    beq L9A154
    lwz r4, 0x84(r1)
    lis r3, lbl_8026D230@ha
    lwz r6, 0x88(r1)
    addi r3, r3, lbl_8026D230@l
    lwz r0, 0x8c(r1)
    addi r3, r3, 0x124
    stw r4, 0x6c(r1)
    addi r4, r1, 0x6c
    li r5, 0x64
    stw r6, 0x70(r1)
    stw r0, 0x74(r1)
    bl fn_80147548
    b L9A184
    L9A154:
    lwz r4, 0x84(r1)
    lis r3, lbl_8026D230@ha
    lwz r6, 0x88(r1)
    addi r3, r3, lbl_8026D230@l
    lwz r0, 0x8c(r1)
    addi r3, r3, 0x140
    stw r4, 0x60(r1)
    addi r4, r1, 0x60
    li r5, 0x64
    stw r6, 0x64(r1)
    stw r0, 0x68(r1)
    bl fn_80147548
    L9A184:
    lwz r0, 0x30(r29)
    cmplwi r0, 0x0
    beq L9A3C0
    lwz r0, lbl_803697D8(r0)
    mr r4, r29
    addi r5, r1, 0x8
    li r6, 0x2
    stw r0, 0x8(r1)
    lwz r3, 0x30(r29)
    bl fn_80048E08
    b L9A3C0
    L9A1B0:
    bl fn_80096C18
    clrlwi. r0, r3, 24
    beq L9A1F0
    lwz r4, 0x84(r1)
    lis r3, lbl_8026D230@ha
    lwz r6, 0x88(r1)
    addi r3, r3, lbl_8026D230@l
    lwz r0, 0x8c(r1)
    addi r3, r3, 0x155
    stw r4, 0x54(r1)
    addi r4, r1, 0x54
    li r5, 0x64
    stw r6, 0x58(r1)
    stw r0, 0x5c(r1)
    bl fn_80147548
    b L9A31C
    L9A1F0:
    lwz r3, 0x38(r29)
    bl fn_800984FC
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L9A20C
    lbz r0, 0x12(r3)
    b L9A210
    L9A20C:
    li r0, 0xc
    L9A210:
    clrlwi r0, r0, 24
    cmpwi r0, 0x3
    beq L9A244
    bge L9A238
    cmpwi r0, 0x1
    beq L9A244
    bge L9A278
    cmpwi r0, 0x0
    bge L9A278
    b L9A2EC
    L9A238:
    cmpwi r0, 0x8
    beq L9A278
    b L9A2EC
    L9A244:
    lwz r4, 0x84(r1)
    lis r3, lbl_8026D230@ha
    lwz r6, 0x88(r1)
    addi r3, r3, lbl_8026D230@l
    lwz r0, 0x8c(r1)
    addi r3, r3, 0x16c
    stw r4, 0x48(r1)
    addi r4, r1, 0x48
    li r5, 0x64
    stw r6, 0x4c(r1)
    stw r0, 0x50(r1)
    bl fn_80147548
    b L9A31C
    L9A278:
    lbz r0, 0x41(r29)
    clrlwi. r0, r0, 31
    beq L9A2B8
    lwz r4, 0x84(r1)
    lis r3, lbl_8026D230@ha
    lwz r6, 0x88(r1)
    addi r3, r3, lbl_8026D230@l
    lwz r0, 0x8c(r1)
    addi r3, r3, 0x183
    stw r4, 0x3c(r1)
    addi r4, r1, 0x3c
    li r5, 0x64
    stw r6, 0x40(r1)
    stw r0, 0x44(r1)
    bl fn_80147548
    b L9A31C
    L9A2B8:
    lwz r4, 0x84(r1)
    lis r3, lbl_8026D230@ha
    lwz r6, 0x88(r1)
    addi r3, r3, lbl_8026D230@l
    lwz r0, 0x8c(r1)
    addi r3, r3, 0x104
    stw r4, 0x30(r1)
    addi r4, r1, 0x30
    li r5, 0x64
    stw r6, 0x34(r1)
    stw r0, 0x38(r1)
    bl fn_80147548
    b L9A31C
    L9A2EC:
    lwz r4, 0x84(r1)
    lis r3, lbl_8026D230@ha
    lwz r6, 0x88(r1)
    addi r3, r3, lbl_8026D230@l
    lwz r0, 0x8c(r1)
    addi r3, r3, 0x104
    stw r4, 0x24(r1)
    addi r4, r1, 0x24
    li r5, 0x64
    stw r6, 0x28(r1)
    stw r0, 0x2c(r1)
    bl fn_80147548
    L9A31C:
    lwz r4, 0x3c(r29)
    lwz r3, 0x0(r4)
    cmplwi r3, 0x0
    beq L9A334
    lwz r0, 0x280(r3)
    b L9A338
    L9A334:
    li r0, 0x0
    L9A338:
    cmplwi r0, 0x0
    beq L9A3C0
    lwz r3, 0x0(r4)
    cmplwi r3, 0x0
    beq L9A354
    lwz r3, 0x280(r3)
    b L9A358
    L9A354:
    li r3, 0x0
    L9A358:
    li r4, 0x9
    li r5, 0x2
    li r6, 0x0
    bl fn_80184C7C
    lwz r3, 0x3c(r29)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L9A380
    lwz r3, 0x280(r3)
    b L9A384
    L9A380:
    li r3, 0x0
    L9A384:
    li r4, 0x8
    li r5, 0x8
    li r6, 0x0
    bl fn_80184BE8
    lwz r3, 0x3c(r29)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L9A3AC
    lwz r3, 0x280(r3)
    b L9A3B0
    L9A3AC:
    li r3, 0x0
    L9A3B0:
    mr r6, r29
    li r4, 0x1
    li r5, 0x2
    bl fn_80184688
    L9A3C0:
    clrrwi. r0, r30, 22
    beq L9A3FC
    lwz r4, 0x84(r1)
    lis r3, lbl_8026D230@ha
    lwz r6, 0x88(r1)
    addi r3, r3, lbl_8026D230@l
    lwz r0, 0x8c(r1)
    addi r3, r3, 0x196
    stw r4, 0x18(r1)
    addi r4, r1, 0x18
    li r5, 0x64
    stw r6, 0x1c(r1)
    stw r0, 0x20(r1)
    bl fn_80147548
    b L9A434
    L9A3FC:
    cmpwi r31, 0x51
    bne L9A434
    lwz r4, 0x84(r1)
    lis r3, lbl_8026D230@ha
    lwz r6, 0x88(r1)
    addi r3, r3, lbl_8026D230@l
    lwz r0, 0x8c(r1)
    addi r3, r3, 0x1ae
    stw r4, 0xc(r1)
    addi r4, r1, 0xc
    li r5, 0x64
    stw r6, 0x10(r1)
    stw r0, 0x14(r1)
    bl fn_80147548
    L9A434:
    cmpwi r31, 0x51
    bne L9A468
    mr r7, r29
    li r3, 0x3c
    li r4, 0x6
    li r5, 0x2
    li r6, 0x0
    bl fn_8018CFA4
    lwz r3, lbl_80367240(r0)
    li r4, 0x10
    bl fn_80025624
    bl fn_8017E2BC
    b L9A48C
    L9A468:
    mr r7, r29
    li r3, 0xf
    li r4, 0x6
    li r5, 0x2
    li r6, 0x0
    bl fn_8018CFA4
    lwz r3, lbl_80367240(r0)
    li r4, 0x8
    bl fn_80025624
    L9A48C:
    lwz r3, 0x38(r29)
    mr r4, r31
    mr r5, r30
    bl fn_80095934
    cmplwi r3, 0x0
    beq L9A4F8
    mr r4, r29
    bl fn_80053C30
    lbz r0, 0x34(r29)
    mr r30, r3
    cmpwi r0, 0x1
    beq L9A4C0
    b L9A4D4
    L9A4C0:
    lfs f1, 0x84(r1)
    lfs f2, 0x88(r1)
    lfs f3, 0x8c(r1)
    bl fn_800536B0
    b L9A4F8
    L9A4D4:
    lwz r4, 0x38(r29)
    lwz r4, 0x0(r4)
    bl fn_800536CC
    lwz r4, 0x3c(r29)
    mr r3, r30
    lwz r4, 0x0(r4)
    bl fn_800536D8
    mr r3, r30
    bl fn_8005306C
    L9A4F8:
    lwz r0, 0xa4(r1)
    lwz r31, 0x9c(r1)
    lwz r30, 0x98(r1)
    lwz r29, 0x94(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}
