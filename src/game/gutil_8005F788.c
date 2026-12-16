/* game/gutil_8005F788.s whole-unit conversion (FIED-22-Q125 lane).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2195/2196/2198/2280/2287/2327/2329/2334/2345
   exemplars) transcribed verbatim from the DOL slice in written DOL order,
   prologue/epilogue/blr included - the scheduler never runs over asm-function
   bodies, so scheduling/register-allocation products match by construction.
   Census: 14 fns, .text 0x8005F788-0x80060440 3,256B, 814 instructions +
   112 .L_ labels, zero b-to-next fillers. Dance census (standing order 22
   dissolves per the Q4/Q8/Q48-Q76 precedent chain): 16 xoris 0x8000 /
   9 lis 0x4330 stack-pack / 9 lfd bias / 23 fsubs across fn_8005FC74,
   fn_8005FEE8 and fn_80060060 are register ops and transcribe verbatim;
   the bias reads lbl_803691D0 spell named-external double scalars from the
   tree-owned .sdata2 word (data_803691A8.c, strtold.c row 2287 recipe;
   Q55/Q56 correction: lfd@sda21 reads dissolve via named-external scalars),
   so this TU emits no .sdata2/.sdata of its own, shifts no pool and needs
   no home grant. All 14 sda21 sites go named-external, width-typed from
   symbols.txt (row 2239 store-op width rule): 9 lfd doubles
   (lbl_803691D0), 3 lfs floats (lbl_803691C8), 2 lfs floats
   (lbl_803691D8 - 8B data:float typed float by the data field, row 2345
   lesson). The 4 lis@ha/addi@l pairs keep relocs verbatim on lbl_8026B590
   (rodata, extern unsigned char[]; gutil_8005C7C8.c / gutil_8006060C.c
   precedent). The 14 bl targets (11 out-of-unit + fn_8005FA14 /
   fn_8005FA94 / fn_80060060 in-unit, the last a recursive self-call) go
   extern void decls. The fn_8005F92C mtctr r0 + bdnz counted loop and the
   8 cror eq sites transcribe verbatim (gutil_800661A8.c /
   gutil_80064C4C.c precedent). The 4 psq_st/psq_l f31/f30 double-saves
   carry the numeric quantizer (gutil_8006A37C.c / debug_800A7EC4.c
   precedent). The fn_8005FA94 stmw/lmw r22 frame pair keeps the DOL's
   natural prologue/epilogue (btlanm_8004C148_band.c precedent). Zero
   lwzu, zero jumptables, zero li-immediate lbl_ sites, zero bctrl, zero
   crset/crclr.
*/
extern void fn_8005FA14(...);
extern void fn_8005FA94(...);
extern void fn_80060060(...);
extern void fn_800616A0(...);
extern void fn_800618E4(...);
extern void fn_80064FC4(...);
extern void fn_800651FC(...);
extern void fn_800653C8(...);
extern void fn_80065484(...);
extern void fn_8006555C(...);
extern void fn_80065634(...);
extern void fn_8006DA64(...);
extern void fn_800C4638(...);
extern void fn_80201FF0(...);

extern unsigned char lbl_8026B590[];
extern float lbl_803691C8;
extern double lbl_803691D0;
extern float lbl_803691D8;

asm void fn_8005F788(...) {
    nofralloc
    clrlwi. r0, r5, 24
    li r5, 0x1
    stb r4, 0x86(r3)
    slw r5, r5, r4
    stb r5, 0x85(r3)
    beqlr
    lbz r0, 0x85(r3)
    ori r0, r0, 0xf0
    stb r0, 0x85(r3)
    blr
}

asm void fn_8005F7B0(...) {
    nofralloc
    clrlwi r0, r4, 24
    stb r4, 0xb(r3)
    cmplwi r0, 0xff
    beq L5f7d0
    lwz r0, 0x0(r3)
    ori r0, r0, 0x20
    stw r0, 0x0(r3)
    blr
    L5f7d0:
    lwz r0, 0x0(r3)
    rlwinm r0, r0, 0, 27, 25
    stw r0, 0x0(r3)
    blr
}

asm void fn_8005F7E0(...) {
    nofralloc
    stb r4, 0x8(r3)
    stb r5, 0x9(r3)
    stb r6, 0xa(r3)
    blr
}

asm void fn_8005F7F0(...) {
    nofralloc
    lhz r0, 0x7c(r3)
    cmplwi r0, 0xffff
    beq L5f804
    li r3, 0x1
    blr
    L5f804:
    lhz r0, 0x7e(r3)
    cmplwi r0, 0xffff
    beq L5f818
    li r3, 0x1
    blr
    L5f818:
    addi r3, r3, 0x4
    lhz r0, 0x7c(r3)
    cmplwi r0, 0xffff
    beq L5f830
    li r3, 0x1
    blr
    L5f830:
    lhz r0, 0x7e(r3)
    cmplwi r0, 0xffff
    beq L5f844
    li r3, 0x1
    blr
    L5f844:
    li r3, 0x0
    blr
}

asm void fn_8005F84C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    b L5f870
    L5f85c:
    lwz r0, 0x44(r3)
    cmplwi r0, 0x0
    beq L5f86c
    b L5f87c
    L5f86c:
    lwz r3, 0x4(r3)
    L5f870:
    cmplwi r3, 0x0
    bne L5f85c
    li r0, 0x0
    L5f87c:
    mr r3, r0
    bl fn_80065484
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005F894(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    b L5f8b8
    L5f8a4:
    lwz r0, 0x44(r3)
    cmplwi r0, 0x0
    beq L5f8b4
    b L5f8c4
    L5f8b4:
    lwz r3, 0x4(r3)
    L5f8b8:
    cmplwi r3, 0x0
    bne L5f8a4
    li r0, 0x0
    L5f8c4:
    mr r3, r0
    mr r5, r4
    li r4, -0x1
    bl fn_80065484
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005F8E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    b L5f908
    L5f8f4:
    lwz r0, 0x44(r3)
    cmplwi r0, 0x0
    beq L5f904
    b L5f914
    L5f904:
    lwz r3, 0x4(r3)
    L5f908:
    cmplwi r3, 0x0
    bne L5f8f4
    li r0, 0x0
    L5f914:
    mr r3, r0
    bl fn_800653C8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005F92C(...) {
    nofralloc
    li r0, 0x2
    li r5, 0x0
    mtctr r0
    L5f938:
    lhz r6, 0x7c(r3)
    cmplwi r6, 0xffff
    beq L5f96c
    mr r7, r4
    b L5f960
    L5f94c:
    cmplw r0, r6
    bne L5f95c
    mr r3, r6
    blr
    L5f95c:
    addi r7, r7, 0x2
    L5f960:
    lhz r0, 0x0(r7)
    cmplwi r0, 0xffff
    bne L5f94c
    L5f96c:
    lhz r6, 0x7e(r3)
    cmplwi r6, 0xffff
    beq L5f9a0
    mr r7, r4
    b L5f994
    L5f980:
    cmplw r0, r6
    bne L5f990
    mr r3, r6
    blr
    L5f990:
    addi r7, r7, 0x2
    L5f994:
    lhz r0, 0x0(r7)
    cmplwi r0, 0xffff
    bne L5f980
    L5f9a0:
    addi r3, r3, 0x4
    addi r5, r5, 0x1
    bdnz L5f938
    lis r3, 0x1
    subi r3, r3, 0x1
    blr
}

asm void fn_8005F9B8(...) {
    nofralloc
    lhz r5, 0x7c(r3)
    clrlwi r0, r4, 16
    cmplw r5, r0
    bne L5f9d0
    li r3, 0x1
    blr
    L5f9d0:
    lhz r5, 0x7e(r3)
    cmplw r5, r0
    bne L5f9e4
    li r3, 0x1
    blr
    L5f9e4:
    lhz r5, 0x80(r3)
    cmplw r5, r0
    bne L5f9f8
    li r3, 0x1
    blr
    L5f9f8:
    lhz r5, 0x82(r3)
    cmplw r5, r0
    bne L5fa0c
    li r3, 0x1
    blr
    L5fa0c:
    li r3, 0x0
    blr
}

asm void fn_8005FA14(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    bne L5fa4c
    lis r3, lbl_8026B590@ha
    li r4, 0x2d8
    addi r5, r3, lbl_8026B590@l
    addi r3, r5, 0x28
    addi r5, r5, 0x5d
    bl fn_8006DA64
    L5fa4c:
    lwz r3, 0x74(r30)
    cmplwi r3, 0x0
    bne L5fa60
    li r3, 0x0
    b L5fa7c
    L5fa60:
    mr r4, r31
    bl fn_8005FA94
    li r0, 0x0
    lfs f0, lbl_803691D8(r0)
    stw r0, 0x74(r30)
    li r3, 0x1
    stfs f0, 0x78(r30)
    L5fa7c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005FA94(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r22, 0x8(r1)
    mr. r25, r3
    mr r26, r4
    beq L5fc60
    lwz r31, 0x74(r25)
    cmplwi r31, 0x0
    beq L5fc48
    beq L5fc40
    lwz r30, 0x74(r31)
    cmplwi r30, 0x0
    beq L5fc28
    beq L5fc20
    lwz r29, 0x74(r30)
    cmplwi r29, 0x0
    beq L5fc08
    beq L5fc00
    lwz r28, 0x74(r29)
    cmplwi r28, 0x0
    beq L5fbe8
    beq L5fbe0
    lwz r27, 0x74(r28)
    cmplwi r27, 0x0
    beq L5fbc8
    beq L5fbc0
    lwz r24, 0x74(r27)
    cmplwi r24, 0x0
    beq L5fba8
    beq L5fba0
    lwz r23, 0x74(r24)
    cmplwi r23, 0x0
    beq L5fb88
    beq L5fb80
    lwz r22, 0x74(r23)
    cmplwi r22, 0x0
    beq L5fb68
    beq L5fb60
    lwz r3, 0x74(r22)
    cmplwi r3, 0x0
    beq L5fb48
    bl fn_8005FA94
    li r0, 0x0
    stw r0, 0x74(r22)
    L5fb48:
    clrlwi. r0, r26, 24
    bne L5fb58
    li r0, 0x0
    stw r0, 0x44(r22)
    L5fb58:
    mr r3, r22
    bl fn_800616A0
    L5fb60:
    li r0, 0x0
    stw r0, 0x74(r23)
    L5fb68:
    clrlwi. r0, r26, 24
    bne L5fb78
    li r0, 0x0
    stw r0, 0x44(r23)
    L5fb78:
    mr r3, r23
    bl fn_800616A0
    L5fb80:
    li r0, 0x0
    stw r0, 0x74(r24)
    L5fb88:
    clrlwi. r0, r26, 24
    bne L5fb98
    li r0, 0x0
    stw r0, 0x44(r24)
    L5fb98:
    mr r3, r24
    bl fn_800616A0
    L5fba0:
    li r0, 0x0
    stw r0, 0x74(r27)
    L5fba8:
    clrlwi. r0, r26, 24
    bne L5fbb8
    li r0, 0x0
    stw r0, 0x44(r27)
    L5fbb8:
    mr r3, r27
    bl fn_800616A0
    L5fbc0:
    li r0, 0x0
    stw r0, 0x74(r28)
    L5fbc8:
    clrlwi. r0, r26, 24
    bne L5fbd8
    li r0, 0x0
    stw r0, 0x44(r28)
    L5fbd8:
    mr r3, r28
    bl fn_800616A0
    L5fbe0:
    li r0, 0x0
    stw r0, 0x74(r29)
    L5fbe8:
    clrlwi. r0, r26, 24
    bne L5fbf8
    li r0, 0x0
    stw r0, 0x44(r29)
    L5fbf8:
    mr r3, r29
    bl fn_800616A0
    L5fc00:
    li r0, 0x0
    stw r0, 0x74(r30)
    L5fc08:
    clrlwi. r0, r26, 24
    bne L5fc18
    li r0, 0x0
    stw r0, 0x44(r30)
    L5fc18:
    mr r3, r30
    bl fn_800616A0
    L5fc20:
    li r0, 0x0
    stw r0, 0x74(r31)
    L5fc28:
    clrlwi. r0, r26, 24
    bne L5fc38
    li r0, 0x0
    stw r0, 0x44(r31)
    L5fc38:
    mr r3, r31
    bl fn_800616A0
    L5fc40:
    li r0, 0x0
    stw r0, 0x74(r25)
    L5fc48:
    clrlwi. r0, r26, 24
    bne L5fc58
    li r0, 0x0
    stw r0, 0x44(r25)
    L5fc58:
    mr r3, r25
    bl fn_800616A0
    L5fc60:
    lmw r22, 0x8(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8005FC74(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr. r30, r3
    mr r31, r4
    mr r29, r5
    bne L5fcbc
    lis r3, lbl_8026B590@ha
    li r4, 0x2b2
    addi r5, r3, lbl_8026B590@l
    addi r3, r5, 0x28
    addi r5, r5, 0x84
    bl fn_8006DA64
    L5fcbc:
    mr r4, r30
    li r3, 0x1
    b L5fccc
    L5fcc8:
    addi r3, r3, 0x1
    L5fccc:
    lwz r4, 0x74(r4)
    cmplwi r4, 0x0
    bne L5fcc8
    cmpwi r3, 0x4
    bne L5fcec
    mr r3, r30
    mr r4, r29
    bl fn_8005FA14
    L5fcec:
    lis r4, lbl_8026B590@ha
    li r3, 0xa0
    addi r4, r4, lbl_8026B590@l
    li r5, 0x0
    addi r4, r4, 0x27
    bl fn_800C4638
    mr. r29, r3
    bne L5fd24
    lis r3, lbl_8026B590@ha
    li r4, 0x46
    addi r5, r3, lbl_8026B590@l
    addi r3, r5, 0x28
    addi r5, r5, 0x31
    bl fn_8006DA64
    L5fd24:
    mr r3, r29
    bl fn_800618E4
    lwz r0, 0x0(r29)
    addi r3, r30, 0x10
    addi r4, r29, 0x10
    ori r0, r0, 0x4
    stw r0, 0x0(r29)
    lwz r0, 0x74(r30)
    stw r29, 0x74(r30)
    stw r0, 0x74(r29)
    lfs f0, 0x58(r30)
    stfs f0, 0x58(r29)
    lfs f0, 0x5c(r30)
    stfs f0, 0x5c(r29)
    lfs f0, 0x78(r30)
    stfs f0, 0x78(r29)
    lwz r0, 0x0(r30)
    lwz r5, 0x0(r29)
    andi. r0, r0, 0x340
    or r0, r5, r0
    stw r0, 0x0(r29)
    lwz r0, 0x0(r29)
    rlwinm r0, r0, 0, 28, 26
    stw r0, 0x0(r29)
    stw r30, 0x4(r29)
    lwz r0, 0x44(r30)
    stw r0, 0x44(r29)
    bl fn_80201FF0
    lfs f31, lbl_803691C8(r0)
    mr r4, r30
    stfs f31, 0x78(r30)
    stw r31, 0x44(r30)
    b L5fdbc
    L5fda8:
    lwz r3, 0x44(r4)
    cmplwi r3, 0x0
    beq L5fdb8
    b L5fdc8
    L5fdb8:
    lwz r4, 0x4(r4)
    L5fdbc:
    cmplwi r4, 0x0
    bne L5fda8
    li r3, 0x0
    L5fdc8:
    cmplwi r3, 0x0
    beq L5fec4
    lwz r0, 0x0(r30)
    lis r4, 0x4330
    stw r4, 0x8(r1)
    rlwinm r0, r0, 0, 28, 26
    lfd f1, lbl_803691D0(r0)
    stw r0, 0x0(r30)
    lfs f2, lbl_803691C8(r0)
    lwz r0, 0x18(r3)
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f2, f0
    ble L5fe24
    stw r0, 0xc(r1)
    lwz r0, 0x0(r30)
    stw r4, 0x8(r1)
    ori r0, r0, 0x10
    lfd f0, 0x8(r1)
    stw r0, 0x0(r30)
    fsubs f31, f0, f1
    L5fe24:
    lwz r4, 0x14(r3)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    xoris r4, r4, 0x8000
    lfd f1, lbl_803691D0(r0)
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f31, f0
    cror eq, lt, eq
    bne L5fe60
    stw r4, 0x14(r1)
    stw r0, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f31, f0, f1
    L5fe60:
    lis r4, 0x1
    fctiwz f0, f31
    subi r0, r4, 0x1
    sth r0, 0x7c(r30)
    sth r0, 0x7e(r30)
    sth r0, 0x80(r30)
    stfd f0, 0x18(r1)
    sth r0, 0x82(r30)
    lwz r4, 0x1c(r1)
    bl fn_80065634
    cmplwi r3, 0x0
    beq L5fec0
    mr r5, r3
    mr r6, r30
    li r4, 0x0
    b L5feb4
    L5fea0:
    lhz r0, 0x4(r5)
    addi r5, r5, 0x2
    addi r4, r4, 0x1
    sth r0, 0x7c(r6)
    addi r6, r6, 0x2
    L5feb4:
    lhz r0, 0x2(r3)
    cmpw r4, r0
    blt L5fea0
    L5fec0:
    stfs f31, 0x58(r30)
    L5fec4:
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8005FEE8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    fmr f31, f1
    mr r31, r3
    mr r4, r31
    b L5ff24
    L5ff10:
    lwz r3, 0x44(r4)
    cmplwi r3, 0x0
    beq L5ff20
    b L5ff30
    L5ff20:
    lwz r4, 0x4(r4)
    L5ff24:
    cmplwi r4, 0x0
    bne L5ff10
    li r3, 0x0
    L5ff30:
    cmplwi r3, 0x0
    beq L60044
    lwz r0, 0x0(r31)
    lfs f0, lbl_803691C8(r0)
    rlwinm r0, r0, 0, 28, 26
    fcmpo cr0, f31, f0
    stw r0, 0x0(r31)
    blt L5ff78
    lwz r4, 0x18(r3)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    xoris r0, r4, 0x8000
    lfd f1, lbl_803691D0(r0)
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f31, f0
    ble L5ffa4
    L5ff78:
    lwz r5, 0x18(r3)
    lis r4, 0x4330
    lwz r0, 0x0(r31)
    xoris r5, r5, 0x8000
    stw r4, 0x8(r1)
    ori r0, r0, 0x10
    lfd f1, lbl_803691D0(r0)
    stw r5, 0xc(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x0(r31)
    fsubs f31, f0, f1
    L5ffa4:
    lwz r4, 0x14(r3)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    xoris r4, r4, 0x8000
    lfd f1, lbl_803691D0(r0)
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f31, f0
    cror eq, lt, eq
    bne L5ffe0
    stw r4, 0x14(r1)
    stw r0, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f31, f0, f1
    L5ffe0:
    lis r4, 0x1
    fctiwz f0, f31
    subi r0, r4, 0x1
    sth r0, 0x7c(r31)
    sth r0, 0x7e(r31)
    sth r0, 0x80(r31)
    stfd f0, 0x18(r1)
    sth r0, 0x82(r31)
    lwz r4, 0x1c(r1)
    bl fn_80065634
    cmplwi r3, 0x0
    beq L60040
    mr r4, r3
    mr r5, r31
    li r6, 0x0
    b L60034
    L60020:
    lhz r0, 0x4(r4)
    addi r4, r4, 0x2
    addi r6, r6, 0x1
    sth r0, 0x7c(r5)
    addi r5, r5, 0x2
    L60034:
    lhz r0, 0x2(r3)
    cmpw r6, r0
    blt L60020
    L60040:
    stfs f31, 0x58(r31)
    L60044:
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80060060(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stfd f30, 0x30(r1)
    psq_st f30, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    lfs f31, 0x5c(r3)
    mr r30, r3
    b L600a4
    L60090:
    lwz r31, 0x44(r3)
    cmplwi r31, 0x0
    beq L600a0
    b L600b0
    L600a0:
    lwz r3, 0x4(r3)
    L600a4:
    cmplwi r3, 0x0
    bne L60090
    li r31, 0x0
    L600b0:
    cmplwi r31, 0x0
    beq L60418
    lwz r0, 0x0(r30)
    rlwinm r0, r0, 0, 28, 26
    stw r0, 0x0(r30)
    lwz r0, 0x0(r30)
    rlwinm. r0, r0, 0, 25, 25
    bne L60418
    lwz r3, 0x74(r30)
    cmplwi r3, 0x0
    beq L600e0
    bl fn_80060060
    L600e0:
    lfs f30, 0x58(r30)
    fadds f31, f30, f31
    stfs f31, 0x58(r30)
    lwz r0, 0x0(r30)
    rlwinm. r0, r0, 0, 24, 24
    beq L601b0
    lhz r0, 0x7c(r30)
    li r3, 0x0
    cmplwi r0, 0x4
    bne L60110
    li r3, 0x1
    b L6014c
    L60110:
    lhz r0, 0x7e(r30)
    cmplwi r0, 0x4
    bne L60124
    li r3, 0x1
    b L6014c
    L60124:
    addi r4, r30, 0x4
    lhz r0, 0x80(r30)
    cmplwi r0, 0x4
    bne L6013c
    li r3, 0x1
    b L6014c
    L6013c:
    lhz r0, 0x7e(r4)
    cmplwi r0, 0x4
    bne L6014c
    li r3, 0x1
    L6014c:
    clrlwi. r0, r3, 24
    beq L601b0
    mr r4, r30
    b L60170
    L6015c:
    lwz r3, 0x44(r4)
    cmplwi r3, 0x0
    beq L6016c
    b L6017c
    L6016c:
    lwz r4, 0x4(r4)
    L60170:
    cmplwi r4, 0x0
    bne L6015c
    li r3, 0x0
    L6017c:
    fctiwz f0, f31
    li r5, 0x3
    stfd f0, 0x10(r1)
    lwz r4, 0x14(r1)
    bl fn_8006555C
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x1c(r1)
    lfd f1, lbl_803691D0(r0)
    stw r0, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f0, f0, f1
    stfs f0, 0x58(r30)
    L601b0:
    fcmpo cr0, f30, f31
    ble L601c4
    fmr f0, f30
    fmr f30, f31
    fmr f31, f0
    L601c4:
    fmr f1, f30
    mr r3, r31
    fmr f2, f31
    addi r4, r30, 0x7c
    bl fn_800651FC
    lwz r4, 0x18(r31)
    lis r3, 0x4330
    stw r3, 0x18(r1)
    xoris r0, r4, 0x8000
    lfd f1, lbl_803691D0(r0)
    stw r0, 0x1c(r1)
    lfs f2, 0x58(r30)
    lfd f0, 0x18(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f2, f0
    cror eq, gt, eq
    beq L6022c
    lwz r0, 0x14(r31)
    stw r3, 0x18(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x1c(r1)
    lfd f0, 0x18(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f2, f0
    cror eq, lt, eq
    bne L60418
    L6022c:
    lwz r0, 0x0(r30)
    li r3, 0x0
    rlwinm r0, r0, 0, 22, 23
    cmpwi r0, 0x200
    beq L60268
    bge L60258
    cmpwi r0, 0x100
    beq L60250
    b L60258
    L60250:
    li r3, 0x1
    b L60268
    L60258:
    lwz r0, 0x10(r31)
    cmpwi r0, 0x0
    beq L60268
    li r3, 0x1
    L60268:
    clrlwi. r0, r3, 24
    beq L60394
    xoris r0, r4, 0x8000
    lis r3, 0x4330
    stw r0, 0x1c(r1)
    lfd f3, lbl_803691D0(r0)
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f0, f0, f3
    fcmpo cr0, f2, f0
    cror eq, gt, eq
    bne L602e4
    lwz r0, 0x14(r31)
    stw r3, 0x18(r1)
    subf r0, r0, r4
    lfs f1, 0x58(r30)
    xoris r0, r0, 0x8000
    stw r3, 0x10(r1)
    stw r0, 0x1c(r1)
    lfd f0, 0x18(r1)
    fsubs f0, f0, f3
    fsubs f0, f1, f0
    stfs f0, 0x58(r30)
    lwz r3, 0x14(r31)
    lfs f31, 0x58(r30)
    subi r0, r3, 0x1
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f30, f0, f3
    b L60350
    L602e4:
    lwz r5, 0x14(r31)
    stw r3, 0x18(r1)
    xoris r0, r5, 0x8000
    stw r0, 0x1c(r1)
    lfd f0, 0x18(r1)
    fsubs f0, f0, f3
    fcmpo cr0, f2, f0
    cror eq, lt, eq
    bne L60350
    subf r0, r5, r4
    stw r3, 0x18(r1)
    xoris r0, r0, 0x8000
    lfs f2, 0x58(r30)
    stw r0, 0x1c(r1)
    lfs f0, lbl_803691D8(r0)
    lfd f1, 0x18(r1)
    stw r3, 0x10(r1)
    fsubs f1, f1, f3
    fadds f1, f2, f1
    stfs f1, 0x58(r30)
    lwz r0, 0x18(r31)
    lfs f1, 0x58(r30)
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    fsubs f30, f1, f0
    lfd f0, 0x10(r1)
    fsubs f31, f0, f3
    L60350:
    fcmpo cr0, f30, f31
    ble L60364
    fmr f0, f30
    fmr f30, f31
    fmr f31, f0
    L60364:
    fmr f1, f30
    mr r3, r31
    fmr f2, f31
    addi r4, r1, 0x8
    bl fn_800651FC
    cmpwi r3, 0x0
    ble L6040c
    addi r3, r30, 0x7c
    addi r4, r1, 0x8
    mr r5, r3
    bl fn_80064FC4
    b L6040c
    L60394:
    xoris r0, r4, 0x8000
    lis r3, 0x4330
    stw r0, 0x1c(r1)
    lfd f1, lbl_803691D0(r0)
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f2, f0
    cror eq, gt, eq
    bne L603d4
    stw r0, 0x1c(r1)
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f0, f0, f1
    stfs f0, 0x58(r30)
    b L6040c
    L603d4:
    lwz r0, 0x14(r31)
    stw r3, 0x18(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x1c(r1)
    lfd f0, 0x18(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f2, f0
    cror eq, lt, eq
    bne L6040c
    stw r0, 0x1c(r1)
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f0, f0, f1
    stfs f0, 0x58(r30)
    L6040c:
    lwz r0, 0x0(r30)
    ori r0, r0, 0x10
    stw r0, 0x0(r30)
    L60418:
    psq_l f31, 0x48(r1), 0, 0
    lfd f31, 0x40(r1)
    psq_l f30, 0x38(r1), 0, 0
    lfd f30, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r0, 0x54(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
