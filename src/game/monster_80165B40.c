/* game/monster_80165B40.s whole-unit conversion (FIED-22-Q181 lane).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Census: 4 fns
   (fn_80165B40/fn_80165BAC/fn_80165C84/fn_80165E90), 346 instructions,
   10 .L_ labels, .text 0x80165B40-0x801660A8 1,384B. The unit is
   dance-free (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd
   bias literals); standing order 22 dissolved per the lane context, not
   engaged. The 4 lfs sda21 reads (lbl_8036A8C8/CC/D0/D4) type float per
   symbols.txt and read named-external through the tree-owned
   data_8036A8C8.c words (Q55/Q56 correction; the recipe's lbl_8036A1E8
   site is the same shape), so this TU emits no .sdata2/.sdata of its
   own, shifts no pool, needs no home grant. The 2 stb lbl_803680E0@sda21
   sites type char per symbols.txt data:byte (Q59/Q75; btlanm_80040844.c
   .sbss precedent). The 12 far-global lis@ha/addi@l pairs (lbl_802777C8
   x8, lbl_80293CB0 x3, lbl_80277888 x1) keep their relocs verbatim on
   unsigned char[] array externs (rows 2185/2198). The 40 bl sites over
   18 distinct externs (17 fn_ + strlen) go extern void decls. The 4 cror
   eq, lt, eq sites, the 4 fcmpo sites and the mr./extsh./extsb. record
   forms transcribe verbatim (btlanm_800449C8.c / gutil_80064C4C.c cror
   precedent); the stmw/lmw pair transcribes verbatim. Zero mtctr/
   bctrl/bctr, zero lwzu, zero filler branches (48 00 00 04; rows
   2334/2338 did not fire), zero li-to-label sites, zero psq. All 10 .L_
   branch labels spell L + last-5-hex (collision-free: single 0x8016____
   window). */

extern void fn_80040844(...);
extern void fn_80041254(...);
extern void fn_80041514(...);
extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_800C8DCC(...);
extern void fn_800C9120(...);
extern void fn_800C91EC(...);
extern void fn_800C93EC(...);
extern void fn_800C96F8(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800CB90C(...);
extern void fn_800DF724(...);
extern void fn_800DF7A0(...);
extern void fn_800DFAE0(...);
extern void fn_80105BC0(...);
extern void strlen(...);

extern unsigned char lbl_802777C8[];
extern unsigned char lbl_80277888[];
extern unsigned char lbl_80293CB0[];
extern char lbl_803680E0;
extern float lbl_8036A8C8;
extern float lbl_8036A8CC;
extern float lbl_8036A8D0;
extern float lbl_8036A8D4;

asm void fn_80165B40(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L65B90
    lis r3, lbl_80293CB0@ha
    addi r0, r3, lbl_80293CB0@l
    stw r0, 0x40(r30)
    bl fn_80040844
    bl fn_80041254
    mr r3, r30
    li r4, 0x0
    bl fn_800DF724
    extsh. r0, r31
    ble L65B90
    mr r3, r30
    bl fn_800C428C
    L65B90:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80165BAC(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r5
    stw r30, 0x48(r1)
    mr r30, r3
    bl fn_800DF7A0
    lis r4, lbl_80293CB0@ha
    lis r3, lbl_802777C8@ha
    addi r4, r4, lbl_80293CB0@l
    li r0, 0x0
    stw r4, 0x40(r30)
    addi r4, r3, lbl_802777C8@l
    addi r3, r1, 0xc
    addi r5, r1, 0x8
    stw r0, 0x1c(r1)
    addi r4, r4, 0x2d
    stw r0, 0x18(r1)
    stw r0, 0x20(r1)
    stw r0, 0x1c(r1)
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x24
    addi r5, r1, 0xc
    bl fn_800C8DCC
    addi r31, r1, 0x24
    mr r3, r31
    bl strlen
    mr r5, r3
    mr r4, r31
    addi r3, r1, 0x18
    bl fn_800C96F8
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x18
    bl fn_800C93EC
    mr r31, r3
    bl fn_80040844
    mr r4, r31
    bl fn_80041514
    li r0, 0x1
    addi r3, r1, 0x18
    stb r0, lbl_803680E0(r0)
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x54(r1)
    mr r3, r30
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80165C84(...) {
    nofralloc
    stwu r1, -0xf0(r1)
    mflr r0
    lis r7, lbl_802777C8@ha
    stw r0, 0xf4(r1)
    addi r7, r7, lbl_802777C8@l
    stmw r27, 0xdc(r1)
    mr r31, r3
    mr r28, r4
    mr r30, r5
    mr r29, r6
    addi r3, r1, 0x68
    addi r4, r7, 0x35
    addi r5, r1, 0x1c
    bl fn_800C9ABC
    lis r4, lbl_802777C8@ha
    addi r3, r1, 0x5c
    addi r4, r4, lbl_802777C8@l
    addi r5, r1, 0x18
    addi r4, r4, 0x43
    bl fn_800C9ABC
    mr r3, r31
    mr r4, r28
    mr r6, r30
    addi r5, r1, 0x68
    addi r7, r1, 0x5c
    bl fn_800DFAE0
    addi r3, r1, 0x5c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x68
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_80293CB0@ha
    mr r3, r29
    addi r0, r4, lbl_80293CB0@l
    stw r0, 0x40(r31)
    bl fn_800C93EC
    mr r30, r3
    bl fn_80040844
    mr r4, r30
    bl fn_80041514
    li r0, 0x1
    li r28, 0x0
    stb r0, lbl_803680E0(r0)
    li r27, 0x0
    li r3, 0x60
    bl fn_800C42D8
    mr. r30, r3
    beq L65D90
    lis r4, lbl_802777C8@ha
    addi r3, r1, 0x20
    addi r4, r4, lbl_802777C8@l
    addi r5, r1, 0x8
    bl fn_800C9ABC
    lis r3, lbl_802777C8@ha
    mr r4, r29
    addi r5, r3, lbl_802777C8@l
    addi r3, r1, 0x2c
    addi r5, r5, 0x5
    li r28, 0x1
    bl fn_800CB90C
    mr r3, r30
    addi r4, r1, 0x2c
    addi r5, r1, 0x20
    li r27, 0x1
    bl fn_800C91EC
    mr r30, r3
    L65D90:
    extsb. r0, r27
    beq L65DA4
    addi r3, r1, 0x2c
    li r4, -0x1
    bl fn_800C9A60
    L65DA4:
    extsb. r0, r28
    beq L65DB8
    addi r3, r1, 0x20
    li r4, -0x1
    bl fn_800C9A60
    L65DB8:
    lis r4, lbl_802777C8@ha
    addi r3, r1, 0x38
    addi r4, r4, lbl_802777C8@l
    addi r5, r1, 0xc
    addi r4, r4, 0xf
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0x74
    addi r5, r1, 0x38
    bl fn_800C8DCC
    lwz r0, 0x74(r1)
    addi r3, r1, 0x38
    li r4, -0x1
    stw r0, 0x48(r31)
    bl fn_800C9A60
    lis r4, lbl_802777C8@ha
    addi r3, r1, 0x44
    addi r4, r4, lbl_802777C8@l
    addi r5, r1, 0x10
    addi r4, r4, 0x18
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0x94
    addi r5, r1, 0x44
    bl fn_800C8DCC
    lwz r0, 0x94(r1)
    addi r3, r1, 0x44
    li r4, -0x1
    stw r0, 0x4c(r31)
    bl fn_800C9A60
    lis r4, lbl_802777C8@ha
    addi r3, r1, 0x50
    addi r4, r4, lbl_802777C8@l
    addi r5, r1, 0x14
    addi r4, r4, 0x23
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0xb4
    addi r5, r1, 0x50
    bl fn_800C8DCC
    lwz r0, 0xb4(r1)
    addi r3, r1, 0x50
    li r4, -0x1
    stw r0, 0x50(r31)
    bl fn_800C9A60
    mr r3, r30
    li r4, 0x1
    bl fn_800C9120
    mr r3, r31
    lmw r27, 0xdc(r1)
    lwz r0, 0xf4(r1)
    mtlr r0
    addi r1, r1, 0xf0
    blr
}

asm void fn_80165E90(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r5, lbl_80277888@ha
    lfs f0, lbl_8036A8C8(r0)
    stw r0, 0x34(r1)
    addi r10, r5, lbl_80277888@l
    li r0, 0x0
    fcmpo cr0, f1, f0
    stw r31, 0x2c(r1)
    mr r31, r4
    li r11, 0x0
    stw r30, 0x28(r1)
    mr r30, r3
    lwz r9, 0x0(r10)
    lwz r8, 0x4(r10)
    lwz r7, 0x8(r10)
    lwz r6, 0xc(r10)
    lwz r5, 0x10(r10)
    lwz r4, 0x14(r10)
    lbz r3, 0x18(r10)
    stw r9, 0x8(r1)
    stb r0, 0x4(r30)
    stb r0, 0x3(r30)
    stb r0, 0x2(r30)
    stb r0, 0x1(r30)
    stw r8, 0xc(r1)
    stw r7, 0x10(r1)
    stw r6, 0x14(r1)
    stw r5, 0x18(r1)
    stw r4, 0x1c(r1)
    stb r3, 0x20(r1)
    stb r0, 0x0(r30)
    cror eq, lt, eq
    bne L65F1C
    li r11, 0x1
    L65F1C:
    lfs f0, lbl_8036A8CC(r0)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne L65F38
    clrlwi r3, r11, 24
    addi r0, r3, 0x1
    clrlwi r11, r0, 24
    L65F38:
    lfs f0, lbl_8036A8D0(r0)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne L65F54
    clrlwi r3, r11, 24
    addi r0, r3, 0x1
    clrlwi r11, r0, 24
    L65F54:
    lfs f0, lbl_8036A8D4(r0)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne L65F70
    clrlwi r3, r11, 24
    addi r0, r3, 0x1
    clrlwi r11, r0, 24
    L65F70:
    clrlwi r0, r11, 24
    addi r4, r1, 0x8
    mulli r9, r0, 0x5
    addi r3, r1, 0x9
    addi r7, r1, 0xa
    addi r6, r1, 0xb
    lbzx r0, r4, r9
    addi r5, r1, 0xc
    lbzx r8, r3, r9
    mr r3, r31
    stb r0, 0x0(r30)
    li r4, 0x12
    lbzx r0, r7, r9
    stb r8, 0x1(r30)
    lbzx r6, r6, r9
    stb r0, 0x2(r30)
    lbzx r0, r5, r9
    stb r6, 0x3(r30)
    stb r0, 0x4(r30)
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L66004
    lbz r0, 0x0(r30)
    slwi r0, r0, 1
    stb r0, 0x0(r30)
    lbz r0, 0x1(r30)
    slwi r0, r0, 1
    stb r0, 0x1(r30)
    lbz r0, 0x2(r30)
    slwi r0, r0, 1
    stb r0, 0x2(r30)
    lbz r0, 0x3(r30)
    slwi r0, r0, 1
    stb r0, 0x3(r30)
    lbz r0, 0x4(r30)
    slwi r0, r0, 1
    stb r0, 0x4(r30)
    L66004:
    mr r3, r31
    li r4, 0x13
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L66090
    lbz r0, 0x0(r30)
    extsb r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    stb r0, 0x0(r30)
    lbz r0, 0x1(r30)
    extsb r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    stb r0, 0x1(r30)
    lbz r0, 0x2(r30)
    extsb r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    stb r0, 0x2(r30)
    lbz r0, 0x3(r30)
    extsb r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    stb r0, 0x3(r30)
    lbz r0, 0x4(r30)
    extsb r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    stb r0, 0x4(r30)
    L66090:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
