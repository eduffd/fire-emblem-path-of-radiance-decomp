/* game/monster_80196078.s whole-unit conversion (FIED-22 wave-47 lane Q171,
   COORDINATION row FIED-22-Q171; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198 exemplars). 8 fns, 455 instructions, .text 0x80196078-0x80196794
   (1,820B). Every fn is a nofralloc register-asm function transcribed
   verbatim from the DOL slice in written DOL order, prologue/epilogue/blr
   included. Dance census clean: 0 xoris 0x8000, 0 lis 0x4330, 0 fsubs/lfd/
   stfs/stfd/psq, 0 crclr/mtctr/bctrl, no jumptables, no 48 00 00 04 filler.
   No @sda21 sites; the four far globals (lbl_8027A688/lbl_80296700/
   lbl_802EF4C8/lbl_80330EAC) keep their lis@ha/addi@l and @l relocs
   verbatim on unsigned char[] externs (rows 2185/2198), so this TU emits
   no .sdata/.sdata2 of its own. The lone lwz lbl_802EF4C8@l(r4) keeps its
   @l reloc verbatim (row 2198 correction). stmw/lmw transcribed per
   autoproc_80056B0C.c precedent. No 48 00 00 04 scheduler fillers, so
   default flags. */

extern void fn_800061F4(...);
extern void fn_8000D3EC(...);
extern void fn_8001CFA8(...);
extern void fn_800285C0(...);
extern void fn_80037040(...);
extern void fn_8003708C(...);
extern void fn_80037D54(...);
extern void fn_8003A398(...);
extern void fn_8003A5B4(...);
extern void fn_8003A778(...);
extern void fn_8003AA40(...);
extern void fn_8003ACF8(...);
extern void fn_8003AEB0(...);
extern void fn_8003AF28(...);
extern void fn_8003AFA0(...);
extern void fn_8003B258(...);
extern void fn_800910D8(...);
extern void fn_8009127C(...);
extern void fn_80092414(...);
extern void fn_80092528(...);
extern void fn_80092ADC(...);
extern void fn_80092C50(...);
extern void fn_80094A08(...);
extern void fn_801ED9DC(...);
extern void fn_801EDA88(...);

extern unsigned char lbl_8027A688[];
extern unsigned char lbl_80296700[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330EAC[];

asm void fn_80196078(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027A688@ha
    lis r4, lbl_80296700@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8027A688@l
    addi r3, r3, 0x28
    stw r31, 0xc(r1)
    addi r31, r4, lbl_80296700@l
    addi r4, r31, 0x34
    bl fn_8000D3EC
    lis r3, lbl_8027A688@ha
    addi r4, r31, 0x44
    addi r3, r3, lbl_8027A688@l
    addi r3, r3, 0x3c
    bl fn_8000D3EC
    lis r3, lbl_8027A688@ha
    addi r4, r31, 0x44
    addi r3, r3, lbl_8027A688@l
    addi r3, r3, 0x4b
    bl fn_8000D3EC
    lis r3, lbl_8027A688@ha
    addi r4, r31, 0x44
    addi r3, r3, lbl_8027A688@l
    addi r3, r3, 0x5d
    bl fn_8000D3EC
    lis r3, lbl_8027A688@ha
    addi r4, r31, 0x44
    addi r3, r3, lbl_8027A688@l
    addi r3, r3, 0x6f
    bl fn_8000D3EC
    lis r3, lbl_8027A688@ha
    addi r4, r31, 0x44
    addi r3, r3, lbl_8027A688@l
    addi r3, r3, 0x80
    bl fn_8000D3EC
    lis r3, lbl_8027A688@ha
    addi r4, r31, 0x44
    addi r3, r3, lbl_8027A688@l
    addi r3, r3, 0x92
    bl fn_8000D3EC
    lis r3, lbl_8027A688@ha
    addi r4, r31, 0x44
    addi r3, r3, lbl_8027A688@l
    addi r3, r3, 0xa3
    bl fn_8000D3EC
    lis r3, lbl_8027A688@ha
    addi r4, r31, 0x44
    addi r3, r3, lbl_8027A688@l
    addi r3, r3, 0xb3
    bl fn_8000D3EC
    lis r3, lbl_8027A688@ha
    addi r4, r31, 0x54
    addi r3, r3, lbl_8027A688@l
    addi r3, r3, 0xc2
    bl fn_8000D3EC
    lis r3, lbl_8027A688@ha
    addi r4, r31, 0x54
    addi r3, r3, lbl_8027A688@l
    addi r3, r3, 0xd0
    bl fn_8000D3EC
    lis r3, lbl_8027A688@ha
    addi r4, r31, 0x64
    addi r3, r3, lbl_8027A688@l
    addi r3, r3, 0xe1
    bl fn_8000D3EC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80196194(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r30, lbl_802EF4C8@l(r4)
    mr r3, r30
    bl fn_80037D54
    mr r31, r3
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L961d8
    lbz r0, 0x12(r3)
    b L961dc
    L961d8:
    li r0, 0xc
    L961dc:
    mr r3, r30
    clrlwi r4, r0, 24
    bl fn_80092528
    lis r4, lbl_802EF4C8@ha
    mr r3, r30
    addi r4, r4, lbl_802EF4C8@l
    lbz r4, 0xa(r4)
    extsb r4, r4
    bl fn_80094A08
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    lwz r0, 0xcac(r3)
    ori r0, r0, 0x2000
    stw r0, 0xcac(r3)
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq L96228
    lbz r0, 0x12(r3)
    b L9622c
    L96228:
    li r0, 0xc
    L9622c:
    clrlwi r0, r0, 24
    mr r4, r29
    extsb r3, r0
    li r5, -0x1
    li r6, -0x1
    li r7, -0x1
    bl fn_800910D8
    lwz r0, 0x24(r1)
    li r3, 0x1
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80196268(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    bl fn_80037D54
    mr. r31, r3
    beq L9629c
    lwz r4, 0x0(r31)
    cmplwi r4, 0x0
    bne L962a4
    L9629c:
    li r3, 0x0
    b L9636c
    L962a4:
    beq L962b0
    lbz r0, 0x12(r4)
    b L962b4
    L962b0:
    li r0, 0xc
    L962b4:
    clrlwi r0, r0, 24
    cmplwi r0, 0x8
    blt L962c8
    li r3, 0x0
    b L9636c
    L962c8:
    cmplwi r4, 0x0
    mr r3, r29
    beq L962dc
    lbz r0, 0x12(r4)
    b L962e0
    L962dc:
    li r0, 0xc
    L962e0:
    clrlwi r4, r0, 24
    bl fn_80092ADC
    lwz r4, 0x0(r31)
    mr r31, r3
    cmplwi r4, 0x0
    beq L96300
    lbz r0, 0x12(r4)
    b L96304
    L96300:
    li r0, 0xc
    L96304:
    mr r3, r29
    clrlwi r4, r0, 24
    li r5, 0xff
    bl fn_80092C50
    mr r0, r3
    mr r3, r31
    mr r30, r0
    bl fn_8001CFA8
    mr r31, r3
    mr r3, r30
    bl fn_8001CFA8
    clrlwi r4, r31, 24
    clrlwi r0, r3, 24
    cmplw r4, r0
    bne L96348
    li r3, 0x0
    b L9636c
    L96348:
    cmplwi r4, 0xb5
    bne L96368
    mr r3, r29
    bl fn_80092414
    extsb. r0, r3
    blt L96368
    li r3, 0x0
    b L9636c
    L96368:
    li r3, 0x1
    L9636c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80196388(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    addi r3, r4, lbl_802EF4C8@l
    lwz r31, 0x0(r3)
    bl fn_800285C0
    lwz r30, 0x0(r3)
    mr r3, r31
    lbz r4, 0x28(r30)
    lbz r5, 0x27(r30)
    bl fn_80037040
    lis r4, lbl_802EF4C8@ha
    mr r3, r31
    addi r4, r4, lbl_802EF4C8@l
    lbz r4, 0xa(r4)
    extsb r4, r4
    bl fn_80094A08
    lis r4, lbl_80330EAC@ha
    mr r3, r30
    addi r5, r4, lbl_80330EAC@l
    mr r4, r29
    lwz r0, 0xcac(r5)
    ori r0, r0, 0x2000
    stw r0, 0xcac(r5)
    bl fn_8009127C
    lwz r0, 0x24(r1)
    li r3, 0x1
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80196420(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    bl fn_8003A398
    mr r31, r3
    mr r3, r29
    bl fn_8003A5B4
    lbz r4, 0x27(r30)
    lbz r0, 0x28(r30)
    add r4, r31, r4
    extsb r4, r4
    add r0, r3, r0
    cmpwi r4, 0x14
    extsb r5, r0
    ble L96474
    li r4, 0x14
    L96474:
    cmpwi r5, 0x63
    ble L96480
    li r5, 0x63
    L96480:
    extsb r4, r4
    extsb r0, r31
    cmpw r4, r0
    bne L964a8
    extsb r4, r5
    extsb r0, r3
    cmpw r4, r0
    bne L964a8
    li r3, 0x0
    b L964ac
    L964a8:
    li r3, 0x1
    L964ac:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801964C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r4, lbl_802EF4C8@l
    bl fn_800285C0
    lis r4, lbl_802EF4C8@ha
    lwz r31, 0x0(r3)
    addi r3, r4, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    addi r4, r31, 0x1f
    bl fn_8003708C
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lbz r4, 0xa(r3)
    lwz r3, 0x0(r3)
    extsb r4, r4
    bl fn_80094A08
    lis r4, lbl_80330EAC@ha
    mr r3, r31
    addi r5, r4, lbl_80330EAC@l
    mr r4, r30
    lwz r0, 0xcac(r5)
    ori r0, r0, 0x2000
    stw r0, 0xcac(r5)
    bl fn_8009127C
    lwz r0, 0x14(r1)
    li r3, 0x1
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80196558(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r21, 0x14(r1)
    mr r21, r3
    mr r25, r4
    lbz r24, 0x1a8(r3)
    bl fn_8003B258
    mr r26, r3
    mr r3, r21
    bl fn_8003AFA0
    mr r27, r3
    mr r3, r21
    bl fn_8003AF28
    mr r28, r3
    mr r3, r21
    bl fn_8003AEB0
    mr r29, r3
    mr r3, r21
    bl fn_8003ACF8
    mr r30, r3
    mr r3, r21
    bl fn_8003AA40
    mr r31, r3
    mr r3, r21
    bl fn_8003A778
    lbz r0, 0x1f(r25)
    extsb r5, r24
    mr r4, r5
    lbz r12, 0x20(r25)
    add r5, r5, r0
    extsb r24, r26
    extsb r0, r5
    lbz r11, 0x21(r25)
    cmpw r4, r0
    lbz r10, 0x22(r25)
    extsb r23, r27
    extsb r22, r28
    lbz r9, 0x23(r25)
    extsb r21, r29
    lbz r8, 0x24(r25)
    extsb r0, r30
    lbz r7, 0x25(r25)
    extsb r4, r31
    lbz r6, 0x26(r25)
    extsb r5, r3
    add r24, r24, r12
    add r23, r23, r11
    add r22, r22, r10
    add r21, r21, r9
    add r0, r0, r8
    add r4, r4, r7
    add r5, r5, r6
    beq L96638
    li r0, 0x0
    b L966e4
    L96638:
    extsb r7, r26
    extsb r6, r24
    cmpw r7, r6
    beq L96650
    li r0, 0x0
    b L966e4
    L96650:
    extsb r7, r27
    extsb r6, r23
    cmpw r7, r6
    beq L96668
    li r0, 0x0
    b L966e4
    L96668:
    extsb r7, r29
    extsb r6, r21
    cmpw r7, r6
    beq L96680
    li r0, 0x0
    b L966e4
    L96680:
    extsb r7, r28
    extsb r6, r22
    cmpw r7, r6
    beq L96698
    li r0, 0x0
    b L966e4
    L96698:
    extsb r6, r30
    extsb r0, r0
    cmpw r6, r0
    beq L966b0
    li r0, 0x0
    b L966e4
    L966b0:
    extsb r6, r31
    extsb r0, r4
    cmpw r6, r0
    beq L966c8
    li r0, 0x0
    b L966e4
    L966c8:
    extsb r3, r3
    extsb r0, r5
    cmpw r3, r0
    beq L966e0
    li r0, 0x0
    b L966e4
    L966e0:
    li r0, 0x1
    L966e4:
    lmw r21, 0x14(r1)
    clrlwi r0, r0, 24
    cntlzw r0, r0
    srwi r3, r0, 5
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80196704(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802EF4C8@l
    lbz r4, 0xa(r3)
    lwz r3, 0x0(r3)
    extsb r4, r4
    bl fn_80094A08
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    lwz r0, 0xcac(r3)
    ori r0, r0, 0x2000
    stw r0, 0xcac(r3)
    bl fn_800061F4
    cmpwi r3, 0x10
    bne L96768
    lis r3, lbl_802EF4C8@ha
    mr r4, r31
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_801EDA88
    b L9677c
    L96768:
    lis r3, lbl_802EF4C8@ha
    mr r4, r31
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_801ED9DC
    L9677c:
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
