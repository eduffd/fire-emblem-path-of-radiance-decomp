/* game/monster_80169AF4.s whole-unit conversion (wave-11 lane fied22-q38).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Zero indirect sites (no bctrl/
   bctr, no mtctr, no jumptables): the 9 bare b sites are local .L_ branches
   and the 25 beq/8 bge/2 ble/4 bne are ordinary compares. No float dance
   (no xoris 0x8000, no lis 0x4330 stack-pack, no fsubs); the lone lfd/stfd
   pair is a callee-saved f31 spill at 0x18(r1). The 11 sda21 small-data
   labels (5 sdata2 floats read by lfs, 4 sbss 4byte words read/written by
   lwz/stw, 2 sbss byte flags read/written by lbz/stb) spell named-external
   scalars typed from symbols.txt with @sda21 dropped and the (r0) base kept
   (rows 2175/2176; monster_80123D1C.c landed precedent), so this TU emits
   no .sdata2/.sdata of its own, shifts no pool, needs no home grant. The 14
   far-global labels (lbl_80277BC0/lbl_80330708/lbl_802EF4C8/lbl_8028FDB0/
   lbl_80292230/lbl_80293C84/lbl_80293C58/lbl_80294194/lbl_80294144/
   lbl_802845E8/lbl_80293D64/lbl_802920E0/lbl_802940AC/lbl_80293D8C) read
   through lis@ha/addi@l pairs on array externs
   with the relocs verbatim (rows 2185/2198). All 47 bl targets are external
   (none in-unit); they read extern void decls.
*/
extern void fn_8000A3F8(...);
extern void fn_8000A408(...);
extern void fn_8000A420(...);
extern void fn_8000A430(...);
extern void fn_8000BD98(...);
extern void fn_8000C070(...);
extern void fn_8000C0C0(...);
extern void fn_8000C188(...);
extern void fn_8000C5B8(...);
extern void fn_8000E0E4(...);
extern void fn_80023FF4(...);
extern void fn_80024398(...);
extern void fn_8003FCCC(...);
extern void fn_8005BA10(...);
extern void fn_8005C8B4(...);
extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_800C96F8(...);
extern void fn_80109020(...);
extern void fn_801090C0(...);
extern void fn_80109180(...);
extern void fn_80109A54(...);
extern void fn_8013BFFC(...);
extern void fn_8013E2C8(...);
extern void fn_8013E300(...);
extern void fn_8013FEC0(...);
extern void fn_8013FED0(...);
extern void fn_8013FF94(...);
extern void fn_801400F4(...);
extern void fn_80140304(...);
extern void fn_801403F0(...);
extern void fn_801455B8(...);
extern void fn_8014832C(...);
extern void fn_8014D8FC(...);
extern void fn_80161FB8(...);
extern void fn_80162018(...);
extern void fn_80162054(...);
extern void fn_801620AC(...);
extern void fn_801658DC(...);
extern void fn_80169948(...);
extern void fn_8016E92C(...);
extern void fn_8016E9DC(...);
extern void fn_8017FB80(...);
extern void fn_801BE6A8(...);
extern void fn_801BE748(...);
extern void fn_801C1464(...);
extern void fn_801D3B14(...);
extern void strcpy(...);
extern void strlen(...);

extern unsigned char lbl_80277BC0[];
extern unsigned char lbl_802845E8[];
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_802920E0[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_80293C58[];
extern unsigned char lbl_80293C84[];
extern unsigned char lbl_80293D64[];
extern unsigned char lbl_80293D8C[];
extern unsigned char lbl_802940AC[];
extern unsigned char lbl_80294144[];
extern unsigned char lbl_80294194[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330708[];
extern int lbl_80367110;
extern int lbl_80367AE0;
extern char lbl_803680F0;
extern int lbl_803680F4;
extern char lbl_803680F8;
extern int lbl_803680FC;
extern float lbl_8036A9C0;
extern float lbl_8036A9C8;
extern float lbl_8036A9CC;
extern float lbl_8036A9D0;
extern float lbl_8036A9D4;

asm void fn_80169AF4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4c(r3)
    bl fn_8000A408
    mr r3, r31
    bl fn_8013FED0
    mr r3, r31
    bl fn_801BE748
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80169B34(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4c(r3)
    bl fn_8000A3F8
    mr r3, r31
    bl fn_8013FEC0
    mr r3, r31
    bl fn_8000C188
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80169B74(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4c(r3)
    bl fn_8000A408
    mr r3, r31
    bl fn_8013FED0
    mr r3, r31
    bl fn_801BE6A8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80169BB4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4c(r3)
    bl fn_8000A408
    mr r3, r31
    bl fn_8013FED0
    mr r3, r31
    bl fn_8017FB80
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80169BF4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0x4c(r3)
    bl fn_8000A3F8
    mr r3, r30
    bl fn_8013FEC0
    lwz r3, 0x50(r30)
    lbz r31, 0x62(r3)
    extsb r31, r31
    bl fn_80023FF4
    lwz r4, 0x50(r30)
    mr r3, r30
    stb r31, 0x62(r4)
    bl fn_8000C188
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80169C54(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4c(r3)
    bl fn_8000A408
    mr r3, r31
    bl fn_8013FED0
    mr r3, r31
    bl fn_801C1464
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80169C94(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0x4c(r3)
    bl fn_8000A3F8
    mr r3, r30
    bl fn_8013FEC0
    lwz r3, 0x50(r30)
    lbz r31, 0x62(r3)
    extsb r31, r31
    bl fn_80023FF4
    lwz r4, 0x50(r30)
    mr r3, r30
    stb r31, 0x62(r4)
    bl fn_8000C188
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80169CF4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4c(r3)
    bl fn_8000A408
    lwz r3, 0x40(r31)
    cmplwi r3, 0x0
    beq L69d24
    bl fn_801090C0
    bl fn_8000A430
    L69d24:
    mr r3, r31
    bl fn_8013FED0
    lis r3, lbl_80330708@ha
    li r0, 0x1
    addi r4, r3, lbl_80330708@l
    mr r3, r31
    stb r0, 0x54(r4)
    bl fn_801D3B14
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80169D58(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4c(r3)
    bl fn_8000A3F8
    lwz r3, 0x40(r31)
    cmplwi r3, 0x0
    beq L69d88
    bl fn_801090C0
    bl fn_8000A420
    L69d88:
    mr r3, r31
    bl fn_8013FEC0
    mr r3, r31
    bl fn_8000C188
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80169DAC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4c(r3)
    bl fn_8000A408
    mr r3, r31
    bl fn_8013FED0
    mr r3, r31
    bl fn_8016E9DC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80169DEC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4c(r3)
    bl fn_8000A3F8
    mr r3, r31
    bl fn_8013FEC0
    mr r3, r31
    bl fn_8000C188
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80169E2C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x50(r3)
    bl fn_8000A420
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80169E50(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x50(r3)
    bl fn_8000A430
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80169E74(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4c(r3)
    bl fn_8000A408
    mr r3, r31
    bl fn_8013FED0
    mr r3, r31
    bl fn_8016E92C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80169EB4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4c(r3)
    bl fn_8000A430
    lis r3, lbl_80277BC0@ha
    addi r3, r3, lbl_80277BC0@l
    addi r3, r3, 0xc5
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
    beq L69f1c
    lis r4, lbl_80277BC0@ha
    addi r4, r4, lbl_80277BC0@l
    addi r4, r4, 0xdd
    bl fn_801658DC
    L69f1c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80169F30(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802EF4C8@l
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, 0x8(r4)
    cmpwi r0, 0x81
    beq L69f68
    bge L69fac
    cmpwi r0, 0x80
    bge L69f74
    b L69fac
    L69f68:
    li r4, 0x11
    bl fn_8000C070
    b L69fac
    L69f74:
    lwz r3, 0x4c(r31)
    bl fn_8000A420
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L69fa4
    lis r4, lbl_80277BC0@ha
    addi r4, r4, lbl_80277BC0@l
    addi r4, r4, 0xf0
    bl fn_801658DC
    L69fa4:
    mr r3, r31
    bl fn_8000C188
    L69fac:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80169FC0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_80169948
    lfs f0, lbl_8036A9C0(r0)
    li r0, 0x0
    mr r4, r30
    li r5, 0x0
    stfs f0, 0x18(r3)
    sth r0, 0x1e(r3)
    bl fn_80024398
    mr r31, r3
    bl fn_8000C5B8
    li r0, 0x0
    stb r0, 0x61(r31)
    stw r31, 0x4c(r30)
    stw r31, 0x50(r30)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016A028(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    bl fn_80162018
    bl fn_801620AC
    bl fn_8005C8B4
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0xa6(r3)
    cmpwi r0, 0x2
    beq L6a0a0
    bge L6a068
    cmpwi r0, 0x0
    beq L6a070
    bge L6a088
    b L6a0b4
    L6a068:
    cmpwi r0, 0x4
    bge L6a0b4
    L6a070:
    lis r4, lbl_80277BC0@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277BC0@l
    addi r4, r4, 0x103
    bl strcpy
    b L6a0b4
    L6a088:
    lis r4, lbl_80277BC0@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277BC0@l
    addi r4, r4, 0x117
    bl strcpy
    b L6a0b4
    L6a0a0:
    lis r4, lbl_80277BC0@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277BC0@l
    addi r4, r4, 0x12b
    bl strcpy
    L6a0b4:
    addi r3, r1, 0x8
    bl fn_8005C8B4
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8016A0CC(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r3
    addi r3, r4, lbl_80330708@l
    lbz r0, 0xa6(r3)
    cmpwi r0, 0x2
    beq L6a140
    bge L6a108
    cmpwi r0, 0x0
    beq L6a110
    bge L6a128
    b L6a154
    L6a108:
    cmpwi r0, 0x4
    bge L6a154
    L6a110:
    lis r4, lbl_80277BC0@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277BC0@l
    addi r4, r4, 0x103
    bl strcpy
    b L6a154
    L6a128:
    lis r4, lbl_80277BC0@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277BC0@l
    addi r4, r4, 0x117
    bl strcpy
    b L6a154
    L6a140:
    lis r4, lbl_80277BC0@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277BC0@l
    addi r4, r4, 0x12b
    bl strcpy
    L6a154:
    bl fn_80161FB8
    cmpwi r3, 0x0
    beq L6a1a8
    bl fn_801620AC
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    beq L6a1a8
    addi r3, r1, 0x8
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    bne L6a184
    b L6a1a8
    L6a184:
    bl fn_80162054
    bl fn_801620AC
    bl fn_8003FCCC
    stw r3, 0x44(r31)
    addi r3, r1, 0x8
    bl fn_8003FCCC
    stw r3, 0x48(r31)
    mr r3, r31
    bl fn_8000C188
    L6a1a8:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8016A1BC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r4, lbl_80330708@l
    bl fn_8014D8FC
    lwz r0, 0x40(r30)
    lwz r31, 0x44(r3)
    cmplwi r0, 0x0
    beq L6a1f8
    mr r3, r0
    bl fn_80109020
    L6a1f8:
    cmplwi r31, 0x0
    beq L6a21c
    stw r31, 0x40(r30)
    mr r3, r31
    mr r4, r30
    bl fn_80109180
    lfs f1, lbl_8036A9C8(r0)
    li r4, 0x2
    bl fn_80109A54
    L6a21c:
    li r3, 0x5c
    bl fn_800C42D8
    mr. r31, r3
    beq L6a314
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
    li r6, 0x64
    lfs f0, lbl_8036A9CC(r0)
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
    L6a314:
    li r0, -0x1000
    lis r3, lbl_80277BC0@ha
    sth r0, 0x8(r31)
    li r0, 0x1
    addi r3, r3, lbl_80277BC0@l
    stw r0, 0x48(r31)
    addi r3, r3, 0x13f
    bl strlen
    lis r4, lbl_80277BC0@ha
    mr r5, r3
    addi r4, r4, lbl_80277BC0@l
    addi r3, r31, 0x3c
    addi r4, r4, 0x13f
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
    beq L6a394
    lis r4, lbl_80277BC0@ha
    addi r4, r4, lbl_80277BC0@l
    addi r4, r4, 0xf0
    bl fn_801658DC
    L6a394:
    lwz r0, lbl_80367110(r0)
    lis r3, lbl_80277BC0@ha
    addi r3, r3, lbl_80277BC0@l
    clrrwi r0, r0, 1
    stw r0, lbl_80367110(r0)
    addi r3, r3, 0x50
    bl fn_8000BD98
    lwz r0, lbl_80367110(r0)
    li r3, 0x0
    stw r3, lbl_80367AE0(r0)
    rlwinm. r0, r0, 0, 27, 27
    bne L6a3e8
    li r3, 0x0
    bl fn_801455B8
    lis r4, lbl_80277BC0@ha
    li r3, 0x0
    addi r4, r4, lbl_80277BC0@l
    li r5, 0x64
    addi r4, r4, 0x140
    li r6, 0x1
    bl fn_8014832C
    L6a3e8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016A400(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_80169948
    lfs f0, lbl_8036A9C0(r0)
    li r0, 0x0
    mr r4, r30
    li r5, 0x0
    stfs f0, 0x18(r3)
    sth r0, 0x1e(r3)
    bl fn_80024398
    mr r31, r3
    bl fn_8000C5B8
    li r4, 0x1
    li r0, 0x0
    stb r4, 0x62(r31)
    stb r0, 0x61(r31)
    stw r31, 0x4c(r30)
    lbz r0, lbl_803680F0(r0)
    extsb. r0, r0
    bne L6a470
    lis r3, lbl_80294194@ha
    stb r4, lbl_803680F0(r0)
    addi r0, r3, lbl_80294194@l
    stw r0, lbl_803680F4(r0)
    L6a470:
    lbz r0, lbl_803680F8(r0)
    extsb. r0, r0
    bne L6a490
    lis r3, lbl_80294144@ha
    li r0, 0x1
    addi r3, r3, lbl_80294144@l
    stb r0, lbl_803680F8(r0)
    stw r3, lbl_803680FC(r0)
    L6a490:
    li r3, 0x20
    bl fn_800C42D8
    cmplwi r3, 0x0
    beq L6a51c
    lis r5, lbl_802845E8@ha
    lis r4, lbl_80293D64@ha
    addi r0, r5, lbl_802845E8@l
    lis r5, lbl_802920E0@ha
    stw r0, 0x4(r3)
    addi r6, r4, lbl_80293D64@l
    lis r4, lbl_802940AC@ha
    addi r0, r5, lbl_802920E0@l
    stw r6, 0x0(r3)
    li r11, 0x0
    li r10, 0x80
    li r9, 0x2
    stw r0, 0x4(r3)
    li r8, 0xc
    li r7, 0x10
    lfs f0, lbl_8036A9D0(r0)
    sth r11, 0x8(r3)
    li r6, 0x20
    li r5, 0x4
    addi r0, r4, lbl_802940AC@l
    sth r11, 0xa(r3)
    sth r10, 0xc(r3)
    sth r11, 0xe(r3)
    sth r9, 0x10(r3)
    sth r8, 0x12(r3)
    sth r7, 0x14(r3)
    sth r11, 0x16(r3)
    stfs f0, 0x18(r3)
    sth r6, 0x1c(r3)
    sth r5, 0x1e(r3)
    stw r0, 0x4(r3)
    L6a51c:
    li r4, 0x9e
    li r0, 0x8c
    sth r4, 0x8(r3)
    li r5, 0x8a
    li r6, 0x0
    lfs f0, lbl_8036A9D4(r0)
    sth r0, 0xa(r3)
    li r0, 0x4
    mr r4, r31
    sth r5, 0xc(r3)
    li r5, 0x0
    sth r6, 0x14(r3)
    stfs f0, 0x18(r3)
    sth r0, 0x1e(r3)
    bl fn_80024398
    li r0, 0x0
    stb r0, 0x61(r3)
    stw r3, 0x50(r30)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016A57C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x40(r3)
    cmplwi r3, 0x0
    beq L6a59c
    bl fn_801090C0
    bl fn_8000A420
    L6a59c:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016A5AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x40(r3)
    cmplwi r3, 0x0
    beq L6a5cc
    bl fn_801090C0
    bl fn_8000A430
    L6a5cc:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016A5DC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stfd f31, 0x18(r1)
    fmr f31, f1
    stw r31, 0x14(r1)
    mr r31, r4
    stw r30, 0x10(r1)
    mr r30, r3
    lwz r3, 0x40(r3)
    cmplwi r3, 0x0
    beq L6a610
    bl fn_80109020
    L6a610:
    cmplwi r31, 0x0
    beq L6a634
    stw r31, 0x40(r30)
    mr r3, r31
    mr r4, r30
    bl fn_80109180
    fmr f1, f31
    li r4, 0x2
    bl fn_80109A54
    L6a634:
    lwz r0, 0x24(r1)
    lfd f31, 0x18(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8016A650(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L6a688
    li r4, 0x0
    bl fn_80140304
    extsh. r0, r31
    ble L6a688
    mr r3, r30
    bl fn_800C428C
    L6a688:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016A6A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_801403F0
    li r0, 0x0
    mr r3, r31
    stw r0, 0x40(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016A6DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L6a720
    lis r3, lbl_802940AC@ha
    addi r0, r3, lbl_802940AC@l
    stw r0, 0x4(r31)
    beq L6a710
    lis r3, lbl_802920E0@ha
    addi r0, r3, lbl_802920E0@l
    stw r0, 0x4(r31)
    L6a710:
    extsh. r0, r4
    ble L6a720
    mr r3, r31
    bl fn_800C428C
    L6a720:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016A738(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8013E300
    lis r3, lbl_80293D8C@ha
    addi r3, r3, lbl_80293D8C@l
    bl fn_8000C0C0
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L6a778
    lis r4, lbl_80277BC0@ha
    addi r4, r4, lbl_80277BC0@l
    addi r4, r4, 0x14c
    bl fn_801658DC
    L6a778:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016A788(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80293D8C@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r5, lbl_80293D8C@l
    bl fn_8000C0C0
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L6a7d4
    lis r4, lbl_80277BC0@ha
    addi r4, r4, lbl_80277BC0@l
    addi r4, r4, 0xf0
    bl fn_801658DC
    L6a7d4:
    mr r3, r30
    mr r4, r31
    bl fn_8013E2C8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016A7F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80277BC0@ha
    addi r3, r3, lbl_80277BC0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x16b
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
