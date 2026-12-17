/* game/item_8001B95C.s whole-unit asm-to-C conversion (FIED-22 wave-65 lane Q242,
   COORDINATION row FIED-22-Q242).
   4 fns (fn_8001B964 120B / fn_8001B9DC 24B / fn_8001B9F4 548B / fn_8001BC18 68B),
   190 insns, .text 0x8001B964-0x8001BC5C (760B; sliced from game/item_80019FC4.s
   .text 0x8001B95C-0x8001DD04, neighbor slices fn_8001B95C/fn_8001BC5C live in
   their own TUs), one nofralloc register-asm TU transcribed verbatim in DOL
   order (recipe 83c9b199; rows 2175/2185/2186/2195/2198 exemplars).
   Dance-free census (0 xoris 0x8000 / 0 lis 0x4330 stack-packs / 0 lfd bias reads
   / 0 fsubs), so standing order 22 dissolves per the Q4/Q8/Q48-Q76 precedent
   chain: every register op transcribes verbatim. The 11 sda21 lwz reads (10 in
   fn_8001B9F4: lbl_80368D34/D38/D3C/D40/D44/D48/D4C/D50/D54/D58; 1 in
   fn_8001BC18: lbl_80368D30) target tree-owned .sdata2 u8[4] words in
   game/data_80368C88.c and spell named-external int scalars in plain (r0) form
   (autoproc_80056B0C Q129 precedent, typed by load width), so this TU emits no
   .sdata2 of its own, shifts no pool and needs no home grant. The 4 lis@ha/
   addi@l pairs (lbl_802842A4, lbl_803206EC x2, jumptable_802842D0) transcribe
   verbatim through array externs; the jumptable dispatch (slwi/lwzx/mtctr/bctr)
   transcribes free. The 4 bl sites go 3 extern void decls (fn_800C4588,
   fn_800C428C, fn_800C29D0 x2, all out-of-unit). All 8 .L_ branch labels become
   Lxxxxx local labels (last-5-hex lowercase; collision-free - every address
   shares the 0x8001 prefix). No scheduler fillers (48 00 00 04 absent from the
   census; row-2334/2338 peephole wall not hit, no extra_cflags). splits.txt +
   configure.py rename .s->.c, ranges untouched.
*/

extern void fn_800C29D0(...);
extern void fn_800C428C(...);
extern void fn_800C4588(...);

extern char jumptable_802842D0[];
extern unsigned char lbl_802842A4[];
extern unsigned char lbl_803206EC[];

extern int lbl_80368D30;
extern int lbl_80368D34;
extern int lbl_80368D38;
extern int lbl_80368D3C;
extern int lbl_80368D40;
extern int lbl_80368D44;
extern int lbl_80368D48;
extern int lbl_80368D4C;
extern int lbl_80368D50;
extern int lbl_80368D54;
extern int lbl_80368D58;

asm void fn_8001B964(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L1b9c0
    lis r3, lbl_802842A4@ha
    addi r0, r3, lbl_802842A4@l
    stw r0, 0x10(r30)
    lbz r0, 0xc(r30)
    cmplwi r0, 0x0
    beq L1b9b0
    lwz r3, 0x0(r30)
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0x0(r30)
    stb r0, 0xc(r30)
    L1b9b0:
    extsh. r0, r31
    ble L1b9c0
    mr r3, r30
    bl fn_800C428C
    L1b9c0:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001B9DC(...) {
    nofralloc
    li r4, 0x14
    li r0, 0x0
    stb r4, 0x9(r3)
    stb r0, 0xa(r3)
    stb r0, 0xb(r3)
    blr
}

asm void fn_8001B9F4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    lbz r0, 0x5(r3)
    lwz r5, lbl_80368D34(r0)
    clrlwi. r4, r0, 26
    stw r5, 0x2c(r1)
    beq L1ba44
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C29D0
    lbz r6, 0x0(r3)
    lbz r5, 0x1(r3)
    lbz r4, 0x2(r3)
    lbz r0, 0x3(r3)
    stb r6, 0x2c(r1)
    stb r5, 0x2d(r1)
    stb r4, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L1bc04
    L1ba44:
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L1ba58
    lbz r0, 0x29(r3)
    b L1ba5c
    L1ba58:
    li r0, 0x0
    L1ba5c:
    cmplwi r0, 0x8
    bgt L1bc04
    lis r3, jumptable_802842D0@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_802842D0@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lwz r0, lbl_80368D38(r0)
    stw r0, 0x28(r1)
    lbz r5, 0x28(r1)
    lbz r4, 0x29(r1)
    lbz r3, 0x2a(r1)
    lbz r0, 0x2b(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L1bc04
    lwz r0, lbl_80368D3C(r0)
    stw r0, 0x24(r1)
    lbz r5, 0x24(r1)
    lbz r4, 0x25(r1)
    lbz r3, 0x26(r1)
    lbz r0, 0x27(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L1bc04
    lwz r0, lbl_80368D40(r0)
    stw r0, 0x20(r1)
    lbz r5, 0x20(r1)
    lbz r4, 0x21(r1)
    lbz r3, 0x22(r1)
    lbz r0, 0x23(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L1bc04
    lwz r0, lbl_80368D44(r0)
    stw r0, 0x1c(r1)
    lbz r5, 0x1c(r1)
    lbz r4, 0x1d(r1)
    lbz r3, 0x1e(r1)
    lbz r0, 0x1f(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L1bc04
    lwz r0, lbl_80368D48(r0)
    stw r0, 0x18(r1)
    lbz r5, 0x18(r1)
    lbz r4, 0x19(r1)
    lbz r3, 0x1a(r1)
    lbz r0, 0x1b(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L1bc04
    lwz r0, lbl_80368D4C(r0)
    stw r0, 0x14(r1)
    lbz r5, 0x14(r1)
    lbz r4, 0x15(r1)
    lbz r3, 0x16(r1)
    lbz r0, 0x17(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L1bc04
    lwz r0, lbl_80368D50(r0)
    stw r0, 0x10(r1)
    lbz r5, 0x10(r1)
    lbz r4, 0x11(r1)
    lbz r3, 0x12(r1)
    lbz r0, 0x13(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L1bc04
    lwz r0, lbl_80368D54(r0)
    stw r0, 0xc(r1)
    lbz r5, 0xc(r1)
    lbz r4, 0xd(r1)
    lbz r3, 0xe(r1)
    lbz r0, 0xf(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L1bc04
    lwz r0, lbl_80368D58(r0)
    stw r0, 0x8(r1)
    lbz r5, 0x8(r1)
    lbz r4, 0x9(r1)
    lbz r3, 0xa(r1)
    lbz r0, 0xb(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    L1bc04:
    lwz r0, 0x34(r1)
    lwz r3, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8001BC18(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x5(r3)
    clrlwi. r4, r0, 26
    bne L1bc40
    lwz r0, lbl_80368D30(r0)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    b L1bc4c
    L1bc40:
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C29D0
    L1bc4c:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}