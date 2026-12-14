/* game/monster_801EAA38.s whole-unit conversion (FIED-22 wave-6 lane Q19).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the DOL
   slice in written DOL order, prologue/epilogue/blr included - the scheduler
   never runs over asm-function bodies, so scheduling/register-allocation
   products match by construction. Dance-free unit (census: 0 xoris 0x8000,
   0 lis 0x4330 stack-pack, 0 lfd bias reads, 0 fsubs; the only float sites
   are 5 lfs lbl_8036B780/B784 reads + 13 stfs stores) - converted whole.
   Zero indirect sites (no mtctr/bctr/bctrl, no jumptables). The 24 sda21
   data labels all read (r0) form, spelled named-external scalars typed from
   symbols.txt with store ops (stb/stw) width-typed per the row-2186
   store-kind rule, so this TU emits no .sdata2/.sdata of its own, shifts no
   pool, needs no home grant; every definition is tree-owned. The 2 li-
   immediate sites (lbl_803683B0) spell la rX, LBL (row 2185). The
   lwz lbl_802EF4E0@l(r5) keeps its @l reloc verbatim on the array extern
   (row 2198). The fn-address lis@ha/addi@l pair (fn_801EAB90, in-unit)
   reads the extern void decl defined later in this TU (monster_8009A67C.c
   precedent). The bgelr/stmw/lmw/extsb./clrlwi. sites transcribe verbatim
   (monster_800DC5AC.c, btlanm_8004C148.c precedents). All other labels read
   named-external through dtk's auto bands.
*/

extern void fn_8000A420(...);
extern void fn_8000A430(...);
extern void fn_8000C070(...);
extern void fn_8000C0C0(...);
extern void fn_8000C188(...);
extern void fn_8000CAA0(...);
extern void fn_8000CAF0(...);
extern void fn_8000E0E4(...);
extern void fn_80015648(...);
extern void fn_80015680(...);
extern void fn_80018AE4(...);
extern void fn_80018AF4(...);
extern void fn_80018B04(...);
extern void fn_80018B18(...);
extern void fn_8002297C(...);
extern void fn_80024398(...);
extern void fn_8002833C(...);
extern void fn_8002F6E8(...);
extern void fn_8002F728(...);
extern void fn_8003F670(...);
extern void fn_8003FCCC(...);
extern void fn_8004A1F0(...);
extern void fn_8004A224(...);
extern void fn_8005BA10(...);
extern void fn_8007D064(...);
extern void fn_800A8400(...);
extern void fn_800A8450(...);
extern void fn_800A8478(...);
extern void fn_800AA794(...);
extern void fn_800AACDC(...);
extern void fn_800C42D8(...);
extern void fn_800C93EC(...);
extern void fn_800C96F8(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_80106BCC(...);
extern void fn_80106DC8(...);
extern void fn_8012C788(...);
extern void fn_8013BFFC(...);
extern void fn_8013FEC0(...);
extern void fn_8013FED0(...);
extern void fn_8013FF94(...);
extern void fn_8014004C(...);
extern void fn_801400F4(...);
extern void fn_80140210(...);
extern void fn_80140234(...);
extern void fn_80140304(...);
extern void fn_801403F0(...);
extern void fn_801475FC(...);
extern void fn_80161F7C(...);
extern void fn_80161FB8(...);
extern void fn_80162054(...);
extern void fn_801620AC(...);
extern void fn_801658DC(...);
extern void fn_8016B730(...);
extern void fn_8016E9DC(...);
extern void fn_8018DB4C(...);
extern void fn_801AA120(...);
extern void fn_801EAB90(...);
extern void fn_801EB81C(...);
extern void fn_801EB98C(...);
extern void fn_801EBE88(...);
extern void strlen(...);

extern unsigned char lbl_8027EE08[];
extern unsigned char lbl_802845E8[];
extern unsigned char lbl_80286590[];
extern unsigned char lbl_80286664[];
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_802921E0[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_80293C58[];
extern unsigned char lbl_80293C84[];
extern unsigned char lbl_8029A128[];
extern unsigned char lbl_8029A144[];
extern unsigned char lbl_8029A164[];
extern unsigned char lbl_8029A2D4[];
extern unsigned char lbl_8029A354[];
extern unsigned char lbl_8029A3A8[];
extern unsigned char lbl_8029A3FC[];
extern unsigned char lbl_8029A450[];
extern unsigned char lbl_8029A4A4[];
extern unsigned char lbl_8029A4F8[];
extern unsigned char lbl_8029A54C[];
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_802EF4E0[];
extern unsigned char lbl_80330708[];
extern int lbl_80367110;
extern int lbl_803671C0;
extern int lbl_80367240;
extern int lbl_80368370;
extern int lbl_80368374;
extern int lbl_80368375;
extern int lbl_80368378;
extern int lbl_8036837C;
extern int lbl_80368380;
extern int lbl_80368384;
extern int lbl_80368388;
extern int lbl_8036838C;
extern int lbl_80368390;
extern int lbl_80368394;
extern int lbl_80368398;
extern int lbl_8036839C;
extern int lbl_803683A0;
extern int lbl_803683A4;
extern int lbl_803683A8;
extern int lbl_803683AC;
extern int lbl_803683B0;
extern int lbl_803683B8;
extern float lbl_8036B780;
extern float lbl_8036B784;

asm void fn_801EAA38(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8027EE08@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8027EE08@l
    addi r3, r3, 0x12b
    bl fn_8000E0E4
    bl fn_8013BFFC
    li r0, 0x1
    mr r4, r31
    stb r0, 0x24(r3)
    li r5, 0x0
    bl fn_80024398
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EAA88(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8029A164@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8029A164@l
    bl fn_8000C0C0
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EAABC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_802CA264@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr r30, r3
    addi r3, r5, lbl_802CA264@l
    addi r3, r3, 0x3c
    bl fn_80015680
    cmpwi r3, 0x0
    bne LEaaf8
    li r3, 0x0
    b LEab78
    LEaaf8:
    cmplwi r31, 0x0
    beq LEab18
    lis r3, lbl_8029A164@ha
    mr r4, r31
    addi r3, r3, lbl_8029A164@l
    bl fn_8000CAA0
    mr r31, r3
    b LEab2c
    LEab18:
    lis r3, lbl_8029A164@ha
    mr r4, r31
    addi r3, r3, lbl_8029A164@l
    bl fn_8000CAF0
    mr r31, r3
    LEab2c:
    cmplwi r31, 0x0
    beq LEab5c
    mr r3, r31
    bl fn_801403F0
    lis r4, lbl_8027EE08@ha
    addi r3, r31, 0x40
    addi r4, r4, lbl_8027EE08@l
    addi r5, r1, 0x8
    addi r4, r4, 0x147
    bl fn_800C9ABC
    li r0, 0x0
    stw r0, 0x4c(r31)
    LEab5c:
    mr r3, r30
    bl strlen
    mr r5, r3
    mr r4, r30
    addi r3, r31, 0x40
    bl fn_800C96F8
    mr r3, r31
    LEab78:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801EAB90(...) {
    nofralloc
    lwz r5, 0x1a0(r4)
    li r3, 0x0
    rlwinm. r0, r5, 0, 9, 9
    beq LEabb0
    rlwinm r0, r5, 0, 10, 8
    li r3, 0x1
    stw r0, 0x1a0(r4)
    blr
    LEabb0:
    rlwinm. r0, r5, 0, 10, 10
    beq LEabc0
    li r3, 0x0
    blr
    LEabc0:
    lis r5, lbl_802CA264@ha
    li r6, 0x0
    addi r5, r5, lbl_802CA264@l
    lwz r5, 0x3c(r5)
    b LEabe8
    LEabd4:
    lwz r0, 0x1a0(r5)
    lwz r5, 0x184(r5)
    rlwinm. r0, r0, 0, 9, 9
    beq LEabe8
    addi r6, r6, 0x1
    LEabe8:
    cmplwi r5, 0x0
    bne LEabd4
    lis r5, lbl_802EF4E0@ha
    lwz r0, lbl_802EF4E0@l(r5)
    cmpw r6, r0
    bgelr
    lwz r0, 0x1a0(r4)
    li r3, 0x1
    oris r0, r0, 0x40
    stw r0, 0x1a0(r4)
    blr
}

asm void fn_801EAC14(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013FEC0
    lbz r4, 0x54(r31)
    mr r3, r31
    bl fn_8000C070
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EAC4C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013FED0
    lis r3, lbl_802EF4C8@ha
    mr r4, r31
    addi r3, r3, lbl_802EF4C8@l
    li r5, 0x0
    lwz r3, 0x0(r3)
    bl fn_8007D064
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EAC90(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802EF4C8@l
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lbz r0, 0x8(r4)
    cmpwi r0, 0x81
    beq LEacc0
    b LEaccc
    LEacc0:
    li r4, 0xb
    bl fn_8000C070
    b LEae50
    LEaccc:
    lwz r3, 0x50(r30)
    bl fn_8000A420
    li r3, 0x5c
    bl fn_800C42D8
    mr. r31, r3
    beq LEadcc
    lis r3, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r3, lbl_8028FDB0@l
    lis r4, lbl_80293C84@ha
    stw r0, 0x0(r31)
    li r12, 0x0
    lis r3, lbl_80293C58@ha
    addi r5, r5, lbl_80292230@l
    stw r12, 0x4(r31)
    li r0, -0x1
    li r11, 0x190
    li r10, 0x260
    stw r5, 0x0(r31)
    li r9, 0x1c0
    li r8, 0x30
    li r7, 0xff
    sth r0, 0x8(r31)
    li r6, 0x316
    lfs f0, lbl_8036B780(r0)
    addi r5, r4, lbl_80293C84@l
    sth r12, 0xa(r31)
    li r4, 0x1
    addi r0, r3, lbl_80293C58@l
    sth r11, 0xc(r31)
    sth r10, 0xe(r31)
    sth r9, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r10, 0x16(r31)
    sth r8, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r5, 0x0(r31)
    stw r12, 0x3c(r31)
    stw r12, 0x40(r31)
    stw r12, 0x44(r31)
    stw r12, 0x40(r31)
    stw r12, 0x48(r31)
    stb r4, 0x4c(r31)
    sth r12, 0x4e(r31)
    sth r12, 0x50(r31)
    sth r12, 0x52(r31)
    sth r12, 0x54(r31)
    stw r0, 0x0(r31)
    stw r4, 0x58(r31)
    sth r8, 0x4e(r31)
    sth r8, 0x52(r31)
    LEadcc:
    li r0, -0x1000
    lis r3, lbl_8027EE08@ha
    sth r0, 0x8(r31)
    li r0, 0x1
    addi r3, r3, lbl_8027EE08@l
    stw r0, 0x48(r31)
    addi r3, r3, 0x147
    bl strlen
    lis r4, lbl_8027EE08@ha
    mr r5, r3
    addi r4, r4, lbl_8027EE08@l
    addi r3, r31, 0x3c
    addi r4, r4, 0x147
    bl fn_800C96F8
    lwz r5, 0x34(r31)
    li r0, 0x1
    mr r3, r30
    mr r4, r31
    ori r5, r5, 0x10
    stw r5, 0x34(r31)
    stw r0, 0x58(r31)
    bl fn_801400F4
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LEae44
    li r0, 0x0
    stw r0, 0x58(r3)
    LEae44:
    bl fn_801EBE88
    mr r3, r30
    bl fn_8000C188
    LEae50:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EAE68(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, fn_801EAB90@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, fn_801EAB90@l
    mr r4, r31
    bl fn_8012C788
    lwz r3, 0x50(r31)
    bl fn_8000A430
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    mr. r4, r3
    beq LEaeb4
    mr r3, r31
    bl fn_8014004C
    LEaeb4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EAEC8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80018AE4
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lbz r0, 0x8(r3)
    cmpwi r0, 0x81
    beq LEaf04
    bge LEaf20
    cmpwi r0, 0x80
    bge LEaf14
    b LEaf20
    LEaf04:
    mr r3, r31
    li r4, 0xb
    bl fn_8000C070
    b LEaf20
    LEaf14:
    lbz r4, 0x54(r31)
    mr r3, r31
    bl fn_8000C070
    LEaf20:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EAF34(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_801EB98C
    bl fn_80018AF4
    lis r3, lbl_8027EE08@ha
    addi r3, r3, lbl_8027EE08@l
    addi r3, r3, 0x12b
    bl fn_8000E0E4
    bl fn_8013BFFC
    li r0, 0x1
    mr r4, r31
    stb r0, 0x24(r3)
    li r5, 0x0
    bl fn_80024398
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LEafa0
    lis r4, lbl_8027EE08@ha
    addi r4, r4, lbl_8027EE08@l
    addi r4, r4, 0x148
    bl fn_801658DC
    LEafa0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EAFB4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013FEC0
    bl fn_800A8400
    mr r3, r31
    bl fn_8000C188
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EAFEC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013FED0
    mr r3, r31
    bl fn_801AA120
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EB020(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013FEC0
    bl fn_800A8400
    mr r3, r31
    bl fn_8000C188
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EB058(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013FED0
    mr r3, r31
    bl fn_8016B730
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EB08C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    li r3, 0x5c
    bl fn_800C42D8
    mr. r31, r3
    beq LEb19c
    lis r3, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r3, lbl_8028FDB0@l
    lis r4, lbl_80293C84@ha
    stw r0, 0x0(r31)
    li r12, 0x0
    lis r3, lbl_80293C58@ha
    addi r5, r5, lbl_80292230@l
    stw r12, 0x4(r31)
    li r0, -0x1
    li r11, 0x190
    li r10, 0x260
    stw r5, 0x0(r31)
    li r9, 0x1c0
    li r8, 0x30
    li r7, 0xff
    sth r0, 0x8(r31)
    li r6, 0x316
    lfs f0, lbl_8036B780(r0)
    addi r5, r4, lbl_80293C84@l
    sth r12, 0xa(r31)
    li r4, 0x1
    addi r0, r3, lbl_80293C58@l
    sth r11, 0xc(r31)
    sth r10, 0xe(r31)
    sth r9, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r10, 0x16(r31)
    sth r8, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r5, 0x0(r31)
    stw r12, 0x3c(r31)
    stw r12, 0x40(r31)
    stw r12, 0x44(r31)
    stw r12, 0x40(r31)
    stw r12, 0x48(r31)
    stb r4, 0x4c(r31)
    sth r12, 0x4e(r31)
    sth r12, 0x50(r31)
    sth r12, 0x52(r31)
    sth r12, 0x54(r31)
    stw r0, 0x0(r31)
    stw r4, 0x58(r31)
    sth r8, 0x4e(r31)
    sth r8, 0x52(r31)
    LEb19c:
    li r0, -0x1000
    lis r3, lbl_8027EE08@ha
    sth r0, 0x8(r31)
    li r0, 0x1
    addi r3, r3, lbl_8027EE08@l
    stw r0, 0x48(r31)
    addi r3, r3, 0x147
    bl strlen
    lis r4, lbl_8027EE08@ha
    mr r5, r3
    addi r4, r4, lbl_8027EE08@l
    addi r3, r31, 0x3c
    addi r4, r4, 0x147
    bl fn_800C96F8
    lwz r5, 0x34(r31)
    li r0, 0x1
    mr r3, r30
    mr r4, r31
    ori r5, r5, 0x10
    stw r5, 0x34(r31)
    stw r0, 0x58(r31)
    bl fn_801400F4
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LEb214
    li r0, 0x0
    stw r0, 0x58(r3)
    LEb214:
    lwz r3, 0x50(r30)
    bl fn_8000A420
    mr r3, r30
    bl fn_8000C188
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EB23C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x50(r3)
    bl fn_8000A430
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    mr. r4, r3
    beq LEb278
    mr r3, r31
    bl fn_8014004C
    LEb278:
    mr r3, r31
    bl fn_8016E9DC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EB294(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    bl fn_800AA794
    mr. r31, r3
    beq LEb368
    lwz r4, 0x190(r31)
    li r3, 0x0
    lbz r4, 0x8(r4)
    bl fn_80015648
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne LEb33c
    lwz r0, 0x1a0(r31)
    rlwinm. r0, r0, 0, 20, 20
    bne LEb310
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LEb3f8
    lis r4, lbl_8027EE08@ha
    addi r4, r4, lbl_8027EE08@l
    addi r4, r4, 0x15b
    bl fn_801658DC
    b LEb3f8
    LEb310:
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LEb3f8
    lis r4, lbl_8027EE08@ha
    addi r4, r4, lbl_8027EE08@l
    addi r4, r4, 0x171
    bl fn_801658DC
    b LEb3f8
    LEb33c:
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LEb3f8
    lis r4, lbl_8027EE08@ha
    addi r4, r4, lbl_8027EE08@l
    addi r4, r4, 0x187
    bl fn_801658DC
    b LEb3f8
    LEb368:
    lis r3, lbl_802CA264@ha
    li r4, 0x0
    addi r3, r3, lbl_802CA264@l
    lwz r3, 0xc(r3)
    b LEb394
    LEb37c:
    lwz r0, 0x1a0(r3)
    lwz r3, 0x184(r3)
    rlwinm. r0, r0, 0, 20, 20
    beq LEb394
    li r4, 0x1
    b LEb39c
    LEb394:
    cmplwi r3, 0x0
    bne LEb37c
    LEb39c:
    clrlwi. r0, r4, 24
    bne LEb3d0
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LEb3f8
    lis r4, lbl_8027EE08@ha
    addi r4, r4, lbl_8027EE08@l
    addi r4, r4, 0x19d
    bl fn_801658DC
    b LEb3f8
    LEb3d0:
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LEb3f8
    lis r4, lbl_8027EE08@ha
    addi r4, r4, lbl_8027EE08@l
    addi r4, r4, 0x1b3
    bl fn_801658DC
    LEb3f8:
    lbz r0, lbl_80368374(r0)
    extsb. r0, r0
    bne LEb414
    li r3, 0x0
    li r0, 0x1
    stw r3, lbl_80368370(r0)
    stb r0, lbl_80368374(r0)
    LEb414:
    bl fn_800AA794
    mr. r29, r3
    bne LEb430
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq LEb430
    bl fn_8004A1F0
    LEb430:
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq LEb44c
    rlwinm. r0, r4, 0, 26, 26
    bne LEb44c
    li r3, 0x1
    LEb44c:
    clrlwi. r0, r3, 24
    bne LEb480
    lwz r3, lbl_80367240(r0)
    lwz r0, 0x4(r3)
    clrlwi. r0, r0, 28
    bne LEb4cc
    lwz r3, 0x0(r3)
    lbz r0, 0x2(r3)
    extsb. r0, r0
    bne LEb4cc
    lbz r0, 0x3(r3)
    extsb. r0, r0
    bne LEb4cc
    LEb480:
    lwz r0, lbl_80368370(r0)
    cmplw r0, r29
    bne LEb494
    rlwinm. r0, r4, 0, 21, 21
    bne LEb4cc
    LEb494:
    cmplwi r29, 0x0
    stw r29, lbl_80368370(r0)
    beq LEb4b0
    lwz r3, 0x190(r29)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne LEb4c0
    LEb4b0:
    rlwinm. r0, r4, 0, 21, 21
    beq LEb4cc
    bl fn_8004A1F0
    b LEb4cc
    LEb4c0:
    mr r3, r29
    bl fn_800AACDC
    bl fn_8004A224
    LEb4cc:
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq LEb4e8
    rlwinm. r0, r4, 0, 26, 26
    bne LEb4e8
    li r3, 0x1
    LEb4e8:
    clrlwi. r0, r3, 24
    bne LEb710
    lwz r3, lbl_80367240(r0)
    cmplwi r31, 0x0
    lwz r5, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r5
    and r3, r5, r0
    beq LEb564
    rlwinm. r0, r3, 0, 20, 20
    beq LEb564
    bl fn_800A8400
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq LEb528
    bl fn_8004A1F0
    LEb528:
    lis r3, lbl_802EF4C8@ha
    mr r4, r31
    addi r3, r3, lbl_802EF4C8@l
    bl fn_8002833C
    lis r3, lbl_8027EE08@ha
    li r4, 0x64
    addi r3, r3, lbl_8027EE08@l
    addi r3, r3, 0x1c9
    bl fn_801475FC
    li r0, 0x2
    mr r3, r30
    stb r0, 0x54(r30)
    li r4, 0xa
    bl fn_8000C070
    b LEb710
    LEb564:
    rlwinm. r0, r3, 0, 23, 23
    beq LEb5d0
    cmplwi r31, 0x0
    beq LEb6b4
    lwz r4, 0x190(r31)
    li r3, 0x0
    lbz r4, 0x8(r4)
    bl fn_80015648
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne LEb6b4
    lwz r3, 0x1a0(r31)
    rlwinm. r0, r3, 0, 20, 20
    bne LEb710
    ori r0, r3, 0x800
    lis r3, lbl_802CA518@ha
    stw r0, 0x1a0(r31)
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    mr r3, r31
    bl fn_800AACDC
    lis r3, lbl_8027EE08@ha
    li r4, 0x64
    addi r3, r3, lbl_8027EE08@l
    addi r3, r3, 0x1d9
    bl fn_801475FC
    b LEb710
    LEb5d0:
    rlwinm. r0, r3, 0, 22, 22
    beq LEb6ac
    cmplwi r31, 0x0
    beq LEb63c
    lwz r4, 0x190(r31)
    li r3, 0x0
    lbz r4, 0x8(r4)
    bl fn_80015648
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne LEb63c
    lwz r3, 0x1a0(r31)
    rlwinm. r0, r3, 0, 20, 20
    beq LEb710
    rlwinm r0, r3, 0, 21, 19
    lis r3, lbl_802CA518@ha
    stw r0, 0x1a0(r31)
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    mr r3, r31
    bl fn_800AACDC
    lis r3, lbl_8027EE08@ha
    li r4, 0x64
    addi r3, r3, lbl_8027EE08@l
    addi r3, r3, 0x1f4
    bl fn_801475FC
    b LEb710
    LEb63c:
    cmplwi r31, 0x0
    bne LEb710
    lis r3, lbl_802CA264@ha
    li r5, 0x0
    addi r3, r3, lbl_802CA264@l
    lwz r6, 0xc(r3)
    b LEb678
    LEb658:
    lwz r3, 0x1a0(r6)
    lwz r4, 0x184(r6)
    rlwinm. r0, r3, 0, 20, 20
    beq LEb674
    rlwinm r0, r3, 0, 21, 19
    li r5, 0x1
    stw r0, 0x1a0(r6)
    LEb674:
    mr r6, r4
    LEb678:
    cmplwi r6, 0x0
    bne LEb658
    clrlwi. r0, r5, 24
    beq LEb710
    lis r3, lbl_8027EE08@ha
    li r4, 0x64
    addi r3, r3, lbl_8027EE08@l
    addi r3, r3, 0x1f4
    bl fn_801475FC
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    b LEb710
    LEb6ac:
    rlwinm. r0, r3, 0, 27, 27
    beq LEb6e8
    LEb6b4:
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq LEb6c4
    bl fn_8004A1F0
    LEb6c4:
    lis r3, lbl_8027EE08@ha
    li r4, 0x64
    addi r3, r3, lbl_8027EE08@l
    addi r3, r3, 0x20f
    bl fn_801475FC
    mr r3, r30
    li r4, 0x1
    bl fn_8000C070
    b LEb710
    LEb6e8:
    rlwinm. r0, r3, 0, 19, 19
    beq LEb710
    rlwinm. r0, r4, 0, 21, 21
    beq LEb6fc
    bl fn_8004A1F0
    LEb6fc:
    li r0, 0x2
    mr r3, r30
    stb r0, 0x54(r30)
    li r4, 0x5
    bl fn_8000C070
    LEb710:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801EB72C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    b LEb748
    LEb744:
    bl fn_80018AE4
    LEb748:
    lbz r0, lbl_803671C0(r0)
    cmplwi r0, 0x0
    bne LEb744
    bl fn_800A8478
    bl fn_8018DB4C
    mr r3, r31
    li r4, 0x40
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LEb794
    mr r3, r31
    li r4, 0x40
    li r5, 0x0
    bl fn_8013FF94
    mr r4, r3
    mr r3, r31
    li r5, 0x1
    bl fn_80140210
    LEb794:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EB7A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, lbl_803671C0(r0)
    cmplwi r0, 0x0
    bne LEb7cc
    bl fn_80018AF4
    LEb7cc:
    bl fn_800A8450
    mr r3, r31
    bl fn_801EB81C
    mr r3, r31
    bl fn_801EB98C
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LEb808
    lis r4, lbl_8027EE08@ha
    addi r4, r4, lbl_8027EE08@l
    addi r4, r4, 0x21f
    bl fn_801658DC
    LEb808:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EB81C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_80368375(r0)
    extsb. r0, r0
    bne LEb848
    lis r4, lbl_8029A54C@ha
    li r0, 0x1
    addi r4, r4, lbl_8029A54C@l
    stb r0, lbl_80368375(r0)
    stw r4, lbl_80368378(r0)
    LEb848:
    lbz r0, lbl_8036837C(r0)
    extsb. r0, r0
    bne LEb868
    lis r4, lbl_8029A4F8@ha
    li r0, 0x1
    addi r4, r4, lbl_8029A4F8@l
    stb r0, lbl_8036837C(r0)
    stw r4, lbl_80368380(r0)
    LEb868:
    lbz r0, lbl_80368384(r0)
    extsb. r0, r0
    bne LEb888
    lis r4, lbl_8029A4A4@ha
    li r0, 0x1
    addi r4, r4, lbl_8029A4A4@l
    stb r0, lbl_80368384(r0)
    stw r4, lbl_80368388(r0)
    LEb888:
    lbz r0, lbl_8036838C(r0)
    extsb. r0, r0
    bne LEb8a8
    lis r4, lbl_8029A450@ha
    li r0, 0x1
    addi r4, r4, lbl_8029A450@l
    stb r0, lbl_8036838C(r0)
    stw r4, lbl_80368390(r0)
    LEb8a8:
    lbz r0, lbl_80368394(r0)
    extsb. r0, r0
    bne LEb8c8
    lis r4, lbl_8029A3FC@ha
    li r0, 0x1
    addi r4, r4, lbl_8029A3FC@l
    stb r0, lbl_80368394(r0)
    stw r4, lbl_80368398(r0)
    LEb8c8:
    lbz r0, lbl_8036839C(r0)
    extsb. r0, r0
    bne LEb8e8
    lis r4, lbl_8029A3A8@ha
    li r0, 0x1
    addi r4, r4, lbl_8029A3A8@l
    stb r0, lbl_8036839C(r0)
    stw r4, lbl_803683A0(r0)
    LEb8e8:
    lbz r0, lbl_803683A4(r0)
    extsb. r0, r0
    bne LEb908
    lis r4, lbl_8029A354@ha
    li r0, 0x1
    addi r4, r4, lbl_8029A354@l
    stb r0, lbl_803683A4(r0)
    stw r4, lbl_803683A8(r0)
    LEb908:
    lbz r0, lbl_803683AC(r0)
    extsb. r0, r0
    bne LEb95c
    lis r5, lbl_802845E8@ha
    lis r4, lbl_80286664@ha
    addi r0, r5, lbl_802845E8@l
    la r6, lbl_803683B0
    stw r0, 0x4(r6)
    addi r0, r4, lbl_80286664@l
    lis r4, lbl_80286590@ha
    lis r5, lbl_8029A144@ha
    stw r0, 0x4(r6)
    addi r0, r4, lbl_80286590@l
    lis r4, lbl_8029A2D4@ha
    addi r5, r5, lbl_8029A144@l
    stw r0, 0x4(r6)
    addi r4, r4, lbl_8029A2D4@l
    li r0, 0x1
    stw r5, lbl_803683B0(r0)
    stw r4, 0x4(r6)
    stb r0, lbl_803683AC(r0)
    LEb95c:
    lis r4, lbl_802EF4C8@ha
    li r0, 0x0
    addi r5, r4, lbl_802EF4C8@l
    mr r4, r3
    stb r0, 0x8(r5)
    la r3, lbl_803683B0
    li r5, 0x0
    bl fn_80024398
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EB98C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x40
    li r5, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    bl fn_8013FF94
    cmplwi r3, 0x0
    bne LEbae8
    li r3, 0x3c
    bl fn_800C42D8
    mr. r31, r3
    beq LEba64
    lis r3, lbl_8028FDB0@ha
    lis r4, lbl_80292230@ha
    addi r0, r3, lbl_8028FDB0@l
    lis r3, lbl_802921E0@ha
    stw r0, 0x0(r31)
    li r9, 0x0
    addi r0, r4, lbl_80292230@l
    li r8, -0x1
    stw r9, 0x4(r31)
    li r7, 0x260
    li r6, 0x1c0
    li r5, 0xff
    stw r0, 0x0(r31)
    li r4, 0x316
    lfs f0, lbl_8036B780(r0)
    addi r0, r3, lbl_802921E0@l
    sth r8, 0x8(r31)
    sth r9, 0xa(r31)
    sth r9, 0xc(r31)
    sth r7, 0xe(r31)
    sth r6, 0x10(r31)
    sth r9, 0x12(r31)
    sth r9, 0x14(r31)
    sth r7, 0x16(r31)
    sth r6, 0x18(r31)
    sth r9, 0x1a(r31)
    sth r9, 0x1c(r31)
    stb r5, 0x1e(r31)
    stb r5, 0x1f(r31)
    stb r5, 0x20(r31)
    stb r5, 0x21(r31)
    sth r4, 0x22(r31)
    sth r9, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r9, 0x34(r31)
    stw r9, 0x38(r31)
    stw r0, 0x0(r31)
    LEba64:
    li r4, 0x40
    addi r3, r31, 0x1e
    addi r0, r1, 0x8
    sth r4, 0x8(r31)
    li r5, 0x0
    li r4, 0x80
    cmplw r3, r0
    stb r5, 0x8(r1)
    stb r5, 0x9(r1)
    stb r5, 0xa(r1)
    stb r4, 0xb(r1)
    beq LEbab0
    stb r5, 0x1e(r31)
    lbz r0, 0x9(r1)
    stb r0, 0x1f(r31)
    lbz r0, 0xa(r1)
    stb r0, 0x20(r31)
    lbz r0, 0xb(r1)
    stb r0, 0x21(r31)
    LEbab0:
    lwz r4, 0x34(r31)
    li r0, 0x8
    lfs f0, lbl_8036B784(r0)
    mr r3, r30
    ori r5, r4, 0x10
    mr r4, r31
    stw r5, 0x34(r31)
    sth r0, 0x24(r31)
    stfs f0, 0x2c(r31)
    bl fn_801400F4
    mr r3, r30
    mr r4, r31
    li r5, 0x1
    bl fn_80140234
    LEbae8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801EBB00(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802CA264@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802CA264@l
    lwz r4, 0xc(r3)
    b LEbb38
    LEbb24:
    lwz r0, 0x1a0(r4)
    lwz r3, 0x184(r4)
    rlwinm r0, r0, 0, 21, 19
    stw r0, 0x1a0(r4)
    mr r4, r3
    LEbb38:
    cmplwi r4, 0x0
    bne LEbb24
    bl fn_801EBE88
    addi r3, r31, 0x40
    bl fn_800C93EC
    bl fn_80106BCC
    bl fn_800A8400
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    bl fn_80161F7C
    lwz r3, 0x4c(r31)
    bl fn_8003F670
    b LEbb74
    LEbb70:
    bl fn_80018AE4
    LEbb74:
    lbz r0, lbl_803671C0(r0)
    cmplwi r0, 0x0
    bne LEbb70
    cmplwi r31, 0x0
    beq LEbba0
    addi r3, r31, 0x40
    li r4, -0x1
    bl fn_800C9A60
    mr r3, r31
    li r4, 0x0
    bl fn_80140304
    LEbba0:
    bl fn_80018B04
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EBBB8(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0xa4(r1)
    stmw r27, 0x8c(r1)
    mr r30, r3
    addi r3, r30, 0x40
    lwz r0, lbl_80367110(r0)
    stb r4, lbl_803683B8(r0)
    clrrwi r0, r0, 1
    stw r0, lbl_80367110(r0)
    bl fn_800C93EC
    addi r4, r1, 0x8
    bl fn_80106DC8
    lis r4, lbl_802EF4E0@ha
    mr r29, r3
    addi r3, r4, lbl_802EF4E0@l
    bl fn_8002F728
    lis r3, lbl_802EF4E0@ha
    addi r28, r1, 0x8
    addi r31, r3, lbl_802EF4E0@l
    li r27, 0x0
    b LEbc34
    LEbc14:
    lbz r4, 0x0(r28)
    mr r3, r31
    lbz r5, 0x1(r28)
    li r6, 0x0
    li r7, 0x0
    bl fn_8002F6E8
    addi r28, r28, 0x2
    addi r27, r27, 0x1
    LEbc34:
    cmpw r27, r29
    blt LEbc14
    lis r3, lbl_8029A128@ha
    mr r4, r30
    addi r3, r3, lbl_8029A128@l
    bl fn_8000CAF0
    stw r3, 0x50(r30)
    li r3, 0x5c
    lwz r4, 0x50(r30)
    lbz r0, 0x2c(r4)
    ori r0, r0, 0x4
    stb r0, 0x2c(r4)
    bl fn_800C42D8
    mr. r31, r3
    beq LEbd58
    lis r3, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r3, lbl_8028FDB0@l
    lis r4, lbl_80293C84@ha
    stw r0, 0x0(r31)
    li r12, 0x0
    lis r3, lbl_80293C58@ha
    addi r5, r5, lbl_80292230@l
    stw r12, 0x4(r31)
    li r0, -0x1
    li r11, 0x190
    li r10, 0x260
    stw r5, 0x0(r31)
    li r9, 0x1c0
    li r8, 0x30
    li r7, 0xff
    sth r0, 0x8(r31)
    li r6, 0x316
    lfs f0, lbl_8036B780(r0)
    addi r5, r4, lbl_80293C84@l
    sth r12, 0xa(r31)
    li r4, 0x1
    addi r0, r3, lbl_80293C58@l
    sth r11, 0xc(r31)
    sth r10, 0xe(r31)
    sth r9, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r10, 0x16(r31)
    sth r8, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r5, 0x0(r31)
    stw r12, 0x3c(r31)
    stw r12, 0x40(r31)
    stw r12, 0x44(r31)
    stw r12, 0x40(r31)
    stw r12, 0x48(r31)
    stb r4, 0x4c(r31)
    sth r12, 0x4e(r31)
    sth r12, 0x50(r31)
    sth r12, 0x52(r31)
    sth r12, 0x54(r31)
    stw r0, 0x0(r31)
    stw r4, 0x58(r31)
    sth r8, 0x4e(r31)
    sth r8, 0x52(r31)
    LEbd58:
    li r0, -0x1000
    lis r3, lbl_8027EE08@ha
    sth r0, 0x8(r31)
    li r0, 0x1
    addi r3, r3, lbl_8027EE08@l
    stw r0, 0x48(r31)
    addi r3, r3, 0x147
    bl strlen
    lis r4, lbl_8027EE08@ha
    mr r5, r3
    addi r4, r4, lbl_8027EE08@l
    addi r3, r31, 0x3c
    addi r4, r4, 0x147
    bl fn_800C96F8
    lwz r5, 0x34(r31)
    li r0, 0x1
    mr r3, r30
    mr r4, r31
    ori r5, r5, 0x10
    stw r5, 0x34(r31)
    stw r0, 0x58(r31)
    bl fn_801400F4
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LEbdd0
    li r0, 0x0
    stw r0, 0x58(r3)
    LEbdd0:
    lis r3, lbl_80330708@ha
    li r0, 0x0
    addi r3, r3, lbl_80330708@l
    stb r0, 0xa9(r3)
    stb r0, 0xaa(r3)
    stw r0, 0xb0(r3)
    bl fn_80018B18
    lmw r27, 0x8c(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_801EBE00(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_801620AC
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    beq LEbe4c
    bl fn_80161FB8
    cmpwi r3, 0x0
    bne LEbe34
    b LEbe4c
    LEbe34:
    bl fn_80162054
    bl fn_801620AC
    bl fn_8003FCCC
    stw r3, 0x4c(r31)
    mr r3, r31
    bl fn_8000C188
    LEbe4c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
