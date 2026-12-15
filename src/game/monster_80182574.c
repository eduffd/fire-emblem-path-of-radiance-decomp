/* game/monster_80182574.s whole-unit conversion (FIED-22 wave-20 lane Q75).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Census: 17 fns / 927
   instructions / 50 local labels, .text 3,708B 0x80182574-0x801833F0 + the
   4B .ctors entry (fn_80183374) emitted through the
   __declspec(section ".ctors") TInitFunc idiom (row-88/monster_801620BC/
   monster_80130950 precedent). The unit is dance-bearing (fn_80182F50 +
   fn_80183184 carry one site each: 1 lis 0x4330 + 2 xoris 0x8000
   stack-packs + 1 lfd lbl_8036ACB8 bias read + 2 fsubs + stack stw/lfd
   restores; 4 fsubs total) but every dance site is a register op, so
   standing order 22 dissolves per the Q4/Q8/Q48-Q73 precedent chain
   (monster_80194178 row 2363 newest): dance sites transcribe verbatim.
   The bias reads spell named-external double scalars from the tree-owned
   sdata2 word lbl_8036ACB8 (data_8036A9A0.c, strtold.c row 2287 recipe),
   so this TU emits no .sdata2/.sdata of its own, shifts no pool, needs no
   home grant. The 15 sda21 sites go named-external scalars typed from
   symbols.txt: 2 lfd doubles lbl_8036ACB8 (dance bias) + 1 lfs float
   lbl_8036ACC0 + 1 lwz int lbl_80367240 + 3 stb chars lbl_8036723A x2 /
   lbl_803681F0 + 6 stw ints lbl_803681F4/F8/FC/8200/8204/8208 + 2
   li-immediate sites spelling la rX, lbl_80368208 for the linker's
   addi-r13 form (rows 2175/2185); store-only labels stay scalar per the
   store-kind rule. The 18 far-global lbl_ lis@ha/addi@l labels keep their
   relocs verbatim on array externs (rows 2185/2198); lbl_802EF4C8 x2 also
   reads lwz r28/r31, lbl_802EF4C8@l(rX) keeping the @l reloc verbatim
   (row 2198). The 13 fn-address lis@ha/addi@l pairs (fn_800FB5C8 x3
   out-of-unit + fn_80182C84 x4 / fn_80182CE4 x2 / fn_80182E80 x4 in-unit)
   read extern void decls (in-unit pairs: extern decl + asm def same TU,
   monster_8009A67C.c/monster_801181F8.c precedent). The 77 bl sites over
   47 distinct targets (all out-of-unit) go extern void decls. No mtctr/
   bctrl/bctr, no jumptables, no psq, no scheduler fillers (row-2338
   b-to-next peephole wall not hit: no 48 00 00 04 fillers in the slice);
   the fctiwz/stfd float path in fn_80182FC4 and the cntlzw/subf/mullw/
   neg/andc/srwi + abs sequences in fn_80182E80/fn_80182CE4 are register
   ops and transcribe verbatim. All 50 .L_ labels are defined in-unit and
   spell L + last-5-hex (collision-free verified).
*/

extern void fn_8000C070(...);
extern void fn_8000CAA0(...);
extern void fn_8000E0E4(...);
extern void fn_80015610(...);
extern void fn_80017240(...);
extern void fn_80017290(...);
extern void fn_800172D4(...);
extern void fn_80019E48(...);
extern void fn_8001D500(...);
extern void fn_800213D0(...);
extern void fn_80022748(...);
extern void fn_800227F8(...);
extern void fn_80022DAC(...);
extern void fn_80022FD8(...);
extern void fn_80024398(...);
extern void fn_80037BBC(...);
extern void fn_80037E00(...);
extern void fn_8004A1F0(...);
extern void fn_8004A224(...);
extern void fn_8009197C(...);
extern void fn_80091A1C(...);
extern void fn_8009339C(...);
extern void fn_800AA794(...);
extern void fn_800BE968(...);
extern void fn_800F5504(...);
extern void fn_800FB5C8(...);
extern void fn_800FB96C(...);
extern void fn_80101448(...);
extern void fn_801014BC(...);
extern void fn_80101F0C(...);
extern void fn_801025BC(...);
extern void fn_80105BC0(...);
extern void fn_8010AC58(...);
extern void fn_8010B658(...);
extern void fn_8010B8E4(...);
extern void fn_8010BB74(...);
extern void fn_8010BEB8(...);
extern void fn_8010C244(...);
extern void fn_8010C4B0(...);
extern void fn_8010C504(...);
extern void fn_8010F52C(...);
extern void fn_8010F670(...);
extern void fn_801475FC(...);
extern void fn_8014C5A8(...);
extern void fn_8014CBD8(...);
extern void fn_80182C84(...);
extern void fn_80182CE4(...);
extern void fn_80182E80(...);
extern void fn_8018D4CC(...);
extern void fn_801A6F34(...);
extern void fn_801A7A68(...);

extern unsigned char lbl_80278B98[];
extern unsigned char lbl_80278BA8[];
extern unsigned char lbl_80278BB8[];
extern unsigned char lbl_802845E8[];
extern unsigned char lbl_80286664[];
extern unsigned char lbl_80295770[];
extern unsigned char lbl_80295788[];
extern unsigned char lbl_802957C8[];
extern unsigned char lbl_80295848[];
extern unsigned char lbl_802958A0[];
extern unsigned char lbl_802958F8[];
extern unsigned char lbl_80295950[];
extern unsigned char lbl_802959A8[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_8032B3C0[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80330EAC[];
extern char lbl_8036723A;
extern int lbl_80367240;
extern char lbl_803681F0;
extern int lbl_803681F4;
extern int lbl_803681F8;
extern int lbl_803681FC;
extern int lbl_80368200;
extern int lbl_80368204;
extern int lbl_80368208;
extern double lbl_8036ACB8;
extern float lbl_8036ACC0;

asm void fn_80182574(...) {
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
    beq L825a4
    li r3, 0x1
    b L8265c
    L825a4:
    lis r4, fn_800FB5C8@ha
    addi r4, r4, fn_800FB5C8@l
    bl fn_8010F670
    clrlwi. r0, r3, 24
    bne L82658
    mr r3, r31
    bl fn_8010C4B0
    clrlwi. r0, r3, 24
    beq L82658
    mr r3, r31
    bl fn_8010C504
    clrlwi. r0, r3, 24
    beq L82658
    mr r3, r31
    bl fn_8010C244
    clrlwi. r0, r3, 24
    beq L825f0
    li r3, 0x1
    b L8265c
    L825f0:
    mr r3, r31
    bl fn_8010BEB8
    clrlwi. r0, r3, 24
    beq L82608
    li r3, 0x1
    b L8265c
    L82608:
    mr r3, r31
    bl fn_8010BB74
    clrlwi. r0, r3, 24
    beq L82624
    mr r3, r31
    bl fn_8010AC58
    b L82658
    L82624:
    mr r3, r31
    bl fn_8010B8E4
    clrlwi. r0, r3, 24
    beq L82640
    mr r3, r31
    bl fn_8010AC58
    b L82658
    L82640:
    mr r3, r31
    bl fn_8010B658
    clrlwi. r0, r3, 24
    beq L82658
    mr r3, r31
    bl fn_8010AC58
    L82658:
    li r3, 0x1
    L8265c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80182670(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8032B3C0@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_8032B3C0@l
    lbz r0, 0x1(r4)
    rlwinm. r0, r0, 0, 30, 30
    bne L8269c
    lwz r0, 0x254(r3)
    rlwinm. r0, r0, 0, 6, 7
    beq L826a4
    L8269c:
    li r3, 0x0
    b L826f4
    L826a4:
    addi r4, r1, 0x12
    addi r5, r1, 0x10
    bl fn_801025BC
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L826f0
    lha r4, 0x10(r1)
    li r0, 0x0
    lha r7, 0x12(r1)
    li r3, 0x1
    extsb r5, r4
    li r6, 0x0
    extsb r4, r7
    stw r0, 0x8(r1)
    mr r7, r4
    mr r8, r5
    li r9, -0x1
    li r10, 0x0
    bl fn_800FB96C
    L826f0:
    li r3, 0x1
    L826f4:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80182704(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r31, 0x236
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    bl fn_80017290
    mr r30, r3
    addi r3, r31, 0x236
    bl fn_800172D4
    lis r4, lbl_8032B3C0@ha
    addi r4, r4, lbl_8032B3C0@l
    lbz r0, 0x1(r4)
    rlwinm. r0, r0, 0, 30, 30
    bne L82758
    lwz r0, 0x254(r31)
    rlwinm. r0, r0, 0, 6, 7
    beq L82760
    L82758:
    li r3, 0x0
    b L8284c
    L82760:
    extsb r28, r3
    extsb r29, r30
    lis r6, 0x1
    mr r3, r31
    mr r4, r28
    mr r5, r29
    subi r7, r6, 0x1
    li r6, 0x1
    li r8, 0x1
    li r9, 0x0
    li r10, -0x1
    bl fn_801014BC
    lis r3, lbl_8032B3C0@ha
    addi r30, r3, lbl_8032B3C0@l
    lbz r0, 0x21c(r30)
    cmplwi r0, 0x0
    bne L827cc
    lis r6, 0x1
    mr r3, r31
    mr r4, r28
    mr r5, r29
    subi r7, r6, 0x1
    li r6, 0x1
    li r8, 0x1
    li r9, 0x0
    li r10, -0x1
    bl fn_80101448
    L827cc:
    lbz r0, 0x21c(r30)
    cmplwi r0, 0x0
    beq L82848
    lis r4, lbl_802EF4C8@ha
    addi r3, r31, 0x236
    addi r30, r4, lbl_802EF4C8@l
    lbz r29, 0xd(r30)
    bl fn_800172D4
    extsb r3, r3
    extsb r0, r29
    cmpw r3, r0
    bne L82848
    lis r4, lbl_802EF4C8@ha
    addi r3, r31, 0x236
    addi r31, r4, lbl_802EF4C8@l
    lbz r29, 0xe(r31)
    bl fn_80017290
    extsb r3, r3
    extsb r0, r29
    cmpw r3, r0
    bne L82848
    lbz r4, 0xd(r30)
    li r3, 0xe
    lbz r5, 0xe(r31)
    bl fn_800BE968
    clrlwi. r0, r3, 24
    beq L82848
    lis r3, lbl_802EF4C8@ha
    li r0, 0xe
    addi r3, r3, lbl_802EF4C8@l
    stb r0, 0x8(r3)
    L82848:
    li r3, 0x1
    L8284c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8018286C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r31, 0x236
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    bl fn_80017240
    lwz r4, 0x1a0(r3)
    andi. r0, r4, 0x98
    beq L828b8
    lis r3, lbl_8032B3C0@ha
    li r0, 0x1
    addi r4, r3, lbl_8032B3C0@l
    li r3, 0x0
    stw r0, 0x8(r4)
    b L829ec
    L828b8:
    rlwinm. r0, r4, 0, 29, 29
    beq L828d0
    lis r4, lbl_8032B3C0@ha
    li r0, 0x4
    addi r4, r4, lbl_8032B3C0@l
    stw r0, 0x8(r4)
    L828d0:
    lis r4, lbl_8032B3C0@ha
    lbz r5, 0x19e(r3)
    addi r4, r4, lbl_8032B3C0@l
    lbz r3, 0x19f(r3)
    lbz r0, 0x1(r4)
    rlwinm. r0, r0, 0, 30, 30
    bne L828f8
    lwz r0, 0x254(r31)
    rlwinm. r0, r0, 0, 6, 7
    beq L82900
    L828f8:
    li r3, 0x0
    b L829ec
    L82900:
    extsb r28, r5
    extsb r29, r3
    lis r6, 0x1
    mr r3, r31
    mr r4, r28
    mr r5, r29
    subi r7, r6, 0x1
    li r6, 0x1
    li r8, 0x1
    li r9, 0x0
    li r10, -0x1
    bl fn_801014BC
    lis r3, lbl_8032B3C0@ha
    addi r30, r3, lbl_8032B3C0@l
    lbz r0, 0x21c(r30)
    cmplwi r0, 0x0
    bne L8296c
    lis r6, 0x1
    mr r3, r31
    mr r4, r28
    mr r5, r29
    subi r7, r6, 0x1
    li r6, 0x1
    li r8, 0x1
    li r9, 0x0
    li r10, -0x1
    bl fn_80101448
    L8296c:
    lbz r0, 0x21c(r30)
    cmplwi r0, 0x0
    beq L829e8
    lis r4, lbl_802EF4C8@ha
    addi r3, r31, 0x236
    addi r30, r4, lbl_802EF4C8@l
    lbz r29, 0xd(r30)
    bl fn_800172D4
    extsb r3, r3
    extsb r0, r29
    cmpw r3, r0
    bne L829e8
    lis r4, lbl_802EF4C8@ha
    addi r3, r31, 0x236
    addi r31, r4, lbl_802EF4C8@l
    lbz r29, 0xe(r31)
    bl fn_80017290
    extsb r3, r3
    extsb r0, r29
    cmpw r3, r0
    bne L829e8
    lbz r4, 0xd(r30)
    li r3, 0xe
    lbz r5, 0xe(r31)
    bl fn_800BE968
    clrlwi. r0, r3, 24
    beq L829e8
    lis r3, lbl_802EF4C8@ha
    li r0, 0xe
    addi r3, r3, lbl_802EF4C8@l
    stb r0, 0x8(r3)
    L829e8:
    li r3, 0x1
    L829ec:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80182A0C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, fn_80182C84@ha
    stw r0, 0x24(r1)
    addi r4, r4, fn_80182C84@l
    stw r31, 0x1c(r1)
    mr r31, r3
    bl fn_8010F52C
    clrlwi. r0, r3, 24
    bne L82aac
    lis r4, fn_80182C84@ha
    mr r3, r31
    addi r4, r4, fn_80182C84@l
    bl fn_8018D4CC
    clrlwi. r0, r3, 24
    bne L82aac
    lis r3, fn_80182C84@ha
    li r4, 0xf
    addi r3, r3, fn_80182C84@l
    bl fn_800F5504
    clrlwi. r0, r3, 24
    bne L82aac
    lis r3, fn_80182C84@ha
    mr r4, r31
    addi r3, r3, fn_80182C84@l
    addi r5, r1, 0xa
    addi r6, r1, 0x8
    bl fn_80101F0C
    clrlwi. r0, r3, 24
    beq L82aac
    lis r6, 0x1
    lha r4, 0xa(r1)
    lha r5, 0x8(r1)
    mr r3, r31
    subi r7, r6, 0x1
    li r6, 0x1
    li r8, 0x1
    li r9, 0x0
    li r10, -0x1
    bl fn_801014BC
    L82aac:
    lwz r0, 0x24(r1)
    li r3, 0x1
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80182AC4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, fn_800FB5C8@ha
    stw r0, 0x24(r1)
    addi r4, r4, fn_800FB5C8@l
    stw r31, 0x1c(r1)
    mr r31, r3
    bl fn_8010F52C
    clrlwi. r0, r3, 24
    bne L82b64
    lis r4, fn_800FB5C8@ha
    mr r3, r31
    addi r4, r4, fn_800FB5C8@l
    bl fn_8018D4CC
    clrlwi. r0, r3, 24
    bne L82b64
    lis r3, fn_80182CE4@ha
    li r4, 0xf
    addi r3, r3, fn_80182CE4@l
    bl fn_800F5504
    clrlwi. r0, r3, 24
    bne L82b64
    lis r3, fn_80182CE4@ha
    mr r4, r31
    addi r3, r3, fn_80182CE4@l
    addi r5, r1, 0xa
    addi r6, r1, 0x8
    bl fn_80101F0C
    clrlwi. r0, r3, 24
    beq L82b64
    lis r6, 0x1
    lha r4, 0xa(r1)
    lha r5, 0x8(r1)
    mr r3, r31
    subi r7, r6, 0x1
    li r6, 0x1
    li r8, 0x1
    li r9, 0x0
    li r10, -0x1
    bl fn_801014BC
    L82b64:
    lwz r0, 0x24(r1)
    li r3, 0x1
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80182B7C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r31, 0x236
    bl fn_80017240
    lwz r3, 0x1a0(r3)
    andi. r0, r3, 0x98
    beq L82bbc
    lis r3, lbl_8032B3C0@ha
    li r0, 0x1
    addi r4, r3, lbl_8032B3C0@l
    li r3, 0x0
    stw r0, 0x8(r4)
    b L82c70
    L82bbc:
    rlwinm. r0, r3, 0, 29, 29
    beq L82bdc
    lis r3, lbl_8032B3C0@ha
    li r0, 0x4
    addi r4, r3, lbl_8032B3C0@l
    li r3, 0x0
    stw r0, 0x8(r4)
    b L82c70
    L82bdc:
    lis r4, fn_80182E80@ha
    mr r3, r31
    addi r4, r4, fn_80182E80@l
    bl fn_8010F52C
    clrlwi. r0, r3, 24
    bne L82c6c
    lis r4, fn_80182E80@ha
    mr r3, r31
    addi r4, r4, fn_80182E80@l
    bl fn_8018D4CC
    clrlwi. r0, r3, 24
    bne L82c6c
    lis r3, fn_80182E80@ha
    li r4, 0xf
    addi r3, r3, fn_80182E80@l
    bl fn_800F5504
    clrlwi. r0, r3, 24
    bne L82c6c
    lis r3, fn_80182E80@ha
    mr r4, r31
    addi r3, r3, fn_80182E80@l
    addi r5, r1, 0xa
    addi r6, r1, 0x8
    bl fn_80101F0C
    clrlwi. r0, r3, 24
    beq L82c6c
    lis r6, 0x1
    lha r4, 0xa(r1)
    lha r5, 0x8(r1)
    mr r3, r31
    subi r7, r6, 0x1
    li r6, 0x1
    li r8, 0x1
    li r9, 0x0
    li r10, -0x1
    bl fn_801014BC
    L82c6c:
    li r3, 0x1
    L82c70:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80182C84(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802EF4C8@l
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, 0x0(r4)
    lwz r3, 0x190(r3)
    lwz r4, 0x190(r4)
    bl fn_80015610
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L82ccc
    addi r3, r31, 0x1bc
    li r4, 0x6
    bl fn_80105BC0
    b L82cd0
    L82ccc:
    li r3, 0x0
    L82cd0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80182CE4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x44(r1)
    stmw r26, 0x28(r1)
    mr r27, r3
    lwz r28, lbl_802EF4C8@l(r4)
    lwz r3, 0x190(r3)
    lwz r4, 0x190(r28)
    bl fn_80015610
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    beq L82d20
    li r3, 0x0
    b L82e6c
    L82d20:
    lis r3, lbl_80278B98@ha
    li r30, 0x0
    addi r5, r3, lbl_80278B98@l
    li r29, -0x1
    lwz r0, 0x0(r5)
    mr r31, r30
    lwz r4, 0x4(r5)
    stw r0, 0x18(r1)
    lwz r3, 0x8(r5)
    lwz r0, 0xc(r5)
    stw r4, 0x1c(r1)
    stw r3, 0x20(r1)
    stw r0, 0x24(r1)
    stw r28, 0x18(r1)
    lbz r0, 0x19e(r28)
    stb r0, 0x1c(r1)
    lbz r0, 0x19f(r28)
    stb r0, 0x1d(r1)
    L82d68:
    mr r3, r28
    mr r4, r31
    bl fn_80037BBC
    lwz r4, 0x0(r3)
    mr r26, r3
    cmplwi r4, 0x0
    beq L82dc8
    mr r3, r28
    bl fn_8009339C
    clrlwi. r0, r3, 24
    beq L82dbc
    mr r3, r26
    bl fn_8001D500
    clrlwi r3, r3, 24
    clrlwi r0, r30, 24
    cmplw r0, r3
    bge L82dbc
    mr r3, r26
    bl fn_8001D500
    extsb r29, r31
    mr r30, r3
    L82dbc:
    addi r31, r31, 0x1
    cmpwi r31, 0x4
    blt L82d68
    L82dc8:
    lis r3, lbl_80278BA8@ha
    stb r29, 0x1e(r1)
    addi r6, r3, lbl_80278BA8@l
    mr r3, r27
    lwz r0, 0x0(r6)
    lwz r5, 0x4(r6)
    stw r0, 0x8(r1)
    lwz r4, 0x8(r6)
    lwz r0, 0xc(r6)
    stw r5, 0xc(r1)
    stw r4, 0x10(r1)
    stw r0, 0x14(r1)
    stw r27, 0x8(r1)
    lbz r0, 0x19e(r27)
    stb r0, 0xc(r1)
    lbz r0, 0x19f(r27)
    stb r0, 0xd(r1)
    bl fn_80037E00
    lis r4, lbl_80330EAC@ha
    stb r3, 0xe(r1)
    addi r3, r4, lbl_80330EAC@l
    addi r5, r1, 0x8
    addi r4, r1, 0x18
    bl fn_801A7A68
    lis r3, lbl_80330EAC@ha
    li r4, 0xf
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A6F34
    lis r3, lbl_80330EAC@ha
    addi r4, r3, lbl_80330EAC@l
    lha r3, 0x2a2(r4)
    lha r5, 0x57a(r4)
    neg r0, r3
    lha r4, 0x298(r4)
    or r0, r0, r3
    subf r3, r5, r4
    srwi r0, r0, 31
    mullw r3, r3, r0
    neg r0, r3
    andc r0, r0, r3
    srwi r3, r0, 31
    L82e6c:
    lmw r26, 0x28(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80182E80(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    addi r3, r3, 0x236
    bl fn_80017240
    subf r0, r31, r3
    cntlzw r0, r0
    srwi r3, r0, 5
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80182EC8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802EF4C8@l
    stw r31, 0xc(r1)
    lbz r0, 0x14(r4)
    cmplwi r0, 0x3
    bne L82f3c
    lis r5, lbl_80295788@ha
    mr r4, r3
    addi r3, r5, lbl_80295788@l
    bl fn_8000CAA0
    lis r4, lbl_802EF4C8@ha
    mr r31, r3
    addi r3, r4, lbl_802EF4C8@l
    lbz r0, 0x8(r3)
    cmplwi r0, 0x32
    bne L82f28
    lis r3, lbl_80330708@ha
    li r4, 0x0
    addi r3, r3, lbl_80330708@l
    bl fn_8014C5A8
    b L82f38
    L82f28:
    lis r3, lbl_80330708@ha
    li r4, 0x3
    addi r3, r3, lbl_80330708@l
    bl fn_8014C5A8
    L82f38:
    stw r3, 0x30(r31)
    L82f3c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80182F50(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, 0x4330
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    addi r6, r3, lbl_802EF4C8@l
    lis r3, lbl_80330708@ha
    lfd f2, lbl_8036ACB8(r0)
    lbz r5, 0xd(r6)
    addi r3, r3, lbl_80330708@l
    lbz r0, 0xe(r6)
    extsb r5, r5
    stw r4, 0x8(r1)
    extsb r0, r0
    xoris r5, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    stw r5, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014CBD8
    bl fn_8004A1F0
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80182FC4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lwz r4, lbl_80367240(r0)
    lwz r3, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r3
    and r31, r3, r0
    bl fn_800AA794
    lis r4, lbl_80330708@ha
    lis r3, lbl_802CA518@ha
    addi r4, r4, lbl_80330708@l
    lfs f1, 0x524(r4)
    addi r6, r3, lbl_802CA518@l
    lfs f0, 0x528(r4)
    addis r4, r6, 0x1
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r0, 0xc(r1)
    lwz r5, 0x14(r1)
    extsb r8, r0
    extsb r3, r5
    add r4, r4, r8
    slwi r7, r3, 6
    add r9, r4, r7
    lbzu r3, -0x1e72(r9)
    extsb. r3, r3
    bne L83060
    add r3, r8, r7
    slwi r3, r3, 1
    add r3, r6, r3
    lha r3, 0x610e(r3)
    cmpwi r3, 0x0
    bge L83070
    L83060:
    lwz r3, 0x30(r30)
    li r4, 0x0
    stb r4, 0x0(r3)
    b L83094
    L83070:
    lwz r6, 0x30(r30)
    li r4, 0x3
    extsb. r3, r0
    stb r4, 0x0(r6)
    blt L83088
    stb r0, 0x2(r6)
    L83088:
    extsb. r3, r5
    blt L83094
    stb r5, 0x3(r6)
    L83094:
    rlwinm. r3, r31, 0, 23, 23
    beq L83104
    lbz r3, 0x0(r9)
    extsb. r3, r3
    bne L8316c
    add r3, r8, r7
    lis r4, lbl_802CA518@ha
    addi r4, r4, lbl_802CA518@l
    slwi r3, r3, 1
    add r3, r4, r3
    lha r3, 0x610e(r3)
    cmpwi r3, 0x0
    blt L8316c
    lis r4, lbl_802EF4C8@ha
    li r3, 0x0
    addi r6, r4, lbl_802EF4C8@l
    stb r3, lbl_8036723A(r0)
    mr r3, r30
    li r4, 0x63
    stb r0, 0xf(r6)
    stb r5, 0x10(r6)
    bl fn_8000C070
    lis r3, lbl_80278BB8@ha
    li r4, 0x64
    addi r3, r3, lbl_80278BB8@l
    addi r3, r3, 0xce
    bl fn_801475FC
    b L8316c
    L83104:
    rlwinm. r0, r31, 0, 22, 22
    beq L8316c
    lis r3, lbl_802EF4C8@ha
    li r4, 0x9
    addi r3, r3, lbl_802EF4C8@l
    li r0, 0x0
    stb r4, lbl_8036723A(r0)
    stb r0, 0x8(r3)
    bl fn_8009197C
    lwz r5, 0x30(r30)
    mr r3, r30
    lbz r0, 0x34(r30)
    li r4, 0x63
    stb r0, 0x0(r5)
    lbz r0, 0x35(r30)
    stb r0, 0x1(r5)
    lbz r0, 0x36(r30)
    stb r0, 0x2(r5)
    lbz r0, 0x37(r30)
    stb r0, 0x3(r5)
    bl fn_8000C070
    lis r3, lbl_80278BB8@ha
    li r4, 0x64
    addi r3, r3, lbl_80278BB8@l
    addi r3, r3, 0xde
    bl fn_801475FC
    L8316c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80183184(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_802EF4C8@ha
    lis r4, lbl_802CA518@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    addi r3, r4, lbl_802CA518@l
    li r4, 0x8
    lwz r31, lbl_802EF4C8@l(r5)
    li r5, 0x0
    bl fn_80022DAC
    lis r3, lbl_802CA518@ha
    li r4, 0x5
    addi r3, r3, lbl_802CA518@l
    bl fn_80022FD8
    lis r3, lbl_80278BB8@ha
    addi r3, r3, lbl_80278BB8@l
    addi r3, r3, 0xee
    bl fn_80019E48
    lis r5, lbl_802CA518@ha
    mr r4, r3
    addi r3, r5, lbl_802CA518@l
    bl fn_800227F8
    lis r3, lbl_802CA518@ha
    li r4, 0x0
    addi r3, r3, lbl_802CA518@l
    bl fn_80022748
    lis r3, lbl_802CA518@ha
    lbz r4, 0x19e(r31)
    lbz r5, 0x19f(r31)
    addi r3, r3, lbl_802CA518@l
    li r6, 0xc8
    li r7, 0x0
    li r8, 0x0
    bl fn_800213D0
    bl fn_8004A224
    lwz r3, 0x30(r30)
    lbz r0, 0x0(r3)
    stb r0, 0x34(r30)
    lbz r0, 0x1(r3)
    stb r0, 0x35(r30)
    lbz r0, 0x2(r3)
    stb r0, 0x36(r30)
    lbz r0, 0x3(r3)
    stb r0, 0x37(r30)
    lwz r3, 0x30(r30)
    lbz r6, 0x2(r3)
    extsb. r0, r6
    blt L83288
    lbz r5, 0x3(r3)
    extsb. r0, r5
    blt L83288
    extsb r0, r5
    lis r4, lbl_802CA518@ha
    extsb r3, r6
    slwi r0, r0, 6
    addi r4, r4, lbl_802CA518@l
    add r0, r3, r0
    slwi r0, r0, 1
    add r3, r4, r0
    lha r0, 0x610e(r3)
    cmpwi r0, 0x0
    bge L83294
    L83288:
    lbz r0, 0x19e(r31)
    lbz r4, 0x19f(r31)
    b L8329c
    L83294:
    mr r0, r6
    mr r4, r5
    L8329c:
    extsb r3, r0
    extsb r0, r4
    lis r4, 0x4330
    lfd f2, lbl_8036ACB8(r0)
    xoris r3, r3, 0x8000
    stw r4, 0x8(r1)
    xoris r0, r0, 0x8000
    lis r5, lbl_80330708@ha
    stw r3, 0xc(r1)
    addi r3, r5, lbl_80330708@l
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_8014CBD8
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801832F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802EF4C8@l
    lbz r0, 0x8(r3)
    cmplwi r0, 0x32
    stb r0, lbl_803681F0(r0)
    bne L8333c
    lis r3, lbl_80278BB8@ha
    addi r3, r3, lbl_80278BB8@l
    addi r3, r3, 0xf8
    bl fn_8000E0E4
    bl fn_80091A1C
    b L83350
    L8333c:
    lis r3, lbl_80278BB8@ha
    addi r3, r3, lbl_80278BB8@l
    addi r3, r3, 0x102
    bl fn_8000E0E4
    bl fn_80091A1C
    L83350:
    mr r4, r31
    la r3, lbl_80368208
    li r5, 0x0
    bl fn_80024398
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80183374(...) {
    nofralloc
    lis r4, lbl_802845E8@ha
    lis r3, lbl_80286664@ha
    addi r0, r4, lbl_802845E8@l
    la r10, lbl_80368208
    stw r0, 0x4(r10)
    addi r0, r3, lbl_80286664@l
    lis r9, lbl_802959A8@ha
    lis r8, lbl_80295950@ha
    lis r7, lbl_802958F8@ha
    lis r6, lbl_802958A0@ha
    lis r5, lbl_80295848@ha
    lis r4, lbl_80295770@ha
    lis r3, lbl_802957C8@ha
    addi r9, r9, lbl_802959A8@l
    addi r8, r8, lbl_80295950@l
    addi r7, r7, lbl_802958F8@l
    addi r6, r6, lbl_802958A0@l
    addi r5, r5, lbl_80295848@l
    addi r4, r4, lbl_80295770@l
    stw r0, 0x4(r10)
    addi r0, r3, lbl_802957C8@l
    stw r9, lbl_803681F4(r0)
    stw r8, lbl_803681F8(r0)
    stw r7, lbl_803681FC(r0)
    stw r6, lbl_80368200(r0)
    stw r5, lbl_80368204(r0)
    stw r4, lbl_80368208(r0)
    stw r0, 0x4(r10)
    blr
}

asm void fn_801833E8(...) {
    nofralloc
    lfs f1, lbl_8036ACC0(r0)
    blr
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_fn_80183374 = (TInitFunc)fn_80183374;
