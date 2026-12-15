/* game/gutil_8006060C.s whole-unit conversion (FIED-22-Q61 lane).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2195/2196/2198/2287/2327/2329/2334/2345
   exemplars) transcribed verbatim from the DOL slice in written DOL order,
   prologue/epilogue/blr included - the scheduler never runs over asm-function
   bodies, so scheduling/register-allocation products match by construction.
   Census: 8 fns, .text 0x800606BC-0x80061824 4,456B, 1,114 instructions +
   144 .L_ labels, zero b-to-next fillers. One dance block (fn_8006140C
   0x80061664-0x80061680: lis 0x4330 / stw stack-pack / xoris 0x8000 / lfd
   bias / lfd stack restore / fsubs / stfs) is a register op and transcribes
   verbatim; the bias read lbl_803691D0 spells a named-external double scalar
   from the tree-owned .sdata2 word (data_803691A8.c, strtold.c row 2287
   recipe; standing-order-22 dissolution per the Q4/Q8/Q48-Q60 precedent
   chain), so this TU emits no .sdata2/.sdata of its own, shifts no pool and
   needs no home grant. All 40 sda21 sites go named-external: 39 lfs floats
   (lbl_803691C4 x36, lbl_803691C8 x2, lbl_803691D8 x1) and 1 lfd double
   (lbl_803691D0), width-typed from symbols.txt (row 2239 store-op width
   rule; lbl_803691D8 is 8B data:float typed float by the data field, row
   2345 lesson).
   The 16 lis@ha/addi@l pairs keep relocs verbatim on array externs: 14
   lbl_8026B590 (rodata, extern unsigned char[]) and 2 jumptable switch
   tables (jumptable_80285E28 / jumptable_80285E4C, tree-defined global in
   data_802832E0_tail.s, extern char[] per the gutil_8006A37C.c /
   monster_80188FAC.c precedent; ALL symbol families scanned, Q5 lesson).
   The 2 mtctr/bctr pairs are those switch dispatches (jumptable lwzx +
   mtctr r0 + bctr) and transcribe verbatim. The 118 bl sites (26 distinct
   targets: 23 fn_ out-of-unit + fn_800616A0 in-unit recursive self-call +
   DCFlushRange + ganim_interp_vertex_keyframes) go extern void decls.
   Zero psq, zero crclr, zero li-immediate lbl_ sites, zero lwzu, zero
   stores to lbl_, zero bctrl.
*/
extern void DCFlushRange(...);
extern void fn_800616A0(...);
extern void fn_80061A08(...);
extern void fn_80063934(...);
extern void fn_80065AF8(...);
extern void fn_80065E68(...);
extern void fn_8006CAD4(...);
extern void fn_8006CC6C(...);
extern void fn_8006D378(...);
extern void fn_8006D8E8(...);
extern void fn_8006D980(...);
extern void fn_8006DA64(...);
extern void fn_800C4588(...);
extern void fn_800C4638(...);
extern void fn_801506AC(...);
extern void fn_80150F38(...);
extern void fn_80150FEC(...);
extern void fn_80201FF0(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_80202540(...);
extern void fn_802025C0(...);
extern void fn_802029C4(...);
extern void fn_8020322C(...);
extern void fn_802033AC(...);
extern void ganim_interp_vertex_keyframes(...);

extern char jumptable_80285E28[];
extern char jumptable_80285E4C[];
extern unsigned char lbl_8026B590[];
extern float lbl_803691C4;
extern float lbl_803691C8;
extern double lbl_803691D0;
extern float lbl_803691D8;

asm void fn_800606BC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r23, 0xc(r1)
    mr. r31, r3
    bne L606ec
    lis r3, lbl_8026B590@ha
    li r4, 0x16c
    addi r5, r3, lbl_8026B590@l
    addi r3, r5, 0x28
    addi r5, r5, 0xab
    bl fn_8006DA64
    L606ec:
    cmplwi r31, 0x0
    bne L6070c
    lis r3, lbl_8026B590@ha
    li r4, 0x120
    addi r5, r3, lbl_8026B590@l
    addi r3, r5, 0x28
    addi r5, r5, 0xab
    bl fn_8006DA64
    L6070c:
    lwz r0, 0x60(r31)
    cmplwi r0, 0x0
    beq L60890
    mr r3, r31
    b L60734
    L60720:
    lwz r27, 0x40(r3)
    cmplwi r27, 0x0
    beq L60730
    b L60740
    L60730:
    lwz r3, 0x4(r3)
    L60734:
    cmplwi r3, 0x0
    bne L60720
    li r27, 0x0
    L60740:
    mr r3, r31
    b L60758
    L60748:
    lwz r0, 0x44(r3)
    cmplwi r0, 0x0
    bne L60760
    lwz r3, 0x4(r3)
    L60758:
    cmplwi r3, 0x0
    bne L60748
    L60760:
    mr r3, r31
    b L6077c
    L60768:
    lwz r26, 0x48(r3)
    cmplwi r26, 0x0
    beq L60778
    b L60788
    L60778:
    lwz r3, 0x4(r3)
    L6077c:
    cmplwi r3, 0x0
    bne L60768
    li r26, 0x0
    L60788:
    mr r3, r31
    b L607a4
    L60790:
    lwz r25, 0x50(r3)
    cmplwi r25, 0x0
    beq L607a0
    b L607b0
    L607a0:
    lwz r3, 0x4(r3)
    L607a4:
    cmplwi r3, 0x0
    bne L60790
    li r25, 0x0
    L607b0:
    mr r3, r31
    b L607cc
    L607b8:
    lwz r24, 0x60(r3)
    cmplwi r24, 0x0
    beq L607c8
    b L607d8
    L607c8:
    lwz r3, 0x4(r3)
    L607cc:
    cmplwi r3, 0x0
    bne L607b8
    li r24, 0x0
    L607d8:
    mr r3, r31
    b L607f4
    L607e0:
    lwz r23, 0x64(r3)
    cmplwi r23, 0x0
    beq L607f0
    b L60800
    L607f0:
    lwz r3, 0x4(r3)
    L607f4:
    cmplwi r3, 0x0
    bne L607e0
    li r23, 0x0
    L60800:
    lwz r30, 0xc(r27)
    mr r28, r24
    li r29, 0x0
    b L60828
    L60810:
    mr r4, r28
    addi r3, r30, 0xbc
    bl fn_80201FF0
    addi r28, r28, 0x30
    addi r29, r29, 0x1
    addi r30, r30, 0xf4
    L60828:
    lwz r0, 0x8(r27)
    cmpw r29, r0
    blt L60810
    mr r3, r31
    bl fn_80061A08
    lwz r4, 0xc(r27)
    mr r3, r31
    mr r5, r24
    mr r6, r23
    bl fn_80065AF8
    cmplwi r25, 0x0
    beq L60860
    mr r3, r31
    bl ganim_interp_vertex_keyframes
    L60860:
    cmplwi r26, 0x0
    beq L6087c
    lwz r0, 0x48(r26)
    cmplwi r0, 0x0
    beq L6087c
    mr r3, r31
    bl fn_8006D378
    L6087c:
    lwz r0, 0x54(r31)
    cmplwi r0, 0x0
    beq L60890
    mr r3, r31
    bl fn_801506AC
    L60890:
    mr r3, r31
    bl fn_8006CAD4
    lmw r23, 0xc(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800608AC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr. r26, r3
    bne L608dc
    lis r3, lbl_8026B590@ha
    li r4, 0x150
    addi r5, r3, lbl_8026B590@l
    addi r3, r5, 0x28
    addi r5, r5, 0xab
    bl fn_8006DA64
    L608dc:
    lwz r0, 0x60(r26)
    cmplwi r0, 0x0
    beq L609c8
    mr r3, r26
    b L60904
    L608f0:
    lwz r30, 0x40(r3)
    cmplwi r30, 0x0
    beq L60900
    b L60910
    L60900:
    lwz r3, 0x4(r3)
    L60904:
    cmplwi r3, 0x0
    bne L608f0
    li r30, 0x0
    L60910:
    mr r3, r26
    b L60928
    L60918:
    lwz r0, 0x44(r3)
    cmplwi r0, 0x0
    bne L60930
    lwz r3, 0x4(r3)
    L60928:
    cmplwi r3, 0x0
    bne L60918
    L60930:
    mr r3, r26
    b L60948
    L60938:
    lwz r0, 0x48(r3)
    cmplwi r0, 0x0
    bne L60950
    lwz r3, 0x4(r3)
    L60948:
    cmplwi r3, 0x0
    bne L60938
    L60950:
    mr r3, r26
    b L6096c
    L60958:
    lwz r29, 0x60(r3)
    cmplwi r29, 0x0
    beq L60968
    b L60978
    L60968:
    lwz r3, 0x4(r3)
    L6096c:
    cmplwi r3, 0x0
    bne L60958
    li r29, 0x0
    L60978:
    lwz r27, 0xc(r30)
    mr r31, r29
    li r28, 0x0
    b L609a0
    L60988:
    mr r4, r31
    addi r3, r27, 0xbc
    bl fn_80201FF0
    addi r31, r31, 0x30
    addi r28, r28, 0x1
    addi r27, r27, 0xf4
    L609a0:
    lwz r0, 0x8(r30)
    cmpw r28, r0
    blt L60988
    mr r3, r26
    bl fn_80061A08
    lwz r4, 0xc(r30)
    mr r3, r26
    mr r5, r29
    li r6, 0x0
    bl fn_80065AF8
    L609c8:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800609DC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r23, 0xc(r1)
    mr. r31, r3
    bne L60a0c
    lis r3, lbl_8026B590@ha
    li r4, 0x120
    addi r5, r3, lbl_8026B590@l
    addi r3, r5, 0x28
    addi r5, r5, 0xab
    bl fn_8006DA64
    L60a0c:
    lwz r0, 0x60(r31)
    cmplwi r0, 0x0
    beq L60b90
    mr r3, r31
    b L60a34
    L60a20:
    lwz r29, 0x40(r3)
    cmplwi r29, 0x0
    beq L60a30
    b L60a40
    L60a30:
    lwz r3, 0x4(r3)
    L60a34:
    cmplwi r3, 0x0
    bne L60a20
    li r29, 0x0
    L60a40:
    mr r3, r31
    b L60a58
    L60a48:
    lwz r0, 0x44(r3)
    cmplwi r0, 0x0
    bne L60a60
    lwz r3, 0x4(r3)
    L60a58:
    cmplwi r3, 0x0
    bne L60a48
    L60a60:
    mr r3, r31
    b L60a7c
    L60a68:
    lwz r28, 0x48(r3)
    cmplwi r28, 0x0
    beq L60a78
    b L60a88
    L60a78:
    lwz r3, 0x4(r3)
    L60a7c:
    cmplwi r3, 0x0
    bne L60a68
    li r28, 0x0
    L60a88:
    mr r3, r31
    b L60aa4
    L60a90:
    lwz r27, 0x50(r3)
    cmplwi r27, 0x0
    beq L60aa0
    b L60ab0
    L60aa0:
    lwz r3, 0x4(r3)
    L60aa4:
    cmplwi r3, 0x0
    bne L60a90
    li r27, 0x0
    L60ab0:
    mr r3, r31
    b L60acc
    L60ab8:
    lwz r26, 0x60(r3)
    cmplwi r26, 0x0
    beq L60ac8
    b L60ad8
    L60ac8:
    lwz r3, 0x4(r3)
    L60acc:
    cmplwi r3, 0x0
    bne L60ab8
    li r26, 0x0
    L60ad8:
    mr r3, r31
    b L60af4
    L60ae0:
    lwz r25, 0x64(r3)
    cmplwi r25, 0x0
    beq L60af0
    b L60b00
    L60af0:
    lwz r3, 0x4(r3)
    L60af4:
    cmplwi r3, 0x0
    bne L60ae0
    li r25, 0x0
    L60b00:
    lwz r23, 0xc(r29)
    mr r30, r26
    li r24, 0x0
    b L60b28
    L60b10:
    mr r4, r30
    addi r3, r23, 0xbc
    bl fn_80201FF0
    addi r30, r30, 0x30
    addi r24, r24, 0x1
    addi r23, r23, 0xf4
    L60b28:
    lwz r0, 0x8(r29)
    cmpw r24, r0
    blt L60b10
    mr r3, r31
    bl fn_80061A08
    lwz r4, 0xc(r29)
    mr r3, r31
    mr r5, r26
    mr r6, r25
    bl fn_80065AF8
    cmplwi r27, 0x0
    beq L60b60
    mr r3, r31
    bl ganim_interp_vertex_keyframes
    L60b60:
    cmplwi r28, 0x0
    beq L60b7c
    lwz r0, 0x48(r28)
    cmplwi r0, 0x0
    beq L60b7c
    mr r3, r31
    bl fn_8006D378
    L60b7c:
    lwz r0, 0x54(r31)
    cmplwi r0, 0x0
    beq L60b90
    mr r3, r31
    bl fn_801506AC
    L60b90:
    lmw r23, 0xc(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80060BA4(...) {
    nofralloc
    stwu r1, -0x150(r1)
    mflr r0
    stw r0, 0x154(r1)
    stw r31, 0x14c(r1)
    stw r30, 0x148(r1)
    mr r30, r4
    stw r29, 0x144(r1)
    mr. r29, r3
    bne L60be0
    lis r3, lbl_8026B590@ha
    li r4, 0x102
    addi r5, r3, lbl_8026B590@l
    addi r3, r5, 0x28
    addi r5, r5, 0xab
    bl fn_8006DA64
    L60be0:
    mr r3, r29
    b L60bfc
    L60be8:
    lwz r31, 0x60(r3)
    cmplwi r31, 0x0
    beq L60bf8
    b L60c08
    L60bf8:
    lwz r3, 0x4(r3)
    L60bfc:
    cmplwi r3, 0x0
    bne L60be8
    li r31, 0x0
    L60c08:
    mr r3, r29
    b L60c20
    L60c10:
    lwz r0, 0x40(r3)
    cmplwi r0, 0x0
    bne L60c28
    lwz r3, 0x4(r3)
    L60c20:
    cmplwi r3, 0x0
    bne L60c10
    L60c28:
    lwz r0, 0xc(r29)
    cmplwi r0, 0x8
    bgt L60e8c
    lis r3, jumptable_80285E28@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80285E28@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0x74
    lfs f0, 0x1c(r29)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0xa4
    lfs f0, 0x20(r29)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0xd4
    lfs f0, 0x24(r29)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    b L60ea0
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0x74
    lfs f0, 0x20(r29)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0xa4
    lfs f0, 0x24(r29)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0xd4
    lfs f0, 0x1c(r29)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    b L60ea0
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0x74
    lfs f0, 0x24(r29)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0xa4
    lfs f0, 0x1c(r29)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0xd4
    lfs f0, 0x20(r29)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    b L60ea0
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0x74
    lfs f0, 0x1c(r29)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0xa4
    lfs f0, 0x24(r29)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0xd4
    lfs f0, 0x20(r29)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    b L60ea0
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0x74
    lfs f0, 0x20(r29)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0xa4
    lfs f0, 0x1c(r29)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0xd4
    lfs f0, 0x24(r29)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    b L60ea0
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0x74
    lfs f0, 0x24(r29)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0xa4
    lfs f0, 0x20(r29)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0xd4
    lfs f0, 0x1c(r29)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    b L60ea0
    lfs f1, 0x28(r29)
    addi r3, r1, 0x14
    lfs f2, 0x2c(r29)
    lfs f3, 0x30(r29)
    bl fn_802025C0
    lfs f1, 0x10(r29)
    addi r3, r1, 0x44
    lfs f2, 0x14(r29)
    lfs f3, 0x18(r29)
    bl fn_80202540
    addi r3, r29, 0x10
    addi r4, r1, 0x74
    bl fn_802033AC
    addi r3, r1, 0x74
    addi r4, r1, 0x14
    addi r5, r1, 0x104
    bl fn_80202024
    addi r4, r1, 0x104
    addi r3, r1, 0x74
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0x104
    addi r3, r1, 0x44
    mr r5, r4
    bl fn_80202024
    b L60f08
    addi r3, r29, 0x10
    addi r4, r1, 0x104
    bl fn_80201FF0
    b L60f08
    L60e8c:
    lis r3, lbl_8026B590@ha
    li r4, 0xb8
    addi r3, r3, lbl_8026B590@l
    addi r5, r3, 0x8
    bl fn_8006DA64
    L60ea0:
    lfs f1, 0x28(r29)
    addi r3, r1, 0x14
    lfs f2, 0x2c(r29)
    lfs f3, 0x30(r29)
    bl fn_802025C0
    lfs f1, 0x10(r29)
    addi r3, r1, 0x44
    lfs f2, 0x14(r29)
    lfs f3, 0x18(r29)
    bl fn_80202540
    addi r3, r1, 0x74
    addi r4, r1, 0x14
    addi r5, r1, 0x104
    bl fn_80202024
    addi r4, r1, 0x104
    addi r3, r1, 0xa4
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0x104
    addi r3, r1, 0xd4
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0x104
    addi r3, r1, 0x44
    mr r5, r4
    bl fn_80202024
    L60f08:
    mulli r0, r30, 0x30
    addi r3, r1, 0x104
    mr r5, r3
    add r4, r31, r0
    bl fn_80202024
    lfs f1, lbl_803691C8(r0)
    addi r4, r1, 0x8
    lfs f0, lbl_803691D8(r0)
    mr r5, r4
    stfs f1, 0x110(r1)
    addi r3, r1, 0x104
    stfs f1, 0x120(r1)
    stfs f1, 0x130(r1)
    stfs f0, 0x8(r1)
    stfs f1, 0xc(r1)
    stfs f1, 0x10(r1)
    bl fn_802029C4
    addi r3, r1, 0x8
    bl fn_8020322C
    lwz r0, 0x154(r1)
    lwz r31, 0x14c(r1)
    lwz r30, 0x148(r1)
    lwz r29, 0x144(r1)
    mtlr r0
    addi r1, r1, 0x150
    blr
}

asm void fn_80060F70(...) {
    nofralloc
    stwu r1, -0x140(r1)
    mflr r0
    stw r0, 0x144(r1)
    stmw r27, 0x12c(r1)
    mr. r29, r3
    mr r30, r4
    mr r31, r5
    bne L60fa8
    lis r3, lbl_8026B590@ha
    li r4, 0xe3
    addi r5, r3, lbl_8026B590@l
    addi r3, r5, 0x28
    addi r5, r5, 0xab
    bl fn_8006DA64
    L60fa8:
    cmpwi r30, 0x0
    blt L61348
    mr r3, r29
    b L60fcc
    L60fb8:
    lwz r28, 0x60(r3)
    cmplwi r28, 0x0
    beq L60fc8
    b L60fd8
    L60fc8:
    lwz r3, 0x4(r3)
    L60fcc:
    cmplwi r3, 0x0
    bne L60fb8
    li r28, 0x0
    L60fd8:
    mr r3, r29
    b L60ff4
    L60fe0:
    lwz r4, 0x40(r3)
    cmplwi r4, 0x0
    beq L60ff0
    b L61000
    L60ff0:
    lwz r3, 0x4(r3)
    L60ff4:
    cmplwi r3, 0x0
    bne L60fe0
    li r4, 0x0
    L61000:
    lwz r0, 0xc(r29)
    mulli r3, r30, 0xf4
    lwz r4, 0xc(r4)
    cmplwi r0, 0x8
    add r27, r4, r3
    bgt L61270
    lis r3, jumptable_80285E4C@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80285E4C@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0x68
    lfs f0, 0x1c(r29)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0x98
    lfs f0, 0x20(r29)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x24(r29)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    b L61284
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0x68
    lfs f0, 0x20(r29)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0x98
    lfs f0, 0x24(r29)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x1c(r29)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    b L61284
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0x68
    lfs f0, 0x24(r29)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0x98
    lfs f0, 0x1c(r29)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x20(r29)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    b L61284
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0x68
    lfs f0, 0x1c(r29)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0x98
    lfs f0, 0x24(r29)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x20(r29)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    b L61284
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0x68
    lfs f0, 0x20(r29)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0x98
    lfs f0, 0x1c(r29)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x24(r29)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    b L61284
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0x68
    lfs f0, 0x24(r29)
    li r4, 0x5a
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0x98
    lfs f0, 0x20(r29)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    lfs f1, lbl_803691C4(r0)
    addi r3, r1, 0xc8
    lfs f0, 0x1c(r29)
    li r4, 0x58
    fmuls f1, f1, f0
    bl fn_80202300
    b L61284
    lfs f1, 0x28(r29)
    addi r3, r1, 0x8
    lfs f2, 0x2c(r29)
    lfs f3, 0x30(r29)
    bl fn_802025C0
    lfs f1, 0x10(r29)
    addi r3, r1, 0x38
    lfs f2, 0x14(r29)
    lfs f3, 0x18(r29)
    bl fn_80202540
    addi r3, r29, 0x10
    addi r4, r1, 0x68
    bl fn_802033AC
    addi r3, r1, 0x68
    addi r4, r1, 0x8
    addi r5, r1, 0xf8
    bl fn_80202024
    addi r4, r1, 0xf8
    addi r3, r1, 0x68
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0xf8
    addi r3, r1, 0x38
    mr r5, r4
    bl fn_80202024
    b L612ec
    addi r3, r29, 0x10
    addi r4, r1, 0xf8
    bl fn_80201FF0
    b L612ec
    L61270:
    lis r3, lbl_8026B590@ha
    li r4, 0xb8
    addi r3, r3, lbl_8026B590@l
    addi r5, r3, 0x8
    bl fn_8006DA64
    L61284:
    lfs f1, 0x28(r29)
    addi r3, r1, 0x8
    lfs f2, 0x2c(r29)
    lfs f3, 0x30(r29)
    bl fn_802025C0
    lfs f1, 0x10(r29)
    addi r3, r1, 0x38
    lfs f2, 0x14(r29)
    lfs f3, 0x18(r29)
    bl fn_80202540
    addi r3, r1, 0x68
    addi r4, r1, 0x8
    addi r5, r1, 0xf8
    bl fn_80202024
    addi r4, r1, 0xf8
    addi r3, r1, 0x98
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0xf8
    addi r3, r1, 0xc8
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0xf8
    addi r3, r1, 0x38
    mr r5, r4
    bl fn_80202024
    L612ec:
    mulli r0, r30, 0x30
    addi r3, r1, 0xf8
    mr r5, r3
    add r4, r28, r0
    bl fn_80202024
    lwz r0, 0xc(r27)
    rlwinm. r0, r0, 0, 24, 24
    beq L61328
    lfs f0, 0x70(r27)
    stfs f0, 0x0(r31)
    lfs f0, 0x74(r27)
    stfs f0, 0x4(r31)
    lfs f0, 0x78(r27)
    stfs f0, 0x8(r31)
    b L61338
    L61328:
    lfs f0, lbl_803691C8(r0)
    stfs f0, 0x0(r31)
    stfs f0, 0x4(r31)
    stfs f0, 0x8(r31)
    L61338:
    mr r4, r31
    mr r5, r31
    addi r3, r1, 0xf8
    bl fn_802029C4
    L61348:
    lmw r27, 0x12c(r1)
    lwz r0, 0x144(r1)
    mtlr r0
    addi r1, r1, 0x140
    blr
}

asm void fn_8006135C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r4
    b L61394
    L61380:
    lwz r31, 0x40(r3)
    cmplwi r31, 0x0
    beq L61390
    b L613a0
    L61390:
    lwz r3, 0x4(r3)
    L61394:
    cmplwi r3, 0x0
    bne L61380
    li r31, 0x0
    L613a0:
    lwz r30, 0xc(r31)
    li r29, 0x0
    b L613dc
    L613ac:
    lwz r0, 0xc(r30)
    clrrwi. r0, r0, 31
    beq L613d4
    lwz r3, 0xf0(r30)
    mr r4, r28
    bl fn_8006D980
    clrlwi. r0, r3, 24
    beq L613d4
    mr r3, r29
    b L613ec
    L613d4:
    addi r29, r29, 0x1
    addi r30, r30, 0xf4
    L613dc:
    lwz r0, 0x8(r31)
    cmpw r29, r0
    blt L613ac
    li r3, -0x1
    L613ec:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8006140C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    mr. r27, r3
    bne L6143c
    lis r3, lbl_8026B590@ha
    li r4, 0x93
    addi r5, r3, lbl_8026B590@l
    addi r3, r5, 0x28
    addi r5, r5, 0xab
    bl fn_8006DA64
    L6143c:
    lwz r3, 0x60(r27)
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0x60(r27)
    stw r0, 0x60(r27)
    lwz r3, 0x64(r27)
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0x64(r27)
    stw r0, 0x64(r27)
    lwz r3, 0x68(r27)
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0x68(r27)
    stw r0, 0x68(r27)
    lwz r3, 0x6c(r27)
    bl fn_800C4588
    li r0, 0x0
    mr r3, r27
    stw r0, 0x6c(r27)
    stw r0, 0x6c(r27)
    b L614a8
    L61494:
    lwz r31, 0x40(r3)
    cmplwi r31, 0x0
    beq L614a4
    b L614b4
    L614a4:
    lwz r3, 0x4(r3)
    L614a8:
    cmplwi r3, 0x0
    bne L61494
    li r31, 0x0
    L614b4:
    mr r3, r27
    b L614d0
    L614bc:
    lwz r30, 0x48(r3)
    cmplwi r30, 0x0
    beq L614cc
    b L614dc
    L614cc:
    lwz r3, 0x4(r3)
    L614d0:
    cmplwi r3, 0x0
    bne L614bc
    li r30, 0x0
    L614dc:
    mr r3, r27
    b L614f8
    L614e4:
    lwz r29, 0x50(r3)
    cmplwi r29, 0x0
    beq L614f4
    b L61504
    L614f4:
    lwz r3, 0x4(r3)
    L614f8:
    cmplwi r3, 0x0
    bne L614e4
    li r29, 0x0
    L61504:
    mr r3, r27
    b L61520
    L6150c:
    lwz r28, 0x44(r3)
    cmplwi r28, 0x0
    beq L6151c
    b L6152c
    L6151c:
    lwz r3, 0x4(r3)
    L61520:
    cmplwi r3, 0x0
    bne L6150c
    li r28, 0x0
    L6152c:
    cmplwi r31, 0x0
    beq L6158c
    lwz r0, 0x8(r31)
    lis r3, lbl_8026B590@ha
    addi r4, r3, lbl_8026B590@l
    li r5, 0x0
    mulli r3, r0, 0x30
    addi r4, r4, 0x27
    bl fn_800C4638
    stw r3, 0x60(r27)
    li r25, 0x0
    li r26, 0x0
    lwz r24, 0xc(r31)
    b L61580
    L61564:
    lwz r0, 0x60(r27)
    addi r3, r24, 0xbc
    add r4, r0, r26
    bl fn_80201FF0
    addi r26, r26, 0x30
    addi r25, r25, 0x1
    addi r24, r24, 0xf4
    L61580:
    lwz r0, 0x8(r31)
    cmpw r25, r0
    blt L61564
    L6158c:
    cmplwi r30, 0x0
    beq L6160c
    lwz r3, 0x48(r30)
    cmplwi r3, 0x0
    beq L6160c
    lha r4, 0xa(r3)
    lis r3, lbl_8026B590@ha
    lwz r0, 0x8(r31)
    addi r3, r3, lbl_8026B590@l
    mulli r6, r4, 0xc
    li r5, 0x0
    addi r4, r3, 0x27
    addi r6, r6, 0x1f
    mulli r3, r0, 0x30
    clrrwi r26, r6, 5
    bl fn_800C4638
    lis r4, lbl_8026B590@ha
    stw r3, 0x64(r27)
    slwi r26, r26, 1
    li r5, 0x0
    addi r4, r4, lbl_8026B590@l
    mr r3, r26
    addi r4, r4, 0x27
    bl fn_800C4638
    stw r3, 0x68(r27)
    lwz r0, 0x8(r31)
    lwz r3, 0x64(r27)
    mulli r4, r0, 0x30
    bl DCFlushRange
    lwz r3, 0x68(r27)
    mr r4, r26
    bl DCFlushRange
    L6160c:
    cmplwi r29, 0x0
    beq L61658
    lwz r0, 0xc(r29)
    clrlwi. r0, r0, 31
    beq L61658
    lhz r4, 0x4c(r30)
    lis r3, lbl_8026B590@ha
    lhz r0, 0x4e(r30)
    addi r3, r3, lbl_8026B590@l
    mulli r24, r4, 0x6
    li r5, 0x0
    addi r4, r3, 0x27
    mulli r0, r0, 0x3
    add r3, r24, r0
    bl fn_800C4638
    stw r3, 0x6c(r27)
    lwz r0, 0x6c(r27)
    add r0, r0, r24
    stw r0, 0x70(r27)
    L61658:
    cmplwi r28, 0x0
    beq L61684
    lwz r3, 0x14(r28)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    xoris r0, r3, 0x8000
    lfd f1, lbl_803691D0(r0)
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x58(r27)
    L61684:
    mr r3, r27
    bl fn_80150FEC
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800616A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    bne L616d0
    lis r3, lbl_8026B590@ha
    li r4, 0x56
    addi r5, r3, lbl_8026B590@l
    addi r3, r5, 0x28
    addi r5, r5, 0xab
    bl fn_8006DA64
    L616d0:
    lwz r3, 0x4(r31)
    cmplwi r3, 0x0
    beq L61704
    lwz r0, 0x74(r3)
    cmplw r0, r31
    bne L616f0
    li r0, 0x0
    stw r0, 0x74(r3)
    L616f0:
    lwz r0, 0x8c(r3)
    cmplw r0, r31
    bne L61704
    li r0, 0x0
    stw r0, 0x8c(r3)
    L61704:
    lwz r3, 0x74(r31)
    cmplwi r3, 0x0
    beq L6171c
    bl fn_800616A0
    li r0, 0x0
    stw r0, 0x74(r31)
    L6171c:
    lwz r3, 0x8c(r31)
    cmplwi r3, 0x0
    beq L61734
    bl fn_800616A0
    li r0, 0x0
    stw r0, 0x8c(r31)
    L61734:
    lwz r3, 0x64(r31)
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0x64(r31)
    stw r0, 0x64(r31)
    lwz r3, 0x60(r31)
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0x60(r31)
    stw r0, 0x60(r31)
    lwz r3, 0x68(r31)
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0x68(r31)
    stw r0, 0x68(r31)
    lwz r3, 0x6c(r31)
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0x6c(r31)
    stw r0, 0x6c(r31)
    lwz r3, 0x40(r31)
    cmplwi r3, 0x0
    beq L61794
    bl fn_80065E68
    L61794:
    lwz r3, 0x48(r31)
    cmplwi r3, 0x0
    beq L617a4
    bl fn_8006CC6C
    L617a4:
    lwz r3, 0x4c(r31)
    cmplwi r3, 0x0
    beq L617b4
    bl fn_8006D8E8
    L617b4:
    lwz r3, 0x44(r31)
    cmplwi r3, 0x0
    beq L617c4
    bl fn_80063934
    L617c4:
    mr r3, r31
    bl fn_80150F38
    li r0, 0x0
    stw r0, 0x74(r31)
    stw r0, 0x8c(r31)
    stw r0, 0x64(r31)
    stw r0, 0x60(r31)
    stw r0, 0x68(r31)
    stw r0, 0x6c(r31)
    stw r0, 0x40(r31)
    stw r0, 0x48(r31)
    stw r0, 0x4c(r31)
    stw r0, 0x44(r31)
    stw r0, 0x54(r31)
    lwz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L61810
    mr r3, r31
    bl fn_800C4588
    L61810:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
