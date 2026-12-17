/* game/monster_800FB96C.s whole-unit conversion (FIED-22-Q183 lane).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Census: 6 fns
   (fn_800FB9F8/fn_800FBAB8/fn_800FBAF8/fn_800FBB68/fn_800FBBD8/
   fn_800FBD38), 343 instructions, 39 .L_ labels, .text
   0x800FB9F8-0x800FBF54 1,372B. The unit is dance-free (0 fsubs, 0
   xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals); standing
   order 22 dissolved per the lane context, not engaged. Zero @sda21
   reads: this TU emits no .sdata2/.sdata of its own, shifts no pool,
   needs no home grant (Q55/Q56 correction class). The 14 far-global
   lis@ha/addi@l pairs (lbl_8032B3C0 x5, lbl_802CA518 x5, lbl_802EF4C8 x2,
   lbl_80330708 x1, jumptable_8028E7D4 x1) keep their relocs verbatim on
   unsigned char[] array externs (rows 2185/2198; btlanm_80040844.c
   jumptable_802857BC precedent). The 35 bl sites over 30 distinct externs
   go extern void decls. The jumptable dispatch (lwzx + mtctr r0 + bctr,
   row 2236 precedent) and the stmw/lmw pair transcribe verbatim; the 9
   rlwinm. / 10 clrlwi. / extsb. / extsh. record forms and the 2 addis
   register sites (no symbol operand) transcribe verbatim. Zero filler
   branches (48 00 00 04; rows 2334/2338 did not fire, extra_cflags not
   needed), zero lwzu, zero psq, zero crset/crclr, zero bctrl, zero
   li-to-label sites. All 39 .L_ branch labels spell L + last-5-hex
   (collision-free: single 0x800FB___ window). */

extern void fn_80015648(...);
extern void fn_80017318(...);
extern void fn_80037814(...);
extern void fn_8003A398(...);
extern void fn_800FB64C(...);
extern void fn_800FB6FC(...);
extern void fn_800FB7A8(...);
extern void fn_800FB868(...);
extern void fn_800FE2A0(...);
extern void fn_800FE84C(...);
extern void fn_80101960(...);
extern void fn_8010AC58(...);
extern void fn_8010AD94(...);
extern void fn_8010B658(...);
extern void fn_8010B8E4(...);
extern void fn_8010BB74(...);
extern void fn_8010BDE0(...);
extern void fn_8010BEB8(...);
extern void fn_8010C244(...);
extern void fn_8010C4B0(...);
extern void fn_8010C504(...);
extern void fn_8012923C(...);
extern void fn_8018256C(...);
extern void fn_80182574(...);
extern void fn_80182670(...);
extern void fn_80182704(...);
extern void fn_8018286C(...);
extern void fn_80182A0C(...);
extern void fn_80182AC4(...);
extern void fn_80182B7C(...);

extern unsigned char jumptable_8028E7D4[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_8032B3C0[];
extern unsigned char lbl_80330708[];

asm void fn_800FB9F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80037814
    mr r3, r31
    bl fn_8010C504
    addi r3, r31, 0x236
    bl fn_80017318
    clrlwi r0, r3, 24
    cmplwi r0, 0x7
    bgt LFBAA0
    lis r3, jumptable_8028E7D4@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8028E7D4@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    mr r3, r31
    bl fn_80182B7C
    b LFBAA0
    mr r3, r31
    bl fn_80182AC4
    b LFBAA0
    mr r3, r31
    bl fn_80182A0C
    b LFBAA0
    mr r3, r31
    bl fn_80182704
    b LFBAA0
    mr r3, r31
    bl fn_80182670
    b LFBAA0
    mr r3, r31
    bl fn_80182574
    b LFBAA0
    mr r3, r31
    bl fn_8018286C
    b LFBAA0
    mr r3, r31
    bl fn_8018256C
    LFBAA0:
    lwz r0, 0x14(r1)
    li r3, 0x1
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800FBAB8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8032B3C0@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_8032B3C0@l
    lbz r0, 0x1(r4)
    rlwinm. r0, r0, 0, 29, 29
    beq LFBAE0
    li r3, 0x0
    b LFBAE8
    LFBAE0:
    bl fn_8012923C
    li r3, 0x1
    LFBAE8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800FBAF8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032B3C0@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8032B3C0@l
    stw r31, 0xc(r1)
    lbz r0, 0x1(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq LFBB24
    li r3, 0x1
    b LFBB54
    LFBB24:
    li r31, 0x0
    LFBB28:
    bl fn_800FB64C
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    beq LFBB50
    cmpwi r31, 0xff
    ble LFBB48
    bl fn_800FB7A8
    b LFBB50
    LFBB48:
    addi r31, r31, 0x1
    b LFBB28
    LFBB50:
    li r3, 0x1
    LFBB54:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800FBB68(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032B3C0@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8032B3C0@l
    stw r31, 0xc(r1)
    lbz r0, 0x1(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq LFBB94
    li r3, 0x1
    b LFBBC4
    LFBB94:
    li r31, 0x0
    LFBB98:
    bl fn_800FB6FC
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    beq LFBBC0
    cmpwi r31, 0xff
    ble LFBBB8
    bl fn_800FB868
    b LFBBC0
    LFBBB8:
    addi r31, r31, 0x1
    b LFBB98
    LFBBC0:
    li r3, 0x1
    LFBBC4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800FBBD8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8032B3C0@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_8032B3C0@l
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, 0x1(r4)
    rlwinm. r0, r0, 0, 29, 29
    beq LFBC08
    li r3, 0x1
    b LFBD24
    LFBC08:
    bl fn_8010C4B0
    clrlwi. r0, r3, 24
    beq LFBCE8
    mr r3, r31
    bl fn_8010C504
    clrlwi. r0, r3, 24
    beq LFBCE8
    mr r3, r31
    bl fn_8010C244
    clrlwi. r0, r3, 24
    beq LFBC3C
    li r3, 0x1
    b LFBD24
    LFBC3C:
    mr r3, r31
    bl fn_8010BEB8
    clrlwi. r0, r3, 24
    beq LFBC54
    li r3, 0x1
    b LFBD24
    LFBC54:
    lwz r0, 0x254(r31)
    rlwinm. r0, r0, 0, 28, 28
    beq LFBC94
    mr r3, r31
    bl fn_8010BDE0
    clrlwi. r0, r3, 24
    beq LFBD20
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lbz r0, 0x8(r3)
    cmplwi r0, 0x1
    bne LFBC8C
    mr r3, r31
    bl fn_8010AD94
    LFBC8C:
    li r3, 0x1
    b LFBD24
    LFBC94:
    mr r3, r31
    bl fn_8010BB74
    clrlwi. r0, r3, 24
    beq LFBCB0
    mr r3, r31
    bl fn_8010AC58
    b LFBD20
    LFBCB0:
    mr r3, r31
    bl fn_8010B8E4
    clrlwi. r0, r3, 24
    beq LFBCCC
    mr r3, r31
    bl fn_8010AC58
    b LFBD20
    LFBCCC:
    mr r3, r31
    bl fn_8010B658
    clrlwi. r0, r3, 24
    beq LFBD20
    mr r3, r31
    bl fn_8010AC58
    b LFBD20
    LFBCE8:
    lwz r0, 0x254(r31)
    rlwinm. r0, r0, 0, 28, 28
    beq LFBD20
    mr r3, r31
    bl fn_8010BDE0
    clrlwi. r0, r3, 24
    beq LFBD20
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lbz r0, 0x8(r3)
    cmplwi r0, 0x1
    bne LFBD20
    mr r3, r31
    bl fn_8010AD94
    LFBD20:
    li r3, 0x1
    LFBD24:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800FBD38(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r4, lbl_8032B3C0@ha
    stw r0, 0x44(r1)
    stmw r19, 0xc(r1)
    mr r19, r3
    addi r3, r4, lbl_8032B3C0@l
    lbz r3, 0x1(r3)
    rlwinm. r0, r3, 0, 29, 29
    beq LFBD68
    li r3, 0x1
    b LFBF40
    LFBD68:
    rlwinm. r0, r3, 0, 30, 30
    bne LFBD7C
    lwz r0, 0x254(r19)
    rlwinm. r0, r0, 0, 6, 7
    beq LFBD84
    LFBD7C:
    li r3, 0x1
    b LFBF40
    LFBD84:
    lis r4, lbl_80330708@ha
    li r3, 0x0
    addi r4, r4, lbl_80330708@l
    lbz r4, 0x11(r4)
    bl fn_80015648
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    beq LFBDAC
    li r3, 0x1
    b LFBF40
    LFBDAC:
    mr r3, r19
    li r26, -0x1
    li r25, -0x1
    li r4, 0x5
    li r5, -0x1
    bl fn_800FE2A0
    lbz r20, 0x19e(r19)
    mr r3, r19
    lbz r27, 0x19f(r19)
    extsb r20, r20
    extsb r27, r27
    bl fn_8003A398
    lis r4, lbl_802CA518@ha
    extsb r5, r3
    addi r3, r4, lbl_802CA518@l
    lbz r0, 0x8(r3)
    subf r24, r5, r20
    extsb r0, r0
    cmpw r24, r0
    bge LFBE00
    mr r24, r0
    LFBE00:
    lis r3, lbl_802CA518@ha
    subf r4, r5, r27
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0x9(r3)
    extsb r0, r0
    cmpw r4, r0
    bge LFBE20
    mr r4, r0
    LFBE20:
    lis r3, lbl_802CA518@ha
    add r23, r20, r5
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0xa(r3)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r23, r0
    ble LFBE44
    mr r23, r0
    LFBE44:
    lis r3, lbl_802CA518@ha
    add r22, r27, r5
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0xb(r3)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r22, r0
    ble LFBE68
    mr r22, r0
    LFBE68:
    lis r3, lbl_802CA518@ha
    mr r21, r4
    addi r31, r3, lbl_802CA518@l
    addis r28, r31, 0x1
    b LFBF04
    LFBE7C:
    extsb r0, r21
    mr r20, r24
    slwi r30, r0, 6
    add r29, r31, r30
    b LFBEF8
    LFBE90:
    extsb r3, r20
    lwz r4, 0x4190(r28)
    add r0, r3, r30
    slwi r0, r0, 1
    lhax r0, r4, r0
    cmpwi r0, 0x0
    blt LFBEF4
    add r27, r29, r3
    addis r4, r27, 0x1
    lbz r0, -0x1e72(r4)
    extsb. r0, r0
    bne LFBEF4
    extsb r4, r21
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne LFBEF4
    lbz r0, 0xd(r27)
    cmplwi r0, 0x0
    bne LFBEF4
    lbz r0, 0x100d(r27)
    cmplwi r0, 0x29
    bne LFBEF4
    extsh r26, r20
    extsh r25, r21
    b LFBF00
    LFBEF4:
    addi r20, r20, 0x1
    LFBEF8:
    cmpw r20, r23
    ble LFBE90
    LFBF00:
    addi r21, r21, 0x1
    LFBF04:
    cmpw r21, r22
    ble LFBE7C
    extsh. r0, r26
    blt LFBF3C
    lis r6, 0x1
    mr r3, r19
    mr r4, r26
    mr r5, r25
    subi r7, r6, 0x1
    li r6, 0x1
    li r8, 0x0
    li r9, 0x0
    li r10, -0x1
    bl fn_80101960
    LFBF3C:
    li r3, 0x1
    LFBF40:
    lmw r19, 0xc(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
