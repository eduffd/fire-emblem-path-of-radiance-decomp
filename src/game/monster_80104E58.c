/* game/monster_80104E58.s whole-unit conversion (FIED-22 wave-56 lane Q209).
   3 fns / 1,052B .text 0x80104E68-0x80105284 (fn_80104E68 348B 0x15C,
   fn_80104FC4 352B 0x160, fn_80105124 352B 0x160) -- the SJIS-key cache
   lookup family parked naive-C at rows 251-254 (scheduler walls), bypassed
   by whole-unit nofralloc register-asm transcription (ptmf.c row-199
   recipe; 83c9b199 / rows 2175/2185/2186/2195/2198 exemplars): every fn
   verbatim from the DOL slice in written DOL order, prologue/epilogue/blr
   included, so the scheduler never runs over asm-function bodies. Dance
   census: 0 fsubs, 0 xoris 0x8000, 0 lis 0x4330, 0 lfs/lfd -- dance-free
   pool; standing order 22 dissolves per the Q4/Q8/Q48-Q76 precedent chain.
   The 3 lwz lbl_803679C0@sda21(r0) cache-pointer reads spell named-external
   int scalars (.sbss data:4byte words typed int by width, map_8002F770.c
   lbl_80367240 precedent). The 3 li r5, lbl_80366E80@sda21 immediates spell
   la r5, lbl_80366E80 (row 2185; the .sdata word typed int by width,
   gutil_80073E70.c lbl_80366DF8 precedent). The 6 u16_less_than_halfword
   address lis@ha/addi@l pairs read an extern void decl verbatim
   (gutil_80073E70.c fn_8001C5F8 precedent); the 6 bl sites (fn_801053E4 x3,
   fn_80105474 x3) go extern void decls. The 3 record-form clrlwi. sites
   transcribe verbatim; the stmw/lmw save pairs transcribe free. No filler
   branches (48 00 00 04), no b-to-next sites, no bctrl/mtctr/bctr, no
   jumptables, no lwzu, no psq -- the row-2334/2338 mwcc -O4 peephole
   filler-drop risk is absent and no extra_cflags are needed. All 33 .L_
   branch labels become Lxxxxx full-address local labels. The TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant. */

extern void fn_801053E4(...);
extern void fn_80105474(...);
extern void u16_less_than_halfword(...);

extern int lbl_80366E80;
extern int lbl_803679C0;

asm void fn_80104E68(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lbz r0, 0x0(r3)
    stw r31, 0x1c(r1)
    cmplwi r0, 0x81
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r31, lbl_803679C0(r0)
    blt L80104E98
    cmplwi r0, 0x9f
    ble L80104EA8
    L80104E98:
    cmplwi r0, 0xe0
    blt L80104ED4
    cmplwi r0, 0xfc
    bgt L80104ED4
    L80104EA8:
    lbz r0, 0x1(r3)
    cmplwi r0, 0x40
    blt L80104EBC
    cmplwi r0, 0x7e
    ble L80104ECC
    L80104EBC:
    cmplwi r0, 0x80
    blt L80104ED4
    cmplwi r0, 0xfc
    bgt L80104ED4
    L80104ECC:
    li r0, 0x1
    b L80104ED8
    L80104ED4:
    li r0, 0x0
    L80104ED8:
    clrlwi. r0, r0, 24
    beq L80104EF8
    lbz r0, 0x1(r3)
    lbz r3, 0x0(r3)
    extsb r3, r3
    rlwimi r0, r3, 8, 16, 23
    clrlwi r0, r0, 16
    b L80104EFC
    L80104EF8:
    lbz r0, 0x0(r3)
    L80104EFC:
    sth r0, 0x8(r1)
    clrlwi r0, r0, 16
    lwz r3, 0xc(r31)
    lhz r3, 0x0(r3)
    cmplw r3, r0
    beq L80104F9C
    lwz r4, 0x4(r31)
    lis r3, u16_less_than_halfword@ha
    lwz r0, 0x8(r31)
    addi r6, r3, u16_less_than_halfword@l
    lhz r3, 0x22(r4)
    addi r5, r1, 0x8
    slwi r0, r0, 4
    add r29, r4, r3
    add r30, r29, r0
    mr r3, r29
    mr r4, r30
    bl fn_801053E4
    stw r3, 0xc(r31)
    lwz r3, 0xc(r31)
    cmplw r30, r3
    beq L80104F64
    lhz r3, 0x0(r3)
    lhz r0, 0x8(r1)
    cmplw r3, r0
    beq L80104F9C
    L80104F64:
    lis r4, u16_less_than_halfword@ha
    mr r3, r29
    addi r6, r4, u16_less_than_halfword@l
    la r5, lbl_80366E80
    mr r4, r30
    bl fn_80105474
    stw r3, 0xc(r31)
    lwz r3, 0xc(r31)
    cmplw r30, r3
    beq L80104F98
    lhz r0, 0x0(r3)
    cmplwi r0, 0x8199
    beq L80104F9C
    L80104F98:
    stw r29, 0xc(r31)
    L80104F9C:
    lwz r3, 0xc(r31)
    lbz r3, 0xc(r3)
    extsb r3, r3
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80104FC4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r29, r3
    lwz r3, 0x0(r3)
    lwz r31, lbl_803679C0(r0)
    lbz r0, 0x0(r3)
    cmplwi r0, 0x81
    blt L80104FF4
    cmplwi r0, 0x9f
    ble L80105004
    L80104FF4:
    cmplwi r0, 0xe0
    blt L80105030
    cmplwi r0, 0xfc
    bgt L80105030
    L80105004:
    lbz r0, 0x1(r3)
    cmplwi r0, 0x40
    blt L80105018
    cmplwi r0, 0x7e
    ble L80105028
    L80105018:
    cmplwi r0, 0x80
    blt L80105030
    cmplwi r0, 0xfc
    bgt L80105030
    L80105028:
    li r0, 0x1
    b L80105034
    L80105030:
    li r0, 0x0
    L80105034:
    clrlwi. r0, r0, 24
    beq L80105058
    lbz r0, 0x1(r3)
    addi r30, r3, 0x2
    lbz r3, 0x0(r3)
    extsb r3, r3
    rlwimi r0, r3, 8, 16, 23
    clrlwi r0, r0, 16
    b L80105060
    L80105058:
    lbz r0, 0x0(r3)
    addi r30, r3, 0x1
    L80105060:
    sth r0, 0x8(r1)
    clrlwi r0, r0, 16
    lwz r3, 0xc(r31)
    lhz r3, 0x0(r3)
    cmplw r3, r0
    beq L80105100
    lwz r4, 0x4(r31)
    lis r3, u16_less_than_halfword@ha
    lwz r0, 0x8(r31)
    addi r6, r3, u16_less_than_halfword@l
    lhz r3, 0x22(r4)
    addi r5, r1, 0x8
    slwi r0, r0, 4
    add r27, r4, r3
    add r28, r27, r0
    mr r3, r27
    mr r4, r28
    bl fn_801053E4
    stw r3, 0xc(r31)
    lwz r3, 0xc(r31)
    cmplw r28, r3
    beq L801050C8
    lhz r3, 0x0(r3)
    lhz r0, 0x8(r1)
    cmplw r3, r0
    beq L80105100
    L801050C8:
    lis r4, u16_less_than_halfword@ha
    mr r3, r27
    addi r6, r4, u16_less_than_halfword@l
    la r5, lbl_80366E80
    mr r4, r28
    bl fn_80105474
    stw r3, 0xc(r31)
    lwz r3, 0xc(r31)
    cmplw r28, r3
    beq L801050FC
    lhz r0, 0x0(r3)
    cmplwi r0, 0x8199
    beq L80105100
    L801050FC:
    stw r27, 0xc(r31)
    L80105100:
    lwz r3, 0xc(r31)
    lbz r3, 0xc(r3)
    stw r30, 0x0(r29)
    extsb r3, r3
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80105124(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    lbz r0, 0x0(r3)
    stmw r27, 0x1c(r1)
    mr r29, r4
    cmplwi r0, 0x81
    lwz r31, lbl_803679C0(r0)
    blt L80105150
    cmplwi r0, 0x9f
    ble L80105160
    L80105150:
    cmplwi r0, 0xe0
    blt L8010518C
    cmplwi r0, 0xfc
    bgt L8010518C
    L80105160:
    lbz r0, 0x1(r3)
    cmplwi r0, 0x40
    blt L80105174
    cmplwi r0, 0x7e
    ble L80105184
    L80105174:
    cmplwi r0, 0x80
    blt L8010518C
    cmplwi r0, 0xfc
    bgt L8010518C
    L80105184:
    li r0, 0x1
    b L80105190
    L8010518C:
    li r0, 0x0
    L80105190:
    clrlwi. r0, r0, 24
    beq L801051B4
    lbz r0, 0x1(r3)
    addi r30, r3, 0x2
    lbz r3, 0x0(r3)
    extsb r3, r3
    rlwimi r0, r3, 8, 16, 23
    clrlwi r0, r0, 16
    b L801051BC
    L801051B4:
    lbz r0, 0x0(r3)
    addi r30, r3, 0x1
    L801051BC:
    sth r0, 0x8(r1)
    clrlwi r0, r0, 16
    lwz r3, 0xc(r31)
    lhz r3, 0x0(r3)
    cmplw r3, r0
    beq L8010525C
    lwz r4, 0x4(r31)
    lis r3, u16_less_than_halfword@ha
    lwz r0, 0x8(r31)
    addi r6, r3, u16_less_than_halfword@l
    lhz r3, 0x22(r4)
    addi r5, r1, 0x8
    slwi r0, r0, 4
    add r27, r4, r3
    add r28, r27, r0
    mr r3, r27
    mr r4, r28
    bl fn_801053E4
    stw r3, 0xc(r31)
    lwz r3, 0xc(r31)
    cmplw r28, r3
    beq L80105224
    lhz r3, 0x0(r3)
    lhz r0, 0x8(r1)
    cmplw r3, r0
    beq L8010525C
    L80105224:
    lis r4, u16_less_than_halfword@ha
    mr r3, r27
    addi r6, r4, u16_less_than_halfword@l
    la r5, lbl_80366E80
    mr r4, r28
    bl fn_80105474
    stw r3, 0xc(r31)
    lwz r3, 0xc(r31)
    cmplw r28, r3
    beq L80105258
    lhz r0, 0x0(r3)
    cmplwi r0, 0x8199
    beq L8010525C
    L80105258:
    stw r27, 0xc(r31)
    L8010525C:
    lwz r4, 0xc(r31)
    mr r3, r30
    lbz r0, 0xc(r4)
    extsb r0, r0
    stw r0, 0x0(r29)
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
