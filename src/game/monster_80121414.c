/* game/monster_80121414.s whole-unit conversion (FIED-22-Q196 lane).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Census: 5 fns
   (fn_80121414 0x90 / fn_801214A4 0x18C / fn_80121630 0x124 /
   fn_80121754 0x58 / fn_801217AC 0x108), 296 instructions, 18 .L_
   labels, .text 0x80121414-0x801218B4 1,184B. The unit is dance-free
   (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias
   literals); standing order 22 dissolved per the lane context
   (Q4/Q8/Q48-Q76 precedent chain), not engaged. The 4 sda21 sites
   (lbl_80367110 lwz x2, lbl_8036A278 lfs x2) are all (r0) form: the
   sbss word spells int per symbols.txt data:4byte and the sdata2 word
   spells float per symbols.txt data:float (row 2287 strtold recipe;
   the Q55/Q56 named-external-scalar correction), both read
   named-external (dtk auto bands own the definitions; lbl_8036A278 is
   owned by data_8036A268.c), so this TU emits no .sdata2/.sdata of
   its own, shifts no pool, needs no home grant. The 17 lis@ha/addi@l
   pairs (lbl_8032BDE8 x14, lbl_80330708, lbl_80274D20, lbl_80290250)
   keep their relocs verbatim on unsigned char[] array externs (Q193
   lbl_8027BC88 precedent). The 1 crclr cr1eq spells crxor 6, 6, 6
   (row 2186). The 2 mtctr sites transcribe verbatim: fn_80121414 is a
   bdnz counted loop, fn_80121754 a bctrl indirect call (row 2280
   precedent). The 16 bl sites over 10 distinct externs (9 fn_* plus
   sprintf) go extern void decls (sprintf per monster_8018DB10.c
   precedent). The 1 extsb. and 2 mr. record sites transcribe verbatim
   (btlanm_80047B00.c precedents). Zero lwzu, zero li-to-label sites,
   zero 48 00 00 04 scheduler fillers (rows 2334/2338 did not fire;
   default flags, no -opt level=0). All 18 .L_ branch labels spell L +
   last-5-hex (L21434..L2189c, collision-free: single 0x8012____
   window). */


extern void fn_8000CAA0(...);
extern void fn_80057880(...);
extern void fn_80057898(...);
extern void fn_800578A0(...);
extern void fn_800578A8(...);
extern void fn_80057998(...);
extern void fn_800C42D8(...);
extern void fn_8014D8FC(...);
extern void fn_801662F0(...);
extern void sprintf(...);
extern unsigned char lbl_80274D20[];
extern unsigned char lbl_80290250[];
extern unsigned char lbl_8032BDE8[];
extern unsigned char lbl_80330708[];
extern int lbl_80367110;
extern float lbl_8036A278;
asm void fn_80121414(...) {
    nofralloc
    lis r3, lbl_8032BDE8@ha
    li r9, 0x0
    addi r8, r3, lbl_8032BDE8@l
    li r0, 0x20
    stw r9, 0x4000(r8)
    stw r9, 0x4004(r8)
    stb r9, 0x400c(r8)
    mtctr r0
    L21434:
    addi r3, r9, 0x100
    addi r0, r9, 0x101
    clrlslwi r3, r3, 24, 6
    li r7, 0x0
    stbx r7, r8, r3
    clrlslwi r4, r0, 24, 6
    addi r3, r9, 0x102
    addi r0, r9, 0x103
    stbx r7, r8, r4
    clrlslwi r3, r3, 24, 6
    clrlslwi r6, r0, 24, 6
    addi r5, r9, 0x104
    stbx r7, r8, r3
    addi r4, r9, 0x105
    addi r3, r9, 0x106
    addi r0, r9, 0x107
    stbx r7, r8, r6
    clrlslwi r5, r5, 24, 6
    clrlslwi r4, r4, 24, 6
    clrlslwi r3, r3, 24, 6
    stbx r7, r8, r5
    clrlslwi r0, r0, 24, 6
    addi r9, r9, 0x8
    stbx r7, r8, r4
    stbx r7, r8, r3
    stbx r7, r8, r0
    bdnz L21434
    blr
}

asm void fn_801214A4(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r3, lbl_80330708@ha
    stw r0, 0x64(r1)
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8FC
    bl fn_801662F0
    lis r4, lbl_80274D20@ha
    mr r5, r3
    addi r4, r4, lbl_80274D20@l
    addi r3, r1, 0x8
    addi r4, r4, 0x1c
    crxor 6, 6, 6
    bl sprintf
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 20, 20
    bne L2153c
    lis r3, lbl_8032BDE8@ha
    li r6, 0x0
    addi r5, r3, lbl_8032BDE8@l
    lwz r7, 0x4004(r5)
    stb r6, 0x400c(r5)
    cmpwi r7, 0x3e
    bgt L2153c
    lwz r3, 0x4000(r5)
    li r4, 0x20
    addi r3, r3, 0x100
    clrlslwi r3, r3, 24, 6
    add r3, r5, r3
    stbx r4, r3, r7
    lwz r4, 0x4004(r5)
    lwz r3, 0x4000(r5)
    addi r4, r4, 0x1
    addi r3, r3, 0x100
    stw r4, 0x4004(r5)
    clrlslwi r3, r3, 24, 6
    add r3, r5, r3
    stbx r6, r3, r4
    L2153c:
    lis r3, lbl_8032BDE8@ha
    addi r3, r3, lbl_8032BDE8@l
    lbz r4, 0x400c(r3)
    cmplwi r4, 0x0
    bne L21590
    lwz r6, 0x4000(r3)
    li r7, 0x0
    lwz r5, 0x4004(r3)
    li r4, 0x1
    addi r6, r6, 0x100
    clrlslwi r6, r6, 24, 6
    add r6, r3, r6
    stbx r7, r6, r5
    lwz r5, 0x4000(r3)
    stw r7, 0x4004(r3)
    addi r6, r5, 0x1
    addi r5, r6, 0x100
    stw r6, 0x4000(r3)
    clrlslwi r5, r5, 24, 6
    stbx r7, r3, r5
    stb r4, 0x400c(r3)
    L21590:
    cmplwi r0, 0x0
    addi r9, r1, 0x8
    beq L21614
    b L21620
    b L21604
    L215a4:
    cmplwi r0, 0x0
    lbz r10, 0x0(r9)
    addi r9, r9, 0x1
    bne L21604
    lwz r11, 0x4004(r4)
    li r8, 0x0
    stb r8, 0x400c(r3)
    cmpwi r11, 0x3e
    bgt L21604
    lwz r6, 0x4000(r4)
    lis r5, lbl_8032BDE8@ha
    addi r7, r5, lbl_8032BDE8@l
    addi r5, r6, 0x100
    clrlslwi r5, r5, 24, 6
    add r5, r7, r5
    stbx r10, r5, r11
    lwz r6, 0x4004(r4)
    lwz r5, 0x4000(r4)
    addi r6, r6, 0x1
    addi r5, r5, 0x100
    stw r6, 0x4004(r4)
    clrlslwi r5, r5, 24, 6
    add r5, r7, r5
    stbx r8, r5, r6
    L21604:
    lbz r5, 0x0(r9)
    extsb. r5, r5
    bne L215a4
    b L21620
    L21614:
    lis r4, lbl_8032BDE8@ha
    addi r4, r4, lbl_8032BDE8@l
    b L21604
    L21620:
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_80121630(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 20, 20
    bne L2173c
    lis r5, lbl_80290250@ha
    mr r4, r3
    addi r3, r5, lbl_80290250@l
    bl fn_8000CAA0
    lis r3, lbl_8032BDE8@ha
    li r5, 0x0
    addi r4, r3, lbl_8032BDE8@l
    li r0, 0x20
    lwz r6, 0x4000(r4)
    li r3, 0x100
    sth r5, 0x4014(r4)
    cmpwi r6, 0x100
    sth r0, 0x4016(r4)
    stb r5, 0x4013(r4)
    stb r5, 0x4012(r4)
    sth r5, 0x4010(r4)
    bge L21698
    mr r3, r6
    L21698:
    subi r0, r3, 0xf
    lis r3, lbl_8032BDE8@ha
    mulli r4, r0, 0x19
    addi r30, r3, lbl_8032BDE8@l
    extsh. r0, r4
    sth r4, 0x400e(r30)
    bge L216bc
    li r0, 0x0
    sth r0, 0x400e(r30)
    L216bc:
    lha r0, 0x400e(r30)
    cmpwi r0, 0x0
    beq L2172c
    li r3, 0x30
    bl fn_800C42D8
    mr. r0, r3
    beq L216e0
    bl fn_80057998
    mr r0, r3
    L216e0:
    lis r4, lbl_8032BDE8@ha
    mr r3, r0
    addi r31, r4, lbl_8032BDE8@l
    li r4, 0x240
    stw r0, 0x4018(r31)
    li r5, 0x36
    li r6, 0x174
    bl fn_800578A8
    lwz r3, 0x4018(r31)
    lfs f1, lbl_8036A278(r0)
    bl fn_800578A0
    lha r4, 0x400e(r30)
    lwz r3, 0x4018(r31)
    addi r4, r4, 0x177
    bl fn_80057898
    lwz r3, 0x4018(r31)
    li r4, 0x177
    bl fn_80057880
    b L2173c
    L2172c:
    lis r3, lbl_8032BDE8@ha
    li r0, 0x0
    addi r3, r3, lbl_8032BDE8@l
    stw r0, 0x4018(r3)
    L2173c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80121754(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032BDE8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    addi r31, r3, lbl_8032BDE8@l
    lwz r3, 0x4018(r31)
    cmplwi r3, 0x0
    beq L21790
    beq L21790
    lwz r12, 0x2c(r3)
    li r4, 0x1
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    L21790:
    li r0, 0x0
    stw r0, 0x4018(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801217AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032BDE8@ha
    li r5, 0x0
    stw r0, 0x14(r1)
    addi r4, r3, lbl_8032BDE8@l
    li r0, 0x20
    li r3, 0x100
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    lwz r6, 0x4000(r4)
    sth r5, 0x4014(r4)
    cmpwi r6, 0x100
    sth r0, 0x4016(r4)
    stb r5, 0x4013(r4)
    stb r5, 0x4012(r4)
    sth r5, 0x4010(r4)
    bge L217f8
    mr r3, r6
    L217f8:
    subi r0, r3, 0xf
    lis r3, lbl_8032BDE8@ha
    mulli r4, r0, 0x19
    addi r30, r3, lbl_8032BDE8@l
    extsh. r0, r4
    sth r4, 0x400e(r30)
    bge L2181c
    li r0, 0x0
    sth r0, 0x400e(r30)
    L2181c:
    lha r0, 0x400e(r30)
    cmpwi r0, 0x0
    beq L2188c
    li r3, 0x30
    bl fn_800C42D8
    mr. r0, r3
    beq L21840
    bl fn_80057998
    mr r0, r3
    L21840:
    lis r4, lbl_8032BDE8@ha
    mr r3, r0
    addi r31, r4, lbl_8032BDE8@l
    li r4, 0x240
    stw r0, 0x4018(r31)
    li r5, 0x36
    li r6, 0x174
    bl fn_800578A8
    lwz r3, 0x4018(r31)
    lfs f1, lbl_8036A278(r0)
    bl fn_800578A0
    lha r4, 0x400e(r30)
    lwz r3, 0x4018(r31)
    addi r4, r4, 0x177
    bl fn_80057898
    lwz r3, 0x4018(r31)
    li r4, 0x177
    bl fn_80057880
    b L2189c
    L2188c:
    lis r3, lbl_8032BDE8@ha
    li r0, 0x0
    addi r3, r3, lbl_8032BDE8@l
    stw r0, 0x4018(r3)
    L2189c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
