/* game/gutil_80076398.s whole-unit conversion (FIED-22-Q199 lane,
   COORDINATION row FIED-22-Q199).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Census: 11 fns
   (fn_80076398 0x44 / fn_800763DC 0xB8 / fn_80076494 0x24 / fn_800764B8
   0xBC / fn_80076574 0x48 / fn_800765BC 0xF4 / fn_800766B0 0x24 /
   fn_800766D4 0x6C / fn_80076740 0x2C / fn_8007676C 0x2C / fn_80076798
   0x64), 281 instructions, 19 .L_ labels, .text 0x80076398-0x800767FC
   1,124B. The unit is dance-free (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330
   stack-packs, 0 lfd bias literals); standing order 22 dissolved per the
   lane context (Q4/Q8/Q48-Q76 precedent chain), not engaged. The 46
   label reference sites over 6 externs (lbl_802EF4C8 x20, lbl_802CA518
   x12, lbl_8032BB58 x6, lbl_8026C0B8 x4, lbl_80330D68 x2, lbl_802EF4E0
   x2) are lis@ha/addi@l pairs plus two @l-load sites - the lwz
   lbl_802EF4C8@l(r3) in fn_800765BC and the lwz lbl_802EF4E0@l(r3) in
   fn_800764B8 (the same site spells verbatim in gutil_80075664.c) -
   each keeping its @l reloc verbatim per row 2198, on unsigned char[]
   externs, so this TU emits no .sdata2/.sdata of its own, shifts no
   pool, needs no home grant. The 29 bl sites over 19 distinct externs
   go extern void decls. The single extsb. site (fn_80076798:
   extsb. r0, r0) and the clrlwi/clrlwi. sites transcribe verbatim;
   zero mtctr/bctrl, zero lwzu, zero
   la/li-to-label sites, zero 48 00 00 04 scheduler fillers (all bare b
   sites are real branches; rows 2334/2338 did not fire - default flags,
   no -opt level=0). All 19 .L_ labels are defined in-unit and spell
   L + last-5-hex (L764f4..L767ec, collision-free: single 0x80076___
   window). */

extern void fn_8000E0E4(...);
extern void fn_80019E24(...);
extern void fn_8001DDBC(...);
extern void fn_8001EF80(...);
extern void fn_8002011C(...);
extern void fn_80022DAC(...);
extern void fn_80022FD8(...);
extern void fn_800281F4(...);
extern void fn_8002BEFC(...);
extern void fn_8002C034(...);
extern void fn_80037BBC(...);
extern void fn_8004A1F0(...);
extern void fn_8004A224(...);
extern void fn_80070EE0(...);
extern void fn_8009339C(...);
extern void fn_800951D0(...);
extern void fn_8010FA2C(...);
extern void fn_8010FF24(...);
extern void fn_80166D8C(...);

extern unsigned char lbl_8026C0B8[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_802EF4E0[];
extern unsigned char lbl_8032BB58[];
extern unsigned char lbl_80330D68[];

asm void fn_80076398(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    lis r3, lbl_8032BB58@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802EF4C8@l
    li r6, 0x7
    addi r3, r3, lbl_8032BB58@l
    lwz r4, 0x0(r4)
    lbz r5, 0x19f(r4)
    lbz r4, 0x19e(r4)
    bl fn_8010FF24
    bl fn_8010FA2C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800763DC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    bl fn_80070EE0
    lis r3, lbl_802EF4C8@ha
    lis r4, lbl_8032BB58@ha
    addi r5, r3, lbl_802EF4C8@l
    li r6, 0x7
    addi r3, r4, lbl_8032BB58@l
    lbz r4, 0xd(r5)
    lbz r5, 0xe(r5)
    bl fn_8010FF24
    mr r31, r3
    lbz r3, 0x4(r3)
    bl fn_80019E24
    lbz r30, 0x1d(r3)
    lbz r29, 0x1(r31)
    lbz r28, 0x0(r31)
    bl fn_8001DDBC
    lis r4, lbl_802CA518@ha
    mr r7, r3
    addi r3, r4, lbl_802CA518@l
    mr r5, r29
    mr r4, r28
    mr r6, r30
    bl fn_8002011C
    lis r3, lbl_802CA518@ha
    lbz r4, 0x0(r31)
    lbz r5, 0x1(r31)
    addi r3, r3, lbl_802CA518@l
    lbz r6, 0x3(r31)
    bl fn_8001EF80
    bl fn_8004A224
    lwz r0, 0x24(r1)
    li r3, 0x0
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80076494(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8004A1F0
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800764B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    clrlwi r4, r5, 24
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802EF4C8@l
    stw r31, 0xc(r1)
    lwz r3, 0x0(r3)
    bl fn_80037BBC
    mr r31, r3
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    bne L764f4
    li r3, 0x3
    b L76560
L764f4:
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_8009339C
    clrlwi. r0, r3, 24
    bne L76514
    li r3, 0x2
    b L76560
L76514:
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lbz r0, 0x8(r3)
    cmplwi r0, 0x27
    bne L76538
    lwz r3, 0x0(r3)
    lwz r4, 0x0(r31)
    bl fn_8002BEFC
    b L76544
L76538:
    lwz r3, 0x0(r3)
    lwz r4, 0x0(r31)
    bl fn_8002C034
L76544:
    lis r3, lbl_802EF4E0@ha
    lwz r0, lbl_802EF4E0@l(r3)
    cmpwi r0, 0x0
    bne L7655c
    li r3, 0x2
    b L76560
L7655c:
    li r3, 0x1
L76560:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076574(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x39(r5)
    cmplwi r0, 0x2
    bne L76594
    li r3, 0x10
    b L765ac
L76594:
    lis r3, lbl_802EF4C8@ha
    lbz r4, 0x3a(r5)
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_800951D0
    li r3, 0x5
L765ac:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800765BC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r5
    bl fn_80070EE0
    lbz r0, 0x39(r29)
    cmplwi r0, 0x0
    beq L765f0
    li r3, 0x0
    b L76694
L765f0:
    lis r3, lbl_802EF4C8@ha
    lbz r4, 0x3a(r29)
    lwz r29, lbl_802EF4C8@l(r3)
    mr r3, r29
    bl fn_80037BBC
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L76618
    lbz r0, 0x1d(r3)
    b L7661c
L76618:
    li r0, 0x0
L7661c:
    cmplwi r3, 0x0
    clrlwi r30, r0, 24
    beq L76634
    bl fn_8001DDBC
    clrlwi r31, r3, 24
    b L76638
L76634:
    li r31, 0x0
L76638:
    lis r3, lbl_802CA518@ha
    li r4, 0x5
    addi r3, r3, lbl_802CA518@l
    li r5, -0x1
    bl fn_80022DAC
    lis r3, lbl_802CA518@ha
    li r4, 0x8
    addi r3, r3, lbl_802CA518@l
    li r5, 0x0
    bl fn_80022DAC
    lis r3, lbl_802CA518@ha
    li r4, 0x6
    addi r3, r3, lbl_802CA518@l
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    lbz r4, 0x19e(r29)
    lbz r5, 0x19f(r29)
    addi r3, r3, lbl_802CA518@l
    mr r6, r30
    clrlwi r7, r31, 24
    bl fn_8002011C
    bl fn_8004A224
    li r3, 0x0
L76694:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800766B0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8004A1F0
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800766D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80330D68@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L766fc
    li r3, 0x40
    b L76730
L766fc:
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    bl fn_800281F4
    clrlwi. r0, r3, 24
    bne L7672c
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lbz r0, 0x16(r3)
    cmplwi r0, 0x0
    beq L7672c
    li r3, 0x10
    b L76730
L7672c:
    li r3, 0x9
L76730:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076740(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026C0B8@ha
    addi r3, r3, lbl_8026C0B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x2c3
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007676C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026C0B8@ha
    addi r3, r3, lbl_8026C0B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x2c9
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076798(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r5, r3, lbl_802EF4C8@l
    lbz r0, 0x12(r5)
    extsb. r0, r0
    beq L767c0
    li r3, 0x3
    b L767ec
L767c0:
    lis r3, lbl_8032BB58@ha
    lbz r4, 0xd(r5)
    lbz r5, 0xe(r5)
    addi r3, r3, lbl_8032BB58@l
    li r6, 0xa
    bl fn_8010FF24
    neg r4, r3
    li r0, 0x3
    or r3, r4, r3
    srawi r3, r3, 31
    andc r3, r0, r3
L767ec:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
