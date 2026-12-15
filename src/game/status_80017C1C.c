/* game/status_80017C1C.s whole-unit conversion (FIED-22 wave-30 lane Q103).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Census: 4 fns / 757
   instructions / 57 local labels, .text 3,028B 0x80017C1C-0x800187F0
   (fn_80017C1C 0x4D8 + fn_800180F4 0x318 + fn_8001840C 0x188 +
   fn_80018594 0x25C). The unit is dance-bearing (fn_80017C1C: 4 lis
   0x4330 + 6 xoris 0x8000 + 2 lfd lbl_80368C98 bias reads + 6 dance fsubs
   across its two mirrored loop bodies; fn_800180F4: 2 + 2 + 2 + 2 dance
   fsubs; 12 fsubs total = 8 dance + 4 plain (fn_80017C1C x2 fsubs f31-f1,
   fn_8001840C x2 against lfs lbl_80368CA4); 0 fctiwz) but every dance
   site is a register op, so standing order 22 dissolves per the
   Q4/Q8/Q48-Q76 precedent chain (monster_80135084 row 2370 /
   gutil_80068550 row 2371 newest): dance sites transcribe verbatim; the
   row-247 cast-expansion wall does not apply because no C cast is ever
   emitted. The bias reads spell named-external double scalars from the
   tree-owned sdata2 word lbl_80368C98 (data_80368C88.c dance-home grant,
   strtold.c row 2287 recipe), so this TU emits no .sdata2/.sdata of its
   own, shifts no pool, needs no home grant. The 26 sda21 sites spell
   named-external scalars typed from symbols.txt: 4 lfd doubles
   lbl_80368C98 (dance bias) + 14 lfs floats lbl_80368C88 x6 / 8C x4 /
   CA0 x2 / CA4 x1 / CA8 x1 + 4 lwz ints lbl_803671C4 x3 / lbl_80367110
   x1 + 2 stw ints lbl_803671C4 + 2 stb chars lbl_803671C8 (store-only
   stays scalar per the store-kind rule); the sbss words need no
   definitions (row 2176). The 9 far-global lis@ha/addi@l label pairs
   (lbl_80268318 x2, lbl_802CA2C8 x2, lbl_802CA434 x3, lbl_80330708 x2)
   keep their relocs verbatim on unsigned char[] externs (rows 2185/2198).
   The 12 bl sites over 6 distinct targets (fn_80059500 x6; fn_80018594
   x2 + fn_80017C1C x1 in-unit; fn_8014CBD8, fn_800C4588, fn_8000C070
   out-of-unit) read extern void decls (in-unit pairs: extern decl + asm
   def same TU, monster_8009A67C.c/monster_801181F8.c precedent). The 4
   mtctr sites drive counted bdnz loops and transcribe free (row 2236
   precedent); the stmw/lmw r27 frame pair, the 4 psq_st/psq_l qr0
   quantizers (numeric), the cror eq/gt/eq + fcmpu/fcmpo paths, fdivs,
   the stbx/lwzx/lbzx/stwx X-forms in fn_80018594 and the neg/or/srwi./
   clrlwi abs sequences are register ops and transcribe verbatim. No
   lwzu, no addic, no li-immediate sda21 sites, no bctrl/bctr, no
   jumptables, no b-to-next scheduler fillers (row-2338 peephole wall not
   hit: zero 48 00 00 04 sites in the slice). All 57 .L_ labels are
   defined in-unit and spell L + last-5-hex (collision-free verified).
*/

extern void fn_8000C070(...);
extern void fn_80017C1C(...);
extern void fn_80018594(...);
extern void fn_80059500(...);
extern void fn_800C4588(...);
extern void fn_8014CBD8(...);

extern unsigned char lbl_80268318[];
extern unsigned char lbl_802CA2C8[];
extern unsigned char lbl_802CA434[];
extern unsigned char lbl_80330708[];
extern int lbl_80367110;
extern int lbl_803671C4;
extern char lbl_803671C8;
extern float lbl_80368C88;
extern float lbl_80368C8C;
extern double lbl_80368C98;
extern float lbl_80368CA0;
extern float lbl_80368CA4;
extern float lbl_80368CA8;

asm void fn_80017C1C(...) {
    nofralloc
    stwu r1, -0xd0(r1)
    mflr r0
    stw r0, 0xd4(r1)
    stfd f31, 0xc0(r1)
    psq_st f31, 0xc8(r1), 0, 0
    stfd f30, 0xb0(r1)
    psq_st f30, 0xb8(r1), 0, 0
    stmw r27, 0x9c(r1)
    lbz r6, 0x45(r3)
    fmr f31, f1
    lwz r31, lbl_803671C4(r0)
    mr r30, r3
    neg r0, r6
    or r0, r0, r6
    srwi. r0, r0, 31
    beq L17e98
    lis r3, lbl_80268318@ha
    cmpwi r6, 0x0
    addi r5, r3, lbl_80268318@l
    lwz r4, 0x0(r5)
    lwz r3, 0x4(r5)
    lwz r0, 0x8(r5)
    stw r4, 0x14(r1)
    stw r3, 0x18(r1)
    stw r0, 0x1c(r1)
    stw r4, 0x44(r1)
    stw r3, 0x48(r1)
    stw r0, 0x4c(r1)
    stw r4, 0x38(r1)
    stw r3, 0x3c(r1)
    stw r0, 0x40(r1)
    bne L17cb0
    stw r4, 0x68(r1)
    addi r5, r1, 0x68
    stw r3, 0x6c(r1)
    stw r0, 0x70(r1)
    b L17e50
    L17cb0:
    lwz r29, 0x48(r30)
    li r5, 0x0
    lfd f3, lbl_80368C98(r0)
    lis r0, 0x4330
    mtctr r6
    ble L17e0c
    L17cc8:
    lwz r4, 0x4(r29)
    stw r0, 0x80(r1)
    xoris r3, r4, 0x8000
    stw r3, 0x84(r1)
    lfd f0, 0x80(r1)
    fsubs f0, f0, f3
    fcmpo cr0, f0, f31
    cror eq, gt, eq
    bne L17e00
    cmpwi r5, 0x0
    bne L17d10
    lfs f2, 0x8(r29)
    lfs f1, 0xc(r29)
    lfs f0, 0x10(r29)
    stfs f2, 0x38(r1)
    stfs f1, 0x3c(r1)
    stfs f0, 0x40(r1)
    b L17de0
    L17d10:
    lwz r0, -0x10(r29)
    lis r3, 0x4330
    stw r3, 0x80(r1)
    subf r4, r0, r4
    xoris r0, r0, 0x8000
    xoris r4, r4, 0x8000
    stw r0, 0x8c(r1)
    lfs f0, lbl_80368C88(r0)
    stw r4, 0x84(r1)
    stw r3, 0x88(r1)
    lfd f2, 0x80(r1)
    lfd f1, 0x88(r1)
    fsubs f2, f2, f3
    fsubs f1, f1, f3
    fcmpu cr0, f0, f2
    fsubs f0, f31, f1
    bne L17d5c
    lfs f30, lbl_80368C8C(r0)
    b L17d60
    L17d5c:
    fdivs f30, f0, f2
    L17d60:
    cmpwi r5, 0x2
    blt L17d70
    subi r28, r29, 0x28
    b L17d74
    L17d70:
    subi r28, r29, 0x14
    L17d74:
    subi r0, r6, 0x1
    cmpw r5, r0
    bge L17d88
    addi r27, r29, 0x14
    b L17d8c
    L17d88:
    mr r27, r29
    L17d8c:
    fmr f5, f30
    lfs f1, 0x8(r28)
    lfs f2, -0xc(r29)
    lfs f3, 0x8(r29)
    lfs f4, 0x8(r27)
    bl fn_80059500
    fmr f5, f30
    stfs f1, 0x38(r1)
    lfs f1, 0xc(r28)
    lfs f2, -0x8(r29)
    lfs f3, 0xc(r29)
    lfs f4, 0xc(r27)
    bl fn_80059500
    fmr f5, f30
    stfs f1, 0x3c(r1)
    lfs f1, 0x10(r28)
    lfs f2, -0x4(r29)
    lfs f3, 0x10(r29)
    lfs f4, 0x10(r27)
    bl fn_80059500
    stfs f1, 0x40(r1)
    L17de0:
    lwz r4, 0x38(r1)
    addi r5, r1, 0x68
    lwz r3, 0x3c(r1)
    lwz r0, 0x40(r1)
    stw r4, 0x68(r1)
    stw r3, 0x6c(r1)
    stw r0, 0x70(r1)
    b L17e50
    L17e00:
    addi r5, r5, 0x1
    addi r29, r29, 0x14
    bdnz L17cc8
    L17e0c:
    subi r0, r6, 0x1
    addi r5, r1, 0x68
    mulli r3, r0, 0x14
    addi r3, r3, 0x8
    add r3, r29, r3
    lfs f2, 0x0(r3)
    lfs f1, 0x4(r3)
    lfs f0, 0x8(r3)
    stfs f2, 0x38(r1)
    stfs f1, 0x3c(r1)
    lwz r4, 0x38(r1)
    stfs f0, 0x40(r1)
    lwz r3, 0x3c(r1)
    lwz r0, 0x40(r1)
    stw r4, 0x68(r1)
    stw r3, 0x6c(r1)
    stw r0, 0x70(r1)
    L17e50:
    lwz r0, 0x0(r5)
    lwz r3, 0x4(r5)
    stw r0, 0x5c(r1)
    lwz r0, 0x8(r5)
    stw r3, 0x60(r1)
    lfs f0, 0x5c(r1)
    stw r0, 0x64(r1)
    lfs f1, 0x60(r1)
    stfs f0, 0x4c(r31)
    lfs f0, 0x64(r1)
    stfs f1, 0x50(r31)
    stfs f0, 0x54(r31)
    lfs f0, 0x4c(r31)
    stfs f0, 0x40(r31)
    lfs f0, 0x50(r31)
    stfs f0, 0x44(r31)
    lfs f0, 0x54(r31)
    stfs f0, 0x48(r31)
    L17e98:
    lbz r6, 0x46(r30)
    neg r0, r6
    or r0, r0, r6
    srwi. r0, r0, 31
    beq L180d0
    lis r3, lbl_80268318@ha
    cmpwi r6, 0x0
    addi r5, r3, lbl_80268318@l
    lwz r4, 0x0(r5)
    lwz r3, 0x4(r5)
    lwz r0, 0x8(r5)
    stw r4, 0x8(r1)
    stw r3, 0xc(r1)
    stw r0, 0x10(r1)
    stw r4, 0x2c(r1)
    stw r3, 0x30(r1)
    stw r0, 0x34(r1)
    stw r4, 0x20(r1)
    stw r3, 0x24(r1)
    stw r0, 0x28(r1)
    bne L17f00
    stw r4, 0x50(r1)
    addi r5, r1, 0x50
    stw r3, 0x54(r1)
    stw r0, 0x58(r1)
    b L180a0
    L17f00:
    lwz r29, 0x4c(r30)
    li r5, 0x0
    lfd f3, lbl_80368C98(r0)
    lis r0, 0x4330
    mtctr r6
    ble L1805c
    L17f18:
    lwz r4, 0x4(r29)
    stw r0, 0x88(r1)
    xoris r3, r4, 0x8000
    stw r3, 0x8c(r1)
    lfd f0, 0x88(r1)
    fsubs f0, f0, f3
    fcmpo cr0, f0, f31
    cror eq, gt, eq
    bne L18050
    cmpwi r5, 0x0
    bne L17f60
    lfs f2, 0x8(r29)
    lfs f1, 0xc(r29)
    lfs f0, 0x10(r29)
    stfs f2, 0x20(r1)
    stfs f1, 0x24(r1)
    stfs f0, 0x28(r1)
    b L18030
    L17f60:
    lwz r0, -0x10(r29)
    lis r3, 0x4330
    stw r3, 0x88(r1)
    subf r4, r0, r4
    xoris r0, r0, 0x8000
    xoris r4, r4, 0x8000
    stw r0, 0x84(r1)
    lfs f0, lbl_80368C88(r0)
    stw r4, 0x8c(r1)
    stw r3, 0x80(r1)
    lfd f2, 0x88(r1)
    lfd f1, 0x80(r1)
    fsubs f2, f2, f3
    fsubs f1, f1, f3
    fcmpu cr0, f0, f2
    fsubs f0, f31, f1
    bne L17fac
    lfs f30, lbl_80368C8C(r0)
    b L17fb0
    L17fac:
    fdivs f30, f0, f2
    L17fb0:
    cmpwi r5, 0x2
    blt L17fc0
    subi r27, r29, 0x28
    b L17fc4
    L17fc0:
    subi r27, r29, 0x14
    L17fc4:
    subi r0, r6, 0x1
    cmpw r5, r0
    bge L17fd8
    addi r28, r29, 0x14
    b L17fdc
    L17fd8:
    mr r28, r29
    L17fdc:
    fmr f5, f30
    lfs f1, 0x8(r27)
    lfs f2, -0xc(r29)
    lfs f3, 0x8(r29)
    lfs f4, 0x8(r28)
    bl fn_80059500
    fmr f5, f30
    stfs f1, 0x20(r1)
    lfs f1, 0xc(r27)
    lfs f2, -0x8(r29)
    lfs f3, 0xc(r29)
    lfs f4, 0xc(r28)
    bl fn_80059500
    fmr f5, f30
    stfs f1, 0x24(r1)
    lfs f1, 0x10(r27)
    lfs f2, -0x4(r29)
    lfs f3, 0x10(r29)
    lfs f4, 0x10(r28)
    bl fn_80059500
    stfs f1, 0x28(r1)
    L18030:
    lwz r4, 0x20(r1)
    addi r5, r1, 0x50
    lwz r3, 0x24(r1)
    lwz r0, 0x28(r1)
    stw r4, 0x50(r1)
    stw r3, 0x54(r1)
    stw r0, 0x58(r1)
    b L180a0
    L18050:
    addi r5, r5, 0x1
    addi r29, r29, 0x14
    bdnz L17f18
    L1805c:
    subi r0, r6, 0x1
    addi r5, r1, 0x50
    mulli r3, r0, 0x14
    addi r3, r3, 0x8
    add r3, r29, r3
    lfs f2, 0x0(r3)
    lfs f1, 0x4(r3)
    lfs f0, 0x8(r3)
    stfs f2, 0x20(r1)
    stfs f1, 0x24(r1)
    lwz r4, 0x20(r1)
    stfs f0, 0x28(r1)
    lwz r3, 0x24(r1)
    lwz r0, 0x28(r1)
    stw r4, 0x50(r1)
    stw r3, 0x54(r1)
    stw r0, 0x58(r1)
    L180a0:
    lwz r0, 0x0(r5)
    lwz r3, 0x4(r5)
    stw r0, 0x74(r1)
    lwz r0, 0x8(r5)
    stw r3, 0x78(r1)
    lfs f0, 0x74(r1)
    stw r0, 0x7c(r1)
    lfs f1, 0x78(r1)
    stfs f0, 0x4(r31)
    lfs f0, 0x7c(r1)
    stfs f1, 0x8(r31)
    stfs f0, 0xc(r31)
    L180d0:
    psq_l f31, 0xc8(r1), 0, 0
    lfd f31, 0xc0(r1)
    psq_l f30, 0xb8(r1), 0, 0
    lfd f30, 0xb0(r1)
    lmw r27, 0x9c(r1)
    lwz r0, 0xd4(r1)
    mtlr r0
    addi r1, r1, 0xd0
    blr
}

asm void fn_800180F4(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    clrlwi r0, r4, 24
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    mr r30, r3
    lwz r31, lbl_803671C4(r0)
    stw r0, 0x30(r3)
    bl fn_80018594
    lis r3, lbl_802CA434@ha
    lfs f1, lbl_80368CA0(r0)
    addi r5, r3, lbl_802CA434@l
    lfs f2, lbl_80368C88(r0)
    lfs f0, lbl_80368C8C(r0)
    li r3, 0x0
    stfs f1, 0x28(r5)
    stfs f1, 0x34(r5)
    stfs f2, 0x58(r5)
    stfs f2, 0x5c(r5)
    stfs f2, 0x60(r5)
    stfs f2, 0x64(r5)
    stfs f2, 0x68(r5)
    stfs f2, 0x6c(r5)
    stw r3, 0x1c(r5)
    stfs f0, 0x70(r5)
    lbz r6, 0x45(r30)
    neg r0, r6
    or r0, r0, r6
    srwi. r0, r0, 31
    bne L181b0
    lwz r4, 0x40(r31)
    lwz r3, 0x44(r31)
    lwz r0, 0x48(r31)
    stw r4, 0x20(r1)
    lfs f2, 0x20(r1)
    stw r3, 0x24(r1)
    lfs f1, 0x24(r1)
    stw r0, 0x28(r1)
    lfs f0, 0x28(r1)
    stfs f2, 0x4c(r5)
    stfs f1, 0x50(r5)
    stfs f0, 0x54(r5)
    stfs f2, 0x40(r5)
    stfs f1, 0x44(r5)
    stfs f0, 0x48(r5)
    b L18284
    L181b0:
    cmpwi r6, 0x0
    bne L181bc
    b L18204
    L181bc:
    lwz r4, 0x48(r30)
    lis r0, 0x4330
    lfd f1, lbl_80368C98(r0)
    mtctr r6
    ble L18200
    L181d0:
    lwz r3, 0x4(r4)
    stw r0, 0x38(r1)
    xoris r3, r3, 0x8000
    stw r3, 0x3c(r1)
    lfd f0, 0x38(r1)
    fsubs f0, f0, f1
    fcmpu cr0, f0, f2
    bne L181f8
    li r3, 0x1
    b L18204
    L181f8:
    addi r4, r4, 0x14
    bdnz L181d0
    L18200:
    li r3, 0x0
    L18204:
    clrlwi. r0, r3, 24
    bne L18284
    lbz r0, 0x44(r30)
    li r4, 0x0
    lwz r7, 0x40(r31)
    mulli r0, r0, 0x14
    lwz r6, 0x44(r31)
    lwz r5, 0x48(r31)
    lwz r3, 0x40(r30)
    stw r7, 0x14(r1)
    stbx r4, r3, r0
    lfs f2, 0x14(r1)
    lbz r0, 0x44(r30)
    lwz r3, 0x40(r30)
    mulli r0, r0, 0x14
    stw r6, 0x18(r1)
    stw r5, 0x1c(r1)
    add r3, r3, r0
    lfs f1, 0x18(r1)
    stw r4, 0x4(r3)
    lfs f0, 0x1c(r1)
    lbz r0, 0x44(r30)
    lwz r4, 0x40(r30)
    mulli r3, r0, 0x14
    addi r3, r3, 0x8
    add r3, r4, r3
    stfs f2, 0x0(r3)
    stfs f1, 0x4(r3)
    stfs f0, 0x8(r3)
    lbz r3, 0x44(r30)
    addi r0, r3, 0x1
    stb r0, 0x44(r30)
    L18284:
    lbz r3, 0x46(r30)
    neg r0, r3
    or r0, r0, r3
    srwi. r0, r0, 31
    bne L182c8
    lis r3, lbl_802CA434@ha
    lfs f0, 0x4(r31)
    addi r3, r3, lbl_802CA434@l
    stfs f0, 0x4(r3)
    stfs f0, 0x10(r3)
    lfs f0, 0x8(r31)
    stfs f0, 0x8(r3)
    stfs f0, 0x14(r3)
    lfs f0, 0xc(r31)
    stfs f0, 0xc(r3)
    stfs f0, 0x18(r3)
    b L183c0
    L182c8:
    cmpwi r3, 0x0
    bne L182d8
    li r0, 0x0
    b L18324
    L182d8:
    lwz r4, 0x4c(r30)
    lis r0, 0x4330
    lfd f2, lbl_80368C98(r0)
    lfs f0, lbl_80368C88(r0)
    mtctr r3
    ble L18320
    L182f0:
    lwz r3, 0x4(r4)
    stw r0, 0x38(r1)
    xoris r3, r3, 0x8000
    stw r3, 0x3c(r1)
    lfd f1, 0x38(r1)
    fsubs f1, f1, f2
    fcmpu cr0, f1, f0
    bne L18318
    li r0, 0x1
    b L18324
    L18318:
    addi r4, r4, 0x14
    bdnz L182f0
    L18320:
    li r0, 0x0
    L18324:
    clrlwi. r0, r0, 24
    bne L183c0
    lbz r0, 0x44(r30)
    li r5, 0x1
    lfs f2, 0x4(r31)
    li r4, 0x0
    mulli r0, r0, 0x14
    lfs f1, 0x8(r31)
    lfs f0, 0xc(r31)
    lwz r3, 0x40(r30)
    stfs f2, 0x2c(r1)
    stbx r5, r3, r0
    lwz r6, 0x2c(r1)
    lbz r0, 0x44(r30)
    lwz r3, 0x40(r30)
    mulli r0, r0, 0x14
    stfs f1, 0x30(r1)
    stfs f0, 0x34(r1)
    add r3, r3, r0
    lwz r5, 0x30(r1)
    stw r4, 0x4(r3)
    lwz r4, 0x34(r1)
    lbz r0, 0x44(r30)
    stw r6, 0x8(r1)
    mulli r3, r0, 0x14
    lwz r0, 0x40(r30)
    stw r5, 0xc(r1)
    lfs f0, 0x8(r1)
    addi r3, r3, 0x8
    stw r4, 0x10(r1)
    add r3, r0, r3
    lfs f1, 0xc(r1)
    stfs f0, 0x0(r3)
    lfs f0, 0x10(r1)
    stfs f1, 0x4(r3)
    stfs f0, 0x8(r3)
    lbz r3, 0x44(r30)
    addi r0, r3, 0x1
    stb r0, 0x44(r30)
    L183c0:
    mr r3, r30
    bl fn_80018594
    lis r3, lbl_802CA434@ha
    li r4, 0x3
    addi r0, r3, lbl_802CA434@l
    stb r4, lbl_803671C8(r0)
    lfs f1, lbl_80368C88(r0)
    mr r3, r30
    stw r0, lbl_803671C4(r0)
    bl fn_80017C1C
    mr r3, r30
    li r4, 0x0
    bl fn_8000C070
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8001840C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    lfs f2, lbl_80368CA4(r0)
    stw r0, 0x34(r1)
    addi r0, r4, lbl_80330708@l
    stw r31, 0x2c(r1)
    mr r31, r3
    mr r3, r0
    stw r30, 0x28(r1)
    lwz r30, lbl_803671C4(r0)
    lwz r5, 0x40(r30)
    lwz r4, 0x44(r30)
    stw r5, 0x14(r1)
    lwz r0, 0x48(r30)
    stw r4, 0x18(r1)
    lfs f1, 0x14(r1)
    lfs f0, 0x18(r1)
    fsubs f1, f1, f2
    stw r0, 0x1c(r1)
    fsubs f2, f0, f2
    bl fn_8014CBD8
    lis r3, lbl_802CA2C8@ha
    lfs f0, lbl_80368CA0(r0)
    addi r5, r3, lbl_802CA2C8@l
    lfs f2, lbl_80368C88(r0)
    lfs f1, lbl_80368C8C(r0)
    li r3, 0x0
    lwz r0, lbl_80367110(r0)
    stfs f0, 0x28(r5)
    clrlwi. r0, r0, 31
    stfs f0, 0x34(r5)
    lfs f0, lbl_80368CA8(r0)
    stfs f2, 0x58(r5)
    stfs f2, 0x5c(r5)
    stfs f2, 0x60(r5)
    stfs f2, 0x64(r5)
    stfs f2, 0x68(r5)
    stfs f2, 0x6c(r5)
    stw r3, 0x1c(r5)
    stfs f1, 0x70(r5)
    lwz r4, 0x40(r30)
    lwz r3, 0x44(r30)
    lwz r0, 0x48(r30)
    stw r4, 0x8(r1)
    lfs f3, 0x8(r1)
    stw r3, 0xc(r1)
    lfs f2, 0xc(r1)
    stw r0, 0x10(r1)
    lfs f1, 0x10(r1)
    stfs f3, 0x4c(r5)
    stfs f2, 0x50(r5)
    stfs f1, 0x54(r5)
    stfs f3, 0x40(r5)
    stfs f2, 0x44(r5)
    stfs f1, 0x48(r5)
    lfs f4, 0x18(r30)
    stfs f4, 0xc(r5)
    stfs f4, 0x18(r5)
    lfs f1, 0x10(r30)
    stfs f1, 0x4(r5)
    stfs f1, 0x10(r5)
    lfs f3, 0x14(r30)
    stfs f3, 0x8(r5)
    stfs f3, 0x14(r5)
    stfs f0, 0x70(r5)
    beq L18550
    lis r3, lbl_80330708@ha
    stfs f1, 0x10(r5)
    addi r3, r3, lbl_80330708@l
    lfs f2, 0x52c(r3)
    lfs f1, 0x530(r3)
    lfs f0, 0x53c(r3)
    stfs f2, 0x4c(r5)
    stfs f1, 0x50(r5)
    stfs f0, 0x54(r5)
    stfs f2, 0x40(r5)
    stfs f1, 0x44(r5)
    stfs f0, 0x48(r5)
    stfs f3, 0x14(r5)
    stfs f4, 0x18(r5)
    L18550:
    lis r3, lbl_802CA2C8@ha
    li r0, 0x0
    addi r3, r3, lbl_802CA2C8@l
    stb r0, lbl_803671C8(r0)
    li r0, 0x1
    stw r3, lbl_803671C4(r0)
    stb r0, 0x3c(r31)
    lwz r3, 0x40(r31)
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0x40(r31)
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80018594(...) {
    nofralloc
    stwu r1, -0x40(r1)
    li r0, 0x0
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    li r29, 0x0
    stb r0, 0x45(r3)
    stw r0, 0x48(r3)
    stb r0, 0x46(r3)
    stw r0, 0x4c(r3)
    stb r0, 0x47(r3)
    stw r0, 0x50(r3)
    stw r0, 0x34(r3)
    stw r0, 0x38(r3)
    b L1868c
    L185d0:
    li r30, 0x0
    li r11, 0x0
    b L18674
    L185dc:
    lwz r5, 0x40(r3)
    add r12, r5, r11
    lwz r9, 0x4(r12)
    lwz r0, 0x18(r12)
    cmpw r9, r0
    ble L1866c
    addi r0, r30, 0x1
    lwz r4, 0x0(r12)
    mulli r31, r0, 0x14
    lwz r8, 0x8(r12)
    lwz r7, 0xc(r12)
    lwz r6, 0x10(r12)
    add r10, r5, r31
    stw r4, 0x1c(r1)
    lbz r4, 0x0(r10)
    lbz r0, 0x1c(r1)
    stb r4, 0x0(r12)
    lwz r4, 0x4(r10)
    stw r9, 0x20(r1)
    stw r4, 0x4(r12)
    lwz r5, 0x8(r10)
    lwz r4, 0xc(r10)
    stw r8, 0x24(r1)
    stw r5, 0x8(r12)
    stw r4, 0xc(r12)
    lwz r4, 0x10(r10)
    stw r7, 0x28(r1)
    stw r4, 0x10(r12)
    lwz r4, 0x40(r3)
    stw r6, 0x2c(r1)
    add r4, r4, r31
    stb r0, 0x0(r4)
    stw r9, 0x4(r4)
    stw r8, 0x8(r4)
    stw r7, 0xc(r4)
    stw r6, 0x10(r4)
    L1866c:
    addi r11, r11, 0x14
    addi r30, r30, 0x1
    L18674:
    lbz r4, 0x44(r3)
    subi r0, r4, 0x1
    subf r0, r29, r0
    cmpw r30, r0
    blt L185dc
    addi r29, r29, 0x1
    L1868c:
    lbz r0, 0x44(r3)
    cmpw r29, r0
    blt L185d0
    li r30, 0x0
    b L18760
    L186a0:
    li r29, 0x0
    mr r11, r29
    b L18748
    L186ac:
    lwz r5, 0x40(r3)
    add r12, r5, r11
    lbz r4, 0x0(r12)
    lbz r0, 0x14(r12)
    cmplw r4, r0
    ble L18740
    addi r0, r29, 0x1
    lwz r4, 0x0(r12)
    mulli r31, r0, 0x14
    lwz r9, 0x4(r12)
    lwz r8, 0x8(r12)
    lwz r7, 0xc(r12)
    add r10, r5, r31
    lwz r6, 0x10(r12)
    lbz r0, 0x0(r10)
    stw r4, 0x8(r1)
    stb r0, 0x0(r12)
    lbz r0, 0x8(r1)
    lwz r4, 0x4(r10)
    stw r9, 0xc(r1)
    stw r4, 0x4(r12)
    lwz r5, 0x8(r10)
    lwz r4, 0xc(r10)
    stw r8, 0x10(r1)
    stw r5, 0x8(r12)
    stw r4, 0xc(r12)
    lwz r4, 0x10(r10)
    stw r7, 0x14(r1)
    stw r4, 0x10(r12)
    lwz r4, 0x40(r3)
    stw r6, 0x18(r1)
    add r4, r4, r31
    stb r0, 0x0(r4)
    stw r9, 0x4(r4)
    stw r8, 0x8(r4)
    stw r7, 0xc(r4)
    stw r6, 0x10(r4)
    L18740:
    addi r11, r11, 0x14
    addi r29, r29, 0x1
    L18748:
    lbz r4, 0x44(r3)
    subi r0, r4, 0x1
    subf r0, r30, r0
    cmpw r29, r0
    blt L186ac
    addi r30, r30, 0x1
    L18760:
    lbz r0, 0x44(r3)
    cmpw r30, r0
    blt L186a0
    li r8, 0x0
    mr r7, r8
    b L187d0
    L18778:
    lwz r0, 0x40(r3)
    add r5, r0, r7
    lbz r6, 0x0(r5)
    slwi r4, r6, 2
    addi r4, r4, 0x48
    lwzx r0, r3, r4
    cmplwi r0, 0x0
    bne L1879c
    stwx r5, r3, r4
    L1879c:
    addi r6, r6, 0x45
    addi r4, r7, 0x4
    lbzx r5, r3, r6
    addi r0, r5, 0x1
    stbx r0, r3, r6
    lwz r5, 0x40(r3)
    lwz r0, 0x38(r3)
    lwzx r4, r5, r4
    cmpw r4, r0
    ble L187c8
    stw r4, 0x38(r3)
    L187c8:
    addi r7, r7, 0x14
    addi r8, r8, 0x1
    L187d0:
    lbz r0, 0x44(r3)
    cmpw r8, r0
    blt L18778
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    addi r1, r1, 0x40
    blr
}
