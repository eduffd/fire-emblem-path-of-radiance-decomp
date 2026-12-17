/* game/monster_800E45D8.s whole-unit conversion (FIED-22-Q184 lane).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Census: 4 fns
   (fn_800E45EC 0x9C / fn_800E4688 0x348 / fn_800E49D0 0xA8 / fn_800E4A78
   0xCC), 342 instructions, 11 .L_ labels, .text 0x800E45EC-0x800E4B44
   1,368B. The unit is dance-free (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330
   stack-packs, 0 lfd bias literals); standing order 22 dissolved per the
   lane context, not engaged. The 2 lfs sda21 reads (lbl_80369F3C/
   lbl_80369F40) type float per symbols.txt data:float and read named-
   external through the tree-owned data_80369F30.c words (Q55/Q56
   correction; the recipe's lbl_8036A1E8 site is the same shape), so this
   TU emits no .sdata2/.sdata of its own, shifts no pool, needs no home
   grant. The 12 far-global lis@ha/addi@l pairs keep their relocs
   verbatim on unsigned char[] array externs (rows 2185/2198):
   lbl_80271FC0 x9, lbl_8028E090 x1, lbl_8028E148 x2. The 36 bl sites
   over 19 distinct externs (18 fn_ + strlen) go extern void decls. The
   3 mtctr/bctrl vtable-call pairs transcribe free (row 2236;
   monster_80122DFC.c precedent). The fn_800E4A78 float body (3 lfs
   field reads, 5 fneg, 2 fdivs, 4 stfs, stfd/lfd/psq_st/psq_l
   stack-packs)
   transcribes verbatim as register ops with numeric psq quantizers (row
   2175); the mr./extsh./add. record forms transcribe verbatim. The
   fn_800E49D0 integer body (mulhw/mullw/srwi/srawi/clrlwi over the
   0x5555/0x8081 magic constants) transcribes verbatim. Zero lwzu, zero
   li-to-label sites, zero 48 00 00 04 scheduler fillers (rows
   2334/2338 did not fire; default flags, no -opt level=0). All 11 .L_
   branch labels spell L + last-5-hex (Le463c..Le4a64, collision-free:
   single 0x800E____ window). */

extern void fn_80067440(...);
extern void fn_80067478(...);
extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_800C8DCC(...);
extern void fn_800C93EC(...);
extern void fn_800C9400(...);
extern void fn_800C96F8(...);
extern void fn_800C9758(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800DF6B8(...);
extern void fn_800DF724(...);
extern void fn_800E01C8(...);
extern void fn_800E2CF4(...);
extern void fn_80201FC4(...);
extern void fn_80201FF0(...);
extern void fn_80202024(...);
extern void strlen(...);

extern unsigned char lbl_80271FC0[];
extern unsigned char lbl_8028E090[];
extern unsigned char lbl_8028E148[];
extern float lbl_80369F3C;
extern float lbl_80369F40;

asm void fn_800E45EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq Le466c
    lis r3, lbl_8028E148@ha
    addi r0, r3, lbl_8028E148@l
    stw r0, 0x40(r30)
    lwz r3, 0xa0(r30)
    cmplwi r3, 0x0
    beq Le463c
    beq Le463c
    lwz r12, 0x10(r3)
    li r4, 0x1
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    Le463c:
    cmplwi r30, 0x0
    beq Le465c
    lis r4, lbl_8028E090@ha
    mr r3, r30
    addi r0, r4, lbl_8028E090@l
    li r4, 0x0
    stw r0, 0x40(r30)
    bl fn_800DF724
    Le465c:
    extsh. r0, r31
    ble Le466c
    mr r3, r30
    bl fn_800C428C
    Le466c:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800E4688(...) {
    nofralloc
    stwu r1, -0xf0(r1)
    mflr r0
    stw r0, 0xf4(r1)
    stw r31, 0xec(r1)
    mr r31, r3
    stw r30, 0xe8(r1)
    mr r30, r5
    stw r29, 0xe4(r1)
    mr r29, r4
    stw r28, 0xe0(r1)
    bl fn_800E2CF4
    lis r4, lbl_8028E148@ha
    lis r3, lbl_80271FC0@ha
    addi r4, r4, lbl_8028E148@l
    li r0, 0x0
    stw r4, 0x40(r31)
    addi r4, r3, lbl_80271FC0@l
    addi r3, r1, 0x38
    addi r5, r1, 0x10
    stw r0, 0x54(r1)
    addi r4, r4, 0x6
    stw r0, 0x48(r1)
    stw r0, 0x50(r1)
    stw r0, 0x58(r1)
    stw r0, 0x54(r1)
    stw r0, 0x44(r1)
    stw r0, 0x4c(r1)
    stw r0, 0x48(r1)
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0x9c
    addi r5, r1, 0x38
    bl fn_800C8DCC
    addi r28, r1, 0x9c
    mr r3, r28
    bl strlen
    mr r5, r3
    mr r4, r28
    addi r3, r1, 0x50
    bl fn_800C96F8
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_80271FC0@ha
    addi r3, r1, 0x2c
    addi r4, r4, lbl_80271FC0@l
    addi r5, r1, 0xc
    addi r4, r4, 0x12
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0x7c
    addi r5, r1, 0x2c
    bl fn_800C8DCC
    addi r28, r1, 0x7c
    mr r3, r28
    bl strlen
    mr r5, r3
    mr r4, r28
    addi r3, r1, 0x44
    bl fn_800C96F8
    addi r3, r1, 0x2c
    li r4, -0x1
    bl fn_800C9A60
    lis r3, lbl_80271FC0@ha
    addi r3, r3, lbl_80271FC0@l
    addi r3, r3, 0x19
    bl strlen
    lis r4, lbl_80271FC0@ha
    mr r7, r3
    addi r6, r4, lbl_80271FC0@l
    lwz r5, 0x50(r1)
    addi r3, r1, 0x50
    li r4, 0x0
    addi r6, r6, 0x19
    bl fn_800C9400
    cmpwi r3, 0x0
    bne Le47e4
    lis r3, lbl_80271FC0@ha
    addi r3, r3, lbl_80271FC0@l
    addi r3, r3, 0x1a
    bl strlen
    lis r4, lbl_80271FC0@ha
    mr r5, r3
    addi r4, r4, lbl_80271FC0@l
    addi r3, r1, 0x50
    addi r4, r4, 0x1a
    bl fn_800C96F8
    Le47e4:
    lis r3, lbl_80271FC0@ha
    addi r3, r3, lbl_80271FC0@l
    addi r3, r3, 0x19
    bl strlen
    lis r4, lbl_80271FC0@ha
    mr r7, r3
    addi r6, r4, lbl_80271FC0@l
    lwz r5, 0x44(r1)
    addi r3, r1, 0x44
    li r4, 0x0
    addi r6, r6, 0x19
    bl fn_800C9400
    cmpwi r3, 0x0
    beq Le48cc
    addi r3, r1, 0x44
    bl fn_800C93EC
    mr r28, r3
    addi r3, r1, 0x50
    bl fn_800C93EC
    lwz r12, 0x10(r29)
    mr r4, r3
    mr r3, r29
    mr r5, r28
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    stw r3, 0x54(r31)
    lwz r29, 0x54(r31)
    lwz r0, 0xa0(r29)
    cmplwi r0, 0x0
    bne Le487c
    li r3, 0x14
    bl fn_800C42D8
    mr. r0, r3
    beq Le4878
    bl fn_800E01C8
    mr r0, r3
    Le4878:
    stw r0, 0xa0(r29)
    Le487c:
    cmplwi r31, 0x0
    beq Le489c
    lwz r3, 0xa0(r29)
    mr r4, r31
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    Le489c:
    lwz r4, 0x54(r31)
    addi r3, r1, 0x20
    bl fn_800DF6B8
    addi r3, r31, 0x1c
    addi r4, r1, 0x20
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x20
    li r4, -0x1
    bl fn_800C9A60
    b Le48d4
    Le48cc:
    li r0, 0x0
    stw r0, 0x54(r31)
    Le48d4:
    lwz r0, 0x48(r31)
    lis r3, lbl_80271FC0@ha
    addi r4, r3, lbl_80271FC0@l
    addi r3, r1, 0x14
    stw r0, 0x58(r31)
    addi r4, r4, 0x21
    addi r5, r1, 0x8
    lwz r0, 0x4c(r31)
    stw r0, 0x5c(r31)
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0x5c
    addi r5, r1, 0x14
    bl fn_800C8DCC
    lwz r11, 0x5c(r1)
    addi r3, r1, 0x14
    lwz r10, 0x60(r1)
    li r4, -0x1
    lwz r9, 0x64(r1)
    lwz r8, 0x68(r1)
    lwz r7, 0x6c(r1)
    lwz r6, 0x70(r1)
    lwz r5, 0x74(r1)
    lwz r0, 0x78(r1)
    stw r11, 0xbc(r1)
    stw r10, 0xc0(r1)
    stw r9, 0xc4(r1)
    stw r8, 0xc8(r1)
    stw r7, 0xcc(r1)
    stw r6, 0xd0(r1)
    stw r5, 0xd4(r1)
    stw r0, 0xd8(r1)
    bl fn_800C9A60
    lwz r3, 0xbc(r1)
    li r5, 0x4
    lwz r6, 0xc0(r1)
    li r0, 0x0
    stw r3, 0x60(r31)
    addi r3, r1, 0x44
    li r4, -0x1
    stw r6, 0x64(r31)
    stw r5, 0x6c(r31)
    stw r5, 0x68(r31)
    stw r0, 0xa0(r31)
    stb r0, 0x71(r31)
    stb r0, 0x72(r31)
    stb r0, 0x73(r31)
    stb r0, 0x9c(r31)
    stw r0, 0xa4(r31)
    stw r0, 0xa8(r31)
    bl fn_800C9A60
    addi r3, r1, 0x50
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0xf4(r1)
    mr r3, r31
    lwz r31, 0xec(r1)
    lwz r30, 0xe8(r1)
    lwz r29, 0xe4(r1)
    lwz r28, 0xe0(r1)
    mtlr r0
    addi r1, r1, 0xf0
    blr
}

asm void fn_800E49D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x14(r1)
    bl fn_80067440
    lbz r5, 0x2(r3)
    lis r6, 0x5555
    lbz r0, 0x1(r3)
    lis r4, 0x8081
    lbz r7, 0x6(r3)
    addi r8, r6, 0x5556
    lbz r6, 0x5(r3)
    add r0, r0, r5
    lbz r5, 0x0(r3)
    subi r9, r4, 0x7f7f
    lbz r4, 0x4(r3)
    add r3, r6, r7
    add r0, r5, r0
    add r4, r4, r3
    mulhw r3, r8, r0
    mulhw r4, r8, r4
    srwi r0, r3, 31
    add r0, r3, r0
    srwi r3, r4, 31
    subfic r0, r0, 0xff
    add r3, r4, r3
    mullw r0, r3, r0
    mulhw r3, r9, r0
    add r0, r3, r0
    srawi r0, r0, 7
    srwi r3, r0, 31
    add. r0, r0, r3
    bge Le4a58
    li r0, 0x0
    Le4a58:
    cmpwi r0, 0xc0
    ble Le4a64
    li r0, 0xc0
    Le4a64:
    clrlwi r3, r0, 24
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800E4A78(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stfd f31, 0x90(r1)
    psq_st f31, 0x98(r1), 0, 0
    stfd f30, 0x80(r1)
    psq_st f30, 0x88(r1), 0, 0
    stfd f29, 0x70(r1)
    psq_st f29, 0x78(r1), 0, 0
    stw r31, 0x6c(r1)
    stw r30, 0x68(r1)
    mr r30, r3
    mr r31, r4
    bl fn_80067478
    lfs f2, 0x14(r3)
    lfs f1, 0x18(r3)
    lfs f0, 0x1c(r3)
    fneg f31, f2
    fneg f30, f1
    addi r3, r1, 0x8
    fneg f29, f0
    bl fn_80201FC4
    fneg f3, f31
    lfs f2, lbl_80369F3C(r0)
    fneg f1, f29
    lfs f0, lbl_80369F40(r0)
    stfs f2, 0x1c(r1)
    addi r3, r1, 0x8
    fdivs f2, f3, f30
    stfs f0, 0x24(r1)
    addi r4, r31, 0x10
    addi r5, r1, 0x38
    fdivs f0, f1, f30
    stfs f2, 0xc(r1)
    stfs f0, 0x2c(r1)
    bl fn_80202024
    addi r3, r1, 0x38
    addi r4, r30, 0x10
    bl fn_80201FF0
    psq_l f31, 0x98(r1), 0, 0
    lfd f31, 0x90(r1)
    psq_l f30, 0x88(r1), 0, 0
    lfd f30, 0x80(r1)
    psq_l f29, 0x78(r1), 0, 0
    lfd f29, 0x70(r1)
    lwz r31, 0x6c(r1)
    lwz r0, 0xa4(r1)
    lwz r30, 0x68(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

